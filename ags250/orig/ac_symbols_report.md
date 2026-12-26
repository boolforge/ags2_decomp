# AGS symbol transfer report — 2.50

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 17 |
| ./version | string | 2.50 |
| ./image | string | unpacked/ags-25/acdos.coff |
| ./image_md5 | string | 9b987994d150919990fe022f08ed6f65 |
| ./symbols_file | string | ags2_decomp/ags250/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.20 |
| ./provenance/base_symbols_file | string | work/symtransfer_ext/out_220_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_ext/stream_250.json |
| ./provenance/method | string | chain transfer 2.06 -> 2.07 -> 2.20 -> 2.50: export anchors from research/export_chain.json; exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 2 |
| ./provenance/boundary_corrections/0 | object | 5 |
| ./provenance/boundary_corrections/0/start | string | 0x234c |
| ./provenance/boundary_corrections/0/from | integer | 9443 |
| ./provenance/boundary_corrections/0/to | integer | 9578 |
| ./provenance/boundary_corrections/0/name | string | printchar |
| ./provenance/boundary_corrections/0/was | string | add |
| ./provenance/boundary_corrections/1 | object | 5 |
| ./provenance/boundary_corrections/1/start | string | 0x4ddf0 |
| ./provenance/boundary_corrections/1/from | integer | 319392 |
| ./provenance/boundary_corrections/1/to | integer | 319531 |
| ./provenance/boundary_corrections/1/name | string | mgetgraphpos |
| ./provenance/boundary_corrections/1/was | string | je |
| ./counts | object | 18 |
| ./counts/before | object | 5 |
| ./counts/before/entries | integer | 181 |
| ./counts/before/distinct_starts | integer | 181 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 31 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 19 |
| ./counts/before/export_functions_total | integer | 243 |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 773 |
| ./counts/after/distinct_starts | integer | 755 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 243 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 243 |
| ./counts/after/export_functions_total | integer | 243 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/exact | integer | 427 |
| ./counts/entries_by_match/fuzzy | integer | 173 |
| ./counts/entries_by_match/export | integer | 94 |
| ./counts/entries_by_kind | object | 4 |
| ./counts/entries_by_kind/transferred | integer | 599 |
| ./counts/entries_by_kind/export-boundary | integer | 94 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_kind/hidden-body | integer | 80 |
| ./counts/entries_by_method | object | 9 |
| ./counts/entries_by_method/exact | integer | 373 |
| ./counts/entries_by_method/fuzzy | integer | 54 |
| ./counts/entries_by_method/exact-order | integer | 1 |
| ./counts/entries_by_method/export-boundary | integer | 94 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 118 |
| ./counts/entries_by_method/export-anchor-exact | integer | 48 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_method/exact-monotonic | integer | 5 |
| ./counts/entries_by_method/hidden-body audit | integer | 80 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.20 | integer | 599 |
| ./counts/entries_by_source_version/2.50 | integer | 175 |
| ./counts/entries_by_origin_version | object | 4 |
| ./counts/entries_by_origin_version/2.06 | integer | 482 |
| ./counts/entries_by_origin_version/2.50 | integer | 175 |
| ./counts/entries_by_origin_version/2.07 | integer | 58 |
| ./counts/entries_by_origin_version/2.20 | integer | 59 |
| ./counts/transferred_exact | integer | 427 |
| ./counts/transferred_fuzzy | integer | 172 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 94 |
| ./counts/boundary_corrections | integer | 2 |
| ./counts/unresolved_base_groups | integer | 61 |
| ./counts/unresolved_base_entries | integer | 61 |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 1 |
| ./counts/duplicate_names | integer | 2 |
| ./counts/hidden_bodies_added | integer | 80 |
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
| ./exports | array | 243 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x25e90 |
| ./exports/0/symbol_start | string | 0x25e90 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AnimateCharacter |
| ./exports/1/address | string | 0x23bd0 |
| ./exports/1/symbol_start | string | 0x23bd0 |
| ./exports/1/status | string | export-boundary |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AnimateObject |
| ./exports/2/address | string | 0x23ee0 |
| ./exports/2/symbol_start | string | 0x23ee0 |
| ./exports/2/status | string | transferred |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AreCharactersColliding |
| ./exports/3/address | string | 0x24eb8 |
| ./exports/3/symbol_start | string | 0x24eb8 |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AreCharObjColliding |
| ./exports/4/address | string | 0x24820 |
| ./exports/4/symbol_start | string | 0x24820 |
| ./exports/4/status | string | transferred |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | AreObjectsColliding |
| ./exports/5/address | string | 0x244cc |
| ./exports/5/symbol_start | string | 0x244cc |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | CallRoomScript |
| ./exports/6/address | string | 0x2b584 |
| ./exports/6/symbol_start | string | 0x2b584 |
| ./exports/6/status | string | export-boundary |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | CDAudio |
| ./exports/7/address | string | 0x2e354 |
| ./exports/7/symbol_start | string | 0x2e354 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | ChangeCharacterView |
| ./exports/8/address | string | 0x2cc90 |
| ./exports/8/symbol_start | string | 0x2cc90 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | ChangeCursorGraphic |
| ./exports/9/address | string | 0x14084 |
| ./exports/9/symbol_start | string | 0x14084 |
| ./exports/9/status | string | export-boundary |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | ChangeCursorHotspot |
| ./exports/10/address | string | 0x1411c |
| ./exports/10/symbol_start | string | 0x1411c |
| ./exports/10/status | string | export-boundary |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CreateGraphicOverlay |
| ./exports/11/address | string | 0x20314 |
| ./exports/11/symbol_start | string | 0x20314 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CreateTextOverlay |
| ./exports/12/address | string | 0x20408 |
| ./exports/12/symbol_start | string | 0x20408 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | CyclePalette |
| ./exports/13/address | string | 0x2b9f0 |
| ./exports/13/symbol_start | string | 0x2b9f0 |
| ./exports/13/status | string | transferred |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | Debug |
| ./exports/14/address | string | 0x2da24 |
| ./exports/14/symbol_start | string | 0x2da24 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | DisableCursorMode |
| ./exports/15/address | string | 0x14514 |
| ./exports/15/symbol_start | string | 0x14514 |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | DisableHotspot |
| ./exports/16/address | string | 0x27d60 |
| ./exports/16/symbol_start | string | 0x27d60 |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | DisableInterface |
| ./exports/17/address | string | 0x2b15c |
| ./exports/17/symbol_start | string | 0x2b15c |
| ./exports/17/status | string | transferred |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | Display |
| ./exports/18/address | string | 0x22584 |
| ./exports/18/symbol_start | string | 0x22584 |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | DisplayAt |
| ./exports/19/address | string | 0x20738 |
| ./exports/19/symbol_start | string | 0x20738 |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | DisplayAtY |
| ./exports/20/address | string | 0x224d4 |
| ./exports/20/symbol_start | string | 0x224d4 |
| ./exports/20/status | string | export-boundary |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | DisplayMessage |
| ./exports/21/address | string | 0x22cfc |
| ./exports/21/symbol_start | string | 0x22cfc |
| ./exports/21/status | string | transferred |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | DisplayMessageAtY |
| ./exports/22/address | string | 0x22b84 |
| ./exports/22/symbol_start | string | 0x22b84 |
| ./exports/22/status | string | export-boundary |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | DisplaySpeech |
| ./exports/23/address | string | 0x225fc |
| ./exports/23/symbol_start | string | 0x225fc |
| ./exports/23/status | string | transferred |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | DisplaySpeechAt |
| ./exports/24/address | string | 0x22270 |
| ./exports/24/symbol_start | string | 0x22270 |
| ./exports/24/status | string | export-boundary |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | DisplaySpeechBackground |
| ./exports/25/address | string | 0x2068c |
| ./exports/25/symbol_start | string | 0x2068c |
| ./exports/25/status | string | transferred |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | EnableCursorMode |
| ./exports/26/address | string | 0x143b0 |
| ./exports/26/symbol_start | string | 0x143b0 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | EnableHotspot |
| ./exports/27/address | string | 0x27dc8 |
| ./exports/27/symbol_start | string | 0x27dc8 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | EnableInterface |
| ./exports/28/address | string | 0x2b17c |
| ./exports/28/symbol_start | string | 0x2b17c |
| ./exports/28/status | string | transferred |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | EndCutscene |
| ./exports/29/address | string | 0x34198 |
| ./exports/29/symbol_start | string | 0x34198 |
| ./exports/29/status | string | export-boundary |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | FaceCharacter |
| ./exports/30/address | string | 0x2d464 |
| ./exports/30/symbol_start | string | 0x2d464 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | FaceLocation |
| ./exports/31/address | string | 0x2d130 |
| ./exports/31/symbol_start | string | 0x2d130 |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | FadeIn |
| ./exports/32/address | string | 0x2ba64 |
| ./exports/32/symbol_start | string | 0x2ba64 |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | FadeOut |
| ./exports/33/address | string | 0xea9c |
| ./exports/33/symbol_start | string | 0xea9c |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | FileClose |
| ./exports/34/address | string | 0x29440 |
| ./exports/34/symbol_start | string | 0x29440 |
| ./exports/34/status | string | transferred |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | FileIsEOF |
| ./exports/35/address | string | 0x29628 |
| ./exports/35/symbol_start | string | 0x29628 |
| ./exports/35/status | string | export-boundary |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | FileOpen |
| ./exports/36/address | string | 0x292ec |
| ./exports/36/symbol_start | string | 0x292ec |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | FileRead |
| ./exports/37/address | string | 0x29580 |
| ./exports/37/symbol_start | string | 0x29580 |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | FileReadInt |
| ./exports/38/address | string | 0x29730 |
| ./exports/38/symbol_start | string | 0x29730 |
| ./exports/38/status | string | transferred |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | FileReadRawChar |
| ./exports/39/address | string | 0x297a8 |
| ./exports/39/symbol_start | string | 0x297a8 |
| ./exports/39/status | string | transferred |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | FileReadRawInt |
| ./exports/40/address | string | 0x29800 |
| ./exports/40/symbol_start | string | 0x29800 |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | FileWrite |
| ./exports/41/address | string | 0x29488 |
| ./exports/41/symbol_start | string | 0x29488 |
| ./exports/41/status | string | transferred |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | FileWriteInt |
| ./exports/42/address | string | 0x296c4 |
| ./exports/42/symbol_start | string | 0x296c4 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | FileWriteRawLine |
| ./exports/43/address | string | 0x294f4 |
| ./exports/43/symbol_start | string | 0x294f4 |
| ./exports/43/status | string | export-boundary |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | FlipScreen |
| ./exports/44/address | string | 0x27ea8 |
| ./exports/44/symbol_start | string | 0x27ea8 |
| ./exports/44/status | string | transferred |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | FollowCharacter |
| ./exports/45/address | string | 0x28a10 |
| ./exports/45/symbol_start | string | 0x28a10 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | FollowCharacterEx |
| ./exports/46/address | string | 0x2896c |
| ./exports/46/symbol_start | string | 0x2896c |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | GetBackgroundFrame |
| ./exports/47/address | string | 0x2d8d4 |
| ./exports/47/symbol_start | string | 0x2d8d4 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | GetCharacterAt |
| ./exports/48/address | string | 0x26ea4 |
| ./exports/48/symbol_start | string | 0x26ea4 |
| ./exports/48/status | string | export-boundary |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | GetCurrentMusic |
| ./exports/49/address | string | 0x283c4 |
| ./exports/49/symbol_start | string | 0x283c4 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | GetCursorMode |
| ./exports/50/address | string | 0x2bad4 |
| ./exports/50/symbol_start | string | 0x2bad4 |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | GetGameSpeed |
| ./exports/51/address | string | 0x2b5f0 |
| ./exports/51/symbol_start | string | 0x2b5f0 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | GetGlobalInt |
| ./exports/52/address | string | 0x22370 |
| ./exports/52/symbol_start | string | 0x22370 |
| ./exports/52/status | string | transferred |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | GetGUIAt |
| ./exports/53/address | string | 0x261d8 |
| ./exports/53/symbol_start | string | 0x261d8 |
| ./exports/53/status | string | export-boundary |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | GetGUIObjectAt |
| ./exports/54/address | string | 0x26394 |
| ./exports/54/symbol_start | string | 0x26394 |
| ./exports/54/status | string | export-boundary |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | GetHotspotAt |
| ./exports/55/address | string | 0x2bb2c |
| ./exports/55/symbol_start | string | 0x2bb2c |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | GetInvName |
| ./exports/56/address | string | 0x2c20c |
| ./exports/56/symbol_start | string | 0x2c20c |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | GetLocationName |
| ./exports/57/address | string | 0x2bd44 |
| ./exports/57/symbol_start | string | 0x2bd44 |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | GetLocationType |
| ./exports/58/address | string | 0x2bc44 |
| ./exports/58/symbol_start | string | 0x2bc44 |
| ./exports/58/status | string | transferred |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | GetMessageText |
| ./exports/59/address | string | 0x22acc |
| ./exports/59/symbol_start | string | 0x22acc |
| ./exports/59/status | string | export-boundary |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | GetMIDIPosition |
| ./exports/60/address | string | 0x2811c |
| ./exports/60/symbol_start | string | 0x2811c |
| ./exports/60/status | string | export-boundary |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | GetMP3PosMillis |
| ./exports/61/address | string | 0x280a8 |
| ./exports/61/symbol_start | string | 0x280a8 |
| ./exports/61/status | string | export-boundary |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | GetObjectAt |
| ./exports/62/address | string | 0x2668c |
| ./exports/62/symbol_start | string | 0x2668c |
| ./exports/62/status | string | transferred |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | GetObjectGraphic |
| ./exports/63/address | string | 0x2445c |
| ./exports/63/symbol_start | string | 0x2445c |
| ./exports/63/status | string | export-boundary |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | GetObjectX |
| ./exports/64/address | string | 0x270a0 |
| ./exports/64/symbol_start | string | 0x270a0 |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | GetObjectY |
| ./exports/65/address | string | 0x27104 |
| ./exports/65/symbol_start | string | 0x27104 |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | GetPlayerCharacter |
| ./exports/66/address | string | 0x2c6a0 |
| ./exports/66/symbol_start | string | 0x2c6a0 |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | GetSaveSlotDescription |
| ./exports/67/address | string | 0xd9b0 |
| ./exports/67/symbol_start | string | 0xd9b0 |
| ./exports/67/status | string | transferred |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | GetSliderValue |
| ./exports/68/address | string | 0x2ade8 |
| ./exports/68/symbol_start | string | 0x2ade8 |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | GetTextBoxText |
| ./exports/69/address | string | 0x29db8 |
| ./exports/69/symbol_start | string | 0x29db8 |
| ./exports/69/status | string | export-boundary |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | GetTime |
| ./exports/70/address | string | 0x252c0 |
| ./exports/70/symbol_start | string | 0x252c0 |
| ./exports/70/status | string | transferred |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | GetTranslation |
| ./exports/71/address | string | 0xd1ec |
| ./exports/71/symbol_start | string | 0xd1ec |
| ./exports/71/status | string | export-boundary |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | GetTranslationName |
| ./exports/72/address | string | 0xd2fc |
| ./exports/72/symbol_start | string | 0xd2fc |
| ./exports/72/status | string | export-boundary |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | GetViewportX |
| ./exports/73/address | string | 0x2d7b8 |
| ./exports/73/symbol_start | string | 0x2d7b8 |
| ./exports/73/status | string | transferred |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | GetViewportY |
| ./exports/74/address | string | 0x2d7dc |
| ./exports/74/symbol_start | string | 0x2d7dc |
| ./exports/74/status | string | transferred |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | GetWalkableAreaAt |
| ./exports/75/address | string | 0x2bbac |
| ./exports/75/symbol_start | string | 0x2bbac |
| ./exports/75/status | string | export-boundary |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | GiveScore |
| ./exports/76/address | string | 0x2bae8 |
| ./exports/76/symbol_start | string | 0x2bae8 |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | InputBox |
| ./exports/77/address | string | 0x28ca8 |
| ./exports/77/symbol_start | string | 0x28ca8 |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | InterfaceOff |
| ./exports/78/address | string | 0x29998 |
| ./exports/78/symbol_start | string | 0x29998 |
| ./exports/78/status | string | transferred |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | InterfaceOn |
| ./exports/79/address | string | 0x2986c |
| ./exports/79/symbol_start | string | 0x2986c |
| ./exports/79/status | string | transferred |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | InventoryScreen |
| ./exports/80/address | string | 0x340ac |
| ./exports/80/symbol_start | string | 0x340ac |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | IsButtonDown |
| ./exports/81/address | string | 0x14b98 |
| ./exports/81/symbol_start | string | 0x14b98 |
| ./exports/81/status | string | export-boundary |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | IsGamePaused |
| ./exports/82/address | string | 0x14b4c |
| ./exports/82/symbol_start | string | 0x14b4c |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | IsGUIOn |
| ./exports/83/address | string | 0x264b8 |
| ./exports/83/symbol_start | string | 0x264b8 |
| ./exports/83/status | string | export-boundary |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | IsInterfaceEnabled |
| ./exports/84/address | string | 0x2b1ac |
| ./exports/84/symbol_start | string | 0x2b1ac |
| ./exports/84/status | string | export-boundary |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | IsKeyPressed |
| ./exports/85/address | string | 0x14de0 |
| ./exports/85/symbol_start | string | 0x14de0 |
| ./exports/85/status | string | export-boundary |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | IsMusicPlaying |
| ./exports/86/address | string | 0x27fa0 |
| ./exports/86/symbol_start | string | 0x27fa0 |
| ./exports/86/status | string | transferred |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | IsMusicVoxAvailable |
| ./exports/87/address | string | 0x20d64 |
| ./exports/87/symbol_start | string | 0x20d64 |
| ./exports/87/status | string | export-boundary |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | IsObjectAnimating |
| ./exports/88/address | string | 0x2716c |
| ./exports/88/symbol_start | string | 0x2716c |
| ./exports/88/status | string | transferred |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | IsObjectMoving |
| ./exports/89/address | string | 0x271dc |
| ./exports/89/symbol_start | string | 0x271dc |
| ./exports/89/status | string | export-boundary |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | IsSoundPlaying |
| ./exports/90/address | string | 0x16a40 |
| ./exports/90/symbol_start | string | 0x16a40 |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | IsTimerExpired |
| ./exports/91/address | string | 0x2e580 |
| ./exports/91/symbol_start | string | 0x2e580 |
| ./exports/91/status | string | export-boundary |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | IsTranslationAvailable |
| ./exports/92/address | string | 0xd28c |
| ./exports/92/symbol_start | string | 0xd28c |
| ./exports/92/status | string | export-boundary |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | IsVoxAvailable |
| ./exports/93/address | string | 0x20d48 |
| ./exports/93/symbol_start | string | 0x20d48 |
| ./exports/93/status | string | export-boundary |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | ListBoxAdd |
| ./exports/94/address | string | 0x2a258 |
| ./exports/94/symbol_start | string | 0x2a258 |
| ./exports/94/status | string | export-boundary |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | ListBoxClear |
| ./exports/95/address | string | 0x2a1fc |
| ./exports/95/symbol_start | string | 0x2a1fc |
| ./exports/95/status | string | export-boundary |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | ListBoxDirList |
| ./exports/96/address | string | 0x2a824 |
| ./exports/96/symbol_start | string | 0x2a824 |
| ./exports/96/status | string | export-boundary |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | ListBoxGetItemText |
| ./exports/97/address | string | 0x2a34c |
| ./exports/97/symbol_start | string | 0x2a34c |
| ./exports/97/status | string | export-boundary |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | ListBoxGetNumItems |
| ./exports/98/address | string | 0x2a2f4 |
| ./exports/98/symbol_start | string | 0x2a2f4 |
| ./exports/98/status | string | export-boundary |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | ListBoxGetSelected |
| ./exports/99/address | string | 0x2a298 |
| ./exports/99/symbol_start | string | 0x2a298 |
| ./exports/99/status | string | export-boundary |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | ListBoxSaveGameList |
| ./exports/100/address | string | 0x2a4b0 |
| ./exports/100/symbol_start | string | 0x2a4b0 |
| ./exports/100/status | string | export-boundary |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | ListBoxSetSelected |
| ./exports/101/address | string | 0x2a3c4 |
| ./exports/101/symbol_start | string | 0x2a3c4 |
| ./exports/101/status | string | export-boundary |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | ListBoxSetTopItem |
| ./exports/102/address | string | 0x2a434 |
| ./exports/102/symbol_start | string | 0x2a434 |
| ./exports/102/status | string | export-boundary |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | LoseInventory |
| ./exports/103/address | string | 0x25f78 |
| ./exports/103/symbol_start | string | 0x25f78 |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | MergeObject |
| ./exports/104/address | string | 0x2418c |
| ./exports/104/symbol_start | string | 0x2418c |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | MoveCharacter |
| ./exports/105/address | string | 0x2c284 |
| ./exports/105/symbol_start | string | 0x2c284 |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | MoveCharacterBlocking |
| ./exports/106/address | string | 0x2d6a4 |
| ./exports/106/symbol_start | string | 0x2d6a4 |
| ./exports/106/status | string | transferred |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | MoveCharacterDirect |
| ./exports/107/address | string | 0x2c2a4 |
| ./exports/107/symbol_start | string | 0x2c2a4 |
| ./exports/107/status | string | transferred |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | MoveCharacterPath |
| ./exports/108/address | string | 0x2c4e8 |
| ./exports/108/symbol_start | string | 0x2c4e8 |
| ./exports/108/status | string | export-boundary |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | MoveCharacterStraight |
| ./exports/109/address | string | 0x2c338 |
| ./exports/109/symbol_start | string | 0x2c338 |
| ./exports/109/status | string | transferred |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | MoveCharacterToHotspot |
| ./exports/110/address | string | 0x2d5c4 |
| ./exports/110/symbol_start | string | 0x2d5c4 |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | MoveCharacterToObject |
| ./exports/111/address | string | 0x2d528 |
| ./exports/111/symbol_start | string | 0x2d528 |
| ./exports/111/status | string | transferred |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | MoveObject |
| ./exports/112/address | string | 0x2c660 |
| ./exports/112/symbol_start | string | 0x2c660 |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | MoveObjectDirect |
| ./exports/113/address | string | 0x2c680 |
| ./exports/113/symbol_start | string | 0x2c680 |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | MoveOverlay |
| ./exports/114/address | string | 0x2060c |
| ./exports/114/symbol_start | string | 0x2060c |
| ./exports/114/status | string | transferred |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | MoveToWalkableArea |
| ./exports/115/address | string | 0xfac8 |
| ./exports/115/symbol_start | string | 0xfac8 |
| ./exports/115/status | string | export-boundary |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | NewRoom |
| ./exports/116/address | string | 0x2b230 |
| ./exports/116/symbol_start | string | 0x2b230 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | NewRoomEx |
| ./exports/117/address | string | 0x2b304 |
| ./exports/117/symbol_start | string | 0x2b304 |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | ObjectOff |
| ./exports/118/address | string | 0x242ec |
| ./exports/118/symbol_start | string | 0x242ec |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | ObjectOn |
| ./exports/119/address | string | 0x24360 |
| ./exports/119/symbol_start | string | 0x24360 |
| ./exports/119/status | string | transferred |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | ParseText |
| ./exports/120/address | string | 0x29168 |
| ./exports/120/symbol_start | string | 0x29168 |
| ./exports/120/status | string | export-boundary |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | PauseGame |
| ./exports/121/address | string | 0x29d18 |
| ./exports/121/symbol_start | string | 0x29d18 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | PlayAmbientSound |
| ./exports/122/address | string | 0xc710 |
| ./exports/122/symbol_start | string | 0xc710 |
| ./exports/122/status | string | export-boundary |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | PlayFlic |
| ./exports/123/address | string | 0x25694 |
| ./exports/123/symbol_start | string | 0x25694 |
| ./exports/123/status | string | transferred |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | PlayMP3File |
| ./exports/124/address | string | 0x28438 |
| ./exports/124/symbol_start | string | 0x28438 |
| ./exports/124/status | string | export-boundary |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | PlayMusic |
| ./exports/125/address | string | 0x285b0 |
| ./exports/125/symbol_start | string | 0x285b0 |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | PlaySound |
| ./exports/126/address | string | 0x25c90 |
| ./exports/126/symbol_start | string | 0x25c90 |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | PlaySpeech |
| ./exports/127/address | string | 0x20cb0 |
| ./exports/127/symbol_start | string | 0x20cb0 |
| ./exports/127/status | string | export-boundary |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | PlayVideo |
| ./exports/128/address | string | 0x25b18 |
| ./exports/128/symbol_start | string | 0x25b18 |
| ./exports/128/status | string | export-boundary |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | ProcessClick |
| ./exports/129/address | string | 0x276c0 |
| ./exports/129/symbol_start | string | 0x276c0 |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | QuitGame |
| ./exports/130/address | string | 0x28c70 |
| ./exports/130/symbol_start | string | 0x28c70 |
| ./exports/130/status | string | transferred |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | Random |
| ./exports/131/address | string | 0x2ba7c |
| ./exports/131/symbol_start | string | 0x2ba7c |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | RawClearScreen |
| ./exports/132/address | string | 0x22e4c |
| ./exports/132/symbol_start | string | 0x22e4c |
| ./exports/132/status | string | export-boundary |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | RawDrawImage |
| ./exports/133/address | string | 0x23124 |
| ./exports/133/symbol_start | string | 0x23124 |
| ./exports/133/status | string | export-boundary |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | RawDrawLine |
| ./exports/134/address | string | 0x231d0 |
| ./exports/134/symbol_start | string | 0x231d0 |
| ./exports/134/status | string | export-boundary |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | RawDrawTriangle |
| ./exports/135/address | string | 0x2329c |
| ./exports/135/symbol_start | string | 0x2329c |
| ./exports/135/status | string | export-boundary |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | RawPrint |
| ./exports/136/address | string | 0x22eac |
| ./exports/136/symbol_start | string | 0x22eac |
| ./exports/136/status | string | export-boundary |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | RawPrintMessageWrapped |
| ./exports/137/address | string | 0x22f94 |
| ./exports/137/symbol_start | string | 0x22f94 |
| ./exports/137/status | string | export-boundary |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | RawRestoreScreen |
| ./exports/138/address | string | 0x22de4 |
| ./exports/138/symbol_start | string | 0x22de4 |
| ./exports/138/status | string | export-boundary |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | RawSaveScreen |
| ./exports/139/address | string | 0x22d10 |
| ./exports/139/symbol_start | string | 0x22d10 |
| ./exports/139/status | string | export-boundary |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | RawSetColor |
| ./exports/140/address | string | 0x22e94 |
| ./exports/140/symbol_start | string | 0x22e94 |
| ./exports/140/status | string | export-boundary |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | RefreshMouse |
| ./exports/141/address | string | 0x2baa0 |
| ./exports/141/symbol_start | string | 0x2baa0 |
| ./exports/141/status | string | transferred |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | ReleaseCharacterView |
| ./exports/142/address | string | 0x2c9e8 |
| ./exports/142/symbol_start | string | 0x2c9e8 |
| ./exports/142/status | string | transferred |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | ReleaseViewport |
| ./exports/143/address | string | 0x2d7a8 |
| ./exports/143/symbol_start | string | 0x2d7a8 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | RemoveOverlay |
| ./exports/144/address | string | 0x202e4 |
| ./exports/144/symbol_start | string | 0x202e4 |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | RemoveWalkableArea |
| ./exports/145/address | string | 0x27c74 |
| ./exports/145/symbol_start | string | 0x27c74 |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | ResetRoom |
| ./exports/146/address | string | 0x2b37c |
| ./exports/146/symbol_start | string | 0x2b37c |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | RestartGame |
| ./exports/147/address | string | 0xcae4 |
| ./exports/147/symbol_start | string | 0xcae4 |
| ./exports/147/status | string | transferred |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | RestoreGameDialog |
| ./exports/148/address | string | 0xda28 |
| ./exports/148/symbol_start | string | 0xda28 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | RestoreGameSlot |
| ./exports/149/address | string | 0xd974 |
| ./exports/149/symbol_start | string | 0xd974 |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | RestoreWalkableArea |
| ./exports/150/address | string | 0x27cf4 |
| ./exports/150/symbol_start | string | 0x27cf4 |
| ./exports/150/status | string | transferred |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | RunCharacterInteraction |
| ./exports/151/address | string | 0x26f20 |
| ./exports/151/symbol_start | string | 0x26f20 |
| ./exports/151/status | string | export-boundary |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | RunDialog |
| ./exports/152/address | string | 0x26170 |
| ./exports/152/symbol_start | string | 0x26170 |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | RunHotspotInteraction |
| ./exports/153/address | string | 0x27548 |
| ./exports/153/symbol_start | string | 0x27548 |
| ./exports/153/status | string | export-boundary |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | RunInventoryInteraction |
| ./exports/154/address | string | 0x15108 |
| ./exports/154/symbol_start | string | 0x15108 |
| ./exports/154/status | string | export-boundary |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | RunObjectInteraction |
| ./exports/155/address | string | 0x2685c |
| ./exports/155/symbol_start | string | 0x2685c |
| ./exports/155/status | string | export-boundary |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | Said |
| ./exports/156/address | string | 0x29188 |
| ./exports/156/symbol_start | string | 0x29188 |
| ./exports/156/status | string | export-boundary |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | SaidUnknownWord |
| ./exports/157/address | string | 0x28d80 |
| ./exports/157/symbol_start | string | 0x28d80 |
| ./exports/157/status | string | export-boundary |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | SaveGameDialog |
| ./exports/158/address | string | 0xdab8 |
| ./exports/158/symbol_start | string | 0xdab8 |
| ./exports/158/status | string | transferred |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | SaveGameSlot |
| ./exports/159/address | string | 0x30ea4 |
| ./exports/159/symbol_start | string | 0x30ea4 |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | SaveScreenShot |
| ./exports/160/address | string | 0x23340 |
| ./exports/160/symbol_start | string | 0x23340 |
| ./exports/160/status | string | transferred |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | SeekMIDIPosition |
| ./exports/161/address | string | 0x28100 |
| ./exports/161/symbol_start | string | 0x28100 |
| ./exports/161/status | string | export-boundary |
| ./exports/162 | object | 4 |
| ./exports/162/name | string | SeekMODPattern |
| ./exports/162/address | string | 0x28040 |
| ./exports/162/symbol_start | string | 0x28040 |
| ./exports/162/status | string | transferred |
| ./exports/163 | object | 4 |
| ./exports/163/name | string | SeekMP3PosMillis |
| ./exports/163/address | string | 0x28068 |
| ./exports/163/symbol_start | string | 0x28068 |
| ./exports/163/status | string | export-boundary |
| ./exports/164 | object | 4 |
| ./exports/164/name | string | SetActiveInventory |
| ./exports/164/address | string | 0x14aa0 |
| ./exports/164/symbol_start | string | 0x14aa0 |
| ./exports/164/status | string | transferred |
| ./exports/165 | object | 4 |
| ./exports/165/name | string | SetAreaLightLevel |
| ./exports/165/address | string | 0xf8b4 |
| ./exports/165/symbol_start | string | 0xf8b4 |
| ./exports/165/status | string | export-boundary |
| ./exports/166 | object | 4 |
| ./exports/166/name | string | SetBackgroundFrame |
| ./exports/166/address | string | 0x2d874 |
| ./exports/166/symbol_start | string | 0x2d874 |
| ./exports/166/status | string | transferred |
| ./exports/167 | object | 4 |
| ./exports/167/name | string | SetButtonPic |
| ./exports/167/address | string | 0x2afbc |
| ./exports/167/symbol_start | string | 0x2afbc |
| ./exports/167/status | string | transferred |
| ./exports/168 | object | 4 |
| ./exports/168/name | string | SetCharacterBaseline |
| ./exports/168/address | string | 0x23998 |
| ./exports/168/symbol_start | string | 0x23998 |
| ./exports/168/status | string | export-boundary |
| ./exports/169 | object | 4 |
| ./exports/169/name | string | SetCharacterClickable |
| ./exports/169/address | string | 0x2cdb0 |
| ./exports/169/symbol_start | string | 0x2cdb0 |
| ./exports/169/status | string | transferred |
| ./exports/170 | object | 4 |
| ./exports/170/name | string | SetCharacterIdle |
| ./exports/170/address | string | 0x14ca4 |
| ./exports/170/symbol_start | string | 0x14ca4 |
| ./exports/170/status | string | transferred |
| ./exports/171 | object | 4 |
| ./exports/171/name | string | SetCharacterIgnoreLight |
| ./exports/171/address | string | 0x28a60 |
| ./exports/171/symbol_start | string | 0x28a60 |
| ./exports/171/status | string | export-boundary |
| ./exports/172 | object | 4 |
| ./exports/172/name | string | SetCharacterIgnoreWalkbehinds |
| ./exports/172/address | string | 0x2cea8 |
| ./exports/172/symbol_start | string | 0x2cea8 |
| ./exports/172/status | string | export-boundary |
| ./exports/173 | object | 4 |
| ./exports/173/name | string | SetCharacterProperty |
| ./exports/173/address | string | 0x28b80 |
| ./exports/173/symbol_start | string | 0x28b80 |
| ./exports/173/status | string | export-boundary |
| ./exports/174 | object | 4 |
| ./exports/174/name | string | SetCharacterSpeed |
| ./exports/174/address | string | 0x2c738 |
| ./exports/174/symbol_start | string | 0x2c738 |
| ./exports/174/status | string | transferred |
| ./exports/175 | object | 4 |
| ./exports/175/name | string | SetCharacterTransparency |
| ./exports/175/address | string | 0x23a58 |
| ./exports/175/symbol_start | string | 0x23a58 |
| ./exports/175/status | string | transferred |
| ./exports/176 | object | 4 |
| ./exports/176/name | string | SetCharacterView |
| ./exports/176/address | string | 0x2c89c |
| ./exports/176/symbol_start | string | 0x2c89c |
| ./exports/176/status | string | transferred |
| ./exports/177 | object | 4 |
| ./exports/177/name | string | SetCursorMode |
| ./exports/177/address | string | 0x14280 |
| ./exports/177/symbol_start | string | 0x14280 |
| ./exports/177/status | string | transferred |
| ./exports/178 | object | 4 |
| ./exports/178/name | string | SetDefaultCursor |
| ./exports/178/address | string | 0x14044 |
| ./exports/178/symbol_start | string | 0x14044 |
| ./exports/178/status | string | transferred |
| ./exports/179 | object | 4 |
| ./exports/179/name | string | SetDialogOption |
| ./exports/179/address | string | 0x2b6b0 |
| ./exports/179/symbol_start | string | 0x2b6b0 |
| ./exports/179/status | string | transferred |
| ./exports/180 | object | 4 |
| ./exports/180/name | string | SetFrameSound |
| ./exports/180/address | string | 0x16ad4 |
| ./exports/180/symbol_start | string | 0x16ad4 |
| ./exports/180/status | string | export-boundary |
| ./exports/181 | object | 4 |
| ./exports/181/name | string | SetGameSpeed |
| ./exports/181/address | string | 0x2b5c4 |
| ./exports/181/symbol_start | string | 0x2b5c4 |
| ./exports/181/status | string | transferred |
| ./exports/182 | object | 4 |
| ./exports/182/name | string | SetGlobalInt |
| ./exports/182/address | string | 0x2230c |
| ./exports/182/symbol_start | string | 0x2230c |
| ./exports/182/status | string | transferred |
| ./exports/183 | object | 4 |
| ./exports/183/name | string | SetGUIBackgroundPic |
| ./exports/183/address | string | 0x2aec8 |
| ./exports/183/symbol_start | string | 0x2aec8 |
| ./exports/183/status | string | export-boundary |
| ./exports/184 | object | 4 |
| ./exports/184/name | string | SetGUIPosition |
| ./exports/184/address | string | 0x29c48 |
| ./exports/184/symbol_start | string | 0x29c48 |
| ./exports/184/status | string | transferred |
| ./exports/185 | object | 4 |
| ./exports/185/name | string | SetInvItemPic |
| ./exports/185/address | string | 0x14334 |
| ./exports/185/symbol_start | string | 0x14334 |
| ./exports/185/status | string | transferred |
| ./exports/186 | object | 4 |
| ./exports/186/name | string | SetInvDimensions |
| ./exports/186/address | string | 0x340c0 |
| ./exports/186/symbol_start | string | 0x340c0 |
| ./exports/186/status | string | export-boundary |
| ./exports/187 | object | 4 |
| ./exports/187/name | string | SetLabelFont |
| ./exports/187/address | string | 0x2ab30 |
| ./exports/187/symbol_start | string | 0x2ab30 |
| ./exports/187/status | string | export-boundary |
| ./exports/188 | object | 4 |
| ./exports/188/name | string | SetLabelText |
| ./exports/188/address | string | 0x2a940 |
| ./exports/188/symbol_start | string | 0x2a940 |
| ./exports/188/status | string | transferred |
| ./exports/189 | object | 4 |
| ./exports/189/name | string | SetMouseBounds |
| ./exports/189/address | string | 0xfbe4 |
| ./exports/189/symbol_start | string | 0xfbe4 |
| ./exports/189/status | string | export-boundary |
| ./exports/190 | object | 4 |
| ./exports/190/name | string | SetMouseCursor |
| ./exports/190/address | string | 0x13dec |
| ./exports/190/symbol_start | string | 0x13dec |
| ./exports/190/status | string | transferred |
| ./exports/191 | object | 4 |
| ./exports/191/name | string | SetMusicMasterVolume |
| ./exports/191/address | string | 0x282e0 |
| ./exports/191/symbol_start | string | 0x282e0 |
| ./exports/191/status | string | transferred |
| ./exports/192 | object | 4 |
| ./exports/192/name | string | SetMusicRepeat |
| ./exports/192/address | string | 0x283d8 |
| ./exports/192/symbol_start | string | 0x283d8 |
| ./exports/192/status | string | transferred |
| ./exports/193 | object | 4 |
| ./exports/193/name | string | SetMusicVolume |
| ./exports/193/address | string | 0x28274 |
| ./exports/193/symbol_start | string | 0x28274 |
| ./exports/193/status | string | transferred |
| ./exports/194 | object | 4 |
| ./exports/194/name | string | SetNextCursorMode |
| ./exports/194/address | string | 0x14260 |
| ./exports/194/symbol_start | string | 0x14260 |
| ./exports/194/status | string | export-boundary |
| ./exports/195 | object | 4 |
| ./exports/195/name | string | SetNormalFont |
| ./exports/195/address | string | 0x20bf8 |
| ./exports/195/symbol_start | string | 0x20bf8 |
| ./exports/195/status | string | export-boundary |
| ./exports/196 | object | 4 |
| ./exports/196/name | string | SetObjectBaseline |
| ./exports/196/address | string | 0x23924 |
| ./exports/196/symbol_start | string | 0x23924 |
| ./exports/196/status | string | export-boundary |
| ./exports/197 | object | 4 |
| ./exports/197/name | string | SetObjectClickable |
| ./exports/197/address | string | 0x2cf98 |
| ./exports/197/symbol_start | string | 0x2cf98 |
| ./exports/197/status | string | export-boundary |
| ./exports/198 | object | 4 |
| ./exports/198/name | string | SetObjectFrame |
| ./exports/198/address | string | 0x235a8 |
| ./exports/198/symbol_start | string | 0x235a8 |
| ./exports/198/status | string | transferred |
| ./exports/199 | object | 4 |
| ./exports/199/name | string | SetObjectGraphic |
| ./exports/199/address | string | 0x243dc |
| ./exports/199/symbol_start | string | 0x243dc |
| ./exports/199/status | string | transferred |
| ./exports/200 | object | 4 |
| ./exports/200/name | string | SetObjectIgnoreWalkbehinds |
| ./exports/200/address | string | 0x2d068 |
| ./exports/200/symbol_start | string | 0x2d068 |
| ./exports/200/status | string | export-boundary |
| ./exports/201 | object | 4 |
| ./exports/201/name | string | SetObjectTransparency |
| ./exports/201/address | string | 0x237bc |
| ./exports/201/symbol_start | string | 0x237bc |
| ./exports/201/status | string | transferred |
| ./exports/202 | object | 4 |
| ./exports/202/name | string | SetObjectView |
| ./exports/202/address | string | 0x233f0 |
| ./exports/202/symbol_start | string | 0x233f0 |
| ./exports/202/status | string | transferred |
| ./exports/203 | object | 4 |
| ./exports/203/name | string | SetPalRGB |
| ./exports/203/address | string | 0x2ba28 |
| ./exports/203/symbol_start | string | 0x2ba28 |
| ./exports/203/status | string | transferred |
| ./exports/204 | object | 4 |
| ./exports/204/name | string | SetPlayerCharacter |
| ./exports/204/address | string | 0x288bc |
| ./exports/204/symbol_start | string | 0x288bc |
| ./exports/204/status | string | transferred |
| ./exports/205 | object | 4 |
| ./exports/205/name | string | SetRestartPoint |
| ./exports/205/address | string | 0x2b53c |
| ./exports/205/symbol_start | string | 0x2b53c |
| ./exports/205/status | string | export-boundary |
| ./exports/206 | object | 4 |
| ./exports/206/name | string | SetScreenTransition |
| ./exports/206/address | string | 0x223e8 |
| ./exports/206/symbol_start | string | 0x223e8 |
| ./exports/206/status | string | transferred |
| ./exports/207 | object | 4 |
| ./exports/207/name | string | SetSkipSpeech |
| ./exports/207/address | string | 0x2244c |
| ./exports/207/symbol_start | string | 0x2244c |
| ./exports/207/status | string | transferred |
| ./exports/208 | object | 4 |
| ./exports/208/name | string | SetSliderValue |
| ./exports/208/address | string | 0x2acac |
| ./exports/208/symbol_start | string | 0x2acac |
| ./exports/208/status | string | transferred |
| ./exports/209 | object | 4 |
| ./exports/209/name | string | SetSoundVolume |
| ./exports/209/address | string | 0x28354 |
| ./exports/209/symbol_start | string | 0x28354 |
| ./exports/209/status | string | transferred |
| ./exports/210 | object | 4 |
| ./exports/210/name | string | SetSpeechFont |
| ./exports/210/address | string | 0x20ba4 |
| ./exports/210/symbol_start | string | 0x20ba4 |
| ./exports/210/status | string | export-boundary |
| ./exports/211 | object | 4 |
| ./exports/211/name | string | SetSpeechStyle |
| ./exports/211/address | string | 0x20c64 |
| ./exports/211/symbol_start | string | 0x20c64 |
| ./exports/211/status | string | export-boundary |
| ./exports/212 | object | 4 |
| ./exports/212/name | string | SetSpeechVolume |
| ./exports/212/address | string | 0x20b18 |
| ./exports/212/symbol_start | string | 0x20b18 |
| ./exports/212/status | string | export-boundary |
| ./exports/213 | object | 4 |
| ./exports/213/name | string | SetTalkingColor |
| ./exports/213/address | string | 0x2c7fc |
| ./exports/213/symbol_start | string | 0x2c7fc |
| ./exports/213/status | string | transferred |
| ./exports/214 | object | 4 |
| ./exports/214/name | string | SetTextBoxText |
| ./exports/214/address | string | 0x29f6c |
| ./exports/214/symbol_start | string | 0x29f6c |
| ./exports/214/status | string | export-boundary |
| ./exports/215 | object | 4 |
| ./exports/215/name | string | SetTextOverlay |
| ./exports/215/address | string | 0x2055c |
| ./exports/215/symbol_start | string | 0x2055c |
| ./exports/215/status | string | transferred |
| ./exports/216 | object | 4 |
| ./exports/216/name | string | SetTimer |
| ./exports/216/address | string | 0x2e51c |
| ./exports/216/symbol_start | string | 0x2e51c |
| ./exports/216/status | string | export-boundary |
| ./exports/217 | object | 4 |
| ./exports/217/name | string | SetViewport |
| ./exports/217/address | string | 0x2d774 |
| ./exports/217/symbol_start | string | 0x2d774 |
| ./exports/217/status | string | transferred |
| ./exports/218 | object | 4 |
| ./exports/218/name | string | SetVoiceMode |
| ./exports/218/address | string | 0x20cf8 |
| ./exports/218/symbol_start | string | 0x20cf8 |
| ./exports/218/status | string | transferred |
| ./exports/219 | object | 4 |
| ./exports/219/name | string | SetWalkBehindBase |
| ./exports/219/address | string | 0x27e3c |
| ./exports/219/symbol_start | string | 0x27e3c |
| ./exports/219/status | string | transferred |
| ./exports/220 | object | 4 |
| ./exports/220/name | string | ShakeScreen |
| ./exports/220/address | string | 0x2b918 |
| ./exports/220/symbol_start | string | 0x2b918 |
| ./exports/220/status | string | transferred |
| ./exports/221 | object | 4 |
| ./exports/221/name | string | StartCutscene |
| ./exports/221/address | string | 0x34138 |
| ./exports/221/symbol_start | string | 0x34138 |
| ./exports/221/status | string | export-boundary |
| ./exports/222 | object | 4 |
| ./exports/222/name | string | StopAmbientSound |
| ./exports/222/address | string | 0xc61c |
| ./exports/222/symbol_start | string | 0xc61c |
| ./exports/222/status | string | export-boundary |
| ./exports/223 | object | 4 |
| ./exports/223/name | string | StopDialog |
| ./exports/223/address | string | 0x2b628 |
| ./exports/223/symbol_start | string | 0x2b628 |
| ./exports/223/status | string | transferred |
| ./exports/224 | object | 4 |
| ./exports/224/name | string | StopMoving |
| ./exports/224/address | string | 0x2d728 |
| ./exports/224/symbol_start | string | 0x2d728 |
| ./exports/224/status | string | transferred |
| ./exports/225 | object | 4 |
| ./exports/225/name | string | StopMusic |
| ./exports/225/address | string | 0x27edc |
| ./exports/225/symbol_start | string | 0x27edc |
| ./exports/225/status | string | export-boundary |
| ./exports/226 | object | 4 |
| ./exports/226/name | string | StrCat |
| ./exports/226/address | string | 0x2e640 |
| ./exports/226/symbol_start | string | 0x2e640 |
| ./exports/226/status | string | transferred |
| ./exports/227 | object | 4 |
| ./exports/227/name | string | StrCaseComp |
| ./exports/227/address | string | 0x129070 |
| ./exports/227/symbol_start | string | 0x129070 |
| ./exports/227/status | string | export-boundary |
| ./exports/228 | object | 4 |
| ./exports/228/name | string | StrComp |
| ./exports/228/address | string | 0x127bc0 |
| ./exports/228/symbol_start | string | 0x127bc0 |
| ./exports/228/status | string | transferred |
| ./exports/229 | object | 4 |
| ./exports/229/name | string | StrCopy |
| ./exports/229/address | string | 0x2e6a4 |
| ./exports/229/symbol_start | string | 0x2e6a4 |
| ./exports/229/status | string | transferred |
| ./exports/230 | object | 4 |
| ./exports/230/name | string | StrFormat |
| ./exports/230/address | string | 0x2e744 |
| ./exports/230/symbol_start | string | 0x2e744 |
| ./exports/230/status | string | transferred |
| ./exports/231 | object | 4 |
| ./exports/231/name | string | StrGetCharAt |
| ./exports/231/address | string | 0x25264 |
| ./exports/231/symbol_start | string | 0x25264 |
| ./exports/231/status | string | export-boundary |
| ./exports/232 | object | 4 |
| ./exports/232/name | string | StringToInt |
| ./exports/232/address | string | 0x25248 |
| ./exports/232/symbol_start | string | 0x25248 |
| ./exports/232/status | string | transferred |
| ./exports/233 | object | 4 |
| ./exports/233/name | string | StrLen |
| ./exports/233/address | string | 0x127bf0 |
| ./exports/233/symbol_start | string | 0x127bf0 |
| ./exports/233/status | string | transferred |
| ./exports/234 | object | 4 |
| ./exports/234/name | string | StrToLowerCase |
| ./exports/234/address | string | 0x2e6dc |
| ./exports/234/symbol_start | string | 0x2e6dc |
| ./exports/234/status | string | export-boundary |
| ./exports/235 | object | 4 |
| ./exports/235/name | string | StrToUpperCase |
| ./exports/235/address | string | 0x2e710 |
| ./exports/235/symbol_start | string | 0x2e710 |
| ./exports/235/status | string | export-boundary |
| ./exports/236 | object | 4 |
| ./exports/236/name | string | TintScreen |
| ./exports/236/address | string | 0xd714 |
| ./exports/236/symbol_start | string | 0xd714 |
| ./exports/236/status | string | export-boundary |
| ./exports/237 | object | 4 |
| ./exports/237/name | string | UnPauseGame |
| ./exports/237/address | string | 0x29d24 |
| ./exports/237/symbol_start | string | 0x29d24 |
| ./exports/237/status | string | transferred |
| ./exports/238 | object | 4 |
| ./exports/238/name | string | UpdateInventory |
| ./exports/238/address | string | 0x199e0 |
| ./exports/238/symbol_start | string | 0x199e0 |
| ./exports/238/status | string | export-alias |
| ./exports/239 | object | 4 |
| ./exports/239/name | string | UpdatePalette |
| ./exports/239/address | string | 0xcb50 |
| ./exports/239/symbol_start | string | 0xcb50 |
| ./exports/239/status | string | transferred |
| ./exports/240 | object | 4 |
| ./exports/240/name | string | Wait |
| ./exports/240/address | string | 0x251ac |
| ./exports/240/symbol_start | string | 0x251ac |
| ./exports/240/status | string | transferred |
| ./exports/241 | object | 4 |
| ./exports/241/name | string | WaitKey |
| ./exports/241/address | string | 0x251d0 |
| ./exports/241/symbol_start | string | 0x251d0 |
| ./exports/241/status | string | export-boundary |
| ./exports/242 | object | 4 |
| ./exports/242/name | string | WaitMouseKey |
| ./exports/242/address | string | 0x2520c |
| ./exports/242/symbol_start | string | 0x2520c |
| ./exports/242/status | string | export-boundary |
| ./exports_without_body_evidence | array | 94 |
| ./exports_without_body_evidence/0 | string | AnimateCharacter |
| ./exports_without_body_evidence/1 | string | CallRoomScript |
| ./exports_without_body_evidence/2 | string | ChangeCursorGraphic |
| ./exports_without_body_evidence/3 | string | ChangeCursorHotspot |
| ./exports_without_body_evidence/4 | string | DisplayAtY |
| ./exports_without_body_evidence/5 | string | DisplayMessageAtY |
| ./exports_without_body_evidence/6 | string | DisplaySpeechAt |
| ./exports_without_body_evidence/7 | string | EndCutscene |
| ./exports_without_body_evidence/8 | string | FileIsEOF |
| ./exports_without_body_evidence/9 | string | FileWriteRawLine |
| ./exports_without_body_evidence/10 | string | GetCharacterAt |
| ./exports_without_body_evidence/11 | string | GetGUIAt |
| ./exports_without_body_evidence/12 | string | GetGUIObjectAt |
| ./exports_without_body_evidence/13 | string | GetMIDIPosition |
| ./exports_without_body_evidence/14 | string | GetMP3PosMillis |
| ./exports_without_body_evidence/15 | string | GetMessageText |
| ./exports_without_body_evidence/16 | string | GetObjectGraphic |
| ./exports_without_body_evidence/17 | string | GetTextBoxText |
| ./exports_without_body_evidence/18 | string | GetTranslation |
| ./exports_without_body_evidence/19 | string | GetTranslationName |
| ./exports_without_body_evidence/20 | string | GetWalkableAreaAt |
| ./exports_without_body_evidence/21 | string | IsButtonDown |
| ./exports_without_body_evidence/22 | string | IsGUIOn |
| ./exports_without_body_evidence/23 | string | IsInterfaceEnabled |
| ./exports_without_body_evidence/24 | string | IsKeyPressed |
| ./exports_without_body_evidence/25 | string | IsMusicVoxAvailable |
| ./exports_without_body_evidence/26 | string | IsObjectMoving |
| ./exports_without_body_evidence/27 | string | IsTimerExpired |
| ./exports_without_body_evidence/28 | string | IsTranslationAvailable |
| ./exports_without_body_evidence/29 | string | IsVoxAvailable |
| ./exports_without_body_evidence/30 | string | ListBoxAdd |
| ./exports_without_body_evidence/31 | string | ListBoxClear |
| ./exports_without_body_evidence/32 | string | ListBoxDirList |
| ./exports_without_body_evidence/33 | string | ListBoxGetItemText |
| ./exports_without_body_evidence/34 | string | ListBoxGetNumItems |
| ./exports_without_body_evidence/35 | string | ListBoxGetSelected |
| ./exports_without_body_evidence/36 | string | ListBoxSaveGameList |
| ./exports_without_body_evidence/37 | string | ListBoxSetSelected |
| ./exports_without_body_evidence/38 | string | ListBoxSetTopItem |
| ./exports_without_body_evidence/39 | string | MoveCharacterPath |
| ./exports_without_body_evidence/40 | string | MoveToWalkableArea |
| ./exports_without_body_evidence/41 | string | ParseText |
| ./exports_without_body_evidence/42 | string | PlayAmbientSound |
| ./exports_without_body_evidence/43 | string | PlayMP3File |
| ./exports_without_body_evidence/44 | string | PlaySpeech |
| ./exports_without_body_evidence/45 | string | PlayVideo |
| ./exports_without_body_evidence/46 | string | RawClearScreen |
| ./exports_without_body_evidence/47 | string | RawDrawImage |
| ./exports_without_body_evidence/48 | string | RawDrawLine |
| ./exports_without_body_evidence/49 | string | RawDrawTriangle |
| ./exports_without_body_evidence/50 | string | RawPrint |
| ./exports_without_body_evidence/51 | string | RawPrintMessageWrapped |
| ./exports_without_body_evidence/52 | string | RawRestoreScreen |
| ./exports_without_body_evidence/53 | string | RawSaveScreen |
| ./exports_without_body_evidence/54 | string | RawSetColor |
| ./exports_without_body_evidence/55 | string | RunCharacterInteraction |
| ./exports_without_body_evidence/56 | string | RunHotspotInteraction |
| ./exports_without_body_evidence/57 | string | RunInventoryInteraction |
| ./exports_without_body_evidence/58 | string | RunObjectInteraction |
| ./exports_without_body_evidence/59 | string | Said |
| ./exports_without_body_evidence/60 | string | SaidUnknownWord |
| ./exports_without_body_evidence/61 | string | SeekMIDIPosition |
| ./exports_without_body_evidence/62 | string | SeekMP3PosMillis |
| ./exports_without_body_evidence/63 | string | SetAreaLightLevel |
| ./exports_without_body_evidence/64 | string | SetCharacterBaseline |
| ./exports_without_body_evidence/65 | string | SetCharacterIgnoreLight |
| ./exports_without_body_evidence/66 | string | SetCharacterIgnoreWalkbehinds |
| ./exports_without_body_evidence/67 | string | SetCharacterProperty |
| ./exports_without_body_evidence/68 | string | SetFrameSound |
| ./exports_without_body_evidence/69 | string | SetGUIBackgroundPic |
| ./exports_without_body_evidence/70 | string | SetInvDimensions |
| ./exports_without_body_evidence/71 | string | SetLabelFont |
| ./exports_without_body_evidence/72 | string | SetMouseBounds |
| ./exports_without_body_evidence/73 | string | SetNextCursorMode |
| ./exports_without_body_evidence/74 | string | SetNormalFont |
| ./exports_without_body_evidence/75 | string | SetObjectBaseline |
| ./exports_without_body_evidence/76 | string | SetObjectClickable |
| ./exports_without_body_evidence/77 | string | SetObjectIgnoreWalkbehinds |
| ./exports_without_body_evidence/78 | string | SetRestartPoint |
| ./exports_without_body_evidence/79 | string | SetSpeechFont |
| ./exports_without_body_evidence/80 | string | SetSpeechStyle |
| ./exports_without_body_evidence/81 | string | SetSpeechVolume |
| ./exports_without_body_evidence/82 | string | SetTextBoxText |
| ./exports_without_body_evidence/83 | string | SetTimer |
| ./exports_without_body_evidence/84 | string | StartCutscene |
| ./exports_without_body_evidence/85 | string | StopAmbientSound |
| ./exports_without_body_evidence/86 | string | StopMusic |
| ./exports_without_body_evidence/87 | string | StrCaseComp |
| ./exports_without_body_evidence/88 | string | StrGetCharAt |
| ./exports_without_body_evidence/89 | string | StrToLowerCase |
| ./exports_without_body_evidence/90 | string | StrToUpperCase |
| ./exports_without_body_evidence/91 | string | TintScreen |
| ./exports_without_body_evidence/92 | string | WaitKey |
| ./exports_without_body_evidence/93 | string | WaitMouseKey |
| ./object_exports | array | 8 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | game |
| ./object_exports/0/address | string | 0x0018d820 |
| ./object_exports/0/site | string | 0x0360dd |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | gs_globals |
| ./object_exports/1/address | string | 0x0018d834 |
| ./object_exports/1/site | string | 0x0360ef |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | mouse |
| ./object_exports/2/address | string | 0x0018ea10 |
| ./object_exports/2/site | string | 0x036101 |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | palette |
| ./object_exports/3/address | string | 0x0018e5a4 |
| ./object_exports/3/site | string | 0x036113 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | system |
| ./object_exports/4/address | string | 0x0019ea18 |
| ./object_exports/4/site | string | 0x036125 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | savegameindex |
| ./object_exports/5/address | string | 0x0018e55c |
| ./object_exports/5/site | string | 0x036137 |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/6 | object | 6 |
| ./object_exports/6/name | string | character |
| ./object_exports/6/address | string | (runtime pointer) |
| ./object_exports/6/pointer_source_global | string | 0x001774c0 |
| ./object_exports/6/site | string | 0x01ea09 |
| ./object_exports/6/kind | string | object-computed |
| ./object_exports/6/note | string | computed pointer registered outside the cluster (not a function boundary) |
| ./object_exports/7 | object | 6 |
| ./object_exports/7/name | string | player |
| ./object_exports/7/address | string | (runtime pointer) |
| ./object_exports/7/pointer_source_global | string | 0x0018e9bc |
| ./object_exports/7/site | string | 0x01ea44 |
| ./object_exports/7/kind | string | object-computed |
| ./object_exports/7/note | string | computed pointer registered outside the cluster (not a function boundary) |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | UpdateInventory |
| ./export_aliases/0/addr | string | 0x199e0 |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | update_invorder |
| ./export_aliases/0/exact | boolean | false |
| ./export_aliases/0/quality | number | 0.9123 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 1 |
| ./homonyms/0 | object | 3 |
| ./homonyms/0/name | string | FileClose |
| ./homonyms/0/start | string | 0x1d9d0 |
| ./homonyms/0/export_address | string | 0x29440 |
| ./unresolved | array | 61 |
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
| ./unresolved/1/names/0 | string | wloadfont |
| ./unresolved/1/base_start | integer | 7880 |
| ./unresolved/1/base_end | integer | 8133 |
| ./unresolved/1/base_insns | integer | 87 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.5057 |
| ./unresolved/1/fuzzy_best/second | number | 0.2024 |
| ./unresolved/1/fuzzy_best/margin | number | 0.3034 |
| ./unresolved/1/fuzzy_best/addr | string | 0x208c |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 87 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | wtextbackground |
| ./unresolved/2/base_start | integer | 8136 |
| ./unresolved/2/base_end | integer | 8148 |
| ./unresolved/2/base_insns | integer | 6 |
| ./unresolved/2/exact_candidates | integer | 2 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/2/fuzzy_best/second | number | 0.6667 |
| ./unresolved/2/fuzzy_best/margin | integer | 0 |
| ./unresolved/2/fuzzy_best/addr | string | 0x2030 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | wgettextwidth |
| ./unresolved/3/base_start | integer | 8696 |
| ./unresolved/3/base_end | integer | 8828 |
| ./unresolved/3/base_insns | integer | 44 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.819 |
| ./unresolved/3/fuzzy_best/second | number | 0.7523 |
| ./unresolved/3/fuzzy_best/margin | number | 0.0668 |
| ./unresolved/3/fuzzy_best/addr | string | 0x256c |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 61 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | wouttextxy |
| ./unresolved/4/base_start | integer | 8984 |
| ./unresolved/4/base_end | integer | 9081 |
| ./unresolved/4/base_insns | integer | 38 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.72 |
| ./unresolved/4/fuzzy_best/second | null |  |
| ./unresolved/4/fuzzy_best/margin | null |  |
| ./unresolved/4/fuzzy_best/addr | string | 0x26dc |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 62 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | allocall |
| ./unresolved/5/base_start | integer | 12516 |
| ./unresolved/5/base_end | integer | 12660 |
| ./unresolved/5/base_insns | integer | 42 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | object | 5 |
| ./unresolved/5/fuzzy_best/ratio | number | 0.2439 |
| ./unresolved/5/fuzzy_best/second | number | 0.1667 |
| ./unresolved/5/fuzzy_best/margin | number | 0.0772 |
| ./unresolved/5/fuzzy_best/addr | string | 0x3f3c |
| ./unresolved/5/fuzzy_best/ninsn_target | integer | 40 |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | freeall |
| ./unresolved/6/base_start | integer | 12760 |
| ./unresolved/6/base_end | integer | 12845 |
| ./unresolved/6/base_insns | integer | 32 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.3175 |
| ./unresolved/6/fuzzy_best/second | number | 0.1875 |
| ./unresolved/6/fuzzy_best/margin | number | 0.13 |
| ./unresolved/6/fuzzy_best/addr | string | 0x4db4 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 31 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | loadcompressed_allegro |
| ./unresolved/7/base_start | integer | 13872 |
| ./unresolved/7/base_end | integer | 14081 |
| ./unresolved/7/base_insns | integer | 77 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.7329 |
| ./unresolved/7/fuzzy_best/second | null |  |
| ./unresolved/7/fuzzy_best/margin | null |  |
| ./unresolved/7/fuzzy_best/addr | string | 0x5250 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 84 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | INIerror |
| ./unresolved/8/base_start | integer | 24252 |
| ./unresolved/8/base_end | integer | 24334 |
| ./unresolved/8/base_insns | integer | 31 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.7941 |
| ./unresolved/8/fuzzy_best/second | number | 0.2903 |
| ./unresolved/8/fuzzy_best/margin | number | 0.5038 |
| ./unresolved/8/fuzzy_best/addr | string | 0x7cf4 |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 37 |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | dj_timer_handler |
| ./unresolved/9/base_start | integer | 28032 |
| ./unresolved/9/base_end | integer | 28050 |
| ./unresolved/9/base_insns | integer | 7 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | object | 5 |
| ./unresolved/9/fuzzy_best/ratio | number | 0.4444 |
| ./unresolved/9/fuzzy_best/second | number | 0.4348 |
| ./unresolved/9/fuzzy_best/margin | number | 0.0097 |
| ./unresolved/9/fuzzy_best/addr | string | 0xd28c |
| ./unresolved/9/fuzzy_best/ninsn_target | integer | 11 |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | write_screen |
| ./unresolved/10/base_start | integer | 28132 |
| ./unresolved/10/base_end | integer | 28166 |
| ./unresolved/10/base_insns | integer | 13 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | object | 5 |
| ./unresolved/10/fuzzy_best/ratio | number | 0.7 |
| ./unresolved/10/fuzzy_best/second | number | 0.6364 |
| ./unresolved/10/fuzzy_best/margin | number | 0.0636 |
| ./unresolved/10/fuzzy_best/addr | string | 0xd8e0 |
| ./unresolved/10/fuzzy_best/ninsn_target | integer | 7 |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | cremovemenu |
| ./unresolved/11/base_start | integer | 28168 |
| ./unresolved/11/base_end | integer | 28206 |
| ./unresolved/11/base_insns | integer | 15 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.75 |
| ./unresolved/11/fuzzy_best/second | number | 0.5294 |
| ./unresolved/11/fuzzy_best/margin | number | 0.2206 |
| ./unresolved/11/fuzzy_best/addr | string | 0xd8f4 |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/11/notes | array | 0 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | setup_for_dialog |
| ./unresolved/12/base_start | integer | 28208 |
| ./unresolved/12/base_end | integer | 28247 |
| ./unresolved/12/base_insns | integer | 13 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.8125 |
| ./unresolved/12/fuzzy_best/second | number | 0.7273 |
| ./unresolved/12/fuzzy_best/margin | number | 0.0852 |
| ./unresolved/12/fuzzy_best/addr | string | 0xd90c |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 19 |
| ./unresolved/12/notes | array | 0 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | my_fade_from_range |
| ./unresolved/13/base_start | integer | 31176 |
| ./unresolved/13/base_end | integer | 31457 |
| ./unresolved/13/base_insns | integer | 81 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.6543 |
| ./unresolved/13/fuzzy_best/second | number | 0.1205 |
| ./unresolved/13/fuzzy_best/margin | number | 0.5338 |
| ./unresolved/13/fuzzy_best/addr | string | 0xe7d8 |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 81 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | main_loop_until |
| ./unresolved/14/base_start | integer | 38976 |
| ./unresolved/14/base_end | integer | 39017 |
| ./unresolved/14/base_insns | integer | 14 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | object | 5 |
| ./unresolved/14/fuzzy_best/ratio | number | 0.7647 |
| ./unresolved/14/fuzzy_best/second | number | 0.2143 |
| ./unresolved/14/fuzzy_best/margin | number | 0.5504 |
| ./unresolved/14/fuzzy_best/addr | string | 0x13238 |
| ./unresolved/14/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | run_animation |
| ./unresolved/15/base_start | integer | 40124 |
| ./unresolved/15/base_end | integer | 40261 |
| ./unresolved/15/base_insns | integer | 44 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | object | 5 |
| ./unresolved/15/fuzzy_best/ratio | number | 0.1875 |
| ./unresolved/15/fuzzy_best/second | number | 0.1591 |
| ./unresolved/15/fuzzy_best/margin | number | 0.0284 |
| ./unresolved/15/fuzzy_best/addr | string | 0x13298 |
| ./unresolved/15/fuzzy_best/ninsn_target | integer | 52 |
| ./unresolved/15/notes | array | 0 |
| ./unresolved/16 | object | 7 |
| ./unresolved/16/names | array | 1 |
| ./unresolved/16/names/0 | string | find_next_enabled_cursor |
| ./unresolved/16/base_start | integer | 42464 |
| ./unresolved/16/base_end | integer | 42609 |
| ./unresolved/16/base_insns | integer | 49 |
| ./unresolved/16/exact_candidates | integer | 0 |
| ./unresolved/16/fuzzy_best | object | 5 |
| ./unresolved/16/fuzzy_best/ratio | number | 0.6727 |
| ./unresolved/16/fuzzy_best/second | number | 0.2653 |
| ./unresolved/16/fuzzy_best/margin | number | 0.4074 |
| ./unresolved/16/fuzzy_best/addr | string | 0x141a8 |
| ./unresolved/16/fuzzy_best/ninsn_target | integer | 61 |
| ./unresolved/16/notes | array | 0 |
| ./unresolved/17 | object | 7 |
| ./unresolved/17/names | array | 1 |
| ./unresolved/17/names/0 | string | offset_over_inv |
| ./unresolved/17/base_start | integer | 44152 |
| ./unresolved/17/base_end | integer | 44362 |
| ./unresolved/17/base_insns | integer | 69 |
| ./unresolved/17/exact_candidates | integer | 0 |
| ./unresolved/17/fuzzy_best | object | 5 |
| ./unresolved/17/fuzzy_best/ratio | number | 0.4965 |
| ./unresolved/17/fuzzy_best/second | number | 0.1646 |
| ./unresolved/17/fuzzy_best/margin | number | 0.3319 |
| ./unresolved/17/fuzzy_best/addr | string | 0x148c8 |
| ./unresolved/17/fuzzy_best/ninsn_target | integer | 72 |
| ./unresolved/17/notes | array | 0 |
| ./unresolved/18 | object | 7 |
| ./unresolved/18/names | array | 1 |
| ./unresolved/18/names/0 | string | poll_mp3 |
| ./unresolved/18/base_start | integer | 67092 |
| ./unresolved/18/base_end | integer | 67131 |
| ./unresolved/18/base_insns | integer | 12 |
| ./unresolved/18/exact_candidates | integer | 0 |
| ./unresolved/18/fuzzy_best | object | 5 |
| ./unresolved/18/fuzzy_best/ratio | number | 0.3333 |
| ./unresolved/18/fuzzy_best/second | number | 0.3333 |
| ./unresolved/18/fuzzy_best/margin | integer | 0 |
| ./unresolved/18/fuzzy_best/addr | string | 0x1eedc |
| ./unresolved/18/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/18/notes | array | 0 |
| ./unresolved/19 | object | 7 |
| ./unresolved/19/names | array | 1 |
| ./unresolved/19/names/0 | string | ensure_text_valid |
| ./unresolved/19/base_start | integer | 68960 |
| ./unresolved/19/base_end | integer | 69005 |
| ./unresolved/19/base_insns | integer | 19 |
| ./unresolved/19/exact_candidates | integer | 0 |
| ./unresolved/19/fuzzy_best | object | 5 |
| ./unresolved/19/fuzzy_best/ratio | number | 0.6296 |
| ./unresolved/19/fuzzy_best/second | number | 0.3158 |
| ./unresolved/19/fuzzy_best/margin | number | 0.3138 |
| ./unresolved/19/fuzzy_best/addr | string | 0x1f584 |
| ./unresolved/19/fuzzy_best/ninsn_target | integer | 35 |
| ./unresolved/19/notes | array | 0 |
| ./unresolved/20 | object | 7 |
| ./unresolved/20/names | array | 1 |
| ./unresolved/20/names/0 | string | CaptureScreen |
| ./unresolved/20/base_start | integer | 78452 |
| ./unresolved/20/base_end | integer | 78541 |
| ./unresolved/20/base_insns | integer | 32 |
| ./unresolved/20/exact_candidates | integer | 0 |
| ./unresolved/20/fuzzy_best | object | 5 |
| ./unresolved/20/fuzzy_best/ratio | number | 0.4 |
| ./unresolved/20/fuzzy_best/second | number | 0.4 |
| ./unresolved/20/fuzzy_best/margin | integer | 0 |
| ./unresolved/20/fuzzy_best/addr | string | 0x22d10 |
| ./unresolved/20/fuzzy_best/ninsn_target | integer | 43 |
| ./unresolved/20/notes | array | 1 |
| ./unresolved/20/notes/0 | string | base export CaptureScreen removed in 2.50 |
| ./unresolved/21 | object | 7 |
| ./unresolved/21/names | array | 1 |
| ./unresolved/21/names/0 | string | EndCapture |
| ./unresolved/21/base_start | integer | 78596 |
| ./unresolved/21/base_end | integer | 78632 |
| ./unresolved/21/base_insns | integer | 12 |
| ./unresolved/21/exact_candidates | integer | 0 |
| ./unresolved/21/fuzzy_best | object | 5 |
| ./unresolved/21/fuzzy_best/ratio | number | 0.5833 |
| ./unresolved/21/fuzzy_best/second | number | 0.5455 |
| ./unresolved/21/fuzzy_best/margin | number | 0.0379 |
| ./unresolved/21/fuzzy_best/addr | string | 0x22de4 |
| ./unresolved/21/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/21/notes | array | 1 |
| ./unresolved/21/notes/0 | string | base export EndCapture removed in 2.50 |
| ./unresolved/22 | object | 7 |
| ./unresolved/22/names | array | 1 |
| ./unresolved/22/names/0 | string | CapturedPrint |
| ./unresolved/22/base_start | integer | 78688 |
| ./unresolved/22/base_end | integer | 78952 |
| ./unresolved/22/base_insns | integer | 74 |
| ./unresolved/22/exact_candidates | integer | 0 |
| ./unresolved/22/fuzzy_best | object | 5 |
| ./unresolved/22/fuzzy_best/ratio | number | 0.3515 |
| ./unresolved/22/fuzzy_best/second | number | 0.1216 |
| ./unresolved/22/fuzzy_best/margin | number | 0.2299 |
| ./unresolved/22/fuzzy_best/addr | string | 0x22f94 |
| ./unresolved/22/fuzzy_best/ninsn_target | integer | 91 |
| ./unresolved/22/notes | array | 1 |
| ./unresolved/22/notes/0 | string | base export CapturedPrint removed in 2.50 |
| ./unresolved/23 | object | 7 |
| ./unresolved/23/names | array | 1 |
| ./unresolved/23/names/0 | string | make_ts_func_name |
| ./unresolved/23/base_start | integer | 85436 |
| ./unresolved/23/base_end | integer | 85501 |
| ./unresolved/23/base_insns | integer | 22 |
| ./unresolved/23/exact_candidates | integer | 0 |
| ./unresolved/23/fuzzy_best | null |  |
| ./unresolved/23/notes | array | 0 |
| ./unresolved/24 | object | 7 |
| ./unresolved/24/names | array | 1 |
| ./unresolved/24/names/0 | string | play_sound |
| ./unresolved/24/base_start | integer | 86444 |
| ./unresolved/24/base_end | integer | 86573 |
| ./unresolved/24/base_insns | integer | 40 |
| ./unresolved/24/exact_candidates | integer | 0 |
| ./unresolved/24/fuzzy_best | object | 5 |
| ./unresolved/24/fuzzy_best/ratio | number | 0.5067 |
| ./unresolved/24/fuzzy_best/second | number | 0.425 |
| ./unresolved/24/fuzzy_best/margin | number | 0.0817 |
| ./unresolved/24/fuzzy_best/addr | string | 0x37090 |
| ./unresolved/24/fuzzy_best/ninsn_target | integer | 35 |
| ./unresolved/24/notes | array | 1 |
| ./unresolved/24/notes/0 | string | bounds inverted (0x25694 > 0x16a40); unbounded fuzzy search |
| ./unresolved/25 | object | 7 |
| ./unresolved/25/names | array | 1 |
| ./unresolved/25/names/0 | string | run_event_block |
| ./unresolved/25/base_start | integer | 87632 |
| ./unresolved/25/base_end | integer | 89449 |
| ./unresolved/25/base_insns | integer | 515 |
| ./unresolved/25/exact_candidates | integer | 0 |
| ./unresolved/25/fuzzy_best | null |  |
| ./unresolved/25/notes | array | 0 |
| ./unresolved/26 | object | 7 |
| ./unresolved/26/names | array | 1 |
| ./unresolved/26/names/0 | string | check_click_on_character |
| ./unresolved/26/base_start | integer | 92092 |
| ./unresolved/26/base_end | integer | 92353 |
| ./unresolved/26/base_insns | integer | 81 |
| ./unresolved/26/exact_candidates | integer | 0 |
| ./unresolved/26/fuzzy_best | object | 5 |
| ./unresolved/26/fuzzy_best/ratio | number | 0.2469 |
| ./unresolved/26/fuzzy_best/second | number | 0.2346 |
| ./unresolved/26/fuzzy_best/margin | number | 0.0123 |
| ./unresolved/26/fuzzy_best/addr | string | 0x26f20 |
| ./unresolved/26/fuzzy_best/ninsn_target | integer | 81 |
| ./unresolved/26/notes | array | 0 |
| ./unresolved/27 | object | 7 |
| ./unresolved/27/names | array | 1 |
| ./unresolved/27/names/0 | string | stopmusic |
| ./unresolved/27/base_start | integer | 95792 |
| ./unresolved/27/base_end | integer | 95930 |
| ./unresolved/27/base_insns | integer | 30 |
| ./unresolved/27/exact_candidates | integer | 0 |
| ./unresolved/27/fuzzy_best | object | 5 |
| ./unresolved/27/fuzzy_best/ratio | number | 0.5278 |
| ./unresolved/27/fuzzy_best/second | null |  |
| ./unresolved/27/fuzzy_best/margin | null |  |
| ./unresolved/27/fuzzy_best/addr | string | 0x27edc |
| ./unresolved/27/fuzzy_best/ninsn_target | integer | 42 |
| ./unresolved/27/notes | array | 0 |
| ./unresolved/28 | object | 7 |
| ./unresolved/28/names | array | 1 |
| ./unresolved/28/names/0 | string | CallGlobalScript |
| ./unresolved/28/base_start | integer | 101996 |
| ./unresolved/28/base_end | integer | 102072 |
| ./unresolved/28/base_insns | integer | 24 |
| ./unresolved/28/exact_candidates | integer | 0 |
| ./unresolved/28/fuzzy_best | object | 5 |
| ./unresolved/28/fuzzy_best/ratio | number | 0.5778 |
| ./unresolved/28/fuzzy_best/second | number | 0.25 |
| ./unresolved/28/fuzzy_best/margin | number | 0.3278 |
| ./unresolved/28/fuzzy_best/addr | string | 0x2b584 |
| ./unresolved/28/fuzzy_best/ninsn_target | integer | 21 |
| ./unresolved/28/notes | array | 1 |
| ./unresolved/28/notes/0 | string | base export CallGlobalScript removed in 2.50 |
| ./unresolved/29 | object | 7 |
| ./unresolved/29/names | array | 1 |
| ./unresolved/29/names/0 | string | GetLanguageString |
| ./unresolved/29/base_start | integer | 107992 |
| ./unresolved/29/base_end | integer | 108073 |
| ./unresolved/29/base_insns | integer | 29 |
| ./unresolved/29/exact_candidates | integer | 0 |
| ./unresolved/29/fuzzy_best | null |  |
| ./unresolved/29/notes | array | 1 |
| ./unresolved/29/notes/0 | string | base export GetLanguageString removed in 2.50 |
| ./unresolved/30 | object | 7 |
| ./unresolved/30/names | array | 1 |
| ./unresolved/30/names/0 | string | get_graph_variable |
| ./unresolved/30/base_start | integer | 109740 |
| ./unresolved/30/base_end | integer | 109812 |
| ./unresolved/30/base_insns | integer | 23 |
| ./unresolved/30/exact_candidates | integer | 0 |
| ./unresolved/30/fuzzy_best | object | 5 |
| ./unresolved/30/fuzzy_best/ratio | number | 0.3404 |
| ./unresolved/30/fuzzy_best/second | number | 0.2609 |
| ./unresolved/30/fuzzy_best/margin | number | 0.0796 |
| ./unresolved/30/fuzzy_best/addr | string | 0x2e7f0 |
| ./unresolved/30/fuzzy_best/ninsn_target | integer | 24 |
| ./unresolved/30/notes | array | 0 |
| ./unresolved/31 | object | 7 |
| ./unresolved/31/names | array | 1 |
| ./unresolved/31/names/0 | string | set_graph_variable |
| ./unresolved/31/base_start | integer | 109816 |
| ./unresolved/31/base_end | integer | 109881 |
| ./unresolved/31/base_insns | integer | 19 |
| ./unresolved/31/exact_candidates | integer | 0 |
| ./unresolved/31/fuzzy_best | object | 5 |
| ./unresolved/31/fuzzy_best/ratio | number | 0.3256 |
| ./unresolved/31/fuzzy_best/second | number | 0.2105 |
| ./unresolved/31/fuzzy_best/margin | number | 0.1151 |
| ./unresolved/31/fuzzy_best/addr | string | 0x2e7f0 |
| ./unresolved/31/fuzzy_best/ninsn_target | integer | 24 |
| ./unresolved/31/notes | array | 0 |
| ./unresolved/32 | object | 7 |
| ./unresolved/32/names | array | 1 |
| ./unresolved/32/names/0 | string | fget_long |
| ./unresolved/32/base_start | integer | 112588 |
| ./unresolved/32/base_end | integer | 112625 |
| ./unresolved/32/base_insns | integer | 17 |
| ./unresolved/32/exact_candidates | integer | 2 |
| ./unresolved/32/fuzzy_best | object | 5 |
| ./unresolved/32/fuzzy_best/ratio | number | 0.3902 |
| ./unresolved/32/fuzzy_best/second | number | 0.2941 |
| ./unresolved/32/fuzzy_best/margin | number | 0.0961 |
| ./unresolved/32/fuzzy_best/addr | string | 0x2e7f0 |
| ./unresolved/32/fuzzy_best/ninsn_target | integer | 24 |
| ./unresolved/32/notes | array | 0 |
| ./unresolved/33 | object | 7 |
| ./unresolved/33/names | array | 1 |
| ./unresolved/33/names/0 | string | run_graph_script |
| ./unresolved/33/base_start | integer | 112752 |
| ./unresolved/33/base_end | integer | 113102 |
| ./unresolved/33/base_insns | integer | 104 |
| ./unresolved/33/exact_candidates | integer | 0 |
| ./unresolved/33/fuzzy_best | object | 5 |
| ./unresolved/33/fuzzy_best/ratio | number | 0.2692 |
| ./unresolved/33/fuzzy_best/second | number | 0.1923 |
| ./unresolved/33/fuzzy_best/margin | number | 0.0769 |
| ./unresolved/33/fuzzy_best/addr | string | 0x301b4 |
| ./unresolved/33/fuzzy_best/ninsn_target | integer | 104 |
| ./unresolved/33/notes | array | 0 |
| ./unresolved/34 | object | 7 |
| ./unresolved/34/names | array | 1 |
| ./unresolved/34/names/0 | string | GameStruct |
| ./unresolved/34/base_start | integer | 147016 |
| ./unresolved/34/base_end | integer | 147040 |
| ./unresolved/34/base_insns | integer | 12 |
| ./unresolved/34/exact_candidates | integer | 3 |
| ./unresolved/34/fuzzy_best | object | 5 |
| ./unresolved/34/fuzzy_best/ratio | integer | 1 |
| ./unresolved/34/fuzzy_best/second | integer | 1 |
| ./unresolved/34/fuzzy_best/margin | integer | 0 |
| ./unresolved/34/fuzzy_best/addr | string | 0x3c370 |
| ./unresolved/34/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/34/notes | array | 1 |
| ./unresolved/34/notes/0 | string | bounds inverted (0x3cd94 > 0x3be90); unbounded fuzzy search |
| ./unresolved/35 | object | 7 |
| ./unresolved/35/names | array | 1 |
| ./unresolved/35/names/0 | string | RoomStatus |
| ./unresolved/35/base_start | integer | 147724 |
| ./unresolved/35/base_end | integer | 147769 |
| ./unresolved/35/base_insns | integer | 12 |
| ./unresolved/35/exact_candidates | integer | 0 |
| ./unresolved/35/fuzzy_best | object | 5 |
| ./unresolved/35/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/35/fuzzy_best/second | number | 0.6667 |
| ./unresolved/35/fuzzy_best/margin | integer | 0 |
| ./unresolved/35/fuzzy_best/addr | string | 0x3c720 |
| ./unresolved/35/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/35/notes | array | 0 |
| ./unresolved/36 | object | 7 |
| ./unresolved/36/names | array | 1 |
| ./unresolved/36/names/0 | string | roomstruct |
| ./unresolved/36/base_start | integer | 150776 |
| ./unresolved/36/base_end | integer | 151267 |
| ./unresolved/36/base_insns | integer | 113 |
| ./unresolved/36/exact_candidates | integer | 0 |
| ./unresolved/36/fuzzy_best | object | 5 |
| ./unresolved/36/fuzzy_best/ratio | number | 0.2212 |
| ./unresolved/36/fuzzy_best/second | null |  |
| ./unresolved/36/fuzzy_best/margin | null |  |
| ./unresolved/36/fuzzy_best/addr | string | 0x3cf00 |
| ./unresolved/36/fuzzy_best/ninsn_target | integer | 113 |
| ./unresolved/36/notes | array | 0 |
| ./unresolved/37 | object | 7 |
| ./unresolved/37/names | array | 1 |
| ./unresolved/37/names/0 | string | fixtoi |
| ./unresolved/37/base_start | integer | 151568 |
| ./unresolved/37/base_end | integer | 151604 |
| ./unresolved/37/base_insns | integer | 17 |
| ./unresolved/37/exact_candidates | integer | 0 |
| ./unresolved/37/fuzzy_best | object | 5 |
| ./unresolved/37/fuzzy_best/ratio | number | 0.5185 |
| ./unresolved/37/fuzzy_best/second | number | 0.5143 |
| ./unresolved/37/fuzzy_best/margin | number | 0.0042 |
| ./unresolved/37/fuzzy_best/addr | string | 0x3de10 |
| ./unresolved/37/fuzzy_best/ninsn_target | integer | 10 |
| ./unresolved/37/notes | array | 0 |
| ./unresolved/38 | object | 7 |
| ./unresolved/38/names | array | 1 |
| ./unresolved/38/names/0 | string | _getpixel |
| ./unresolved/38/base_start | integer | 151608 |
| ./unresolved/38/base_end | integer | 151667 |
| ./unresolved/38/base_insns | integer | 27 |
| ./unresolved/38/exact_candidates | integer | 0 |
| ./unresolved/38/fuzzy_best | object | 5 |
| ./unresolved/38/fuzzy_best/ratio | number | 0.7037 |
| ./unresolved/38/fuzzy_best/second | number | 0.6452 |
| ./unresolved/38/fuzzy_best/margin | number | 0.0585 |
| ./unresolved/38/fuzzy_best/addr | string | 0x3dbd4 |
| ./unresolved/38/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/38/notes | array | 0 |
| ./unresolved/39 | object | 7 |
| ./unresolved/39/names | array | 1 |
| ./unresolved/39/names/0 | string | _putpixel |
| ./unresolved/39/base_start | integer | 151668 |
| ./unresolved/39/base_end | integer | 151722 |
| ./unresolved/39/base_insns | integer | 25 |
| ./unresolved/39/exact_candidates | integer | 0 |
| ./unresolved/39/fuzzy_best | object | 5 |
| ./unresolved/39/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/39/fuzzy_best/second | number | 0.6538 |
| ./unresolved/39/fuzzy_best/margin | number | 0.0128 |
| ./unresolved/39/fuzzy_best/addr | string | 0x3d910 |
| ./unresolved/39/fuzzy_best/ninsn_target | integer | 35 |
| ./unresolved/39/notes | array | 0 |
| ./unresolved/40 | object | 7 |
| ./unresolved/40/names | array | 1 |
| ./unresolved/40/names/0 | string | clear_to_color |
| ./unresolved/40/base_start | integer | 151804 |
| ./unresolved/40/base_end | integer | 151836 |
| ./unresolved/40/base_insns | integer | 19 |
| ./unresolved/40/exact_candidates | integer | 0 |
| ./unresolved/40/fuzzy_best | object | 5 |
| ./unresolved/40/fuzzy_best/ratio | number | 0.4865 |
| ./unresolved/40/fuzzy_best/second | number | 0.4865 |
| ./unresolved/40/fuzzy_best/margin | integer | 0 |
| ./unresolved/40/fuzzy_best/addr | string | 0x3dec8 |
| ./unresolved/40/fuzzy_best/ninsn_target | integer | 18 |
| ./unresolved/40/notes | array | 0 |
| ./unresolved/41 | object | 7 |
| ./unresolved/41/names | array | 1 |
| ./unresolved/41/names/0 | string | draw_sprite |
| ./unresolved/41/base_start | integer | 152104 |
| ./unresolved/41/base_end | integer | 152193 |
| ./unresolved/41/base_insns | integer | 42 |
| ./unresolved/41/exact_candidates | integer | 0 |
| ./unresolved/41/fuzzy_best | object | 5 |
| ./unresolved/41/fuzzy_best/ratio | number | 0.1429 |
| ./unresolved/41/fuzzy_best/second | number | 0.119 |
| ./unresolved/41/fuzzy_best/margin | number | 0.0238 |
| ./unresolved/41/fuzzy_best/addr | string | 0x3e8fc |
| ./unresolved/41/fuzzy_best/ninsn_target | integer | 42 |
| ./unresolved/41/notes | array | 0 |
| ./unresolved/42 | object | 7 |
| ./unresolved/42/names | array | 1 |
| ./unresolved/42/names/0 | string | rectfill |
| ./unresolved/42/base_start | integer | 152196 |
| ./unresolved/42/base_end | integer | 152253 |
| ./unresolved/42/base_insns | integer | 28 |
| ./unresolved/42/exact_candidates | integer | 0 |
| ./unresolved/42/fuzzy_best | object | 5 |
| ./unresolved/42/fuzzy_best/ratio | number | 0.1786 |
| ./unresolved/42/fuzzy_best/second | number | 0.1429 |
| ./unresolved/42/fuzzy_best/margin | number | 0.0357 |
| ./unresolved/42/fuzzy_best/addr | string | 0x3df80 |
| ./unresolved/42/fuzzy_best/ninsn_target | integer | 28 |
| ./unresolved/42/notes | array | 0 |
| ./unresolved/43 | object | 7 |
| ./unresolved/43/names | array | 1 |
| ./unresolved/43/names/0 | string | line |
| ./unresolved/43/base_start | integer | 152256 |
| ./unresolved/43/base_end | integer | 152313 |
| ./unresolved/43/base_insns | integer | 28 |
| ./unresolved/43/exact_candidates | integer | 0 |
| ./unresolved/43/fuzzy_best | object | 5 |
| ./unresolved/43/fuzzy_best/ratio | number | 0.1786 |
| ./unresolved/43/fuzzy_best/second | number | 0.1429 |
| ./unresolved/43/fuzzy_best/margin | number | 0.0357 |
| ./unresolved/43/fuzzy_best/addr | string | 0x3df80 |
| ./unresolved/43/fuzzy_best/ninsn_target | integer | 28 |
| ./unresolved/43/notes | array | 0 |
| ./unresolved/44 | object | 7 |
| ./unresolved/44/names | array | 1 |
| ./unresolved/44/names/0 | string | hline |
| ./unresolved/44/base_start | integer | 152316 |
| ./unresolved/44/base_end | integer | 152370 |
| ./unresolved/44/base_insns | integer | 27 |
| ./unresolved/44/exact_candidates | integer | 0 |
| ./unresolved/44/fuzzy_best | object | 5 |
| ./unresolved/44/fuzzy_best/ratio | number | 0.1852 |
| ./unresolved/44/fuzzy_best/second | number | 0.1481 |
| ./unresolved/44/fuzzy_best/margin | number | 0.037 |
| ./unresolved/44/fuzzy_best/addr | string | 0x3df80 |
| ./unresolved/44/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/44/notes | array | 0 |
| ./unresolved/45 | object | 7 |
| ./unresolved/45/names | array | 1 |
| ./unresolved/45/names/0 | string | putpixel |
| ./unresolved/45/base_start | integer | 152372 |
| ./unresolved/45/base_end | integer | 152423 |
| ./unresolved/45/base_insns | integer | 26 |
| ./unresolved/45/exact_candidates | integer | 0 |
| ./unresolved/45/fuzzy_best | object | 5 |
| ./unresolved/45/fuzzy_best/ratio | number | 0.1923 |
| ./unresolved/45/fuzzy_best/second | number | 0.1538 |
| ./unresolved/45/fuzzy_best/margin | number | 0.0385 |
| ./unresolved/45/fuzzy_best/addr | string | 0x3df80 |
| ./unresolved/45/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/45/notes | array | 0 |
| ./unresolved/46 | object | 7 |
| ./unresolved/46/names | array | 1 |
| ./unresolved/46/names/0 | string | getpixel |
| ./unresolved/46/base_start | integer | 152424 |
| ./unresolved/46/base_end | integer | 152475 |
| ./unresolved/46/base_insns | integer | 27 |
| ./unresolved/46/exact_candidates | integer | 0 |
| ./unresolved/46/fuzzy_best | object | 5 |
| ./unresolved/46/fuzzy_best/ratio | number | 0.1852 |
| ./unresolved/46/fuzzy_best/second | number | 0.1852 |
| ./unresolved/46/fuzzy_best/margin | integer | 0 |
| ./unresolved/46/fuzzy_best/addr | string | 0x3df80 |
| ./unresolved/46/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/46/notes | array | 0 |
| ./unresolved/47 | object | 7 |
| ./unresolved/47/names | array | 1 |
| ./unresolved/47/names/0 | string | introdialog |
| ./unresolved/47/base_start | integer | 164488 |
| ./unresolved/47/base_end | integer | 164837 |
| ./unresolved/47/base_insns | integer | 118 |
| ./unresolved/47/exact_candidates | integer | 0 |
| ./unresolved/47/fuzzy_best | null |  |
| ./unresolved/47/notes | array | 0 |
| ./unresolved/48 | object | 7 |
| ./unresolved/48/names | array | 1 |
| ./unresolved/48/names/0 | string | pressedon |
| ./unresolved/48/base_start | integer | 167624 |
| ./unresolved/48/base_end | integer | 167907 |
| ./unresolved/48/base_insns | integer | 105 |
| ./unresolved/48/exact_candidates | integer | 0 |
| ./unresolved/48/fuzzy_best | null |  |
| ./unresolved/48/notes | array | 0 |
| ./unresolved/49 | object | 7 |
| ./unresolved/49/names | array | 1 |
| ./unresolved/49/names/0 | string | pressedon |
| ./unresolved/49/base_start | integer | 168980 |
| ./unresolved/49/base_end | integer | 169175 |
| ./unresolved/49/base_insns | integer | 75 |
| ./unresolved/49/exact_candidates | integer | 0 |
| ./unresolved/49/fuzzy_best | null |  |
| ./unresolved/49/notes | array | 0 |
| ./unresolved/50 | object | 7 |
| ./unresolved/50/names | array | 1 |
| ./unresolved/50/names/0 | string | init_language_text |
| ./unresolved/50/base_start | integer | 170780 |
| ./unresolved/50/base_end | integer | 171009 |
| ./unresolved/50/base_insns | integer | 70 |
| ./unresolved/50/exact_candidates | integer | 0 |
| ./unresolved/50/fuzzy_best | object | 5 |
| ./unresolved/50/fuzzy_best/ratio | number | 0.2 |
| ./unresolved/50/fuzzy_best/second | null |  |
| ./unresolved/50/fuzzy_best/margin | null |  |
| ./unresolved/50/fuzzy_best/addr | string | 0x41998 |
| ./unresolved/50/fuzzy_best/ninsn_target | integer | 70 |
| ./unresolved/50/notes | array | 0 |
| ./unresolved/51 | object | 7 |
| ./unresolved/51/names | array | 1 |
| ./unresolved/51/names/0 | string | setupmain |
| ./unresolved/51/base_start | integer | 174880 |
| ./unresolved/51/base_end | integer | 176606 |
| ./unresolved/51/base_insns | integer | 500 |
| ./unresolved/51/exact_candidates | integer | 0 |
| ./unresolved/51/fuzzy_best | null |  |
| ./unresolved/51/notes | array | 0 |
| ./unresolved/52 | object | 7 |
| ./unresolved/52/names | array | 1 |
| ./unresolved/52/names/0 | string | GetLanguageString |
| ./unresolved/52/base_start | integer | 178668 |
| ./unresolved/52/base_end | integer | 178748 |
| ./unresolved/52/base_insns | integer | 29 |
| ./unresolved/52/exact_candidates | integer | 0 |
| ./unresolved/52/fuzzy_best | object | 5 |
| ./unresolved/52/fuzzy_best/ratio | number | 0.2414 |
| ./unresolved/52/fuzzy_best/second | number | 0.1724 |
| ./unresolved/52/fuzzy_best/margin | number | 0.069 |
| ./unresolved/52/fuzzy_best/addr | string | 0x4316c |
| ./unresolved/52/fuzzy_best/ninsn_target | integer | 29 |
| ./unresolved/52/notes | array | 0 |
| ./unresolved/53 | object | 7 |
| ./unresolved/53/names | array | 1 |
| ./unresolved/53/names/0 | string | mnewcursor |
| ./unresolved/53/base_start | integer | 256432 |
| ./unresolved/53/base_end | integer | 256474 |
| ./unresolved/53/base_insns | integer | 15 |
| ./unresolved/53/exact_candidates | integer | 0 |
| ./unresolved/53/fuzzy_best | null |  |
| ./unresolved/53/notes | array | 0 |
| ./unresolved/54 | object | 7 |
| ./unresolved/54/names | array | 1 |
| ./unresolved/54/names/0 | string | can_see_from |
| ./unresolved/54/base_start | integer | 260180 |
| ./unresolved/54/base_end | integer | 260273 |
| ./unresolved/54/base_insns | integer | 28 |
| ./unresolved/54/exact_candidates | integer | 0 |
| ./unresolved/54/fuzzy_best | object | 5 |
| ./unresolved/54/fuzzy_best/ratio | number | 0.7576 |
| ./unresolved/54/fuzzy_best/second | number | 0.3571 |
| ./unresolved/54/fuzzy_best/margin | number | 0.4004 |
| ./unresolved/54/fuzzy_best/addr | string | 0x4eef8 |
| ./unresolved/54/fuzzy_best/ninsn_target | integer | 38 |
| ./unresolved/54/notes | array | 0 |
| ./unresolved/55 | object | 7 |
| ./unresolved/55/names | array | 1 |
| ./unresolved/55/names/0 | string | try_this_square |
| ./unresolved/55/base_start | integer | 260936 |
| ./unresolved/55/base_end | integer | 261910 |
| ./unresolved/55/base_insns | integer | 303 |
| ./unresolved/55/exact_candidates | integer | 0 |
| ./unresolved/55/fuzzy_best | object | 5 |
| ./unresolved/55/fuzzy_best/ratio | number | 0.7201 |
| ./unresolved/55/fuzzy_best/second | number | 0.132 |
| ./unresolved/55/fuzzy_best/margin | number | 0.5881 |
| ./unresolved/55/fuzzy_best/addr | string | 0x4f868 |
| ./unresolved/55/fuzzy_best/ninsn_target | integer | 333 |
| ./unresolved/55/notes | array | 0 |
| ./unresolved/56 | object | 7 |
| ./unresolved/56/names | array | 1 |
| ./unresolved/56/names/0 | string | __find_route |
| ./unresolved/56/base_start | integer | 261932 |
| ./unresolved/56/base_end | integer | 262297 |
| ./unresolved/56/base_insns | integer | 118 |
| ./unresolved/56/exact_candidates | integer | 0 |
| ./unresolved/56/fuzzy_best | object | 5 |
| ./unresolved/56/fuzzy_best/ratio | number | 0.6102 |
| ./unresolved/56/fuzzy_best/second | number | 0.2119 |
| ./unresolved/56/fuzzy_best/margin | number | 0.3983 |
| ./unresolved/56/fuzzy_best/addr | string | 0x51c40 |
| ./unresolved/56/fuzzy_best/ninsn_target | integer | 118 |
| ./unresolved/56/notes | array | 0 |
| ./unresolved/57 | object | 7 |
| ./unresolved/57/names | array | 1 |
| ./unresolved/57/names/0 | string | fixtoi |
| ./unresolved/57/base_start | integer | 264712 |
| ./unresolved/57/base_end | integer | 264748 |
| ./unresolved/57/base_insns | integer | 17 |
| ./unresolved/57/exact_candidates | integer | 0 |
| ./unresolved/57/fuzzy_best | object | 5 |
| ./unresolved/57/fuzzy_best/ratio | number | 0.5926 |
| ./unresolved/57/fuzzy_best/second | number | 0.5806 |
| ./unresolved/57/fuzzy_best/margin | number | 0.0119 |
| ./unresolved/57/fuzzy_best/addr | string | 0x52870 |
| ./unresolved/57/fuzzy_best/ninsn_target | integer | 10 |
| ./unresolved/57/notes | array | 0 |
| ./unresolved/58 | object | 7 |
| ./unresolved/58/names | array | 1 |
| ./unresolved/58/names/0 | string | setup_screens |
| ./unresolved/58/base_start | integer | 604780 |
| ./unresolved/58/base_end | integer | 604893 |
| ./unresolved/58/base_insns | integer | 27 |
| ./unresolved/58/exact_candidates | integer | 0 |
| ./unresolved/58/fuzzy_best | object | 5 |
| ./unresolved/58/fuzzy_best/ratio | number | 0.8148 |
| ./unresolved/58/fuzzy_best/second | null |  |
| ./unresolved/58/fuzzy_best/margin | null |  |
| ./unresolved/58/fuzzy_best/addr | string | 0x126938 |
| ./unresolved/58/fuzzy_best/ninsn_target | integer | 27 |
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
| ./unresolved/59/notes/0 | string | bounds inverted (0x12e792 > 0x129760); unbounded fuzzy search |
| ./unresolved/60 | object | 7 |
| ./unresolved/60/names | array | 1 |
| ./unresolved/60/names/0 | string | strtok |
| ./unresolved/60/base_start | integer | 633400 |
| ./unresolved/60/base_end | integer | 633531 |
| ./unresolved/60/base_insns | integer | 67 |
| ./unresolved/60/exact_candidates | integer | 0 |
| ./unresolved/60/fuzzy_best | null |  |
| ./unresolved/60/notes | array | 0 |
| ./entries | array | 773 |
| ./entries/0 | object | 17 |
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
| ./entries/0/origin_version | string | 2.06 |
| ./entries/0/match | string | exact |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/1 | object | 17 |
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
| ./entries/1/origin_version | string | 2.06 |
| ./entries/1/match | string | exact |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/2 | object | 17 |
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
| ./entries/2/origin_version | string | 2.06 |
| ./entries/2/match | string | exact |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/3 | object | 17 |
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
| ./entries/3/origin_version | string | 2.06 |
| ./entries/3/match | string | exact |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/4 | object | 17 |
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
| ./entries/4/origin_version | string | 2.06 |
| ./entries/4/match | string | exact |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/5 | object | 17 |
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
| ./entries/5/origin_version | string | 2.06 |
| ./entries/5/match | string | exact |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/6 | object | 17 |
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
| ./entries/6/origin_version | string | 2.06 |
| ./entries/6/match | string | exact |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/7 | object | 17 |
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
| ./entries/7/origin_version | string | 2.06 |
| ./entries/7/match | string | exact |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/8 | object | 17 |
| ./entries/8/name | string | wloadsprites |
| ./entries/8/start | integer | 6556 |
| ./entries/8/end | integer | 7225 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.20 |
| ./entries/8/method | string | fuzzy |
| ./entries/8/quality | number | 0.9259 |
| ./entries/8/exact | boolean | false |
| ./entries/8/base_start | integer | 6496 |
| ./entries/8/base_end | integer | 7165 |
| ./entries/8/base_insns | integer | 216 |
| ./entries/8/target_insns | integer | 216 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/8/origin_version | string | 2.06 |
| ./entries/8/match | string | fuzzy |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/9 | object | 17 |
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
| ./entries/9/origin_version | string | 2.06 |
| ./entries/9/match | string | exact |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/10 | object | 17 |
| ./entries/10/name | string | wsavesprites |
| ./entries/10/start | integer | 7344 |
| ./entries/10/end | integer | 7881 |
| ./entries/10/kind | string | transferred |
| ./entries/10/source_version | string | 2.20 |
| ./entries/10/method | string | fuzzy |
| ./entries/10/quality | number | 0.8483 |
| ./entries/10/exact | boolean | false |
| ./entries/10/base_start | integer | 7284 |
| ./entries/10/base_end | integer | 7825 |
| ./entries/10/base_insns | integer | 179 |
| ./entries/10/target_insns | integer | 177 |
| ./entries/10/export_name_of_target | null |  |
| ./entries/10/note | string | best similarity over ret-bounded windows at function starts (margin 0.7028) |
| ./entries/10/origin_version | string | 2.06 |
| ./entries/10/match | string | fuzzy |
| ./entries/10/boundary_source | string | matched instruction window |
| ./entries/11 | object | 17 |
| ./entries/11/name | string | wputblock |
| ./entries/11/start | integer | 7920 |
| ./entries/11/end | integer | 8004 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.20 |
| ./entries/11/method | string | exact |
| ./entries/11/quality | integer | 1 |
| ./entries/11/exact | boolean | true |
| ./entries/11/base_start | integer | 9160 |
| ./entries/11/base_end | integer | 9244 |
| ./entries/11/base_insns | integer | 36 |
| ./entries/11/target_insns | integer | 36 |
| ./entries/11/export_name_of_target | null |  |
| ./entries/11/note | string |  |
| ./entries/11/origin_version | string | 2.06 |
| ./entries/11/match | string | exact |
| ./entries/11/boundary_source | string | matched instruction window |
| ./entries/12 | object | 21 |
| ./entries/12/name | string | __my_wbutt_body_2030 |
| ./entries/12/start | integer | 8240 |
| ./entries/12/end | integer | 8261 |
| ./entries/12/kind | string | hidden-body |
| ./entries/12/source_version | string | 2.50 |
| ./entries/12/method | string | hidden-body audit |
| ./entries/12/quality | integer | 1 |
| ./entries/12/exact | null |  |
| ./entries/12/target_insns | integer | 9 |
| ./entries/12/wrapper | string | __my_wbutt |
| ./entries/12/wrapper_names | array | 1 |
| ./entries/12/wrapper_names/0 | string | __my_wbutt |
| ./entries/12/wrapper_ranges | array | 1 |
| ./entries/12/wrapper_ranges/0 | string | 256528-256624 |
| ./entries/12/callee_address | integer | 8240 |
| ./entries/12/instruction_count | integer | 9 |
| ./entries/12/instruction_count_norm | integer | 9 |
| ./entries/12/export_name_of_target | null |  |
| ./entries/12/note | string | internal callee body of wrapper __my_wbutt (256528-256624); callee address 8240 (0x2030); 9 instructions (9 normalised); no COFF export - the wrapper is the export |
| ./entries/12/origin_version | string | 2.50 |
| ./entries/12/match | string | hidden-body |
| ./entries/12/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/12/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/13 | object | 18 |
| ./entries/13/name | string | printchar |
| ./entries/13/start | integer | 9036 |
| ./entries/13/end | integer | 9578 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.20 |
| ./entries/13/method | string | fuzzy |
| ./entries/13/quality | number | 0.9357 |
| ./entries/13/exact | boolean | false |
| ./entries/13/base_start | integer | 8152 |
| ./entries/13/base_end | integer | 8559 |
| ./entries/13/base_insns | integer | 140 |
| ./entries/13/target_insns | integer | 140 |
| ./entries/13/export_name_of_target | null |  |
| ./entries/13/note | string | best similarity over ret-bounded windows at function starts (margin 0.8143); end corrected 24e3 -> 256a (base end was 'add') |
| ./entries/13/origin_version | string | 2.06 |
| ./entries/13/match | string | fuzzy |
| ./entries/13/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/13/boundary_correction | object | 3 |
| ./entries/13/boundary_correction/from | integer | 9443 |
| ./entries/13/boundary_correction/to | integer | 9578 |
| ./entries/13/boundary_correction/reason | string | base boundary ended on 'add' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/14 | object | 17 |
| ./entries/14/name | string | wgettextheight |
| ./entries/14/start | integer | 9756 |
| ./entries/14/end | integer | 9945 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.20 |
| ./entries/14/method | string | fuzzy |
| ./entries/14/quality | number | 0.8522 |
| ./entries/14/exact | boolean | false |
| ./entries/14/base_start | integer | 8832 |
| ./entries/14/base_end | integer | 8980 |
| ./entries/14/base_insns | integer | 50 |
| ./entries/14/target_insns | integer | 65 |
| ./entries/14/export_name_of_target | null |  |
| ./entries/14/note | string | best similarity over ret-bounded windows at function starts (margin 0.1134) |
| ./entries/14/origin_version | string | 2.06 |
| ./entries/14/match | string | fuzzy |
| ./entries/14/boundary_source | string | matched instruction window |
| ./entries/15 | object | 21 |
| ./entries/15/name | string | wgtprintf_body |
| ./entries/15/start | integer | 9948 |
| ./entries/15/end | integer | 10109 |
| ./entries/15/kind | string | hidden-body |
| ./entries/15/source_version | string | 2.50 |
| ./entries/15/method | string | hidden-body audit |
| ./entries/15/quality | integer | 1 |
| ./entries/15/exact | null |  |
| ./entries/15/target_insns | integer | 61 |
| ./entries/15/wrapper | string | wgtprintf |
| ./entries/15/wrapper_names | array | 1 |
| ./entries/15/wrapper_names/0 | string | wgtprintf |
| ./entries/15/wrapper_ranges | array | 1 |
| ./entries/15/wrapper_ranges/0 | string | 10112-10184 |
| ./entries/15/callee_address | integer | 9948 |
| ./entries/15/instruction_count | integer | 62 |
| ./entries/15/instruction_count_norm | integer | 61 |
| ./entries/15/export_name_of_target | null |  |
| ./entries/15/note | string | internal callee body of wrapper wgtprintf (10112-10184); callee address 9948 (0x26dc); 62 instructions (61 normalised); no COFF export - the wrapper is the export |
| ./entries/15/origin_version | string | 2.50 |
| ./entries/15/match | string | hidden-body |
| ./entries/15/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/15/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/16 | object | 17 |
| ./entries/16/name | string | wgtprintf |
| ./entries/16/start | integer | 10112 |
| ./entries/16/end | integer | 10184 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.20 |
| ./entries/16/method | string | exact |
| ./entries/16/quality | integer | 1 |
| ./entries/16/exact | boolean | true |
| ./entries/16/base_start | integer | 9084 |
| ./entries/16/base_end | integer | 9156 |
| ./entries/16/base_insns | integer | 25 |
| ./entries/16/target_insns | integer | 25 |
| ./entries/16/export_name_of_target | null |  |
| ./entries/16/note | string |  |
| ./entries/16/origin_version | string | 2.06 |
| ./entries/16/match | string | exact |
| ./entries/16/boundary_source | string | matched instruction window |
| ./entries/17 | object | 21 |
| ./entries/17/name | string | RawClearScreen_body_284c |
| ./entries/17/start | integer | 10316 |
| ./entries/17/end | integer | 10349 |
| ./entries/17/kind | string | hidden-body |
| ./entries/17/source_version | string | 2.50 |
| ./entries/17/method | string | hidden-body audit |
| ./entries/17/quality | integer | 1 |
| ./entries/17/exact | null |  |
| ./entries/17/target_insns | integer | 15 |
| ./entries/17/wrapper | string | RawClearScreen |
| ./entries/17/wrapper_names | array | 2 |
| ./entries/17/wrapper_names/0 | string | RawClearScreen |
| ./entries/17/wrapper_names/1 | string | RawSetColor |
| ./entries/17/wrapper_ranges | array | 2 |
| ./entries/17/wrapper_ranges/0 | string | 142924-142994 |
| ./entries/17/wrapper_ranges/1 | string | 142996-143019 |
| ./entries/17/callee_address | integer | 10316 |
| ./entries/17/instruction_count | integer | 15 |
| ./entries/17/instruction_count_norm | integer | 15 |
| ./entries/17/export_name_of_target | null |  |
| ./entries/17/note | string | internal callee body of wrapper RawClearScreen (142924-142994, 142996-143019); callee address 10316 (0x284c); 15 instructions (15 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: RawClearScreen, RawSetColor |
| ./entries/17/origin_version | string | 2.50 |
| ./entries/17/match | string | hidden-body |
| ./entries/17/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/17/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/18 | object | 17 |
| ./entries/18/name | string | wremap |
| ./entries/18/start | integer | 10352 |
| ./entries/18/end | integer | 10903 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.20 |
| ./entries/18/method | string | exact |
| ./entries/18/quality | integer | 1 |
| ./entries/18/exact | boolean | true |
| ./entries/18/base_start | integer | 9528 |
| ./entries/18/base_end | integer | 10079 |
| ./entries/18/base_insns | integer | 121 |
| ./entries/18/target_insns | integer | 121 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string |  |
| ./entries/18/origin_version | string | 2.06 |
| ./entries/18/match | string | exact |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/19 | object | 17 |
| ./entries/19/name | string | wremapall |
| ./entries/19/start | integer | 10904 |
| ./entries/19/end | integer | 10940 |
| ./entries/19/kind | string | transferred |
| ./entries/19/source_version | string | 2.20 |
| ./entries/19/method | string | exact |
| ./entries/19/quality | integer | 1 |
| ./entries/19/exact | boolean | true |
| ./entries/19/base_start | integer | 10080 |
| ./entries/19/base_end | integer | 10116 |
| ./entries/19/base_insns | integer | 14 |
| ./entries/19/target_insns | integer | 14 |
| ./entries/19/export_name_of_target | null |  |
| ./entries/19/note | string |  |
| ./entries/19/origin_version | string | 2.06 |
| ./entries/19/match | string | exact |
| ./entries/19/boundary_source | string | matched instruction window |
| ./entries/20 | object | 17 |
| ./entries/20/name | string | readheader |
| ./entries/20/start | integer | 10944 |
| ./entries/20/end | integer | 10948 |
| ./entries/20/kind | string | transferred |
| ./entries/20/source_version | string | 2.20 |
| ./entries/20/method | string | exact-order |
| ./entries/20/quality | integer | 1 |
| ./entries/20/exact | boolean | true |
| ./entries/20/base_start | integer | 10120 |
| ./entries/20/base_end | integer | 10124 |
| ./entries/20/base_insns | integer | 4 |
| ./entries/20/target_insns | integer | 4 |
| ./entries/20/export_name_of_target | null |  |
| ./entries/20/note | string | order-preserving within anchored interval |
| ./entries/20/origin_version | string | 2.06 |
| ./entries/20/match | string | exact |
| ./entries/20/boundary_source | string | matched instruction window |
| ./entries/21 | object | 17 |
| ./entries/21/name | string | checkpassword |
| ./entries/21/start | integer | 10960 |
| ./entries/21/end | integer | 10969 |
| ./entries/21/kind | string | transferred |
| ./entries/21/source_version | string | 2.20 |
| ./entries/21/method | string | exact |
| ./entries/21/quality | integer | 1 |
| ./entries/21/exact | boolean | true |
| ./entries/21/base_start | integer | 10136 |
| ./entries/21/base_end | integer | 10145 |
| ./entries/21/base_insns | integer | 7 |
| ./entries/21/target_insns | integer | 7 |
| ./entries/21/export_name_of_target | null |  |
| ./entries/21/note | string |  |
| ./entries/21/origin_version | string | 2.06 |
| ./entries/21/match | string | exact |
| ./entries/21/boundary_source | string | matched instruction window |
| ./entries/22 | object | 17 |
| ./entries/22/name | string | wtimer |
| ./entries/22/start | integer | 10972 |
| ./entries/22/end | integer | 11210 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.20 |
| ./entries/22/method | string | exact |
| ./entries/22/quality | integer | 1 |
| ./entries/22/exact | boolean | true |
| ./entries/22/base_start | integer | 10148 |
| ./entries/22/base_end | integer | 10386 |
| ./entries/22/base_insns | integer | 88 |
| ./entries/22/target_insns | integer | 88 |
| ./entries/22/export_name_of_target | null |  |
| ./entries/22/note | string |  |
| ./entries/22/origin_version | string | 2.06 |
| ./entries/22/match | string | exact |
| ./entries/22/boundary_source | string | matched instruction window |
| ./entries/23 | object | 17 |
| ./entries/23/name | string | wcopyscreen |
| ./entries/23/start | integer | 11212 |
| ./entries/23/end | integer | 11300 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.20 |
| ./entries/23/method | string | exact |
| ./entries/23/quality | integer | 1 |
| ./entries/23/exact | boolean | true |
| ./entries/23/base_start | integer | 10388 |
| ./entries/23/base_end | integer | 10476 |
| ./entries/23/base_insns | integer | 36 |
| ./entries/23/target_insns | integer | 36 |
| ./entries/23/export_name_of_target | null |  |
| ./entries/23/note | string |  |
| ./entries/23/origin_version | string | 2.06 |
| ./entries/23/match | string | exact |
| ./entries/23/boundary_source | string | matched instruction window |
| ./entries/24 | object | 21 |
| ./entries/24/name | string | do_corner_body_2dd8 |
| ./entries/24/start | integer | 11736 |
| ./entries/24/end | integer | 12146 |
| ./entries/24/kind | string | hidden-body |
| ./entries/24/source_version | string | 2.50 |
| ./entries/24/method | string | hidden-body audit |
| ./entries/24/quality | integer | 1 |
| ./entries/24/exact | null |  |
| ./entries/24/target_insns | integer | 114 |
| ./entries/24/wrapper | string | do_corner |
| ./entries/24/wrapper_names | array | 1 |
| ./entries/24/wrapper_names/0 | string | do_corner |
| ./entries/24/wrapper_ranges | array | 1 |
| ./entries/24/wrapper_ranges/0 | string | 126504-126619 |
| ./entries/24/callee_address | integer | 11736 |
| ./entries/24/instruction_count | integer | 116 |
| ./entries/24/instruction_count_norm | integer | 114 |
| ./entries/24/export_name_of_target | null |  |
| ./entries/24/note | string | internal callee body of wrapper do_corner (126504-126619); callee address 11736 (0x2dd8); 116 instructions (114 normalised); no COFF export - the wrapper is the export |
| ./entries/24/origin_version | string | 2.50 |
| ./entries/24/match | string | hidden-body |
| ./entries/24/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/24/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/25 | object | 21 |
| ./entries/25/name | string | ChangeCursorGraphic_body |
| ./entries/25/start | integer | 12352 |
| ./entries/25/end | integer | 12440 |
| ./entries/25/kind | string | hidden-body |
| ./entries/25/source_version | string | 2.50 |
| ./entries/25/method | string | hidden-body audit |
| ./entries/25/quality | integer | 1 |
| ./entries/25/exact | null |  |
| ./entries/25/target_insns | integer | 31 |
| ./entries/25/wrapper | string | ChangeCursorGraphic |
| ./entries/25/wrapper_names | array | 1 |
| ./entries/25/wrapper_names/0 | string | ChangeCursorGraphic |
| ./entries/25/wrapper_ranges | array | 1 |
| ./entries/25/wrapper_ranges/0 | string | 82052-82157 |
| ./entries/25/callee_address | integer | 12352 |
| ./entries/25/instruction_count | integer | 32 |
| ./entries/25/instruction_count_norm | integer | 31 |
| ./entries/25/export_name_of_target | null |  |
| ./entries/25/note | string | internal callee body of wrapper ChangeCursorGraphic (82052-82157); callee address 12352 (0x3040); 32 instructions (31 normalised); no COFF export - the wrapper is the export |
| ./entries/25/origin_version | string | 2.50 |
| ./entries/25/match | string | hidden-body |
| ./entries/25/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/25/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/26 | object | 17 |
| ./entries/26/name | string | cpackbitl |
| ./entries/26/start | integer | 13828 |
| ./entries/26/end | integer | 14220 |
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
| ./entries/26/origin_version | string | 2.06 |
| ./entries/26/match | string | exact |
| ./entries/26/boundary_source | string | matched instruction window |
| ./entries/27 | object | 17 |
| ./entries/27/name | string | csavecompressed |
| ./entries/27/start | integer | 14228 |
| ./entries/27/end | integer | 14703 |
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
| ./entries/27/origin_version | string | 2.06 |
| ./entries/27/match | string | exact |
| ./entries/27/boundary_source | string | matched instruction window |
| ./entries/28 | object | 17 |
| ./entries/28/name | string | cunpackbitl |
| ./entries/28/start | integer | 14704 |
| ./entries/28/end | integer | 14982 |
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
| ./entries/28/origin_version | string | 2.06 |
| ./entries/28/match | string | fuzzy |
| ./entries/28/boundary_source | string | matched instruction window |
| ./entries/29 | object | 17 |
| ./entries/29/name | string | fputstring |
| ./entries/29/start | integer | 15400 |
| ./entries/29/end | integer | 15475 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.20 |
| ./entries/29/method | string | fuzzy |
| ./entries/29/quality | number | 0.9062 |
| ./entries/29/exact | boolean | false |
| ./entries/29/base_start | integer | 12268 |
| ./entries/29/base_end | integer | 12343 |
| ./entries/29/base_insns | integer | 29 |
| ./entries/29/target_insns | integer | 35 |
| ./entries/29/export_name_of_target | null |  |
| ./entries/29/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/29/origin_version | string | 2.06 |
| ./entries/29/match | string | fuzzy |
| ./entries/29/boundary_source | string | matched instruction window |
| ./entries/30 | object | 17 |
| ./entries/30/name | string | fgetstring |
| ./entries/30/start | integer | 15476 |
| ./entries/30/end | integer | 15557 |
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
| ./entries/30/origin_version | string | 2.06 |
| ./entries/30/match | string | exact |
| ./entries/30/boundary_source | string | matched instruction window |
| ./entries/31 | object | 17 |
| ./entries/31/name | string | freemessage |
| ./entries/31/start | integer | 19688 |
| ./entries/31/end | integer | 19788 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.20 |
| ./entries/31/method | string | fuzzy |
| ./entries/31/quality | number | 0.8387 |
| ./entries/31/exact | boolean | false |
| ./entries/31/base_start | integer | 12664 |
| ./entries/31/base_end | integer | 12756 |
| ./entries/31/base_insns | integer | 29 |
| ./entries/31/target_insns | integer | 33 |
| ./entries/31/export_name_of_target | null |  |
| ./entries/31/note | string | best similarity over ret-bounded windows at function starts (margin 0.4329) |
| ./entries/31/origin_version | string | 2.06 |
| ./entries/31/match | string | fuzzy |
| ./entries/31/boundary_source | string | matched instruction window |
| ./entries/32 | object | 17 |
| ./entries/32/name | string | savecompressed_allegro |
| ./entries/32/start | integer | 20868 |
| ./entries/32/end | integer | 21021 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.20 |
| ./entries/32/method | string | exact |
| ./entries/32/quality | integer | 1 |
| ./entries/32/exact | boolean | true |
| ./entries/32/base_start | integer | 13716 |
| ./entries/32/base_end | integer | 13869 |
| ./entries/32/base_insns | integer | 58 |
| ./entries/32/target_insns | integer | 58 |
| ./entries/32/export_name_of_target | null |  |
| ./entries/32/note | string |  |
| ./entries/32/origin_version | string | 2.06 |
| ./entries/32/match | string | exact |
| ./entries/32/boundary_source | string | matched instruction window |
| ./entries/33 | object | 17 |
| ./entries/33/name | string | decrypt_text |
| ./entries/33/start | integer | 21320 |
| ./entries/33/end | integer | 21412 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.20 |
| ./entries/33/method | string | exact |
| ./entries/33/quality | integer | 1 |
| ./entries/33/exact | boolean | true |
| ./entries/33/base_start | integer | 14096 |
| ./entries/33/base_end | integer | 14188 |
| ./entries/33/base_insns | integer | 34 |
| ./entries/33/target_insns | integer | 34 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string |  |
| ./entries/33/origin_version | string | 2.06 |
| ./entries/33/match | string | exact |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/34 | object | 17 |
| ./entries/34/name | string | freadmissout |
| ./entries/34/start | integer | 21624 |
| ./entries/34/end | integer | 21693 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.20 |
| ./entries/34/method | string | exact |
| ./entries/34/quality | integer | 1 |
| ./entries/34/exact | boolean | true |
| ./entries/34/base_start | integer | 14264 |
| ./entries/34/base_end | integer | 14333 |
| ./entries/34/base_insns | integer | 27 |
| ./entries/34/target_insns | integer | 27 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string |  |
| ./entries/34/origin_version | string | 2.06 |
| ./entries/34/match | string | exact |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/35 | object | 17 |
| ./entries/35/name | string | add_to_eventblock |
| ./entries/35/start | integer | 21696 |
| ./entries/35/end | integer | 21863 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.20 |
| ./entries/35/method | string | exact |
| ./entries/35/quality | integer | 1 |
| ./entries/35/exact | boolean | true |
| ./entries/35/base_start | integer | 14336 |
| ./entries/35/base_end | integer | 14503 |
| ./entries/35/base_insns | integer | 44 |
| ./entries/35/target_insns | integer | 44 |
| ./entries/35/export_name_of_target | null |  |
| ./entries/35/note | string |  |
| ./entries/35/origin_version | string | 2.06 |
| ./entries/35/match | string | exact |
| ./entries/35/boundary_source | string | matched instruction window |
| ./entries/36 | object | 17 |
| ./entries/36/name | string | INIeof |
| ./entries/36/start | integer | 32100 |
| ./entries/36/end | integer | 32129 |
| ./entries/36/kind | string | transferred |
| ./entries/36/source_version | string | 2.20 |
| ./entries/36/method | string | exact |
| ./entries/36/quality | integer | 1 |
| ./entries/36/exact | boolean | true |
| ./entries/36/base_start | integer | 24336 |
| ./entries/36/base_end | integer | 24365 |
| ./entries/36/base_insns | integer | 12 |
| ./entries/36/target_insns | integer | 12 |
| ./entries/36/export_name_of_target | null |  |
| ./entries/36/note | string |  |
| ./entries/36/origin_version | string | 2.06 |
| ./entries/36/match | string | exact |
| ./entries/36/boundary_source | string | matched instruction window |
| ./entries/37 | object | 17 |
| ./entries/37/name | string | INIreadchar |
| ./entries/37/start | integer | 32132 |
| ./entries/37/end | integer | 32161 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.20 |
| ./entries/37/method | string | exact |
| ./entries/37/quality | integer | 1 |
| ./entries/37/exact | boolean | true |
| ./entries/37/base_start | integer | 24368 |
| ./entries/37/base_end | integer | 24397 |
| ./entries/37/base_insns | integer | 13 |
| ./entries/37/target_insns | integer | 13 |
| ./entries/37/export_name_of_target | null |  |
| ./entries/37/note | string |  |
| ./entries/37/origin_version | string | 2.06 |
| ./entries/37/match | string | exact |
| ./entries/37/boundary_source | string | matched instruction window |
| ./entries/38 | object | 17 |
| ./entries/38/name | string | INIreaditem |
| ./entries/38/start | integer | 32164 |
| ./entries/38/end | integer | 33320 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.20 |
| ./entries/38/method | string | exact |
| ./entries/38/quality | integer | 1 |
| ./entries/38/exact | boolean | true |
| ./entries/38/base_start | integer | 24400 |
| ./entries/38/base_end | integer | 25556 |
| ./entries/38/base_insns | integer | 405 |
| ./entries/38/target_insns | integer | 405 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string |  |
| ./entries/38/origin_version | string | 2.06 |
| ./entries/38/match | string | exact |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/39 | object | 17 |
| ./entries/39/name | string | INIreadint |
| ./entries/39/start | integer | 33324 |
| ./entries/39/end | integer | 33409 |
| ./entries/39/kind | string | transferred |
| ./entries/39/source_version | string | 2.20 |
| ./entries/39/method | string | exact |
| ./entries/39/quality | integer | 1 |
| ./entries/39/exact | boolean | true |
| ./entries/39/base_start | integer | 25560 |
| ./entries/39/base_end | integer | 25645 |
| ./entries/39/base_insns | integer | 34 |
| ./entries/39/target_insns | integer | 34 |
| ./entries/39/export_name_of_target | null |  |
| ./entries/39/note | string |  |
| ./entries/39/origin_version | string | 2.06 |
| ./entries/39/match | string | exact |
| ./entries/39/boundary_source | string | matched instruction window |
| ./entries/40 | object | 17 |
| ./entries/40/name | string | INIgetdirec |
| ./entries/40/start | integer | 33412 |
| ./entries/40/end | integer | 33549 |
| ./entries/40/kind | string | transferred |
| ./entries/40/source_version | string | 2.20 |
| ./entries/40/method | string | exact |
| ./entries/40/quality | integer | 1 |
| ./entries/40/exact | boolean | true |
| ./entries/40/base_start | integer | 25648 |
| ./entries/40/base_end | integer | 25785 |
| ./entries/40/base_insns | integer | 54 |
| ./entries/40/target_insns | integer | 54 |
| ./entries/40/export_name_of_target | null |  |
| ./entries/40/note | string |  |
| ./entries/40/origin_version | string | 2.06 |
| ./entries/40/match | string | exact |
| ./entries/40/boundary_source | string | matched instruction window |
| ./entries/41 | object | 21 |
| ./entries/41/name | string | ListBoxAdd_body |
| ./entries/41/start | integer | 37648 |
| ./entries/41/end | integer | 37788 |
| ./entries/41/kind | string | hidden-body |
| ./entries/41/source_version | string | 2.50 |
| ./entries/41/method | string | hidden-body audit |
| ./entries/41/quality | integer | 1 |
| ./entries/41/exact | null |  |
| ./entries/41/target_insns | integer | 42 |
| ./entries/41/wrapper | string | ListBoxAdd |
| ./entries/41/wrapper_names | array | 1 |
| ./entries/41/wrapper_names/0 | string | ListBoxAdd |
| ./entries/41/wrapper_ranges | array | 1 |
| ./entries/41/wrapper_ranges/0 | string | 172632-172695 |
| ./entries/41/callee_address | integer | 37648 |
| ./entries/41/instruction_count | integer | 42 |
| ./entries/41/instruction_count_norm | integer | 42 |
| ./entries/41/export_name_of_target | null |  |
| ./entries/41/note | string | internal callee body of wrapper ListBoxAdd (172632-172695); callee address 37648 (0x9310); 42 instructions (42 normalised); no COFF export - the wrapper is the export |
| ./entries/41/origin_version | string | 2.50 |
| ./entries/41/match | string | hidden-body |
| ./entries/41/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/41/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/42 | object | 21 |
| ./entries/42/name | string | ListBoxClear_body_93a0 |
| ./entries/42/start | integer | 37792 |
| ./entries/42/end | integer | 37900 |
| ./entries/42/kind | string | hidden-body |
| ./entries/42/source_version | string | 2.50 |
| ./entries/42/method | string | hidden-body audit |
| ./entries/42/quality | integer | 1 |
| ./entries/42/exact | null |  |
| ./entries/42/target_insns | integer | 28 |
| ./entries/42/wrapper | string | ListBoxClear |
| ./entries/42/wrapper_names | array | 1 |
| ./entries/42/wrapper_names/0 | string | ListBoxClear |
| ./entries/42/wrapper_ranges | array | 1 |
| ./entries/42/wrapper_ranges/0 | string | 172540-172580 |
| ./entries/42/callee_address | integer | 37792 |
| ./entries/42/instruction_count | integer | 28 |
| ./entries/42/instruction_count_norm | integer | 28 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string | internal callee body of wrapper ListBoxClear (172540-172580); callee address 37792 (0x93a0); 28 instructions (28 normalised); no COFF export - the wrapper is the export |
| ./entries/42/origin_version | string | 2.50 |
| ./entries/42/match | string | hidden-body |
| ./entries/42/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/42/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/43 | object | 21 |
| ./entries/43/name | string | RawRestoreScreen_body |
| ./entries/43/start | integer | 46656 |
| ./entries/43/end | integer | 46831 |
| ./entries/43/kind | string | hidden-body |
| ./entries/43/source_version | string | 2.50 |
| ./entries/43/method | string | hidden-body audit |
| ./entries/43/quality | integer | 1 |
| ./entries/43/exact | null |  |
| ./entries/43/target_insns | integer | 43 |
| ./entries/43/wrapper | string | RawRestoreScreen |
| ./entries/43/wrapper_names | array | 1 |
| ./entries/43/wrapper_names/0 | string | RawRestoreScreen |
| ./entries/43/wrapper_ranges | array | 1 |
| ./entries/43/wrapper_ranges/0 | string | 142820-142921 |
| ./entries/43/callee_address | integer | 46656 |
| ./entries/43/instruction_count | integer | 44 |
| ./entries/43/instruction_count_norm | integer | 43 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string | internal callee body of wrapper RawRestoreScreen (142820-142921); callee address 46656 (0xb640); 44 instructions (43 normalised); no COFF export - the wrapper is the export |
| ./entries/43/origin_version | string | 2.50 |
| ./entries/43/match | string | hidden-body |
| ./entries/43/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/43/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/44 | object | 21 |
| ./entries/44/name | string | SetSoundVolume_body |
| ./entries/44/start | integer | 50316 |
| ./entries/44/end | integer | 50679 |
| ./entries/44/kind | string | hidden-body |
| ./entries/44/source_version | string | 2.50 |
| ./entries/44/method | string | hidden-body audit |
| ./entries/44/quality | integer | 1 |
| ./entries/44/exact | null |  |
| ./entries/44/target_insns | integer | 118 |
| ./entries/44/wrapper | string | SetSoundVolume |
| ./entries/44/wrapper_names | array | 1 |
| ./entries/44/wrapper_names/0 | string | SetSoundVolume |
| ./entries/44/wrapper_ranges | array | 1 |
| ./entries/44/wrapper_ranges/0 | string | 164692-164800 |
| ./entries/44/callee_address | integer | 50316 |
| ./entries/44/instruction_count | integer | 118 |
| ./entries/44/instruction_count_norm | integer | 118 |
| ./entries/44/export_name_of_target | null |  |
| ./entries/44/note | string | internal callee body of wrapper SetSoundVolume (164692-164800); callee address 50316 (0xc48c); 118 instructions (118 normalised); no COFF export - the wrapper is the export |
| ./entries/44/origin_version | string | 2.50 |
| ./entries/44/match | string | hidden-body |
| ./entries/44/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/44/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/45 | object | 12 |
| ./entries/45/name | string | StopAmbientSound |
| ./entries/45/start | integer | 50716 |
| ./entries/45/end | integer | 50810 |
| ./entries/45/kind | string | export-boundary |
| ./entries/45/source_version | string | 2.50 |
| ./entries/45/method | string | export-boundary |
| ./entries/45/quality | null |  |
| ./entries/45/exact | null |  |
| ./entries/45/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/45/origin_version | string | 2.50 |
| ./entries/45/match | string | export |
| ./entries/45/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/46 | object | 12 |
| ./entries/46/name | string | PlayAmbientSound |
| ./entries/46/start | integer | 50960 |
| ./entries/46/end | integer | 51325 |
| ./entries/46/kind | string | export-boundary |
| ./entries/46/source_version | string | 2.50 |
| ./entries/46/method | string | export-boundary |
| ./entries/46/quality | null |  |
| ./entries/46/exact | null |  |
| ./entries/46/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/46/origin_version | string | 2.50 |
| ./entries/46/match | string | export |
| ./entries/46/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/47 | object | 17 |
| ./entries/47/name | string | RestartGame |
| ./entries/47/start | integer | 51940 |
| ./entries/47/end | integer | 52046 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.20 |
| ./entries/47/method | string | export-anchor-fuzzy |
| ./entries/47/quality | number | 0.9714 |
| ./entries/47/exact | boolean | false |
| ./entries/47/base_start | integer | 27488 |
| ./entries/47/base_end | integer | 27594 |
| ./entries/47/base_insns | integer | 35 |
| ./entries/47/target_insns | integer | 35 |
| ./entries/47/export_name_of_target | string | RestartGame |
| ./entries/47/note | string | base export RestartGame -> target 0xcae4; end by next-prologue+last-ret |
| ./entries/47/origin_version | string | 2.07 |
| ./entries/47/match | string | fuzzy |
| ./entries/47/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/48 | object | 17 |
| ./entries/48/name | string | UpdatePalette |
| ./entries/48/start | integer | 52048 |
| ./entries/48/end | integer | 52074 |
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
| ./entries/48/note | string | base export UpdatePalette -> target 0xcb50; end by next-prologue+last-ret |
| ./entries/48/origin_version | string | 2.20 |
| ./entries/48/match | string | exact |
| ./entries/48/boundary_source | string | matched instruction window |
| ./entries/49 | object | 17 |
| ./entries/49/name | string | setpal |
| ./entries/49/start | integer | 52048 |
| ./entries/49/end | integer | 52074 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.20 |
| ./entries/49/method | string | export-anchor-exact |
| ./entries/49/quality | integer | 1 |
| ./entries/49/exact | boolean | true |
| ./entries/49/base_start | integer | 27596 |
| ./entries/49/base_end | integer | 27622 |
| ./entries/49/base_insns | integer | 10 |
| ./entries/49/target_insns | integer | 10 |
| ./entries/49/export_name_of_target | string | UpdatePalette |
| ./entries/49/note | string | base export UpdatePalette -> target 0xcb50; end by next-prologue+last-ret |
| ./entries/49/origin_version | string | 2.06 |
| ./entries/49/match | string | exact |
| ./entries/49/boundary_source | string | matched instruction window |
| ./entries/50 | object | 12 |
| ./entries/50/name | string | GetTranslation |
| ./entries/50/start | integer | 53740 |
| ./entries/50/end | integer | 53897 |
| ./entries/50/kind | string | export-boundary |
| ./entries/50/source_version | string | 2.50 |
| ./entries/50/method | string | export-boundary |
| ./entries/50/quality | null |  |
| ./entries/50/exact | null |  |
| ./entries/50/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/50/origin_version | string | 2.50 |
| ./entries/50/match | string | export |
| ./entries/50/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/51 | object | 12 |
| ./entries/51/name | string | IsTranslationAvailable |
| ./entries/51/start | integer | 53900 |
| ./entries/51/end | integer | 53925 |
| ./entries/51/kind | string | export-boundary |
| ./entries/51/source_version | string | 2.50 |
| ./entries/51/method | string | export-boundary |
| ./entries/51/quality | null |  |
| ./entries/51/exact | null |  |
| ./entries/51/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/51/origin_version | string | 2.50 |
| ./entries/51/match | string | export |
| ./entries/51/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/52 | object | 12 |
| ./entries/52/name | string | GetTranslationName |
| ./entries/52/start | integer | 54012 |
| ./entries/52/end | integer | 54120 |
| ./entries/52/kind | string | export-boundary |
| ./entries/52/source_version | string | 2.50 |
| ./entries/52/method | string | export-boundary |
| ./entries/52/quality | null |  |
| ./entries/52/exact | null |  |
| ./entries/52/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/52/origin_version | string | 2.50 |
| ./entries/52/match | string | export |
| ./entries/52/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/53 | object | 17 |
| ./entries/53/name | string | set_game_speed |
| ./entries/53/start | integer | 54176 |
| ./entries/53/end | integer | 54246 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.20 |
| ./entries/53/method | string | exact |
| ./entries/53/quality | integer | 1 |
| ./entries/53/exact | boolean | true |
| ./entries/53/base_start | integer | 28060 |
| ./entries/53/base_end | integer | 28130 |
| ./entries/53/base_insns | integer | 25 |
| ./entries/53/target_insns | integer | 25 |
| ./entries/53/export_name_of_target | null |  |
| ./entries/53/note | string |  |
| ./entries/53/origin_version | string | 2.06 |
| ./entries/53/match | string | exact |
| ./entries/53/boundary_source | string | matched instruction window |
| ./entries/54 | object | 12 |
| ./entries/54/name | string | TintScreen |
| ./entries/54/start | integer | 55060 |
| ./entries/54/end | integer | 55361 |
| ./entries/54/kind | string | export-boundary |
| ./entries/54/source_version | string | 2.50 |
| ./entries/54/method | string | export-boundary |
| ./entries/54/quality | null |  |
| ./entries/54/exact | null |  |
| ./entries/54/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.50 |
| ./entries/54/match | string | export |
| ./entries/54/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/55 | object | 21 |
| ./entries/55/name | string | restore_after_dialog_body |
| ./entries/55/start | integer | 55540 |
| ./entries/55/end | integer | 55563 |
| ./entries/55/kind | string | hidden-body |
| ./entries/55/source_version | string | 2.50 |
| ./entries/55/method | string | hidden-body audit |
| ./entries/55/quality | integer | 1 |
| ./entries/55/exact | null |  |
| ./entries/55/target_insns | integer | 9 |
| ./entries/55/wrapper | string | restore_after_dialog |
| ./entries/55/wrapper_names | array | 1 |
| ./entries/55/wrapper_names/0 | string | restore_after_dialog |
| ./entries/55/wrapper_ranges | array | 1 |
| ./entries/55/wrapper_ranges/0 | string | 55632-55665 |
| ./entries/55/callee_address | integer | 55540 |
| ./entries/55/instruction_count | integer | 9 |
| ./entries/55/instruction_count_norm | integer | 9 |
| ./entries/55/export_name_of_target | null |  |
| ./entries/55/note | string | internal callee body of wrapper restore_after_dialog (55632-55665); callee address 55540 (0xd8f4); 9 instructions (9 normalised); no COFF export - the wrapper is the export |
| ./entries/55/origin_version | string | 2.50 |
| ./entries/55/match | string | hidden-body |
| ./entries/55/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/55/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/56 | object | 21 |
| ./entries/56/name | string | SaveGameDialog_body |
| ./entries/56/start | integer | 55564 |
| ./entries/56/end | integer | 55630 |
| ./entries/56/kind | string | hidden-body |
| ./entries/56/source_version | string | 2.50 |
| ./entries/56/method | string | hidden-body audit |
| ./entries/56/quality | integer | 1 |
| ./entries/56/exact | null |  |
| ./entries/56/target_insns | integer | 19 |
| ./entries/56/wrapper | string | SaveGameDialog |
| ./entries/56/wrapper_names | array | 4 |
| ./entries/56/wrapper_names/0 | string | InputBox |
| ./entries/56/wrapper_names/1 | string | QuitGame |
| ./entries/56/wrapper_names/2 | string | SaveGameDialog |
| ./entries/56/wrapper_names/3 | string | save_game_dialog |
| ./entries/56/wrapper_ranges | array | 3 |
| ./entries/56/wrapper_ranges/0 | string | 55992-56068 |
| ./entries/56/wrapper_ranges/1 | string | 167024-167078 |
| ./entries/56/wrapper_ranges/2 | string | 167080-167143 |
| ./entries/56/callee_address | integer | 55564 |
| ./entries/56/instruction_count | integer | 19 |
| ./entries/56/instruction_count_norm | integer | 19 |
| ./entries/56/export_name_of_target | null |  |
| ./entries/56/note | string | internal callee body of wrapper SaveGameDialog (55992-56068, 167024-167078, 167080-167143); callee address 55564 (0xd90c); 19 instructions (19 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: InputBox, QuitGame, SaveGameDialog, save_game_dialog |
| ./entries/56/origin_version | string | 2.50 |
| ./entries/56/match | string | hidden-body |
| ./entries/56/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/56/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/57 | object | 17 |
| ./entries/57/name | string | restore_after_dialog |
| ./entries/57/start | integer | 55632 |
| ./entries/57/end | integer | 55665 |
| ./entries/57/kind | string | transferred |
| ./entries/57/source_version | string | 2.20 |
| ./entries/57/method | string | exact |
| ./entries/57/quality | integer | 1 |
| ./entries/57/exact | boolean | true |
| ./entries/57/base_start | integer | 28248 |
| ./entries/57/base_end | integer | 28281 |
| ./entries/57/base_insns | integer | 12 |
| ./entries/57/target_insns | integer | 12 |
| ./entries/57/export_name_of_target | null |  |
| ./entries/57/note | string |  |
| ./entries/57/origin_version | string | 2.06 |
| ./entries/57/match | string | exact |
| ./entries/57/boundary_source | string | matched instruction window |
| ./entries/58 | object | 17 |
| ./entries/58/name | string | RestoreGameSlot |
| ./entries/58/start | integer | 55668 |
| ./entries/58/end | integer | 55711 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.20 |
| ./entries/58/method | string | export-anchor-exact |
| ./entries/58/quality | integer | 1 |
| ./entries/58/exact | boolean | true |
| ./entries/58/base_start | integer | 28284 |
| ./entries/58/base_end | integer | 28327 |
| ./entries/58/base_insns | integer | 16 |
| ./entries/58/target_insns | integer | 16 |
| ./entries/58/export_name_of_target | string | RestoreGameSlot |
| ./entries/58/note | string | base export RestoreGameSlot -> target 0xd974; end by next-prologue+last-ret |
| ./entries/58/origin_version | string | 2.20 |
| ./entries/58/match | string | exact |
| ./entries/58/boundary_source | string | matched instruction window |
| ./entries/59 | object | 17 |
| ./entries/59/name | string | GetSaveSlotDescription |
| ./entries/59/start | integer | 55728 |
| ./entries/59/end | integer | 55813 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.20 |
| ./entries/59/method | string | export-anchor-fuzzy |
| ./entries/59/quality | number | 0.7586 |
| ./entries/59/exact | boolean | false |
| ./entries/59/base_start | integer | 28344 |
| ./entries/59/base_end | integer | 28401 |
| ./entries/59/base_insns | integer | 23 |
| ./entries/59/target_insns | integer | 35 |
| ./entries/59/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/59/note | string | base export GetSaveSlotDescription -> target 0xd9b0; end by next-prologue+last-ret |
| ./entries/59/origin_version | string | 2.20 |
| ./entries/59/match | string | fuzzy |
| ./entries/59/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/60 | object | 17 |
| ./entries/60/name | string | RestoreGameDialog |
| ./entries/60/start | integer | 55848 |
| ./entries/60/end | integer | 55990 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.20 |
| ./entries/60/method | string | export-anchor-fuzzy |
| ./entries/60/quality | number | 0.8861 |
| ./entries/60/exact | boolean | false |
| ./entries/60/base_start | integer | 28436 |
| ./entries/60/base_end | integer | 28554 |
| ./entries/60/base_insns | integer | 36 |
| ./entries/60/target_insns | integer | 43 |
| ./entries/60/export_name_of_target | string | RestoreGameDialog |
| ./entries/60/note | string | base export RestoreGameDialog -> target 0xda28; end by next-prologue+last-ret |
| ./entries/60/origin_version | string | 2.07 |
| ./entries/60/match | string | fuzzy |
| ./entries/60/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/61 | object | 17 |
| ./entries/61/name | string | restore_game_dialog |
| ./entries/61/start | integer | 55848 |
| ./entries/61/end | integer | 55990 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.20 |
| ./entries/61/method | string | export-anchor-fuzzy |
| ./entries/61/quality | number | 0.8861 |
| ./entries/61/exact | boolean | false |
| ./entries/61/base_start | integer | 28436 |
| ./entries/61/base_end | integer | 28554 |
| ./entries/61/base_insns | integer | 36 |
| ./entries/61/target_insns | integer | 43 |
| ./entries/61/export_name_of_target | string | RestoreGameDialog |
| ./entries/61/note | string | base export RestoreGameDialog -> target 0xda28; end by next-prologue+last-ret |
| ./entries/61/origin_version | string | 2.06 |
| ./entries/61/match | string | fuzzy |
| ./entries/61/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/62 | object | 17 |
| ./entries/62/name | string | SaveGameDialog |
| ./entries/62/start | integer | 55992 |
| ./entries/62/end | integer | 56068 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.20 |
| ./entries/62/method | string | export-anchor-fuzzy |
| ./entries/62/quality | number | 0.8293 |
| ./entries/62/exact | boolean | false |
| ./entries/62/base_start | integer | 28556 |
| ./entries/62/base_end | integer | 28606 |
| ./entries/62/base_insns | integer | 17 |
| ./entries/62/target_insns | integer | 24 |
| ./entries/62/export_name_of_target | string | SaveGameDialog |
| ./entries/62/note | string | base export SaveGameDialog -> target 0xdab8; end by next-prologue+last-ret |
| ./entries/62/origin_version | string | 2.07 |
| ./entries/62/match | string | fuzzy |
| ./entries/62/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/63 | object | 17 |
| ./entries/63/name | string | save_game_dialog |
| ./entries/63/start | integer | 55992 |
| ./entries/63/end | integer | 56068 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.20 |
| ./entries/63/method | string | export-anchor-fuzzy |
| ./entries/63/quality | number | 0.8293 |
| ./entries/63/exact | boolean | false |
| ./entries/63/base_start | integer | 28556 |
| ./entries/63/base_end | integer | 28606 |
| ./entries/63/base_insns | integer | 17 |
| ./entries/63/target_insns | integer | 24 |
| ./entries/63/export_name_of_target | string | SaveGameDialog |
| ./entries/63/note | string | base export SaveGameDialog -> target 0xdab8; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.06 |
| ./entries/63/match | string | fuzzy |
| ./entries/63/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/64 | object | 17 |
| ./entries/64/name | string | remove_screen_overlay |
| ./entries/64/start | integer | 58568 |
| ./entries/64/end | integer | 58935 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.20 |
| ./entries/64/method | string | exact |
| ./entries/64/quality | integer | 1 |
| ./entries/64/exact | boolean | true |
| ./entries/64/base_start | integer | 30392 |
| ./entries/64/base_end | integer | 30759 |
| ./entries/64/base_insns | integer | 111 |
| ./entries/64/target_insns | integer | 111 |
| ./entries/64/export_name_of_target | null |  |
| ./entries/64/note | string |  |
| ./entries/64/origin_version | string | 2.06 |
| ./entries/64/match | string | exact |
| ./entries/64/boundary_source | string | matched instruction window |
| ./entries/65 | object | 21 |
| ./entries/65/name | string | RemoveOverlay_body |
| ./entries/65/start | integer | 58936 |
| ./entries/65/end | integer | 59021 |
| ./entries/65/kind | string | hidden-body |
| ./entries/65/source_version | string | 2.50 |
| ./entries/65/method | string | hidden-body audit |
| ./entries/65/quality | integer | 1 |
| ./entries/65/exact | null |  |
| ./entries/65/target_insns | integer | 29 |
| ./entries/65/wrapper | string | RemoveOverlay |
| ./entries/65/wrapper_names | array | 2 |
| ./entries/65/wrapper_names/0 | string | MoveOverlay |
| ./entries/65/wrapper_names/1 | string | RemoveOverlay |
| ./entries/65/wrapper_ranges | array | 2 |
| ./entries/65/wrapper_ranges/0 | string | 131812-131859 |
| ./entries/65/wrapper_ranges/1 | string | 132620-132747 |
| ./entries/65/callee_address | integer | 58936 |
| ./entries/65/instruction_count | integer | 30 |
| ./entries/65/instruction_count_norm | integer | 29 |
| ./entries/65/export_name_of_target | null |  |
| ./entries/65/note | string | internal callee body of wrapper RemoveOverlay (131812-131859, 132620-132747); callee address 58936 (0xe638); 30 instructions (29 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: MoveOverlay, RemoveOverlay |
| ./entries/65/origin_version | string | 2.50 |
| ./entries/65/match | string | hidden-body |
| ./entries/65/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/65/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/66 | object | 21 |
| ./entries/66/name | string | my_fade_out_body_e7d8 |
| ./entries/66/start | integer | 59352 |
| ./entries/66/end | integer | 59998 |
| ./entries/66/kind | string | hidden-body |
| ./entries/66/source_version | string | 2.50 |
| ./entries/66/method | string | hidden-body audit |
| ./entries/66/quality | integer | 1 |
| ./entries/66/exact | null |  |
| ./entries/66/target_insns | integer | 175 |
| ./entries/66/wrapper | string | my_fade_out |
| ./entries/66/wrapper_names | array | 1 |
| ./entries/66/wrapper_names/0 | string | my_fade_out |
| ./entries/66/wrapper_ranges | array | 1 |
| ./entries/66/wrapper_ranges/0 | string | 60000-60057 |
| ./entries/66/callee_address | integer | 59352 |
| ./entries/66/instruction_count | integer | 179 |
| ./entries/66/instruction_count_norm | integer | 175 |
| ./entries/66/export_name_of_target | null |  |
| ./entries/66/note | string | internal callee body of wrapper my_fade_out (60000-60057); callee address 59352 (0xe7d8); 179 instructions (175 normalised); no COFF export - the wrapper is the export |
| ./entries/66/origin_version | string | 2.50 |
| ./entries/66/match | string | hidden-body |
| ./entries/66/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/66/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/67 | object | 17 |
| ./entries/67/name | string | my_fade_out |
| ./entries/67/start | integer | 60000 |
| ./entries/67/end | integer | 60057 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.20 |
| ./entries/67/method | string | exact |
| ./entries/67/quality | integer | 1 |
| ./entries/67/exact | boolean | true |
| ./entries/67/base_start | integer | 31460 |
| ./entries/67/base_end | integer | 31517 |
| ./entries/67/base_insns | integer | 20 |
| ./entries/67/target_insns | integer | 20 |
| ./entries/67/export_name_of_target | null |  |
| ./entries/67/note | string |  |
| ./entries/67/origin_version | string | 2.06 |
| ./entries/67/match | string | exact |
| ./entries/67/boundary_source | string | matched instruction window |
| ./entries/68 | object | 17 |
| ./entries/68/name | string | FadeOut |
| ./entries/68/start | integer | 60060 |
| ./entries/68/end | integer | 61163 |
| ./entries/68/kind | string | transferred |
| ./entries/68/source_version | string | 2.20 |
| ./entries/68/method | string | export-anchor-fuzzy |
| ./entries/68/quality | number | 0.6411 |
| ./entries/68/exact | boolean | false |
| ./entries/68/base_start | integer | 31520 |
| ./entries/68/base_end | integer | 32067 |
| ./entries/68/base_insns | integer | 174 |
| ./entries/68/target_insns | integer | 347 |
| ./entries/68/export_name_of_target | string | FadeOut |
| ./entries/68/note | string | base export FadeOut -> target 0xea9c; end by next-prologue+last-ret |
| ./entries/68/origin_version | string | 2.06 |
| ./entries/68/match | string | fuzzy |
| ./entries/68/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/69 | object | 21 |
| ./entries/69/name | string | FadeIn_body |
| ./entries/69/start | integer | 61164 |
| ./entries/69/end | integer | 62243 |
| ./entries/69/kind | string | hidden-body |
| ./entries/69/source_version | string | 2.50 |
| ./entries/69/method | string | hidden-body audit |
| ./entries/69/quality | integer | 1 |
| ./entries/69/exact | null |  |
| ./entries/69/target_insns | integer | 329 |
| ./entries/69/wrapper | string | FadeIn |
| ./entries/69/wrapper_names | array | 1 |
| ./entries/69/wrapper_names/0 | string | FadeIn |
| ./entries/69/wrapper_ranges | array | 1 |
| ./entries/69/wrapper_ranges/0 | string | 178788-178809 |
| ./entries/69/callee_address | integer | 61164 |
| ./entries/69/instruction_count | integer | 334 |
| ./entries/69/instruction_count_norm | integer | 329 |
| ./entries/69/export_name_of_target | null |  |
| ./entries/69/note | string | internal callee body of wrapper FadeIn (178788-178809); callee address 61164 (0xeeec); 334 instructions (329 normalised); no COFF export - the wrapper is the export |
| ./entries/69/origin_version | string | 2.50 |
| ./entries/69/match | string | hidden-body |
| ./entries/69/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/69/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/70 | object | 17 |
| ./entries/70/name | string | fix_bitmap_size |
| ./entries/70/start | integer | 62244 |
| ./entries/70/end | integer | 62525 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.20 |
| ./entries/70/method | string | fuzzy |
| ./entries/70/quality | number | 0.9215 |
| ./entries/70/exact | boolean | false |
| ./entries/70/base_start | integer | 32128 |
| ./entries/70/base_end | integer | 32353 |
| ./entries/70/base_insns | integer | 88 |
| ./entries/70/target_insns | integer | 103 |
| ./entries/70/export_name_of_target | null |  |
| ./entries/70/note | string | best similarity over ret-bounded windows at function starts (margin 0.6942) |
| ./entries/70/origin_version | string | 2.06 |
| ./entries/70/match | string | fuzzy |
| ./entries/70/boundary_source | string | matched instruction window |
| ./entries/71 | object | 21 |
| ./entries/71/name | string | new_room_body_f4fc |
| ./entries/71/start | integer | 62716 |
| ./entries/71/end | integer | 63320 |
| ./entries/71/kind | string | hidden-body |
| ./entries/71/source_version | string | 2.50 |
| ./entries/71/method | string | hidden-body audit |
| ./entries/71/quality | integer | 1 |
| ./entries/71/exact | null |  |
| ./entries/71/target_insns | integer | 154 |
| ./entries/71/wrapper | string | new_room |
| ./entries/71/wrapper_names | array | 1 |
| ./entries/71/wrapper_names/0 | string | new_room |
| ./entries/71/wrapper_ranges | array | 1 |
| ./entries/71/wrapper_ranges/0 | string | 78340-78391 |
| ./entries/71/callee_address | integer | 62716 |
| ./entries/71/instruction_count | integer | 155 |
| ./entries/71/instruction_count_norm | integer | 154 |
| ./entries/71/export_name_of_target | null |  |
| ./entries/71/note | string | internal callee body of wrapper new_room (78340-78391); callee address 62716 (0xf4fc); 155 instructions (154 normalised); no COFF export - the wrapper is the export |
| ./entries/71/origin_version | string | 2.50 |
| ./entries/71/match | string | hidden-body |
| ./entries/71/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/71/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/72 | object | 21 |
| ./entries/72/name | string | RemoveWalkableArea_body |
| ./entries/72/start | integer | 63324 |
| ./entries/72/end | integer | 63505 |
| ./entries/72/kind | string | hidden-body |
| ./entries/72/source_version | string | 2.50 |
| ./entries/72/method | string | hidden-body audit |
| ./entries/72/quality | integer | 1 |
| ./entries/72/exact | null |  |
| ./entries/72/target_insns | integer | 63 |
| ./entries/72/wrapper | string | RemoveWalkableArea |
| ./entries/72/wrapper_names | array | 2 |
| ./entries/72/wrapper_names/0 | string | RemoveWalkableArea |
| ./entries/72/wrapper_names/1 | string | RestoreWalkableArea |
| ./entries/72/wrapper_ranges | array | 2 |
| ./entries/72/wrapper_ranges/0 | string | 162932-162996 |
| ./entries/72/wrapper_ranges/1 | string | 163060-163124 |
| ./entries/72/callee_address | integer | 63324 |
| ./entries/72/instruction_count | integer | 63 |
| ./entries/72/instruction_count_norm | integer | 63 |
| ./entries/72/export_name_of_target | null |  |
| ./entries/72/note | string | internal callee body of wrapper RemoveWalkableArea (162932-162996, 163060-163124); callee address 63324 (0xf75c); 63 instructions (63 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: RemoveWalkableArea, RestoreWalkableArea |
| ./entries/72/origin_version | string | 2.50 |
| ./entries/72/match | string | hidden-body |
| ./entries/72/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/72/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/73 | object | 21 |
| ./entries/73/name | string | SetAreaLightLevel_body |
| ./entries/73/start | integer | 63508 |
| ./entries/73/end | integer | 63625 |
| ./entries/73/kind | string | hidden-body |
| ./entries/73/source_version | string | 2.50 |
| ./entries/73/method | string | hidden-body audit |
| ./entries/73/quality | integer | 1 |
| ./entries/73/exact | null |  |
| ./entries/73/target_insns | integer | 33 |
| ./entries/73/wrapper | string | SetAreaLightLevel |
| ./entries/73/wrapper_names | array | 1 |
| ./entries/73/wrapper_names/0 | string | SetAreaLightLevel |
| ./entries/73/wrapper_ranges | array | 1 |
| ./entries/73/wrapper_ranges/0 | string | 63668-63761 |
| ./entries/73/callee_address | integer | 63508 |
| ./entries/73/instruction_count | integer | 34 |
| ./entries/73/instruction_count_norm | integer | 33 |
| ./entries/73/export_name_of_target | null |  |
| ./entries/73/note | string | internal callee body of wrapper SetAreaLightLevel (63668-63761); callee address 63508 (0xf814); 34 instructions (33 normalised); no COFF export - the wrapper is the export |
| ./entries/73/origin_version | string | 2.50 |
| ./entries/73/match | string | hidden-body |
| ./entries/73/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/73/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/74 | object | 12 |
| ./entries/74/name | string | SetAreaLightLevel |
| ./entries/74/start | integer | 63668 |
| ./entries/74/end | integer | 63761 |
| ./entries/74/kind | string | export-boundary |
| ./entries/74/source_version | string | 2.50 |
| ./entries/74/method | string | export-boundary |
| ./entries/74/quality | null |  |
| ./entries/74/exact | null |  |
| ./entries/74/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/74/origin_version | string | 2.50 |
| ./entries/74/match | string | export |
| ./entries/74/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/75 | object | 21 |
| ./entries/75/name | string | MoveToWalkableArea_body |
| ./entries/75/start | integer | 63764 |
| ./entries/75/end | integer | 64147 |
| ./entries/75/kind | string | hidden-body |
| ./entries/75/source_version | string | 2.50 |
| ./entries/75/method | string | hidden-body audit |
| ./entries/75/quality | integer | 1 |
| ./entries/75/exact | null |  |
| ./entries/75/target_insns | integer | 125 |
| ./entries/75/wrapper | string | MoveToWalkableArea |
| ./entries/75/wrapper_names | array | 1 |
| ./entries/75/wrapper_names/0 | string | MoveToWalkableArea |
| ./entries/75/wrapper_ranges | array | 1 |
| ./entries/75/wrapper_ranges/0 | string | 64200-64313 |
| ./entries/75/callee_address | integer | 63764 |
| ./entries/75/instruction_count | integer | 126 |
| ./entries/75/instruction_count_norm | integer | 125 |
| ./entries/75/export_name_of_target | null |  |
| ./entries/75/note | string | internal callee body of wrapper MoveToWalkableArea (64200-64313); callee address 63764 (0xf914); 126 instructions (125 normalised); no COFF export - the wrapper is the export |
| ./entries/75/origin_version | string | 2.50 |
| ./entries/75/match | string | hidden-body |
| ./entries/75/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/75/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/76 | object | 12 |
| ./entries/76/name | string | MoveToWalkableArea |
| ./entries/76/start | integer | 64200 |
| ./entries/76/end | integer | 64313 |
| ./entries/76/kind | string | export-boundary |
| ./entries/76/source_version | string | 2.50 |
| ./entries/76/method | string | export-boundary |
| ./entries/76/quality | null |  |
| ./entries/76/exact | null |  |
| ./entries/76/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/76/origin_version | string | 2.50 |
| ./entries/76/match | string | export |
| ./entries/76/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/77 | object | 21 |
| ./entries/77/name | string | new_room_body_fb50 |
| ./entries/77/start | integer | 64336 |
| ./entries/77/end | integer | 64408 |
| ./entries/77/kind | string | hidden-body |
| ./entries/77/source_version | string | 2.50 |
| ./entries/77/method | string | hidden-body audit |
| ./entries/77/quality | integer | 1 |
| ./entries/77/exact | null |  |
| ./entries/77/target_insns | integer | 26 |
| ./entries/77/wrapper | string | new_room |
| ./entries/77/wrapper_names | array | 2 |
| ./entries/77/wrapper_names/0 | string | GiveScore |
| ./entries/77/wrapper_names/1 | string | new_room |
| ./entries/77/wrapper_ranges | array | 2 |
| ./entries/77/wrapper_ranges/0 | string | 78340-78391 |
| ./entries/77/wrapper_ranges/1 | string | 178920-178986 |
| ./entries/77/callee_address | integer | 64336 |
| ./entries/77/instruction_count | integer | 26 |
| ./entries/77/instruction_count_norm | integer | 26 |
| ./entries/77/export_name_of_target | null |  |
| ./entries/77/note | string | internal callee body of wrapper new_room (78340-78391, 178920-178986); callee address 64336 (0xfb50); 26 instructions (26 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: GiveScore, new_room |
| ./entries/77/origin_version | string | 2.50 |
| ./entries/77/match | string | hidden-body |
| ./entries/77/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/77/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/78 | object | 12 |
| ./entries/78/name | string | SetMouseBounds |
| ./entries/78/start | integer | 64484 |
| ./entries/78/end | integer | 64807 |
| ./entries/78/kind | string | export-boundary |
| ./entries/78/source_version | string | 2.50 |
| ./entries/78/method | string | export-boundary |
| ./entries/78/quality | null |  |
| ./entries/78/exact | null |  |
| ./entries/78/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/78/origin_version | string | 2.50 |
| ./entries/78/match | string | export |
| ./entries/78/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/79 | object | 21 |
| ./entries/79/name | string | new_room_body_fec0 |
| ./entries/79/start | integer | 65216 |
| ./entries/79/end | integer | 78218 |
| ./entries/79/kind | string | hidden-body |
| ./entries/79/source_version | string | 2.50 |
| ./entries/79/method | string | hidden-body audit |
| ./entries/79/quality | integer | 1 |
| ./entries/79/exact | null |  |
| ./entries/79/target_insns | integer | 2522 |
| ./entries/79/wrapper | string | new_room |
| ./entries/79/wrapper_names | array | 1 |
| ./entries/79/wrapper_names/0 | string | new_room |
| ./entries/79/wrapper_ranges | array | 1 |
| ./entries/79/wrapper_ranges/0 | string | 78340-78391 |
| ./entries/79/callee_address | integer | 65216 |
| ./entries/79/instruction_count | integer | 2544 |
| ./entries/79/instruction_count_norm | integer | 2522 |
| ./entries/79/export_name_of_target | null |  |
| ./entries/79/note | string | internal callee body of wrapper new_room (78340-78391); callee address 65216 (0xfec0); 2544 instructions (2522 normalised); no COFF export - the wrapper is the export |
| ./entries/79/origin_version | string | 2.50 |
| ./entries/79/match | string | hidden-body |
| ./entries/79/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/79/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/80 | object | 21 |
| ./entries/80/name | string | new_room_body_131dc |
| ./entries/80/start | integer | 78300 |
| ./entries/80/end | integer | 78339 |
| ./entries/80/kind | string | hidden-body |
| ./entries/80/source_version | string | 2.50 |
| ./entries/80/method | string | hidden-body audit |
| ./entries/80/quality | integer | 1 |
| ./entries/80/exact | null |  |
| ./entries/80/target_insns | integer | 13 |
| ./entries/80/wrapper | string | new_room |
| ./entries/80/wrapper_names | array | 1 |
| ./entries/80/wrapper_names/0 | string | new_room |
| ./entries/80/wrapper_ranges | array | 1 |
| ./entries/80/wrapper_ranges/0 | string | 78340-78391 |
| ./entries/80/callee_address | integer | 78300 |
| ./entries/80/instruction_count | integer | 13 |
| ./entries/80/instruction_count_norm | integer | 13 |
| ./entries/80/export_name_of_target | null |  |
| ./entries/80/note | string | internal callee body of wrapper new_room (78340-78391); callee address 78300 (0x131dc); 13 instructions (13 normalised); no COFF export - the wrapper is the export |
| ./entries/80/origin_version | string | 2.50 |
| ./entries/80/match | string | hidden-body |
| ./entries/80/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/80/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/81 | object | 17 |
| ./entries/81/name | string | new_room |
| ./entries/81/start | integer | 78340 |
| ./entries/81/end | integer | 78391 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.20 |
| ./entries/81/method | string | fuzzy |
| ./entries/81/quality | number | 0.8485 |
| ./entries/81/exact | boolean | false |
| ./entries/81/base_start | integer | 38940 |
| ./entries/81/base_end | integer | 38975 |
| ./entries/81/base_insns | integer | 14 |
| ./entries/81/target_insns | integer | 19 |
| ./entries/81/export_name_of_target | null |  |
| ./entries/81/note | string | best similarity over ret-bounded windows at function starts (margin 0.3485) |
| ./entries/81/origin_version | string | 2.06 |
| ./entries/81/match | string | fuzzy |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/82 | object | 21 |
| ./entries/82/name | string | do_main_cycle_body_13238 |
| ./entries/82/start | integer | 78392 |
| ./entries/82/end | integer | 78461 |
| ./entries/82/kind | string | hidden-body |
| ./entries/82/source_version | string | 2.50 |
| ./entries/82/method | string | hidden-body audit |
| ./entries/82/quality | integer | 1 |
| ./entries/82/exact | null |  |
| ./entries/82/target_insns | integer | 20 |
| ./entries/82/wrapper | string | do_main_cycle |
| ./entries/82/wrapper_names | array | 1 |
| ./entries/82/wrapper_names/0 | string | do_main_cycle |
| ./entries/82/wrapper_ranges | array | 1 |
| ./entries/82/wrapper_ranges/0 | string | 224740-224789 |
| ./entries/82/callee_address | integer | 78392 |
| ./entries/82/instruction_count | integer | 20 |
| ./entries/82/instruction_count_norm | integer | 20 |
| ./entries/82/export_name_of_target | null |  |
| ./entries/82/note | string | internal callee body of wrapper do_main_cycle (224740-224789); callee address 78392 (0x13238); 20 instructions (20 normalised); no COFF export - the wrapper is the export |
| ./entries/82/origin_version | string | 2.50 |
| ./entries/82/match | string | hidden-body |
| ./entries/82/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/82/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/83 | object | 17 |
| ./entries/83/name | string | setevent |
| ./entries/83/start | integer | 78488 |
| ./entries/83/end | integer | 78682 |
| ./entries/83/kind | string | transferred |
| ./entries/83/source_version | string | 2.20 |
| ./entries/83/method | string | fuzzy |
| ./entries/83/quality | number | 0.9804 |
| ./entries/83/exact | boolean | false |
| ./entries/83/base_start | integer | 40288 |
| ./entries/83/base_end | integer | 40482 |
| ./entries/83/base_insns | integer | 50 |
| ./entries/83/target_insns | integer | 52 |
| ./entries/83/export_name_of_target | null |  |
| ./entries/83/note | string | best similarity over ret-bounded windows at function starts (margin 0.8204) |
| ./entries/83/origin_version | string | 2.06 |
| ./entries/83/match | string | fuzzy |
| ./entries/83/boundary_source | string | matched instruction window |
| ./entries/84 | object | 21 |
| ./entries/84/name | string | processallevents_body |
| ./entries/84/start | integer | 78848 |
| ./entries/84/end | integer | 80774 |
| ./entries/84/kind | string | hidden-body |
| ./entries/84/source_version | string | 2.50 |
| ./entries/84/method | string | hidden-body audit |
| ./entries/84/quality | integer | 1 |
| ./entries/84/exact | null |  |
| ./entries/84/target_insns | integer | 535 |
| ./entries/84/wrapper | string | processallevents |
| ./entries/84/wrapper_names | array | 1 |
| ./entries/84/wrapper_names/0 | string | processallevents |
| ./entries/84/wrapper_ranges | array | 1 |
| ./entries/84/wrapper_ranges/0 | string | 80828-80931 |
| ./entries/84/callee_address | integer | 78848 |
| ./entries/84/instruction_count | integer | 543 |
| ./entries/84/instruction_count_norm | integer | 535 |
| ./entries/84/export_name_of_target | null |  |
| ./entries/84/note | string | internal callee body of wrapper processallevents (80828-80931); callee address 78848 (0x13400); 543 instructions (535 normalised); no COFF export - the wrapper is the export |
| ./entries/84/origin_version | string | 2.50 |
| ./entries/84/match | string | hidden-body |
| ./entries/84/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/84/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/85 | object | 17 |
| ./entries/85/name | string | processallevents |
| ./entries/85/start | integer | 80828 |
| ./entries/85/end | integer | 80931 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.20 |
| ./entries/85/method | string | exact |
| ./entries/85/quality | integer | 1 |
| ./entries/85/exact | boolean | true |
| ./entries/85/base_start | integer | 41944 |
| ./entries/85/base_end | integer | 42047 |
| ./entries/85/base_insns | integer | 34 |
| ./entries/85/target_insns | integer | 34 |
| ./entries/85/export_name_of_target | null |  |
| ./entries/85/note | string |  |
| ./entries/85/origin_version | string | 2.06 |
| ./entries/85/match | string | exact |
| ./entries/85/boundary_source | string | matched instruction window |
| ./entries/86 | object | 21 |
| ./entries/86/name | string | SetCursorMode_body |
| ./entries/86/start | integer | 80968 |
| ./entries/86/end | integer | 81327 |
| ./entries/86/kind | string | hidden-body |
| ./entries/86/source_version | string | 2.50 |
| ./entries/86/method | string | hidden-body audit |
| ./entries/86/quality | integer | 1 |
| ./entries/86/exact | null |  |
| ./entries/86/target_insns | integer | 96 |
| ./entries/86/wrapper | string | SetCursorMode |
| ./entries/86/wrapper_names | array | 3 |
| ./entries/86/wrapper_names/0 | string | SetCursorMode |
| ./entries/86/wrapper_names/1 | string | SetInvItemPic |
| ./entries/86/wrapper_names/2 | string | set_cursor_mode |
| ./entries/86/wrapper_ranges | array | 2 |
| ./entries/86/wrapper_ranges/0 | string | 82560-82687 |
| ./entries/86/wrapper_ranges/1 | string | 82740-82860 |
| ./entries/86/callee_address | integer | 80968 |
| ./entries/86/instruction_count | integer | 96 |
| ./entries/86/instruction_count_norm | integer | 96 |
| ./entries/86/export_name_of_target | null |  |
| ./entries/86/note | string | internal callee body of wrapper SetCursorMode (82560-82687, 82740-82860); callee address 80968 (0x13c48); 96 instructions (96 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: SetCursorMode, SetInvItemPic, set_cursor_mode |
| ./entries/86/origin_version | string | 2.50 |
| ./entries/86/match | string | hidden-body |
| ./entries/86/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/86/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/87 | object | 17 |
| ./entries/87/name | string | SetMouseCursor |
| ./entries/87/start | integer | 81388 |
| ./entries/87/end | integer | 81987 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.20 |
| ./entries/87/method | string | export-anchor-fuzzy |
| ./entries/87/quality | number | 0.1759 |
| ./entries/87/exact | boolean | false |
| ./entries/87/base_start | integer | 42292 |
| ./entries/87/base_end | integer | 42443 |
| ./entries/87/base_insns | integer | 38 |
| ./entries/87/target_insns | integer | 178 |
| ./entries/87/export_name_of_target | string | SetMouseCursor |
| ./entries/87/note | string | base export SetMouseCursor -> target 0x13dec; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.07 |
| ./entries/87/match | string | fuzzy |
| ./entries/87/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/88 | object | 17 |
| ./entries/88/name | string | set_mouse_cursor |
| ./entries/88/start | integer | 81388 |
| ./entries/88/end | integer | 81987 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.20 |
| ./entries/88/method | string | export-anchor-fuzzy |
| ./entries/88/quality | number | 0.1759 |
| ./entries/88/exact | boolean | false |
| ./entries/88/base_start | integer | 42292 |
| ./entries/88/base_end | integer | 42443 |
| ./entries/88/base_insns | integer | 38 |
| ./entries/88/target_insns | integer | 178 |
| ./entries/88/export_name_of_target | string | SetMouseCursor |
| ./entries/88/note | string | base export SetMouseCursor -> target 0x13dec; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.06 |
| ./entries/88/match | string | fuzzy |
| ./entries/88/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/89 | object | 17 |
| ./entries/89/name | string | SetDefaultCursor |
| ./entries/89/start | integer | 81988 |
| ./entries/89/end | integer | 82006 |
| ./entries/89/kind | string | transferred |
| ./entries/89/source_version | string | 2.20 |
| ./entries/89/method | string | export-anchor-exact |
| ./entries/89/quality | integer | 1 |
| ./entries/89/exact | boolean | true |
| ./entries/89/base_start | integer | 42444 |
| ./entries/89/base_end | integer | 42462 |
| ./entries/89/base_insns | integer | 8 |
| ./entries/89/target_insns | integer | 8 |
| ./entries/89/export_name_of_target | string | SetDefaultCursor |
| ./entries/89/note | string | base export SetDefaultCursor -> target 0x14044; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.07 |
| ./entries/89/match | string | exact |
| ./entries/89/boundary_source | string | matched instruction window |
| ./entries/90 | object | 17 |
| ./entries/90/name | string | set_default_cursor |
| ./entries/90/start | integer | 81988 |
| ./entries/90/end | integer | 82006 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.20 |
| ./entries/90/method | string | export-anchor-exact |
| ./entries/90/quality | integer | 1 |
| ./entries/90/exact | boolean | true |
| ./entries/90/base_start | integer | 42444 |
| ./entries/90/base_end | integer | 42462 |
| ./entries/90/base_insns | integer | 8 |
| ./entries/90/target_insns | integer | 8 |
| ./entries/90/export_name_of_target | string | SetDefaultCursor |
| ./entries/90/note | string | base export SetDefaultCursor -> target 0x14044; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.06 |
| ./entries/90/match | string | exact |
| ./entries/90/boundary_source | string | matched instruction window |
| ./entries/91 | object | 12 |
| ./entries/91/name | string | ChangeCursorGraphic |
| ./entries/91/start | integer | 82052 |
| ./entries/91/end | integer | 82157 |
| ./entries/91/kind | string | export-boundary |
| ./entries/91/source_version | string | 2.50 |
| ./entries/91/method | string | export-boundary |
| ./entries/91/quality | null |  |
| ./entries/91/exact | null |  |
| ./entries/91/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.50 |
| ./entries/91/match | string | export |
| ./entries/91/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/92 | object | 12 |
| ./entries/92/name | string | ChangeCursorHotspot |
| ./entries/92/start | integer | 82204 |
| ./entries/92/end | integer | 82341 |
| ./entries/92/kind | string | export-boundary |
| ./entries/92/source_version | string | 2.50 |
| ./entries/92/method | string | export-boundary |
| ./entries/92/quality | null |  |
| ./entries/92/exact | null |  |
| ./entries/92/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.50 |
| ./entries/92/match | string | export |
| ./entries/92/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/93 | object | 21 |
| ./entries/93/name | string | SetNextCursorMode_body |
| ./entries/93/start | integer | 82344 |
| ./entries/93/end | integer | 82525 |
| ./entries/93/kind | string | hidden-body |
| ./entries/93/source_version | string | 2.50 |
| ./entries/93/method | string | hidden-body audit |
| ./entries/93/quality | integer | 1 |
| ./entries/93/exact | null |  |
| ./entries/93/target_insns | integer | 59 |
| ./entries/93/wrapper | string | SetNextCursorMode |
| ./entries/93/wrapper_names | array | 3 |
| ./entries/93/wrapper_names/0 | string | SetCursorMode |
| ./entries/93/wrapper_names/1 | string | SetNextCursorMode |
| ./entries/93/wrapper_names/2 | string | set_cursor_mode |
| ./entries/93/wrapper_ranges | array | 2 |
| ./entries/93/wrapper_ranges/0 | string | 82528-82558 |
| ./entries/93/wrapper_ranges/1 | string | 82560-82687 |
| ./entries/93/callee_address | integer | 82344 |
| ./entries/93/instruction_count | integer | 61 |
| ./entries/93/instruction_count_norm | integer | 59 |
| ./entries/93/export_name_of_target | null |  |
| ./entries/93/note | string | internal callee body of wrapper SetNextCursorMode (82528-82558, 82560-82687); callee address 82344 (0x141a8); 61 instructions (59 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: SetCursorMode, SetNextCursorMode, set_cursor_mode |
| ./entries/93/origin_version | string | 2.50 |
| ./entries/93/match | string | hidden-body |
| ./entries/93/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/93/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/94 | object | 12 |
| ./entries/94/name | string | SetNextCursorMode |
| ./entries/94/start | integer | 82528 |
| ./entries/94/end | integer | 82558 |
| ./entries/94/kind | string | export-boundary |
| ./entries/94/source_version | string | 2.50 |
| ./entries/94/method | string | export-boundary |
| ./entries/94/quality | null |  |
| ./entries/94/exact | null |  |
| ./entries/94/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/94/origin_version | string | 2.50 |
| ./entries/94/match | string | export |
| ./entries/94/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/95 | object | 17 |
| ./entries/95/name | string | SetCursorMode |
| ./entries/95/start | integer | 82560 |
| ./entries/95/end | integer | 82687 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.20 |
| ./entries/95/method | string | export-anchor-fuzzy |
| ./entries/95/quality | number | 0.9737 |
| ./entries/95/exact | boolean | false |
| ./entries/95/base_start | integer | 42612 |
| ./entries/95/base_end | integer | 42727 |
| ./entries/95/base_insns | integer | 37 |
| ./entries/95/target_insns | integer | 39 |
| ./entries/95/export_name_of_target | string | SetCursorMode |
| ./entries/95/note | string | base export SetCursorMode -> target 0x14280; end by next-prologue+last-ret |
| ./entries/95/origin_version | string | 2.07 |
| ./entries/95/match | string | fuzzy |
| ./entries/95/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/96 | object | 17 |
| ./entries/96/name | string | set_cursor_mode |
| ./entries/96/start | integer | 82560 |
| ./entries/96/end | integer | 82687 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.20 |
| ./entries/96/method | string | export-anchor-fuzzy |
| ./entries/96/quality | number | 0.9737 |
| ./entries/96/exact | boolean | false |
| ./entries/96/base_start | integer | 42612 |
| ./entries/96/base_end | integer | 42727 |
| ./entries/96/base_insns | integer | 37 |
| ./entries/96/target_insns | integer | 39 |
| ./entries/96/export_name_of_target | string | SetCursorMode |
| ./entries/96/note | string | base export SetCursorMode -> target 0x14280; end by next-prologue+last-ret |
| ./entries/96/origin_version | string | 2.06 |
| ./entries/96/match | string | fuzzy |
| ./entries/96/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/97 | object | 17 |
| ./entries/97/name | string | SetInvItemPic |
| ./entries/97/start | integer | 82740 |
| ./entries/97/end | integer | 82860 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.20 |
| ./entries/97/method | string | export-anchor-exact |
| ./entries/97/quality | integer | 1 |
| ./entries/97/exact | boolean | true |
| ./entries/97/base_start | integer | 42780 |
| ./entries/97/base_end | integer | 42900 |
| ./entries/97/base_insns | integer | 37 |
| ./entries/97/target_insns | integer | 37 |
| ./entries/97/export_name_of_target | string | SetInvItemPic |
| ./entries/97/note | string | base export SetInvItemPic -> target 0x14334; end by next-prologue+last-ret |
| ./entries/97/origin_version | string | 2.20 |
| ./entries/97/match | string | exact |
| ./entries/97/boundary_source | string | matched instruction window |
| ./entries/98 | object | 17 |
| ./entries/98/name | string | EnableCursorMode |
| ./entries/98/start | integer | 82864 |
| ./entries/98/end | integer | 83216 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.20 |
| ./entries/98/method | string | export-anchor-fuzzy |
| ./entries/98/quality | number | 0.9952 |
| ./entries/98/exact | boolean | false |
| ./entries/98/base_start | integer | 42904 |
| ./entries/98/base_end | integer | 43246 |
| ./entries/98/base_insns | integer | 104 |
| ./entries/98/target_insns | integer | 105 |
| ./entries/98/export_name_of_target | string | EnableCursorMode |
| ./entries/98/note | string | base export EnableCursorMode -> target 0x143b0; end by next-prologue+last-ret |
| ./entries/98/origin_version | string | 2.07 |
| ./entries/98/match | string | fuzzy |
| ./entries/98/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/99 | object | 17 |
| ./entries/99/name | string | enable_cursor_mode |
| ./entries/99/start | integer | 82864 |
| ./entries/99/end | integer | 83216 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.20 |
| ./entries/99/method | string | export-anchor-fuzzy |
| ./entries/99/quality | number | 0.9952 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 42904 |
| ./entries/99/base_end | integer | 43246 |
| ./entries/99/base_insns | integer | 104 |
| ./entries/99/target_insns | integer | 105 |
| ./entries/99/export_name_of_target | string | EnableCursorMode |
| ./entries/99/note | string | base export EnableCursorMode -> target 0x143b0; end by next-prologue+last-ret |
| ./entries/99/origin_version | string | 2.06 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/100 | object | 17 |
| ./entries/100/name | string | DisableCursorMode |
| ./entries/100/start | integer | 83220 |
| ./entries/100/end | integer | 83594 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.20 |
| ./entries/100/method | string | export-anchor-fuzzy |
| ./entries/100/quality | number | 0.9955 |
| ./entries/100/exact | boolean | false |
| ./entries/100/base_start | integer | 43248 |
| ./entries/100/base_end | integer | 43612 |
| ./entries/100/base_insns | integer | 111 |
| ./entries/100/target_insns | integer | 112 |
| ./entries/100/export_name_of_target | string | DisableCursorMode |
| ./entries/100/note | string | base export DisableCursorMode -> target 0x14514; end by next-prologue+last-ret |
| ./entries/100/origin_version | string | 2.07 |
| ./entries/100/match | string | fuzzy |
| ./entries/100/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/101 | object | 17 |
| ./entries/101/name | string | disable_cursor_mode |
| ./entries/101/start | integer | 83220 |
| ./entries/101/end | integer | 83594 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.20 |
| ./entries/101/method | string | export-anchor-fuzzy |
| ./entries/101/quality | number | 0.9955 |
| ./entries/101/exact | boolean | false |
| ./entries/101/base_start | integer | 43248 |
| ./entries/101/base_end | integer | 43612 |
| ./entries/101/base_insns | integer | 111 |
| ./entries/101/target_insns | integer | 112 |
| ./entries/101/export_name_of_target | string | DisableCursorMode |
| ./entries/101/note | string | base export DisableCursorMode -> target 0x14514; end by next-prologue+last-ret |
| ./entries/101/origin_version | string | 2.06 |
| ./entries/101/match | string | fuzzy |
| ./entries/101/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/102 | object | 17 |
| ./entries/102/name | string | run_event_block_inv |
| ./entries/102/start | integer | 84424 |
| ./entries/102/end | integer | 84528 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.20 |
| ./entries/102/method | string | fuzzy |
| ./entries/102/quality | number | 0.9552 |
| ./entries/102/exact | boolean | false |
| ./entries/102/base_start | integer | 44376 |
| ./entries/102/base_end | integer | 44482 |
| ./entries/102/base_insns | integer | 34 |
| ./entries/102/target_insns | integer | 33 |
| ./entries/102/export_name_of_target | null |  |
| ./entries/102/note | string | best similarity over ret-bounded windows at function starts (margin 0.8376) |
| ./entries/102/origin_version | string | 2.06 |
| ./entries/102/match | string | fuzzy |
| ./entries/102/boundary_source | string | matched instruction window |
| ./entries/103 | object | 17 |
| ./entries/103/name | string | SetActiveInventory |
| ./entries/103/start | integer | 84640 |
| ./entries/103/end | integer | 84810 |
| ./entries/103/kind | string | transferred |
| ./entries/103/source_version | string | 2.20 |
| ./entries/103/method | string | export-anchor-fuzzy |
| ./entries/103/quality | number | 0.9278 |
| ./entries/103/exact | boolean | false |
| ./entries/103/base_start | integer | 44592 |
| ./entries/103/base_end | integer | 44751 |
| ./entries/103/base_insns | integer | 48 |
| ./entries/103/target_insns | integer | 49 |
| ./entries/103/export_name_of_target | string | SetActiveInventory |
| ./entries/103/note | string | base export SetActiveInventory -> target 0x14aa0; end by next-prologue+last-ret |
| ./entries/103/origin_version | string | 2.20 |
| ./entries/103/match | string | fuzzy |
| ./entries/103/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/104 | object | 17 |
| ./entries/104/name | string | IsGamePaused |
| ./entries/104/start | integer | 84812 |
| ./entries/104/end | integer | 84837 |
| ./entries/104/kind | string | transferred |
| ./entries/104/source_version | string | 2.20 |
| ./entries/104/method | string | export-anchor-exact |
| ./entries/104/quality | integer | 1 |
| ./entries/104/exact | boolean | true |
| ./entries/104/base_start | integer | 99536 |
| ./entries/104/base_end | integer | 99561 |
| ./entries/104/base_insns | integer | 11 |
| ./entries/104/target_insns | integer | 11 |
| ./entries/104/export_name_of_target | string | IsGamePaused |
| ./entries/104/note | string | base export IsGamePaused -> target 0x14b4c; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.06 |
| ./entries/104/match | string | exact |
| ./entries/104/boundary_source | string | matched instruction window |
| ./entries/105 | object | 12 |
| ./entries/105/name | string | IsButtonDown |
| ./entries/105/start | integer | 84888 |
| ./entries/105/end | integer | 84953 |
| ./entries/105/kind | string | export-boundary |
| ./entries/105/source_version | string | 2.50 |
| ./entries/105/method | string | export-boundary |
| ./entries/105/quality | null |  |
| ./entries/105/exact | null |  |
| ./entries/105/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.50 |
| ./entries/105/match | string | export |
| ./entries/105/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/106 | object | 17 |
| ./entries/106/name | string | SetCharacterIdle |
| ./entries/106/start | integer | 85156 |
| ./entries/106/end | integer | 85471 |
| ./entries/106/kind | string | transferred |
| ./entries/106/source_version | string | 2.20 |
| ./entries/106/method | string | export-anchor-fuzzy |
| ./entries/106/quality | number | 0.5734 |
| ./entries/106/exact | boolean | false |
| ./entries/106/base_start | integer | 97944 |
| ./entries/106/base_end | integer | 98067 |
| ./entries/106/base_insns | integer | 44 |
| ./entries/106/target_insns | integer | 99 |
| ./entries/106/export_name_of_target | string | SetCharacterIdle |
| ./entries/106/note | string | base export SetCharacterIdle -> target 0x14ca4; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.20 |
| ./entries/106/match | string | fuzzy |
| ./entries/106/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/107 | object | 12 |
| ./entries/107/name | string | IsKeyPressed |
| ./entries/107/start | integer | 85472 |
| ./entries/107/end | integer | 86161 |
| ./entries/107/kind | string | export-boundary |
| ./entries/107/source_version | string | 2.50 |
| ./entries/107/method | string | export-boundary |
| ./entries/107/quality | null |  |
| ./entries/107/exact | null |  |
| ./entries/107/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.50 |
| ./entries/107/match | string | export |
| ./entries/107/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/108 | object | 12 |
| ./entries/108/name | string | RunInventoryInteraction |
| ./entries/108/start | integer | 86280 |
| ./entries/108/end | integer | 86584 |
| ./entries/108/kind | string | export-boundary |
| ./entries/108/source_version | string | 2.50 |
| ./entries/108/method | string | export-boundary |
| ./entries/108/quality | null |  |
| ./entries/108/exact | null |  |
| ./entries/108/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.50 |
| ./entries/108/match | string | export |
| ./entries/108/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109 | object | 17 |
| ./entries/109/name | string | IsSoundPlaying |
| ./entries/109/start | integer | 92736 |
| ./entries/109/end | integer | 92773 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.20 |
| ./entries/109/method | string | export-anchor-fuzzy |
| ./entries/109/quality | number | 0.5882 |
| ./entries/109/exact | boolean | false |
| ./entries/109/base_start | integer | 86576 |
| ./entries/109/base_end | integer | 86625 |
| ./entries/109/base_insns | integer | 20 |
| ./entries/109/target_insns | integer | 14 |
| ./entries/109/export_name_of_target | string | IsSoundPlaying |
| ./entries/109/note | string | base export IsSoundPlaying -> target 0x16a40; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.20 |
| ./entries/109/match | string | fuzzy |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110 | object | 12 |
| ./entries/110/name | string | SetFrameSound |
| ./entries/110/start | integer | 92884 |
| ./entries/110/end | integer | 93188 |
| ./entries/110/kind | string | export-boundary |
| ./entries/110/source_version | string | 2.50 |
| ./entries/110/method | string | export-boundary |
| ./entries/110/quality | null |  |
| ./entries/110/exact | null |  |
| ./entries/110/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.50 |
| ./entries/110/match | string | export |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/111 | object | 12 |
| ./entries/111/name | string | UpdateInventory |
| ./entries/111/start | integer | 104928 |
| ./entries/111/end | integer | 105047 |
| ./entries/111/kind | string | export-alias |
| ./entries/111/source_version | string | 2.50 |
| ./entries/111/method | string | export-alias |
| ./entries/111/quality | number | 0.9123 |
| ./entries/111/exact | boolean | false |
| ./entries/111/note | string | script export name for transferred update_invorder |
| ./entries/111/origin_version | string | 2.50 |
| ./entries/111/match | string | fuzzy |
| ./entries/111/boundary_source | string | matched instruction window |
| ./entries/112 | object | 17 |
| ./entries/112/name | string | update_invorder |
| ./entries/112/start | integer | 104928 |
| ./entries/112/end | integer | 105047 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.20 |
| ./entries/112/method | string | fuzzy |
| ./entries/112/quality | number | 0.9123 |
| ./entries/112/exact | boolean | false |
| ./entries/112/base_start | integer | 54376 |
| ./entries/112/base_end | integer | 54485 |
| ./entries/112/base_insns | integer | 28 |
| ./entries/112/target_insns | integer | 29 |
| ./entries/112/export_name_of_target | null |  |
| ./entries/112/note | string | best similarity over ret-bounded windows at function starts (margin 0.4972) |
| ./entries/112/origin_version | string | 2.06 |
| ./entries/112/match | string | fuzzy |
| ./entries/112/boundary_source | string | matched instruction window |
| ./entries/113 | object | 17 |
| ./entries/113/name | string | clear_sprite_list |
| ./entries/113/start | integer | 105928 |
| ./entries/113/end | integer | 105942 |
| ./entries/113/kind | string | transferred |
| ./entries/113/source_version | string | 2.20 |
| ./entries/113/method | string | exact |
| ./entries/113/quality | integer | 1 |
| ./entries/113/exact | boolean | true |
| ./entries/113/base_start | integer | 55348 |
| ./entries/113/base_end | integer | 55362 |
| ./entries/113/base_insns | integer | 5 |
| ./entries/113/target_insns | integer | 5 |
| ./entries/113/export_name_of_target | null |  |
| ./entries/113/note | string |  |
| ./entries/113/origin_version | string | 2.06 |
| ./entries/113/match | string | exact |
| ./entries/113/boundary_source | string | matched instruction window |
| ./entries/114 | object | 21 |
| ./entries/114/name | string | do_corner_body_19ec0 |
| ./entries/114/start | integer | 106176 |
| ./entries/114/end | integer | 106604 |
| ./entries/114/kind | string | hidden-body |
| ./entries/114/source_version | string | 2.50 |
| ./entries/114/method | string | hidden-body audit |
| ./entries/114/quality | integer | 1 |
| ./entries/114/exact | null |  |
| ./entries/114/target_insns | integer | 155 |
| ./entries/114/wrapper | string | do_corner |
| ./entries/114/wrapper_names | array | 1 |
| ./entries/114/wrapper_names/0 | string | do_corner |
| ./entries/114/wrapper_ranges | array | 1 |
| ./entries/114/wrapper_ranges/0 | string | 126504-126619 |
| ./entries/114/callee_address | integer | 106176 |
| ./entries/114/instruction_count | integer | 156 |
| ./entries/114/instruction_count_norm | integer | 155 |
| ./entries/114/export_name_of_target | null |  |
| ./entries/114/note | string | internal callee body of wrapper do_corner (126504-126619); callee address 106176 (0x19ec0); 156 instructions (155 normalised); no COFF export - the wrapper is the export |
| ./entries/114/origin_version | string | 2.50 |
| ./entries/114/match | string | hidden-body |
| ./entries/114/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/114/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/115 | object | 21 |
| ./entries/115/name | string | SetViewport_body |
| ./entries/115/start | integer | 108000 |
| ./entries/115/end | integer | 108172 |
| ./entries/115/kind | string | hidden-body |
| ./entries/115/source_version | string | 2.50 |
| ./entries/115/method | string | hidden-body audit |
| ./entries/115/quality | integer | 1 |
| ./entries/115/exact | null |  |
| ./entries/115/target_insns | integer | 40 |
| ./entries/115/wrapper | string | SetViewport |
| ./entries/115/wrapper_names | array | 1 |
| ./entries/115/wrapper_names/0 | string | SetViewport |
| ./entries/115/wrapper_ranges | array | 1 |
| ./entries/115/wrapper_ranges/0 | string | 186228-186276 |
| ./entries/115/callee_address | integer | 108000 |
| ./entries/115/instruction_count | integer | 40 |
| ./entries/115/instruction_count_norm | integer | 40 |
| ./entries/115/export_name_of_target | null |  |
| ./entries/115/note | string | internal callee body of wrapper SetViewport (186228-186276); callee address 108000 (0x1a5e0); 40 instructions (40 normalised); no COFF export - the wrapper is the export |
| ./entries/115/origin_version | string | 2.50 |
| ./entries/115/match | string | hidden-body |
| ./entries/115/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/115/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/116 | object | 17 |
| ./entries/116/name | string | atexit_handler |
| ./entries/116/start | integer | 119840 |
| ./entries/116/end | integer | 119890 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.20 |
| ./entries/116/method | string | exact |
| ./entries/116/quality | integer | 1 |
| ./entries/116/exact | boolean | true |
| ./entries/116/base_start | integer | 63844 |
| ./entries/116/base_end | integer | 63894 |
| ./entries/116/base_insns | integer | 15 |
| ./entries/116/target_insns | integer | 15 |
| ./entries/116/export_name_of_target | null |  |
| ./entries/116/note | string |  |
| ./entries/116/origin_version | string | 2.06 |
| ./entries/116/match | string | exact |
| ./entries/116/boundary_source | string | matched instruction window |
| ./entries/117 | object | 21 |
| ./entries/117/name | string | StopAmbientSound_body |
| ./entries/117/start | integer | 120536 |
| ./entries/117/end | integer | 121293 |
| ./entries/117/kind | string | hidden-body |
| ./entries/117/source_version | string | 2.50 |
| ./entries/117/method | string | hidden-body audit |
| ./entries/117/quality | integer | 1 |
| ./entries/117/exact | null |  |
| ./entries/117/target_insns | integer | 196 |
| ./entries/117/wrapper | string | StopAmbientSound |
| ./entries/117/wrapper_names | array | 68 |
| ./entries/117/wrapper_names/0 | string | CallRoomScript |
| ./entries/117/wrapper_names/1 | string | ChangeCursorGraphic |
| ./entries/117/wrapper_names/2 | string | ChangeCursorHotspot |
| ./entries/117/wrapper_names/3 | string | DisableHotspot |
| ./entries/117/wrapper_names/4 | string | DisplaySpeech |
| ./entries/117/wrapper_names/5 | string | EnableHotspot |
| ./entries/117/wrapper_names/6 | string | EndCutscene |
| ./entries/117/wrapper_names/7 | string | FileClose |
| ./entries/117/wrapper_names/8 | string | FileReadInt |
| ./entries/117/wrapper_names/9 | string | FlipScreen |
| ./entries/117/wrapper_names/10 | string | GetGlobalInt |
| ./entries/117/wrapper_names/11 | string | GetInvName |
| ./entries/117/wrapper_names/12 | string | GetMessageText |
| ./entries/117/wrapper_names/13 | string | GetObjectGraphic |
| ./entries/117/wrapper_names/14 | string | GetObjectX |
| ./entries/117/wrapper_names/15 | string | GetObjectY |
| ./entries/117/wrapper_names/16 | string | GetSaveSlotDescription |
| ./entries/117/wrapper_names/17 | string | GetTranslationName |
| ./entries/117/wrapper_names/18 | string | InputBox |
| ./entries/117/wrapper_names/19 | string | IsButtonDown |
| ./entries/117/wrapper_names/20 | string | IsGUIOn |
| ./entries/117/wrapper_names/21 | string | IsObjectAnimating |
| ./entries/117/wrapper_names/22 | string | IsObjectMoving |
| ./entries/117/wrapper_names/23 | string | IsTimerExpired |
| ./entries/117/wrapper_names/24 | string | ListBoxAdd |
| ./entries/117/wrapper_names/25 | string | ListBoxGetItemText |
| ./entries/117/wrapper_names/26 | string | ListBoxSetTopItem |
| ./entries/117/wrapper_names/27 | string | MoveOverlay |
| ./entries/117/wrapper_names/28 | string | MoveToWalkableArea |
| ./entries/117/wrapper_names/29 | string | ObjectOff |
| ./entries/117/wrapper_names/30 | string | ObjectOn |
| ./entries/117/wrapper_names/31 | string | PlaySpeech |
| ./entries/117/wrapper_names/32 | string | QuitGame |
| ./entries/117/wrapper_names/33 | string | RemoveOverlay |
| ./entries/117/wrapper_names/34 | string | RemoveWalkableArea |
| ./entries/117/wrapper_names/35 | string | RestartGame |
| ./entries/117/wrapper_names/36 | string | RestoreWalkableArea |
| ./entries/117/wrapper_names/37 | string | RunDialog |
| ./entries/117/wrapper_names/38 | string | SaidUnknownWord |
| ./entries/117/wrapper_names/39 | string | SetAreaLightLevel |
| ./entries/117/wrapper_names/40 | string | SetBackgroundFrame |
| ./entries/117/wrapper_names/41 | string | SetCharacterBaseline |
| ./entries/117/wrapper_names/42 | string | SetGUIBackgroundPic |
| ./entries/117/wrapper_names/43 | string | SetGlobalInt |
| ./entries/117/wrapper_names/44 | string | SetInvItemPic |
| ./entries/117/wrapper_names/45 | string | SetMusicMasterVolume |
| ./entries/117/wrapper_names/46 | string | SetMusicVolume |
| ./entries/117/wrapper_names/47 | string | SetNormalFont |
| ./entries/117/wrapper_names/48 | string | SetObjectBaseline |
| ./entries/117/wrapper_names/49 | string | SetObjectGraphic |
| ./entries/117/wrapper_names/50 | string | SetScreenTransition |
| ./entries/117/wrapper_names/51 | string | SetSkipSpeech |
| ./entries/117/wrapper_names/52 | string | SetSoundVolume |
| ./entries/117/wrapper_names/53 | string | SetSpeechFont |
| ./entries/117/wrapper_names/54 | string | SetSpeechStyle |
| ./entries/117/wrapper_names/55 | string | SetSpeechVolume |
| ./entries/117/wrapper_names/56 | string | SetTalkingColor |
| ./entries/117/wrapper_names/57 | string | SetTimer |
| ./entries/117/wrapper_names/58 | string | SetVoiceMode |
| ./entries/117/wrapper_names/59 | string | SetWalkBehindBase |
| ./entries/117/wrapper_names/60 | string | StartCutscene |
| ./entries/117/wrapper_names/61 | string | StopAmbientSound |
| ./entries/117/wrapper_names/62 | string | StopDialog |
| ./entries/117/wrapper_names/63 | string | StrToLowerCase |
| ./entries/117/wrapper_names/64 | string | StrToUpperCase |
| ./entries/117/wrapper_names/65 | string | __sc_displayspeech |
| ./entries/117/wrapper_names/66 | string | additem |
| ./entries/117/wrapper_names/67 | string | save_script_configuration |
| ./entries/117/wrapper_ranges | array | 67 |
| ./entries/117/wrapper_ranges/0 | string | 50716-50810 |
| ./entries/117/wrapper_ranges/1 | string | 51940-52046 |
| ./entries/117/wrapper_ranges/2 | string | 54012-54120 |
| ./entries/117/wrapper_ranges/3 | string | 55728-55813 |
| ./entries/117/wrapper_ranges/4 | string | 63668-63761 |
| ./entries/117/wrapper_ranges/5 | string | 64200-64313 |
| ./entries/117/wrapper_ranges/6 | string | 82052-82157 |
| ./entries/117/wrapper_ranges/7 | string | 82204-82341 |
| ./entries/117/wrapper_ranges/8 | string | 82740-82860 |
| ./entries/117/wrapper_ranges/9 | string | 84888-84953 |
| ./entries/117/wrapper_ranges/10 | string | 121296-121312 |
| ./entries/117/wrapper_ranges/11 | string | 131812-131859 |
| ./entries/117/wrapper_ranges/12 | string | 132620-132747 |
| ./entries/117/wrapper_ranges/13 | string | 133912-134013 |
| ./entries/117/wrapper_ranges/14 | string | 134052-134098 |
| ./entries/117/wrapper_ranges/15 | string | 134136-134182 |
| ./entries/117/wrapper_ranges/16 | string | 134244-134286 |
| ./entries/117/wrapper_ranges/17 | string | 134320-134337 |
| ./entries/117/wrapper_ranges/18 | string | 134392-134468 |
| ./entries/117/wrapper_ranges/19 | string | 140044-140113 |
| ./entries/117/wrapper_ranges/20 | string | 140144-140217 |
| ./entries/117/wrapper_ranges/21 | string | 140264-140306 |
| ./entries/117/wrapper_ranges/22 | string | 140364-140406 |
| ./entries/117/wrapper_ranges/23 | string | 140796-140905 |
| ./entries/117/wrapper_ranges/24 | string | 142028-142072 |
| ./entries/117/wrapper_ranges/25 | string | 145700-145759 |
| ./entries/117/wrapper_ranges/26 | string | 145816-145887 |
| ./entries/117/wrapper_ranges/27 | string | 148204-148283 |
| ./entries/117/wrapper_ranges/28 | string | 148320-148399 |
| ./entries/117/wrapper_ranges/29 | string | 148444-148524 |
| ./entries/117/wrapper_ranges/30 | string | 148572-148633 |
| ./entries/117/wrapper_ranges/31 | string | 156016-156117 |
| ./entries/117/wrapper_ranges/32 | string | 156856-156941 |
| ./entries/117/wrapper_ranges/33 | string | 159904-159965 |
| ./entries/117/wrapper_ranges/34 | string | 160004-160065 |
| ./entries/117/wrapper_ranges/35 | string | 160108-160177 |
| ./entries/117/wrapper_ranges/36 | string | 160220-160289 |
| ./entries/117/wrapper_ranges/37 | string | 162932-162996 |
| ./entries/117/wrapper_ranges/38 | string | 163060-163124 |
| ./entries/117/wrapper_ranges/39 | string | 163168-163227 |
| ./entries/117/wrapper_ranges/40 | string | 163272-163331 |
| ./entries/117/wrapper_ranges/41 | string | 163388-163459 |
| ./entries/117/wrapper_ranges/42 | string | 163496-163544 |
| ./entries/117/wrapper_ranges/43 | string | 164468-164515 |
| ./entries/117/wrapper_ranges/44 | string | 164576-164636 |
| ./entries/117/wrapper_ranges/45 | string | 164692-164800 |
| ./entries/117/wrapper_ranges/46 | string | 167024-167078 |
| ./entries/117/wrapper_ranges/47 | string | 167080-167143 |
| ./entries/117/wrapper_ranges/48 | string | 167296-167361 |
| ./entries/117/wrapper_ranges/49 | string | 169776-169877 |
| ./entries/117/wrapper_ranges/50 | string | 172632-172695 |
| ./entries/117/wrapper_ranges/51 | string | 172876-172994 |
| ./entries/117/wrapper_ranges/52 | string | 173108-173216 |
| ./entries/117/wrapper_ranges/53 | string | 175816-175906 |
| ./entries/117/wrapper_ranges/54 | string | 177540-177601 |
| ./entries/117/wrapper_ranges/55 | string | 177704-177740 |
| ./entries/117/wrapper_ranges/56 | string | 180748-180866 |
| ./entries/117/wrapper_ranges/57 | string | 182268-182338 |
| ./entries/117/wrapper_ranges/58 | string | 186484-186576 |
| ./entries/117/wrapper_ranges/59 | string | 189724-189785 |
| ./entries/117/wrapper_ranges/60 | string | 189824-189925 |
| ./entries/117/wrapper_ranges/61 | string | 190172-190222 |
| ./entries/117/wrapper_ranges/62 | string | 190224-190274 |
| ./entries/117/wrapper_ranges/63 | string | 213304-213366 |
| ./entries/117/wrapper_ranges/64 | string | 213400-213469 |
| ./entries/117/wrapper_ranges/65 | string | 266216-266326 |
| ./entries/117/wrapper_ranges/66 | string | 339500-339517 |
| ./entries/117/callee_address | integer | 120536 |
| ./entries/117/instruction_count | integer | 200 |
| ./entries/117/instruction_count_norm | integer | 196 |
| ./entries/117/export_name_of_target | null |  |
| ./entries/117/note | string | internal callee body of wrapper StopAmbientSound (50716-50810, 51940-52046, 54012-54120, 55728-55813, 63668-63761, 64200-64313, 82052-82157, 82204-82341, 82740-82860, 84888-84953, 121296-121312, 131812-131859, 132620-132747, 133912-134013, 134052-134098, 134136-134182, 134244-134286, 134320-134337, 134392-134468, 140044-140113, 140144-140217, 140264-140306, 140364-140406, 140796-140905, 142028-142072, 145700-145759, 145816-145887, 148204-148283, 148320-148399, 148444-148524, 148572-148633, 156016-156117, 156856-156941, 159904-159965, 160004-160065, 160108-160177, 160220-160289, 162932-162996, 163060-163124, 163168-163227, 163272-163331, 163388-163459, 163496-163544, 164468-164515, 164576-164636, 164692-164800, 167024-167078, 167080-167143, 167296-167361, 169776-169877, 172632-172695, 172876-172994, 173108-173216, 175816-175906, 177540-177601, 177704-177740, 180748-180866, 182268-182338, 186484-186576, 189724-189785, 189824-189925, 190172-190222, 190224-190274, 213304-213366, 213400-213469, 266216-266326, 339500-339517); callee address 120536 (0x1d6d8); 200 instructions (196 normalised); no COFF export - the wrapper is the export; shared helper called by 67 wrapper ranges: CallRoomScript, ChangeCursorGraphic, ChangeCursorHotspot, DisableHotspot, DisplaySpeech, EnableHotspot, EndCutscene, FileClose, FileReadInt, FlipScreen, GetGlobalInt, GetInvName, GetMessageText, GetObjectGraphic, GetObjectX, GetObjectY, GetSaveSlotDescription, GetTranslationName, InputBox, IsButtonDown, IsGUIOn, IsObjectAnimating, IsObjectMoving, IsTimerExpired, ListBoxAdd, ListBoxGetItemText, ListBoxSetTopItem, MoveOverlay, MoveToWalkableArea, ObjectOff, ObjectOn, PlaySpeech, QuitGame, RemoveOverlay, RemoveWalkableArea, RestartGame, RestoreWalkableArea, RunDialog, SaidUnknownWord, SetAreaLightLevel, SetBackgroundFrame, SetCharacterBaseline, SetGUIBackgroundPic, SetGlobalInt, SetInvItemPic, SetMusicMasterVolume, SetMusicVolume, SetNormalFont, SetObjectBaseline, SetObjectGraphic, SetScreenTransition, SetSkipSpeech, SetSoundVolume, SetSpeechFont, SetSpeechStyle, SetSpeechVolume, SetTalkingColor, SetTimer, SetVoiceMode, SetWalkBehindBase, StartCutscene, StopAmbientSound, StopDialog, StrToLowerCase, StrToUpperCase, __sc_displayspeech, additem, save_script_configuration |
| ./entries/117/origin_version | string | 2.50 |
| ./entries/117/match | string | hidden-body |
| ./entries/117/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/117/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/118 | object | 17 |
| ./entries/118/name | string | FileClose |
| ./entries/118/start | integer | 121296 |
| ./entries/118/end | integer | 121312 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.20 |
| ./entries/118/method | string | exact |
| ./entries/118/quality | integer | 1 |
| ./entries/118/exact | boolean | true |
| ./entries/118/base_start | integer | 64932 |
| ./entries/118/base_end | integer | 64948 |
| ./entries/118/base_insns | integer | 8 |
| ./entries/118/target_insns | integer | 8 |
| ./entries/118/export_name_of_target | null |  |
| ./entries/118/note | string | same name as export registered at 0x29440 |
| ./entries/118/origin_version | string | 2.06 |
| ./entries/118/match | string | exact |
| ./entries/118/boundary_source | string | matched instruction window |
| ./entries/119 | object | 17 |
| ./entries/119/name | string | do_corner |
| ./entries/119/start | integer | 126504 |
| ./entries/119/end | integer | 126619 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.20 |
| ./entries/119/method | string | fuzzy |
| ./entries/119/quality | number | 0.85 |
| ./entries/119/exact | boolean | false |
| ./entries/119/base_start | integer | 67132 |
| ./entries/119/base_end | integer | 67250 |
| ./entries/119/base_insns | integer | 40 |
| ./entries/119/target_insns | integer | 40 |
| ./entries/119/export_name_of_target | null |  |
| ./entries/119/note | string | best similarity over ret-bounded windows at function starts (margin 0.5033) |
| ./entries/119/origin_version | string | 2.06 |
| ./entries/119/match | string | fuzzy |
| ./entries/119/boundary_source | string | matched instruction window |
| ./entries/120 | object | 17 |
| ./entries/120/name | string | RemoveOverlay |
| ./entries/120/start | integer | 131812 |
| ./entries/120/end | integer | 131859 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.20 |
| ./entries/120/method | string | export-anchor-fuzzy |
| ./entries/120/quality | number | 0.8571 |
| ./entries/120/exact | boolean | false |
| ./entries/120/base_start | integer | 71216 |
| ./entries/120/base_end | integer | 71263 |
| ./entries/120/base_insns | integer | 18 |
| ./entries/120/target_insns | integer | 24 |
| ./entries/120/export_name_of_target | string | RemoveOverlay |
| ./entries/120/note | string | base export RemoveOverlay -> target 0x202e4; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.20 |
| ./entries/120/match | string | fuzzy |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/121 | object | 17 |
| ./entries/121/name | string | CreateGraphicOverlay |
| ./entries/121/start | integer | 131860 |
| ./entries/121/end | integer | 132101 |
| ./entries/121/kind | string | transferred |
| ./entries/121/source_version | string | 2.20 |
| ./entries/121/method | string | export-anchor-fuzzy |
| ./entries/121/quality | number | 0.8684 |
| ./entries/121/exact | boolean | false |
| ./entries/121/base_start | integer | 71264 |
| ./entries/121/base_end | integer | 71473 |
| ./entries/121/base_insns | integer | 71 |
| ./entries/121/target_insns | integer | 81 |
| ./entries/121/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/121/note | string | base export CreateGraphicOverlay -> target 0x20314; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.20 |
| ./entries/121/match | string | fuzzy |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122 | object | 17 |
| ./entries/122/name | string | CreateTextOverlay |
| ./entries/122/start | integer | 132104 |
| ./entries/122/end | integer | 132389 |
| ./entries/122/kind | string | transferred |
| ./entries/122/source_version | string | 2.20 |
| ./entries/122/method | string | export-anchor-fuzzy |
| ./entries/122/quality | number | 0.929 |
| ./entries/122/exact | boolean | false |
| ./entries/122/base_start | integer | 71476 |
| ./entries/122/base_end | integer | 71749 |
| ./entries/122/base_insns | integer | 89 |
| ./entries/122/target_insns | integer | 94 |
| ./entries/122/export_name_of_target | string | CreateTextOverlay |
| ./entries/122/note | string | base export CreateTextOverlay -> target 0x20408; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.20 |
| ./entries/122/match | string | fuzzy |
| ./entries/122/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/123 | object | 17 |
| ./entries/123/name | string | SetTextOverlay |
| ./entries/123/start | integer | 132444 |
| ./entries/123/end | integer | 132575 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.20 |
| ./entries/123/method | string | export-anchor-fuzzy |
| ./entries/123/quality | number | 0.9535 |
| ./entries/123/exact | boolean | false |
| ./entries/123/base_start | integer | 71804 |
| ./entries/123/base_end | integer | 71924 |
| ./entries/123/base_insns | integer | 41 |
| ./entries/123/target_insns | integer | 45 |
| ./entries/123/export_name_of_target | string | SetTextOverlay |
| ./entries/123/note | string | base export SetTextOverlay -> target 0x2055c; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.20 |
| ./entries/123/match | string | fuzzy |
| ./entries/123/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/124 | object | 17 |
| ./entries/124/name | string | MoveOverlay |
| ./entries/124/start | integer | 132620 |
| ./entries/124/end | integer | 132747 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.20 |
| ./entries/124/method | string | export-anchor-fuzzy |
| ./entries/124/quality | number | 0.9157 |
| ./entries/124/exact | boolean | false |
| ./entries/124/base_start | integer | 71968 |
| ./entries/124/base_end | integer | 72095 |
| ./entries/124/base_insns | integer | 38 |
| ./entries/124/target_insns | integer | 45 |
| ./entries/124/export_name_of_target | string | MoveOverlay |
| ./entries/124/note | string | base export MoveOverlay -> target 0x2060c; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.20 |
| ./entries/124/match | string | fuzzy |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125 | object | 17 |
| ./entries/125/name | string | DisplaySpeechBackground |
| ./entries/125/start | integer | 132748 |
| ./entries/125/end | integer | 132918 |
| ./entries/125/kind | string | transferred |
| ./entries/125/source_version | string | 2.20 |
| ./entries/125/method | string | export-anchor-fuzzy |
| ./entries/125/quality | number | 0.597 |
| ./entries/125/exact | boolean | false |
| ./entries/125/base_start | integer | 72096 |
| ./entries/125/base_end | integer | 72284 |
| ./entries/125/base_insns | integer | 70 |
| ./entries/125/target_insns | integer | 64 |
| ./entries/125/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/125/note | string | base export DisplaySpeechBackground -> target 0x2068c; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.20 |
| ./entries/125/match | string | fuzzy |
| ./entries/125/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/126 | object | 17 |
| ./entries/126/name | string | DisplayAt |
| ./entries/126/start | integer | 132920 |
| ./entries/126/end | integer | 133142 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.20 |
| ./entries/126/method | string | export-anchor-fuzzy |
| ./entries/126/quality | number | 0.9333 |
| ./entries/126/exact | boolean | false |
| ./entries/126/base_start | integer | 72288 |
| ./entries/126/base_end | integer | 72502 |
| ./entries/126/base_insns | integer | 73 |
| ./entries/126/target_insns | integer | 77 |
| ./entries/126/export_name_of_target | string | DisplayAt |
| ./entries/126/note | string | base export DisplayAt -> target 0x20738; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.06 |
| ./entries/126/match | string | fuzzy |
| ./entries/126/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/127 | object | 12 |
| ./entries/127/name | string | SetSpeechVolume |
| ./entries/127/start | integer | 133912 |
| ./entries/127/end | integer | 134013 |
| ./entries/127/kind | string | export-boundary |
| ./entries/127/source_version | string | 2.50 |
| ./entries/127/method | string | export-boundary |
| ./entries/127/quality | null |  |
| ./entries/127/exact | null |  |
| ./entries/127/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.50 |
| ./entries/127/match | string | export |
| ./entries/127/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/128 | object | 12 |
| ./entries/128/name | string | SetSpeechFont |
| ./entries/128/start | integer | 134052 |
| ./entries/128/end | integer | 134098 |
| ./entries/128/kind | string | export-boundary |
| ./entries/128/source_version | string | 2.50 |
| ./entries/128/method | string | export-boundary |
| ./entries/128/quality | null |  |
| ./entries/128/exact | null |  |
| ./entries/128/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.50 |
| ./entries/128/match | string | export |
| ./entries/128/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129 | object | 12 |
| ./entries/129/name | string | SetNormalFont |
| ./entries/129/start | integer | 134136 |
| ./entries/129/end | integer | 134182 |
| ./entries/129/kind | string | export-boundary |
| ./entries/129/source_version | string | 2.50 |
| ./entries/129/method | string | export-boundary |
| ./entries/129/quality | null |  |
| ./entries/129/exact | null |  |
| ./entries/129/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.50 |
| ./entries/129/match | string | export |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130 | object | 12 |
| ./entries/130/name | string | SetSpeechStyle |
| ./entries/130/start | integer | 134244 |
| ./entries/130/end | integer | 134286 |
| ./entries/130/kind | string | export-boundary |
| ./entries/130/source_version | string | 2.50 |
| ./entries/130/method | string | export-boundary |
| ./entries/130/quality | null |  |
| ./entries/130/exact | null |  |
| ./entries/130/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.50 |
| ./entries/130/match | string | export |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131 | object | 12 |
| ./entries/131/name | string | PlaySpeech |
| ./entries/131/start | integer | 134320 |
| ./entries/131/end | integer | 134337 |
| ./entries/131/kind | string | export-boundary |
| ./entries/131/source_version | string | 2.50 |
| ./entries/131/method | string | export-boundary |
| ./entries/131/quality | null |  |
| ./entries/131/exact | null |  |
| ./entries/131/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.50 |
| ./entries/131/match | string | export |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132 | object | 17 |
| ./entries/132/name | string | SetVoiceMode |
| ./entries/132/start | integer | 134392 |
| ./entries/132/end | integer | 134468 |
| ./entries/132/kind | string | transferred |
| ./entries/132/source_version | string | 2.20 |
| ./entries/132/method | string | export-anchor-fuzzy |
| ./entries/132/quality | number | 0.8511 |
| ./entries/132/exact | boolean | false |
| ./entries/132/base_start | integer | 72952 |
| ./entries/132/base_end | integer | 73013 |
| ./entries/132/base_insns | integer | 21 |
| ./entries/132/target_insns | integer | 26 |
| ./entries/132/export_name_of_target | string | SetVoiceMode |
| ./entries/132/note | string | base export SetVoiceMode -> target 0x20cf8; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.20 |
| ./entries/132/match | string | fuzzy |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133 | object | 12 |
| ./entries/133/name | string | IsVoxAvailable |
| ./entries/133/start | integer | 134472 |
| ./entries/133/end | integer | 134497 |
| ./entries/133/kind | string | export-boundary |
| ./entries/133/source_version | string | 2.50 |
| ./entries/133/method | string | export-boundary |
| ./entries/133/quality | null |  |
| ./entries/133/exact | null |  |
| ./entries/133/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.50 |
| ./entries/133/match | string | export |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/134 | object | 12 |
| ./entries/134/name | string | IsMusicVoxAvailable |
| ./entries/134/start | integer | 134500 |
| ./entries/134/end | integer | 134517 |
| ./entries/134/kind | string | export-boundary |
| ./entries/134/source_version | string | 2.50 |
| ./entries/134/method | string | export-boundary |
| ./entries/134/quality | null |  |
| ./entries/134/exact | null |  |
| ./entries/134/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.50 |
| ./entries/134/match | string | export |
| ./entries/134/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135 | object | 21 |
| ./entries/135/name | string | DisplaySpeech |
| ./entries/135/start | integer | 134668 |
| ./entries/135/end | integer | 139844 |
| ./entries/135/kind | string | hidden-body |
| ./entries/135/source_version | string | 2.50 |
| ./entries/135/method | string | hidden-body audit |
| ./entries/135/quality | integer | 1 |
| ./entries/135/exact | null |  |
| ./entries/135/target_insns | integer | 1489 |
| ./entries/135/wrapper | string | DisplaySpeech |
| ./entries/135/wrapper_names | array | 2 |
| ./entries/135/wrapper_names/0 | string | DisplaySpeech |
| ./entries/135/wrapper_names/1 | string | __sc_displayspeech |
| ./entries/135/wrapper_ranges | array | 1 |
| ./entries/135/wrapper_ranges/0 | string | 140796-140905 |
| ./entries/135/callee_address | integer | 134668 |
| ./entries/135/instruction_count | integer | 1489 |
| ./entries/135/instruction_count_norm | integer | 1489 |
| ./entries/135/export_name_of_target | null |  |
| ./entries/135/note | string | internal callee body of wrapper DisplaySpeech (140796-140905); callee address 134668 (0x20e0c); 1489 instructions (1489 normalised); no COFF export - the wrapper is the export |
| ./entries/135/origin_version | string | 2.50 |
| ./entries/135/match | string | hidden-body |
| ./entries/135/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/135/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/136 | object | 12 |
| ./entries/136/name | string | DisplaySpeechAt |
| ./entries/136/start | integer | 139888 |
| ./entries/136/end | integer | 140012 |
| ./entries/136/kind | string | export-boundary |
| ./entries/136/source_version | string | 2.50 |
| ./entries/136/method | string | export-boundary |
| ./entries/136/quality | null |  |
| ./entries/136/exact | null |  |
| ./entries/136/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.50 |
| ./entries/136/match | string | export |
| ./entries/136/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/137 | object | 17 |
| ./entries/137/name | string | SetGlobalInt |
| ./entries/137/start | integer | 140044 |
| ./entries/137/end | integer | 140113 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.20 |
| ./entries/137/method | string | export-anchor-fuzzy |
| ./entries/137/quality | number | 0.9048 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 76492 |
| ./entries/137/base_end | integer | 76558 |
| ./entries/137/base_insns | integer | 21 |
| ./entries/137/target_insns | integer | 21 |
| ./entries/137/export_name_of_target | string | SetGlobalInt |
| ./entries/137/note | string | base export SetGlobalInt -> target 0x2230c; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.07 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138 | object | 17 |
| ./entries/138/name | string | GetGlobalInt |
| ./entries/138/start | integer | 140144 |
| ./entries/138/end | integer | 140217 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.20 |
| ./entries/138/method | string | export-anchor-fuzzy |
| ./entries/138/quality | number | 0.7843 |
| ./entries/138/exact | boolean | false |
| ./entries/138/base_start | integer | 76588 |
| ./entries/138/base_end | integer | 76657 |
| ./entries/138/base_insns | integer | 23 |
| ./entries/138/target_insns | integer | 28 |
| ./entries/138/export_name_of_target | string | GetGlobalInt |
| ./entries/138/note | string | base export GetGlobalInt -> target 0x22370; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.07 |
| ./entries/138/match | string | fuzzy |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/139 | object | 17 |
| ./entries/139/name | string | SetScreenTransition |
| ./entries/139/start | integer | 140264 |
| ./entries/139/end | integer | 140306 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.20 |
| ./entries/139/method | string | export-anchor-fuzzy |
| ./entries/139/quality | number | 0.8571 |
| ./entries/139/exact | boolean | false |
| ./entries/139/base_start | integer | 76704 |
| ./entries/139/base_end | integer | 76746 |
| ./entries/139/base_insns | integer | 15 |
| ./entries/139/target_insns | integer | 20 |
| ./entries/139/export_name_of_target | string | SetScreenTransition |
| ./entries/139/note | string | base export SetScreenTransition -> target 0x223e8; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.20 |
| ./entries/139/match | string | fuzzy |
| ./entries/139/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140 | object | 17 |
| ./entries/140/name | string | SetSkipSpeech |
| ./entries/140/start | integer | 140364 |
| ./entries/140/end | integer | 140406 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.20 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.9333 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 76800 |
| ./entries/140/base_end | integer | 76842 |
| ./entries/140/base_insns | integer | 15 |
| ./entries/140/target_insns | integer | 15 |
| ./entries/140/export_name_of_target | string | SetSkipSpeech |
| ./entries/140/note | string | base export SetSkipSpeech -> target 0x2244c; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.20 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/141 | object | 12 |
| ./entries/141/name | string | DisplayAtY |
| ./entries/141/start | integer | 140500 |
| ./entries/141/end | integer | 140673 |
| ./entries/141/kind | string | export-boundary |
| ./entries/141/source_version | string | 2.50 |
| ./entries/141/method | string | export-boundary |
| ./entries/141/quality | null |  |
| ./entries/141/exact | null |  |
| ./entries/141/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.50 |
| ./entries/141/match | string | export |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142 | object | 17 |
| ./entries/142/name | string | Display |
| ./entries/142/start | integer | 140676 |
| ./entries/142/end | integer | 140749 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.20 |
| ./entries/142/method | string | export-anchor-fuzzy |
| ./entries/142/quality | number | 0.3784 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 76844 |
| ./entries/142/base_end | integer | 76992 |
| ./entries/142/base_insns | integer | 50 |
| ./entries/142/target_insns | integer | 24 |
| ./entries/142/export_name_of_target | string | Display |
| ./entries/142/note | string | base export Display -> target 0x22584; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.06 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143 | object | 17 |
| ./entries/143/name | string | __sc_displayspeech |
| ./entries/143/start | integer | 140796 |
| ./entries/143/end | integer | 140905 |
| ./entries/143/kind | string | transferred |
| ./entries/143/source_version | string | 2.20 |
| ./entries/143/method | string | export-anchor-fuzzy |
| ./entries/143/quality | number | 0.6786 |
| ./entries/143/exact | boolean | false |
| ./entries/143/base_start | integer | 77040 |
| ./entries/143/base_end | integer | 77096 |
| ./entries/143/base_insns | integer | 21 |
| ./entries/143/target_insns | integer | 35 |
| ./entries/143/export_name_of_target | string | DisplaySpeech |
| ./entries/143/note | string | base export DisplaySpeech -> target 0x225fc; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.06 |
| ./entries/143/match | string | fuzzy |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/144 | object | 21 |
| ./entries/144/name | string | quitdialog_body |
| ./entries/144/start | integer | 141556 |
| ./entries/144/end | integer | 141641 |
| ./entries/144/kind | string | hidden-body |
| ./entries/144/source_version | string | 2.50 |
| ./entries/144/method | string | hidden-body audit |
| ./entries/144/quality | integer | 1 |
| ./entries/144/exact | null |  |
| ./entries/144/target_insns | integer | 24 |
| ./entries/144/wrapper | string | quitdialog |
| ./entries/144/wrapper_names | array | 1 |
| ./entries/144/wrapper_names/0 | string | quitdialog |
| ./entries/144/wrapper_ranges | array | 1 |
| ./entries/144/wrapper_ranges/0 | string | 263536-263637 |
| ./entries/144/callee_address | integer | 141556 |
| ./entries/144/instruction_count | integer | 24 |
| ./entries/144/instruction_count_norm | integer | 24 |
| ./entries/144/export_name_of_target | null |  |
| ./entries/144/note | string | internal callee body of wrapper quitdialog (263536-263637); callee address 141556 (0x228f4); 24 instructions (24 normalised); no COFF export - the wrapper is the export |
| ./entries/144/origin_version | string | 2.50 |
| ./entries/144/match | string | hidden-body |
| ./entries/144/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/144/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/145 | object | 21 |
| ./entries/145/name | string | GetMessageText_body |
| ./entries/145/start | integer | 141740 |
| ./entries/145/end | integer | 142027 |
| ./entries/145/kind | string | hidden-body |
| ./entries/145/source_version | string | 2.50 |
| ./entries/145/method | string | hidden-body audit |
| ./entries/145/quality | integer | 1 |
| ./entries/145/exact | null |  |
| ./entries/145/target_insns | integer | 82 |
| ./entries/145/wrapper | string | GetMessageText |
| ./entries/145/wrapper_names | array | 1 |
| ./entries/145/wrapper_names/0 | string | GetMessageText |
| ./entries/145/wrapper_ranges | array | 1 |
| ./entries/145/wrapper_ranges/0 | string | 142028-142072 |
| ./entries/145/callee_address | integer | 141740 |
| ./entries/145/instruction_count | integer | 84 |
| ./entries/145/instruction_count_norm | integer | 82 |
| ./entries/145/export_name_of_target | null |  |
| ./entries/145/note | string | internal callee body of wrapper GetMessageText (142028-142072); callee address 141740 (0x229ac); 84 instructions (82 normalised); no COFF export - the wrapper is the export |
| ./entries/145/origin_version | string | 2.50 |
| ./entries/145/match | string | hidden-body |
| ./entries/145/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/145/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/146 | object | 12 |
| ./entries/146/name | string | GetMessageText |
| ./entries/146/start | integer | 142028 |
| ./entries/146/end | integer | 142072 |
| ./entries/146/kind | string | export-boundary |
| ./entries/146/source_version | string | 2.50 |
| ./entries/146/method | string | export-boundary |
| ./entries/146/quality | null |  |
| ./entries/146/exact | null |  |
| ./entries/146/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.50 |
| ./entries/146/match | string | export |
| ./entries/146/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/147 | object | 12 |
| ./entries/147/name | string | DisplayMessageAtY |
| ./entries/147/start | integer | 142212 |
| ./entries/147/end | integer | 142585 |
| ./entries/147/kind | string | export-boundary |
| ./entries/147/source_version | string | 2.50 |
| ./entries/147/method | string | export-boundary |
| ./entries/147/quality | null |  |
| ./entries/147/exact | null |  |
| ./entries/147/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.50 |
| ./entries/147/match | string | export |
| ./entries/147/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/148 | object | 17 |
| ./entries/148/name | string | DisplayMessage |
| ./entries/148/start | integer | 142588 |
| ./entries/148/end | integer | 142606 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.20 |
| ./entries/148/method | string | export-anchor-fuzzy |
| ./entries/148/quality | number | 0.125 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 77956 |
| ./entries/148/base_end | integer | 78449 |
| ./entries/148/base_insns | integer | 119 |
| ./entries/148/target_insns | integer | 9 |
| ./entries/148/export_name_of_target | string | DisplayMessage |
| ./entries/148/note | string | base export DisplayMessage -> target 0x22cfc; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.06 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/149 | object | 12 |
| ./entries/149/name | string | RawSaveScreen |
| ./entries/149/start | integer | 142608 |
| ./entries/149/end | integer | 142734 |
| ./entries/149/kind | string | export-boundary |
| ./entries/149/source_version | string | 2.50 |
| ./entries/149/method | string | export-boundary |
| ./entries/149/quality | null |  |
| ./entries/149/exact | null |  |
| ./entries/149/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.50 |
| ./entries/149/match | string | export |
| ./entries/149/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/150 | object | 12 |
| ./entries/150/name | string | RawRestoreScreen |
| ./entries/150/start | integer | 142820 |
| ./entries/150/end | integer | 142921 |
| ./entries/150/kind | string | export-boundary |
| ./entries/150/source_version | string | 2.50 |
| ./entries/150/method | string | export-boundary |
| ./entries/150/quality | null |  |
| ./entries/150/exact | null |  |
| ./entries/150/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.50 |
| ./entries/150/match | string | export |
| ./entries/150/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/151 | object | 12 |
| ./entries/151/name | string | RawClearScreen |
| ./entries/151/start | integer | 142924 |
| ./entries/151/end | integer | 142994 |
| ./entries/151/kind | string | export-boundary |
| ./entries/151/source_version | string | 2.50 |
| ./entries/151/method | string | export-boundary |
| ./entries/151/quality | null |  |
| ./entries/151/exact | null |  |
| ./entries/151/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.50 |
| ./entries/151/match | string | export |
| ./entries/151/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/152 | object | 12 |
| ./entries/152/name | string | RawSetColor |
| ./entries/152/start | integer | 142996 |
| ./entries/152/end | integer | 143019 |
| ./entries/152/kind | string | export-boundary |
| ./entries/152/source_version | string | 2.50 |
| ./entries/152/method | string | export-boundary |
| ./entries/152/quality | null |  |
| ./entries/152/exact | null |  |
| ./entries/152/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.50 |
| ./entries/152/match | string | export |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153 | object | 12 |
| ./entries/153/name | string | RawPrint |
| ./entries/153/start | integer | 143020 |
| ./entries/153/end | integer | 143206 |
| ./entries/153/kind | string | export-boundary |
| ./entries/153/source_version | string | 2.50 |
| ./entries/153/method | string | export-boundary |
| ./entries/153/quality | null |  |
| ./entries/153/exact | null |  |
| ./entries/153/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.50 |
| ./entries/153/match | string | export |
| ./entries/153/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/154 | object | 12 |
| ./entries/154/name | string | RawPrintMessageWrapped |
| ./entries/154/start | integer | 143252 |
| ./entries/154/end | integer | 143596 |
| ./entries/154/kind | string | export-boundary |
| ./entries/154/source_version | string | 2.50 |
| ./entries/154/method | string | export-boundary |
| ./entries/154/quality | null |  |
| ./entries/154/exact | null |  |
| ./entries/154/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.50 |
| ./entries/154/match | string | export |
| ./entries/154/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155 | object | 12 |
| ./entries/155/name | string | RawDrawImage |
| ./entries/155/start | integer | 143652 |
| ./entries/155/end | integer | 143821 |
| ./entries/155/kind | string | export-boundary |
| ./entries/155/source_version | string | 2.50 |
| ./entries/155/method | string | export-boundary |
| ./entries/155/quality | null |  |
| ./entries/155/exact | null |  |
| ./entries/155/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.50 |
| ./entries/155/match | string | export |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156 | object | 12 |
| ./entries/156/name | string | RawDrawLine |
| ./entries/156/start | integer | 143824 |
| ./entries/156/end | integer | 144025 |
| ./entries/156/kind | string | export-boundary |
| ./entries/156/source_version | string | 2.50 |
| ./entries/156/method | string | export-boundary |
| ./entries/156/quality | null |  |
| ./entries/156/exact | null |  |
| ./entries/156/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.50 |
| ./entries/156/match | string | export |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157 | object | 12 |
| ./entries/157/name | string | RawDrawTriangle |
| ./entries/157/start | integer | 144028 |
| ./entries/157/end | integer | 144185 |
| ./entries/157/kind | string | export-boundary |
| ./entries/157/source_version | string | 2.50 |
| ./entries/157/method | string | export-boundary |
| ./entries/157/quality | null |  |
| ./entries/157/exact | null |  |
| ./entries/157/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.50 |
| ./entries/157/match | string | export |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/158 | object | 17 |
| ./entries/158/name | string | SaveScreenShot |
| ./entries/158/start | integer | 144192 |
| ./entries/158/end | integer | 144277 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.20 |
| ./entries/158/method | string | export-anchor-fuzzy |
| ./entries/158/quality | number | 0.717 |
| ./entries/158/exact | boolean | false |
| ./entries/158/base_start | integer | 78956 |
| ./entries/158/base_end | integer | 79001 |
| ./entries/158/base_insns | integer | 19 |
| ./entries/158/target_insns | integer | 34 |
| ./entries/158/export_name_of_target | string | SaveScreenShot |
| ./entries/158/note | string | base export SaveScreenShot -> target 0x23340; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.06 |
| ./entries/158/match | string | fuzzy |
| ./entries/158/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159 | object | 17 |
| ./entries/159/name | string | SetObjectView |
| ./entries/159/start | integer | 144368 |
| ./entries/159/end | integer | 144673 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.20 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.8876 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 79092 |
| ./entries/159/base_end | integer | 79391 |
| ./entries/159/base_insns | integer | 88 |
| ./entries/159/target_insns | integer | 90 |
| ./entries/159/export_name_of_target | string | SetObjectView |
| ./entries/159/note | string | base export SetObjectView -> target 0x233f0; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.06 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160 | object | 17 |
| ./entries/160/name | string | SetObjectFrame |
| ./entries/160/start | integer | 144808 |
| ./entries/160/end | integer | 145214 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.20 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.8689 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 79528 |
| ./entries/160/base_end | integer | 79908 |
| ./entries/160/base_insns | integer | 116 |
| ./entries/160/target_insns | integer | 128 |
| ./entries/160/export_name_of_target | string | SetObjectFrame |
| ./entries/160/note | string | base export SetObjectFrame -> target 0x235a8; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.07 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161 | object | 17 |
| ./entries/161/name | string | SetObjectTransparency |
| ./entries/161/start | integer | 145340 |
| ./entries/161/end | integer | 145644 |
| ./entries/161/kind | string | transferred |
| ./entries/161/source_version | string | 2.20 |
| ./entries/161/method | string | export-anchor-fuzzy |
| ./entries/161/quality | number | 0.9061 |
| ./entries/161/exact | boolean | false |
| ./entries/161/base_start | integer | 80032 |
| ./entries/161/base_end | integer | 80280 |
| ./entries/161/base_insns | integer | 83 |
| ./entries/161/target_insns | integer | 98 |
| ./entries/161/export_name_of_target | string | SetObjectTransparency |
| ./entries/161/note | string | base export SetObjectTransparency -> target 0x237bc; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.20 |
| ./entries/161/match | string | fuzzy |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162 | object | 12 |
| ./entries/162/name | string | SetObjectBaseline |
| ./entries/162/start | integer | 145700 |
| ./entries/162/end | integer | 145759 |
| ./entries/162/kind | string | export-boundary |
| ./entries/162/source_version | string | 2.50 |
| ./entries/162/method | string | export-boundary |
| ./entries/162/quality | null |  |
| ./entries/162/exact | null |  |
| ./entries/162/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.50 |
| ./entries/162/match | string | export |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/163 | object | 12 |
| ./entries/163/name | string | SetCharacterBaseline |
| ./entries/163/start | integer | 145816 |
| ./entries/163/end | integer | 145887 |
| ./entries/163/kind | string | export-boundary |
| ./entries/163/source_version | string | 2.50 |
| ./entries/163/method | string | export-boundary |
| ./entries/163/quality | null |  |
| ./entries/163/exact | null |  |
| ./entries/163/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.50 |
| ./entries/163/match | string | export |
| ./entries/163/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164 | object | 17 |
| ./entries/164/name | string | SetCharacterTransparency |
| ./entries/164/start | integer | 146008 |
| ./entries/164/end | integer | 146381 |
| ./entries/164/kind | string | transferred |
| ./entries/164/source_version | string | 2.20 |
| ./entries/164/method | string | export-anchor-fuzzy |
| ./entries/164/quality | number | 0.7358 |
| ./entries/164/exact | boolean | false |
| ./entries/164/base_start | integer | 80400 |
| ./entries/164/base_end | integer | 80668 |
| ./entries/164/base_insns | integer | 88 |
| ./entries/164/target_insns | integer | 124 |
| ./entries/164/export_name_of_target | string | SetCharacterTransparency |
| ./entries/164/note | string | base export SetCharacterTransparency -> target 0x23a58; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.20 |
| ./entries/164/match | string | fuzzy |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165 | object | 12 |
| ./entries/165/name | string | AnimateCharacter |
| ./entries/165/start | integer | 146384 |
| ./entries/165/end | integer | 146414 |
| ./entries/165/kind | string | export-boundary |
| ./entries/165/source_version | string | 2.50 |
| ./entries/165/method | string | export-boundary |
| ./entries/165/quality | null |  |
| ./entries/165/exact | null |  |
| ./entries/165/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.50 |
| ./entries/165/match | string | export |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/166 | object | 21 |
| ./entries/166/name | string | AnimateCharacter_body |
| ./entries/166/start | integer | 146584 |
| ./entries/166/end | integer | 147066 |
| ./entries/166/kind | string | hidden-body |
| ./entries/166/source_version | string | 2.50 |
| ./entries/166/method | string | hidden-body audit |
| ./entries/166/quality | integer | 1 |
| ./entries/166/exact | null |  |
| ./entries/166/target_insns | integer | 148 |
| ./entries/166/wrapper | string | AnimateCharacter |
| ./entries/166/wrapper_names | array | 1 |
| ./entries/166/wrapper_names/0 | string | AnimateCharacter |
| ./entries/166/wrapper_ranges | array | 1 |
| ./entries/166/wrapper_ranges/0 | string | 146384-146414 |
| ./entries/166/callee_address | integer | 146584 |
| ./entries/166/instruction_count | integer | 149 |
| ./entries/166/instruction_count_norm | integer | 148 |
| ./entries/166/export_name_of_target | null |  |
| ./entries/166/note | string | internal callee body of wrapper AnimateCharacter (146384-146414); callee address 146584 (0x23c98); 149 instructions (148 normalised); no COFF export - the wrapper is the export |
| ./entries/166/origin_version | string | 2.50 |
| ./entries/166/match | string | hidden-body |
| ./entries/166/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/166/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/167 | object | 17 |
| ./entries/167/name | string | AnimateObject |
| ./entries/167/start | integer | 147168 |
| ./entries/167/end | integer | 147743 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.20 |
| ./entries/167/method | string | export-anchor-fuzzy |
| ./entries/167/quality | number | 0.4068 |
| ./entries/167/exact | boolean | false |
| ./entries/167/base_start | integer | 81368 |
| ./entries/167/base_end | integer | 81746 |
| ./entries/167/base_insns | integer | 118 |
| ./entries/167/target_insns | integer | 177 |
| ./entries/167/export_name_of_target | string | AnimateObject |
| ./entries/167/note | string | base export AnimateObject -> target 0x23ee0; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.06 |
| ./entries/167/match | string | fuzzy |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168 | object | 17 |
| ./entries/168/name | string | MergeObject |
| ./entries/168/start | integer | 147852 |
| ./entries/168/end | integer | 148163 |
| ./entries/168/kind | string | transferred |
| ./entries/168/source_version | string | 2.20 |
| ./entries/168/method | string | export-anchor-fuzzy |
| ./entries/168/quality | number | 0.9891 |
| ./entries/168/exact | boolean | false |
| ./entries/168/base_start | integer | 81856 |
| ./entries/168/base_end | integer | 82167 |
| ./entries/168/base_insns | integer | 91 |
| ./entries/168/target_insns | integer | 93 |
| ./entries/168/export_name_of_target | string | MergeObject |
| ./entries/168/note | string | base export MergeObject -> target 0x2418c; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.20 |
| ./entries/168/match | string | fuzzy |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169 | object | 17 |
| ./entries/169/name | string | ObjectOff |
| ./entries/169/start | integer | 148204 |
| ./entries/169/end | integer | 148283 |
| ./entries/169/kind | string | transferred |
| ./entries/169/source_version | string | 2.20 |
| ./entries/169/method | string | export-anchor-exact |
| ./entries/169/quality | integer | 1 |
| ./entries/169/exact | boolean | true |
| ./entries/169/base_start | integer | 82208 |
| ./entries/169/base_end | integer | 82287 |
| ./entries/169/base_insns | integer | 27 |
| ./entries/169/target_insns | integer | 27 |
| ./entries/169/export_name_of_target | string | ObjectOff |
| ./entries/169/note | string | base export ObjectOff -> target 0x242ec; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.06 |
| ./entries/169/match | string | exact |
| ./entries/169/boundary_source | string | matched instruction window |
| ./entries/170 | object | 17 |
| ./entries/170/name | string | ObjectOn |
| ./entries/170/start | integer | 148320 |
| ./entries/170/end | integer | 148399 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.20 |
| ./entries/170/method | string | export-anchor-exact |
| ./entries/170/quality | integer | 1 |
| ./entries/170/exact | boolean | true |
| ./entries/170/base_start | integer | 82324 |
| ./entries/170/base_end | integer | 82403 |
| ./entries/170/base_insns | integer | 27 |
| ./entries/170/target_insns | integer | 27 |
| ./entries/170/export_name_of_target | string | ObjectOn |
| ./entries/170/note | string | base export ObjectOn -> target 0x24360; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.06 |
| ./entries/170/match | string | exact |
| ./entries/170/boundary_source | string | matched instruction window |
| ./entries/171 | object | 17 |
| ./entries/171/name | string | SetObjectGraphic |
| ./entries/171/start | integer | 148444 |
| ./entries/171/end | integer | 148524 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.20 |
| ./entries/171/method | string | export-anchor-exact |
| ./entries/171/quality | integer | 1 |
| ./entries/171/exact | boolean | true |
| ./entries/171/base_start | integer | 82448 |
| ./entries/171/base_end | integer | 82528 |
| ./entries/171/base_insns | integer | 27 |
| ./entries/171/target_insns | integer | 27 |
| ./entries/171/export_name_of_target | string | SetObjectGraphic |
| ./entries/171/note | string | base export SetObjectGraphic -> target 0x243dc; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.07 |
| ./entries/171/match | string | exact |
| ./entries/171/boundary_source | string | matched instruction window |
| ./entries/172 | object | 12 |
| ./entries/172/name | string | GetObjectGraphic |
| ./entries/172/start | integer | 148572 |
| ./entries/172/end | integer | 148633 |
| ./entries/172/kind | string | export-boundary |
| ./entries/172/source_version | string | 2.50 |
| ./entries/172/method | string | export-boundary |
| ./entries/172/quality | null |  |
| ./entries/172/exact | null |  |
| ./entries/172/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.50 |
| ./entries/172/match | string | export |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173 | object | 17 |
| ./entries/173/name | string | AreObjectsColliding |
| ./entries/173/start | integer | 148684 |
| ./entries/173/end | integer | 149451 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.20 |
| ./entries/173/method | string | export-anchor-exact |
| ./entries/173/quality | integer | 1 |
| ./entries/173/exact | boolean | true |
| ./entries/173/base_start | integer | 82576 |
| ./entries/173/base_end | integer | 83343 |
| ./entries/173/base_insns | integer | 234 |
| ./entries/173/target_insns | integer | 234 |
| ./entries/173/export_name_of_target | string | AreObjectsColliding |
| ./entries/173/note | string | base export AreObjectsColliding -> target 0x244cc; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.07 |
| ./entries/173/match | string | exact |
| ./entries/173/boundary_source | string | matched instruction window |
| ./entries/174 | object | 17 |
| ./entries/174/name | string | AreCharObjColliding |
| ./entries/174/start | integer | 149536 |
| ./entries/174/end | integer | 151143 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.20 |
| ./entries/174/method | string | export-anchor-fuzzy |
| ./entries/174/quality | number | 0.2883 |
| ./entries/174/exact | boolean | false |
| ./entries/174/base_start | integer | 83428 |
| ./entries/174/base_end | integer | 84383 |
| ./entries/174/base_insns | integer | 293 |
| ./entries/174/target_insns | integer | 491 |
| ./entries/174/export_name_of_target | string | AreCharObjColliding |
| ./entries/174/note | string | base export AreCharObjColliding -> target 0x24820; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.07 |
| ./entries/174/match | string | fuzzy |
| ./entries/174/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/175 | object | 17 |
| ./entries/175/name | string | AreCharactersColliding |
| ./entries/175/start | integer | 151224 |
| ./entries/175/end | integer | 151979 |
| ./entries/175/kind | string | transferred |
| ./entries/175/source_version | string | 2.20 |
| ./entries/175/method | string | export-anchor-fuzzy |
| ./entries/175/quality | number | 0.8609 |
| ./entries/175/exact | boolean | false |
| ./entries/175/base_start | integer | 84464 |
| ./entries/175/base_end | integer | 85207 |
| ./entries/175/base_insns | integer | 227 |
| ./entries/175/target_insns | integer | 233 |
| ./entries/175/export_name_of_target | string | AreCharactersColliding |
| ./entries/175/note | string | base export AreCharactersColliding -> target 0x24eb8; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.20 |
| ./entries/175/match | string | fuzzy |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176 | object | 17 |
| ./entries/176/name | string | Wait |
| ./entries/176/start | integer | 151980 |
| ./entries/176/end | integer | 152015 |
| ./entries/176/kind | string | transferred |
| ./entries/176/source_version | string | 2.20 |
| ./entries/176/method | string | export-anchor-fuzzy |
| ./entries/176/quality | number | 0.8571 |
| ./entries/176/exact | boolean | false |
| ./entries/176/base_start | integer | 85208 |
| ./entries/176/base_end | integer | 85235 |
| ./entries/176/base_insns | integer | 10 |
| ./entries/176/target_insns | integer | 11 |
| ./entries/176/export_name_of_target | string | Wait |
| ./entries/176/note | string | base export Wait -> target 0x251ac; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.07 |
| ./entries/176/match | string | fuzzy |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177 | object | 12 |
| ./entries/177/name | string | WaitKey |
| ./entries/177/start | integer | 152016 |
| ./entries/177/end | integer | 152073 |
| ./entries/177/kind | string | export-boundary |
| ./entries/177/source_version | string | 2.50 |
| ./entries/177/method | string | export-boundary |
| ./entries/177/quality | null |  |
| ./entries/177/exact | null |  |
| ./entries/177/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.50 |
| ./entries/177/match | string | export |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/178 | object | 12 |
| ./entries/178/name | string | WaitMouseKey |
| ./entries/178/start | integer | 152076 |
| ./entries/178/end | integer | 152133 |
| ./entries/178/kind | string | export-boundary |
| ./entries/178/source_version | string | 2.50 |
| ./entries/178/method | string | export-boundary |
| ./entries/178/quality | null |  |
| ./entries/178/exact | null |  |
| ./entries/178/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.50 |
| ./entries/178/match | string | export |
| ./entries/178/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/179 | object | 17 |
| ./entries/179/name | string | StringToInt |
| ./entries/179/start | integer | 152136 |
| ./entries/179/end | integer | 152161 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.20 |
| ./entries/179/method | string | export-anchor-exact |
| ./entries/179/quality | integer | 1 |
| ./entries/179/exact | boolean | true |
| ./entries/179/base_start | integer | 85236 |
| ./entries/179/base_end | integer | 85261 |
| ./entries/179/base_insns | integer | 12 |
| ./entries/179/target_insns | integer | 12 |
| ./entries/179/export_name_of_target | string | StringToInt |
| ./entries/179/note | string | base export StringToInt -> target 0x25248; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.20 |
| ./entries/179/match | string | exact |
| ./entries/179/boundary_source | string | matched instruction window |
| ./entries/180 | object | 12 |
| ./entries/180/name | string | StrGetCharAt |
| ./entries/180/start | integer | 152164 |
| ./entries/180/end | integer | 152217 |
| ./entries/180/kind | string | export-boundary |
| ./entries/180/source_version | string | 2.50 |
| ./entries/180/method | string | export-boundary |
| ./entries/180/quality | null |  |
| ./entries/180/exact | null |  |
| ./entries/180/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.50 |
| ./entries/180/match | string | export |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181 | object | 17 |
| ./entries/181/name | string | GetTime |
| ./entries/181/start | integer | 152256 |
| ./entries/181/end | integer | 152385 |
| ./entries/181/kind | string | transferred |
| ./entries/181/source_version | string | 2.20 |
| ./entries/181/method | string | export-anchor-fuzzy |
| ./entries/181/quality | number | 0.9412 |
| ./entries/181/exact | boolean | false |
| ./entries/181/base_start | integer | 85300 |
| ./entries/181/base_end | integer | 85429 |
| ./entries/181/base_insns | integer | 48 |
| ./entries/181/target_insns | integer | 54 |
| ./entries/181/export_name_of_target | string | GetTime |
| ./entries/181/note | string | base export GetTime -> target 0x252c0; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.20 |
| ./entries/181/match | string | fuzzy |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182 | object | 17 |
| ./entries/182/name | string | PlayFlic |
| ./entries/182/start | integer | 153236 |
| ./entries/182/end | integer | 154389 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.20 |
| ./entries/182/method | string | export-anchor-fuzzy |
| ./entries/182/quality | number | 0.5825 |
| ./entries/182/exact | boolean | false |
| ./entries/182/base_start | integer | 85868 |
| ./entries/182/base_end | integer | 86410 |
| ./entries/182/base_insns | integer | 148 |
| ./entries/182/target_insns | integer | 240 |
| ./entries/182/export_name_of_target | string | PlayFlic |
| ./entries/182/note | string | base export PlayFlic -> target 0x25694; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.07 |
| ./entries/182/match | string | fuzzy |
| ./entries/182/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/183 | object | 17 |
| ./entries/183/name | string | play_flc_file |
| ./entries/183/start | integer | 153236 |
| ./entries/183/end | integer | 154389 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.20 |
| ./entries/183/method | string | export-anchor-fuzzy |
| ./entries/183/quality | number | 0.5825 |
| ./entries/183/exact | boolean | false |
| ./entries/183/base_start | integer | 85868 |
| ./entries/183/base_end | integer | 86410 |
| ./entries/183/base_insns | integer | 148 |
| ./entries/183/target_insns | integer | 240 |
| ./entries/183/export_name_of_target | string | PlayFlic |
| ./entries/183/note | string | base export PlayFlic -> target 0x25694; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.06 |
| ./entries/183/match | string | fuzzy |
| ./entries/183/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/184 | object | 12 |
| ./entries/184/name | string | PlayVideo |
| ./entries/184/start | integer | 154392 |
| ./entries/184/end | integer | 154409 |
| ./entries/184/kind | string | export-boundary |
| ./entries/184/source_version | string | 2.50 |
| ./entries/184/method | string | export-boundary |
| ./entries/184/quality | null |  |
| ./entries/184/exact | null |  |
| ./entries/184/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.50 |
| ./entries/184/match | string | export |
| ./entries/184/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/185 | object | 17 |
| ./entries/185/name | string | PlaySound |
| ./entries/185/start | integer | 154768 |
| ./entries/185/end | integer | 155237 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.20 |
| ./entries/185/method | string | export-anchor-fuzzy |
| ./entries/185/quality | number | 0.633 |
| ./entries/185/exact | boolean | false |
| ./entries/185/base_start | integer | 86652 |
| ./entries/185/base_end | integer | 86879 |
| ./entries/185/base_insns | integer | 71 |
| ./entries/185/target_insns | integer | 147 |
| ./entries/185/export_name_of_target | string | PlaySound |
| ./entries/185/note | string | base export PlaySound -> target 0x25c90; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.07 |
| ./entries/185/match | string | fuzzy |
| ./entries/185/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186 | object | 17 |
| ./entries/186/name | string | play_audio_clip_by_index |
| ./entries/186/start | integer | 154768 |
| ./entries/186/end | integer | 155237 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.20 |
| ./entries/186/method | string | export-anchor-fuzzy |
| ./entries/186/quality | number | 0.633 |
| ./entries/186/exact | boolean | false |
| ./entries/186/base_start | integer | 86652 |
| ./entries/186/base_end | integer | 86879 |
| ./entries/186/base_insns | integer | 71 |
| ./entries/186/target_insns | integer | 147 |
| ./entries/186/export_name_of_target | string | PlaySound |
| ./entries/186/note | string | base export PlaySound -> target 0x25c90; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.06 |
| ./entries/186/match | string | fuzzy |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/187 | object | 17 |
| ./entries/187/name | string | AddInventory |
| ./entries/187/start | integer | 155280 |
| ./entries/187/end | integer | 155469 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.20 |
| ./entries/187/method | string | export-anchor-fuzzy |
| ./entries/187/quality | number | 0.5278 |
| ./entries/187/exact | boolean | false |
| ./entries/187/base_start | integer | 86920 |
| ./entries/187/base_end | integer | 86986 |
| ./entries/187/base_insns | integer | 21 |
| ./entries/187/target_insns | integer | 51 |
| ./entries/187/export_name_of_target | string | AddInventory |
| ./entries/187/note | string | base export AddInventory -> target 0x25e90; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.07 |
| ./entries/187/match | string | fuzzy |
| ./entries/187/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/188 | object | 17 |
| ./entries/188/name | string | add_inventory |
| ./entries/188/start | integer | 155280 |
| ./entries/188/end | integer | 155469 |
| ./entries/188/kind | string | transferred |
| ./entries/188/source_version | string | 2.20 |
| ./entries/188/method | string | export-anchor-fuzzy |
| ./entries/188/quality | number | 0.5278 |
| ./entries/188/exact | boolean | false |
| ./entries/188/base_start | integer | 86920 |
| ./entries/188/base_end | integer | 86986 |
| ./entries/188/base_insns | integer | 21 |
| ./entries/188/target_insns | integer | 51 |
| ./entries/188/export_name_of_target | string | AddInventory |
| ./entries/188/note | string | base export AddInventory -> target 0x25e90; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.06 |
| ./entries/188/match | string | fuzzy |
| ./entries/188/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/189 | object | 17 |
| ./entries/189/name | string | LoseInventory |
| ./entries/189/start | integer | 155512 |
| ./entries/189/end | integer | 155892 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.20 |
| ./entries/189/method | string | export-anchor-fuzzy |
| ./entries/189/quality | number | 0.5926 |
| ./entries/189/exact | boolean | false |
| ./entries/189/base_start | integer | 87028 |
| ./entries/189/base_end | integer | 87210 |
| ./entries/189/base_insns | integer | 53 |
| ./entries/189/target_insns | integer | 109 |
| ./entries/189/export_name_of_target | string | LoseInventory |
| ./entries/189/note | string | base export LoseInventory -> target 0x25f78; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.07 |
| ./entries/189/match | string | fuzzy |
| ./entries/189/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/190 | object | 17 |
| ./entries/190/name | string | RunDialog |
| ./entries/190/start | integer | 156016 |
| ./entries/190/end | integer | 156117 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.20 |
| ./entries/190/method | string | export-anchor-fuzzy |
| ./entries/190/quality | number | 0.8814 |
| ./entries/190/exact | boolean | false |
| ./entries/190/base_start | integer | 87256 |
| ./entries/190/base_end | integer | 87337 |
| ./entries/190/base_insns | integer | 27 |
| ./entries/190/target_insns | integer | 32 |
| ./entries/190/export_name_of_target | string | RunDialog |
| ./entries/190/note | string | base export RunDialog -> target 0x26170; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.06 |
| ./entries/190/match | string | fuzzy |
| ./entries/190/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/191 | object | 12 |
| ./entries/191/name | string | GetGUIAt |
| ./entries/191/start | integer | 156120 |
| ./entries/191/end | integer | 156563 |
| ./entries/191/kind | string | export-boundary |
| ./entries/191/source_version | string | 2.50 |
| ./entries/191/method | string | export-boundary |
| ./entries/191/quality | null |  |
| ./entries/191/exact | null |  |
| ./entries/191/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.50 |
| ./entries/191/match | string | export |
| ./entries/191/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192 | object | 12 |
| ./entries/192/name | string | GetGUIObjectAt |
| ./entries/192/start | integer | 156564 |
| ./entries/192/end | integer | 156816 |
| ./entries/192/kind | string | export-boundary |
| ./entries/192/source_version | string | 2.50 |
| ./entries/192/method | string | export-boundary |
| ./entries/192/quality | null |  |
| ./entries/192/exact | null |  |
| ./entries/192/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.50 |
| ./entries/192/match | string | export |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/193 | object | 12 |
| ./entries/193/name | string | IsGUIOn |
| ./entries/193/start | integer | 156856 |
| ./entries/193/end | integer | 156941 |
| ./entries/193/kind | string | export-boundary |
| ./entries/193/source_version | string | 2.50 |
| ./entries/193/method | string | export-boundary |
| ./entries/193/quality | null |  |
| ./entries/193/exact | null |  |
| ./entries/193/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.50 |
| ./entries/193/match | string | export |
| ./entries/193/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/194 | object | 17 |
| ./entries/194/name | string | isposinbox |
| ./entries/194/start | integer | 156944 |
| ./entries/194/end | integer | 157021 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.20 |
| ./entries/194/method | string | exact |
| ./entries/194/quality | integer | 1 |
| ./entries/194/exact | boolean | true |
| ./entries/194/base_start | integer | 90004 |
| ./entries/194/base_end | integer | 90081 |
| ./entries/194/base_insns | integer | 31 |
| ./entries/194/target_insns | integer | 31 |
| ./entries/194/export_name_of_target | null |  |
| ./entries/194/note | string |  |
| ./entries/194/origin_version | string | 2.06 |
| ./entries/194/match | string | exact |
| ./entries/194/boundary_source | string | matched instruction window |
| ./entries/195 | object | 17 |
| ./entries/195/name | string | GetObjectAt |
| ./entries/195/start | integer | 157324 |
| ./entries/195/end | integer | 157713 |
| ./entries/195/kind | string | transferred |
| ./entries/195/source_version | string | 2.20 |
| ./entries/195/method | string | export-anchor-fuzzy |
| ./entries/195/quality | number | 0.954 |
| ./entries/195/exact | boolean | false |
| ./entries/195/base_start | integer | 90376 |
| ./entries/195/base_end | integer | 90733 |
| ./entries/195/base_insns | integer | 114 |
| ./entries/195/target_insns | integer | 125 |
| ./entries/195/export_name_of_target | string | GetObjectAt |
| ./entries/195/note | string | base export GetObjectAt -> target 0x2668c; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.20 |
| ./entries/195/match | string | fuzzy |
| ./entries/195/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/196 | object | 12 |
| ./entries/196/name | string | RunObjectInteraction |
| ./entries/196/start | integer | 157788 |
| ./entries/196/end | integer | 158118 |
| ./entries/196/kind | string | export-boundary |
| ./entries/196/source_version | string | 2.50 |
| ./entries/196/method | string | export-boundary |
| ./entries/196/quality | null |  |
| ./entries/196/exact | null |  |
| ./entries/196/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.50 |
| ./entries/196/match | string | export |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197 | object | 21 |
| ./entries/197/name | string | GetCharacterAt_body |
| ./entries/197/start | integer | 158220 |
| ./entries/197/end | integer | 159395 |
| ./entries/197/kind | string | hidden-body |
| ./entries/197/source_version | string | 2.50 |
| ./entries/197/method | string | hidden-body audit |
| ./entries/197/quality | integer | 1 |
| ./entries/197/exact | null |  |
| ./entries/197/target_insns | integer | 363 |
| ./entries/197/wrapper | string | GetCharacterAt |
| ./entries/197/wrapper_names | array | 1 |
| ./entries/197/wrapper_names/0 | string | GetCharacterAt |
| ./entries/197/wrapper_ranges | array | 1 |
| ./entries/197/wrapper_ranges/0 | string | 159396-159461 |
| ./entries/197/callee_address | integer | 158220 |
| ./entries/197/instruction_count | integer | 369 |
| ./entries/197/instruction_count_norm | integer | 363 |
| ./entries/197/export_name_of_target | null |  |
| ./entries/197/note | string | internal callee body of wrapper GetCharacterAt (159396-159461); callee address 158220 (0x26a0c); 369 instructions (363 normalised); no COFF export - the wrapper is the export |
| ./entries/197/origin_version | string | 2.50 |
| ./entries/197/match | string | hidden-body |
| ./entries/197/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/197/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/198 | object | 12 |
| ./entries/198/name | string | GetCharacterAt |
| ./entries/198/start | integer | 159396 |
| ./entries/198/end | integer | 159461 |
| ./entries/198/kind | string | export-boundary |
| ./entries/198/source_version | string | 2.50 |
| ./entries/198/method | string | export-boundary |
| ./entries/198/quality | null |  |
| ./entries/198/exact | null |  |
| ./entries/198/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.50 |
| ./entries/198/match | string | export |
| ./entries/198/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/199 | object | 12 |
| ./entries/199/name | string | RunCharacterInteraction |
| ./entries/199/start | integer | 159520 |
| ./entries/199/end | integer | 159802 |
| ./entries/199/kind | string | export-boundary |
| ./entries/199/source_version | string | 2.50 |
| ./entries/199/method | string | export-boundary |
| ./entries/199/quality | null |  |
| ./entries/199/exact | null |  |
| ./entries/199/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.50 |
| ./entries/199/match | string | export |
| ./entries/199/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200 | object | 17 |
| ./entries/200/name | string | GetObjectX |
| ./entries/200/start | integer | 159904 |
| ./entries/200/end | integer | 159965 |
| ./entries/200/kind | string | transferred |
| ./entries/200/source_version | string | 2.20 |
| ./entries/200/method | string | export-anchor-fuzzy |
| ./entries/200/quality | number | 0.902 |
| ./entries/200/exact | boolean | false |
| ./entries/200/base_start | integer | 92392 |
| ./entries/200/base_end | integer | 92453 |
| ./entries/200/base_insns | integer | 23 |
| ./entries/200/target_insns | integer | 28 |
| ./entries/200/export_name_of_target | string | GetObjectX |
| ./entries/200/note | string | base export GetObjectX -> target 0x270a0; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.20 |
| ./entries/200/match | string | fuzzy |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/201 | object | 17 |
| ./entries/201/name | string | GetObjectY |
| ./entries/201/start | integer | 160004 |
| ./entries/201/end | integer | 160065 |
| ./entries/201/kind | string | transferred |
| ./entries/201/source_version | string | 2.20 |
| ./entries/201/method | string | export-anchor-fuzzy |
| ./entries/201/quality | number | 0.92 |
| ./entries/201/exact | boolean | false |
| ./entries/201/base_start | integer | 92492 |
| ./entries/201/base_end | integer | 92553 |
| ./entries/201/base_insns | integer | 23 |
| ./entries/201/target_insns | integer | 27 |
| ./entries/201/export_name_of_target | string | GetObjectY |
| ./entries/201/note | string | base export GetObjectY -> target 0x27104; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.20 |
| ./entries/201/match | string | fuzzy |
| ./entries/201/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/202 | object | 17 |
| ./entries/202/name | string | IsObjectAnimating |
| ./entries/202/start | integer | 160108 |
| ./entries/202/end | integer | 160177 |
| ./entries/202/kind | string | transferred |
| ./entries/202/source_version | string | 2.20 |
| ./entries/202/method | string | export-anchor-fuzzy |
| ./entries/202/quality | number | 0.9091 |
| ./entries/202/exact | boolean | false |
| ./entries/202/base_start | integer | 92596 |
| ./entries/202/base_end | integer | 92665 |
| ./entries/202/base_insns | integer | 25 |
| ./entries/202/target_insns | integer | 30 |
| ./entries/202/export_name_of_target | string | IsObjectAnimating |
| ./entries/202/note | string | base export IsObjectAnimating -> target 0x2716c; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.20 |
| ./entries/202/match | string | fuzzy |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203 | object | 12 |
| ./entries/203/name | string | IsObjectMoving |
| ./entries/203/start | integer | 160220 |
| ./entries/203/end | integer | 160289 |
| ./entries/203/kind | string | export-boundary |
| ./entries/203/source_version | string | 2.50 |
| ./entries/203/method | string | export-boundary |
| ./entries/203/quality | null |  |
| ./entries/203/exact | null |  |
| ./entries/203/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.50 |
| ./entries/203/match | string | export |
| ./entries/203/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/204 | object | 21 |
| ./entries/204/name | string | MoveObject_body |
| ./entries/204/start | integer | 160384 |
| ./entries/204/end | integer | 160645 |
| ./entries/204/kind | string | hidden-body |
| ./entries/204/source_version | string | 2.50 |
| ./entries/204/method | string | hidden-body audit |
| ./entries/204/quality | integer | 1 |
| ./entries/204/exact | null |  |
| ./entries/204/target_insns | integer | 86 |
| ./entries/204/wrapper | string | MoveObject |
| ./entries/204/wrapper_names | array | 2 |
| ./entries/204/wrapper_names/0 | string | MoveObject |
| ./entries/204/wrapper_names/1 | string | MoveObjectDirect |
| ./entries/204/wrapper_ranges | array | 2 |
| ./entries/204/wrapper_ranges/0 | string | 181856-181886 |
| ./entries/204/wrapper_ranges/1 | string | 181888-181918 |
| ./entries/204/callee_address | integer | 160384 |
| ./entries/204/instruction_count | integer | 86 |
| ./entries/204/instruction_count_norm | integer | 86 |
| ./entries/204/export_name_of_target | null |  |
| ./entries/204/note | string | internal callee body of wrapper MoveObject (181856-181886, 181888-181918); callee address 160384 (0x27280); 86 instructions (86 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: MoveObject, MoveObjectDirect |
| ./entries/204/origin_version | string | 2.50 |
| ./entries/204/match | string | hidden-body |
| ./entries/204/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/204/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/205 | object | 21 |
| ./entries/205/name | string | MoveCharacter_body |
| ./entries/205/start | integer | 160716 |
| ./entries/205/end | integer | 161095 |
| ./entries/205/kind | string | hidden-body |
| ./entries/205/source_version | string | 2.50 |
| ./entries/205/method | string | hidden-body audit |
| ./entries/205/quality | integer | 1 |
| ./entries/205/exact | null |  |
| ./entries/205/target_insns | integer | 125 |
| ./entries/205/wrapper | string | MoveCharacter |
| ./entries/205/wrapper_names | array | 2 |
| ./entries/205/wrapper_names/0 | string | MoveCharacter |
| ./entries/205/wrapper_names/1 | string | MoveCharacterDirect |
| ./entries/205/wrapper_ranges | array | 2 |
| ./entries/205/wrapper_ranges/0 | string | 180868-180896 |
| ./entries/205/wrapper_ranges/1 | string | 180900-180928 |
| ./entries/205/callee_address | integer | 160716 |
| ./entries/205/instruction_count | integer | 125 |
| ./entries/205/instruction_count_norm | integer | 125 |
| ./entries/205/export_name_of_target | null |  |
| ./entries/205/note | string | internal callee body of wrapper MoveCharacter (180868-180896, 180900-180928); callee address 160716 (0x273cc); 125 instructions (125 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: MoveCharacter, MoveCharacterDirect |
| ./entries/205/origin_version | string | 2.50 |
| ./entries/205/match | string | hidden-body |
| ./entries/205/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/205/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/206 | object | 12 |
| ./entries/206/name | string | RunHotspotInteraction |
| ./entries/206/start | integer | 161096 |
| ./entries/206/end | integer | 161470 |
| ./entries/206/kind | string | export-boundary |
| ./entries/206/source_version | string | 2.50 |
| ./entries/206/method | string | export-boundary |
| ./entries/206/quality | null |  |
| ./entries/206/exact | null |  |
| ./entries/206/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.50 |
| ./entries/206/match | string | export |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/207 | object | 17 |
| ./entries/207/name | string | ProcessClick |
| ./entries/207/start | integer | 161472 |
| ./entries/207/end | integer | 161780 |
| ./entries/207/kind | string | transferred |
| ./entries/207/source_version | string | 2.20 |
| ./entries/207/method | string | export-anchor-fuzzy |
| ./entries/207/quality | number | 0.6621 |
| ./entries/207/exact | boolean | false |
| ./entries/207/base_start | integer | 93436 |
| ./entries/207/base_end | integer | 94055 |
| ./entries/207/base_insns | integer | 190 |
| ./entries/207/target_insns | integer | 100 |
| ./entries/207/export_name_of_target | string | ProcessClick |
| ./entries/207/note | string | base export ProcessClick -> target 0x276c0; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.06 |
| ./entries/207/match | string | fuzzy |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208 | object | 17 |
| ./entries/208/name | string | RemoveWalkableArea |
| ./entries/208/start | integer | 162932 |
| ./entries/208/end | integer | 162996 |
| ./entries/208/kind | string | transferred |
| ./entries/208/source_version | string | 2.20 |
| ./entries/208/method | string | export-anchor-fuzzy |
| ./entries/208/quality | number | 0.95 |
| ./entries/208/exact | boolean | false |
| ./entries/208/base_start | integer | 95176 |
| ./entries/208/base_end | integer | 95240 |
| ./entries/208/base_insns | integer | 20 |
| ./entries/208/target_insns | integer | 20 |
| ./entries/208/export_name_of_target | string | RemoveWalkableArea |
| ./entries/208/note | string | base export RemoveWalkableArea -> target 0x27c74; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.07 |
| ./entries/208/match | string | fuzzy |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209 | object | 17 |
| ./entries/209/name | string | RestoreWalkableArea |
| ./entries/209/start | integer | 163060 |
| ./entries/209/end | integer | 163124 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.20 |
| ./entries/209/method | string | export-anchor-fuzzy |
| ./entries/209/quality | number | 0.95 |
| ./entries/209/exact | boolean | false |
| ./entries/209/base_start | integer | 95304 |
| ./entries/209/base_end | integer | 95368 |
| ./entries/209/base_insns | integer | 20 |
| ./entries/209/target_insns | integer | 20 |
| ./entries/209/export_name_of_target | string | RestoreWalkableArea |
| ./entries/209/note | string | base export RestoreWalkableArea -> target 0x27cf4; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.07 |
| ./entries/209/match | string | fuzzy |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210 | object | 17 |
| ./entries/210/name | string | DisableHotspot |
| ./entries/210/start | integer | 163168 |
| ./entries/210/end | integer | 163227 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.20 |
| ./entries/210/method | string | export-anchor-exact |
| ./entries/210/quality | integer | 1 |
| ./entries/210/exact | boolean | true |
| ./entries/210/base_start | integer | 95412 |
| ./entries/210/base_end | integer | 95471 |
| ./entries/210/base_insns | integer | 19 |
| ./entries/210/target_insns | integer | 19 |
| ./entries/210/export_name_of_target | string | DisableHotspot |
| ./entries/210/note | string | base export DisableHotspot -> target 0x27d60; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.20 |
| ./entries/210/match | string | exact |
| ./entries/210/boundary_source | string | matched instruction window |
| ./entries/211 | object | 17 |
| ./entries/211/name | string | EnableHotspot |
| ./entries/211/start | integer | 163272 |
| ./entries/211/end | integer | 163331 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.20 |
| ./entries/211/method | string | export-anchor-exact |
| ./entries/211/quality | integer | 1 |
| ./entries/211/exact | boolean | true |
| ./entries/211/base_start | integer | 95516 |
| ./entries/211/base_end | integer | 95575 |
| ./entries/211/base_insns | integer | 19 |
| ./entries/211/target_insns | integer | 19 |
| ./entries/211/export_name_of_target | string | EnableHotspot |
| ./entries/211/note | string | base export EnableHotspot -> target 0x27dc8; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.20 |
| ./entries/211/match | string | exact |
| ./entries/211/boundary_source | string | matched instruction window |
| ./entries/212 | object | 17 |
| ./entries/212/name | string | SetWalkBehindBase |
| ./entries/212/start | integer | 163388 |
| ./entries/212/end | integer | 163459 |
| ./entries/212/kind | string | transferred |
| ./entries/212/source_version | string | 2.20 |
| ./entries/212/method | string | export-anchor-fuzzy |
| ./entries/212/quality | number | 0.8627 |
| ./entries/212/exact | boolean | false |
| ./entries/212/base_start | integer | 95632 |
| ./entries/212/base_end | integer | 95703 |
| ./entries/212/base_insns | integer | 22 |
| ./entries/212/target_insns | integer | 29 |
| ./entries/212/export_name_of_target | string | SetWalkBehindBase |
| ./entries/212/note | string | base export SetWalkBehindBase -> target 0x27e3c; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.20 |
| ./entries/212/match | string | fuzzy |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/213 | object | 17 |
| ./entries/213/name | string | FlipScreen |
| ./entries/213/start | integer | 163496 |
| ./entries/213/end | integer | 163544 |
| ./entries/213/kind | string | transferred |
| ./entries/213/source_version | string | 2.20 |
| ./entries/213/method | string | export-anchor-exact |
| ./entries/213/quality | integer | 1 |
| ./entries/213/exact | boolean | true |
| ./entries/213/base_start | integer | 95740 |
| ./entries/213/base_end | integer | 95788 |
| ./entries/213/base_insns | integer | 17 |
| ./entries/213/target_insns | integer | 17 |
| ./entries/213/export_name_of_target | string | FlipScreen |
| ./entries/213/note | string | base export FlipScreen -> target 0x27ea8; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.20 |
| ./entries/213/match | string | exact |
| ./entries/213/boundary_source | string | matched instruction window |
| ./entries/214 | object | 12 |
| ./entries/214/name | string | StopMusic |
| ./entries/214/start | integer | 163548 |
| ./entries/214/end | integer | 163740 |
| ./entries/214/kind | string | export-boundary |
| ./entries/214/source_version | string | 2.50 |
| ./entries/214/method | string | export-boundary |
| ./entries/214/quality | null |  |
| ./entries/214/exact | null |  |
| ./entries/214/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.50 |
| ./entries/214/match | string | export |
| ./entries/214/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/215 | object | 17 |
| ./entries/215/name | string | IsMusicPlaying |
| ./entries/215/start | integer | 163744 |
| ./entries/215/end | integer | 163901 |
| ./entries/215/kind | string | transferred |
| ./entries/215/source_version | string | 2.20 |
| ./entries/215/method | string | export-anchor-fuzzy |
| ./entries/215/quality | number | 0.8696 |
| ./entries/215/exact | boolean | false |
| ./entries/215/base_start | integer | 95972 |
| ./entries/215/base_end | integer | 96101 |
| ./entries/215/base_insns | integer | 42 |
| ./entries/215/target_insns | integer | 50 |
| ./entries/215/export_name_of_target | string | IsMusicPlaying |
| ./entries/215/note | string | base export IsMusicPlaying -> target 0x27fa0; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.20 |
| ./entries/215/match | string | fuzzy |
| ./entries/215/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/216 | object | 17 |
| ./entries/216/name | string | SeekMODPattern |
| ./entries/216/start | integer | 163904 |
| ./entries/216/end | integer | 163940 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.20 |
| ./entries/216/method | string | export-anchor-exact |
| ./entries/216/quality | integer | 1 |
| ./entries/216/exact | boolean | true |
| ./entries/216/base_start | integer | 96104 |
| ./entries/216/base_end | integer | 96140 |
| ./entries/216/base_insns | integer | 14 |
| ./entries/216/target_insns | integer | 14 |
| ./entries/216/export_name_of_target | string | SeekMODPattern |
| ./entries/216/note | string | base export SeekMODPattern -> target 0x28040; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.20 |
| ./entries/216/match | string | exact |
| ./entries/216/boundary_source | string | matched instruction window |
| ./entries/217 | object | 12 |
| ./entries/217/name | string | SeekMP3PosMillis |
| ./entries/217/start | integer | 163944 |
| ./entries/217/end | integer | 164004 |
| ./entries/217/kind | string | export-boundary |
| ./entries/217/source_version | string | 2.50 |
| ./entries/217/method | string | export-boundary |
| ./entries/217/quality | null |  |
| ./entries/217/exact | null |  |
| ./entries/217/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.50 |
| ./entries/217/match | string | export |
| ./entries/217/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/218 | object | 12 |
| ./entries/218/name | string | GetMP3PosMillis |
| ./entries/218/start | integer | 164008 |
| ./entries/218/end | integer | 164093 |
| ./entries/218/kind | string | export-boundary |
| ./entries/218/source_version | string | 2.50 |
| ./entries/218/method | string | export-boundary |
| ./entries/218/quality | null |  |
| ./entries/218/exact | null |  |
| ./entries/218/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.50 |
| ./entries/218/match | string | export |
| ./entries/218/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/219 | object | 12 |
| ./entries/219/name | string | SeekMIDIPosition |
| ./entries/219/start | integer | 164096 |
| ./entries/219/end | integer | 164121 |
| ./entries/219/kind | string | export-boundary |
| ./entries/219/source_version | string | 2.50 |
| ./entries/219/method | string | export-boundary |
| ./entries/219/quality | null |  |
| ./entries/219/exact | null |  |
| ./entries/219/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.50 |
| ./entries/219/match | string | export |
| ./entries/219/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/220 | object | 12 |
| ./entries/220/name | string | GetMIDIPosition |
| ./entries/220/start | integer | 164124 |
| ./entries/220/end | integer | 164173 |
| ./entries/220/kind | string | export-boundary |
| ./entries/220/source_version | string | 2.50 |
| ./entries/220/method | string | export-boundary |
| ./entries/220/quality | null |  |
| ./entries/220/exact | null |  |
| ./entries/220/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.50 |
| ./entries/220/match | string | export |
| ./entries/220/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/221 | object | 21 |
| ./entries/221/name | string | SetMusicVolume_body |
| ./entries/221/start | integer | 164176 |
| ./entries/221/end | integer | 164403 |
| ./entries/221/kind | string | hidden-body |
| ./entries/221/source_version | string | 2.50 |
| ./entries/221/method | string | hidden-body audit |
| ./entries/221/quality | integer | 1 |
| ./entries/221/exact | null |  |
| ./entries/221/target_insns | integer | 68 |
| ./entries/221/wrapper | string | SetMusicVolume |
| ./entries/221/wrapper_names | array | 2 |
| ./entries/221/wrapper_names/0 | string | SetMusicMasterVolume |
| ./entries/221/wrapper_names/1 | string | SetMusicVolume |
| ./entries/221/wrapper_ranges | array | 2 |
| ./entries/221/wrapper_ranges/0 | string | 164468-164515 |
| ./entries/221/wrapper_ranges/1 | string | 164576-164636 |
| ./entries/221/callee_address | integer | 164176 |
| ./entries/221/instruction_count | integer | 69 |
| ./entries/221/instruction_count_norm | integer | 68 |
| ./entries/221/export_name_of_target | null |  |
| ./entries/221/note | string | internal callee body of wrapper SetMusicVolume (164468-164515, 164576-164636); callee address 164176 (0x28150); 69 instructions (68 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: SetMusicMasterVolume, SetMusicVolume |
| ./entries/221/origin_version | string | 2.50 |
| ./entries/221/match | string | hidden-body |
| ./entries/221/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/221/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/222 | object | 17 |
| ./entries/222/name | string | SetMusicVolume |
| ./entries/222/start | integer | 164468 |
| ./entries/222/end | integer | 164515 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.20 |
| ./entries/222/method | string | export-anchor-fuzzy |
| ./entries/222/quality | number | 0.8571 |
| ./entries/222/exact | boolean | false |
| ./entries/222/base_start | integer | 96400 |
| ./entries/222/base_end | integer | 96448 |
| ./entries/222/base_insns | integer | 16 |
| ./entries/222/target_insns | integer | 19 |
| ./entries/222/export_name_of_target | string | SetMusicVolume |
| ./entries/222/note | string | base export SetMusicVolume -> target 0x28274; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.07 |
| ./entries/222/match | string | fuzzy |
| ./entries/222/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/223 | object | 17 |
| ./entries/223/name | string | SetMusicMasterVolume |
| ./entries/223/start | integer | 164576 |
| ./entries/223/end | integer | 164636 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.20 |
| ./entries/223/method | string | export-anchor-exact |
| ./entries/223/quality | integer | 1 |
| ./entries/223/exact | boolean | true |
| ./entries/223/base_start | integer | 96504 |
| ./entries/223/base_end | integer | 96564 |
| ./entries/223/base_insns | integer | 21 |
| ./entries/223/target_insns | integer | 21 |
| ./entries/223/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/223/note | string | base export SetMusicMasterVolume -> target 0x282e0; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.07 |
| ./entries/223/match | string | exact |
| ./entries/223/boundary_source | string | matched instruction window |
| ./entries/224 | object | 17 |
| ./entries/224/name | string | SetSoundVolume |
| ./entries/224/start | integer | 164692 |
| ./entries/224/end | integer | 164800 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.20 |
| ./entries/224/method | string | export-anchor-fuzzy |
| ./entries/224/quality | number | 0.6102 |
| ./entries/224/exact | boolean | false |
| ./entries/224/base_start | integer | 96620 |
| ./entries/224/base_end | integer | 96676 |
| ./entries/224/base_insns | integer | 20 |
| ./entries/224/target_insns | integer | 39 |
| ./entries/224/export_name_of_target | string | SetSoundVolume |
| ./entries/224/note | string | base export SetSoundVolume -> target 0x28354; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.07 |
| ./entries/224/match | string | fuzzy |
| ./entries/224/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/225 | object | 17 |
| ./entries/225/name | string | GetCurrentMusic |
| ./entries/225/start | integer | 164804 |
| ./entries/225/end | integer | 164821 |
| ./entries/225/kind | string | transferred |
| ./entries/225/source_version | string | 2.20 |
| ./entries/225/method | string | export-anchor-exact |
| ./entries/225/quality | integer | 1 |
| ./entries/225/exact | boolean | true |
| ./entries/225/base_start | integer | 96680 |
| ./entries/225/base_end | integer | 96697 |
| ./entries/225/base_insns | integer | 8 |
| ./entries/225/target_insns | integer | 8 |
| ./entries/225/export_name_of_target | string | GetCurrentMusic |
| ./entries/225/note | string | base export GetCurrentMusic -> target 0x283c4; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.07 |
| ./entries/225/match | string | exact |
| ./entries/225/boundary_source | string | matched instruction window |
| ./entries/226 | object | 17 |
| ./entries/226/name | string | SetMusicRepeat |
| ./entries/226/start | integer | 164824 |
| ./entries/226/end | integer | 164836 |
| ./entries/226/kind | string | transferred |
| ./entries/226/source_version | string | 2.20 |
| ./entries/226/method | string | export-anchor-exact |
| ./entries/226/quality | integer | 1 |
| ./entries/226/exact | boolean | true |
| ./entries/226/base_start | integer | 96700 |
| ./entries/226/base_end | integer | 96712 |
| ./entries/226/base_insns | integer | 6 |
| ./entries/226/target_insns | integer | 6 |
| ./entries/226/export_name_of_target | string | SetMusicRepeat |
| ./entries/226/note | string | base export SetMusicRepeat -> target 0x283d8; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.07 |
| ./entries/226/match | string | exact |
| ./entries/226/boundary_source | string | matched instruction window |
| ./entries/227 | object | 12 |
| ./entries/227/name | string | PlayMP3File |
| ./entries/227/start | integer | 164920 |
| ./entries/227/end | integer | 165122 |
| ./entries/227/kind | string | export-boundary |
| ./entries/227/source_version | string | 2.50 |
| ./entries/227/method | string | export-boundary |
| ./entries/227/quality | null |  |
| ./entries/227/exact | null |  |
| ./entries/227/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.50 |
| ./entries/227/match | string | export |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/228 | object | 17 |
| ./entries/228/name | string | PlayMusic |
| ./entries/228/start | integer | 165296 |
| ./entries/228/end | integer | 166025 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.20 |
| ./entries/228/method | string | export-anchor-fuzzy |
| ./entries/228/quality | number | 0.5 |
| ./entries/228/exact | boolean | false |
| ./entries/228/base_start | integer | 96812 |
| ./entries/228/base_end | integer | 97527 |
| ./entries/228/base_insns | integer | 196 |
| ./entries/228/target_insns | integer | 212 |
| ./entries/228/export_name_of_target | string | PlayMusic |
| ./entries/228/note | string | base export PlayMusic -> target 0x285b0; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.07 |
| ./entries/228/match | string | fuzzy |
| ./entries/228/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/229 | object | 17 |
| ./entries/229/name | string | SetPlayerCharacter |
| ./entries/229/start | integer | 166076 |
| ./entries/229/end | integer | 166205 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.20 |
| ./entries/229/method | string | export-anchor-fuzzy |
| ./entries/229/quality | number | 0.6593 |
| ./entries/229/exact | boolean | false |
| ./entries/229/base_start | integer | 97580 |
| ./entries/229/base_end | integer | 97674 |
| ./entries/229/base_insns | integer | 31 |
| ./entries/229/target_insns | integer | 60 |
| ./entries/229/export_name_of_target | string | SetPlayerCharacter |
| ./entries/229/note | string | base export SetPlayerCharacter -> target 0x288bc; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.07 |
| ./entries/229/match | string | fuzzy |
| ./entries/229/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/230 | object | 17 |
| ./entries/230/name | string | FollowCharacterEx |
| ./entries/230/start | integer | 166252 |
| ./entries/230/end | integer | 166413 |
| ./entries/230/kind | string | transferred |
| ./entries/230/source_version | string | 2.20 |
| ./entries/230/method | string | export-anchor-fuzzy |
| ./entries/230/quality | number | 0.9245 |
| ./entries/230/exact | boolean | false |
| ./entries/230/base_start | integer | 97724 |
| ./entries/230/base_end | integer | 97869 |
| ./entries/230/base_insns | integer | 51 |
| ./entries/230/target_insns | integer | 55 |
| ./entries/230/export_name_of_target | string | FollowCharacterEx |
| ./entries/230/note | string | base export FollowCharacterEx -> target 0x2896c; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.20 |
| ./entries/230/match | string | fuzzy |
| ./entries/230/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/231 | object | 17 |
| ./entries/231/name | string | FollowCharacter |
| ./entries/231/start | integer | 166416 |
| ./entries/231/end | integer | 166440 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.20 |
| ./entries/231/method | string | export-anchor-exact |
| ./entries/231/quality | integer | 1 |
| ./entries/231/exact | boolean | true |
| ./entries/231/base_start | integer | 97872 |
| ./entries/231/base_end | integer | 97896 |
| ./entries/231/base_insns | integer | 12 |
| ./entries/231/target_insns | integer | 12 |
| ./entries/231/export_name_of_target | string | FollowCharacter |
| ./entries/231/note | string | base export FollowCharacter -> target 0x28a10; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.20 |
| ./entries/231/match | string | exact |
| ./entries/231/boundary_source | string | matched instruction window |
| ./entries/232 | object | 12 |
| ./entries/232/name | string | SetCharacterIgnoreLight |
| ./entries/232/start | integer | 166496 |
| ./entries/232/end | integer | 166682 |
| ./entries/232/kind | string | export-boundary |
| ./entries/232/source_version | string | 2.50 |
| ./entries/232/method | string | export-boundary |
| ./entries/232/quality | null |  |
| ./entries/232/exact | null |  |
| ./entries/232/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.50 |
| ./entries/232/match | string | export |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/233 | object | 12 |
| ./entries/233/name | string | SetCharacterProperty |
| ./entries/233/start | integer | 166784 |
| ./entries/233/end | integer | 167004 |
| ./entries/233/kind | string | export-boundary |
| ./entries/233/source_version | string | 2.50 |
| ./entries/233/method | string | export-boundary |
| ./entries/233/quality | null |  |
| ./entries/233/exact | null |  |
| ./entries/233/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.50 |
| ./entries/233/match | string | export |
| ./entries/233/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234 | object | 17 |
| ./entries/234/name | string | QuitGame |
| ./entries/234/start | integer | 167024 |
| ./entries/234/end | integer | 167078 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.20 |
| ./entries/234/method | string | export-anchor-fuzzy |
| ./entries/234/quality | number | 0.878 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 98088 |
| ./entries/234/base_end | integer | 98142 |
| ./entries/234/base_insns | integer | 18 |
| ./entries/234/target_insns | integer | 23 |
| ./entries/234/export_name_of_target | string | QuitGame |
| ./entries/234/note | string | base export QuitGame -> target 0x28c70; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.07 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/235 | object | 17 |
| ./entries/235/name | string | InputBox |
| ./entries/235/start | integer | 167080 |
| ./entries/235/end | integer | 167143 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.20 |
| ./entries/235/method | string | export-anchor-fuzzy |
| ./entries/235/quality | number | 0.7273 |
| ./entries/235/exact | boolean | false |
| ./entries/235/base_start | integer | 98144 |
| ./entries/235/base_end | integer | 98174 |
| ./entries/235/base_insns | integer | 12 |
| ./entries/235/target_insns | integer | 21 |
| ./entries/235/export_name_of_target | string | InputBox |
| ./entries/235/note | string | base export InputBox -> target 0x28ca8; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.20 |
| ./entries/235/match | string | fuzzy |
| ./entries/235/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/236 | object | 12 |
| ./entries/236/name | string | SaidUnknownWord |
| ./entries/236/start | integer | 167296 |
| ./entries/236/end | integer | 167361 |
| ./entries/236/kind | string | export-boundary |
| ./entries/236/source_version | string | 2.50 |
| ./entries/236/method | string | export-boundary |
| ./entries/236/quality | null |  |
| ./entries/236/exact | null |  |
| ./entries/236/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.50 |
| ./entries/236/match | string | export |
| ./entries/236/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/237 | object | 21 |
| ./entries/237/name | string | ParseText_body |
| ./entries/237/start | integer | 167508 |
| ./entries/237/end | integer | 168294 |
| ./entries/237/kind | string | hidden-body |
| ./entries/237/source_version | string | 2.50 |
| ./entries/237/method | string | hidden-body audit |
| ./entries/237/quality | integer | 1 |
| ./entries/237/exact | null |  |
| ./entries/237/target_insns | integer | 240 |
| ./entries/237/wrapper | string | ParseText |
| ./entries/237/wrapper_names | array | 2 |
| ./entries/237/wrapper_names/0 | string | ParseText |
| ./entries/237/wrapper_names/1 | string | Said |
| ./entries/237/wrapper_ranges | array | 2 |
| ./entries/237/wrapper_ranges/0 | string | 168296-168326 |
| ./entries/237/wrapper_ranges/1 | string | 168328-168381 |
| ./entries/237/callee_address | integer | 167508 |
| ./entries/237/instruction_count | integer | 245 |
| ./entries/237/instruction_count_norm | integer | 240 |
| ./entries/237/export_name_of_target | null |  |
| ./entries/237/note | string | internal callee body of wrapper ParseText (168296-168326, 168328-168381); callee address 167508 (0x28e54); 245 instructions (240 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: ParseText, Said |
| ./entries/237/origin_version | string | 2.50 |
| ./entries/237/match | string | hidden-body |
| ./entries/237/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/237/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/238 | object | 12 |
| ./entries/238/name | string | ParseText |
| ./entries/238/start | integer | 168296 |
| ./entries/238/end | integer | 168326 |
| ./entries/238/kind | string | export-boundary |
| ./entries/238/source_version | string | 2.50 |
| ./entries/238/method | string | export-boundary |
| ./entries/238/quality | null |  |
| ./entries/238/exact | null |  |
| ./entries/238/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.50 |
| ./entries/238/match | string | export |
| ./entries/238/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/239 | object | 12 |
| ./entries/239/name | string | Said |
| ./entries/239/start | integer | 168328 |
| ./entries/239/end | integer | 168381 |
| ./entries/239/kind | string | export-boundary |
| ./entries/239/source_version | string | 2.50 |
| ./entries/239/method | string | export-boundary |
| ./entries/239/quality | null |  |
| ./entries/239/exact | null |  |
| ./entries/239/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.50 |
| ./entries/239/match | string | export |
| ./entries/239/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/240 | object | 21 |
| ./entries/240/name | string | FileClose_body |
| ./entries/240/start | integer | 168436 |
| ./entries/240/end | integer | 168545 |
| ./entries/240/kind | string | hidden-body |
| ./entries/240/source_version | string | 2.50 |
| ./entries/240/method | string | hidden-body audit |
| ./entries/240/quality | integer | 1 |
| ./entries/240/exact | null |  |
| ./entries/240/target_insns | integer | 37 |
| ./entries/240/wrapper | string | FileClose |
| ./entries/240/wrapper_names | array | 7 |
| ./entries/240/wrapper_names/0 | string | FileClose |
| ./entries/240/wrapper_names/1 | string | FileReadInt |
| ./entries/240/wrapper_names/2 | string | FileReadRawChar |
| ./entries/240/wrapper_names/3 | string | FileReadRawInt |
| ./entries/240/wrapper_names/4 | string | FileWrite |
| ./entries/240/wrapper_names/5 | string | FileWriteInt |
| ./entries/240/wrapper_names/6 | string | FileWriteRawLine |
| ./entries/240/wrapper_ranges | array | 7 |
| ./entries/240/wrapper_ranges/0 | string | 169024-169084 |
| ./entries/240/wrapper_ranges/1 | string | 169096-169183 |
| ./entries/240/wrapper_ranges/2 | string | 169204-169286 |
| ./entries/240/wrapper_ranges/3 | string | 169668-169719 |
| ./entries/240/wrapper_ranges/4 | string | 169776-169877 |
| ./entries/240/wrapper_ranges/5 | string | 169896-169965 |
| ./entries/240/wrapper_ranges/6 | string | 169984-170053 |
| ./entries/240/callee_address | integer | 168436 |
| ./entries/240/instruction_count | integer | 37 |
| ./entries/240/instruction_count_norm | integer | 37 |
| ./entries/240/export_name_of_target | null |  |
| ./entries/240/note | string | internal callee body of wrapper FileClose (169024-169084, 169096-169183, 169204-169286, 169668-169719, 169776-169877, 169896-169965, 169984-170053); callee address 168436 (0x291f4); 37 instructions (37 normalised); no COFF export - the wrapper is the export; shared helper called by 7 wrapper ranges: FileClose, FileReadInt, FileReadRawChar, FileReadRawInt, FileWrite, FileWriteInt, FileWriteRawLine |
| ./entries/240/origin_version | string | 2.50 |
| ./entries/240/match | string | hidden-body |
| ./entries/240/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/240/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/241 | object | 17 |
| ./entries/241/name | string | FileOpen |
| ./entries/241/start | integer | 168684 |
| ./entries/241/end | integer | 169012 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.20 |
| ./entries/241/method | string | export-anchor-fuzzy |
| ./entries/241/quality | number | 0.2131 |
| ./entries/241/exact | boolean | false |
| ./entries/241/base_start | integer | 98176 |
| ./entries/241/base_end | integer | 98205 |
| ./entries/241/base_insns | integer | 14 |
| ./entries/241/target_insns | integer | 108 |
| ./entries/241/export_name_of_target | string | FileOpen |
| ./entries/241/note | string | base export FileOpen -> target 0x292ec; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.06 |
| ./entries/241/match | string | fuzzy |
| ./entries/241/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/242 | object | 17 |
| ./entries/242/name | string | FileClose |
| ./entries/242/start | integer | 169024 |
| ./entries/242/end | integer | 169084 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.20 |
| ./entries/242/method | string | export-anchor-fuzzy |
| ./entries/242/quality | number | 0.5714 |
| ./entries/242/exact | boolean | false |
| ./entries/242/base_start | integer | 98208 |
| ./entries/242/base_end | integer | 98224 |
| ./entries/242/base_insns | integer | 8 |
| ./entries/242/target_insns | integer | 20 |
| ./entries/242/export_name_of_target | string | FileClose |
| ./entries/242/note | string | base export FileClose -> target 0x29440; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.07 |
| ./entries/242/match | string | fuzzy |
| ./entries/242/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243 | object | 17 |
| ./entries/243/name | string | FileWrite |
| ./entries/243/start | integer | 169096 |
| ./entries/243/end | integer | 169183 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.20 |
| ./entries/243/method | string | export-anchor-fuzzy |
| ./entries/243/quality | number | 0.8923 |
| ./entries/243/exact | boolean | false |
| ./entries/243/base_start | integer | 98228 |
| ./entries/243/base_end | integer | 98298 |
| ./entries/243/base_insns | integer | 29 |
| ./entries/243/target_insns | integer | 36 |
| ./entries/243/export_name_of_target | string | FileWrite |
| ./entries/243/note | string | base export FileWrite -> target 0x29488; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.06 |
| ./entries/243/match | string | fuzzy |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/244 | object | 12 |
| ./entries/244/name | string | FileWriteRawLine |
| ./entries/244/start | integer | 169204 |
| ./entries/244/end | integer | 169286 |
| ./entries/244/kind | string | export-boundary |
| ./entries/244/source_version | string | 2.50 |
| ./entries/244/method | string | export-boundary |
| ./entries/244/quality | null |  |
| ./entries/244/exact | null |  |
| ./entries/244/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.50 |
| ./entries/244/match | string | export |
| ./entries/244/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/245 | object | 17 |
| ./entries/245/name | string | FileRead |
| ./entries/245/start | integer | 169344 |
| ./entries/245/end | integer | 169498 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.20 |
| ./entries/245/method | string | export-anchor-fuzzy |
| ./entries/245/quality | number | 0.7033 |
| ./entries/245/exact | boolean | false |
| ./entries/245/base_start | integer | 98344 |
| ./entries/245/base_end | integer | 98432 |
| ./entries/245/base_insns | integer | 32 |
| ./entries/245/target_insns | integer | 59 |
| ./entries/245/export_name_of_target | string | FileRead |
| ./entries/245/note | string | base export FileRead -> target 0x29580; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.07 |
| ./entries/245/match | string | fuzzy |
| ./entries/245/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/246 | object | 12 |
| ./entries/246/name | string | FileIsEOF |
| ./entries/246/start | integer | 169512 |
| ./entries/246/end | integer | 169652 |
| ./entries/246/kind | string | export-boundary |
| ./entries/246/source_version | string | 2.50 |
| ./entries/246/method | string | export-boundary |
| ./entries/246/quality | null |  |
| ./entries/246/exact | null |  |
| ./entries/246/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.50 |
| ./entries/246/match | string | export |
| ./entries/246/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/247 | object | 17 |
| ./entries/247/name | string | FileWriteInt |
| ./entries/247/start | integer | 169668 |
| ./entries/247/end | integer | 169719 |
| ./entries/247/kind | string | transferred |
| ./entries/247/source_version | string | 2.20 |
| ./entries/247/method | string | export-anchor-fuzzy |
| ./entries/247/quality | number | 0.8571 |
| ./entries/247/exact | boolean | false |
| ./entries/247/base_start | integer | 98436 |
| ./entries/247/base_end | integer | 98470 |
| ./entries/247/base_insns | integer | 15 |
| ./entries/247/target_insns | integer | 20 |
| ./entries/247/export_name_of_target | string | FileWriteInt |
| ./entries/247/note | string | base export FileWriteInt -> target 0x296c4; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.07 |
| ./entries/247/match | string | fuzzy |
| ./entries/247/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/248 | object | 17 |
| ./entries/248/name | string | FileReadInt |
| ./entries/248/start | integer | 169776 |
| ./entries/248/end | integer | 169877 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.20 |
| ./entries/248/method | string | export-anchor-fuzzy |
| ./entries/248/quality | number | 0.7119 |
| ./entries/248/exact | boolean | false |
| ./entries/248/base_start | integer | 98516 |
| ./entries/248/base_end | integer | 98573 |
| ./entries/248/base_insns | integer | 22 |
| ./entries/248/target_insns | integer | 37 |
| ./entries/248/export_name_of_target | string | FileReadInt |
| ./entries/248/note | string | base export FileReadInt -> target 0x29730; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.07 |
| ./entries/248/match | string | fuzzy |
| ./entries/248/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/249 | object | 17 |
| ./entries/249/name | string | FileReadRawChar |
| ./entries/249/start | integer | 169896 |
| ./entries/249/end | integer | 169965 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.20 |
| ./entries/249/method | string | export-anchor-fuzzy |
| ./entries/249/quality | number | 0.5116 |
| ./entries/249/exact | boolean | false |
| ./entries/249/base_start | integer | 98576 |
| ./entries/249/base_end | integer | 98601 |
| ./entries/249/base_insns | integer | 12 |
| ./entries/249/target_insns | integer | 31 |
| ./entries/249/export_name_of_target | string | FileReadRawChar |
| ./entries/249/note | string | base export FileReadRawChar -> target 0x297a8; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.20 |
| ./entries/249/match | string | fuzzy |
| ./entries/249/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/250 | object | 17 |
| ./entries/250/name | string | FileReadRawInt |
| ./entries/250/start | integer | 169984 |
| ./entries/250/end | integer | 170053 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.20 |
| ./entries/250/method | string | export-anchor-fuzzy |
| ./entries/250/quality | number | 0.5641 |
| ./entries/250/exact | boolean | false |
| ./entries/250/base_start | integer | 98604 |
| ./entries/250/base_end | integer | 98629 |
| ./entries/250/base_insns | integer | 12 |
| ./entries/250/target_insns | integer | 27 |
| ./entries/250/export_name_of_target | string | FileReadRawInt |
| ./entries/250/note | string | base export FileReadRawInt -> target 0x29800; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.20 |
| ./entries/250/match | string | fuzzy |
| ./entries/250/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/251 | object | 17 |
| ./entries/251/name | string | InterfaceOn |
| ./entries/251/start | integer | 170092 |
| ./entries/251/end | integer | 170353 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.20 |
| ./entries/251/method | string | export-anchor-fuzzy |
| ./entries/251/quality | number | 0.9865 |
| ./entries/251/exact | boolean | false |
| ./entries/251/base_start | integer | 98668 |
| ./entries/251/base_end | integer | 98917 |
| ./entries/251/base_insns | integer | 73 |
| ./entries/251/target_insns | integer | 75 |
| ./entries/251/export_name_of_target | string | InterfaceOn |
| ./entries/251/note | string | base export InterfaceOn -> target 0x2986c; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.07 |
| ./entries/251/match | string | fuzzy |
| ./entries/251/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/252 | object | 17 |
| ./entries/252/name | string | InterfaceOff |
| ./entries/252/start | integer | 170392 |
| ./entries/252/end | integer | 170971 |
| ./entries/252/kind | string | transferred |
| ./entries/252/source_version | string | 2.20 |
| ./entries/252/method | string | export-anchor-fuzzy |
| ./entries/252/quality | number | 0.6409 |
| ./entries/252/exact | boolean | false |
| ./entries/252/base_start | integer | 98956 |
| ./entries/252/base_end | integer | 99241 |
| ./entries/252/base_insns | integer | 84 |
| ./entries/252/target_insns | integer | 175 |
| ./entries/252/export_name_of_target | string | InterfaceOff |
| ./entries/252/note | string | base export InterfaceOff -> target 0x29998; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.07 |
| ./entries/252/match | string | fuzzy |
| ./entries/252/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253 | object | 17 |
| ./entries/253/name | string | SetGUIPosition |
| ./entries/253/start | integer | 171080 |
| ./entries/253/end | integer | 171285 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.20 |
| ./entries/253/method | string | export-anchor-fuzzy |
| ./entries/253/quality | number | 0.813 |
| ./entries/253/exact | boolean | false |
| ./entries/253/base_start | integer | 99344 |
| ./entries/253/base_end | integer | 99535 |
| ./entries/253/base_insns | integer | 58 |
| ./entries/253/target_insns | integer | 65 |
| ./entries/253/export_name_of_target | string | SetGUIPosition |
| ./entries/253/note | string | base export SetGUIPosition -> target 0x29c48; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.20 |
| ./entries/253/match | string | fuzzy |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/254 | object | 17 |
| ./entries/254/name | string | PauseGame |
| ./entries/254/start | integer | 171288 |
| ./entries/254/end | integer | 171298 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.20 |
| ./entries/254/method | string | export-anchor-exact |
| ./entries/254/quality | integer | 1 |
| ./entries/254/exact | boolean | true |
| ./entries/254/base_start | integer | 99564 |
| ./entries/254/base_end | integer | 99574 |
| ./entries/254/base_insns | integer | 5 |
| ./entries/254/target_insns | integer | 5 |
| ./entries/254/export_name_of_target | string | PauseGame |
| ./entries/254/note | string | base export PauseGame -> target 0x29d18; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.07 |
| ./entries/254/match | string | exact |
| ./entries/254/boundary_source | string | matched instruction window |
| ./entries/255 | object | 17 |
| ./entries/255/name | string | UnPauseGame |
| ./entries/255/start | integer | 171300 |
| ./entries/255/end | integer | 171319 |
| ./entries/255/kind | string | transferred |
| ./entries/255/source_version | string | 2.20 |
| ./entries/255/method | string | export-anchor-fuzzy |
| ./entries/255/quality | number | 0.8333 |
| ./entries/255/exact | boolean | false |
| ./entries/255/base_start | integer | 99576 |
| ./entries/255/base_end | integer | 99586 |
| ./entries/255/base_insns | integer | 5 |
| ./entries/255/target_insns | integer | 7 |
| ./entries/255/export_name_of_target | string | UnPauseGame |
| ./entries/255/note | string | base export UnPauseGame -> target 0x29d24; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.07 |
| ./entries/255/match | string | fuzzy |
| ./entries/255/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/256 | object | 12 |
| ./entries/256/name | string | GetTextBoxText |
| ./entries/256/start | integer | 171448 |
| ./entries/256/end | integer | 171724 |
| ./entries/256/kind | string | export-boundary |
| ./entries/256/source_version | string | 2.50 |
| ./entries/256/method | string | export-boundary |
| ./entries/256/quality | null |  |
| ./entries/256/exact | null |  |
| ./entries/256/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.50 |
| ./entries/256/match | string | export |
| ./entries/256/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/257 | object | 12 |
| ./entries/257/name | string | SetTextBoxText |
| ./entries/257/start | integer | 171884 |
| ./entries/257/end | integer | 172182 |
| ./entries/257/kind | string | export-boundary |
| ./entries/257/source_version | string | 2.50 |
| ./entries/257/method | string | export-boundary |
| ./entries/257/quality | null |  |
| ./entries/257/exact | null |  |
| ./entries/257/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.50 |
| ./entries/257/match | string | export |
| ./entries/257/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/258 | object | 21 |
| ./entries/258/name | string | ListBoxClear_body_2a104 |
| ./entries/258/start | integer | 172292 |
| ./entries/258/end | integer | 172536 |
| ./entries/258/kind | string | hidden-body |
| ./entries/258/source_version | string | 2.50 |
| ./entries/258/method | string | hidden-body audit |
| ./entries/258/quality | integer | 1 |
| ./entries/258/exact | null |  |
| ./entries/258/target_insns | integer | 77 |
| ./entries/258/wrapper | string | ListBoxClear |
| ./entries/258/wrapper_names | array | 7 |
| ./entries/258/wrapper_names/0 | string | ListBoxAdd |
| ./entries/258/wrapper_names/1 | string | ListBoxClear |
| ./entries/258/wrapper_names/2 | string | ListBoxGetItemText |
| ./entries/258/wrapper_names/3 | string | ListBoxGetNumItems |
| ./entries/258/wrapper_names/4 | string | ListBoxGetSelected |
| ./entries/258/wrapper_names/5 | string | ListBoxSetSelected |
| ./entries/258/wrapper_names/6 | string | ListBoxSetTopItem |
| ./entries/258/wrapper_ranges | array | 7 |
| ./entries/258/wrapper_ranges/0 | string | 172540-172580 |
| ./entries/258/wrapper_ranges/1 | string | 172632-172695 |
| ./entries/258/wrapper_ranges/2 | string | 172696-172785 |
| ./entries/258/wrapper_ranges/3 | string | 172788-172829 |
| ./entries/258/wrapper_ranges/4 | string | 172876-172994 |
| ./entries/258/wrapper_ranges/5 | string | 172996-173036 |
| ./entries/258/wrapper_ranges/6 | string | 173108-173216 |
| ./entries/258/callee_address | integer | 172292 |
| ./entries/258/instruction_count | integer | 78 |
| ./entries/258/instruction_count_norm | integer | 77 |
| ./entries/258/export_name_of_target | null |  |
| ./entries/258/note | string | internal callee body of wrapper ListBoxClear (172540-172580, 172632-172695, 172696-172785, 172788-172829, 172876-172994, 172996-173036, 173108-173216); callee address 172292 (0x2a104); 78 instructions (77 normalised); no COFF export - the wrapper is the export; shared helper called by 7 wrapper ranges: ListBoxAdd, ListBoxClear, ListBoxGetItemText, ListBoxGetNumItems, ListBoxGetSelected, ListBoxSetSelected, ListBoxSetTopItem |
| ./entries/258/origin_version | string | 2.50 |
| ./entries/258/match | string | hidden-body |
| ./entries/258/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/258/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/259 | object | 12 |
| ./entries/259/name | string | ListBoxClear |
| ./entries/259/start | integer | 172540 |
| ./entries/259/end | integer | 172580 |
| ./entries/259/kind | string | export-boundary |
| ./entries/259/source_version | string | 2.50 |
| ./entries/259/method | string | export-boundary |
| ./entries/259/quality | null |  |
| ./entries/259/exact | null |  |
| ./entries/259/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/259/origin_version | string | 2.50 |
| ./entries/259/match | string | export |
| ./entries/259/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/260 | object | 12 |
| ./entries/260/name | string | ListBoxAdd |
| ./entries/260/start | integer | 172632 |
| ./entries/260/end | integer | 172695 |
| ./entries/260/kind | string | export-boundary |
| ./entries/260/source_version | string | 2.50 |
| ./entries/260/method | string | export-boundary |
| ./entries/260/quality | null |  |
| ./entries/260/exact | null |  |
| ./entries/260/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.50 |
| ./entries/260/match | string | export |
| ./entries/260/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/261 | object | 12 |
| ./entries/261/name | string | ListBoxGetSelected |
| ./entries/261/start | integer | 172696 |
| ./entries/261/end | integer | 172785 |
| ./entries/261/kind | string | export-boundary |
| ./entries/261/source_version | string | 2.50 |
| ./entries/261/method | string | export-boundary |
| ./entries/261/quality | null |  |
| ./entries/261/exact | null |  |
| ./entries/261/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/261/origin_version | string | 2.50 |
| ./entries/261/match | string | export |
| ./entries/261/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/262 | object | 12 |
| ./entries/262/name | string | ListBoxGetNumItems |
| ./entries/262/start | integer | 172788 |
| ./entries/262/end | integer | 172829 |
| ./entries/262/kind | string | export-boundary |
| ./entries/262/source_version | string | 2.50 |
| ./entries/262/method | string | export-boundary |
| ./entries/262/quality | null |  |
| ./entries/262/exact | null |  |
| ./entries/262/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/262/origin_version | string | 2.50 |
| ./entries/262/match | string | export |
| ./entries/262/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/263 | object | 12 |
| ./entries/263/name | string | ListBoxGetItemText |
| ./entries/263/start | integer | 172876 |
| ./entries/263/end | integer | 172994 |
| ./entries/263/kind | string | export-boundary |
| ./entries/263/source_version | string | 2.50 |
| ./entries/263/method | string | export-boundary |
| ./entries/263/quality | null |  |
| ./entries/263/exact | null |  |
| ./entries/263/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/263/origin_version | string | 2.50 |
| ./entries/263/match | string | export |
| ./entries/263/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/264 | object | 12 |
| ./entries/264/name | string | ListBoxSetSelected |
| ./entries/264/start | integer | 172996 |
| ./entries/264/end | integer | 173036 |
| ./entries/264/kind | string | export-boundary |
| ./entries/264/source_version | string | 2.50 |
| ./entries/264/method | string | export-boundary |
| ./entries/264/quality | null |  |
| ./entries/264/exact | null |  |
| ./entries/264/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.50 |
| ./entries/264/match | string | export |
| ./entries/264/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/265 | object | 12 |
| ./entries/265/name | string | ListBoxSetTopItem |
| ./entries/265/start | integer | 173108 |
| ./entries/265/end | integer | 173216 |
| ./entries/265/kind | string | export-boundary |
| ./entries/265/source_version | string | 2.50 |
| ./entries/265/method | string | export-boundary |
| ./entries/265/quality | null |  |
| ./entries/265/exact | null |  |
| ./entries/265/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.50 |
| ./entries/265/match | string | export |
| ./entries/265/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/266 | object | 12 |
| ./entries/266/name | string | ListBoxSaveGameList |
| ./entries/266/start | integer | 173232 |
| ./entries/266/end | integer | 174114 |
| ./entries/266/kind | string | export-boundary |
| ./entries/266/source_version | string | 2.50 |
| ./entries/266/method | string | export-boundary |
| ./entries/266/quality | null |  |
| ./entries/266/exact | null |  |
| ./entries/266/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/266/origin_version | string | 2.50 |
| ./entries/266/match | string | export |
| ./entries/266/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/267 | object | 12 |
| ./entries/267/name | string | ListBoxDirList |
| ./entries/267/start | integer | 174116 |
| ./entries/267/end | integer | 174249 |
| ./entries/267/kind | string | export-boundary |
| ./entries/267/source_version | string | 2.50 |
| ./entries/267/method | string | export-boundary |
| ./entries/267/quality | null |  |
| ./entries/267/exact | null |  |
| ./entries/267/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/267/origin_version | string | 2.50 |
| ./entries/267/match | string | export |
| ./entries/267/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/268 | object | 17 |
| ./entries/268/name | string | SetLabelText |
| ./entries/268/start | integer | 174400 |
| ./entries/268/end | integer | 174740 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.20 |
| ./entries/268/method | string | export-anchor-fuzzy |
| ./entries/268/quality | number | 0.9163 |
| ./entries/268/exact | boolean | false |
| ./entries/268/base_start | integer | 99736 |
| ./entries/268/base_end | integer | 100024 |
| ./entries/268/base_insns | integer | 93 |
| ./entries/268/target_insns | integer | 110 |
| ./entries/268/export_name_of_target | string | SetLabelText |
| ./entries/268/note | string | base export SetLabelText -> target 0x2a940; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.07 |
| ./entries/268/match | string | fuzzy |
| ./entries/268/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/269 | object | 12 |
| ./entries/269/name | string | SetLabelFont |
| ./entries/269/start | integer | 174896 |
| ./entries/269/end | integer | 175187 |
| ./entries/269/kind | string | export-boundary |
| ./entries/269/source_version | string | 2.50 |
| ./entries/269/method | string | export-boundary |
| ./entries/269/quality | null |  |
| ./entries/269/exact | null |  |
| ./entries/269/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.50 |
| ./entries/269/match | string | export |
| ./entries/269/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/270 | object | 17 |
| ./entries/270/name | string | SetSliderValue |
| ./entries/270/start | integer | 175276 |
| ./entries/270/end | integer | 175503 |
| ./entries/270/kind | string | transferred |
| ./entries/270/source_version | string | 2.20 |
| ./entries/270/method | string | export-anchor-fuzzy |
| ./entries/270/quality | number | 0.973 |
| ./entries/270/exact | boolean | false |
| ./entries/270/base_start | integer | 100112 |
| ./entries/270/base_end | integer | 100329 |
| ./entries/270/base_insns | integer | 72 |
| ./entries/270/target_insns | integer | 76 |
| ./entries/270/export_name_of_target | string | SetSliderValue |
| ./entries/270/note | string | base export SetSliderValue -> target 0x2acac; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.20 |
| ./entries/270/match | string | fuzzy |
| ./entries/270/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/271 | object | 17 |
| ./entries/271/name | string | GetSliderValue |
| ./entries/271/start | integer | 175592 |
| ./entries/271/end | integer | 175772 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.20 |
| ./entries/271/method | string | export-anchor-fuzzy |
| ./entries/271/quality | number | 0.9756 |
| ./entries/271/exact | boolean | false |
| ./entries/271/base_start | integer | 100420 |
| ./entries/271/base_end | integer | 100600 |
| ./entries/271/base_insns | integer | 60 |
| ./entries/271/target_insns | integer | 63 |
| ./entries/271/export_name_of_target | string | GetSliderValue |
| ./entries/271/note | string | base export GetSliderValue -> target 0x2ade8; end by next-prologue+last-ret |
| ./entries/271/origin_version | string | 2.20 |
| ./entries/271/match | string | fuzzy |
| ./entries/271/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/272 | object | 12 |
| ./entries/272/name | string | SetGUIBackgroundPic |
| ./entries/272/start | integer | 175816 |
| ./entries/272/end | integer | 175906 |
| ./entries/272/kind | string | export-boundary |
| ./entries/272/source_version | string | 2.50 |
| ./entries/272/method | string | export-boundary |
| ./entries/272/quality | null |  |
| ./entries/272/exact | null |  |
| ./entries/272/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/272/origin_version | string | 2.50 |
| ./entries/272/match | string | export |
| ./entries/272/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/273 | object | 17 |
| ./entries/273/name | string | SetButtonPic |
| ./entries/273/start | integer | 176060 |
| ./entries/273/end | integer | 176473 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.20 |
| ./entries/273/method | string | export-anchor-fuzzy |
| ./entries/273/quality | number | 0.9582 |
| ./entries/273/exact | boolean | false |
| ./entries/273/base_start | integer | 100756 |
| ./entries/273/base_end | integer | 101147 |
| ./entries/273/base_insns | integer | 128 |
| ./entries/273/target_insns | integer | 135 |
| ./entries/273/export_name_of_target | string | SetButtonPic |
| ./entries/273/note | string | base export SetButtonPic -> target 0x2afbc; end by next-prologue+last-ret |
| ./entries/273/origin_version | string | 2.20 |
| ./entries/273/match | string | fuzzy |
| ./entries/273/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/274 | object | 17 |
| ./entries/274/name | string | DisableInterface |
| ./entries/274/start | integer | 176476 |
| ./entries/274/end | integer | 176506 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.20 |
| ./entries/274/method | string | export-anchor-fuzzy |
| ./entries/274/quality | number | 0.9412 |
| ./entries/274/exact | boolean | false |
| ./entries/274/base_start | integer | 101148 |
| ./entries/274/base_end | integer | 101168 |
| ./entries/274/base_insns | integer | 8 |
| ./entries/274/target_insns | integer | 9 |
| ./entries/274/export_name_of_target | string | DisableInterface |
| ./entries/274/note | string | base export DisableInterface -> target 0x2b15c; end by next-prologue+last-ret |
| ./entries/274/origin_version | string | 2.07 |
| ./entries/274/match | string | fuzzy |
| ./entries/274/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/275 | object | 17 |
| ./entries/275/name | string | EnableInterface |
| ./entries/275/start | integer | 176508 |
| ./entries/275/end | integer | 176552 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.20 |
| ./entries/275/method | string | export-anchor-fuzzy |
| ./entries/275/quality | number | 0.9474 |
| ./entries/275/exact | boolean | false |
| ./entries/275/base_start | integer | 101172 |
| ./entries/275/base_end | integer | 101206 |
| ./entries/275/base_insns | integer | 9 |
| ./entries/275/target_insns | integer | 10 |
| ./entries/275/export_name_of_target | string | EnableInterface |
| ./entries/275/note | string | base export EnableInterface -> target 0x2b17c; end by next-prologue+last-ret |
| ./entries/275/origin_version | string | 2.07 |
| ./entries/275/match | string | fuzzy |
| ./entries/275/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/276 | object | 12 |
| ./entries/276/name | string | IsInterfaceEnabled |
| ./entries/276/start | integer | 176556 |
| ./entries/276/end | integer | 176577 |
| ./entries/276/kind | string | export-boundary |
| ./entries/276/source_version | string | 2.50 |
| ./entries/276/method | string | export-boundary |
| ./entries/276/quality | null |  |
| ./entries/276/exact | null |  |
| ./entries/276/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/276/origin_version | string | 2.50 |
| ./entries/276/match | string | export |
| ./entries/276/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/277 | object | 17 |
| ./entries/277/name | string | NewRoom |
| ./entries/277/start | integer | 176688 |
| ./entries/277/end | integer | 176897 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.20 |
| ./entries/277/method | string | export-anchor-fuzzy |
| ./entries/277/quality | number | 0.887 |
| ./entries/277/exact | boolean | false |
| ./entries/277/base_start | integer | 101332 |
| ./entries/277/base_end | integer | 101510 |
| ./entries/277/base_insns | integer | 53 |
| ./entries/277/target_insns | integer | 62 |
| ./entries/277/export_name_of_target | string | NewRoom |
| ./entries/277/note | string | base export NewRoom -> target 0x2b230; end by next-prologue+last-ret |
| ./entries/277/origin_version | string | 2.06 |
| ./entries/277/match | string | fuzzy |
| ./entries/277/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/278 | object | 17 |
| ./entries/278/name | string | NewRoomEx |
| ./entries/278/start | integer | 176900 |
| ./entries/278/end | integer | 176948 |
| ./entries/278/kind | string | transferred |
| ./entries/278/source_version | string | 2.20 |
| ./entries/278/method | string | export-anchor-exact |
| ./entries/278/quality | integer | 1 |
| ./entries/278/exact | boolean | true |
| ./entries/278/base_start | integer | 101512 |
| ./entries/278/base_end | integer | 101560 |
| ./entries/278/base_insns | integer | 15 |
| ./entries/278/target_insns | integer | 15 |
| ./entries/278/export_name_of_target | string | NewRoomEx |
| ./entries/278/note | string | base export NewRoomEx -> target 0x2b304; end by next-prologue+last-ret |
| ./entries/278/origin_version | string | 2.07 |
| ./entries/278/match | string | exact |
| ./entries/278/boundary_source | string | matched instruction window |
| ./entries/279 | object | 17 |
| ./entries/279/name | string | ResetRoom |
| ./entries/279/start | integer | 177020 |
| ./entries/279/end | integer | 177445 |
| ./entries/279/kind | string | transferred |
| ./entries/279/source_version | string | 2.20 |
| ./entries/279/method | string | export-anchor-fuzzy |
| ./entries/279/quality | number | 0.5463 |
| ./entries/279/exact | boolean | false |
| ./entries/279/base_start | integer | 101632 |
| ./entries/279/base_end | integer | 101973 |
| ./entries/279/base_insns | integer | 98 |
| ./entries/279/target_insns | integer | 107 |
| ./entries/279/export_name_of_target | string | ResetRoom |
| ./entries/279/note | string | base export ResetRoom -> target 0x2b37c; end by next-prologue+last-ret |
| ./entries/279/origin_version | string | 2.20 |
| ./entries/279/match | string | fuzzy |
| ./entries/279/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/280 | object | 12 |
| ./entries/280/name | string | SetRestartPoint |
| ./entries/280/start | integer | 177468 |
| ./entries/280/end | integer | 177490 |
| ./entries/280/kind | string | export-boundary |
| ./entries/280/source_version | string | 2.50 |
| ./entries/280/method | string | export-boundary |
| ./entries/280/quality | null |  |
| ./entries/280/exact | null |  |
| ./entries/280/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/280/origin_version | string | 2.50 |
| ./entries/280/match | string | export |
| ./entries/280/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/281 | object | 12 |
| ./entries/281/name | string | CallRoomScript |
| ./entries/281/start | integer | 177540 |
| ./entries/281/end | integer | 177601 |
| ./entries/281/kind | string | export-boundary |
| ./entries/281/source_version | string | 2.50 |
| ./entries/281/method | string | export-boundary |
| ./entries/281/quality | null |  |
| ./entries/281/exact | null |  |
| ./entries/281/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/281/origin_version | string | 2.50 |
| ./entries/281/match | string | export |
| ./entries/281/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/282 | object | 17 |
| ./entries/282/name | string | SetGameSpeed |
| ./entries/282/start | integer | 177604 |
| ./entries/282/end | integer | 177646 |
| ./entries/282/kind | string | transferred |
| ./entries/282/source_version | string | 2.20 |
| ./entries/282/method | string | export-anchor-exact |
| ./entries/282/quality | integer | 1 |
| ./entries/282/exact | boolean | true |
| ./entries/282/base_start | integer | 102076 |
| ./entries/282/base_end | integer | 102118 |
| ./entries/282/base_insns | integer | 14 |
| ./entries/282/target_insns | integer | 14 |
| ./entries/282/export_name_of_target | string | SetGameSpeed |
| ./entries/282/note | string | base export SetGameSpeed -> target 0x2b5c4; end by next-prologue+last-ret |
| ./entries/282/origin_version | string | 2.06 |
| ./entries/282/match | string | exact |
| ./entries/282/boundary_source | string | matched instruction window |
| ./entries/283 | object | 17 |
| ./entries/283/name | string | GetGameSpeed |
| ./entries/283/start | integer | 177648 |
| ./entries/283/end | integer | 177665 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.20 |
| ./entries/283/method | string | export-anchor-exact |
| ./entries/283/quality | integer | 1 |
| ./entries/283/exact | boolean | true |
| ./entries/283/base_start | integer | 102120 |
| ./entries/283/base_end | integer | 102137 |
| ./entries/283/base_insns | integer | 8 |
| ./entries/283/target_insns | integer | 8 |
| ./entries/283/export_name_of_target | string | GetGameSpeed |
| ./entries/283/note | string | base export GetGameSpeed -> target 0x2b5f0; end by next-prologue+last-ret |
| ./entries/283/origin_version | string | 2.20 |
| ./entries/283/match | string | exact |
| ./entries/283/boundary_source | string | matched instruction window |
| ./entries/284 | object | 17 |
| ./entries/284/name | string | StopDialog |
| ./entries/284/start | integer | 177704 |
| ./entries/284/end | integer | 177740 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.20 |
| ./entries/284/method | string | export-anchor-fuzzy |
| ./entries/284/quality | number | 0.8 |
| ./entries/284/exact | boolean | false |
| ./entries/284/base_start | integer | 102176 |
| ./entries/284/base_end | integer | 102209 |
| ./entries/284/base_insns | integer | 10 |
| ./entries/284/target_insns | integer | 10 |
| ./entries/284/export_name_of_target | string | StopDialog |
| ./entries/284/note | string | base export StopDialog -> target 0x2b628; end by next-prologue+last-ret |
| ./entries/284/origin_version | string | 2.20 |
| ./entries/284/match | string | fuzzy |
| ./entries/284/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/285 | object | 17 |
| ./entries/285/name | string | SetDialogOption |
| ./entries/285/start | integer | 177840 |
| ./entries/285/end | integer | 178452 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.20 |
| ./entries/285/method | string | export-anchor-fuzzy |
| ./entries/285/quality | number | 0.4944 |
| ./entries/285/exact | boolean | false |
| ./entries/285/base_start | integer | 102312 |
| ./entries/285/base_end | integer | 102862 |
| ./entries/285/base_insns | integer | 166 |
| ./entries/285/target_insns | integer | 190 |
| ./entries/285/export_name_of_target | string | SetDialogOption |
| ./entries/285/note | string | base export SetDialogOption -> target 0x2b6b0; end by next-prologue+last-ret |
| ./entries/285/origin_version | string | 2.07 |
| ./entries/285/match | string | fuzzy |
| ./entries/285/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/286 | object | 17 |
| ./entries/286/name | string | ShakeScreen |
| ./entries/286/start | integer | 178456 |
| ./entries/286/end | integer | 178671 |
| ./entries/286/kind | string | transferred |
| ./entries/286/source_version | string | 2.20 |
| ./entries/286/method | string | export-anchor-fuzzy |
| ./entries/286/quality | number | 0.9444 |
| ./entries/286/exact | boolean | false |
| ./entries/286/base_start | integer | 102864 |
| ./entries/286/base_end | integer | 103059 |
| ./entries/286/base_insns | integer | 70 |
| ./entries/286/target_insns | integer | 74 |
| ./entries/286/export_name_of_target | string | ShakeScreen |
| ./entries/286/note | string | base export ShakeScreen -> target 0x2b918; end by next-prologue+last-ret |
| ./entries/286/origin_version | string | 2.07 |
| ./entries/286/match | string | fuzzy |
| ./entries/286/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/287 | object | 17 |
| ./entries/287/name | string | CyclePalette |
| ./entries/287/start | integer | 178672 |
| ./entries/287/end | integer | 178724 |
| ./entries/287/kind | string | transferred |
| ./entries/287/source_version | string | 2.20 |
| ./entries/287/method | string | export-anchor-exact |
| ./entries/287/quality | integer | 1 |
| ./entries/287/exact | boolean | true |
| ./entries/287/base_start | integer | 103060 |
| ./entries/287/base_end | integer | 103112 |
| ./entries/287/base_insns | integer | 20 |
| ./entries/287/target_insns | integer | 20 |
| ./entries/287/export_name_of_target | string | CyclePalette |
| ./entries/287/note | string | base export CyclePalette -> target 0x2b9f0; end by next-prologue+last-ret |
| ./entries/287/origin_version | string | 2.06 |
| ./entries/287/match | string | exact |
| ./entries/287/boundary_source | string | matched instruction window |
| ./entries/288 | object | 17 |
| ./entries/288/name | string | SetPalRGB |
| ./entries/288/start | integer | 178728 |
| ./entries/288/end | integer | 178784 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.20 |
| ./entries/288/method | string | export-anchor-exact |
| ./entries/288/quality | integer | 1 |
| ./entries/288/exact | boolean | true |
| ./entries/288/base_start | integer | 103116 |
| ./entries/288/base_end | integer | 103172 |
| ./entries/288/base_insns | integer | 23 |
| ./entries/288/target_insns | integer | 23 |
| ./entries/288/export_name_of_target | string | SetPalRGB |
| ./entries/288/note | string | base export SetPalRGB -> target 0x2ba28; end by next-prologue+last-ret |
| ./entries/288/origin_version | string | 2.06 |
| ./entries/288/match | string | exact |
| ./entries/288/boundary_source | string | matched instruction window |
| ./entries/289 | object | 17 |
| ./entries/289/name | string | FadeIn |
| ./entries/289/start | integer | 178788 |
| ./entries/289/end | integer | 178809 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.20 |
| ./entries/289/method | string | export-anchor-exact |
| ./entries/289/quality | integer | 1 |
| ./entries/289/exact | boolean | true |
| ./entries/289/base_start | integer | 103176 |
| ./entries/289/base_end | integer | 103197 |
| ./entries/289/base_insns | integer | 9 |
| ./entries/289/target_insns | integer | 9 |
| ./entries/289/export_name_of_target | string | FadeIn |
| ./entries/289/note | string | base export FadeIn -> target 0x2ba64; end by next-prologue+last-ret |
| ./entries/289/origin_version | string | 2.06 |
| ./entries/289/match | string | exact |
| ./entries/289/boundary_source | string | matched instruction window |
| ./entries/290 | object | 17 |
| ./entries/290/name | string | Random |
| ./entries/290/start | integer | 178812 |
| ./entries/290/end | integer | 178845 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.20 |
| ./entries/290/method | string | export-anchor-exact |
| ./entries/290/quality | integer | 1 |
| ./entries/290/exact | boolean | true |
| ./entries/290/base_start | integer | 103200 |
| ./entries/290/base_end | integer | 103233 |
| ./entries/290/base_insns | integer | 15 |
| ./entries/290/target_insns | integer | 15 |
| ./entries/290/export_name_of_target | string | Random |
| ./entries/290/note | string | base export Random -> target 0x2ba7c; end by next-prologue+last-ret |
| ./entries/290/origin_version | string | 2.07 |
| ./entries/290/match | string | exact |
| ./entries/290/boundary_source | string | matched instruction window |
| ./entries/291 | object | 17 |
| ./entries/291/name | string | __Rand |
| ./entries/291/start | integer | 178812 |
| ./entries/291/end | integer | 178845 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.20 |
| ./entries/291/method | string | export-anchor-exact |
| ./entries/291/quality | integer | 1 |
| ./entries/291/exact | boolean | true |
| ./entries/291/base_start | integer | 103200 |
| ./entries/291/base_end | integer | 103233 |
| ./entries/291/base_insns | integer | 15 |
| ./entries/291/target_insns | integer | 15 |
| ./entries/291/export_name_of_target | string | Random |
| ./entries/291/note | string | base export Random -> target 0x2ba7c; end by next-prologue+last-ret |
| ./entries/291/origin_version | string | 2.06 |
| ./entries/291/match | string | exact |
| ./entries/291/boundary_source | string | matched instruction window |
| ./entries/292 | object | 17 |
| ./entries/292/name | string | RefreshMouse |
| ./entries/292/start | integer | 178848 |
| ./entries/292/end | integer | 178897 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.20 |
| ./entries/292/method | string | export-anchor-exact |
| ./entries/292/quality | integer | 1 |
| ./entries/292/exact | boolean | true |
| ./entries/292/base_start | integer | 103236 |
| ./entries/292/base_end | integer | 103285 |
| ./entries/292/base_insns | integer | 15 |
| ./entries/292/target_insns | integer | 15 |
| ./entries/292/export_name_of_target | string | RefreshMouse |
| ./entries/292/note | string | base export RefreshMouse -> target 0x2baa0; end by next-prologue+last-ret |
| ./entries/292/origin_version | string | 2.06 |
| ./entries/292/match | string | exact |
| ./entries/292/boundary_source | string | matched instruction window |
| ./entries/293 | object | 17 |
| ./entries/293/name | string | GetCursorMode |
| ./entries/293/start | integer | 178900 |
| ./entries/293/end | integer | 178917 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.20 |
| ./entries/293/method | string | export-anchor-exact |
| ./entries/293/quality | integer | 1 |
| ./entries/293/exact | boolean | true |
| ./entries/293/base_start | integer | 103288 |
| ./entries/293/base_end | integer | 103305 |
| ./entries/293/base_insns | integer | 8 |
| ./entries/293/target_insns | integer | 8 |
| ./entries/293/export_name_of_target | string | GetCursorMode |
| ./entries/293/note | string | base export GetCursorMode -> target 0x2bad4; end by next-prologue+last-ret |
| ./entries/293/origin_version | string | 2.06 |
| ./entries/293/match | string | exact |
| ./entries/293/boundary_source | string | matched instruction window |
| ./entries/294 | object | 17 |
| ./entries/294/name | string | GiveScore |
| ./entries/294/start | integer | 178920 |
| ./entries/294/end | integer | 178986 |
| ./entries/294/kind | string | transferred |
| ./entries/294/source_version | string | 2.20 |
| ./entries/294/method | string | export-anchor-fuzzy |
| ./entries/294/quality | number | 0.7059 |
| ./entries/294/exact | boolean | false |
| ./entries/294/base_start | integer | 103308 |
| ./entries/294/base_end | integer | 103352 |
| ./entries/294/base_insns | integer | 14 |
| ./entries/294/target_insns | integer | 20 |
| ./entries/294/export_name_of_target | string | GiveScore |
| ./entries/294/note | string | base export GiveScore -> target 0x2bae8; end by next-prologue+last-ret |
| ./entries/294/origin_version | string | 2.06 |
| ./entries/294/match | string | fuzzy |
| ./entries/294/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/295 | object | 17 |
| ./entries/295/name | string | GetHotspotAt |
| ./entries/295/start | integer | 178988 |
| ./entries/295/end | integer | 179113 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.20 |
| ./entries/295/method | string | export-anchor-exact |
| ./entries/295/quality | integer | 1 |
| ./entries/295/exact | boolean | true |
| ./entries/295/base_start | integer | 103356 |
| ./entries/295/base_end | integer | 103481 |
| ./entries/295/base_insns | integer | 44 |
| ./entries/295/target_insns | integer | 44 |
| ./entries/295/export_name_of_target | string | GetHotspotAt |
| ./entries/295/note | string | base export GetHotspotAt -> target 0x2bb2c; end by next-prologue+last-ret |
| ./entries/295/origin_version | string | 2.20 |
| ./entries/295/match | string | exact |
| ./entries/295/boundary_source | string | matched instruction window |
| ./entries/296 | object | 12 |
| ./entries/296/name | string | GetWalkableAreaAt |
| ./entries/296/start | integer | 179116 |
| ./entries/296/end | integer | 179265 |
| ./entries/296/kind | string | export-boundary |
| ./entries/296/source_version | string | 2.50 |
| ./entries/296/method | string | export-boundary |
| ./entries/296/quality | null |  |
| ./entries/296/exact | null |  |
| ./entries/296/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/296/origin_version | string | 2.50 |
| ./entries/296/match | string | export |
| ./entries/296/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/297 | object | 17 |
| ./entries/297/name | string | GetLocationType |
| ./entries/297/start | integer | 179268 |
| ./entries/297/end | integer | 179521 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.20 |
| ./entries/297/method | string | export-anchor-exact |
| ./entries/297/quality | integer | 1 |
| ./entries/297/exact | boolean | true |
| ./entries/297/base_start | integer | 103484 |
| ./entries/297/base_end | integer | 103737 |
| ./entries/297/base_insns | integer | 87 |
| ./entries/297/target_insns | integer | 87 |
| ./entries/297/export_name_of_target | string | GetLocationType |
| ./entries/297/note | string | base export GetLocationType -> target 0x2bc44; end by next-prologue+last-ret |
| ./entries/297/origin_version | string | 2.20 |
| ./entries/297/match | string | exact |
| ./entries/297/boundary_source | string | matched instruction window |
| ./entries/298 | object | 17 |
| ./entries/298/name | string | GetLocationName |
| ./entries/298/start | integer | 179524 |
| ./entries/298/end | integer | 180700 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.20 |
| ./entries/298/method | string | export-anchor-fuzzy |
| ./entries/298/quality | number | 0.9056 |
| ./entries/298/exact | boolean | false |
| ./entries/298/base_start | integer | 103740 |
| ./entries/298/base_end | integer | 104681 |
| ./entries/298/base_insns | integer | 286 |
| ./entries/298/target_insns | integer | 339 |
| ./entries/298/export_name_of_target | string | GetLocationName |
| ./entries/298/note | string | base export GetLocationName -> target 0x2bd44; end by next-prologue+last-ret |
| ./entries/298/origin_version | string | 2.06 |
| ./entries/298/match | string | fuzzy |
| ./entries/298/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/299 | object | 17 |
| ./entries/299/name | string | GetInvName |
| ./entries/299/start | integer | 180748 |
| ./entries/299/end | integer | 180866 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.20 |
| ./entries/299/method | string | export-anchor-fuzzy |
| ./entries/299/quality | number | 0.8169 |
| ./entries/299/exact | boolean | false |
| ./entries/299/base_start | integer | 104728 |
| ./entries/299/base_end | integer | 104813 |
| ./entries/299/base_insns | integer | 29 |
| ./entries/299/target_insns | integer | 42 |
| ./entries/299/export_name_of_target | string | GetInvName |
| ./entries/299/note | string | base export GetInvName -> target 0x2c20c; end by next-prologue+last-ret |
| ./entries/299/origin_version | string | 2.06 |
| ./entries/299/match | string | fuzzy |
| ./entries/299/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/300 | object | 17 |
| ./entries/300/name | string | MoveCharacter |
| ./entries/300/start | integer | 180868 |
| ./entries/300/end | integer | 180896 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.20 |
| ./entries/300/method | string | export-anchor-exact |
| ./entries/300/quality | integer | 1 |
| ./entries/300/exact | boolean | true |
| ./entries/300/base_start | integer | 104816 |
| ./entries/300/base_end | integer | 104844 |
| ./entries/300/base_insns | integer | 14 |
| ./entries/300/target_insns | integer | 14 |
| ./entries/300/export_name_of_target | string | MoveCharacter |
| ./entries/300/note | string | base export MoveCharacter -> target 0x2c284; end by next-prologue+last-ret |
| ./entries/300/origin_version | string | 2.06 |
| ./entries/300/match | string | exact |
| ./entries/300/boundary_source | string | matched instruction window |
| ./entries/301 | object | 17 |
| ./entries/301/name | string | MoveCharacterDirect |
| ./entries/301/start | integer | 180900 |
| ./entries/301/end | integer | 180928 |
| ./entries/301/kind | string | transferred |
| ./entries/301/source_version | string | 2.20 |
| ./entries/301/method | string | export-anchor-exact |
| ./entries/301/quality | integer | 1 |
| ./entries/301/exact | boolean | true |
| ./entries/301/base_start | integer | 104848 |
| ./entries/301/base_end | integer | 104876 |
| ./entries/301/base_insns | integer | 14 |
| ./entries/301/target_insns | integer | 14 |
| ./entries/301/export_name_of_target | string | MoveCharacterDirect |
| ./entries/301/note | string | base export MoveCharacterDirect -> target 0x2c2a4; end by next-prologue+last-ret |
| ./entries/301/origin_version | string | 2.07 |
| ./entries/301/match | string | exact |
| ./entries/301/boundary_source | string | matched instruction window |
| ./entries/302 | object | 17 |
| ./entries/302/name | string | MoveCharacterStraight |
| ./entries/302/start | integer | 181048 |
| ./entries/302/end | integer | 181301 |
| ./entries/302/kind | string | transferred |
| ./entries/302/source_version | string | 2.20 |
| ./entries/302/method | string | export-anchor-fuzzy |
| ./entries/302/quality | number | 0.8623 |
| ./entries/302/exact | boolean | false |
| ./entries/302/base_start | integer | 104996 |
| ./entries/302/base_end | integer | 105213 |
| ./entries/302/base_insns | integer | 75 |
| ./entries/302/target_insns | integer | 92 |
| ./entries/302/export_name_of_target | string | MoveCharacterStraight |
| ./entries/302/note | string | base export MoveCharacterStraight -> target 0x2c338; end by next-prologue+last-ret |
| ./entries/302/origin_version | string | 2.20 |
| ./entries/302/match | string | fuzzy |
| ./entries/302/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/303 | object | 12 |
| ./entries/303/name | string | MoveCharacterPath |
| ./entries/303/start | integer | 181480 |
| ./entries/303/end | integer | 181855 |
| ./entries/303/kind | string | export-boundary |
| ./entries/303/source_version | string | 2.50 |
| ./entries/303/method | string | export-boundary |
| ./entries/303/quality | null |  |
| ./entries/303/exact | null |  |
| ./entries/303/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/303/origin_version | string | 2.50 |
| ./entries/303/match | string | export |
| ./entries/303/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/304 | object | 17 |
| ./entries/304/name | string | MoveObject |
| ./entries/304/start | integer | 181856 |
| ./entries/304/end | integer | 181886 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.20 |
| ./entries/304/method | string | export-anchor-exact |
| ./entries/304/quality | integer | 1 |
| ./entries/304/exact | boolean | true |
| ./entries/304/base_start | integer | 105216 |
| ./entries/304/base_end | integer | 105246 |
| ./entries/304/base_insns | integer | 15 |
| ./entries/304/target_insns | integer | 15 |
| ./entries/304/export_name_of_target | string | MoveObject |
| ./entries/304/note | string | base export MoveObject -> target 0x2c660; end by next-prologue+last-ret |
| ./entries/304/origin_version | string | 2.06 |
| ./entries/304/match | string | exact |
| ./entries/304/boundary_source | string | matched instruction window |
| ./entries/305 | object | 17 |
| ./entries/305/name | string | MoveObjectDirect |
| ./entries/305/start | integer | 181888 |
| ./entries/305/end | integer | 181918 |
| ./entries/305/kind | string | transferred |
| ./entries/305/source_version | string | 2.20 |
| ./entries/305/method | string | export-anchor-exact |
| ./entries/305/quality | integer | 1 |
| ./entries/305/exact | boolean | true |
| ./entries/305/base_start | integer | 105248 |
| ./entries/305/base_end | integer | 105278 |
| ./entries/305/base_insns | integer | 15 |
| ./entries/305/target_insns | integer | 15 |
| ./entries/305/export_name_of_target | string | MoveObjectDirect |
| ./entries/305/note | string | base export MoveObjectDirect -> target 0x2c680; end by next-prologue+last-ret |
| ./entries/305/origin_version | string | 2.20 |
| ./entries/305/match | string | exact |
| ./entries/305/boundary_source | string | matched instruction window |
| ./entries/306 | object | 17 |
| ./entries/306/name | string | GetPlayerCharacter |
| ./entries/306/start | integer | 181920 |
| ./entries/306/end | integer | 181937 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.20 |
| ./entries/306/method | string | export-anchor-exact |
| ./entries/306/quality | integer | 1 |
| ./entries/306/exact | boolean | true |
| ./entries/306/base_start | integer | 105280 |
| ./entries/306/base_end | integer | 105297 |
| ./entries/306/base_insns | integer | 8 |
| ./entries/306/target_insns | integer | 8 |
| ./entries/306/export_name_of_target | string | GetPlayerCharacter |
| ./entries/306/note | string | base export GetPlayerCharacter -> target 0x2c6a0; end by next-prologue+last-ret |
| ./entries/306/origin_version | string | 2.07 |
| ./entries/306/match | string | exact |
| ./entries/306/boundary_source | string | matched instruction window |
| ./entries/307 | object | 17 |
| ./entries/307/name | string | SetCharacterSpeed |
| ./entries/307/start | integer | 182072 |
| ./entries/307/end | integer | 182231 |
| ./entries/307/kind | string | transferred |
| ./entries/307/source_version | string | 2.20 |
| ./entries/307/method | string | export-anchor-fuzzy |
| ./entries/307/quality | number | 0.8776 |
| ./entries/307/exact | boolean | false |
| ./entries/307/base_start | integer | 105432 |
| ./entries/307/base_end | integer | 105575 |
| ./entries/307/base_insns | integer | 47 |
| ./entries/307/target_insns | integer | 51 |
| ./entries/307/export_name_of_target | string | SetCharacterSpeed |
| ./entries/307/note | string | base export SetCharacterSpeed -> target 0x2c738; end by next-prologue+last-ret |
| ./entries/307/origin_version | string | 2.20 |
| ./entries/307/match | string | fuzzy |
| ./entries/307/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/308 | object | 17 |
| ./entries/308/name | string | SetTalkingColor |
| ./entries/308/start | integer | 182268 |
| ./entries/308/end | integer | 182338 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.20 |
| ./entries/308/method | string | export-anchor-fuzzy |
| ./entries/308/quality | number | 0.2941 |
| ./entries/308/exact | boolean | false |
| ./entries/308/base_start | integer | 105656 |
| ./entries/308/base_end | integer | 105867 |
| ./entries/308/base_insns | integer | 72 |
| ./entries/308/target_insns | integer | 30 |
| ./entries/308/export_name_of_target | string | SetTalkingColor |
| ./entries/308/note | string | base export SetTalkingColor -> target 0x2c7fc; end by next-prologue+last-ret |
| ./entries/308/origin_version | string | 2.20 |
| ./entries/308/match | string | fuzzy |
| ./entries/308/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/309 | object | 17 |
| ./entries/309/name | string | SetCharacterView |
| ./entries/309/start | integer | 182428 |
| ./entries/309/end | integer | 182709 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.20 |
| ./entries/309/method | string | export-anchor-fuzzy |
| ./entries/309/quality | number | 0.6928 |
| ./entries/309/exact | boolean | false |
| ./entries/309/base_start | integer | 105916 |
| ./entries/309/base_end | integer | 106116 |
| ./entries/309/base_insns | integer | 63 |
| ./entries/309/target_insns | integer | 90 |
| ./entries/309/export_name_of_target | string | SetCharacterView |
| ./entries/309/note | string | base export SetCharacterView -> target 0x2c89c; end by next-prologue+last-ret |
| ./entries/309/origin_version | string | 2.06 |
| ./entries/309/match | string | fuzzy |
| ./entries/309/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/310 | object | 17 |
| ./entries/310/name | string | ReleaseCharacterView |
| ./entries/310/start | integer | 182760 |
| ./entries/310/end | integer | 183336 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.20 |
| ./entries/310/method | string | export-anchor-fuzzy |
| ./entries/310/quality | number | 0.4509 |
| ./entries/310/exact | boolean | false |
| ./entries/310/base_start | integer | 106168 |
| ./entries/310/base_end | integer | 106465 |
| ./entries/310/base_insns | integer | 98 |
| ./entries/310/target_insns | integer | 177 |
| ./entries/310/export_name_of_target | string | ReleaseCharacterView |
| ./entries/310/note | string | base export ReleaseCharacterView -> target 0x2c9e8; end by next-prologue+last-ret |
| ./entries/310/origin_version | string | 2.07 |
| ./entries/310/match | string | fuzzy |
| ./entries/310/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/311 | object | 17 |
| ./entries/311/name | string | ChangeCharacterView |
| ./entries/311/start | integer | 183440 |
| ./entries/311/end | integer | 183675 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.20 |
| ./entries/311/method | string | export-anchor-fuzzy |
| ./entries/311/quality | number | 0.7353 |
| ./entries/311/exact | boolean | false |
| ./entries/311/base_start | integer | 106516 |
| ./entries/311/base_end | integer | 106700 |
| ./entries/311/base_insns | integer | 59 |
| ./entries/311/target_insns | integer | 77 |
| ./entries/311/export_name_of_target | string | ChangeCharacterView |
| ./entries/311/note | string | base export ChangeCharacterView -> target 0x2cc90; end by next-prologue+last-ret |
| ./entries/311/origin_version | string | 2.07 |
| ./entries/311/match | string | fuzzy |
| ./entries/311/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/312 | object | 17 |
| ./entries/312/name | string | SetCharacterClickable |
| ./entries/312/start | integer | 183728 |
| ./entries/312/end | integer | 183914 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.20 |
| ./entries/312/method | string | export-anchor-fuzzy |
| ./entries/312/quality | number | 0.8644 |
| ./entries/312/exact | boolean | false |
| ./entries/312/base_start | integer | 106756 |
| ./entries/312/base_end | integer | 106910 |
| ./entries/312/base_insns | integer | 55 |
| ./entries/312/target_insns | integer | 63 |
| ./entries/312/export_name_of_target | string | SetCharacterClickable |
| ./entries/312/note | string | base export SetCharacterClickable -> target 0x2cdb0; end by next-prologue+last-ret |
| ./entries/312/origin_version | string | 2.20 |
| ./entries/312/match | string | fuzzy |
| ./entries/312/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/313 | object | 12 |
| ./entries/313/name | string | SetCharacterIgnoreWalkbehinds |
| ./entries/313/start | integer | 183976 |
| ./entries/313/end | integer | 184168 |
| ./entries/313/kind | string | export-boundary |
| ./entries/313/source_version | string | 2.50 |
| ./entries/313/method | string | export-boundary |
| ./entries/313/quality | null |  |
| ./entries/313/exact | null |  |
| ./entries/313/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/313/origin_version | string | 2.50 |
| ./entries/313/match | string | export |
| ./entries/313/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/314 | object | 12 |
| ./entries/314/name | string | SetObjectClickable |
| ./entries/314/start | integer | 184216 |
| ./entries/314/end | integer | 184369 |
| ./entries/314/kind | string | export-boundary |
| ./entries/314/source_version | string | 2.50 |
| ./entries/314/method | string | export-boundary |
| ./entries/314/quality | null |  |
| ./entries/314/exact | null |  |
| ./entries/314/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/314/origin_version | string | 2.50 |
| ./entries/314/match | string | export |
| ./entries/314/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/315 | object | 12 |
| ./entries/315/name | string | SetObjectIgnoreWalkbehinds |
| ./entries/315/start | integer | 184424 |
| ./entries/315/end | integer | 184577 |
| ./entries/315/kind | string | export-boundary |
| ./entries/315/source_version | string | 2.50 |
| ./entries/315/method | string | export-boundary |
| ./entries/315/quality | null |  |
| ./entries/315/exact | null |  |
| ./entries/315/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/315/origin_version | string | 2.50 |
| ./entries/315/match | string | export |
| ./entries/315/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/316 | object | 17 |
| ./entries/316/name | string | FaceLocation |
| ./entries/316/start | integer | 184624 |
| ./entries/316/end | integer | 185348 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.20 |
| ./entries/316/method | string | export-anchor-fuzzy |
| ./entries/316/quality | number | 0.3988 |
| ./entries/316/exact | boolean | false |
| ./entries/316/base_start | integer | 106956 |
| ./entries/316/base_end | integer | 107218 |
| ./entries/316/base_insns | integer | 85 |
| ./entries/316/target_insns | integer | 236 |
| ./entries/316/export_name_of_target | string | FaceLocation |
| ./entries/316/note | string | base export FaceLocation -> target 0x2d130; end by next-prologue+last-ret |
| ./entries/316/origin_version | string | 2.07 |
| ./entries/316/match | string | fuzzy |
| ./entries/316/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/317 | object | 17 |
| ./entries/317/name | string | FaceCharacter |
| ./entries/317/start | integer | 185444 |
| ./entries/317/end | integer | 185636 |
| ./entries/317/kind | string | transferred |
| ./entries/317/source_version | string | 2.20 |
| ./entries/317/method | string | export-anchor-fuzzy |
| ./entries/317/quality | number | 0.9412 |
| ./entries/317/exact | boolean | false |
| ./entries/317/base_start | integer | 107316 |
| ./entries/317/base_end | integer | 107492 |
| ./entries/317/base_insns | integer | 66 |
| ./entries/317/target_insns | integer | 70 |
| ./entries/317/export_name_of_target | string | FaceCharacter |
| ./entries/317/note | string | base export FaceCharacter -> target 0x2d464; end by next-prologue+last-ret |
| ./entries/317/origin_version | string | 2.06 |
| ./entries/317/match | string | fuzzy |
| ./entries/317/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/318 | object | 17 |
| ./entries/318/name | string | MoveCharacterToObject |
| ./entries/318/start | integer | 185640 |
| ./entries/318/end | integer | 185752 |
| ./entries/318/kind | string | transferred |
| ./entries/318/source_version | string | 2.20 |
| ./entries/318/method | string | export-anchor-fuzzy |
| ./entries/318/quality | number | 0.925 |
| ./entries/318/exact | boolean | false |
| ./entries/318/base_start | integer | 107496 |
| ./entries/318/base_end | integer | 107600 |
| ./entries/318/base_insns | integer | 39 |
| ./entries/318/target_insns | integer | 41 |
| ./entries/318/export_name_of_target | string | MoveCharacterToObject |
| ./entries/318/note | string | base export MoveCharacterToObject -> target 0x2d528; end by next-prologue+last-ret |
| ./entries/318/origin_version | string | 2.06 |
| ./entries/318/match | string | fuzzy |
| ./entries/318/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/319 | object | 17 |
| ./entries/319/name | string | MoveCharacterToHotspot |
| ./entries/319/start | integer | 185796 |
| ./entries/319/end | integer | 185974 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.20 |
| ./entries/319/method | string | export-anchor-fuzzy |
| ./entries/319/quality | number | 0.9434 |
| ./entries/319/exact | boolean | false |
| ./entries/319/base_start | integer | 107644 |
| ./entries/319/base_end | integer | 107814 |
| ./entries/319/base_insns | integer | 52 |
| ./entries/319/target_insns | integer | 54 |
| ./entries/319/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/319/note | string | base export MoveCharacterToHotspot -> target 0x2d5c4; end by next-prologue+last-ret |
| ./entries/319/origin_version | string | 2.06 |
| ./entries/319/match | string | fuzzy |
| ./entries/319/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/320 | object | 17 |
| ./entries/320/name | string | MoveCharacterBlocking |
| ./entries/320/start | integer | 186020 |
| ./entries/320/end | integer | 186150 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.20 |
| ./entries/320/method | string | export-anchor-fuzzy |
| ./entries/320/quality | number | 0.7473 |
| ./entries/320/exact | boolean | false |
| ./entries/320/base_start | integer | 107816 |
| ./entries/320/base_end | integer | 107906 |
| ./entries/320/base_insns | integer | 37 |
| ./entries/320/target_insns | integer | 54 |
| ./entries/320/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/320/note | string | base export MoveCharacterBlocking -> target 0x2d6a4; end by next-prologue+last-ret |
| ./entries/320/origin_version | string | 2.20 |
| ./entries/320/match | string | fuzzy |
| ./entries/320/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/321 | object | 17 |
| ./entries/321/name | string | StopMoving |
| ./entries/321/start | integer | 186152 |
| ./entries/321/end | integer | 186226 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.20 |
| ./entries/321/method | string | export-anchor-fuzzy |
| ./entries/321/quality | number | 0.7273 |
| ./entries/321/exact | boolean | false |
| ./entries/321/base_start | integer | 107908 |
| ./entries/321/base_end | integer | 107966 |
| ./entries/321/base_insns | integer | 20 |
| ./entries/321/target_insns | integer | 24 |
| ./entries/321/export_name_of_target | string | StopMoving |
| ./entries/321/note | string | base export StopMoving -> target 0x2d728; end by next-prologue+last-ret |
| ./entries/321/origin_version | string | 2.06 |
| ./entries/321/match | string | fuzzy |
| ./entries/321/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/322 | object | 17 |
| ./entries/322/name | string | SetViewport |
| ./entries/322/start | integer | 186228 |
| ./entries/322/end | integer | 186276 |
| ./entries/322/kind | string | transferred |
| ./entries/322/source_version | string | 2.20 |
| ./entries/322/method | string | export-anchor-fuzzy |
| ./entries/322/quality | number | 0.9565 |
| ./entries/322/exact | boolean | false |
| ./entries/322/base_start | integer | 108076 |
| ./entries/322/base_end | integer | 108119 |
| ./entries/322/base_insns | integer | 11 |
| ./entries/322/target_insns | integer | 12 |
| ./entries/322/export_name_of_target | string | SetViewport |
| ./entries/322/note | string | base export SetViewport -> target 0x2d774; end by next-prologue+last-ret |
| ./entries/322/origin_version | string | 2.20 |
| ./entries/322/match | string | fuzzy |
| ./entries/322/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/323 | object | 17 |
| ./entries/323/name | string | ReleaseViewport |
| ./entries/323/start | integer | 186280 |
| ./entries/323/end | integer | 186293 |
| ./entries/323/kind | string | transferred |
| ./entries/323/source_version | string | 2.20 |
| ./entries/323/method | string | export-anchor-exact |
| ./entries/323/quality | integer | 1 |
| ./entries/323/exact | boolean | true |
| ./entries/323/base_start | integer | 108120 |
| ./entries/323/base_end | integer | 108133 |
| ./entries/323/base_insns | integer | 5 |
| ./entries/323/target_insns | integer | 5 |
| ./entries/323/export_name_of_target | string | ReleaseViewport |
| ./entries/323/note | string | base export ReleaseViewport -> target 0x2d7a8; end by next-prologue+last-ret |
| ./entries/323/origin_version | string | 2.20 |
| ./entries/323/match | string | exact |
| ./entries/323/boundary_source | string | matched instruction window |
| ./entries/324 | object | 17 |
| ./entries/324/name | string | GetViewportX |
| ./entries/324/start | integer | 186296 |
| ./entries/324/end | integer | 186329 |
| ./entries/324/kind | string | transferred |
| ./entries/324/source_version | string | 2.20 |
| ./entries/324/method | string | export-anchor-exact |
| ./entries/324/quality | integer | 1 |
| ./entries/324/exact | boolean | true |
| ./entries/324/base_start | integer | 108136 |
| ./entries/324/base_end | integer | 108169 |
| ./entries/324/base_insns | integer | 14 |
| ./entries/324/target_insns | integer | 14 |
| ./entries/324/export_name_of_target | string | GetViewportX |
| ./entries/324/note | string | base export GetViewportX -> target 0x2d7b8; end by next-prologue+last-ret |
| ./entries/324/origin_version | string | 2.20 |
| ./entries/324/match | string | exact |
| ./entries/324/boundary_source | string | matched instruction window |
| ./entries/325 | object | 17 |
| ./entries/325/name | string | GetViewportY |
| ./entries/325/start | integer | 186332 |
| ./entries/325/end | integer | 186365 |
| ./entries/325/kind | string | transferred |
| ./entries/325/source_version | string | 2.20 |
| ./entries/325/method | string | export-anchor-exact |
| ./entries/325/quality | integer | 1 |
| ./entries/325/exact | boolean | true |
| ./entries/325/base_start | integer | 108172 |
| ./entries/325/base_end | integer | 108205 |
| ./entries/325/base_insns | integer | 14 |
| ./entries/325/target_insns | integer | 14 |
| ./entries/325/export_name_of_target | string | GetViewportY |
| ./entries/325/note | string | base export GetViewportY -> target 0x2d7dc; end by next-prologue+last-ret |
| ./entries/325/origin_version | string | 2.20 |
| ./entries/325/match | string | exact |
| ./entries/325/boundary_source | string | matched instruction window |
| ./entries/326 | object | 21 |
| ./entries/326/name | string | SetBackgroundFrame_body |
| ./entries/326/start | integer | 186368 |
| ./entries/326/end | integer | 186430 |
| ./entries/326/kind | string | hidden-body |
| ./entries/326/source_version | string | 2.50 |
| ./entries/326/method | string | hidden-body audit |
| ./entries/326/quality | integer | 1 |
| ./entries/326/exact | null |  |
| ./entries/326/target_insns | integer | 20 |
| ./entries/326/wrapper | string | SetBackgroundFrame |
| ./entries/326/wrapper_names | array | 1 |
| ./entries/326/wrapper_names/0 | string | SetBackgroundFrame |
| ./entries/326/wrapper_ranges | array | 1 |
| ./entries/326/wrapper_ranges/0 | string | 186484-186576 |
| ./entries/326/callee_address | integer | 186368 |
| ./entries/326/instruction_count | integer | 20 |
| ./entries/326/instruction_count_norm | integer | 20 |
| ./entries/326/export_name_of_target | null |  |
| ./entries/326/note | string | internal callee body of wrapper SetBackgroundFrame (186484-186576); callee address 186368 (0x2d800); 20 instructions (20 normalised); no COFF export - the wrapper is the export |
| ./entries/326/origin_version | string | 2.50 |
| ./entries/326/match | string | hidden-body |
| ./entries/326/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/326/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/327 | object | 17 |
| ./entries/327/name | string | SetBackgroundFrame |
| ./entries/327/start | integer | 186484 |
| ./entries/327/end | integer | 186576 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.20 |
| ./entries/327/method | string | export-anchor-fuzzy |
| ./entries/327/quality | number | 0.9804 |
| ./entries/327/exact | boolean | false |
| ./entries/327/base_start | integer | 108260 |
| ./entries/327/base_end | integer | 108347 |
| ./entries/327/base_insns | integer | 25 |
| ./entries/327/target_insns | integer | 26 |
| ./entries/327/export_name_of_target | string | SetBackgroundFrame |
| ./entries/327/note | string | base export SetBackgroundFrame -> target 0x2d874; end by next-prologue+last-ret |
| ./entries/327/origin_version | string | 2.07 |
| ./entries/327/match | string | fuzzy |
| ./entries/327/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/328 | object | 17 |
| ./entries/328/name | string | GetBackgroundFrame |
| ./entries/328/start | integer | 186580 |
| ./entries/328/end | integer | 186597 |
| ./entries/328/kind | string | transferred |
| ./entries/328/source_version | string | 2.20 |
| ./entries/328/method | string | export-anchor-exact |
| ./entries/328/quality | integer | 1 |
| ./entries/328/exact | boolean | true |
| ./entries/328/base_start | integer | 108348 |
| ./entries/328/base_end | integer | 108365 |
| ./entries/328/base_insns | integer | 8 |
| ./entries/328/target_insns | integer | 8 |
| ./entries/328/export_name_of_target | string | GetBackgroundFrame |
| ./entries/328/note | string | base export GetBackgroundFrame -> target 0x2d8d4; end by next-prologue+last-ret |
| ./entries/328/origin_version | string | 2.20 |
| ./entries/328/match | string | exact |
| ./entries/328/boundary_source | string | matched instruction window |
| ./entries/329 | object | 17 |
| ./entries/329/name | string | Debug |
| ./entries/329/start | integer | 186916 |
| ./entries/329/end | integer | 189234 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.20 |
| ./entries/329/method | string | export-anchor-fuzzy |
| ./entries/329/quality | number | 0.2474 |
| ./entries/329/exact | boolean | false |
| ./entries/329/base_start | integer | 108520 |
| ./entries/329/base_end | integer | 109074 |
| ./entries/329/base_insns | integer | 184 |
| ./entries/329/target_insns | integer | 487 |
| ./entries/329/export_name_of_target | string | Debug |
| ./entries/329/note | string | base export Debug -> target 0x2da24; end by next-prologue+last-ret |
| ./entries/329/origin_version | string | 2.07 |
| ./entries/329/match | string | fuzzy |
| ./entries/329/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/330 | object | 17 |
| ./entries/330/name | string | CDAudio |
| ./entries/330/start | integer | 189268 |
| ./entries/330/end | integer | 189689 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.20 |
| ./entries/330/method | string | export-anchor-fuzzy |
| ./entries/330/quality | number | 0.9843 |
| ./entries/330/exact | boolean | false |
| ./entries/330/base_start | integer | 109108 |
| ./entries/330/base_end | integer | 109529 |
| ./entries/330/base_insns | integer | 127 |
| ./entries/330/target_insns | integer | 127 |
| ./entries/330/export_name_of_target | string | CDAudio |
| ./entries/330/note | string | base export CDAudio -> target 0x2e354; end by next-prologue+last-ret |
| ./entries/330/origin_version | string | 2.07 |
| ./entries/330/match | string | fuzzy |
| ./entries/330/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/331 | object | 12 |
| ./entries/331/name | string | SetTimer |
| ./entries/331/start | integer | 189724 |
| ./entries/331/end | integer | 189785 |
| ./entries/331/kind | string | export-boundary |
| ./entries/331/source_version | string | 2.50 |
| ./entries/331/method | string | export-boundary |
| ./entries/331/quality | null |  |
| ./entries/331/exact | null |  |
| ./entries/331/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/331/origin_version | string | 2.50 |
| ./entries/331/match | string | export |
| ./entries/331/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/332 | object | 12 |
| ./entries/332/name | string | IsTimerExpired |
| ./entries/332/start | integer | 189824 |
| ./entries/332/end | integer | 189925 |
| ./entries/332/kind | string | export-boundary |
| ./entries/332/source_version | string | 2.50 |
| ./entries/332/method | string | export-boundary |
| ./entries/332/quality | null |  |
| ./entries/332/exact | null |  |
| ./entries/332/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/332/origin_version | string | 2.50 |
| ./entries/332/match | string | export |
| ./entries/332/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/333 | object | 21 |
| ./entries/333/name | string | StrCat_body |
| ./entries/333/start | integer | 189928 |
| ./entries/333/end | integer | 190013 |
| ./entries/333/kind | string | hidden-body |
| ./entries/333/source_version | string | 2.50 |
| ./entries/333/method | string | hidden-body audit |
| ./entries/333/quality | integer | 1 |
| ./entries/333/exact | null |  |
| ./entries/333/target_insns | integer | 26 |
| ./entries/333/wrapper | string | StrCat |
| ./entries/333/wrapper_names | array | 6 |
| ./entries/333/wrapper_names/0 | string | StrCat |
| ./entries/333/wrapper_names/1 | string | StrCopy |
| ./entries/333/wrapper_names/2 | string | StrToLowerCase |
| ./entries/333/wrapper_names/3 | string | StrToUpperCase |
| ./entries/333/wrapper_names/4 | string | _sc_strcat |
| ./entries/333/wrapper_names/5 | string | strcpy |
| ./entries/333/wrapper_ranges | array | 4 |
| ./entries/333/wrapper_ranges/0 | string | 190016-190115 |
| ./entries/333/wrapper_ranges/1 | string | 190116-190171 |
| ./entries/333/wrapper_ranges/2 | string | 190172-190222 |
| ./entries/333/wrapper_ranges/3 | string | 190224-190274 |
| ./entries/333/callee_address | integer | 189928 |
| ./entries/333/instruction_count | integer | 26 |
| ./entries/333/instruction_count_norm | integer | 26 |
| ./entries/333/export_name_of_target | null |  |
| ./entries/333/note | string | internal callee body of wrapper StrCat (190016-190115, 190116-190171, 190172-190222, 190224-190274); callee address 189928 (0x2e5e8); 26 instructions (26 normalised); no COFF export - the wrapper is the export; shared helper called by 4 wrapper ranges: StrCat, StrCopy, StrToLowerCase, StrToUpperCase, _sc_strcat, strcpy |
| ./entries/333/origin_version | string | 2.50 |
| ./entries/333/match | string | hidden-body |
| ./entries/333/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/333/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/334 | object | 17 |
| ./entries/334/name | string | StrCat |
| ./entries/334/start | integer | 190016 |
| ./entries/334/end | integer | 190115 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.20 |
| ./entries/334/method | string | export-anchor-fuzzy |
| ./entries/334/quality | number | 0.7353 |
| ./entries/334/exact | boolean | false |
| ./entries/334/base_start | integer | 109532 |
| ./entries/334/base_end | integer | 109612 |
| ./entries/334/base_insns | integer | 31 |
| ./entries/334/target_insns | integer | 37 |
| ./entries/334/export_name_of_target | string | StrCat |
| ./entries/334/note | string | base export StrCat -> target 0x2e640; end by next-prologue+last-ret |
| ./entries/334/origin_version | string | 2.07 |
| ./entries/334/match | string | fuzzy |
| ./entries/334/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/335 | object | 17 |
| ./entries/335/name | string | _sc_strcat |
| ./entries/335/start | integer | 190016 |
| ./entries/335/end | integer | 190115 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.20 |
| ./entries/335/method | string | export-anchor-fuzzy |
| ./entries/335/quality | number | 0.7353 |
| ./entries/335/exact | boolean | false |
| ./entries/335/base_start | integer | 109532 |
| ./entries/335/base_end | integer | 109612 |
| ./entries/335/base_insns | integer | 31 |
| ./entries/335/target_insns | integer | 37 |
| ./entries/335/export_name_of_target | string | StrCat |
| ./entries/335/note | string | base export StrCat -> target 0x2e640; end by next-prologue+last-ret |
| ./entries/335/origin_version | string | 2.06 |
| ./entries/335/match | string | fuzzy |
| ./entries/335/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/336 | object | 17 |
| ./entries/336/name | string | StrCopy |
| ./entries/336/start | integer | 190116 |
| ./entries/336/end | integer | 190171 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.20 |
| ./entries/336/method | string | export-anchor-fuzzy |
| ./entries/336/quality | number | 0.5556 |
| ./entries/336/exact | boolean | false |
| ./entries/336/base_start | integer | 109616 |
| ./entries/336/base_end | integer | 109652 |
| ./entries/336/base_insns | integer | 14 |
| ./entries/336/target_insns | integer | 22 |
| ./entries/336/export_name_of_target | string | StrCopy |
| ./entries/336/note | string | base export StrCopy -> target 0x2e6a4; end by next-prologue+last-ret |
| ./entries/336/origin_version | string | 2.07 |
| ./entries/336/match | string | fuzzy |
| ./entries/336/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/337 | object | 17 |
| ./entries/337/name | string | strcpy |
| ./entries/337/start | integer | 190116 |
| ./entries/337/end | integer | 190171 |
| ./entries/337/kind | string | transferred |
| ./entries/337/source_version | string | 2.20 |
| ./entries/337/method | string | export-anchor-fuzzy |
| ./entries/337/quality | number | 0.5556 |
| ./entries/337/exact | boolean | false |
| ./entries/337/base_start | integer | 109616 |
| ./entries/337/base_end | integer | 109652 |
| ./entries/337/base_insns | integer | 14 |
| ./entries/337/target_insns | integer | 22 |
| ./entries/337/export_name_of_target | string | StrCopy |
| ./entries/337/note | string | base export StrCopy -> target 0x2e6a4; end by next-prologue+last-ret |
| ./entries/337/origin_version | string | 2.06 |
| ./entries/337/match | string | fuzzy |
| ./entries/337/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/338 | object | 12 |
| ./entries/338/name | string | StrToLowerCase |
| ./entries/338/start | integer | 190172 |
| ./entries/338/end | integer | 190222 |
| ./entries/338/kind | string | export-boundary |
| ./entries/338/source_version | string | 2.50 |
| ./entries/338/method | string | export-boundary |
| ./entries/338/quality | null |  |
| ./entries/338/exact | null |  |
| ./entries/338/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/338/origin_version | string | 2.50 |
| ./entries/338/match | string | export |
| ./entries/338/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/339 | object | 12 |
| ./entries/339/name | string | StrToUpperCase |
| ./entries/339/start | integer | 190224 |
| ./entries/339/end | integer | 190274 |
| ./entries/339/kind | string | export-boundary |
| ./entries/339/source_version | string | 2.50 |
| ./entries/339/method | string | export-boundary |
| ./entries/339/quality | null |  |
| ./entries/339/exact | null |  |
| ./entries/339/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/339/origin_version | string | 2.50 |
| ./entries/339/match | string | export |
| ./entries/339/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/340 | object | 17 |
| ./entries/340/name | string | StrFormat |
| ./entries/340/start | integer | 190276 |
| ./entries/340/end | integer | 190407 |
| ./entries/340/kind | string | transferred |
| ./entries/340/source_version | string | 2.20 |
| ./entries/340/method | string | export-anchor-fuzzy |
| ./entries/340/quality | number | 0.6364 |
| ./entries/340/exact | boolean | false |
| ./entries/340/base_start | integer | 109656 |
| ./entries/340/base_end | integer | 109736 |
| ./entries/340/base_insns | integer | 25 |
| ./entries/340/target_insns | integer | 41 |
| ./entries/340/export_name_of_target | string | StrFormat |
| ./entries/340/note | string | base export StrFormat -> target 0x2e744; end by next-prologue+last-ret |
| ./entries/340/origin_version | string | 2.20 |
| ./entries/340/match | string | fuzzy |
| ./entries/340/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/341 | object | 21 |
| ./entries/341/name | string | run_event_block_inv_body |
| ./entries/341/start | integer | 195252 |
| ./entries/341/end | integer | 195872 |
| ./entries/341/kind | string | hidden-body |
| ./entries/341/source_version | string | 2.50 |
| ./entries/341/method | string | hidden-body audit |
| ./entries/341/quality | integer | 1 |
| ./entries/341/exact | null |  |
| ./entries/341/target_insns | integer | 193 |
| ./entries/341/wrapper | string | run_event_block_inv |
| ./entries/341/wrapper_names | array | 1 |
| ./entries/341/wrapper_names/0 | string | run_event_block_inv |
| ./entries/341/wrapper_ranges | array | 1 |
| ./entries/341/wrapper_ranges/0 | string | 84424-84528 |
| ./entries/341/callee_address | integer | 195252 |
| ./entries/341/instruction_count | integer | 195 |
| ./entries/341/instruction_count_norm | integer | 193 |
| ./entries/341/export_name_of_target | null |  |
| ./entries/341/note | string | internal callee body of wrapper run_event_block_inv (84424-84528); callee address 195252 (0x2fab4); 195 instructions (193 normalised); no COFF export - the wrapper is the export |
| ./entries/341/origin_version | string | 2.50 |
| ./entries/341/match | string | hidden-body |
| ./entries/341/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/341/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/342 | object | 21 |
| ./entries/342/name | string | RunDialog_body |
| ./entries/342/start | integer | 197488 |
| ./entries/342/end | integer | 199961 |
| ./entries/342/kind | string | hidden-body |
| ./entries/342/source_version | string | 2.50 |
| ./entries/342/method | string | hidden-body audit |
| ./entries/342/quality | integer | 1 |
| ./entries/342/exact | null |  |
| ./entries/342/target_insns | integer | 702 |
| ./entries/342/wrapper | string | RunDialog |
| ./entries/342/wrapper_names | array | 1 |
| ./entries/342/wrapper_names/0 | string | RunDialog |
| ./entries/342/wrapper_ranges | array | 1 |
| ./entries/342/wrapper_ranges/0 | string | 156016-156117 |
| ./entries/342/callee_address | integer | 197488 |
| ./entries/342/instruction_count | integer | 710 |
| ./entries/342/instruction_count_norm | integer | 702 |
| ./entries/342/export_name_of_target | null |  |
| ./entries/342/note | string | internal callee body of wrapper RunDialog (156016-156117); callee address 197488 (0x30370); 710 instructions (702 normalised); no COFF export - the wrapper is the export |
| ./entries/342/origin_version | string | 2.50 |
| ./entries/342/match | string | hidden-body |
| ./entries/342/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/342/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/343 | object | 17 |
| ./entries/343/name | string | SaveGameSlot |
| ./entries/343/start | integer | 200356 |
| ./entries/343/end | integer | 201985 |
| ./entries/343/kind | string | transferred |
| ./entries/343/source_version | string | 2.20 |
| ./entries/343/method | string | export-anchor-fuzzy |
| ./entries/343/quality | number | 0.5903 |
| ./entries/343/exact | boolean | false |
| ./entries/343/base_start | integer | 115796 |
| ./entries/343/base_end | integer | 117272 |
| ./entries/343/base_insns | integer | 459 |
| ./entries/343/target_insns | integer | 493 |
| ./entries/343/export_name_of_target | string | SaveGameSlot |
| ./entries/343/note | string | base export SaveGameSlot -> target 0x30ea4; end by next-prologue+last-ret |
| ./entries/343/origin_version | string | 2.20 |
| ./entries/343/match | string | fuzzy |
| ./entries/343/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/344 | object | 21 |
| ./entries/344/name | string | RestartGame_body |
| ./entries/344/start | integer | 202496 |
| ./entries/344/end | integer | 206521 |
| ./entries/344/kind | string | hidden-body |
| ./entries/344/source_version | string | 2.50 |
| ./entries/344/method | string | hidden-body audit |
| ./entries/344/quality | integer | 1 |
| ./entries/344/exact | null |  |
| ./entries/344/target_insns | integer | 1022 |
| ./entries/344/wrapper | string | RestartGame |
| ./entries/344/wrapper_names | array | 3 |
| ./entries/344/wrapper_names/0 | string | GetSaveSlotDescription |
| ./entries/344/wrapper_names/1 | string | RestartGame |
| ./entries/344/wrapper_names/2 | string | RestoreGameSlot |
| ./entries/344/wrapper_ranges | array | 3 |
| ./entries/344/wrapper_ranges/0 | string | 51940-52046 |
| ./entries/344/wrapper_ranges/1 | string | 55668-55711 |
| ./entries/344/wrapper_ranges/2 | string | 55728-55813 |
| ./entries/344/callee_address | integer | 202496 |
| ./entries/344/instruction_count | integer | 1025 |
| ./entries/344/instruction_count_norm | integer | 1022 |
| ./entries/344/export_name_of_target | null |  |
| ./entries/344/note | string | internal callee body of wrapper RestartGame (51940-52046, 55668-55711, 55728-55813); callee address 202496 (0x31700); 1025 instructions (1022 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: GetSaveSlotDescription, RestartGame, RestoreGameSlot |
| ./entries/344/origin_version | string | 2.50 |
| ./entries/344/match | string | hidden-body |
| ./entries/344/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/344/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/345 | object | 21 |
| ./entries/345/name | string | invscreen_body |
| ./entries/345/start | integer | 206560 |
| ./entries/345/end | integer | 213085 |
| ./entries/345/kind | string | hidden-body |
| ./entries/345/source_version | string | 2.50 |
| ./entries/345/method | string | hidden-body audit |
| ./entries/345/quality | integer | 1 |
| ./entries/345/exact | null |  |
| ./entries/345/target_insns | integer | 1337 |
| ./entries/345/wrapper | string | invscreen |
| ./entries/345/wrapper_names | array | 1 |
| ./entries/345/wrapper_names/0 | string | invscreen |
| ./entries/345/wrapper_ranges | array | 1 |
| ./entries/345/wrapper_ranges/0 | string | 213088-213161 |
| ./entries/345/callee_address | integer | 206560 |
| ./entries/345/instruction_count | integer | 1347 |
| ./entries/345/instruction_count_norm | integer | 1337 |
| ./entries/345/export_name_of_target | null |  |
| ./entries/345/note | string | internal callee body of wrapper invscreen (213088-213161); callee address 206560 (0x326e0); 1347 instructions (1337 normalised); no COFF export - the wrapper is the export |
| ./entries/345/origin_version | string | 2.50 |
| ./entries/345/match | string | hidden-body |
| ./entries/345/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/345/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/346 | object | 17 |
| ./entries/346/name | string | invscreen |
| ./entries/346/start | integer | 213088 |
| ./entries/346/end | integer | 213161 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.20 |
| ./entries/346/method | string | fuzzy |
| ./entries/346/quality | number | 0.9565 |
| ./entries/346/exact | boolean | false |
| ./entries/346/base_start | integer | 125504 |
| ./entries/346/base_end | integer | 125565 |
| ./entries/346/base_insns | integer | 22 |
| ./entries/346/target_insns | integer | 24 |
| ./entries/346/export_name_of_target | null |  |
| ./entries/346/note | string | best similarity over ret-bounded windows at function starts (margin 0.7747) |
| ./entries/346/origin_version | string | 2.06 |
| ./entries/346/match | string | fuzzy |
| ./entries/346/boundary_source | string | matched instruction window |
| ./entries/347 | object | 17 |
| ./entries/347/name | string | InventoryScreen |
| ./entries/347/start | integer | 213164 |
| ./entries/347/end | integer | 213180 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.20 |
| ./entries/347/method | string | export-anchor-exact |
| ./entries/347/quality | integer | 1 |
| ./entries/347/exact | boolean | true |
| ./entries/347/base_start | integer | 125568 |
| ./entries/347/base_end | integer | 125584 |
| ./entries/347/base_insns | integer | 6 |
| ./entries/347/target_insns | integer | 6 |
| ./entries/347/export_name_of_target | string | InventoryScreen |
| ./entries/347/note | string | base export InventoryScreen -> target 0x340ac; end by next-prologue+last-ret |
| ./entries/347/origin_version | string | 2.07 |
| ./entries/347/match | string | exact |
| ./entries/347/boundary_source | string | matched instruction window |
| ./entries/348 | object | 17 |
| ./entries/348/name | string | sc_invscreen |
| ./entries/348/start | integer | 213164 |
| ./entries/348/end | integer | 213180 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.20 |
| ./entries/348/method | string | export-anchor-exact |
| ./entries/348/quality | integer | 1 |
| ./entries/348/exact | boolean | true |
| ./entries/348/base_start | integer | 125568 |
| ./entries/348/base_end | integer | 125584 |
| ./entries/348/base_insns | integer | 6 |
| ./entries/348/target_insns | integer | 6 |
| ./entries/348/export_name_of_target | string | InventoryScreen |
| ./entries/348/note | string | base export InventoryScreen -> target 0x340ac; end by next-prologue+last-ret |
| ./entries/348/origin_version | string | 2.06 |
| ./entries/348/match | string | exact |
| ./entries/348/boundary_source | string | matched instruction window |
| ./entries/349 | object | 12 |
| ./entries/349/name | string | SetInvDimensions |
| ./entries/349/start | integer | 213184 |
| ./entries/349/end | integer | 213214 |
| ./entries/349/kind | string | export-boundary |
| ./entries/349/source_version | string | 2.50 |
| ./entries/349/method | string | export-boundary |
| ./entries/349/quality | null |  |
| ./entries/349/exact | null |  |
| ./entries/349/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/349/origin_version | string | 2.50 |
| ./entries/349/match | string | export |
| ./entries/349/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/350 | object | 12 |
| ./entries/350/name | string | StartCutscene |
| ./entries/350/start | integer | 213304 |
| ./entries/350/end | integer | 213366 |
| ./entries/350/kind | string | export-boundary |
| ./entries/350/source_version | string | 2.50 |
| ./entries/350/method | string | export-boundary |
| ./entries/350/quality | null |  |
| ./entries/350/exact | null |  |
| ./entries/350/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/350/origin_version | string | 2.50 |
| ./entries/350/match | string | export |
| ./entries/350/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/351 | object | 12 |
| ./entries/351/name | string | EndCutscene |
| ./entries/351/start | integer | 213400 |
| ./entries/351/end | integer | 213469 |
| ./entries/351/kind | string | export-boundary |
| ./entries/351/source_version | string | 2.50 |
| ./entries/351/method | string | export-boundary |
| ./entries/351/quality | null |  |
| ./entries/351/exact | null |  |
| ./entries/351/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/351/origin_version | string | 2.50 |
| ./entries/351/match | string | export |
| ./entries/351/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/352 | object | 17 |
| ./entries/352/name | string | check_write_access |
| ./entries/352/start | integer | 223976 |
| ./entries/352/end | integer | 224145 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.20 |
| ./entries/352/method | string | exact |
| ./entries/352/quality | integer | 1 |
| ./entries/352/exact | boolean | true |
| ./entries/352/base_start | integer | 131604 |
| ./entries/352/base_end | integer | 131773 |
| ./entries/352/base_insns | integer | 58 |
| ./entries/352/target_insns | integer | 58 |
| ./entries/352/export_name_of_target | null |  |
| ./entries/352/note | string |  |
| ./entries/352/origin_version | string | 2.06 |
| ./entries/352/match | string | exact |
| ./entries/352/boundary_source | string | matched instruction window |
| ./entries/353 | object | 21 |
| ./entries/353/name | string | do_main_cycle_body_36bf4 |
| ./entries/353/start | integer | 224244 |
| ./entries/353/end | integer | 224737 |
| ./entries/353/kind | string | hidden-body |
| ./entries/353/source_version | string | 2.50 |
| ./entries/353/method | string | hidden-body audit |
| ./entries/353/quality | integer | 1 |
| ./entries/353/exact | null |  |
| ./entries/353/target_insns | integer | 115 |
| ./entries/353/wrapper | string | do_main_cycle |
| ./entries/353/wrapper_names | array | 1 |
| ./entries/353/wrapper_names/0 | string | do_main_cycle |
| ./entries/353/wrapper_ranges | array | 1 |
| ./entries/353/wrapper_ranges/0 | string | 224740-224789 |
| ./entries/353/callee_address | integer | 224244 |
| ./entries/353/instruction_count | integer | 117 |
| ./entries/353/instruction_count_norm | integer | 115 |
| ./entries/353/export_name_of_target | null |  |
| ./entries/353/note | string | internal callee body of wrapper do_main_cycle (224740-224789); callee address 224244 (0x36bf4); 117 instructions (115 normalised); no COFF export - the wrapper is the export |
| ./entries/353/origin_version | string | 2.50 |
| ./entries/353/match | string | hidden-body |
| ./entries/353/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/353/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/354 | object | 17 |
| ./entries/354/name | string | do_main_cycle |
| ./entries/354/start | integer | 224740 |
| ./entries/354/end | integer | 224789 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.20 |
| ./entries/354/method | string | exact |
| ./entries/354/quality | integer | 1 |
| ./entries/354/exact | boolean | true |
| ./entries/354/base_start | integer | 132224 |
| ./entries/354/base_end | integer | 132273 |
| ./entries/354/base_insns | integer | 19 |
| ./entries/354/target_insns | integer | 19 |
| ./entries/354/export_name_of_target | null |  |
| ./entries/354/note | string |  |
| ./entries/354/origin_version | string | 2.06 |
| ./entries/354/match | string | exact |
| ./entries/354/boundary_source | string | matched instruction window |
| ./entries/355 | object | 17 |
| ./entries/355/name | string | init_cd_player |
| ./entries/355/start | integer | 224792 |
| ./entries/355/end | integer | 224901 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.20 |
| ./entries/355/method | string | fuzzy |
| ./entries/355/quality | number | 0.8966 |
| ./entries/355/exact | boolean | false |
| ./entries/355/base_start | integer | 132276 |
| ./entries/355/base_end | integer | 132385 |
| ./entries/355/base_insns | integer | 29 |
| ./entries/355/target_insns | integer | 29 |
| ./entries/355/export_name_of_target | null |  |
| ./entries/355/note | string | best similarity over ret-bounded windows at function starts (margin 0.4591) |
| ./entries/355/origin_version | string | 2.06 |
| ./entries/355/match | string | fuzzy |
| ./entries/355/boundary_source | string | matched instruction window |
| ./entries/356 | object | 17 |
| ./entries/356/name | string | is_valid_object |
| ./entries/356/start | integer | 245392 |
| ./entries/356/end | integer | 245444 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.20 |
| ./entries/356/method | string | exact |
| ./entries/356/quality | integer | 1 |
| ./entries/356/exact | boolean | true |
| ./entries/356/base_start | integer | 147460 |
| ./entries/356/base_end | integer | 147512 |
| ./entries/356/base_insns | integer | 22 |
| ./entries/356/target_insns | integer | 22 |
| ./entries/356/export_name_of_target | null |  |
| ./entries/356/note | string |  |
| ./entries/356/origin_version | string | 2.06 |
| ./entries/356/match | string | exact |
| ./entries/356/boundary_source | string | matched instruction window |
| ./entries/357 | object | 17 |
| ./entries/357/name | string | is_valid_character |
| ./entries/357/start | integer | 245448 |
| ./entries/357/end | integer | 245496 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.20 |
| ./entries/357/method | string | exact |
| ./entries/357/quality | integer | 1 |
| ./entries/357/exact | boolean | true |
| ./entries/357/base_start | integer | 147516 |
| ./entries/357/base_end | integer | 147564 |
| ./entries/357/base_insns | integer | 21 |
| ./entries/357/target_insns | integer | 21 |
| ./entries/357/export_name_of_target | null |  |
| ./entries/357/note | string |  |
| ./entries/357/origin_version | string | 2.06 |
| ./entries/357/match | string | exact |
| ./entries/357/boundary_source | string | matched instruction window |
| ./entries/358 | object | 21 |
| ./entries/358/name | string | CallRoomScript_body |
| ./entries/358/start | integer | 246728 |
| ./entries/358/end | integer | 246854 |
| ./entries/358/kind | string | hidden-body |
| ./entries/358/source_version | string | 2.50 |
| ./entries/358/method | string | hidden-body audit |
| ./entries/358/quality | integer | 1 |
| ./entries/358/exact | null |  |
| ./entries/358/target_insns | integer | 46 |
| ./entries/358/wrapper | string | CallRoomScript |
| ./entries/358/wrapper_names | array | 1 |
| ./entries/358/wrapper_names/0 | string | CallRoomScript |
| ./entries/358/wrapper_ranges | array | 1 |
| ./entries/358/wrapper_ranges/0 | string | 177540-177601 |
| ./entries/358/callee_address | integer | 246728 |
| ./entries/358/instruction_count | integer | 46 |
| ./entries/358/instruction_count_norm | integer | 46 |
| ./entries/358/export_name_of_target | null |  |
| ./entries/358/note | string | internal callee body of wrapper CallRoomScript (177540-177601); callee address 246728 (0x3c3c8); 46 instructions (46 normalised); no COFF export - the wrapper is the export |
| ./entries/358/origin_version | string | 2.50 |
| ./entries/358/match | string | hidden-body |
| ./entries/358/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/358/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/359 | object | 17 |
| ./entries/359/name | string | GameSetup |
| ./entries/359/start | integer | 246856 |
| ./entries/359/end | integer | 246937 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.20 |
| ./entries/359/method | string | fuzzy |
| ./entries/359/quality | number | 0.8485 |
| ./entries/359/exact | boolean | false |
| ./entries/359/base_start | integer | 147668 |
| ./entries/359/base_end | integer | 147721 |
| ./entries/359/base_insns | integer | 14 |
| ./entries/359/target_insns | integer | 19 |
| ./entries/359/export_name_of_target | null |  |
| ./entries/359/note | string | best similarity over ret-bounded windows at function starts (margin 0.2331) |
| ./entries/359/origin_version | string | 2.06 |
| ./entries/359/match | string | fuzzy |
| ./entries/359/boundary_source | string | matched instruction window |
| ./entries/360 | object | 17 |
| ./entries/360/name | string | GameStruct |
| ./entries/360/start | integer | 249236 |
| ./entries/360/end | integer | 249371 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.20 |
| ./entries/360/method | string | exact |
| ./entries/360/quality | integer | 1 |
| ./entries/360/exact | boolean | true |
| ./entries/360/base_start | integer | 146880 |
| ./entries/360/base_end | integer | 147015 |
| ./entries/360/base_insns | integer | 50 |
| ./entries/360/target_insns | integer | 50 |
| ./entries/360/export_name_of_target | null |  |
| ./entries/360/note | string |  |
| ./entries/360/origin_version | string | 2.06 |
| ./entries/360/match | string | exact |
| ./entries/360/boundary_source | string | matched instruction window |
| ./entries/361 | object | 17 |
| ./entries/361/name | string | MouseCursor |
| ./entries/361/start | integer | 249372 |
| ./entries/361/end | integer | 249417 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.20 |
| ./entries/361/method | string | exact |
| ./entries/361/quality | integer | 1 |
| ./entries/361/exact | boolean | true |
| ./entries/361/base_start | integer | 150728 |
| ./entries/361/base_end | integer | 150773 |
| ./entries/361/base_insns | integer | 14 |
| ./entries/361/target_insns | integer | 14 |
| ./entries/361/export_name_of_target | null |  |
| ./entries/361/note | string |  |
| ./entries/361/origin_version | string | 2.06 |
| ./entries/361/match | string | exact |
| ./entries/361/boundary_source | string | matched instruction window |
| ./entries/362 | object | 17 |
| ./entries/362/name | string | InterfaceElement |
| ./entries/362/start | integer | 251480 |
| ./entries/362/end | integer | 251572 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.20 |
| ./entries/362/method | string | exact |
| ./entries/362/quality | integer | 1 |
| ./entries/362/exact | boolean | true |
| ./entries/362/base_start | integer | 151268 |
| ./entries/362/base_end | integer | 151360 |
| ./entries/362/base_insns | integer | 23 |
| ./entries/362/target_insns | integer | 23 |
| ./entries/362/export_name_of_target | null |  |
| ./entries/362/note | string |  |
| ./entries/362/origin_version | string | 2.06 |
| ./entries/362/match | string | exact |
| ./entries/362/boundary_source | string | matched instruction window |
| ./entries/363 | object | 17 |
| ./entries/363/name | string | PolyPoints |
| ./entries/363/start | integer | 251576 |
| ./entries/363/end | integer | 251597 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.20 |
| ./entries/363/method | string | exact |
| ./entries/363/quality | integer | 1 |
| ./entries/363/exact | boolean | true |
| ./entries/363/base_start | integer | 151364 |
| ./entries/363/base_end | integer | 151385 |
| ./entries/363/base_insns | integer | 8 |
| ./entries/363/target_insns | integer | 8 |
| ./entries/363/export_name_of_target | null |  |
| ./entries/363/note | string |  |
| ./entries/363/origin_version | string | 2.06 |
| ./entries/363/match | string | exact |
| ./entries/363/boundary_source | string | matched instruction window |
| ./entries/364 | object | 17 |
| ./entries/364/name | string | FullAnimation |
| ./entries/364/start | integer | 251600 |
| ./entries/364/end | integer | 251679 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.20 |
| ./entries/364/method | string | exact |
| ./entries/364/quality | integer | 1 |
| ./entries/364/exact | boolean | true |
| ./entries/364/base_start | integer | 151388 |
| ./entries/364/base_end | integer | 151467 |
| ./entries/364/base_insns | integer | 34 |
| ./entries/364/target_insns | integer | 34 |
| ./entries/364/export_name_of_target | null |  |
| ./entries/364/note | string |  |
| ./entries/364/origin_version | string | 2.06 |
| ./entries/364/match | string | exact |
| ./entries/364/boundary_source | string | matched instruction window |
| ./entries/365 | object | 17 |
| ./entries/365/name | string | AnimationStruct |
| ./entries/365/start | integer | 251680 |
| ./entries/365/end | integer | 251713 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.20 |
| ./entries/365/method | string | exact |
| ./entries/365/quality | integer | 1 |
| ./entries/365/exact | boolean | true |
| ./entries/365/base_start | integer | 151468 |
| ./entries/365/base_end | integer | 151501 |
| ./entries/365/base_insns | integer | 11 |
| ./entries/365/target_insns | integer | 11 |
| ./entries/365/export_name_of_target | null |  |
| ./entries/365/note | string |  |
| ./entries/365/origin_version | string | 2.06 |
| ./entries/365/match | string | exact |
| ./entries/365/boundary_source | string | matched instruction window |
| ./entries/366 | object | 17 |
| ./entries/366/name | string | sprstruc |
| ./entries/366/start | integer | 251716 |
| ./entries/366/end | integer | 251733 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.20 |
| ./entries/366/method | string | exact |
| ./entries/366/quality | integer | 1 |
| ./entries/366/exact | boolean | true |
| ./entries/366/base_start | integer | 151504 |
| ./entries/366/base_end | integer | 151521 |
| ./entries/366/base_insns | integer | 8 |
| ./entries/366/target_insns | integer | 8 |
| ./entries/366/export_name_of_target | null |  |
| ./entries/366/note | string |  |
| ./entries/366/origin_version | string | 2.06 |
| ./entries/366/match | string | exact |
| ./entries/366/boundary_source | string | matched instruction window |
| ./entries/367 | object | 17 |
| ./entries/367/name | string | fixtof |
| ./entries/367/start | integer | 251816 |
| ./entries/367/end | integer | 251849 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.20 |
| ./entries/367/method | string | exact |
| ./entries/367/quality | integer | 1 |
| ./entries/367/exact | boolean | true |
| ./entries/367/base_start | integer | 151532 |
| ./entries/367/base_end | integer | 151565 |
| ./entries/367/base_insns | integer | 14 |
| ./entries/367/target_insns | integer | 14 |
| ./entries/367/export_name_of_target | null |  |
| ./entries/367/note | string |  |
| ./entries/367/origin_version | string | 2.06 |
| ./entries/367/match | string | exact |
| ./entries/367/boundary_source | string | matched instruction window |
| ./entries/368 | object | 21 |
| ./entries/368/name | string | wputblock_body_3da94 |
| ./entries/368/start | integer | 252564 |
| ./entries/368/end | integer | 252653 |
| ./entries/368/kind | string | hidden-body |
| ./entries/368/source_version | string | 2.50 |
| ./entries/368/method | string | hidden-body audit |
| ./entries/368/quality | integer | 1 |
| ./entries/368/exact | null |  |
| ./entries/368/target_insns | integer | 42 |
| ./entries/368/wrapper | string | wputblock |
| ./entries/368/wrapper_names | array | 1 |
| ./entries/368/wrapper_names/0 | string | wputblock |
| ./entries/368/wrapper_ranges | array | 1 |
| ./entries/368/wrapper_ranges/0 | string | 7920-8004 |
| ./entries/368/callee_address | integer | 252564 |
| ./entries/368/instruction_count | integer | 42 |
| ./entries/368/instruction_count_norm | integer | 42 |
| ./entries/368/export_name_of_target | null |  |
| ./entries/368/note | string | internal callee body of wrapper wputblock (7920-8004); callee address 252564 (0x3da94); 42 instructions (42 normalised); no COFF export - the wrapper is the export |
| ./entries/368/origin_version | string | 2.50 |
| ./entries/368/match | string | hidden-body |
| ./entries/368/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/368/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/369 | object | 21 |
| ./entries/369/name | string | RawClearScreen_body_3de24 |
| ./entries/369/start | integer | 253476 |
| ./entries/369/end | integer | 253511 |
| ./entries/369/kind | string | hidden-body |
| ./entries/369/source_version | string | 2.50 |
| ./entries/369/method | string | hidden-body audit |
| ./entries/369/quality | integer | 1 |
| ./entries/369/exact | null |  |
| ./entries/369/target_insns | integer | 19 |
| ./entries/369/wrapper | string | RawClearScreen |
| ./entries/369/wrapper_names | array | 1 |
| ./entries/369/wrapper_names/0 | string | RawClearScreen |
| ./entries/369/wrapper_ranges | array | 1 |
| ./entries/369/wrapper_ranges/0 | string | 142924-142994 |
| ./entries/369/callee_address | integer | 253476 |
| ./entries/369/instruction_count | integer | 19 |
| ./entries/369/instruction_count_norm | integer | 19 |
| ./entries/369/export_name_of_target | null |  |
| ./entries/369/note | string | internal callee body of wrapper RawClearScreen (142924-142994); callee address 253476 (0x3de24); 19 instructions (19 normalised); no COFF export - the wrapper is the export |
| ./entries/369/origin_version | string | 2.50 |
| ./entries/369/match | string | hidden-body |
| ./entries/369/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/369/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/370 | object | 17 |
| ./entries/370/name | string | bmp_read_line |
| ./entries/370/start | integer | 253528 |
| ./entries/370/end | integer | 253566 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.20 |
| ./entries/370/method | string | exact-monotonic |
| ./entries/370/quality | integer | 1 |
| ./entries/370/exact | boolean | true |
| ./entries/370/base_start | integer | 151724 |
| ./entries/370/base_end | integer | 151762 |
| ./entries/370/base_insns | integer | 20 |
| ./entries/370/target_insns | integer | 20 |
| ./entries/370/export_name_of_target | null |  |
| ./entries/370/note | string | unique inside neighbour bounds |
| ./entries/370/origin_version | string | 2.06 |
| ./entries/370/match | string | exact |
| ./entries/370/boundary_source | string | matched instruction window |
| ./entries/371 | object | 17 |
| ./entries/371/name | string | bmp_write_line |
| ./entries/371/start | integer | 253568 |
| ./entries/371/end | integer | 253606 |
| ./entries/371/kind | string | transferred |
| ./entries/371/source_version | string | 2.20 |
| ./entries/371/method | string | exact |
| ./entries/371/quality | integer | 1 |
| ./entries/371/exact | boolean | true |
| ./entries/371/base_start | integer | 151764 |
| ./entries/371/base_end | integer | 151802 |
| ./entries/371/base_insns | integer | 20 |
| ./entries/371/target_insns | integer | 20 |
| ./entries/371/export_name_of_target | null |  |
| ./entries/371/note | string |  |
| ./entries/371/origin_version | string | 2.06 |
| ./entries/371/match | string | exact |
| ./entries/371/boundary_source | string | matched instruction window |
| ./entries/372 | object | 17 |
| ./entries/372/name | string | __my_wbutt |
| ./entries/372/start | integer | 256528 |
| ./entries/372/end | integer | 256624 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.20 |
| ./entries/372/method | string | exact |
| ./entries/372/quality | integer | 1 |
| ./entries/372/exact | boolean | true |
| ./entries/372/base_start | integer | 157536 |
| ./entries/372/base_end | integer | 157632 |
| ./entries/372/base_insns | integer | 38 |
| ./entries/372/target_insns | integer | 38 |
| ./entries/372/export_name_of_target | null |  |
| ./entries/372/note | string |  |
| ./entries/372/origin_version | string | 2.06 |
| ./entries/372/match | string | exact |
| ./entries/372/boundary_source | string | matched instruction window |
| ./entries/373 | object | 17 |
| ./entries/373/name | string | multiply_up |
| ./entries/373/start | integer | 256688 |
| ./entries/373/end | integer | 256760 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.20 |
| ./entries/373/method | string | exact |
| ./entries/373/quality | integer | 1 |
| ./entries/373/exact | boolean | true |
| ./entries/373/base_start | integer | 157696 |
| ./entries/373/base_end | integer | 157768 |
| ./entries/373/base_insns | integer | 24 |
| ./entries/373/target_insns | integer | 24 |
| ./entries/373/export_name_of_target | null |  |
| ./entries/373/note | string |  |
| ./entries/373/origin_version | string | 2.06 |
| ./entries/373/match | string | exact |
| ./entries/373/boundary_source | string | matched instruction window |
| ./entries/374 | object | 17 |
| ./entries/374/name | string | CSCIEraseWindow |
| ./entries/374/start | integer | 257140 |
| ./entries/374/end | integer | 257318 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.20 |
| ./entries/374/method | string | fuzzy |
| ./entries/374/quality | number | 0.9913 |
| ./entries/374/exact | boolean | false |
| ./entries/374/base_start | integer | 158144 |
| ./entries/374/base_end | integer | 158316 |
| ./entries/374/base_insns | integer | 57 |
| ./entries/374/target_insns | integer | 58 |
| ./entries/374/export_name_of_target | null |  |
| ./entries/374/note | string | best similarity over ret-bounded windows at function starts (margin 0.8334) |
| ./entries/374/origin_version | string | 2.06 |
| ./entries/374/match | string | fuzzy |
| ./entries/374/boundary_source | string | matched instruction window |
| ./entries/375 | object | 17 |
| ./entries/375/name | string | checkcontrols |
| ./entries/375/start | integer | 257320 |
| ./entries/375/end | integer | 257515 |
| ./entries/375/kind | string | transferred |
| ./entries/375/source_version | string | 2.20 |
| ./entries/375/method | string | exact |
| ./entries/375/quality | integer | 1 |
| ./entries/375/exact | boolean | true |
| ./entries/375/base_start | integer | 158320 |
| ./entries/375/base_end | integer | 158515 |
| ./entries/375/base_insns | integer | 63 |
| ./entries/375/target_insns | integer | 63 |
| ./entries/375/export_name_of_target | null |  |
| ./entries/375/note | string |  |
| ./entries/375/origin_version | string | 2.06 |
| ./entries/375/match | string | exact |
| ./entries/375/boundary_source | string | matched instruction window |
| ./entries/376 | object | 17 |
| ./entries/376/name | string | finddefaultcontrol |
| ./entries/376/start | integer | 257516 |
| ./entries/376/end | integer | 257661 |
| ./entries/376/kind | string | transferred |
| ./entries/376/source_version | string | 2.20 |
| ./entries/376/method | string | exact |
| ./entries/376/quality | integer | 1 |
| ./entries/376/exact | boolean | true |
| ./entries/376/base_start | integer | 158516 |
| ./entries/376/base_end | integer | 158661 |
| ./entries/376/base_insns | integer | 47 |
| ./entries/376/target_insns | integer | 47 |
| ./entries/376/export_name_of_target | null |  |
| ./entries/376/note | string |  |
| ./entries/376/origin_version | string | 2.06 |
| ./entries/376/match | string | exact |
| ./entries/376/boundary_source | string | matched instruction window |
| ./entries/377 | object | 17 |
| ./entries/377/name | string | CSCIWaitMessage |
| ./entries/377/start | integer | 257664 |
| ./entries/377/end | integer | 258339 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.20 |
| ./entries/377/method | string | fuzzy |
| ./entries/377/quality | number | 0.9856 |
| ./entries/377/exact | boolean | false |
| ./entries/377/base_start | integer | 158664 |
| ./entries/377/base_end | integer | 159319 |
| ./entries/377/base_insns | integer | 205 |
| ./entries/377/target_insns | integer | 211 |
| ./entries/377/export_name_of_target | null |  |
| ./entries/377/note | string | best similarity over ret-bounded windows at function starts (margin 0.8734) |
| ./entries/377/origin_version | string | 2.06 |
| ./entries/377/match | string | fuzzy |
| ./entries/377/boundary_source | string | matched instruction window |
| ./entries/378 | object | 17 |
| ./entries/378/name | string | CSCIDeleteControl |
| ./entries/378/start | integer | 259276 |
| ./entries/378/end | integer | 259333 |
| ./entries/378/kind | string | transferred |
| ./entries/378/source_version | string | 2.20 |
| ./entries/378/method | string | exact |
| ./entries/378/quality | integer | 1 |
| ./entries/378/exact | boolean | true |
| ./entries/378/base_start | integer | 160256 |
| ./entries/378/base_end | integer | 160313 |
| ./entries/378/base_insns | integer | 17 |
| ./entries/378/target_insns | integer | 17 |
| ./entries/378/export_name_of_target | null |  |
| ./entries/378/note | string |  |
| ./entries/378/origin_version | string | 2.06 |
| ./entries/378/match | string | exact |
| ./entries/378/boundary_source | string | matched instruction window |
| ./entries/379 | object | 17 |
| ./entries/379/name | string | CSCISendControlMessage |
| ./entries/379/start | integer | 259336 |
| ./entries/379/end | integer | 259459 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.20 |
| ./entries/379/method | string | exact |
| ./entries/379/quality | integer | 1 |
| ./entries/379/exact | boolean | true |
| ./entries/379/base_start | integer | 160316 |
| ./entries/379/base_end | integer | 160439 |
| ./entries/379/base_insns | integer | 47 |
| ./entries/379/target_insns | integer | 47 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string |  |
| ./entries/379/origin_version | string | 2.06 |
| ./entries/379/match | string | exact |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/380 | object | 17 |
| ./entries/380/name | string | loadgamedialog |
| ./entries/380/start | integer | 260416 |
| ./entries/380/end | integer | 261028 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.20 |
| ./entries/380/method | string | fuzzy |
| ./entries/380/quality | number | 0.9704 |
| ./entries/380/exact | boolean | false |
| ./entries/380/base_start | integer | 161400 |
| ./entries/380/base_end | integer | 162004 |
| ./entries/380/base_insns | integer | 203 |
| ./entries/380/target_insns | integer | 203 |
| ./entries/380/export_name_of_target | null |  |
| ./entries/380/note | string | best similarity over ret-bounded windows at function starts (margin 0.6749) |
| ./entries/380/origin_version | string | 2.06 |
| ./entries/380/match | string | fuzzy |
| ./entries/380/boundary_source | string | matched instruction window |
| ./entries/381 | object | 21 |
| ./entries/381/name | string | InputBox_body |
| ./entries/381/start | integer | 261032 |
| ./entries/381/end | integer | 261315 |
| ./entries/381/kind | string | hidden-body |
| ./entries/381/source_version | string | 2.50 |
| ./entries/381/method | string | hidden-body audit |
| ./entries/381/quality | integer | 1 |
| ./entries/381/exact | null |  |
| ./entries/381/target_insns | integer | 101 |
| ./entries/381/wrapper | string | InputBox |
| ./entries/381/wrapper_names | array | 1 |
| ./entries/381/wrapper_names/0 | string | InputBox |
| ./entries/381/wrapper_ranges | array | 1 |
| ./entries/381/wrapper_ranges/0 | string | 167080-167143 |
| ./entries/381/callee_address | integer | 261032 |
| ./entries/381/instruction_count | integer | 101 |
| ./entries/381/instruction_count_norm | integer | 101 |
| ./entries/381/export_name_of_target | null |  |
| ./entries/381/note | string | internal callee body of wrapper InputBox (167080-167143); callee address 261032 (0x3fba8); 101 instructions (101 normalised); no COFF export - the wrapper is the export |
| ./entries/381/origin_version | string | 2.50 |
| ./entries/381/match | string | hidden-body |
| ./entries/381/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/381/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/382 | object | 17 |
| ./entries/382/name | string | savegamedialog |
| ./entries/382/start | integer | 261416 |
| ./entries/382/end | integer | 263255 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.20 |
| ./entries/382/method | string | fuzzy |
| ./entries/382/quality | number | 0.978 |
| ./entries/382/exact | boolean | false |
| ./entries/382/base_start | integer | 162392 |
| ./entries/382/base_end | integer | 164207 |
| ./entries/382/base_insns | integer | 545 |
| ./entries/382/target_insns | integer | 545 |
| ./entries/382/export_name_of_target | null |  |
| ./entries/382/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/382/origin_version | string | 2.06 |
| ./entries/382/match | string | fuzzy |
| ./entries/382/boundary_source | string | matched instruction window |
| ./entries/383 | object | 17 |
| ./entries/383/name | string | myscimessagebox |
| ./entries/383/start | integer | 263256 |
| ./entries/383/end | integer | 263533 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.20 |
| ./entries/383/method | string | exact |
| ./entries/383/quality | integer | 1 |
| ./entries/383/exact | boolean | true |
| ./entries/383/base_start | integer | 164208 |
| ./entries/383/base_end | integer | 164485 |
| ./entries/383/base_insns | integer | 93 |
| ./entries/383/target_insns | integer | 93 |
| ./entries/383/export_name_of_target | null |  |
| ./entries/383/note | string |  |
| ./entries/383/origin_version | string | 2.06 |
| ./entries/383/match | string | exact |
| ./entries/383/boundary_source | string | matched instruction window |
| ./entries/384 | object | 17 |
| ./entries/384/name | string | quitdialog |
| ./entries/384/start | integer | 263536 |
| ./entries/384/end | integer | 263637 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.20 |
| ./entries/384/method | string | fuzzy |
| ./entries/384/quality | number | 0.9067 |
| ./entries/384/exact | boolean | false |
| ./entries/384/base_start | integer | 164840 |
| ./entries/384/base_end | integer | 164933 |
| ./entries/384/base_insns | integer | 38 |
| ./entries/384/target_insns | integer | 37 |
| ./entries/384/export_name_of_target | null |  |
| ./entries/384/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/384/origin_version | string | 2.06 |
| ./entries/384/match | string | fuzzy |
| ./entries/384/boundary_source | string | matched instruction window |
| ./entries/385 | object | 17 |
| ./entries/385/name | string | MyTextBox |
| ./entries/385/start | integer | 263640 |
| ./entries/385/end | integer | 263755 |
| ./entries/385/kind | string | transferred |
| ./entries/385/source_version | string | 2.20 |
| ./entries/385/method | string | exact |
| ./entries/385/quality | integer | 1 |
| ./entries/385/exact | boolean | true |
| ./entries/385/base_start | integer | 164936 |
| ./entries/385/base_end | integer | 165051 |
| ./entries/385/base_insns | integer | 44 |
| ./entries/385/target_insns | integer | 44 |
| ./entries/385/export_name_of_target | null |  |
| ./entries/385/note | string |  |
| ./entries/385/origin_version | string | 2.06 |
| ./entries/385/match | string | exact |
| ./entries/385/boundary_source | string | matched instruction window |
| ./entries/386 | object | 17 |
| ./entries/386/name | string | MyLabel |
| ./entries/386/start | integer | 263756 |
| ./entries/386/end | integer | 263851 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.20 |
| ./entries/386/method | string | exact |
| ./entries/386/quality | integer | 1 |
| ./entries/386/exact | boolean | true |
| ./entries/386/base_start | integer | 165052 |
| ./entries/386/base_end | integer | 165147 |
| ./entries/386/base_insns | integer | 37 |
| ./entries/386/target_insns | integer | 37 |
| ./entries/386/export_name_of_target | null |  |
| ./entries/386/note | string |  |
| ./entries/386/origin_version | string | 2.06 |
| ./entries/386/match | string | exact |
| ./entries/386/boundary_source | string | matched instruction window |
| ./entries/387 | object | 17 |
| ./entries/387/name | string | MyListBox |
| ./entries/387/start | integer | 263852 |
| ./entries/387/end | integer | 264015 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.20 |
| ./entries/387/method | string | exact |
| ./entries/387/quality | integer | 1 |
| ./entries/387/exact | boolean | true |
| ./entries/387/base_start | integer | 165148 |
| ./entries/387/base_end | integer | 165311 |
| ./entries/387/base_insns | integer | 56 |
| ./entries/387/target_insns | integer | 56 |
| ./entries/387/export_name_of_target | null |  |
| ./entries/387/note | string |  |
| ./entries/387/origin_version | string | 2.06 |
| ./entries/387/match | string | exact |
| ./entries/387/boundary_source | string | matched instruction window |
| ./entries/388 | object | 17 |
| ./entries/388/name | string | PushButton |
| ./entries/388/start | integer | 264016 |
| ./entries/388/end | integer | 264119 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.20 |
| ./entries/388/method | string | exact |
| ./entries/388/quality | integer | 1 |
| ./entries/388/exact | boolean | true |
| ./entries/388/base_start | integer | 165312 |
| ./entries/388/base_end | integer | 165415 |
| ./entries/388/base_insns | integer | 39 |
| ./entries/388/target_insns | integer | 39 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string |  |
| ./entries/388/origin_version | string | 2.06 |
| ./entries/388/match | string | exact |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/389 | object | 17 |
| ./entries/389/name | string | drawifneeded |
| ./entries/389/start | integer | 264120 |
| ./entries/389/end | integer | 264182 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.20 |
| ./entries/389/method | string | exact |
| ./entries/389/quality | integer | 1 |
| ./entries/389/exact | boolean | true |
| ./entries/389/base_start | integer | 165416 |
| ./entries/389/base_end | integer | 165478 |
| ./entries/389/base_insns | integer | 28 |
| ./entries/389/target_insns | integer | 28 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string |  |
| ./entries/389/origin_version | string | 2.06 |
| ./entries/389/match | string | exact |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/390 | object | 17 |
| ./entries/390/name | string | mouseisinarea |
| ./entries/390/start | integer | 264184 |
| ./entries/390/end | integer | 264300 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.20 |
| ./entries/390/method | string | exact |
| ./entries/390/quality | integer | 1 |
| ./entries/390/exact | boolean | true |
| ./entries/390/base_start | integer | 165480 |
| ./entries/390/base_end | integer | 165596 |
| ./entries/390/base_insns | integer | 42 |
| ./entries/390/target_insns | integer | 42 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string |  |
| ./entries/390/origin_version | string | 2.06 |
| ./entries/390/match | string | exact |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/391 | object | 17 |
| ./entries/391/name | string | NewControl |
| ./entries/391/start | integer | 264304 |
| ./entries/391/end | integer | 264333 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.20 |
| ./entries/391/method | string | exact |
| ./entries/391/quality | integer | 1 |
| ./entries/391/exact | boolean | true |
| ./entries/391/base_start | integer | 165600 |
| ./entries/391/base_end | integer | 165629 |
| ./entries/391/base_insns | integer | 11 |
| ./entries/391/target_insns | integer | 11 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string |  |
| ./entries/391/origin_version | string | 2.06 |
| ./entries/391/match | string | exact |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/392 | object | 17 |
| ./entries/392/name | string | rectfill |
| ./entries/392/start | integer | 264336 |
| ./entries/392/end | integer | 264393 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.20 |
| ./entries/392/method | string | fuzzy |
| ./entries/392/quality | number | 0.9643 |
| ./entries/392/exact | boolean | false |
| ./entries/392/base_start | integer | 165632 |
| ./entries/392/base_end | integer | 165689 |
| ./entries/392/base_insns | integer | 28 |
| ./entries/392/target_insns | integer | 28 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/392/origin_version | string | 2.06 |
| ./entries/392/match | string | fuzzy |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/393 | object | 17 |
| ./entries/393/name | string | pressedon |
| ./entries/393/start | integer | 264876 |
| ./entries/393/end | integer | 264889 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.20 |
| ./entries/393/method | string | exact-monotonic |
| ./entries/393/quality | integer | 1 |
| ./entries/393/exact | boolean | true |
| ./entries/393/base_start | integer | 166172 |
| ./entries/393/base_end | integer | 166185 |
| ./entries/393/base_insns | integer | 8 |
| ./entries/393/target_insns | integer | 8 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string | unique inside neighbour bounds |
| ./entries/393/origin_version | string | 2.06 |
| ./entries/393/match | string | exact |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/394 | object | 17 |
| ./entries/394/name | string | processmessage |
| ./entries/394/start | integer | 265188 |
| ./entries/394/end | integer | 265218 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.20 |
| ./entries/394/method | string | exact-monotonic |
| ./entries/394/quality | integer | 1 |
| ./entries/394/exact | boolean | true |
| ./entries/394/base_start | integer | 166484 |
| ./entries/394/base_end | integer | 166514 |
| ./entries/394/base_insns | integer | 15 |
| ./entries/394/target_insns | integer | 15 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string | unique inside neighbour bounds |
| ./entries/394/origin_version | string | 2.06 |
| ./entries/394/match | string | exact |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/395 | object | 17 |
| ./entries/395/name | string | draw |
| ./entries/395/start | integer | 265236 |
| ./entries/395/end | integer | 265551 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.20 |
| ./entries/395/method | string | exact |
| ./entries/395/quality | integer | 1 |
| ./entries/395/exact | boolean | true |
| ./entries/395/base_start | integer | 166532 |
| ./entries/395/base_end | integer | 166847 |
| ./entries/395/base_insns | integer | 114 |
| ./entries/395/target_insns | integer | 114 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string |  |
| ./entries/395/origin_version | string | 2.06 |
| ./entries/395/match | string | exact |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/396 | object | 17 |
| ./entries/396/name | string | processmessage |
| ./entries/396/start | integer | 265620 |
| ./entries/396/end | integer | 266215 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.20 |
| ./entries/396/method | string | exact |
| ./entries/396/quality | integer | 1 |
| ./entries/396/exact | boolean | true |
| ./entries/396/base_start | integer | 166916 |
| ./entries/396/base_end | integer | 167511 |
| ./entries/396/base_insns | integer | 199 |
| ./entries/396/target_insns | integer | 199 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string |  |
| ./entries/396/origin_version | string | 2.06 |
| ./entries/396/match | string | exact |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/397 | object | 17 |
| ./entries/397/name | string | additem |
| ./entries/397/start | integer | 266216 |
| ./entries/397/end | integer | 266326 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.20 |
| ./entries/397/method | string | exact |
| ./entries/397/quality | integer | 1 |
| ./entries/397/exact | boolean | true |
| ./entries/397/base_start | integer | 167512 |
| ./entries/397/base_end | integer | 167622 |
| ./entries/397/base_insns | integer | 39 |
| ./entries/397/target_insns | integer | 39 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string |  |
| ./entries/397/origin_version | string | 2.06 |
| ./entries/397/match | string | exact |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/398 | object | 17 |
| ./entries/398/name | string | clearlist |
| ./entries/398/start | integer | 267508 |
| ./entries/398/end | integer | 267579 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.20 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 168808 |
| ./entries/398/base_end | integer | 168879 |
| ./entries/398/base_insns | integer | 25 |
| ./entries/398/target_insns | integer | 25 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.06 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/399 | object | 17 |
| ./entries/399/name | string | drawandmouse |
| ./entries/399/start | integer | 268412 |
| ./entries/399/end | integer | 268469 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.20 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 169712 |
| ./entries/399/base_end | integer | 169769 |
| ./entries/399/base_insns | integer | 26 |
| ./entries/399/target_insns | integer | 26 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.06 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/400 | object | 17 |
| ./entries/400/name | string | line |
| ./entries/400/start | integer | 268528 |
| ./entries/400/end | integer | 268585 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.20 |
| ./entries/400/method | string | fuzzy |
| ./entries/400/quality | number | 0.9643 |
| ./entries/400/exact | boolean | false |
| ./entries/400/base_start | integer | 169828 |
| ./entries/400/base_end | integer | 169885 |
| ./entries/400/base_insns | integer | 28 |
| ./entries/400/target_insns | integer | 28 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string | best similarity over ret-bounded windows at function starts (margin 0.7707) |
| ./entries/400/origin_version | string | 2.06 |
| ./entries/400/match | string | fuzzy |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/401 | object | 17 |
| ./entries/401/name | string | draw_box |
| ./entries/401/start | integer | 270716 |
| ./entries/401/end | integer | 271449 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.20 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 171040 |
| ./entries/401/base_end | integer | 171773 |
| ./entries/401/base_insns | integer | 211 |
| ./entries/401/target_insns | integer | 211 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.06 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/402 | object | 17 |
| ./entries/402/name | string | restore_backup_line |
| ./entries/402/start | integer | 271452 |
| ./entries/402/end | integer | 271625 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.20 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 171776 |
| ./entries/402/base_end | integer | 171949 |
| ./entries/402/base_insns | integer | 52 |
| ./entries/402/target_insns | integer | 52 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.06 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/403 | object | 17 |
| ./entries/403/name | string | set_text_color |
| ./entries/403/start | integer | 271628 |
| ./entries/403/end | integer | 271672 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.20 |
| ./entries/403/method | string | fuzzy |
| ./entries/403/quality | number | 0.875 |
| ./entries/403/exact | boolean | false |
| ./entries/403/base_start | integer | 171952 |
| ./entries/403/base_end | integer | 171998 |
| ./entries/403/base_insns | integer | 16 |
| ./entries/403/target_insns | integer | 16 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string | best similarity over ret-bounded windows at function starts (margin 0.3109) |
| ./entries/403/origin_version | string | 2.06 |
| ./entries/403/match | string | fuzzy |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/404 | object | 17 |
| ./entries/404/name | string | draw_text_centre |
| ./entries/404/start | integer | 271676 |
| ./entries/404/end | integer | 271732 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.20 |
| ./entries/404/method | string | fuzzy |
| ./entries/404/quality | number | 0.9565 |
| ./entries/404/exact | boolean | false |
| ./entries/404/base_start | integer | 172000 |
| ./entries/404/base_end | integer | 172057 |
| ./entries/404/base_insns | integer | 23 |
| ./entries/404/target_insns | integer | 23 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/404/origin_version | string | 2.06 |
| ./entries/404/match | string | fuzzy |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/405 | object | 17 |
| ./entries/405/name | string | cgetch |
| ./entries/405/start | integer | 271736 |
| ./entries/405/end | integer | 271785 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.20 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 172060 |
| ./entries/405/base_end | integer | 172109 |
| ./entries/405/base_insns | integer | 18 |
| ./entries/405/target_insns | integer | 18 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.06 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/406 | object | 17 |
| ./entries/406/name | string | domessagebox |
| ./entries/406/start | integer | 273468 |
| ./entries/406/end | integer | 273698 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.20 |
| ./entries/406/method | string | fuzzy |
| ./entries/406/quality | number | 0.9686 |
| ./entries/406/exact | boolean | false |
| ./entries/406/base_start | integer | 173792 |
| ./entries/406/base_end | integer | 174022 |
| ./entries/406/base_insns | integer | 79 |
| ./entries/406/target_insns | integer | 80 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string | best similarity over ret-bounded windows at function starts (margin 0.7027) |
| ./entries/406/origin_version | string | 2.06 |
| ./entries/406/match | string | fuzzy |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/407 | object | 17 |
| ./entries/407/name | string | cd_installed |
| ./entries/407/start | integer | 276528 |
| ./entries/407/end | integer | 276609 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.20 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 181640 |
| ./entries/407/base_end | integer | 181721 |
| ./entries/407/base_insns | integer | 24 |
| ./entries/407/target_insns | integer | 24 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.06 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/408 | object | 17 |
| ./entries/408/name | string | cd_getversion |
| ./entries/408/start | integer | 276612 |
| ./entries/408/end | integer | 276681 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.20 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 181724 |
| ./entries/408/base_end | integer | 181793 |
| ./entries/408/base_insns | integer | 19 |
| ./entries/408/target_insns | integer | 19 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.06 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/409 | object | 17 |
| ./entries/409/name | string | cd_getdriveletters |
| ./entries/409/start | integer | 276684 |
| ./entries/409/end | integer | 276777 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.20 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 181796 |
| ./entries/409/base_end | integer | 181889 |
| ./entries/409/base_insns | integer | 28 |
| ./entries/409/target_insns | integer | 28 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.06 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/410 | object | 17 |
| ./entries/410/name | string | cd_sendrequest |
| ./entries/410/start | integer | 276780 |
| ./entries/410/end | integer | 276914 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.20 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 181892 |
| ./entries/410/base_end | integer | 182026 |
| ./entries/410/base_insns | integer | 40 |
| ./entries/410/target_insns | integer | 40 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.06 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/411 | object | 17 |
| ./entries/411/name | string | cd_ioctl |
| ./entries/411/start | integer | 276916 |
| ./entries/411/end | integer | 277065 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.20 |
| ./entries/411/method | string | fuzzy |
| ./entries/411/quality | number | 0.9773 |
| ./entries/411/exact | boolean | false |
| ./entries/411/base_start | integer | 182028 |
| ./entries/411/base_end | integer | 182178 |
| ./entries/411/base_insns | integer | 44 |
| ./entries/411/target_insns | integer | 44 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/411/origin_version | string | 2.06 |
| ./entries/411/match | string | fuzzy |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/412 | object | 17 |
| ./entries/412/name | string | cd_ioctloutput |
| ./entries/412/start | integer | 277068 |
| ./entries/412/end | integer | 277090 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.20 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 182180 |
| ./entries/412/base_end | integer | 182202 |
| ./entries/412/base_insns | integer | 11 |
| ./entries/412/target_insns | integer | 11 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.06 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/413 | object | 17 |
| ./entries/413/name | string | cd_ioctlinput |
| ./entries/413/start | integer | 277092 |
| ./entries/413/end | integer | 277114 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.20 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 182204 |
| ./entries/413/base_end | integer | 182226 |
| ./entries/413/base_insns | integer | 11 |
| ./entries/413/target_insns | integer | 11 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.06 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/414 | object | 17 |
| ./entries/414/name | string | cd_driverinit |
| ./entries/414/start | integer | 277116 |
| ./entries/414/end | integer | 277144 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.20 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 182228 |
| ./entries/414/base_end | integer | 182256 |
| ./entries/414/base_insns | integer | 10 |
| ./entries/414/target_insns | integer | 10 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.06 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/415 | object | 17 |
| ./entries/415/name | string | cd_driverclose |
| ./entries/415/start | integer | 277148 |
| ./entries/415/end | integer | 277176 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.20 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 182260 |
| ./entries/415/base_end | integer | 182288 |
| ./entries/415/base_insns | integer | 10 |
| ./entries/415/target_insns | integer | 10 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.06 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/416 | object | 17 |
| ./entries/416/name | string | cd_getstatus |
| ./entries/416/start | integer | 277180 |
| ./entries/416/end | integer | 277244 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.20 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 182292 |
| ./entries/416/base_end | integer | 182356 |
| ./entries/416/base_insns | integer | 27 |
| ./entries/416/target_insns | integer | 27 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.06 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/417 | object | 17 |
| ./entries/417/name | string | cd_stopmusic |
| ./entries/417/start | integer | 277248 |
| ./entries/417/end | integer | 277276 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.20 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 182360 |
| ./entries/417/base_end | integer | 182388 |
| ./entries/417/base_insns | integer | 10 |
| ./entries/417/target_insns | integer | 10 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.06 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/418 | object | 17 |
| ./entries/418/name | string | cd_resumemusic |
| ./entries/418/start | integer | 277280 |
| ./entries/418/end | integer | 277308 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.20 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 182392 |
| ./entries/418/base_end | integer | 182420 |
| ./entries/418/base_insns | integer | 10 |
| ./entries/418/target_insns | integer | 10 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.06 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/419 | object | 17 |
| ./entries/419/name | string | cd_eject |
| ./entries/419/start | integer | 277312 |
| ./entries/419/end | integer | 277350 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.20 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 182424 |
| ./entries/419/base_end | integer | 182462 |
| ./entries/419/base_insns | integer | 14 |
| ./entries/419/target_insns | integer | 14 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.06 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/420 | object | 17 |
| ./entries/420/name | string | cd_uneject |
| ./entries/420/start | integer | 277352 |
| ./entries/420/end | integer | 277397 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.20 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 182464 |
| ./entries/420/base_end | integer | 182509 |
| ./entries/420/base_insns | integer | 15 |
| ./entries/420/target_insns | integer | 15 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.06 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/421 | object | 17 |
| ./entries/421/name | string | cd_getlastsector |
| ./entries/421/start | integer | 277400 |
| ./entries/421/end | integer | 277465 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.20 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 182512 |
| ./entries/421/base_end | integer | 182577 |
| ./entries/421/base_insns | integer | 22 |
| ./entries/421/target_insns | integer | 22 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.06 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/422 | object | 17 |
| ./entries/422/name | string | cd_getlasttrack |
| ./entries/422/start | integer | 277468 |
| ./entries/422/end | integer | 277497 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.20 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 182580 |
| ./entries/422/base_end | integer | 182609 |
| ./entries/422/base_insns | integer | 12 |
| ./entries/422/target_insns | integer | 12 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.06 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/423 | object | 17 |
| ./entries/423/name | string | cd_gettrackaddr |
| ./entries/423/start | integer | 277500 |
| ./entries/423/end | integer | 277573 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.20 |
| ./entries/423/method | string | fuzzy |
| ./entries/423/quality | number | 0.9362 |
| ./entries/423/exact | boolean | false |
| ./entries/423/base_start | integer | 182612 |
| ./entries/423/base_end | integer | 182685 |
| ./entries/423/base_insns | integer | 23 |
| ./entries/423/target_insns | integer | 24 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/423/origin_version | string | 2.06 |
| ./entries/423/match | string | fuzzy |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/424 | object | 17 |
| ./entries/424/name | string | cd_isplayingaudio |
| ./entries/424/start | integer | 277576 |
| ./entries/424/end | integer | 277617 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.20 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 182688 |
| ./entries/424/base_end | integer | 182729 |
| ./entries/424/base_insns | integer | 16 |
| ./entries/424/target_insns | integer | 16 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.06 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/425 | object | 17 |
| ./entries/425/name | string | cd_playtrack |
| ./entries/425/start | integer | 277620 |
| ./entries/425/end | integer | 277741 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.20 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 182732 |
| ./entries/425/base_end | integer | 182853 |
| ./entries/425/base_insns | integer | 38 |
| ./entries/425/target_insns | integer | 38 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.06 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/426 | object | 17 |
| ./entries/426/name | string | CD_IOCTL |
| ./entries/426/start | integer | 277776 |
| ./entries/426/end | integer | 277809 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.20 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 182888 |
| ./entries/426/base_end | integer | 182921 |
| ./entries/426/base_insns | integer | 12 |
| ./entries/426/target_insns | integer | 12 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.06 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/427 | object | 17 |
| ./entries/427/name | string | CD_DEVINFO |
| ./entries/427/start | integer | 277812 |
| ./entries/427/end | integer | 277833 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.20 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 182924 |
| ./entries/427/base_end | integer | 182945 |
| ./entries/427/base_insns | integer | 10 |
| ./entries/427/target_insns | integer | 10 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.06 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/428 | object | 17 |
| ./entries/428/name | string | insert |
| ./entries/428/start | integer | 315888 |
| ./entries/428/end | integer | 316612 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.20 |
| ./entries/428/method | string | exact |
| ./entries/428/quality | integer | 1 |
| ./entries/428/exact | boolean | true |
| ./entries/428/base_start | integer | 229132 |
| ./entries/428/base_end | integer | 229856 |
| ./entries/428/base_insns | integer | 198 |
| ./entries/428/target_insns | integer | 198 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string |  |
| ./entries/428/origin_version | string | 2.06 |
| ./entries/428/match | string | exact |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/429 | object | 17 |
| ./entries/429/name | string | _delete |
| ./entries/429/start | integer | 316616 |
| ./entries/429/end | integer | 317439 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.20 |
| ./entries/429/method | string | exact |
| ./entries/429/quality | integer | 1 |
| ./entries/429/exact | boolean | true |
| ./entries/429/base_start | integer | 229860 |
| ./entries/429/base_end | integer | 230683 |
| ./entries/429/base_insns | integer | 205 |
| ./entries/429/target_insns | integer | 205 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string |  |
| ./entries/429/origin_version | string | 2.06 |
| ./entries/429/match | string | exact |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/430 | object | 17 |
| ./entries/430/name | string | myputc |
| ./entries/430/start | integer | 318196 |
| ./entries/430/end | integer | 318285 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.20 |
| ./entries/430/method | string | exact |
| ./entries/430/quality | integer | 1 |
| ./entries/430/exact | boolean | true |
| ./entries/430/base_start | integer | 231440 |
| ./entries/430/base_end | integer | 231529 |
| ./entries/430/base_insns | integer | 27 |
| ./entries/430/target_insns | integer | 27 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string |  |
| ./entries/430/origin_version | string | 2.06 |
| ./entries/430/match | string | exact |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/431 | object | 21 |
| ./entries/431/name | string | lzwexpand_to_mem_body |
| ./entries/431/start | integer | 318308 |
| ./entries/431/end | integer | 318710 |
| ./entries/431/kind | string | hidden-body |
| ./entries/431/source_version | string | 2.50 |
| ./entries/431/method | string | hidden-body audit |
| ./entries/431/quality | integer | 1 |
| ./entries/431/exact | null |  |
| ./entries/431/target_insns | integer | 131 |
| ./entries/431/wrapper | string | lzwexpand_to_mem |
| ./entries/431/wrapper_names | array | 1 |
| ./entries/431/wrapper_names/0 | string | lzwexpand_to_mem |
| ./entries/431/wrapper_ranges | array | 1 |
| ./entries/431/wrapper_ranges/0 | string | 318712-318781 |
| ./entries/431/callee_address | integer | 318308 |
| ./entries/431/instruction_count | integer | 131 |
| ./entries/431/instruction_count_norm | integer | 131 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string | internal callee body of wrapper lzwexpand_to_mem (318712-318781); callee address 318308 (0x4db64); 131 instructions (131 normalised); no COFF export - the wrapper is the export |
| ./entries/431/origin_version | string | 2.50 |
| ./entries/431/match | string | hidden-body |
| ./entries/431/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/431/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/432 | object | 17 |
| ./entries/432/name | string | lzwexpand_to_mem |
| ./entries/432/start | integer | 318712 |
| ./entries/432/end | integer | 318781 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.20 |
| ./entries/432/method | string | exact |
| ./entries/432/quality | integer | 1 |
| ./entries/432/exact | boolean | true |
| ./entries/432/base_start | integer | 231956 |
| ./entries/432/base_end | integer | 232025 |
| ./entries/432/base_insns | integer | 23 |
| ./entries/432/target_insns | integer | 23 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string |  |
| ./entries/432/origin_version | string | 2.06 |
| ./entries/432/match | string | exact |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/433 | object | 17 |
| ./entries/433/name | string | intr |
| ./entries/433/start | integer | 318784 |
| ./entries/433/end | integer | 318920 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.20 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 254944 |
| ./entries/433/base_end | integer | 255080 |
| ./entries/433/base_insns | integer | 34 |
| ./entries/433/target_insns | integer | 34 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.06 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | mgetgraphpos |
| ./entries/434/start | integer | 318960 |
| ./entries/434/end | integer | 319531 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.20 |
| ./entries/434/method | string | fuzzy |
| ./entries/434/quality | number | 0.9569 |
| ./entries/434/exact | boolean | false |
| ./entries/434/base_start | integer | 255120 |
| ./entries/434/base_end | integer | 255549 |
| ./entries/434/base_insns | integer | 116 |
| ./entries/434/target_insns | integer | 116 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string | best similarity over ret-bounded windows at function starts (margin None); end corrected 4dfa0 -> 4e02b (base end was 'je') |
| ./entries/434/origin_version | string | 2.06 |
| ./entries/434/match | string | fuzzy |
| ./entries/434/boundary_source | string | end-rule correction (base boundary was mid-function) |
| ./entries/434/boundary_correction | object | 3 |
| ./entries/434/boundary_correction/from | integer | 319392 |
| ./entries/434/boundary_correction/to | integer | 319531 |
| ./entries/434/boundary_correction/reason | string | base boundary ended on 'je' (mid-function); corrected with next-prologue+last-ret ending on 'ret' |
| ./entries/435 | object | 17 |
| ./entries/435/name | string | domouse |
| ./entries/435/start | integer | 319572 |
| ./entries/435/end | integer | 320264 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.20 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 255552 |
| ./entries/435/base_end | integer | 256244 |
| ./entries/435/base_insns | integer | 199 |
| ./entries/435/target_insns | integer | 199 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.06 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/436 | object | 17 |
| ./entries/436/name | string | ismouseinbox |
| ./entries/436/start | integer | 320268 |
| ./entries/436/end | integer | 320357 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.20 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 256248 |
| ./entries/436/base_end | integer | 256337 |
| ./entries/436/base_insns | integer | 32 |
| ./entries/436/target_insns | integer | 32 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.06 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/437 | object | 17 |
| ./entries/437/name | string | mfreemem |
| ./entries/437/start | integer | 320360 |
| ./entries/437/end | integer | 320449 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.20 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 256340 |
| ./entries/437/base_end | integer | 256429 |
| ./entries/437/base_insns | integer | 28 |
| ./entries/437/target_insns | integer | 28 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.06 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/438 | object | 17 |
| ./entries/438/name | string | mgetbutton |
| ./entries/438/start | integer | 320616 |
| ./entries/438/end | integer | 320809 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.20 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 256596 |
| ./entries/438/base_end | integer | 256789 |
| ./entries/438/base_insns | integer | 40 |
| ./entries/438/target_insns | integer | 40 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.06 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/439 | object | 17 |
| ./entries/439/name | string | mbutrelease |
| ./entries/439/start | integer | 320812 |
| ./entries/439/end | integer | 320901 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.20 |
| ./entries/439/method | string | exact |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 256792 |
| ./entries/439/base_end | integer | 256881 |
| ./entries/439/base_insns | integer | 20 |
| ./entries/439/target_insns | integer | 20 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string |  |
| ./entries/439/origin_version | string | 2.06 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/440 | object | 17 |
| ./entries/440/name | string | misbuttondown |
| ./entries/440/start | integer | 320904 |
| ./entries/440/end | integer | 320985 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.20 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 256884 |
| ./entries/440/base_end | integer | 256965 |
| ./entries/440/base_insns | integer | 25 |
| ./entries/440/target_insns | integer | 25 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.06 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/441 | object | 17 |
| ./entries/441/name | string | mgetbuttonmask |
| ./entries/441/start | integer | 320988 |
| ./entries/441/end | integer | 321029 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.20 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 256968 |
| ./entries/441/base_end | integer | 257009 |
| ./entries/441/base_insns | integer | 13 |
| ./entries/441/target_insns | integer | 13 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.06 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/442 | object | 17 |
| ./entries/442/name | string | mconfine |
| ./entries/442/start | integer | 321032 |
| ./entries/442/end | integer | 321156 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.20 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 257012 |
| ./entries/442/base_end | integer | 257136 |
| ./entries/442/base_insns | integer | 30 |
| ./entries/442/target_insns | integer | 30 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.06 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/443 | object | 17 |
| ./entries/443/name | string | mgraphconfine |
| ./entries/443/start | integer | 321160 |
| ./entries/443/end | integer | 321266 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.20 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 257140 |
| ./entries/443/base_end | integer | 257246 |
| ./entries/443/base_insns | integer | 26 |
| ./entries/443/target_insns | integer | 26 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.06 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/444 | object | 17 |
| ./entries/444/name | string | mgetpos |
| ./entries/444/start | integer | 321268 |
| ./entries/444/end | integer | 321346 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.20 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 257248 |
| ./entries/444/base_end | integer | 257326 |
| ./entries/444/base_insns | integer | 21 |
| ./entries/444/target_insns | integer | 21 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.06 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/445 | object | 17 |
| ./entries/445/name | string | msetpos |
| ./entries/445/start | integer | 321348 |
| ./entries/445/end | integer | 321412 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.20 |
| ./entries/445/method | string | exact |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 257328 |
| ./entries/445/base_end | integer | 257392 |
| ./entries/445/base_insns | integer | 17 |
| ./entries/445/target_insns | integer | 17 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string |  |
| ./entries/445/origin_version | string | 2.06 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/446 | object | 17 |
| ./entries/446/name | string | msetgraphpos |
| ./entries/446/start | integer | 321416 |
| ./entries/446/end | integer | 321864 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.20 |
| ./entries/446/method | string | fuzzy |
| ./entries/446/quality | number | 0.9672 |
| ./entries/446/exact | boolean | false |
| ./entries/446/base_start | integer | 257396 |
| ./entries/446/base_end | integer | 257848 |
| ./entries/446/base_insns | integer | 122 |
| ./entries/446/target_insns | integer | 122 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/446/origin_version | string | 2.06 |
| ./entries/446/match | string | fuzzy |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/447 | object | 17 |
| ./entries/447/name | string | mchangestyle |
| ./entries/447/start | integer | 321868 |
| ./entries/447/end | integer | 321923 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.20 |
| ./entries/447/method | string | exact |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 257852 |
| ./entries/447/base_end | integer | 257907 |
| ./entries/447/base_insns | integer | 14 |
| ./entries/447/target_insns | integer | 14 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string |  |
| ./entries/447/origin_version | string | 2.06 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/448 | object | 17 |
| ./entries/448/name | string | mshow |
| ./entries/448/start | integer | 321924 |
| ./entries/448/end | integer | 321952 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.20 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 257908 |
| ./entries/448/base_end | integer | 257936 |
| ./entries/448/base_insns | integer | 9 |
| ./entries/448/target_insns | integer | 9 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.06 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/449 | object | 17 |
| ./entries/449/name | string | mhide |
| ./entries/449/start | integer | 321956 |
| ./entries/449/end | integer | 321984 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.20 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 257940 |
| ./entries/449/base_end | integer | 257968 |
| ./entries/449/base_insns | integer | 9 |
| ./entries/449/target_insns | integer | 9 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.06 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/450 | object | 17 |
| ./entries/450/name | string | msethotspot |
| ./entries/450/start | integer | 321988 |
| ./entries/450/end | integer | 322008 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.20 |
| ./entries/450/method | string | exact |
| ./entries/450/quality | integer | 1 |
| ./entries/450/exact | boolean | true |
| ./entries/450/base_start | integer | 257972 |
| ./entries/450/base_end | integer | 257992 |
| ./entries/450/base_insns | integer | 8 |
| ./entries/450/target_insns | integer | 8 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string |  |
| ./entries/450/origin_version | string | 2.06 |
| ./entries/450/match | string | exact |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/451 | object | 17 |
| ./entries/451/name | string | minstalled |
| ./entries/451/start | integer | 322012 |
| ./entries/451/end | integer | 322069 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.20 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 257996 |
| ./entries/451/base_end | integer | 258053 |
| ./entries/451/base_insns | integer | 18 |
| ./entries/451/target_insns | integer | 18 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.06 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/452 | object | 17 |
| ./entries/452/name | string | getpixel |
| ./entries/452/start | integer | 338640 |
| ./entries/452/end | integer | 338691 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.20 |
| ./entries/452/method | string | fuzzy |
| ./entries/452/quality | number | 0.963 |
| ./entries/452/exact | boolean | false |
| ./entries/452/base_start | integer | 264824 |
| ./entries/452/base_end | integer | 264875 |
| ./entries/452/base_insns | integer | 27 |
| ./entries/452/target_insns | integer | 27 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string | best similarity over ret-bounded windows at function starts (margin 0.323) |
| ./entries/452/origin_version | string | 2.06 |
| ./entries/452/match | string | fuzzy |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/453 | object | 17 |
| ./entries/453/name | string | fget_long |
| ./entries/453/start | integer | 339248 |
| ./entries/453/end | integer | 339285 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.20 |
| ./entries/453/method | string | exact-monotonic |
| ./entries/453/quality | integer | 1 |
| ./entries/453/exact | boolean | true |
| ./entries/453/base_start | integer | 265296 |
| ./entries/453/base_end | integer | 265333 |
| ./entries/453/base_insns | integer | 17 |
| ./entries/453/target_insns | integer | 17 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string | unique inside neighbour bounds |
| ./entries/453/origin_version | string | 2.06 |
| ./entries/453/match | string | exact |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/454 | object | 17 |
| ./entries/454/name | string | load_script_configuration |
| ./entries/454/start | integer | 339384 |
| ./entries/454/end | integer | 339497 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.20 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 265432 |
| ./entries/454/base_end | integer | 265545 |
| ./entries/454/base_insns | integer | 41 |
| ./entries/454/target_insns | integer | 41 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.06 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/455 | object | 17 |
| ./entries/455/name | string | save_script_configuration |
| ./entries/455/start | integer | 339500 |
| ./entries/455/end | integer | 339517 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.20 |
| ./entries/455/method | string | exact-monotonic |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 265548 |
| ./entries/455/base_end | integer | 265565 |
| ./entries/455/base_insns | integer | 7 |
| ./entries/455/target_insns | integer | 7 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string | unique inside neighbour bounds |
| ./entries/455/origin_version | string | 2.06 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/456 | object | 21 |
| ./entries/456/name | string | wfreesprites_body |
| ./entries/456/start | integer | 348908 |
| ./entries/456/end | integer | 349105 |
| ./entries/456/kind | string | hidden-body |
| ./entries/456/source_version | string | 2.50 |
| ./entries/456/method | string | hidden-body audit |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | null |  |
| ./entries/456/target_insns | integer | 76 |
| ./entries/456/wrapper | string | wfreesprites |
| ./entries/456/wrapper_names | array | 2 |
| ./entries/456/wrapper_names/0 | string | mfreemem |
| ./entries/456/wrapper_names/1 | string | wfreesprites |
| ./entries/456/wrapper_ranges | array | 2 |
| ./entries/456/wrapper_ranges/0 | string | 7228-7325 |
| ./entries/456/wrapper_ranges/1 | string | 320360-320449 |
| ./entries/456/callee_address | integer | 348908 |
| ./entries/456/instruction_count | integer | 76 |
| ./entries/456/instruction_count_norm | integer | 76 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string | internal callee body of wrapper wfreesprites (7228-7325, 320360-320449); callee address 348908 (0x552ec); 76 instructions (76 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: mfreemem, wfreesprites |
| ./entries/456/origin_version | string | 2.50 |
| ./entries/456/match | string | hidden-body |
| ./entries/456/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/456/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/457 | object | 21 |
| ./entries/457/name | string | wputblock_body_5df84 |
| ./entries/457/start | integer | 384900 |
| ./entries/457/end | integer | 385693 |
| ./entries/457/kind | string | hidden-body |
| ./entries/457/source_version | string | 2.50 |
| ./entries/457/method | string | hidden-body audit |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | null |  |
| ./entries/457/target_insns | integer | 277 |
| ./entries/457/wrapper | string | wputblock |
| ./entries/457/wrapper_names | array | 3 |
| ./entries/457/wrapper_names/0 | string | RawRestoreScreen |
| ./entries/457/wrapper_names/1 | string | wcopyscreen |
| ./entries/457/wrapper_names/2 | string | wputblock |
| ./entries/457/wrapper_ranges | array | 3 |
| ./entries/457/wrapper_ranges/0 | string | 7920-8004 |
| ./entries/457/wrapper_ranges/1 | string | 11212-11300 |
| ./entries/457/wrapper_ranges/2 | string | 142820-142921 |
| ./entries/457/callee_address | integer | 384900 |
| ./entries/457/instruction_count | integer | 279 |
| ./entries/457/instruction_count_norm | integer | 277 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string | internal callee body of wrapper wputblock (7920-8004, 11212-11300, 142820-142921); callee address 384900 (0x5df84); 279 instructions (277 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: RawRestoreScreen, wcopyscreen, wputblock |
| ./entries/457/origin_version | string | 2.50 |
| ./entries/457/match | string | hidden-body |
| ./entries/457/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/457/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/458 | object | 21 |
| ./entries/458/name | string | UpdatePalette_body |
| ./entries/458/start | integer | 398396 |
| ./entries/458/end | integer | 398904 |
| ./entries/458/kind | string | hidden-body |
| ./entries/458/source_version | string | 2.50 |
| ./entries/458/method | string | hidden-body audit |
| ./entries/458/quality | integer | 1 |
| ./entries/458/exact | null |  |
| ./entries/458/target_insns | integer | 157 |
| ./entries/458/wrapper | string | UpdatePalette |
| ./entries/458/wrapper_names | array | 4 |
| ./entries/458/wrapper_names/0 | string | CyclePalette |
| ./entries/458/wrapper_names/1 | string | SetPalRGB |
| ./entries/458/wrapper_names/2 | string | UpdatePalette |
| ./entries/458/wrapper_names/3 | string | setpal |
| ./entries/458/wrapper_ranges | array | 3 |
| ./entries/458/wrapper_ranges/0 | string | 52048-52074 |
| ./entries/458/wrapper_ranges/1 | string | 178672-178724 |
| ./entries/458/wrapper_ranges/2 | string | 178728-178784 |
| ./entries/458/callee_address | integer | 398396 |
| ./entries/458/instruction_count | integer | 157 |
| ./entries/458/instruction_count_norm | integer | 157 |
| ./entries/458/export_name_of_target | null |  |
| ./entries/458/note | string | internal callee body of wrapper UpdatePalette (52048-52074, 178672-178724, 178728-178784); callee address 398396 (0x6143c); 157 instructions (157 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: CyclePalette, SetPalRGB, UpdatePalette, setpal |
| ./entries/458/origin_version | string | 2.50 |
| ./entries/458/match | string | hidden-body |
| ./entries/458/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/458/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/459 | object | 21 |
| ./entries/459/name | string | my_fade_out_body_61b7c |
| ./entries/459/start | integer | 400252 |
| ./entries/459/end | integer | 400272 |
| ./entries/459/kind | string | hidden-body |
| ./entries/459/source_version | string | 2.50 |
| ./entries/459/method | string | hidden-body audit |
| ./entries/459/quality | integer | 1 |
| ./entries/459/exact | null |  |
| ./entries/459/target_insns | integer | 7 |
| ./entries/459/wrapper | string | my_fade_out |
| ./entries/459/wrapper_names | array | 1 |
| ./entries/459/wrapper_names/0 | string | my_fade_out |
| ./entries/459/wrapper_ranges | array | 1 |
| ./entries/459/wrapper_ranges/0 | string | 60000-60057 |
| ./entries/459/callee_address | integer | 400252 |
| ./entries/459/instruction_count | integer | 7 |
| ./entries/459/instruction_count_norm | integer | 7 |
| ./entries/459/export_name_of_target | null |  |
| ./entries/459/note | string | internal callee body of wrapper my_fade_out (60000-60057); callee address 400252 (0x61b7c); 7 instructions (7 normalised); no COFF export - the wrapper is the export |
| ./entries/459/origin_version | string | 2.50 |
| ./entries/459/match | string | hidden-body |
| ./entries/459/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/459/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/460 | object | 21 |
| ./entries/460/name | string | __my_wbutt_body_620b4 |
| ./entries/460/start | integer | 401588 |
| ./entries/460/end | integer | 401798 |
| ./entries/460/kind | string | hidden-body |
| ./entries/460/source_version | string | 2.50 |
| ./entries/460/method | string | hidden-body audit |
| ./entries/460/quality | integer | 1 |
| ./entries/460/exact | null |  |
| ./entries/460/target_insns | integer | 95 |
| ./entries/460/wrapper | string | __my_wbutt |
| ./entries/460/wrapper_names | array | 1 |
| ./entries/460/wrapper_names/0 | string | __my_wbutt |
| ./entries/460/wrapper_ranges | array | 1 |
| ./entries/460/wrapper_ranges/0 | string | 256528-256624 |
| ./entries/460/callee_address | integer | 401588 |
| ./entries/460/instruction_count | integer | 95 |
| ./entries/460/instruction_count_norm | integer | 95 |
| ./entries/460/export_name_of_target | null |  |
| ./entries/460/note | string | internal callee body of wrapper __my_wbutt (256528-256624); callee address 401588 (0x620b4); 95 instructions (95 normalised); no COFF export - the wrapper is the export |
| ./entries/460/origin_version | string | 2.50 |
| ./entries/460/match | string | hidden-body |
| ./entries/460/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/460/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/461 | object | 21 |
| ./entries/461/name | string | set_game_speed_body |
| ./entries/461/start | integer | 443036 |
| ./entries/461/end | integer | 443058 |
| ./entries/461/kind | string | hidden-body |
| ./entries/461/source_version | string | 2.50 |
| ./entries/461/method | string | hidden-body audit |
| ./entries/461/quality | integer | 1 |
| ./entries/461/exact | null |  |
| ./entries/461/target_insns | integer | 9 |
| ./entries/461/wrapper | string | set_game_speed |
| ./entries/461/wrapper_names | array | 1 |
| ./entries/461/wrapper_names/0 | string | set_game_speed |
| ./entries/461/wrapper_ranges | array | 1 |
| ./entries/461/wrapper_ranges/0 | string | 54176-54246 |
| ./entries/461/callee_address | integer | 443036 |
| ./entries/461/instruction_count | integer | 9 |
| ./entries/461/instruction_count_norm | integer | 9 |
| ./entries/461/export_name_of_target | null |  |
| ./entries/461/note | string | internal callee body of wrapper set_game_speed (54176-54246); callee address 443036 (0x6c29c); 9 instructions (9 normalised); no COFF export - the wrapper is the export |
| ./entries/461/origin_version | string | 2.50 |
| ./entries/461/match | string | hidden-body |
| ./entries/461/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/461/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/462 | object | 21 |
| ./entries/462/name | string | SaveScreenShot_body |
| ./entries/462/start | integer | 461312 |
| ./entries/462/end | integer | 461443 |
| ./entries/462/kind | string | hidden-body |
| ./entries/462/source_version | string | 2.50 |
| ./entries/462/method | string | hidden-body audit |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | null |  |
| ./entries/462/target_insns | integer | 52 |
| ./entries/462/wrapper | string | SaveScreenShot |
| ./entries/462/wrapper_names | array | 1 |
| ./entries/462/wrapper_names/0 | string | SaveScreenShot |
| ./entries/462/wrapper_ranges | array | 1 |
| ./entries/462/wrapper_ranges/0 | string | 144192-144277 |
| ./entries/462/callee_address | integer | 461312 |
| ./entries/462/instruction_count | integer | 54 |
| ./entries/462/instruction_count_norm | integer | 52 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string | internal callee body of wrapper SaveScreenShot (144192-144277); callee address 461312 (0x70a00); 54 instructions (52 normalised); no COFF export - the wrapper is the export |
| ./entries/462/origin_version | string | 2.50 |
| ./entries/462/match | string | hidden-body |
| ./entries/462/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/462/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/463 | object | 21 |
| ./entries/463/name | string | SeekMIDIPosition_body |
| ./entries/463/start | integer | 477260 |
| ./entries/463/end | integer | 478131 |
| ./entries/463/kind | string | hidden-body |
| ./entries/463/source_version | string | 2.50 |
| ./entries/463/method | string | hidden-body audit |
| ./entries/463/quality | integer | 1 |
| ./entries/463/exact | null |  |
| ./entries/463/target_insns | integer | 221 |
| ./entries/463/wrapper | string | SeekMIDIPosition |
| ./entries/463/wrapper_names | array | 1 |
| ./entries/463/wrapper_names/0 | string | SeekMIDIPosition |
| ./entries/463/wrapper_ranges | array | 1 |
| ./entries/463/wrapper_ranges/0 | string | 164096-164121 |
| ./entries/463/callee_address | integer | 477260 |
| ./entries/463/instruction_count | integer | 221 |
| ./entries/463/instruction_count_norm | integer | 221 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string | internal callee body of wrapper SeekMIDIPosition (164096-164121); callee address 477260 (0x7484c); 221 instructions (221 normalised); no COFF export - the wrapper is the export |
| ./entries/463/origin_version | string | 2.50 |
| ./entries/463/match | string | hidden-body |
| ./entries/463/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/463/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/464 | object | 21 |
| ./entries/464/name | string | SeekMP3PosMillis_body_b4c8c |
| ./entries/464/start | integer | 740492 |
| ./entries/464/end | integer | 740588 |
| ./entries/464/kind | string | hidden-body |
| ./entries/464/source_version | string | 2.50 |
| ./entries/464/method | string | hidden-body audit |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | null |  |
| ./entries/464/target_insns | integer | 35 |
| ./entries/464/wrapper | string | SeekMP3PosMillis |
| ./entries/464/wrapper_names | array | 1 |
| ./entries/464/wrapper_names/0 | string | SeekMP3PosMillis |
| ./entries/464/wrapper_ranges | array | 1 |
| ./entries/464/wrapper_ranges/0 | string | 163944-164004 |
| ./entries/464/callee_address | integer | 740492 |
| ./entries/464/instruction_count | integer | 36 |
| ./entries/464/instruction_count_norm | integer | 35 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string | internal callee body of wrapper SeekMP3PosMillis (163944-164004); callee address 740492 (0xb4c8c); 36 instructions (35 normalised); no COFF export - the wrapper is the export |
| ./entries/464/origin_version | string | 2.50 |
| ./entries/464/match | string | hidden-body |
| ./entries/464/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/464/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/465 | object | 21 |
| ./entries/465/name | string | GetMP3PosMillis_body_b5020 |
| ./entries/465/start | integer | 741408 |
| ./entries/465/end | integer | 741512 |
| ./entries/465/kind | string | hidden-body |
| ./entries/465/source_version | string | 2.50 |
| ./entries/465/method | string | hidden-body audit |
| ./entries/465/quality | integer | 1 |
| ./entries/465/exact | null |  |
| ./entries/465/target_insns | integer | 31 |
| ./entries/465/wrapper | string | GetMP3PosMillis |
| ./entries/465/wrapper_names | array | 1 |
| ./entries/465/wrapper_names/0 | string | GetMP3PosMillis |
| ./entries/465/wrapper_ranges | array | 1 |
| ./entries/465/wrapper_ranges/0 | string | 164008-164093 |
| ./entries/465/callee_address | integer | 741408 |
| ./entries/465/instruction_count | integer | 31 |
| ./entries/465/instruction_count_norm | integer | 31 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string | internal callee body of wrapper GetMP3PosMillis (164008-164093); callee address 741408 (0xb5020); 31 instructions (31 normalised); no COFF export - the wrapper is the export |
| ./entries/465/origin_version | string | 2.50 |
| ./entries/465/match | string | hidden-body |
| ./entries/465/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/465/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/466 | object | 21 |
| ./entries/466/name | string | SeekMODPattern_body_bd278 |
| ./entries/466/start | integer | 774776 |
| ./entries/466/end | integer | 774835 |
| ./entries/466/kind | string | hidden-body |
| ./entries/466/source_version | string | 2.50 |
| ./entries/466/method | string | hidden-body audit |
| ./entries/466/quality | integer | 1 |
| ./entries/466/exact | null |  |
| ./entries/466/target_insns | integer | 11 |
| ./entries/466/wrapper | string | SeekMODPattern |
| ./entries/466/wrapper_names | array | 1 |
| ./entries/466/wrapper_names/0 | string | SeekMODPattern |
| ./entries/466/wrapper_ranges | array | 1 |
| ./entries/466/wrapper_ranges/0 | string | 163904-163940 |
| ./entries/466/callee_address | integer | 774776 |
| ./entries/466/instruction_count | integer | 11 |
| ./entries/466/instruction_count_norm | integer | 11 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string | internal callee body of wrapper SeekMODPattern (163904-163940); callee address 774776 (0xbd278); 11 instructions (11 normalised); no COFF export - the wrapper is the export |
| ./entries/466/origin_version | string | 2.50 |
| ./entries/466/match | string | hidden-body |
| ./entries/466/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/466/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/467 | object | 21 |
| ./entries/467/name | string | SeekMODPattern_body_bd330 |
| ./entries/467/start | integer | 774960 |
| ./entries/467/end | integer | 774965 |
| ./entries/467/kind | string | hidden-body |
| ./entries/467/source_version | string | 2.50 |
| ./entries/467/method | string | hidden-body audit |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | null |  |
| ./entries/467/target_insns | integer | 2 |
| ./entries/467/wrapper | string | SeekMODPattern |
| ./entries/467/wrapper_names | array | 1 |
| ./entries/467/wrapper_names/0 | string | SeekMODPattern |
| ./entries/467/wrapper_ranges | array | 1 |
| ./entries/467/wrapper_ranges/0 | string | 163904-163940 |
| ./entries/467/callee_address | integer | 774960 |
| ./entries/467/instruction_count | integer | 2 |
| ./entries/467/instruction_count_norm | integer | 2 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string | internal callee body of wrapper SeekMODPattern (163904-163940); callee address 774960 (0xbd330); 2 instructions (2 normalised); no COFF export - the wrapper is the export |
| ./entries/467/origin_version | string | 2.50 |
| ./entries/467/match | string | hidden-body |
| ./entries/467/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/467/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/468 | object | 21 |
| ./entries/468/name | string | SeekMP3PosMillis_body_108384 |
| ./entries/468/start | integer | 1082244 |
| ./entries/468/end | integer | 1082276 |
| ./entries/468/kind | string | hidden-body |
| ./entries/468/source_version | string | 2.50 |
| ./entries/468/method | string | hidden-body audit |
| ./entries/468/quality | integer | 1 |
| ./entries/468/exact | null |  |
| ./entries/468/target_insns | integer | 10 |
| ./entries/468/wrapper | string | SeekMP3PosMillis |
| ./entries/468/wrapper_names | array | 1 |
| ./entries/468/wrapper_names/0 | string | SeekMP3PosMillis |
| ./entries/468/wrapper_ranges | array | 1 |
| ./entries/468/wrapper_ranges/0 | string | 163944-164004 |
| ./entries/468/callee_address | integer | 1082244 |
| ./entries/468/instruction_count | integer | 10 |
| ./entries/468/instruction_count_norm | integer | 10 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string | internal callee body of wrapper SeekMP3PosMillis (163944-164004); callee address 1082244 (0x108384); 10 instructions (10 normalised); no COFF export - the wrapper is the export |
| ./entries/468/origin_version | string | 2.50 |
| ./entries/468/match | string | hidden-body |
| ./entries/468/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/468/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/469 | object | 21 |
| ./entries/469/name | string | GetMP3PosMillis_body_108548 |
| ./entries/469/start | integer | 1082696 |
| ./entries/469/end | integer | 1082756 |
| ./entries/469/kind | string | hidden-body |
| ./entries/469/source_version | string | 2.50 |
| ./entries/469/method | string | hidden-body audit |
| ./entries/469/quality | integer | 1 |
| ./entries/469/exact | null |  |
| ./entries/469/target_insns | integer | 18 |
| ./entries/469/wrapper | string | GetMP3PosMillis |
| ./entries/469/wrapper_names | array | 1 |
| ./entries/469/wrapper_names/0 | string | GetMP3PosMillis |
| ./entries/469/wrapper_ranges | array | 1 |
| ./entries/469/wrapper_ranges/0 | string | 164008-164093 |
| ./entries/469/callee_address | integer | 1082696 |
| ./entries/469/instruction_count | integer | 18 |
| ./entries/469/instruction_count_norm | integer | 18 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string | internal callee body of wrapper GetMP3PosMillis (164008-164093); callee address 1082696 (0x108548); 18 instructions (18 normalised); no COFF export - the wrapper is the export |
| ./entries/469/origin_version | string | 2.50 |
| ./entries/469/match | string | hidden-body |
| ./entries/469/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/469/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/470 | object | 17 |
| ./entries/470/name | string | xfree |
| ./entries/470/start | integer | 1196160 |
| ./entries/470/end | integer | 1196177 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.20 |
| ./entries/470/method | string | exact |
| ./entries/470/quality | integer | 1 |
| ./entries/470/exact | boolean | true |
| ./entries/470/base_start | integer | 595504 |
| ./entries/470/base_end | integer | 595521 |
| ./entries/470/base_insns | integer | 9 |
| ./entries/470/target_insns | integer | 9 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string |  |
| ./entries/470/origin_version | string | 2.06 |
| ./entries/470/match | string | exact |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/471 | object | 17 |
| ./entries/471/name | string | _npxsetup |
| ./entries/471/start | integer | 1206128 |
| ./entries/471/end | integer | 1206469 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.20 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 604328 |
| ./entries/471/base_end | integer | 604669 |
| ./entries/471/base_insns | integer | 105 |
| ./entries/471/target_insns | integer | 105 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.06 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/472 | object | 17 |
| ./entries/472/name | string | setup_core_selector |
| ./entries/472/start | integer | 1206528 |
| ./entries/472/end | integer | 1206580 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.20 |
| ./entries/472/method | string | exact |
| ./entries/472/quality | integer | 1 |
| ./entries/472/exact | boolean | true |
| ./entries/472/base_start | integer | 604724 |
| ./entries/472/base_end | integer | 604776 |
| ./entries/472/base_insns | integer | 18 |
| ./entries/472/target_insns | integer | 18 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string |  |
| ./entries/472/origin_version | string | 2.06 |
| ./entries/472/match | string | exact |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/473 | object | 17 |
| ./entries/473/name | string | setup_go32_info_block |
| ./entries/473/start | integer | 1206700 |
| ./entries/473/end | integer | 1206838 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.20 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 604896 |
| ./entries/473/base_end | integer | 605034 |
| ./entries/473/base_insns | integer | 32 |
| ./entries/473/target_insns | integer | 32 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.06 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/474 | object | 17 |
| ./entries/474/name | string | setup_environment |
| ./entries/474/start | integer | 1206840 |
| ./entries/474/end | integer | 1207178 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.20 |
| ./entries/474/method | string | exact |
| ./entries/474/quality | integer | 1 |
| ./entries/474/exact | boolean | true |
| ./entries/474/base_start | integer | 605036 |
| ./entries/474/base_end | integer | 605374 |
| ./entries/474/base_insns | integer | 123 |
| ./entries/474/target_insns | integer | 123 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string |  |
| ./entries/474/origin_version | string | 2.06 |
| ./entries/474/match | string | exact |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/475 | object | 17 |
| ./entries/475/name | string | __djgpp_hw_exception |
| ./entries/475/start | integer | 1208168 |
| ./entries/475/end | integer | 1208227 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.20 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 606360 |
| ./entries/475/base_end | integer | 606419 |
| ./entries/475/base_insns | integer | 20 |
| ./entries/475/target_insns | integer | 20 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.06 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/476 | object | 17 |
| ./entries/476/name | string | atexit |
| ./entries/476/start | integer | 1208240 |
| ./entries/476/end | integer | 1208293 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.20 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 615944 |
| ./entries/476/base_end | integer | 615997 |
| ./entries/476/base_insns | integer | 21 |
| ./entries/476/target_insns | integer | 21 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.06 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/477 | object | 21 |
| ./entries/477/name | string | wsetmode_body |
| ./entries/477/start | integer | 1208304 |
| ./entries/477/end | integer | 1209233 |
| ./entries/477/kind | string | hidden-body |
| ./entries/477/source_version | string | 2.50 |
| ./entries/477/method | string | hidden-body audit |
| ./entries/477/quality | integer | 1 |
| ./entries/477/exact | null |  |
| ./entries/477/target_insns | integer | 290 |
| ./entries/477/wrapper | string | wsetmode |
| ./entries/477/wrapper_names | array | 3 |
| ./entries/477/wrapper_names/0 | string | intr |
| ./entries/477/wrapper_names/1 | string | wgetmode |
| ./entries/477/wrapper_names/2 | string | wsetmode |
| ./entries/477/wrapper_ranges | array | 3 |
| ./entries/477/wrapper_ranges/0 | string | 5712-5744 |
| ./entries/477/wrapper_ranges/1 | string | 5748-5793 |
| ./entries/477/wrapper_ranges/2 | string | 318784-318920 |
| ./entries/477/callee_address | integer | 1208304 |
| ./entries/477/instruction_count | integer | 294 |
| ./entries/477/instruction_count_norm | integer | 290 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string | internal callee body of wrapper wsetmode (5712-5744, 5748-5793, 318784-318920); callee address 1208304 (0x126ff0); 294 instructions (290 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: intr, wgetmode, wsetmode |
| ./entries/477/origin_version | string | 2.50 |
| ./entries/477/match | string | hidden-body |
| ./entries/477/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/477/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/478 | object | 17 |
| ./entries/478/name | string | fread |
| ./entries/478/start | integer | 1209248 |
| ./entries/478/end | integer | 1209545 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.20 |
| ./entries/478/method | string | exact |
| ./entries/478/quality | integer | 1 |
| ./entries/478/exact | boolean | true |
| ./entries/478/base_start | integer | 607356 |
| ./entries/478/base_end | integer | 607653 |
| ./entries/478/base_insns | integer | 125 |
| ./entries/478/target_insns | integer | 125 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string |  |
| ./entries/478/origin_version | string | 2.06 |
| ./entries/478/match | string | exact |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/479 | object | 17 |
| ./entries/479/name | string | fclose |
| ./entries/479/start | integer | 1209552 |
| ./entries/479/end | integer | 1209723 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.20 |
| ./entries/479/method | string | exact |
| ./entries/479/quality | integer | 1 |
| ./entries/479/exact | boolean | true |
| ./entries/479/base_start | integer | 607656 |
| ./entries/479/base_end | integer | 607827 |
| ./entries/479/base_insns | integer | 52 |
| ./entries/479/target_insns | integer | 52 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string |  |
| ./entries/479/origin_version | string | 2.06 |
| ./entries/479/match | string | exact |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/480 | object | 17 |
| ./entries/480/name | string | feof |
| ./entries/480/start | integer | 1209728 |
| ./entries/480/end | integer | 1209741 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.20 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 607828 |
| ./entries/480/base_end | integer | 607841 |
| ./entries/480/base_insns | integer | 7 |
| ./entries/480/target_insns | integer | 7 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.06 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/481 | object | 17 |
| ./entries/481/name | string | fseek |
| ./entries/481/start | integer | 1209744 |
| ./entries/481/end | integer | 1209983 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.20 |
| ./entries/481/method | string | exact |
| ./entries/481/quality | integer | 1 |
| ./entries/481/exact | boolean | true |
| ./entries/481/base_start | integer | 607844 |
| ./entries/481/base_end | integer | 608083 |
| ./entries/481/base_insns | integer | 90 |
| ./entries/481/target_insns | integer | 90 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string |  |
| ./entries/481/origin_version | string | 2.06 |
| ./entries/481/match | string | exact |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/482 | object | 17 |
| ./entries/482/name | string | fwrite |
| ./entries/482/start | integer | 1209984 |
| ./entries/482/end | integer | 1210513 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.20 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 608084 |
| ./entries/482/base_end | integer | 608613 |
| ./entries/482/base_insns | integer | 210 |
| ./entries/482/target_insns | integer | 210 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.06 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/483 | object | 17 |
| ./entries/483/name | string | memcpy |
| ./entries/483/start | integer | 1210528 |
| ./entries/483/end | integer | 1210553 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.20 |
| ./entries/483/method | string | exact |
| ./entries/483/quality | integer | 1 |
| ./entries/483/exact | boolean | true |
| ./entries/483/base_start | integer | 610076 |
| ./entries/483/base_end | integer | 610101 |
| ./entries/483/base_insns | integer | 13 |
| ./entries/483/target_insns | integer | 13 |
| ./entries/483/export_name_of_target | null |  |
| ./entries/483/note | string |  |
| ./entries/483/origin_version | string | 2.06 |
| ./entries/483/match | string | exact |
| ./entries/483/boundary_source | string | matched instruction window |
| ./entries/484 | object | 17 |
| ./entries/484/name | string | strstr |
| ./entries/484/start | integer | 1210560 |
| ./entries/484/end | integer | 1210651 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.20 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 615560 |
| ./entries/484/base_end | integer | 615651 |
| ./entries/484/base_insns | integer | 49 |
| ./entries/484/target_insns | integer | 49 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.06 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/485 | object | 17 |
| ./entries/485/name | string | fileno |
| ./entries/485/start | integer | 1210656 |
| ./entries/485/end | integer | 1210675 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.20 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 608656 |
| ./entries/485/base_end | integer | 608675 |
| ./entries/485/base_insns | integer | 9 |
| ./entries/485/target_insns | integer | 9 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.06 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/486 | object | 17 |
| ./entries/486/name | string | malloc |
| ./entries/486/start | integer | 1210704 |
| ./entries/486/end | integer | 1210920 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.20 |
| ./entries/486/method | string | exact |
| ./entries/486/quality | integer | 1 |
| ./entries/486/exact | boolean | true |
| ./entries/486/base_start | integer | 608684 |
| ./entries/486/base_end | integer | 608900 |
| ./entries/486/base_insns | integer | 74 |
| ./entries/486/target_insns | integer | 74 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string |  |
| ./entries/486/origin_version | string | 2.06 |
| ./entries/486/match | string | exact |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/487 | object | 17 |
| ./entries/487/name | string | morecore |
| ./entries/487/start | integer | 1210924 |
| ./entries/487/end | integer | 1211025 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.20 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 608904 |
| ./entries/487/base_end | integer | 609005 |
| ./entries/487/base_insns | integer | 43 |
| ./entries/487/target_insns | integer | 43 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.06 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/488 | object | 17 |
| ./entries/488/name | string | free |
| ./entries/488/start | integer | 1211028 |
| ./entries/488/end | integer | 1211073 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.20 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 609008 |
| ./entries/488/base_end | integer | 609053 |
| ./entries/488/base_insns | integer | 16 |
| ./entries/488/target_insns | integer | 16 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.06 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/489 | object | 17 |
| ./entries/489/name | string | realloc |
| ./entries/489/start | integer | 1211076 |
| ./entries/489/end | integer | 1211266 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.20 |
| ./entries/489/method | string | exact |
| ./entries/489/quality | integer | 1 |
| ./entries/489/exact | boolean | true |
| ./entries/489/base_start | integer | 609056 |
| ./entries/489/base_end | integer | 609246 |
| ./entries/489/base_insns | integer | 75 |
| ./entries/489/target_insns | integer | 75 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string |  |
| ./entries/489/origin_version | string | 2.06 |
| ./entries/489/match | string | exact |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/490 | object | 21 |
| ./entries/490/name | string | GetTranslationName_body |
| ./entries/490/start | integer | 1211280 |
| ./entries/490/end | integer | 1211316 |
| ./entries/490/kind | string | hidden-body |
| ./entries/490/source_version | string | 2.50 |
| ./entries/490/method | string | hidden-body audit |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | null |  |
| ./entries/490/target_insns | integer | 20 |
| ./entries/490/wrapper | string | GetTranslationName |
| ./entries/490/wrapper_names | array | 10 |
| ./entries/490/wrapper_names/0 | string | GetInvName |
| ./entries/490/wrapper_names/1 | string | GetTranslationName |
| ./entries/490/wrapper_names/2 | string | InterfaceElement |
| ./entries/490/wrapper_names/3 | string | ListBoxGetItemText |
| ./entries/490/wrapper_names/4 | string | MyLabel |
| ./entries/490/wrapper_names/5 | string | PushButton |
| ./entries/490/wrapper_names/6 | string | SaidUnknownWord |
| ./entries/490/wrapper_names/7 | string | additem |
| ./entries/490/wrapper_names/8 | string | quitdialog |
| ./entries/490/wrapper_names/9 | string | tzdir |
| ./entries/490/wrapper_ranges | array | 10 |
| ./entries/490/wrapper_ranges/0 | string | 54012-54120 |
| ./entries/490/wrapper_ranges/1 | string | 167296-167361 |
| ./entries/490/wrapper_ranges/2 | string | 172876-172994 |
| ./entries/490/wrapper_ranges/3 | string | 180748-180866 |
| ./entries/490/wrapper_ranges/4 | string | 251480-251572 |
| ./entries/490/wrapper_ranges/5 | string | 263536-263637 |
| ./entries/490/wrapper_ranges/6 | string | 263756-263851 |
| ./entries/490/wrapper_ranges/7 | string | 264016-264119 |
| ./entries/490/wrapper_ranges/8 | string | 266216-266326 |
| ./entries/490/wrapper_ranges/9 | string | 1229952-1230082 |
| ./entries/490/callee_address | integer | 1211280 |
| ./entries/490/instruction_count | integer | 20 |
| ./entries/490/instruction_count_norm | integer | 20 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string | internal callee body of wrapper GetTranslationName (54012-54120, 167296-167361, 172876-172994, 180748-180866, 251480-251572, 263536-263637, 263756-263851, 264016-264119, 266216-266326, 1229952-1230082); callee address 1211280 (0x127b90); 20 instructions (20 normalised); no COFF export - the wrapper is the export; shared helper called by 10 wrapper ranges: GetInvName, GetTranslationName, InterfaceElement, ListBoxGetItemText, MyLabel, PushButton, SaidUnknownWord, additem, quitdialog, tzdir |
| ./entries/490/origin_version | string | 2.50 |
| ./entries/490/match | string | hidden-body |
| ./entries/490/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/490/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/491 | object | 17 |
| ./entries/491/name | string | StrComp |
| ./entries/491/start | integer | 1211328 |
| ./entries/491/end | integer | 1211367 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.20 |
| ./entries/491/method | string | export-anchor-exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 608616 |
| ./entries/491/base_end | integer | 608655 |
| ./entries/491/base_insns | integer | 22 |
| ./entries/491/target_insns | integer | 22 |
| ./entries/491/export_name_of_target | string | StrComp |
| ./entries/491/note | string | base export StrComp -> target 0x127bc0; end by next-prologue+last-ret |
| ./entries/491/origin_version | string | 2.07 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/492 | object | 17 |
| ./entries/492/name | string | strcmp |
| ./entries/492/start | integer | 1211328 |
| ./entries/492/end | integer | 1211367 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.20 |
| ./entries/492/method | string | export-anchor-exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 608616 |
| ./entries/492/base_end | integer | 608655 |
| ./entries/492/base_insns | integer | 22 |
| ./entries/492/target_insns | integer | 22 |
| ./entries/492/export_name_of_target | string | StrComp |
| ./entries/492/note | string | base export StrComp -> target 0x127bc0; end by next-prologue+last-ret |
| ./entries/492/origin_version | string | 2.06 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/493 | object | 17 |
| ./entries/493/name | string | StrLen |
| ./entries/493/start | integer | 1211376 |
| ./entries/493/end | integer | 1211409 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.20 |
| ./entries/493/method | string | export-anchor-exact |
| ./entries/493/quality | integer | 1 |
| ./entries/493/exact | boolean | true |
| ./entries/493/base_start | integer | 609248 |
| ./entries/493/base_end | integer | 609281 |
| ./entries/493/base_insns | integer | 20 |
| ./entries/493/target_insns | integer | 20 |
| ./entries/493/export_name_of_target | string | StrLen |
| ./entries/493/note | string | base export StrLen -> target 0x127bf0; end by next-prologue+last-ret |
| ./entries/493/origin_version | string | 2.07 |
| ./entries/493/match | string | exact |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/494 | object | 17 |
| ./entries/494/name | string | strlen |
| ./entries/494/start | integer | 1211376 |
| ./entries/494/end | integer | 1211409 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.20 |
| ./entries/494/method | string | export-anchor-exact |
| ./entries/494/quality | integer | 1 |
| ./entries/494/exact | boolean | true |
| ./entries/494/base_start | integer | 609248 |
| ./entries/494/base_end | integer | 609281 |
| ./entries/494/base_insns | integer | 20 |
| ./entries/494/target_insns | integer | 20 |
| ./entries/494/export_name_of_target | string | StrLen |
| ./entries/494/note | string | base export StrLen -> target 0x127bf0; end by next-prologue+last-ret |
| ./entries/494/origin_version | string | 2.06 |
| ./entries/494/match | string | exact |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/495 | object | 17 |
| ./entries/495/name | string | vsprintf |
| ./entries/495/start | integer | 1211424 |
| ./entries/495/end | integer | 1211478 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.20 |
| ./entries/495/method | string | exact |
| ./entries/495/quality | integer | 1 |
| ./entries/495/exact | boolean | true |
| ./entries/495/base_start | integer | 609284 |
| ./entries/495/base_end | integer | 609338 |
| ./entries/495/base_insns | integer | 20 |
| ./entries/495/target_insns | integer | 20 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string |  |
| ./entries/495/origin_version | string | 2.06 |
| ./entries/495/match | string | exact |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/496 | object | 17 |
| ./entries/496/name | string | calloc |
| ./entries/496/start | integer | 1211488 |
| ./entries/496/end | integer | 1211532 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.20 |
| ./entries/496/method | string | exact |
| ./entries/496/quality | integer | 1 |
| ./entries/496/exact | boolean | true |
| ./entries/496/base_start | integer | 615284 |
| ./entries/496/base_end | integer | 615328 |
| ./entries/496/base_insns | integer | 22 |
| ./entries/496/target_insns | integer | 22 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string |  |
| ./entries/496/origin_version | string | 2.06 |
| ./entries/496/match | string | exact |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/497 | object | 17 |
| ./entries/497/name | string | ftell |
| ./entries/497/start | integer | 1211536 |
| ./entries/497/end | integer | 1211630 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.20 |
| ./entries/497/method | string | exact |
| ./entries/497/quality | integer | 1 |
| ./entries/497/exact | boolean | true |
| ./entries/497/base_start | integer | 609780 |
| ./entries/497/base_end | integer | 609874 |
| ./entries/497/base_insns | integer | 39 |
| ./entries/497/target_insns | integer | 39 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string |  |
| ./entries/497/origin_version | string | 2.06 |
| ./entries/497/match | string | exact |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/498 | object | 17 |
| ./entries/498/name | string | puttext |
| ./entries/498/start | integer | 1211632 |
| ./entries/498/end | integer | 1211746 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.20 |
| ./entries/498/method | string | exact |
| ./entries/498/quality | integer | 1 |
| ./entries/498/exact | boolean | true |
| ./entries/498/base_start | integer | 610672 |
| ./entries/498/base_end | integer | 610786 |
| ./entries/498/base_insns | integer | 46 |
| ./entries/498/target_insns | integer | 46 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string |  |
| ./entries/498/origin_version | string | 2.06 |
| ./entries/498/match | string | exact |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/499 | object | 17 |
| ./entries/499/name | string | gettext |
| ./entries/499/start | integer | 1211748 |
| ./entries/499/end | integer | 1211862 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.20 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 610788 |
| ./entries/499/base_end | integer | 610902 |
| ./entries/499/base_insns | integer | 46 |
| ./entries/499/target_insns | integer | 46 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.06 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/500 | object | 17 |
| ./entries/500/name | string | gotoxy |
| ./entries/500/start | integer | 1211864 |
| ./entries/500/end | integer | 1211924 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.20 |
| ./entries/500/method | string | exact |
| ./entries/500/quality | integer | 1 |
| ./entries/500/exact | boolean | true |
| ./entries/500/base_start | integer | 610904 |
| ./entries/500/base_end | integer | 610964 |
| ./entries/500/base_insns | integer | 21 |
| ./entries/500/target_insns | integer | 21 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string |  |
| ./entries/500/origin_version | string | 2.06 |
| ./entries/500/match | string | exact |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/501 | object | 17 |
| ./entries/501/name | string | wherex |
| ./entries/501/start | integer | 1211928 |
| ./entries/501/end | integer | 1211965 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.20 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 610968 |
| ./entries/501/base_end | integer | 611005 |
| ./entries/501/base_insns | integer | 15 |
| ./entries/501/target_insns | integer | 15 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.06 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/502 | object | 17 |
| ./entries/502/name | string | textcolor |
| ./entries/502/start | integer | 1212192 |
| ./entries/502/end | integer | 1212224 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.20 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 611232 |
| ./entries/502/base_end | integer | 611264 |
| ./entries/502/base_insns | integer | 11 |
| ./entries/502/target_insns | integer | 11 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.06 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/503 | object | 17 |
| ./entries/503/name | string | textbackground |
| ./entries/503/start | integer | 1212228 |
| ./entries/503/end | integer | 1212263 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.20 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 611268 |
| ./entries/503/base_end | integer | 611303 |
| ./entries/503/base_insns | integer | 12 |
| ./entries/503/target_insns | integer | 12 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.06 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/504 | object | 17 |
| ./entries/504/name | string | _setcursortype |
| ./entries/504/start | integer | 1212344 |
| ./entries/504/end | integer | 1212392 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.20 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 611384 |
| ./entries/504/base_end | integer | 611432 |
| ./entries/504/base_insns | integer | 20 |
| ./entries/504/target_insns | integer | 20 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.06 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/505 | object | 17 |
| ./entries/505/name | string | setcursor |
| ./entries/505/start | integer | 1212396 |
| ./entries/505/end | integer | 1212425 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.20 |
| ./entries/505/method | string | exact |
| ./entries/505/quality | integer | 1 |
| ./entries/505/exact | boolean | true |
| ./entries/505/base_start | integer | 611436 |
| ./entries/505/base_end | integer | 611465 |
| ./entries/505/base_insns | integer | 12 |
| ./entries/505/target_insns | integer | 12 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string |  |
| ./entries/505/origin_version | string | 2.06 |
| ./entries/505/match | string | exact |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/506 | object | 17 |
| ./entries/506/name | string | fillrow |
| ./entries/506/start | integer | 1212572 |
| ./entries/506/end | integer | 1212673 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.20 |
| ./entries/506/method | string | exact |
| ./entries/506/quality | integer | 1 |
| ./entries/506/exact | boolean | true |
| ./entries/506/base_start | integer | 611612 |
| ./entries/506/base_end | integer | 611713 |
| ./entries/506/base_insns | integer | 42 |
| ./entries/506/target_insns | integer | 42 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string |  |
| ./entries/506/origin_version | string | 2.06 |
| ./entries/506/match | string | exact |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/507 | object | 17 |
| ./entries/507/name | string | clrscr |
| ./entries/507/start | integer | 1212676 |
| ./entries/507/end | integer | 1212860 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.20 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 611716 |
| ./entries/507/base_end | integer | 611900 |
| ./entries/507/base_insns | integer | 58 |
| ./entries/507/target_insns | integer | 58 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.06 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/508 | object | 17 |
| ./entries/508/name | string | putch |
| ./entries/508/start | integer | 1212864 |
| ./entries/508/end | integer | 1213139 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.20 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 611904 |
| ./entries/508/base_end | integer | 612179 |
| ./entries/508/base_insns | integer | 89 |
| ./entries/508/target_insns | integer | 89 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.06 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/509 | object | 17 |
| ./entries/509/name | string | getche |
| ./entries/509/start | integer | 1213140 |
| ./entries/509/end | integer | 1213174 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.20 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 612180 |
| ./entries/509/base_end | integer | 612214 |
| ./entries/509/base_insns | integer | 13 |
| ./entries/509/target_insns | integer | 13 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.06 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/510 | object | 17 |
| ./entries/510/name | string | getch |
| ./entries/510/start | integer | 1213176 |
| ./entries/510/end | integer | 1213230 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.20 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 612216 |
| ./entries/510/base_end | integer | 612270 |
| ./entries/510/base_insns | integer | 17 |
| ./entries/510/target_insns | integer | 17 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.06 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/511 | object | 17 |
| ./entries/511/name | string | ungetch |
| ./entries/511/start | integer | 1213232 |
| ./entries/511/end | integer | 1213270 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.20 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 612272 |
| ./entries/511/base_end | integer | 612310 |
| ./entries/511/base_insns | integer | 12 |
| ./entries/511/target_insns | integer | 12 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.06 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/512 | object | 17 |
| ./entries/512/name | string | _conio_kbhit |
| ./entries/512/start | integer | 1213272 |
| ./entries/512/end | integer | 1213298 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.20 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 612312 |
| ./entries/512/base_end | integer | 612338 |
| ./entries/512/base_insns | integer | 11 |
| ./entries/512/target_insns | integer | 11 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.06 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/513 | object | 17 |
| ./entries/513/name | string | run_setup |
| ./entries/513/start | integer | 1213300 |
| ./entries/513/end | integer | 1213309 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.20 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 612340 |
| ./entries/513/base_end | integer | 612349 |
| ./entries/513/base_insns | integer | 5 |
| ./entries/513/target_insns | integer | 5 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.06 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/514 | object | 17 |
| ./entries/514/name | string | delline |
| ./entries/514/start | integer | 1213500 |
| ./entries/514/end | integer | 1213687 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.20 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 612540 |
| ./entries/514/base_end | integer | 612727 |
| ./entries/514/base_insns | integer | 66 |
| ./entries/514/target_insns | integer | 66 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.06 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/515 | object | 17 |
| ./entries/515/name | string | cputs |
| ./entries/515/start | integer | 1213784 |
| ./entries/515/end | integer | 1214241 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.20 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 612824 |
| ./entries/515/base_end | integer | 613281 |
| ./entries/515/base_insns | integer | 141 |
| ./entries/515/target_insns | integer | 141 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.06 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/516 | object | 17 |
| ./entries/516/name | string | cprintf |
| ./entries/516/start | integer | 1214244 |
| ./entries/516/end | integer | 1214293 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.20 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 613284 |
| ./entries/516/base_end | integer | 613333 |
| ./entries/516/base_insns | integer | 20 |
| ./entries/516/target_insns | integer | 20 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.06 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/517 | object | 17 |
| ./entries/517/name | string | _gettextinfo |
| ./entries/517/start | integer | 1214572 |
| ./entries/517/end | integer | 1214674 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.20 |
| ./entries/517/method | string | exact |
| ./entries/517/quality | integer | 1 |
| ./entries/517/exact | boolean | true |
| ./entries/517/base_start | integer | 613612 |
| ./entries/517/base_end | integer | 613714 |
| ./entries/517/base_insns | integer | 34 |
| ./entries/517/target_insns | integer | 34 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string |  |
| ./entries/517/origin_version | string | 2.06 |
| ./entries/517/match | string | exact |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/518 | object | 17 |
| ./entries/518/name | string | gettextinfo |
| ./entries/518/start | integer | 1214676 |
| ./entries/518/end | integer | 1214717 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.20 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 613716 |
| ./entries/518/base_end | integer | 613757 |
| ./entries/518/base_insns | integer | 13 |
| ./entries/518/target_insns | integer | 13 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.06 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/519 | object | 17 |
| ./entries/519/name | string | getvideomode |
| ./entries/519/start | integer | 1214720 |
| ./entries/519/end | integer | 1214757 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.20 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 613760 |
| ./entries/519/base_end | integer | 613797 |
| ./entries/519/base_insns | integer | 15 |
| ./entries/519/target_insns | integer | 15 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.06 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/520 | object | 17 |
| ./entries/520/name | string | bell |
| ./entries/520/start | integer | 1214760 |
| ./entries/520/end | integer | 1214786 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.20 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 613800 |
| ./entries/520/base_end | integer | 613826 |
| ./entries/520/base_insns | integer | 11 |
| ./entries/520/target_insns | integer | 11 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.06 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/521 | object | 17 |
| ./entries/521/name | string | get_screenattrib |
| ./entries/521/start | integer | 1214788 |
| ./entries/521/end | integer | 1214820 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.20 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 613828 |
| ./entries/521/base_end | integer | 613860 |
| ./entries/521/base_insns | integer | 13 |
| ./entries/521/target_insns | integer | 13 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.06 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/522 | object | 21 |
| ./entries/522/name | string | gppconio_init_body |
| ./entries/522/start | integer | 1214824 |
| ./entries/522/end | integer | 1215011 |
| ./entries/522/kind | string | hidden-body |
| ./entries/522/source_version | string | 2.50 |
| ./entries/522/method | string | hidden-body audit |
| ./entries/522/quality | integer | 1 |
| ./entries/522/exact | null |  |
| ./entries/522/target_insns | integer | 53 |
| ./entries/522/wrapper | string | gppconio_init |
| ./entries/522/wrapper_names | array | 1 |
| ./entries/522/wrapper_names/0 | string | gppconio_init |
| ./entries/522/wrapper_ranges | array | 1 |
| ./entries/522/wrapper_ranges/0 | string | 1215892-1216023 |
| ./entries/522/callee_address | integer | 1214824 |
| ./entries/522/instruction_count | integer | 53 |
| ./entries/522/instruction_count_norm | integer | 53 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string | internal callee body of wrapper gppconio_init (1215892-1216023); callee address 1214824 (0x128968); 53 instructions (53 normalised); no COFF export - the wrapper is the export |
| ./entries/522/origin_version | string | 2.50 |
| ./entries/522/match | string | hidden-body |
| ./entries/522/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/522/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/523 | object | 17 |
| ./entries/523/name | string | set_scan_lines_and_font |
| ./entries/523/start | integer | 1215012 |
| ./entries/523/end | integer | 1215104 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.20 |
| ./entries/523/method | string | exact |
| ./entries/523/quality | integer | 1 |
| ./entries/523/exact | boolean | true |
| ./entries/523/base_start | integer | 614052 |
| ./entries/523/base_end | integer | 614144 |
| ./entries/523/base_insns | integer | 31 |
| ./entries/523/target_insns | integer | 31 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string |  |
| ./entries/523/origin_version | string | 2.06 |
| ./entries/523/match | string | exact |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/524 | object | 17 |
| ./entries/524/name | string | maybe_create_8x10_font |
| ./entries/524/start | integer | 1215108 |
| ./entries/524/end | integer | 1215317 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.20 |
| ./entries/524/method | string | exact |
| ./entries/524/quality | integer | 1 |
| ./entries/524/exact | boolean | true |
| ./entries/524/base_start | integer | 614148 |
| ./entries/524/base_end | integer | 614357 |
| ./entries/524/base_insns | integer | 67 |
| ./entries/524/target_insns | integer | 67 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string |  |
| ./entries/524/origin_version | string | 2.06 |
| ./entries/524/match | string | exact |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/525 | object | 17 |
| ./entries/525/name | string | load_8x10_font |
| ./entries/525/start | integer | 1215320 |
| ./entries/525/end | integer | 1215389 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.20 |
| ./entries/525/method | string | fuzzy |
| ./entries/525/quality | number | 0.95 |
| ./entries/525/exact | boolean | false |
| ./entries/525/base_start | integer | 614360 |
| ./entries/525/base_end | integer | 614429 |
| ./entries/525/base_insns | integer | 20 |
| ./entries/525/target_insns | integer | 20 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/525/origin_version | string | 2.06 |
| ./entries/525/match | string | fuzzy |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/526 | object | 17 |
| ./entries/526/name | string | set_scan_lines_and_8x10_font |
| ./entries/526/start | integer | 1215392 |
| ./entries/526/end | integer | 1215467 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.20 |
| ./entries/526/method | string | exact |
| ./entries/526/quality | integer | 1 |
| ./entries/526/exact | boolean | true |
| ./entries/526/base_start | integer | 614432 |
| ./entries/526/base_end | integer | 614507 |
| ./entries/526/base_insns | integer | 25 |
| ./entries/526/target_insns | integer | 25 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string |  |
| ./entries/526/origin_version | string | 2.06 |
| ./entries/526/match | string | exact |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/527 | object | 17 |
| ./entries/527/name | string | gppconio_init |
| ./entries/527/start | integer | 1215892 |
| ./entries/527/end | integer | 1216023 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.20 |
| ./entries/527/method | string | fuzzy |
| ./entries/527/quality | number | 0.9286 |
| ./entries/527/exact | boolean | false |
| ./entries/527/base_start | integer | 614932 |
| ./entries/527/base_end | integer | 615063 |
| ./entries/527/base_insns | integer | 28 |
| ./entries/527/target_insns | integer | 28 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string | best similarity over ret-bounded windows at function starts (margin 0.75) |
| ./entries/527/origin_version | string | 2.06 |
| ./entries/527/match | string | fuzzy |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/528 | object | 21 |
| ./entries/528/name | string | fputstring_body |
| ./entries/528/start | integer | 1216032 |
| ./entries/528/end | integer | 1216158 |
| ./entries/528/kind | string | hidden-body |
| ./entries/528/source_version | string | 2.50 |
| ./entries/528/method | string | hidden-body audit |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | null |  |
| ./entries/528/target_insns | integer | 55 |
| ./entries/528/wrapper | string | fputstring |
| ./entries/528/wrapper_names | array | 4 |
| ./entries/528/wrapper_names/0 | string | FileWriteInt |
| ./entries/528/wrapper_names/1 | string | FileWriteRawLine |
| ./entries/528/wrapper_names/2 | string | fputstring |
| ./entries/528/wrapper_names/3 | string | myputc |
| ./entries/528/wrapper_ranges | array | 4 |
| ./entries/528/wrapper_ranges/0 | string | 15400-15475 |
| ./entries/528/wrapper_ranges/1 | string | 169204-169286 |
| ./entries/528/wrapper_ranges/2 | string | 169668-169719 |
| ./entries/528/wrapper_ranges/3 | string | 318196-318285 |
| ./entries/528/callee_address | integer | 1216032 |
| ./entries/528/instruction_count | integer | 55 |
| ./entries/528/instruction_count_norm | integer | 55 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string | internal callee body of wrapper fputstring (15400-15475, 169204-169286, 169668-169719, 318196-318285); callee address 1216032 (0x128e20); 55 instructions (55 normalised); no COFF export - the wrapper is the export; shared helper called by 4 wrapper ranges: FileWriteInt, FileWriteRawLine, fputstring, myputc |
| ./entries/528/origin_version | string | 2.50 |
| ./entries/528/match | string | hidden-body |
| ./entries/528/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/528/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/529 | object | 17 |
| ./entries/529/name | string | fopen |
| ./entries/529/start | integer | 1216160 |
| ./entries/529/end | integer | 1216470 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.20 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 609468 |
| ./entries/529/base_end | integer | 609778 |
| ./entries/529/base_insns | integer | 111 |
| ./entries/529/target_insns | integer | 111 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.06 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/530 | object | 21 |
| ./entries/530/name | string | fgetstring_body |
| ./entries/530/start | integer | 1216480 |
| ./entries/530/end | integer | 1216596 |
| ./entries/530/kind | string | hidden-body |
| ./entries/530/source_version | string | 2.50 |
| ./entries/530/method | string | hidden-body audit |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | null |  |
| ./entries/530/target_insns | integer | 50 |
| ./entries/530/wrapper | string | fgetstring |
| ./entries/530/wrapper_names | array | 4 |
| ./entries/530/wrapper_names/0 | string | FileReadInt |
| ./entries/530/wrapper_names/1 | string | FileReadRawChar |
| ./entries/530/wrapper_names/2 | string | INIreadchar |
| ./entries/530/wrapper_names/3 | string | fgetstring |
| ./entries/530/wrapper_ranges | array | 4 |
| ./entries/530/wrapper_ranges/0 | string | 15476-15557 |
| ./entries/530/wrapper_ranges/1 | string | 32132-32161 |
| ./entries/530/wrapper_ranges/2 | string | 169776-169877 |
| ./entries/530/wrapper_ranges/3 | string | 169896-169965 |
| ./entries/530/callee_address | integer | 1216480 |
| ./entries/530/instruction_count | integer | 50 |
| ./entries/530/instruction_count_norm | integer | 50 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string | internal callee body of wrapper fgetstring (15476-15557, 32132-32161, 169776-169877, 169896-169965); callee address 1216480 (0x128fe0); 50 instructions (50 normalised); no COFF export - the wrapper is the export; shared helper called by 4 wrapper ranges: FileReadInt, FileReadRawChar, INIreadchar, fgetstring |
| ./entries/530/origin_version | string | 2.50 |
| ./entries/530/match | string | hidden-body |
| ./entries/530/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/530/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/531 | object | 17 |
| ./entries/531/name | string | ferror |
| ./entries/531/start | integer | 1216608 |
| ./entries/531/end | integer | 1216623 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.20 |
| ./entries/531/method | string | exact |
| ./entries/531/quality | integer | 1 |
| ./entries/531/exact | boolean | true |
| ./entries/531/base_start | integer | 609996 |
| ./entries/531/base_end | integer | 610011 |
| ./entries/531/base_insns | integer | 7 |
| ./entries/531/target_insns | integer | 7 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string |  |
| ./entries/531/origin_version | string | 2.06 |
| ./entries/531/match | string | exact |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/532 | object | 12 |
| ./entries/532/name | string | StrCaseComp |
| ./entries/532/start | integer | 1216624 |
| ./entries/532/end | integer | 1216624 |
| ./entries/532/kind | string | export-boundary |
| ./entries/532/source_version | string | 2.50 |
| ./entries/532/method | string | export-boundary |
| ./entries/532/quality | null |  |
| ./entries/532/exact | null |  |
| ./entries/532/note | string | registered export address; end by next-prologue+last-insn(no-ret) |
| ./entries/532/origin_version | string | 2.50 |
| ./entries/532/match | string | export |
| ./entries/532/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/533 | object | 17 |
| ./entries/533/name | string | putw |
| ./entries/533/start | integer | 1216640 |
| ./entries/533/end | integer | 1216693 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.20 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 610012 |
| ./entries/533/base_end | integer | 610065 |
| ./entries/533/base_insns | integer | 26 |
| ./entries/533/target_insns | integer | 26 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.06 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/534 | object | 17 |
| ./entries/534/name | string | getw |
| ./entries/534/start | integer | 1216704 |
| ./entries/534/end | integer | 1216764 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.20 |
| ./entries/534/method | string | exact |
| ./entries/534/quality | integer | 1 |
| ./entries/534/exact | boolean | true |
| ./entries/534/base_start | integer | 610104 |
| ./entries/534/base_end | integer | 610164 |
| ./entries/534/base_insns | integer | 28 |
| ./entries/534/target_insns | integer | 28 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string |  |
| ./entries/534/origin_version | string | 2.06 |
| ./entries/534/match | string | exact |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/535 | object | 17 |
| ./entries/535/name | string | memset |
| ./entries/535/start | integer | 1216784 |
| ./entries/535/end | integer | 1216844 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.20 |
| ./entries/535/method | string | exact |
| ./entries/535/quality | integer | 1 |
| ./entries/535/exact | boolean | true |
| ./entries/535/base_start | integer | 610168 |
| ./entries/535/base_end | integer | 610228 |
| ./entries/535/base_insns | integer | 28 |
| ./entries/535/target_insns | integer | 28 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string |  |
| ./entries/535/origin_version | string | 2.06 |
| ./entries/535/match | string | exact |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/536 | object | 17 |
| ./entries/536/name | string | sprintf |
| ./entries/536/start | integer | 1216848 |
| ./entries/536/end | integer | 1216901 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.20 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 610232 |
| ./entries/536/base_end | integer | 610285 |
| ./entries/536/base_insns | integer | 19 |
| ./entries/536/target_insns | integer | 19 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.06 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/537 | object | 17 |
| ./entries/537/name | string | printf |
| ./entries/537/start | integer | 1216912 |
| ./entries/537/end | integer | 1216951 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.20 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 610328 |
| ./entries/537/base_end | integer | 610367 |
| ./entries/537/base_insns | integer | 14 |
| ./entries/537/target_insns | integer | 14 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.06 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/538 | object | 17 |
| ./entries/538/name | string | exit |
| ./entries/538/start | integer | 1216960 |
| ./entries/538/end | integer | 1217058 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.20 |
| ./entries/538/method | string | fuzzy |
| ./entries/538/quality | number | 0.9722 |
| ./entries/538/exact | boolean | false |
| ./entries/538/base_start | integer | 610368 |
| ./entries/538/base_end | integer | 610466 |
| ./entries/538/base_insns | integer | 36 |
| ./entries/538/target_insns | integer | 36 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/538/origin_version | string | 2.06 |
| ./entries/538/match | string | fuzzy |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/539 | object | 21 |
| ./entries/539/name | string | StrToUpperCase_body |
| ./entries/539/start | integer | 1217072 |
| ./entries/539/end | integer | 1217108 |
| ./entries/539/kind | string | hidden-body |
| ./entries/539/source_version | string | 2.50 |
| ./entries/539/method | string | hidden-body audit |
| ./entries/539/quality | integer | 1 |
| ./entries/539/exact | null |  |
| ./entries/539/target_insns | integer | 15 |
| ./entries/539/wrapper | string | StrToUpperCase |
| ./entries/539/wrapper_names | array | 1 |
| ./entries/539/wrapper_names/0 | string | StrToUpperCase |
| ./entries/539/wrapper_ranges | array | 1 |
| ./entries/539/wrapper_ranges/0 | string | 190224-190274 |
| ./entries/539/callee_address | integer | 1217072 |
| ./entries/539/instruction_count | integer | 18 |
| ./entries/539/instruction_count_norm | integer | 15 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string | internal callee body of wrapper StrToUpperCase (190224-190274); callee address 1217072 (0x129230); 18 instructions (15 normalised); no COFF export - the wrapper is the export |
| ./entries/539/origin_version | string | 2.50 |
| ./entries/539/match | string | hidden-body |
| ./entries/539/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/539/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/540 | object | 21 |
| ./entries/540/name | string | INIreadint_body |
| ./entries/540/start | integer | 1217120 |
| ./entries/540/end | integer | 1217136 |
| ./entries/540/kind | string | hidden-body |
| ./entries/540/source_version | string | 2.50 |
| ./entries/540/method | string | hidden-body audit |
| ./entries/540/quality | integer | 1 |
| ./entries/540/exact | null |  |
| ./entries/540/target_insns | integer | 8 |
| ./entries/540/wrapper | string | INIreadint |
| ./entries/540/wrapper_names | array | 2 |
| ./entries/540/wrapper_names/0 | string | INIreadint |
| ./entries/540/wrapper_names/1 | string | StringToInt |
| ./entries/540/wrapper_ranges | array | 2 |
| ./entries/540/wrapper_ranges/0 | string | 33324-33409 |
| ./entries/540/wrapper_ranges/1 | string | 152136-152161 |
| ./entries/540/callee_address | integer | 1217120 |
| ./entries/540/instruction_count | integer | 8 |
| ./entries/540/instruction_count_norm | integer | 8 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string | internal callee body of wrapper INIreadint (33324-33409, 152136-152161); callee address 1217120 (0x129260); 8 instructions (8 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: INIreadint, StringToInt |
| ./entries/540/origin_version | string | 2.50 |
| ./entries/540/match | string | hidden-body |
| ./entries/540/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/540/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/541 | object | 17 |
| ./entries/541/name | string | fprintf |
| ./entries/541/start | integer | 1217152 |
| ./entries/541/end | integer | 1217281 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.20 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 610540 |
| ./entries/541/base_end | integer | 610669 |
| ./entries/541/base_insns | integer | 43 |
| ./entries/541/target_insns | integer | 43 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.06 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/542 | object | 17 |
| ./entries/542/name | string | strnicmp |
| ./entries/542/start | integer | 1217312 |
| ./entries/542/end | integer | 1217398 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.20 |
| ./entries/542/method | string | exact |
| ./entries/542/quality | integer | 1 |
| ./entries/542/exact | boolean | true |
| ./entries/542/base_start | integer | 615652 |
| ./entries/542/base_end | integer | 615738 |
| ./entries/542/base_insns | integer | 35 |
| ./entries/542/target_insns | integer | 35 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string |  |
| ./entries/542/origin_version | string | 2.06 |
| ./entries/542/match | string | exact |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/543 | object | 17 |
| ./entries/543/name | string | rand |
| ./entries/543/start | integer | 1217424 |
| ./entries/543/end | integer | 1217539 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.20 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 615080 |
| ./entries/543/base_end | integer | 615195 |
| ./entries/543/base_insns | integer | 38 |
| ./entries/543/target_insns | integer | 38 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.06 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/544 | object | 17 |
| ./entries/544/name | string | srand |
| ./entries/544/start | integer | 1217540 |
| ./entries/544/end | integer | 1217561 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.20 |
| ./entries/544/method | string | exact |
| ./entries/544/quality | integer | 1 |
| ./entries/544/exact | boolean | true |
| ./entries/544/base_start | integer | 615196 |
| ./entries/544/base_end | integer | 615217 |
| ./entries/544/base_insns | integer | 8 |
| ./entries/544/target_insns | integer | 8 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string |  |
| ./entries/544/origin_version | string | 2.06 |
| ./entries/544/match | string | exact |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/545 | object | 17 |
| ./entries/545/name | string | strcat |
| ./entries/545/start | integer | 1217568 |
| ./entries/545/end | integer | 1217612 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.20 |
| ./entries/545/method | string | exact |
| ./entries/545/quality | integer | 1 |
| ./entries/545/exact | boolean | true |
| ./entries/545/base_start | integer | 615220 |
| ./entries/545/base_end | integer | 615264 |
| ./entries/545/base_insns | integer | 26 |
| ./entries/545/target_insns | integer | 26 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string |  |
| ./entries/545/origin_version | string | 2.06 |
| ./entries/545/match | string | exact |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/546 | object | 17 |
| ./entries/546/name | string | strncpy |
| ./entries/546/start | integer | 1217712 |
| ./entries/546/end | integer | 1217771 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.20 |
| ./entries/546/method | string | exact |
| ./entries/546/quality | integer | 1 |
| ./entries/546/exact | boolean | true |
| ./entries/546/base_start | integer | 615332 |
| ./entries/546/base_end | integer | 615391 |
| ./entries/546/base_insns | integer | 37 |
| ./entries/546/target_insns | integer | 37 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string |  |
| ./entries/546/origin_version | string | 2.06 |
| ./entries/546/match | string | exact |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/547 | object | 17 |
| ./entries/547/name | string | strncmp |
| ./entries/547/start | integer | 1217776 |
| ./entries/547/end | integer | 1217835 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.20 |
| ./entries/547/method | string | exact |
| ./entries/547/quality | integer | 1 |
| ./entries/547/exact | boolean | true |
| ./entries/547/base_start | integer | 615392 |
| ./entries/547/base_end | integer | 615451 |
| ./entries/547/base_insns | integer | 33 |
| ./entries/547/target_insns | integer | 33 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string |  |
| ./entries/547/origin_version | string | 2.06 |
| ./entries/547/match | string | exact |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/548 | object | 17 |
| ./entries/548/name | string | strchr |
| ./entries/548/start | integer | 1217840 |
| ./entries/548/end | integer | 1217881 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.20 |
| ./entries/548/method | string | exact |
| ./entries/548/quality | integer | 1 |
| ./entries/548/exact | boolean | true |
| ./entries/548/base_start | integer | 617760 |
| ./entries/548/base_end | integer | 617801 |
| ./entries/548/base_insns | integer | 26 |
| ./entries/548/target_insns | integer | 26 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string |  |
| ./entries/548/origin_version | string | 2.06 |
| ./entries/548/match | string | exact |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/549 | object | 17 |
| ./entries/549/name | string | gettime |
| ./entries/549/start | integer | 1217888 |
| ./entries/549/end | integer | 1217940 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.20 |
| ./entries/549/method | string | exact |
| ./entries/549/quality | integer | 1 |
| ./entries/549/exact | boolean | true |
| ./entries/549/base_start | integer | 615452 |
| ./entries/549/base_end | integer | 615504 |
| ./entries/549/base_insns | integer | 21 |
| ./entries/549/target_insns | integer | 21 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string |  |
| ./entries/549/origin_version | string | 2.06 |
| ./entries/549/match | string | exact |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/550 | object | 21 |
| ./entries/550/name | string | StrToLowerCase_body |
| ./entries/550/start | integer | 1218016 |
| ./entries/550/end | integer | 1218052 |
| ./entries/550/kind | string | hidden-body |
| ./entries/550/source_version | string | 2.50 |
| ./entries/550/method | string | hidden-body audit |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | null |  |
| ./entries/550/target_insns | integer | 15 |
| ./entries/550/wrapper | string | StrToLowerCase |
| ./entries/550/wrapper_names | array | 1 |
| ./entries/550/wrapper_names/0 | string | StrToLowerCase |
| ./entries/550/wrapper_ranges | array | 1 |
| ./entries/550/wrapper_ranges/0 | string | 190172-190222 |
| ./entries/550/callee_address | integer | 1218016 |
| ./entries/550/instruction_count | integer | 18 |
| ./entries/550/instruction_count_norm | integer | 15 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string | internal callee body of wrapper StrToLowerCase (190172-190222); callee address 1218016 (0x1295e0); 18 instructions (15 normalised); no COFF export - the wrapper is the export |
| ./entries/550/origin_version | string | 2.50 |
| ./entries/550/match | string | hidden-body |
| ./entries/550/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/550/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/551 | object | 17 |
| ./entries/551/name | string | delay |
| ./entries/551/start | integer | 1218064 |
| ./entries/551/end | integer | 1218150 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.20 |
| ./entries/551/method | string | exact |
| ./entries/551/quality | integer | 1 |
| ./entries/551/exact | boolean | true |
| ./entries/551/base_start | integer | 615740 |
| ./entries/551/base_end | integer | 615826 |
| ./entries/551/base_insns | integer | 35 |
| ./entries/551/target_insns | integer | 35 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string |  |
| ./entries/551/origin_version | string | 2.06 |
| ./entries/551/match | string | exact |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/552 | object | 17 |
| ./entries/552/name | string | time |
| ./entries/552/start | integer | 1218160 |
| ./entries/552/end | integer | 1218208 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.20 |
| ./entries/552/method | string | exact |
| ./entries/552/quality | integer | 1 |
| ./entries/552/exact | boolean | true |
| ./entries/552/base_start | integer | 616000 |
| ./entries/552/base_end | integer | 616048 |
| ./entries/552/base_insns | integer | 21 |
| ./entries/552/target_insns | integer | 21 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string |  |
| ./entries/552/origin_version | string | 2.06 |
| ./entries/552/match | string | exact |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/553 | object | 17 |
| ./entries/553/name | string | _dos_getdiskfree |
| ./entries/553/start | integer | 1218224 |
| ./entries/553/end | integer | 1218338 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.20 |
| ./entries/553/method | string | exact |
| ./entries/553/quality | integer | 1 |
| ./entries/553/exact | boolean | true |
| ./entries/553/base_start | integer | 615828 |
| ./entries/553/base_end | integer | 615942 |
| ./entries/553/base_insns | integer | 33 |
| ./entries/553/target_insns | integer | 33 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string |  |
| ./entries/553/origin_version | string | 2.06 |
| ./entries/553/match | string | exact |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/554 | object | 17 |
| ./entries/554/name | string | strrchr |
| ./entries/554/start | integer | 1218352 |
| ./entries/554/end | integer | 1218389 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.20 |
| ./entries/554/method | string | exact |
| ./entries/554/quality | integer | 1 |
| ./entries/554/exact | boolean | true |
| ./entries/554/base_start | integer | 664004 |
| ./entries/554/base_end | integer | 664041 |
| ./entries/554/base_insns | integer | 19 |
| ./entries/554/target_insns | integer | 19 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string |  |
| ./entries/554/origin_version | string | 2.06 |
| ./entries/554/match | string | exact |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/555 | object | 17 |
| ./entries/555/name | string | itox |
| ./entries/555/start | integer | 1218400 |
| ./entries/555/end | integer | 1218474 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.20 |
| ./entries/555/method | string | exact |
| ./entries/555/quality | integer | 1 |
| ./entries/555/exact | boolean | true |
| ./entries/555/base_start | integer | 620760 |
| ./entries/555/base_end | integer | 620834 |
| ./entries/555/base_insns | integer | 34 |
| ./entries/555/target_insns | integer | 34 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string |  |
| ./entries/555/origin_version | string | 2.06 |
| ./entries/555/match | string | exact |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/556 | object | 17 |
| ./entries/556/name | string | show_call_frame |
| ./entries/556/start | integer | 1218684 |
| ./entries/556/end | integer | 1218834 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.20 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 621044 |
| ./entries/556/base_end | integer | 621194 |
| ./entries/556/base_insns | integer | 55 |
| ./entries/556/target_insns | integer | 55 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.06 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/557 | object | 17 |
| ./entries/557/name | string | dump_selector |
| ./entries/557/start | integer | 1219120 |
| ./entries/557/end | integer | 1219286 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.20 |
| ./entries/557/method | string | exact |
| ./entries/557/quality | integer | 1 |
| ./entries/557/exact | boolean | true |
| ./entries/557/base_start | integer | 621480 |
| ./entries/557/base_end | integer | 621646 |
| ./entries/557/base_insns | integer | 59 |
| ./entries/557/target_insns | integer | 59 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string |  |
| ./entries/557/origin_version | string | 2.06 |
| ./entries/557/match | string | exact |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/558 | object | 17 |
| ./entries/558/name | string | do_faulting_finish_message |
| ./entries/558/start | integer | 1219460 |
| ./entries/558/end | integer | 1220250 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.20 |
| ./entries/558/method | string | fuzzy |
| ./entries/558/quality | number | 0.9958 |
| ./entries/558/exact | boolean | false |
| ./entries/558/base_start | integer | 621820 |
| ./entries/558/base_end | integer | 622610 |
| ./entries/558/base_insns | integer | 236 |
| ./entries/558/target_insns | integer | 236 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/558/origin_version | string | 2.06 |
| ./entries/558/match | string | fuzzy |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/559 | object | 17 |
| ./entries/559/name | string | signal |
| ./entries/559/start | integer | 1220256 |
| ./entries/559/end | integer | 1220315 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.20 |
| ./entries/559/method | string | exact |
| ./entries/559/quality | integer | 1 |
| ./entries/559/exact | boolean | true |
| ./entries/559/base_start | integer | 622616 |
| ./entries/559/base_end | integer | 622675 |
| ./entries/559/base_insns | integer | 17 |
| ./entries/559/target_insns | integer | 17 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string |  |
| ./entries/559/origin_version | string | 2.06 |
| ./entries/559/match | string | exact |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/560 | object | 17 |
| ./entries/560/name | string | raise |
| ./entries/560/start | integer | 1220452 |
| ./entries/560/end | integer | 1220663 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.20 |
| ./entries/560/method | string | exact |
| ./entries/560/quality | integer | 1 |
| ./entries/560/exact | boolean | true |
| ./entries/560/base_start | integer | 622812 |
| ./entries/560/base_end | integer | 623023 |
| ./entries/560/base_insns | integer | 69 |
| ./entries/560/target_insns | integer | 69 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string |  |
| ./entries/560/origin_version | string | 2.06 |
| ./entries/560/match | string | exact |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/561 | object | 17 |
| ./entries/561/name | string | __djgpp_exception_toggle |
| ./entries/561/start | integer | 1220820 |
| ./entries/561/end | integer | 1221085 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.20 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 623180 |
| ./entries/561/base_end | integer | 623445 |
| ./entries/561/base_insns | integer | 77 |
| ./entries/561/target_insns | integer | 77 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.06 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/562 | object | 17 |
| ./entries/562/name | string | __djgpp_exception_setup |
| ./entries/562/start | integer | 1221088 |
| ./entries/562/end | integer | 1221385 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.20 |
| ./entries/562/method | string | exact |
| ./entries/562/quality | integer | 1 |
| ./entries/562/exact | boolean | true |
| ./entries/562/base_start | integer | 623448 |
| ./entries/562/base_end | integer | 623745 |
| ./entries/562/base_insns | integer | 69 |
| ./entries/562/target_insns | integer | 69 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string |  |
| ./entries/562/origin_version | string | 2.06 |
| ./entries/562/match | string | exact |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/563 | object | 17 |
| ./entries/563/name | string | __djgpp_set_ctrl_c |
| ./entries/563/start | integer | 1221388 |
| ./entries/563/end | integer | 1221435 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.20 |
| ./entries/563/method | string | exact |
| ./entries/563/quality | integer | 1 |
| ./entries/563/exact | boolean | true |
| ./entries/563/base_start | integer | 623748 |
| ./entries/563/base_end | integer | 623795 |
| ./entries/563/base_insns | integer | 17 |
| ./entries/563/target_insns | integer | 17 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string |  |
| ./entries/563/origin_version | string | 2.06 |
| ./entries/563/match | string | exact |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/564 | object | 17 |
| ./entries/564/name | string | _exit |
| ./entries/564/start | integer | 1221436 |
| ./entries/564/end | integer | 1221475 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.20 |
| ./entries/564/method | string | fuzzy |
| ./entries/564/quality | number | 0.9091 |
| ./entries/564/exact | boolean | false |
| ./entries/564/base_start | integer | 623796 |
| ./entries/564/base_end | integer | 623835 |
| ./entries/564/base_insns | integer | 11 |
| ./entries/564/target_insns | integer | 11 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string | best similarity over ret-bounded windows at function starts (margin 0.5455) |
| ./entries/564/origin_version | string | 2.06 |
| ./entries/564/match | string | fuzzy |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/565 | object | 17 |
| ./entries/565/name | string | _go32_dpmi_lock_data |
| ./entries/565/start | integer | 1221488 |
| ./entries/565/end | integer | 1221575 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.20 |
| ./entries/565/method | string | exact |
| ./entries/565/quality | integer | 1 |
| ./entries/565/exact | boolean | true |
| ./entries/565/base_start | integer | 616052 |
| ./entries/565/base_end | integer | 616139 |
| ./entries/565/base_insns | integer | 37 |
| ./entries/565/target_insns | integer | 37 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string |  |
| ./entries/565/origin_version | string | 2.06 |
| ./entries/565/match | string | exact |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/566 | object | 17 |
| ./entries/566/name | string | _go32_dpmi_lock_code |
| ./entries/566/start | integer | 1221576 |
| ./entries/566/end | integer | 1221663 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.20 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 616140 |
| ./entries/566/base_end | integer | 616227 |
| ./entries/566/base_insns | integer | 37 |
| ./entries/566/target_insns | integer | 37 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.06 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/567 | object | 17 |
| ./entries/567/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./entries/567/start | integer | 1221664 |
| ./entries/567/end | integer | 1222160 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.20 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 616228 |
| ./entries/567/base_end | integer | 616724 |
| ./entries/567/base_insns | integer | 154 |
| ./entries/567/target_insns | integer | 154 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.06 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/568 | object | 17 |
| ./entries/568/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./entries/568/start | integer | 1222184 |
| ./entries/568/end | integer | 1222604 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.20 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 616748 |
| ./entries/568/base_end | integer | 617168 |
| ./entries/568/base_insns | integer | 135 |
| ./entries/568/target_insns | integer | 135 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.06 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/569 | object | 17 |
| ./entries/569/name | string | __dpmi_int |
| ./entries/569/start | integer | 1222672 |
| ./entries/569/end | integer | 1222798 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.20 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 617616 |
| ./entries/569/base_end | integer | 617742 |
| ./entries/569/base_insns | integer | 37 |
| ./entries/569/target_insns | integer | 37 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.06 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/570 | object | 17 |
| ./entries/570/name | string | _get_volume_info |
| ./entries/570/start | integer | 1222832 |
| ./entries/570/end | integer | 1223259 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.20 |
| ./entries/570/method | string | fuzzy |
| ./entries/570/quality | number | 0.9931 |
| ./entries/570/exact | boolean | false |
| ./entries/570/base_start | integer | 617804 |
| ./entries/570/base_end | integer | 618231 |
| ./entries/570/base_insns | integer | 145 |
| ./entries/570/target_insns | integer | 145 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string | best similarity over ret-bounded windows at function starts (margin 0.8345) |
| ./entries/570/origin_version | string | 2.06 |
| ./entries/570/match | string | fuzzy |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/571 | object | 17 |
| ./entries/571/name | string | _use_lfn |
| ./entries/571/start | integer | 1223264 |
| ./entries/571/end | integer | 1223538 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.20 |
| ./entries/571/method | string | fuzzy |
| ./entries/571/quality | number | 0.9822 |
| ./entries/571/exact | boolean | false |
| ./entries/571/base_start | integer | 618236 |
| ./entries/571/base_end | integer | 618510 |
| ./entries/571/base_insns | integer | 83 |
| ./entries/571/target_insns | integer | 86 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string | best similarity over ret-bounded windows at function starts (margin 0.7413) |
| ./entries/571/origin_version | string | 2.06 |
| ./entries/571/match | string | fuzzy |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/572 | object | 17 |
| ./entries/572/name | string | memmove |
| ./entries/572/start | integer | 1223552 |
| ./entries/572/end | integer | 1223589 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.20 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 619488 |
| ./entries/572/base_end | integer | 619525 |
| ./entries/572/base_insns | integer | 23 |
| ./entries/572/target_insns | integer | 23 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.06 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/573 | object | 17 |
| ./entries/573/name | string | getenv |
| ./entries/573/start | integer | 1223600 |
| ./entries/573/end | integer | 1223690 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.20 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 617524 |
| ./entries/573/base_end | integer | 617614 |
| ./entries/573/base_insns | integer | 47 |
| ./entries/573/target_insns | integer | 47 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.06 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/574 | object | 17 |
| ./entries/574/name | string | strpbrk |
| ./entries/574/start | integer | 1223728 |
| ./entries/574/end | integer | 1223793 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.20 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 624492 |
| ./entries/574/base_end | integer | 624557 |
| ./entries/574/base_insns | integer | 38 |
| ./entries/574/target_insns | integer | 38 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.06 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/575 | object | 17 |
| ./entries/575/name | string | try |
| ./entries/575/start | integer | 1223840 |
| ./entries/575/end | integer | 1223972 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.20 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 619552 |
| ./entries/575/base_end | integer | 619684 |
| ./entries/575/base_insns | integer | 41 |
| ./entries/575/target_insns | integer | 41 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.06 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/576 | object | 17 |
| ./entries/576/name | string | tmpnam |
| ./entries/576/start | integer | 1223992 |
| ./entries/576/end | integer | 1224225 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.20 |
| ./entries/576/method | string | fuzzy |
| ./entries/576/quality | number | 0.9924 |
| ./entries/576/exact | boolean | false |
| ./entries/576/base_start | integer | 619704 |
| ./entries/576/base_end | integer | 619937 |
| ./entries/576/base_insns | integer | 65 |
| ./entries/576/target_insns | integer | 66 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string | best similarity over ret-bounded windows at function starts (margin 0.777) |
| ./entries/576/origin_version | string | 2.06 |
| ./entries/576/match | string | fuzzy |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/577 | object | 21 |
| ./entries/577/name | string | getw_body |
| ./entries/577/start | integer | 1224272 |
| ./entries/577/end | integer | 1224388 |
| ./entries/577/kind | string | hidden-body |
| ./entries/577/source_version | string | 2.50 |
| ./entries/577/method | string | hidden-body audit |
| ./entries/577/quality | integer | 1 |
| ./entries/577/exact | null |  |
| ./entries/577/target_insns | integer | 50 |
| ./entries/577/wrapper | string | getw |
| ./entries/577/wrapper_names | array | 1 |
| ./entries/577/wrapper_names/0 | string | getw |
| ./entries/577/wrapper_ranges | array | 1 |
| ./entries/577/wrapper_ranges/0 | string | 1216704-1216764 |
| ./entries/577/callee_address | integer | 1224272 |
| ./entries/577/instruction_count | integer | 50 |
| ./entries/577/instruction_count_norm | integer | 50 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string | internal callee body of wrapper getw (1216704-1216764); callee address 1224272 (0x12ae50); 50 instructions (50 normalised); no COFF export - the wrapper is the export |
| ./entries/577/origin_version | string | 2.50 |
| ./entries/577/match | string | hidden-body |
| ./entries/577/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/577/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/578 | object | 17 |
| ./entries/578/name | string | fputs |
| ./entries/578/start | integer | 1224448 |
| ./entries/578/end | integer | 1224727 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.20 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 660860 |
| ./entries/578/base_end | integer | 661139 |
| ./entries/578/base_insns | integer | 85 |
| ./entries/578/target_insns | integer | 85 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.06 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/579 | object | 17 |
| ./entries/579/name | string | fflush |
| ./entries/579/start | integer | 1224736 |
| ./entries/579/end | integer | 1224863 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.20 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 633080 |
| ./entries/579/base_end | integer | 633207 |
| ./entries/579/base_insns | integer | 53 |
| ./entries/579/target_insns | integer | 53 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.06 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/580 | object | 17 |
| ./entries/580/name | string | qst |
| ./entries/580/start | integer | 1224880 |
| ./entries/580/end | integer | 1225314 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.20 |
| ./entries/580/method | string | exact |
| ./entries/580/quality | integer | 1 |
| ./entries/580/exact | boolean | true |
| ./entries/580/base_start | integer | 677524 |
| ./entries/580/base_end | integer | 677958 |
| ./entries/580/base_insns | integer | 163 |
| ./entries/580/target_insns | integer | 163 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string |  |
| ./entries/580/origin_version | string | 2.06 |
| ./entries/580/match | string | exact |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/581 | object | 17 |
| ./entries/581/name | string | qsort |
| ./entries/581/start | integer | 1225316 |
| ./entries/581/end | integer | 1225607 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.20 |
| ./entries/581/method | string | exact |
| ./entries/581/quality | integer | 1 |
| ./entries/581/exact | boolean | true |
| ./entries/581/base_start | integer | 677960 |
| ./entries/581/base_end | integer | 678251 |
| ./entries/581/base_insns | integer | 110 |
| ./entries/581/target_insns | integer | 110 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string |  |
| ./entries/581/origin_version | string | 2.06 |
| ./entries/581/match | string | exact |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/582 | object | 17 |
| ./entries/582/name | string | fmod |
| ./entries/582/start | integer | 1225616 |
| ./entries/582/end | integer | 1225646 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.20 |
| ./entries/582/method | string | exact |
| ./entries/582/quality | integer | 1 |
| ./entries/582/exact | boolean | true |
| ./entries/582/base_start | integer | 624076 |
| ./entries/582/base_end | integer | 624106 |
| ./entries/582/base_insns | integer | 15 |
| ./entries/582/target_insns | integer | 15 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string |  |
| ./entries/582/origin_version | string | 2.06 |
| ./entries/582/match | string | exact |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/583 | object | 17 |
| ./entries/583/name | string | strtol |
| ./entries/583/start | integer | 1225872 |
| ./entries/583/end | integer | 1226253 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.20 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 624108 |
| ./entries/583/base_end | integer | 624489 |
| ./entries/583/base_insns | integer | 132 |
| ./entries/583/target_insns | integer | 132 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.06 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/584 | object | 17 |
| ./entries/584/name | string | strtod |
| ./entries/584/start | integer | 1226280 |
| ./entries/584/end | integer | 1226667 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.20 |
| ./entries/584/method | string | exact |
| ./entries/584/quality | integer | 1 |
| ./entries/584/exact | boolean | true |
| ./entries/584/base_start | integer | 653712 |
| ./entries/584/base_end | integer | 654099 |
| ./entries/584/base_insns | integer | 162 |
| ./entries/584/target_insns | integer | 162 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string |  |
| ./entries/584/origin_version | string | 2.06 |
| ./entries/584/match | string | exact |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/585 | object | 17 |
| ./entries/585/name | string | strerror |
| ./entries/585/start | integer | 1226688 |
| ./entries/585/end | integer | 1226878 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.20 |
| ./entries/585/method | string | fuzzy |
| ./entries/585/quality | number | 0.9848 |
| ./entries/585/exact | boolean | false |
| ./entries/585/base_start | integer | 661156 |
| ./entries/585/base_end | integer | 661346 |
| ./entries/585/base_insns | integer | 66 |
| ./entries/585/target_insns | integer | 66 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string | best similarity over ret-bounded windows at function starts (margin 0.7253) |
| ./entries/585/origin_version | string | 2.06 |
| ./entries/585/match | string | fuzzy |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/586 | object | 17 |
| ./entries/586/name | string | detzcode |
| ./entries/586/start | integer | 1229748 |
| ./entries/586/end | integer | 1229781 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.20 |
| ./entries/586/method | string | fuzzy |
| ./entries/586/quality | number | 0.9714 |
| ./entries/586/exact | boolean | false |
| ./entries/586/base_start | integer | 665868 |
| ./entries/586/base_end | integer | 665901 |
| ./entries/586/base_insns | integer | 17 |
| ./entries/586/target_insns | integer | 18 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string | bounds inverted (0x138ba0 > 0x12c3d8); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.4529) |
| ./entries/586/origin_version | string | 2.06 |
| ./entries/586/match | string | fuzzy |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/587 | object | 17 |
| ./entries/587/name | string | settzname |
| ./entries/587/start | integer | 1229784 |
| ./entries/587/end | integer | 1229925 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.20 |
| ./entries/587/method | string | exact |
| ./entries/587/quality | integer | 1 |
| ./entries/587/exact | boolean | true |
| ./entries/587/base_start | integer | 665904 |
| ./entries/587/base_end | integer | 666045 |
| ./entries/587/base_insns | integer | 38 |
| ./entries/587/target_insns | integer | 38 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string |  |
| ./entries/587/origin_version | string | 2.06 |
| ./entries/587/match | string | exact |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/588 | object | 17 |
| ./entries/588/name | string | tzdir |
| ./entries/588/start | integer | 1229952 |
| ./entries/588/end | integer | 1230082 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.20 |
| ./entries/588/method | string | fuzzy |
| ./entries/588/quality | number | 0.973 |
| ./entries/588/exact | boolean | false |
| ./entries/588/base_start | integer | 666072 |
| ./entries/588/base_end | integer | 666202 |
| ./entries/588/base_insns | integer | 36 |
| ./entries/588/target_insns | integer | 38 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/588/origin_version | string | 2.06 |
| ./entries/588/match | string | fuzzy |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/589 | object | 17 |
| ./entries/589/name | string | tzload |
| ./entries/589/start | integer | 1230112 |
| ./entries/589/end | integer | 1231083 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.20 |
| ./entries/589/method | string | exact |
| ./entries/589/quality | integer | 1 |
| ./entries/589/exact | boolean | true |
| ./entries/589/base_start | integer | 666232 |
| ./entries/589/base_end | integer | 667203 |
| ./entries/589/base_insns | integer | 289 |
| ./entries/589/target_insns | integer | 289 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string |  |
| ./entries/589/origin_version | string | 2.06 |
| ./entries/589/match | string | exact |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/590 | object | 17 |
| ./entries/590/name | string | getzname |
| ./entries/590/start | integer | 1231188 |
| ./entries/590/end | integer | 1231232 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.20 |
| ./entries/590/method | string | fuzzy |
| ./entries/590/quality | number | 0.9091 |
| ./entries/590/exact | boolean | false |
| ./entries/590/base_start | integer | 667308 |
| ./entries/590/base_end | integer | 667352 |
| ./entries/590/base_insns | integer | 20 |
| ./entries/590/target_insns | integer | 24 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/590/origin_version | string | 2.06 |
| ./entries/590/match | string | fuzzy |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/591 | object | 17 |
| ./entries/591/name | string | getnum |
| ./entries/591/start | integer | 1231236 |
| ./entries/591/end | integer | 1231337 |
| ./entries/591/kind | string | transferred |
| ./entries/591/source_version | string | 2.20 |
| ./entries/591/method | string | exact |
| ./entries/591/quality | integer | 1 |
| ./entries/591/exact | boolean | true |
| ./entries/591/base_start | integer | 667356 |
| ./entries/591/base_end | integer | 667457 |
| ./entries/591/base_insns | integer | 44 |
| ./entries/591/target_insns | integer | 44 |
| ./entries/591/export_name_of_target | null |  |
| ./entries/591/note | string |  |
| ./entries/591/origin_version | string | 2.06 |
| ./entries/591/match | string | exact |
| ./entries/591/boundary_source | string | matched instruction window |
| ./entries/592 | object | 17 |
| ./entries/592/name | string | getsecs |
| ./entries/592/start | integer | 1231340 |
| ./entries/592/end | integer | 1231478 |
| ./entries/592/kind | string | transferred |
| ./entries/592/source_version | string | 2.20 |
| ./entries/592/method | string | exact |
| ./entries/592/quality | integer | 1 |
| ./entries/592/exact | boolean | true |
| ./entries/592/base_start | integer | 667460 |
| ./entries/592/base_end | integer | 667598 |
| ./entries/592/base_insns | integer | 64 |
| ./entries/592/target_insns | integer | 64 |
| ./entries/592/export_name_of_target | null |  |
| ./entries/592/note | string |  |
| ./entries/592/origin_version | string | 2.06 |
| ./entries/592/match | string | exact |
| ./entries/592/boundary_source | string | matched instruction window |
| ./entries/593 | object | 17 |
| ./entries/593/name | string | getoffset |
| ./entries/593/start | integer | 1231480 |
| ./entries/593/end | integer | 1231562 |
| ./entries/593/kind | string | transferred |
| ./entries/593/source_version | string | 2.20 |
| ./entries/593/method | string | exact |
| ./entries/593/quality | integer | 1 |
| ./entries/593/exact | boolean | true |
| ./entries/593/base_start | integer | 667600 |
| ./entries/593/base_end | integer | 667682 |
| ./entries/593/base_insns | integer | 38 |
| ./entries/593/target_insns | integer | 38 |
| ./entries/593/export_name_of_target | null |  |
| ./entries/593/note | string |  |
| ./entries/593/origin_version | string | 2.06 |
| ./entries/593/match | string | exact |
| ./entries/593/boundary_source | string | matched instruction window |
| ./entries/594 | object | 17 |
| ./entries/594/name | string | getrule |
| ./entries/594/start | integer | 1231564 |
| ./entries/594/end | integer | 1231757 |
| ./entries/594/kind | string | transferred |
| ./entries/594/source_version | string | 2.20 |
| ./entries/594/method | string | exact |
| ./entries/594/quality | integer | 1 |
| ./entries/594/exact | boolean | true |
| ./entries/594/base_start | integer | 667684 |
| ./entries/594/base_end | integer | 667877 |
| ./entries/594/base_insns | integer | 79 |
| ./entries/594/target_insns | integer | 79 |
| ./entries/594/export_name_of_target | null |  |
| ./entries/594/note | string |  |
| ./entries/594/origin_version | string | 2.06 |
| ./entries/594/match | string | exact |
| ./entries/594/boundary_source | string | matched instruction window |
| ./entries/595 | object | 17 |
| ./entries/595/name | string | transtime |
| ./entries/595/start | integer | 1231760 |
| ./entries/595/end | integer | 1232275 |
| ./entries/595/kind | string | transferred |
| ./entries/595/source_version | string | 2.20 |
| ./entries/595/method | string | exact |
| ./entries/595/quality | integer | 1 |
| ./entries/595/exact | boolean | true |
| ./entries/595/base_start | integer | 667880 |
| ./entries/595/base_end | integer | 668395 |
| ./entries/595/base_insns | integer | 188 |
| ./entries/595/target_insns | integer | 188 |
| ./entries/595/export_name_of_target | null |  |
| ./entries/595/note | string |  |
| ./entries/595/origin_version | string | 2.06 |
| ./entries/595/match | string | exact |
| ./entries/595/boundary_source | string | matched instruction window |
| ./entries/596 | object | 17 |
| ./entries/596/name | string | tzparse |
| ./entries/596/start | integer | 1232276 |
| ./entries/596/end | integer | 1233425 |
| ./entries/596/kind | string | transferred |
| ./entries/596/source_version | string | 2.20 |
| ./entries/596/method | string | exact |
| ./entries/596/quality | integer | 1 |
| ./entries/596/exact | boolean | true |
| ./entries/596/base_start | integer | 668396 |
| ./entries/596/base_end | integer | 669545 |
| ./entries/596/base_insns | integer | 347 |
| ./entries/596/target_insns | integer | 347 |
| ./entries/596/export_name_of_target | null |  |
| ./entries/596/note | string |  |
| ./entries/596/origin_version | string | 2.06 |
| ./entries/596/match | string | exact |
| ./entries/596/boundary_source | string | matched instruction window |
| ./entries/597 | object | 17 |
| ./entries/597/name | string | gmtload |
| ./entries/597/start | integer | 1233428 |
| ./entries/597/end | integer | 1233470 |
| ./entries/597/kind | string | transferred |
| ./entries/597/source_version | string | 2.20 |
| ./entries/597/method | string | exact |
| ./entries/597/quality | integer | 1 |
| ./entries/597/exact | boolean | true |
| ./entries/597/base_start | integer | 669548 |
| ./entries/597/base_end | integer | 669590 |
| ./entries/597/base_insns | integer | 17 |
| ./entries/597/target_insns | integer | 17 |
| ./entries/597/export_name_of_target | null |  |
| ./entries/597/note | string |  |
| ./entries/597/origin_version | string | 2.06 |
| ./entries/597/match | string | exact |
| ./entries/597/boundary_source | string | matched instruction window |
| ./entries/598 | object | 17 |
| ./entries/598/name | string | __tzset |
| ./entries/598/start | integer | 1233476 |
| ./entries/598/end | integer | 1233653 |
| ./entries/598/kind | string | transferred |
| ./entries/598/source_version | string | 2.20 |
| ./entries/598/method | string | exact |
| ./entries/598/quality | integer | 1 |
| ./entries/598/exact | boolean | true |
| ./entries/598/base_start | integer | 669596 |
| ./entries/598/base_end | integer | 669773 |
| ./entries/598/base_insns | integer | 47 |
| ./entries/598/target_insns | integer | 47 |
| ./entries/598/export_name_of_target | null |  |
| ./entries/598/note | string |  |
| ./entries/598/origin_version | string | 2.06 |
| ./entries/598/match | string | exact |
| ./entries/598/boundary_source | string | matched instruction window |
| ./entries/599 | object | 17 |
| ./entries/599/name | string | tzsetwall |
| ./entries/599/start | integer | 1233656 |
| ./entries/599/end | integer | 1233707 |
| ./entries/599/kind | string | transferred |
| ./entries/599/source_version | string | 2.20 |
| ./entries/599/method | string | exact |
| ./entries/599/quality | integer | 1 |
| ./entries/599/exact | boolean | true |
| ./entries/599/base_start | integer | 669776 |
| ./entries/599/base_end | integer | 669827 |
| ./entries/599/base_insns | integer | 15 |
| ./entries/599/target_insns | integer | 15 |
| ./entries/599/export_name_of_target | null |  |
| ./entries/599/note | string |  |
| ./entries/599/origin_version | string | 2.06 |
| ./entries/599/match | string | exact |
| ./entries/599/boundary_source | string | matched instruction window |
| ./entries/600 | object | 17 |
| ./entries/600/name | string | localsub |
| ./entries/600/start | integer | 1233708 |
| ./entries/600/end | integer | 1233911 |
| ./entries/600/kind | string | transferred |
| ./entries/600/source_version | string | 2.20 |
| ./entries/600/method | string | exact |
| ./entries/600/quality | integer | 1 |
| ./entries/600/exact | boolean | true |
| ./entries/600/base_start | integer | 669828 |
| ./entries/600/base_end | integer | 670031 |
| ./entries/600/base_insns | integer | 70 |
| ./entries/600/target_insns | integer | 70 |
| ./entries/600/export_name_of_target | null |  |
| ./entries/600/note | string |  |
| ./entries/600/origin_version | string | 2.06 |
| ./entries/600/match | string | exact |
| ./entries/600/boundary_source | string | matched instruction window |
| ./entries/601 | object | 17 |
| ./entries/601/name | string | gmtsub |
| ./entries/601/start | integer | 1233940 |
| ./entries/601/end | integer | 1234025 |
| ./entries/601/kind | string | transferred |
| ./entries/601/source_version | string | 2.20 |
| ./entries/601/method | string | exact |
| ./entries/601/quality | integer | 1 |
| ./entries/601/exact | boolean | true |
| ./entries/601/base_start | integer | 670060 |
| ./entries/601/base_end | integer | 670145 |
| ./entries/601/base_insns | integer | 28 |
| ./entries/601/target_insns | integer | 28 |
| ./entries/601/export_name_of_target | null |  |
| ./entries/601/note | string |  |
| ./entries/601/origin_version | string | 2.06 |
| ./entries/601/match | string | exact |
| ./entries/601/boundary_source | string | matched instruction window |
| ./entries/602 | object | 17 |
| ./entries/602/name | string | timesub |
| ./entries/602/start | integer | 1234056 |
| ./entries/602/end | integer | 1234552 |
| ./entries/602/kind | string | transferred |
| ./entries/602/source_version | string | 2.20 |
| ./entries/602/method | string | exact |
| ./entries/602/quality | integer | 1 |
| ./entries/602/exact | boolean | true |
| ./entries/602/base_start | integer | 670176 |
| ./entries/602/base_end | integer | 670672 |
| ./entries/602/base_insns | integer | 170 |
| ./entries/602/target_insns | integer | 170 |
| ./entries/602/export_name_of_target | null |  |
| ./entries/602/note | string |  |
| ./entries/602/origin_version | string | 2.06 |
| ./entries/602/match | string | exact |
| ./entries/602/boundary_source | string | matched instruction window |
| ./entries/603 | object | 17 |
| ./entries/603/name | string | asctime |
| ./entries/603/start | integer | 1234644 |
| ./entries/603/end | integer | 1234713 |
| ./entries/603/kind | string | transferred |
| ./entries/603/source_version | string | 2.20 |
| ./entries/603/method | string | exact |
| ./entries/603/quality | integer | 1 |
| ./entries/603/exact | boolean | true |
| ./entries/603/base_start | integer | 670764 |
| ./entries/603/base_end | integer | 670833 |
| ./entries/603/base_insns | integer | 22 |
| ./entries/603/target_insns | integer | 22 |
| ./entries/603/export_name_of_target | null |  |
| ./entries/603/note | string |  |
| ./entries/603/origin_version | string | 2.06 |
| ./entries/603/match | string | exact |
| ./entries/603/boundary_source | string | matched instruction window |
| ./entries/604 | object | 17 |
| ./entries/604/name | string | normalize |
| ./entries/604/start | integer | 1234736 |
| ./entries/604/end | integer | 1234832 |
| ./entries/604/kind | string | transferred |
| ./entries/604/source_version | string | 2.20 |
| ./entries/604/method | string | exact |
| ./entries/604/quality | integer | 1 |
| ./entries/604/exact | boolean | true |
| ./entries/604/base_start | integer | 670856 |
| ./entries/604/base_end | integer | 670952 |
| ./entries/604/base_insns | integer | 52 |
| ./entries/604/target_insns | integer | 52 |
| ./entries/604/export_name_of_target | null |  |
| ./entries/604/note | string |  |
| ./entries/604/origin_version | string | 2.06 |
| ./entries/604/match | string | exact |
| ./entries/604/boundary_source | string | matched instruction window |
| ./entries/605 | object | 17 |
| ./entries/605/name | string | tmcomp |
| ./entries/605/start | integer | 1234836 |
| ./entries/605/end | integer | 1234890 |
| ./entries/605/kind | string | transferred |
| ./entries/605/source_version | string | 2.20 |
| ./entries/605/method | string | exact |
| ./entries/605/quality | integer | 1 |
| ./entries/605/exact | boolean | true |
| ./entries/605/base_start | integer | 670956 |
| ./entries/605/base_end | integer | 671010 |
| ./entries/605/base_insns | integer | 23 |
| ./entries/605/target_insns | integer | 23 |
| ./entries/605/export_name_of_target | null |  |
| ./entries/605/note | string |  |
| ./entries/605/origin_version | string | 2.06 |
| ./entries/605/match | string | exact |
| ./entries/605/boundary_source | string | matched instruction window |
| ./entries/606 | object | 17 |
| ./entries/606/name | string | time2 |
| ./entries/606/start | integer | 1234892 |
| ./entries/606/end | integer | 1235603 |
| ./entries/606/kind | string | transferred |
| ./entries/606/source_version | string | 2.20 |
| ./entries/606/method | string | exact |
| ./entries/606/quality | integer | 1 |
| ./entries/606/exact | boolean | true |
| ./entries/606/base_start | integer | 671012 |
| ./entries/606/base_end | integer | 671723 |
| ./entries/606/base_insns | integer | 245 |
| ./entries/606/target_insns | integer | 245 |
| ./entries/606/export_name_of_target | null |  |
| ./entries/606/note | string |  |
| ./entries/606/origin_version | string | 2.06 |
| ./entries/606/match | string | exact |
| ./entries/606/boundary_source | string | matched instruction window |
| ./entries/607 | object | 17 |
| ./entries/607/name | string | time1 |
| ./entries/607/start | integer | 1235604 |
| ./entries/607/end | integer | 1235902 |
| ./entries/607/kind | string | transferred |
| ./entries/607/source_version | string | 2.20 |
| ./entries/607/method | string | exact |
| ./entries/607/quality | integer | 1 |
| ./entries/607/exact | boolean | true |
| ./entries/607/base_start | integer | 671724 |
| ./entries/607/base_end | integer | 672022 |
| ./entries/607/base_insns | integer | 87 |
| ./entries/607/target_insns | integer | 87 |
| ./entries/607/export_name_of_target | null |  |
| ./entries/607/note | string |  |
| ./entries/607/origin_version | string | 2.06 |
| ./entries/607/match | string | exact |
| ./entries/607/boundary_source | string | matched instruction window |
| ./entries/608 | object | 17 |
| ./entries/608/name | string | mktime |
| ./entries/608/start | integer | 1235904 |
| ./entries/608/end | integer | 1235923 |
| ./entries/608/kind | string | transferred |
| ./entries/608/source_version | string | 2.20 |
| ./entries/608/method | string | exact |
| ./entries/608/quality | integer | 1 |
| ./entries/608/exact | boolean | true |
| ./entries/608/base_start | integer | 672024 |
| ./entries/608/base_end | integer | 672043 |
| ./entries/608/base_insns | integer | 8 |
| ./entries/608/target_insns | integer | 8 |
| ./entries/608/export_name_of_target | null |  |
| ./entries/608/note | string |  |
| ./entries/608/origin_version | string | 2.06 |
| ./entries/608/match | string | exact |
| ./entries/608/boundary_source | string | matched instruction window |
| ./entries/609 | object | 17 |
| ./entries/609/name | string | _dos_getdrive |
| ./entries/609/start | integer | 1235936 |
| ./entries/609/end | integer | 1235972 |
| ./entries/609/kind | string | transferred |
| ./entries/609/source_version | string | 2.20 |
| ./entries/609/method | string | exact |
| ./entries/609/quality | integer | 1 |
| ./entries/609/exact | boolean | true |
| ./entries/609/base_start | integer | 652132 |
| ./entries/609/base_end | integer | 652168 |
| ./entries/609/base_insns | integer | 16 |
| ./entries/609/target_insns | integer | 16 |
| ./entries/609/export_name_of_target | null |  |
| ./entries/609/note | string |  |
| ./entries/609/origin_version | string | 2.06 |
| ./entries/609/match | string | exact |
| ./entries/609/boundary_source | string | matched instruction window |
| ./entries/610 | object | 17 |
| ./entries/610/name | string | _write |
| ./entries/610/start | integer | 1236032 |
| ./entries/610/end | integer | 1236265 |
| ./entries/610/kind | string | transferred |
| ./entries/610/source_version | string | 2.20 |
| ./entries/610/method | string | exact |
| ./entries/610/quality | integer | 1 |
| ./entries/610/exact | boolean | true |
| ./entries/610/base_start | integer | 623840 |
| ./entries/610/base_end | integer | 624073 |
| ./entries/610/base_insns | integer | 84 |
| ./entries/610/target_insns | integer | 84 |
| ./entries/610/export_name_of_target | null |  |
| ./entries/610/note | string |  |
| ./entries/610/origin_version | string | 2.06 |
| ./entries/610/match | string | exact |
| ./entries/610/boundary_source | string | matched instruction window |
| ./entries/611 | object | 17 |
| ./entries/611/name | string | _get_dos_version |
| ./entries/611/start | integer | 1236452 |
| ./entries/611/end | integer | 1236716 |
| ./entries/611/kind | string | transferred |
| ./entries/611/source_version | string | 2.20 |
| ./entries/611/method | string | fuzzy |
| ./entries/611/quality | number | 0.9814 |
| ./entries/611/exact | boolean | false |
| ./entries/611/base_start | integer | 620492 |
| ./entries/611/base_end | integer | 620756 |
| ./entries/611/base_insns | integer | 79 |
| ./entries/611/target_insns | integer | 82 |
| ./entries/611/export_name_of_target | null |  |
| ./entries/611/note | string | bounds inverted (0x12e792 > 0x129760); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.7439) |
| ./entries/611/origin_version | string | 2.06 |
| ./entries/611/match | string | fuzzy |
| ./entries/611/boundary_source | string | matched instruction window |
| ./entries/612 | object | 17 |
| ./entries/612/name | string | ScreenRows |
| ./entries/612/start | integer | 1236832 |
| ./entries/612/end | integer | 1236859 |
| ./entries/612/kind | string | transferred |
| ./entries/612/source_version | string | 2.20 |
| ./entries/612/method | string | exact |
| ./entries/612/quality | integer | 1 |
| ./entries/612/exact | boolean | true |
| ./entries/612/base_start | integer | 650596 |
| ./entries/612/base_end | integer | 650623 |
| ./entries/612/base_insns | integer | 10 |
| ./entries/612/target_insns | integer | 10 |
| ./entries/612/export_name_of_target | null |  |
| ./entries/612/note | string |  |
| ./entries/612/origin_version | string | 2.06 |
| ./entries/612/match | string | exact |
| ./entries/612/boundary_source | string | matched instruction window |
| ./entries/613 | object | 17 |
| ./entries/613/name | string | __dpmi_physical_address_mapping |
| ./entries/613/start | integer | 1236880 |
| ./entries/613/end | integer | 1236945 |
| ./entries/613/kind | string | transferred |
| ./entries/613/source_version | string | 2.20 |
| ./entries/613/method | string | exact |
| ./entries/613/quality | integer | 1 |
| ./entries/613/exact | boolean | true |
| ./entries/613/base_start | integer | 625476 |
| ./entries/613/base_end | integer | 625541 |
| ./entries/613/base_insns | integer | 26 |
| ./entries/613/target_insns | integer | 26 |
| ./entries/613/export_name_of_target | null |  |
| ./entries/613/note | string |  |
| ./entries/613/origin_version | string | 2.06 |
| ./entries/613/match | string | exact |
| ./entries/613/boundary_source | string | matched instruction window |
| ./entries/614 | object | 17 |
| ./entries/614/name | string | __dpmi_lock_linear_region |
| ./entries/614/start | integer | 1236960 |
| ./entries/614/end | integer | 1237014 |
| ./entries/614/kind | string | transferred |
| ./entries/614/source_version | string | 2.20 |
| ./entries/614/method | string | exact |
| ./entries/614/quality | integer | 1 |
| ./entries/614/exact | boolean | true |
| ./entries/614/base_start | integer | 625544 |
| ./entries/614/base_end | integer | 625598 |
| ./entries/614/base_insns | integer | 23 |
| ./entries/614/target_insns | integer | 23 |
| ./entries/614/export_name_of_target | null |  |
| ./entries/614/note | string |  |
| ./entries/614/origin_version | string | 2.06 |
| ./entries/614/match | string | exact |
| ./entries/614/boundary_source | string | matched instruction window |
| ./entries/615 | object | 17 |
| ./entries/615/name | string | __dpmi_free_physical_address_mapping |
| ./entries/615/start | integer | 1237024 |
| ./entries/615/end | integer | 1237066 |
| ./entries/615/kind | string | transferred |
| ./entries/615/source_version | string | 2.20 |
| ./entries/615/method | string | exact |
| ./entries/615/quality | integer | 1 |
| ./entries/615/exact | boolean | true |
| ./entries/615/base_start | integer | 625600 |
| ./entries/615/base_end | integer | 625642 |
| ./entries/615/base_insns | integer | 17 |
| ./entries/615/target_insns | integer | 17 |
| ./entries/615/export_name_of_target | null |  |
| ./entries/615/note | string |  |
| ./entries/615/origin_version | string | 2.06 |
| ./entries/615/match | string | exact |
| ./entries/615/boundary_source | string | matched instruction window |
| ./entries/616 | object | 17 |
| ./entries/616/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/616/start | integer | 1237072 |
| ./entries/616/end | integer | 1237105 |
| ./entries/616/kind | string | transferred |
| ./entries/616/source_version | string | 2.20 |
| ./entries/616/method | string | exact |
| ./entries/616/quality | integer | 1 |
| ./entries/616/exact | boolean | true |
| ./entries/616/base_start | integer | 625644 |
| ./entries/616/base_end | integer | 625677 |
| ./entries/616/base_insns | integer | 13 |
| ./entries/616/target_insns | integer | 13 |
| ./entries/616/export_name_of_target | null |  |
| ./entries/616/note | string |  |
| ./entries/616/origin_version | string | 2.06 |
| ./entries/616/match | string | exact |
| ./entries/616/boundary_source | string | matched instruction window |
| ./entries/617 | object | 17 |
| ./entries/617/name | string | __dpmi_set_segment_base_address |
| ./entries/617/start | integer | 1237120 |
| ./entries/617/end | integer | 1237162 |
| ./entries/617/kind | string | transferred |
| ./entries/617/source_version | string | 2.20 |
| ./entries/617/method | string | exact |
| ./entries/617/quality | integer | 1 |
| ./entries/617/exact | boolean | true |
| ./entries/617/base_start | integer | 625680 |
| ./entries/617/base_end | integer | 625722 |
| ./entries/617/base_insns | integer | 17 |
| ./entries/617/target_insns | integer | 17 |
| ./entries/617/export_name_of_target | null |  |
| ./entries/617/note | string |  |
| ./entries/617/origin_version | string | 2.06 |
| ./entries/617/match | string | exact |
| ./entries/617/boundary_source | string | matched instruction window |
| ./entries/618 | object | 17 |
| ./entries/618/name | string | __dpmi_set_segment_limit |
| ./entries/618/start | integer | 1237168 |
| ./entries/618/end | integer | 1237210 |
| ./entries/618/kind | string | transferred |
| ./entries/618/source_version | string | 2.20 |
| ./entries/618/method | string | exact |
| ./entries/618/quality | integer | 1 |
| ./entries/618/exact | boolean | true |
| ./entries/618/base_start | integer | 625724 |
| ./entries/618/base_end | integer | 625766 |
| ./entries/618/base_insns | integer | 17 |
| ./entries/618/target_insns | integer | 17 |
| ./entries/618/export_name_of_target | null |  |
| ./entries/618/note | string |  |
| ./entries/618/origin_version | string | 2.06 |
| ./entries/618/match | string | exact |
| ./entries/618/boundary_source | string | matched instruction window |
| ./entries/619 | object | 17 |
| ./entries/619/name | string | __dpmi_free_ldt_descriptor |
| ./entries/619/start | integer | 1237216 |
| ./entries/619/end | integer | 1237250 |
| ./entries/619/kind | string | transferred |
| ./entries/619/source_version | string | 2.20 |
| ./entries/619/method | string | exact |
| ./entries/619/quality | integer | 1 |
| ./entries/619/exact | boolean | true |
| ./entries/619/base_start | integer | 625768 |
| ./entries/619/base_end | integer | 625802 |
| ./entries/619/base_insns | integer | 15 |
| ./entries/619/target_insns | integer | 15 |
| ./entries/619/export_name_of_target | null |  |
| ./entries/619/note | string |  |
| ./entries/619/origin_version | string | 2.06 |
| ./entries/619/match | string | exact |
| ./entries/619/boundary_source | string | matched instruction window |
| ./entries/620 | object | 17 |
| ./entries/620/name | string | __dpmi_get_segment_base_address |
| ./entries/620/start | integer | 1237264 |
| ./entries/620/end | integer | 1237307 |
| ./entries/620/kind | string | transferred |
| ./entries/620/source_version | string | 2.20 |
| ./entries/620/method | string | exact |
| ./entries/620/quality | integer | 1 |
| ./entries/620/exact | boolean | true |
| ./entries/620/base_start | integer | 625804 |
| ./entries/620/base_end | integer | 625847 |
| ./entries/620/base_insns | integer | 18 |
| ./entries/620/target_insns | integer | 18 |
| ./entries/620/export_name_of_target | null |  |
| ./entries/620/note | string |  |
| ./entries/620/origin_version | string | 2.06 |
| ./entries/620/match | string | exact |
| ./entries/620/boundary_source | string | matched instruction window |
| ./entries/621 | object | 17 |
| ./entries/621/name | string | __dpmi_unlock_linear_region |
| ./entries/621/start | integer | 1237312 |
| ./entries/621/end | integer | 1237366 |
| ./entries/621/kind | string | transferred |
| ./entries/621/source_version | string | 2.20 |
| ./entries/621/method | string | exact |
| ./entries/621/quality | integer | 1 |
| ./entries/621/exact | boolean | true |
| ./entries/621/base_start | integer | 625848 |
| ./entries/621/base_end | integer | 625902 |
| ./entries/621/base_insns | integer | 23 |
| ./entries/621/target_insns | integer | 23 |
| ./entries/621/export_name_of_target | null |  |
| ./entries/621/note | string |  |
| ./entries/621/origin_version | string | 2.06 |
| ./entries/621/match | string | exact |
| ./entries/621/boundary_source | string | matched instruction window |
| ./entries/622 | object | 17 |
| ./entries/622/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./entries/622/start | integer | 1237376 |
| ./entries/622/end | integer | 1237703 |
| ./entries/622/kind | string | transferred |
| ./entries/622/source_version | string | 2.20 |
| ./entries/622/method | string | exact |
| ./entries/622/quality | integer | 1 |
| ./entries/622/exact | boolean | true |
| ./entries/622/base_start | integer | 624576 |
| ./entries/622/base_end | integer | 624903 |
| ./entries/622/base_insns | integer | 107 |
| ./entries/622/target_insns | integer | 107 |
| ./entries/622/export_name_of_target | null |  |
| ./entries/622/note | string |  |
| ./entries/622/origin_version | string | 2.06 |
| ./entries/622/match | string | exact |
| ./entries/622/boundary_source | string | matched instruction window |
| ./entries/623 | object | 17 |
| ./entries/623/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./entries/623/start | integer | 1237724 |
| ./entries/623/end | integer | 1238055 |
| ./entries/623/kind | string | transferred |
| ./entries/623/source_version | string | 2.20 |
| ./entries/623/method | string | exact |
| ./entries/623/quality | integer | 1 |
| ./entries/623/exact | boolean | true |
| ./entries/623/base_start | integer | 624924 |
| ./entries/623/base_end | integer | 625255 |
| ./entries/623/base_insns | integer | 109 |
| ./entries/623/target_insns | integer | 109 |
| ./entries/623/export_name_of_target | null |  |
| ./entries/623/note | string |  |
| ./entries/623/origin_version | string | 2.06 |
| ./entries/623/match | string | exact |
| ./entries/623/boundary_source | string | matched instruction window |
| ./entries/624 | object | 17 |
| ./entries/624/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/624/start | integer | 1238076 |
| ./entries/624/end | integer | 1238126 |
| ./entries/624/kind | string | transferred |
| ./entries/624/source_version | string | 2.20 |
| ./entries/624/method | string | exact |
| ./entries/624/quality | integer | 1 |
| ./entries/624/exact | boolean | true |
| ./entries/624/base_start | integer | 625276 |
| ./entries/624/base_end | integer | 625326 |
| ./entries/624/base_insns | integer | 20 |
| ./entries/624/target_insns | integer | 20 |
| ./entries/624/export_name_of_target | null |  |
| ./entries/624/note | string |  |
| ./entries/624/origin_version | string | 2.06 |
| ./entries/624/match | string | exact |
| ./entries/624/boundary_source | string | matched instruction window |
| ./entries/625 | object | 17 |
| ./entries/625/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/625/start | integer | 1238160 |
| ./entries/625/end | integer | 1238203 |
| ./entries/625/kind | string | transferred |
| ./entries/625/source_version | string | 2.20 |
| ./entries/625/method | string | exact |
| ./entries/625/quality | integer | 1 |
| ./entries/625/exact | boolean | true |
| ./entries/625/base_start | integer | 625328 |
| ./entries/625/base_end | integer | 625371 |
| ./entries/625/base_insns | integer | 18 |
| ./entries/625/target_insns | integer | 18 |
| ./entries/625/export_name_of_target | null |  |
| ./entries/625/note | string |  |
| ./entries/625/origin_version | string | 2.06 |
| ./entries/625/match | string | exact |
| ./entries/625/boundary_source | string | matched instruction window |
| ./entries/626 | object | 17 |
| ./entries/626/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/626/start | integer | 1238208 |
| ./entries/626/end | integer | 1238251 |
| ./entries/626/kind | string | transferred |
| ./entries/626/source_version | string | 2.20 |
| ./entries/626/method | string | exact |
| ./entries/626/quality | integer | 1 |
| ./entries/626/exact | boolean | true |
| ./entries/626/base_start | integer | 625372 |
| ./entries/626/base_end | integer | 625415 |
| ./entries/626/base_insns | integer | 18 |
| ./entries/626/target_insns | integer | 18 |
| ./entries/626/export_name_of_target | null |  |
| ./entries/626/note | string |  |
| ./entries/626/origin_version | string | 2.06 |
| ./entries/626/match | string | exact |
| ./entries/626/boundary_source | string | matched instruction window |
| ./entries/627 | object | 17 |
| ./entries/627/name | string | __djgpp_nearptr_enable |
| ./entries/627/start | integer | 1238256 |
| ./entries/627/end | integer | 1238350 |
| ./entries/627/kind | string | transferred |
| ./entries/627/source_version | string | 2.20 |
| ./entries/627/method | string | exact |
| ./entries/627/quality | integer | 1 |
| ./entries/627/exact | boolean | true |
| ./entries/627/base_start | integer | 625904 |
| ./entries/627/base_end | integer | 625998 |
| ./entries/627/base_insns | integer | 38 |
| ./entries/627/target_insns | integer | 38 |
| ./entries/627/export_name_of_target | null |  |
| ./entries/627/note | string |  |
| ./entries/627/origin_version | string | 2.06 |
| ./entries/627/match | string | exact |
| ./entries/627/boundary_source | string | matched instruction window |
| ./entries/628 | object | 17 |
| ./entries/628/name | string | __djgpp_nearptr_disable |
| ./entries/628/start | integer | 1238352 |
| ./entries/628/end | integer | 1238432 |
| ./entries/628/kind | string | transferred |
| ./entries/628/source_version | string | 2.20 |
| ./entries/628/method | string | exact |
| ./entries/628/quality | integer | 1 |
| ./entries/628/exact | boolean | true |
| ./entries/628/base_start | integer | 626000 |
| ./entries/628/base_end | integer | 626080 |
| ./entries/628/base_insns | integer | 25 |
| ./entries/628/target_insns | integer | 25 |
| ./entries/628/export_name_of_target | null |  |
| ./entries/628/note | string |  |
| ./entries/628/origin_version | string | 2.06 |
| ./entries/628/match | string | exact |
| ./entries/628/boundary_source | string | matched instruction window |
| ./entries/629 | object | 17 |
| ./entries/629/name | string | __dpmi_allocate_dos_memory |
| ./entries/629/start | integer | 1238448 |
| ./entries/629/end | integer | 1238504 |
| ./entries/629/kind | string | transferred |
| ./entries/629/source_version | string | 2.20 |
| ./entries/629/method | string | exact |
| ./entries/629/quality | integer | 1 |
| ./entries/629/exact | boolean | true |
| ./entries/629/base_start | integer | 625416 |
| ./entries/629/base_end | integer | 625472 |
| ./entries/629/base_insns | integer | 23 |
| ./entries/629/target_insns | integer | 23 |
| ./entries/629/export_name_of_target | null |  |
| ./entries/629/note | string |  |
| ./entries/629/origin_version | string | 2.06 |
| ./entries/629/match | string | exact |
| ./entries/629/boundary_source | string | matched instruction window |
| ./entries/630 | object | 17 |
| ./entries/630/name | string | __dpmi_free_dos_memory |
| ./entries/630/start | integer | 1238512 |
| ./entries/630/end | integer | 1238544 |
| ./entries/630/kind | string | transferred |
| ./entries/630/source_version | string | 2.20 |
| ./entries/630/method | string | exact |
| ./entries/630/quality | integer | 1 |
| ./entries/630/exact | boolean | true |
| ./entries/630/base_start | integer | 626084 |
| ./entries/630/base_end | integer | 626116 |
| ./entries/630/base_insns | integer | 13 |
| ./entries/630/target_insns | integer | 13 |
| ./entries/630/export_name_of_target | null |  |
| ./entries/630/note | string |  |
| ./entries/630/origin_version | string | 2.06 |
| ./entries/630/match | string | exact |
| ./entries/630/boundary_source | string | matched instruction window |
| ./entries/631 | object | 17 |
| ./entries/631/name | string | fgets |
| ./entries/631/start | integer | 1238624 |
| ./entries/631/end | integer | 1238840 |
| ./entries/631/kind | string | transferred |
| ./entries/631/source_version | string | 2.20 |
| ./entries/631/method | string | exact |
| ./entries/631/quality | integer | 1 |
| ./entries/631/exact | boolean | true |
| ./entries/631/base_start | integer | 617236 |
| ./entries/631/base_end | integer | 617452 |
| ./entries/631/base_insns | integer | 85 |
| ./entries/631/target_insns | integer | 85 |
| ./entries/631/export_name_of_target | null |  |
| ./entries/631/note | string |  |
| ./entries/631/origin_version | string | 2.06 |
| ./entries/631/match | string | exact |
| ./entries/631/boundary_source | string | matched instruction window |
| ./entries/632 | object | 17 |
| ./entries/632/name | string | pow |
| ./entries/632/start | integer | 1238930 |
| ./entries/632/end | integer | 1239029 |
| ./entries/632/kind | string | transferred |
| ./entries/632/source_version | string | 2.20 |
| ./entries/632/method | string | exact |
| ./entries/632/quality | integer | 1 |
| ./entries/632/exact | boolean | true |
| ./entries/632/base_start | integer | 620158 |
| ./entries/632/base_end | integer | 620257 |
| ./entries/632/base_insns | integer | 42 |
| ./entries/632/target_insns | integer | 42 |
| ./entries/632/export_name_of_target | null |  |
| ./entries/632/note | string |  |
| ./entries/632/origin_version | string | 2.06 |
| ./entries/632/match | string | exact |
| ./entries/632/boundary_source | string | matched instruction window |
| ./entries/633 | object | 17 |
| ./entries/633/name | string | _dos_setfileattr |
| ./entries/633/start | integer | 1239040 |
| ./entries/633/end | integer | 1239138 |
| ./entries/633/kind | string | transferred |
| ./entries/633/source_version | string | 2.20 |
| ./entries/633/method | string | exact |
| ./entries/633/quality | integer | 1 |
| ./entries/633/exact | boolean | true |
| ./entries/633/base_start | integer | 632824 |
| ./entries/633/base_end | integer | 632922 |
| ./entries/633/base_insns | integer | 33 |
| ./entries/633/target_insns | integer | 33 |
| ./entries/633/export_name_of_target | null |  |
| ./entries/633/note | string |  |
| ./entries/633/origin_version | string | 2.06 |
| ./entries/633/match | string | exact |
| ./entries/633/boundary_source | string | matched instruction window |
| ./entries/634 | object | 17 |
| ./entries/634/name | string | _shell_command |
| ./entries/634/start | integer | 1239240 |
| ./entries/634/end | integer | 1239920 |
| ./entries/634/kind | string | transferred |
| ./entries/634/source_version | string | 2.20 |
| ./entries/634/method | string | fuzzy |
| ./entries/634/quality | number | 0.9934 |
| ./entries/634/exact | boolean | false |
| ./entries/634/base_start | integer | 626208 |
| ./entries/634/base_end | integer | 626888 |
| ./entries/634/base_insns | integer | 227 |
| ./entries/634/target_insns | integer | 230 |
| ./entries/634/export_name_of_target | null |  |
| ./entries/634/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/634/origin_version | string | 2.06 |
| ./entries/634/match | string | fuzzy |
| ./entries/634/boundary_source | string | matched instruction window |
| ./entries/635 | object | 17 |
| ./entries/635/name | string | plainsystem |
| ./entries/635/start | integer | 1239952 |
| ./entries/635/end | integer | 1240611 |
| ./entries/635/kind | string | transferred |
| ./entries/635/source_version | string | 2.20 |
| ./entries/635/method | string | exact |
| ./entries/635/quality | integer | 1 |
| ./entries/635/exact | boolean | true |
| ./entries/635/base_start | integer | 626920 |
| ./entries/635/base_end | integer | 627579 |
| ./entries/635/base_insns | integer | 210 |
| ./entries/635/target_insns | integer | 210 |
| ./entries/635/export_name_of_target | null |  |
| ./entries/635/note | string |  |
| ./entries/635/origin_version | string | 2.06 |
| ./entries/635/match | string | exact |
| ./entries/635/boundary_source | string | matched instruction window |
| ./entries/636 | object | 17 |
| ./entries/636/name | string | check_for |
| ./entries/636/start | integer | 1240612 |
| ./entries/636/end | integer | 1240676 |
| ./entries/636/kind | string | transferred |
| ./entries/636/source_version | string | 2.20 |
| ./entries/636/method | string | exact |
| ./entries/636/quality | integer | 1 |
| ./entries/636/exact | boolean | true |
| ./entries/636/base_start | integer | 627580 |
| ./entries/636/base_end | integer | 627644 |
| ./entries/636/base_insns | integer | 30 |
| ./entries/636/target_insns | integer | 30 |
| ./entries/636/export_name_of_target | null |  |
| ./entries/636/note | string |  |
| ./entries/636/origin_version | string | 2.06 |
| ./entries/636/match | string | exact |
| ./entries/636/boundary_source | string | matched instruction window |
| ./entries/637 | object | 17 |
| ./entries/637/name | string | system1 |
| ./entries/637/start | integer | 1240784 |
| ./entries/637/end | integer | 1241216 |
| ./entries/637/kind | string | transferred |
| ./entries/637/source_version | string | 2.20 |
| ./entries/637/method | string | fuzzy |
| ./entries/637/quality | number | 0.9856 |
| ./entries/637/exact | boolean | false |
| ./entries/637/base_start | integer | 627752 |
| ./entries/637/base_end | integer | 628184 |
| ./entries/637/base_insns | integer | 137 |
| ./entries/637/target_insns | integer | 141 |
| ./entries/637/export_name_of_target | null |  |
| ./entries/637/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/637/origin_version | string | 2.06 |
| ./entries/637/match | string | fuzzy |
| ./entries/637/boundary_source | string | matched instruction window |
| ./entries/638 | object | 17 |
| ./entries/638/name | string | __unquote |
| ./entries/638/start | integer | 1241220 |
| ./entries/638/end | integer | 1241340 |
| ./entries/638/kind | string | transferred |
| ./entries/638/source_version | string | 2.20 |
| ./entries/638/method | string | exact |
| ./entries/638/quality | integer | 1 |
| ./entries/638/exact | boolean | true |
| ./entries/638/base_start | integer | 628188 |
| ./entries/638/base_end | integer | 628308 |
| ./entries/638/base_insns | integer | 59 |
| ./entries/638/target_insns | integer | 59 |
| ./entries/638/export_name_of_target | null |  |
| ./entries/638/note | string |  |
| ./entries/638/origin_version | string | 2.06 |
| ./entries/638/match | string | exact |
| ./entries/638/boundary_source | string | matched instruction window |
| ./entries/639 | object | 17 |
| ./entries/639/name | string | get_sym |
| ./entries/639/start | integer | 1241348 |
| ./entries/639/end | integer | 1241691 |
| ./entries/639/kind | string | transferred |
| ./entries/639/source_version | string | 2.20 |
| ./entries/639/method | string | fuzzy |
| ./entries/639/quality | number | 0.9963 |
| ./entries/639/exact | boolean | false |
| ./entries/639/base_start | integer | 628316 |
| ./entries/639/base_end | integer | 628659 |
| ./entries/639/base_insns | integer | 134 |
| ./entries/639/target_insns | integer | 135 |
| ./entries/639/export_name_of_target | null |  |
| ./entries/639/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/639/origin_version | string | 2.06 |
| ./entries/639/match | string | fuzzy |
| ./entries/639/boundary_source | string | matched instruction window |
| ./entries/640 | object | 17 |
| ./entries/640/name | string | remove |
| ./entries/640/start | integer | 1243936 |
| ./entries/640/end | integer | 1244120 |
| ./entries/640/kind | string | transferred |
| ./entries/640/source_version | string | 2.20 |
| ./entries/640/method | string | exact |
| ./entries/640/quality | integer | 1 |
| ./entries/640/exact | boolean | true |
| ./entries/640/base_start | integer | 630884 |
| ./entries/640/base_end | integer | 631068 |
| ./entries/640/base_insns | integer | 65 |
| ./entries/640/target_insns | integer | 65 |
| ./entries/640/export_name_of_target | null |  |
| ./entries/640/note | string |  |
| ./entries/640/origin_version | string | 2.06 |
| ./entries/640/match | string | exact |
| ./entries/640/boundary_source | string | matched instruction window |
| ./entries/641 | object | 17 |
| ./entries/641/name | string | init_stack |
| ./entries/641/start | integer | 1244128 |
| ./entries/641/end | integer | 1244287 |
| ./entries/641/kind | string | transferred |
| ./entries/641/source_version | string | 2.20 |
| ./entries/641/method | string | exact |
| ./entries/641/quality | integer | 1 |
| ./entries/641/exact | boolean | true |
| ./entries/641/base_start | integer | 631072 |
| ./entries/641/base_end | integer | 631231 |
| ./entries/641/base_insns | integer | 37 |
| ./entries/641/target_insns | integer | 37 |
| ./entries/641/export_name_of_target | null |  |
| ./entries/641/note | string |  |
| ./entries/641/origin_version | string | 2.06 |
| ./entries/641/match | string | exact |
| ./entries/641/boundary_source | string | matched instruction window |
| ./entries/642 | object | 17 |
| ./entries/642/name | string | push_dir |
| ./entries/642/start | integer | 1244288 |
| ./entries/642/end | integer | 1244528 |
| ./entries/642/kind | string | transferred |
| ./entries/642/source_version | string | 2.20 |
| ./entries/642/method | string | exact |
| ./entries/642/quality | integer | 1 |
| ./entries/642/exact | boolean | true |
| ./entries/642/base_start | integer | 631232 |
| ./entries/642/base_end | integer | 631472 |
| ./entries/642/base_insns | integer | 78 |
| ./entries/642/target_insns | integer | 78 |
| ./entries/642/export_name_of_target | null |  |
| ./entries/642/note | string |  |
| ./entries/642/origin_version | string | 2.06 |
| ./entries/642/match | string | exact |
| ./entries/642/boundary_source | string | matched instruction window |
| ./entries/643 | object | 17 |
| ./entries/643/name | string | pop_dir |
| ./entries/643/start | integer | 1244532 |
| ./entries/643/end | integer | 1244573 |
| ./entries/643/kind | string | transferred |
| ./entries/643/source_version | string | 2.20 |
| ./entries/643/method | string | exact |
| ./entries/643/quality | integer | 1 |
| ./entries/643/exact | boolean | true |
| ./entries/643/base_start | integer | 631476 |
| ./entries/643/base_end | integer | 631517 |
| ./entries/643/base_insns | integer | 17 |
| ./entries/643/target_insns | integer | 17 |
| ./entries/643/export_name_of_target | null |  |
| ./entries/643/note | string |  |
| ./entries/643/origin_version | string | 2.06 |
| ./entries/643/match | string | exact |
| ./entries/643/boundary_source | string | matched instruction window |
| ./entries/644 | object | 17 |
| ./entries/644/name | string | is_parent |
| ./entries/644/start | integer | 1244576 |
| ./entries/644/end | integer | 1244664 |
| ./entries/644/kind | string | transferred |
| ./entries/644/source_version | string | 2.20 |
| ./entries/644/method | string | exact |
| ./entries/644/quality | integer | 1 |
| ./entries/644/exact | boolean | true |
| ./entries/644/base_start | integer | 631520 |
| ./entries/644/base_end | integer | 631608 |
| ./entries/644/base_insns | integer | 37 |
| ./entries/644/target_insns | integer | 37 |
| ./entries/644/export_name_of_target | null |  |
| ./entries/644/note | string |  |
| ./entries/644/origin_version | string | 2.06 |
| ./entries/644/match | string | exact |
| ./entries/644/boundary_source | string | matched instruction window |
| ./entries/645 | object | 17 |
| ./entries/645/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/645/start | integer | 1245888 |
| ./entries/645/end | integer | 1245945 |
| ./entries/645/kind | string | transferred |
| ./entries/645/source_version | string | 2.20 |
| ./entries/645/method | string | exact |
| ./entries/645/quality | integer | 1 |
| ./entries/645/exact | boolean | true |
| ./entries/645/base_start | integer | 632924 |
| ./entries/645/base_end | integer | 632981 |
| ./entries/645/base_insns | integer | 23 |
| ./entries/645/target_insns | integer | 23 |
| ./entries/645/export_name_of_target | null |  |
| ./entries/645/note | string |  |
| ./entries/645/origin_version | string | 2.06 |
| ./entries/645/match | string | exact |
| ./entries/645/boundary_source | string | matched instruction window |
| ./entries/646 | object | 17 |
| ./entries/646/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/646/start | integer | 1245952 |
| ./entries/646/end | integer | 1246007 |
| ./entries/646/kind | string | transferred |
| ./entries/646/source_version | string | 2.20 |
| ./entries/646/method | string | exact |
| ./entries/646/quality | integer | 1 |
| ./entries/646/exact | boolean | true |
| ./entries/646/base_start | integer | 632984 |
| ./entries/646/base_end | integer | 633039 |
| ./entries/646/base_insns | integer | 23 |
| ./entries/646/target_insns | integer | 23 |
| ./entries/646/export_name_of_target | null |  |
| ./entries/646/note | string |  |
| ./entries/646/origin_version | string | 2.06 |
| ./entries/646/match | string | exact |
| ./entries/646/boundary_source | string | matched instruction window |
| ./entries/647 | object | 17 |
| ./entries/647/name | string | __dpmi_get_free_memory_information |
| ./entries/647/start | integer | 1246016 |
| ./entries/647/end | integer | 1246050 |
| ./entries/647/kind | string | transferred |
| ./entries/647/source_version | string | 2.20 |
| ./entries/647/method | string | exact |
| ./entries/647/quality | integer | 1 |
| ./entries/647/exact | boolean | true |
| ./entries/647/base_start | integer | 633040 |
| ./entries/647/base_end | integer | 633074 |
| ./entries/647/base_insns | integer | 15 |
| ./entries/647/target_insns | integer | 15 |
| ./entries/647/export_name_of_target | null |  |
| ./entries/647/note | string |  |
| ./entries/647/origin_version | string | 2.06 |
| ./entries/647/match | string | exact |
| ./entries/647/boundary_source | string | matched instruction window |
| ./entries/648 | object | 17 |
| ./entries/648/name | string | gethostname |
| ./entries/648/start | integer | 1246076 |
| ./entries/648/end | integer | 1246245 |
| ./entries/648/kind | string | transferred |
| ./entries/648/source_version | string | 2.20 |
| ./entries/648/method | string | fuzzy |
| ./entries/648/quality | number | 0.9748 |
| ./entries/648/exact | boolean | false |
| ./entries/648/base_start | integer | 633228 |
| ./entries/648/base_end | integer | 633397 |
| ./entries/648/base_insns | integer | 58 |
| ./entries/648/target_insns | integer | 61 |
| ./entries/648/export_name_of_target | null |  |
| ./entries/648/note | string | best similarity over ret-bounded windows at function starts (margin 0.6496) |
| ./entries/648/origin_version | string | 2.06 |
| ./entries/648/match | string | fuzzy |
| ./entries/648/boundary_source | string | matched instruction window |
| ./entries/649 | object | 17 |
| ./entries/649/name | string | log10 |
| ./entries/649/start | integer | 1246256 |
| ./entries/649/end | integer | 1246264 |
| ./entries/649/kind | string | transferred |
| ./entries/649/source_version | string | 2.20 |
| ./entries/649/method | string | exact |
| ./entries/649/quality | integer | 1 |
| ./entries/649/exact | boolean | true |
| ./entries/649/base_start | integer | 633532 |
| ./entries/649/base_end | integer | 633540 |
| ./entries/649/base_insns | integer | 4 |
| ./entries/649/target_insns | integer | 4 |
| ./entries/649/export_name_of_target | null |  |
| ./entries/649/note | string |  |
| ./entries/649/origin_version | string | 2.06 |
| ./entries/649/match | string | exact |
| ./entries/649/boundary_source | string | matched instruction window |
| ./entries/650 | object | 17 |
| ./entries/650/name | string | random |
| ./entries/650/start | integer | 1247080 |
| ./entries/650/end | integer | 1247216 |
| ./entries/650/kind | string | transferred |
| ./entries/650/source_version | string | 2.20 |
| ./entries/650/method | string | exact |
| ./entries/650/quality | integer | 1 |
| ./entries/650/exact | boolean | true |
| ./entries/650/base_start | integer | 634352 |
| ./entries/650/base_end | integer | 634488 |
| ./entries/650/base_insns | integer | 36 |
| ./entries/650/target_insns | integer | 36 |
| ./entries/650/export_name_of_target | null |  |
| ./entries/650/note | string |  |
| ./entries/650/origin_version | string | 2.06 |
| ./entries/650/match | string | exact |
| ./entries/650/boundary_source | string | matched instruction window |
| ./entries/651 | object | 17 |
| ./entries/651/name | string | longjmp |
| ./entries/651/start | integer | 1247232 |
| ./entries/651/end | integer | 1247344 |
| ./entries/651/kind | string | transferred |
| ./entries/651/source_version | string | 2.20 |
| ./entries/651/method | string | exact |
| ./entries/651/quality | integer | 1 |
| ./entries/651/exact | boolean | true |
| ./entries/651/base_start | integer | 634844 |
| ./entries/651/base_end | integer | 634956 |
| ./entries/651/base_insns | integer | 35 |
| ./entries/651/target_insns | integer | 35 |
| ./entries/651/export_name_of_target | null |  |
| ./entries/651/note | string |  |
| ./entries/651/origin_version | string | 2.06 |
| ./entries/651/match | string | exact |
| ./entries/651/boundary_source | string | matched instruction window |
| ./entries/652 | object | 17 |
| ./entries/652/name | string | memchr |
| ./entries/652/start | integer | 1247408 |
| ./entries/652/end | integer | 1247453 |
| ./entries/652/kind | string | transferred |
| ./entries/652/source_version | string | 2.20 |
| ./entries/652/method | string | exact |
| ./entries/652/quality | integer | 1 |
| ./entries/652/exact | boolean | true |
| ./entries/652/base_start | integer | 665316 |
| ./entries/652/base_end | integer | 665361 |
| ./entries/652/base_insns | integer | 26 |
| ./entries/652/target_insns | integer | 26 |
| ./entries/652/export_name_of_target | null |  |
| ./entries/652/note | string |  |
| ./entries/652/origin_version | string | 2.06 |
| ./entries/652/match | string | exact |
| ./entries/652/boundary_source | string | matched instruction window |
| ./entries/653 | object | 17 |
| ./entries/653/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/653/start | integer | 1247904 |
| ./entries/653/end | integer | 1247942 |
| ./entries/653/kind | string | transferred |
| ./entries/653/source_version | string | 2.20 |
| ./entries/653/method | string | exact |
| ./entries/653/quality | integer | 1 |
| ./entries/653/exact | boolean | true |
| ./entries/653/base_start | integer | 634492 |
| ./entries/653/base_end | integer | 634530 |
| ./entries/653/base_insns | integer | 19 |
| ./entries/653/target_insns | integer | 19 |
| ./entries/653/export_name_of_target | null |  |
| ./entries/653/note | string |  |
| ./entries/653/origin_version | string | 2.06 |
| ./entries/653/match | string | exact |
| ./entries/653/boundary_source | string | matched instruction window |
| ./entries/654 | object | 17 |
| ./entries/654/name | string | _detect_80387 |
| ./entries/654/start | integer | 1247952 |
| ./entries/654/end | integer | 1248026 |
| ./entries/654/kind | string | transferred |
| ./entries/654/source_version | string | 2.20 |
| ./entries/654/method | string | exact |
| ./entries/654/quality | integer | 1 |
| ./entries/654/exact | boolean | true |
| ./entries/654/base_start | integer | 634532 |
| ./entries/654/base_end | integer | 634606 |
| ./entries/654/base_insns | integer | 34 |
| ./entries/654/target_insns | integer | 34 |
| ./entries/654/export_name_of_target | null |  |
| ./entries/654/note | string |  |
| ./entries/654/origin_version | string | 2.06 |
| ./entries/654/match | string | exact |
| ./entries/654/boundary_source | string | matched instruction window |
| ./entries/655 | object | 17 |
| ./entries/655/name | string | _control87 |
| ./entries/655/start | integer | 1248032 |
| ./entries/655/end | integer | 1248069 |
| ./entries/655/kind | string | transferred |
| ./entries/655/source_version | string | 2.20 |
| ./entries/655/method | string | exact |
| ./entries/655/quality | integer | 1 |
| ./entries/655/exact | boolean | true |
| ./entries/655/base_start | integer | 634608 |
| ./entries/655/base_end | integer | 634645 |
| ./entries/655/base_insns | integer | 19 |
| ./entries/655/target_insns | integer | 19 |
| ./entries/655/export_name_of_target | null |  |
| ./entries/655/note | string |  |
| ./entries/655/origin_version | string | 2.06 |
| ./entries/655/match | string | exact |
| ./entries/655/boundary_source | string | matched instruction window |
| ./entries/656 | object | 17 |
| ./entries/656/name | string | _dxe_load |
| ./entries/656/start | integer | 1248080 |
| ./entries/656/end | integer | 1248272 |
| ./entries/656/kind | string | transferred |
| ./entries/656/source_version | string | 2.20 |
| ./entries/656/method | string | exact |
| ./entries/656/quality | integer | 1 |
| ./entries/656/exact | boolean | true |
| ./entries/656/base_start | integer | 634648 |
| ./entries/656/base_end | integer | 634840 |
| ./entries/656/base_insns | integer | 72 |
| ./entries/656/target_insns | integer | 72 |
| ./entries/656/export_name_of_target | null |  |
| ./entries/656/note | string |  |
| ./entries/656/origin_version | string | 2.06 |
| ./entries/656/match | string | exact |
| ./entries/656/boundary_source | string | matched instruction window |
| ./entries/657 | object | 17 |
| ./entries/657/name | string | __dpmi_get_version |
| ./entries/657/start | integer | 1248288 |
| ./entries/657/end | integer | 1248342 |
| ./entries/657/kind | string | transferred |
| ./entries/657/source_version | string | 2.20 |
| ./entries/657/method | string | exact |
| ./entries/657/quality | integer | 1 |
| ./entries/657/exact | boolean | true |
| ./entries/657/base_start | integer | 634960 |
| ./entries/657/base_end | integer | 635014 |
| ./entries/657/base_insns | integer | 23 |
| ./entries/657/target_insns | integer | 23 |
| ./entries/657/export_name_of_target | null |  |
| ./entries/657/note | string |  |
| ./entries/657/origin_version | string | 2.06 |
| ./entries/657/match | string | exact |
| ./entries/657/boundary_source | string | matched instruction window |
| ./entries/658 | object | 17 |
| ./entries/658/name | string | __movedata |
| ./entries/658/start | integer | 1248352 |
| ./entries/658/end | integer | 1248392 |
| ./entries/658/kind | string | transferred |
| ./entries/658/source_version | string | 2.20 |
| ./entries/658/method | string | exact |
| ./entries/658/quality | integer | 1 |
| ./entries/658/exact | boolean | true |
| ./entries/658/base_start | integer | 635016 |
| ./entries/658/base_end | integer | 635056 |
| ./entries/658/base_insns | integer | 19 |
| ./entries/658/target_insns | integer | 19 |
| ./entries/658/export_name_of_target | null |  |
| ./entries/658/note | string |  |
| ./entries/658/origin_version | string | 2.06 |
| ./entries/658/match | string | exact |
| ./entries/658/boundary_source | string | matched instruction window |
| ./entries/659 | object | 17 |
| ./entries/659/name | string | __putenv |
| ./entries/659/start | integer | 1248400 |
| ./entries/659/end | integer | 1249011 |
| ./entries/659/kind | string | transferred |
| ./entries/659/source_version | string | 2.20 |
| ./entries/659/method | string | exact |
| ./entries/659/quality | integer | 1 |
| ./entries/659/exact | boolean | true |
| ./entries/659/base_start | integer | 635060 |
| ./entries/659/base_end | integer | 635671 |
| ./entries/659/base_insns | integer | 177 |
| ./entries/659/target_insns | integer | 177 |
| ./entries/659/export_name_of_target | null |  |
| ./entries/659/note | string |  |
| ./entries/659/origin_version | string | 2.06 |
| ./entries/659/match | string | exact |
| ./entries/659/boundary_source | string | matched instruction window |
| ./entries/660 | object | 17 |
| ./entries/660/name | string | c1xmalloc |
| ./entries/660/start | integer | 1249056 |
| ./entries/660/end | integer | 1249097 |
| ./entries/660/kind | string | transferred |
| ./entries/660/source_version | string | 2.20 |
| ./entries/660/method | string | fuzzy |
| ./entries/660/quality | number | 0.9412 |
| ./entries/660/exact | boolean | false |
| ./entries/660/base_start | integer | 635704 |
| ./entries/660/base_end | integer | 635745 |
| ./entries/660/base_insns | integer | 16 |
| ./entries/660/target_insns | integer | 18 |
| ./entries/660/export_name_of_target | null |  |
| ./entries/660/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/660/origin_version | string | 2.06 |
| ./entries/660/match | string | fuzzy |
| ./entries/660/boundary_source | string | matched instruction window |
| ./entries/661 | object | 17 |
| ./entries/661/name | string | far_strlen |
| ./entries/661/start | integer | 1249100 |
| ./entries/661/end | integer | 1249129 |
| ./entries/661/kind | string | transferred |
| ./entries/661/source_version | string | 2.20 |
| ./entries/661/method | string | exact |
| ./entries/661/quality | integer | 1 |
| ./entries/661/exact | boolean | true |
| ./entries/661/base_start | integer | 635748 |
| ./entries/661/base_end | integer | 635777 |
| ./entries/661/base_insns | integer | 15 |
| ./entries/661/target_insns | integer | 15 |
| ./entries/661/export_name_of_target | null |  |
| ./entries/661/note | string |  |
| ./entries/661/origin_version | string | 2.06 |
| ./entries/661/match | string | exact |
| ./entries/661/boundary_source | string | matched instruction window |
| ./entries/662 | object | 17 |
| ./entries/662/name | string | atohex |
| ./entries/662/start | integer | 1249132 |
| ./entries/662/end | integer | 1249180 |
| ./entries/662/kind | string | transferred |
| ./entries/662/source_version | string | 2.20 |
| ./entries/662/method | string | exact |
| ./entries/662/quality | integer | 1 |
| ./entries/662/exact | boolean | true |
| ./entries/662/base_start | integer | 635780 |
| ./entries/662/base_end | integer | 635828 |
| ./entries/662/base_insns | integer | 22 |
| ./entries/662/target_insns | integer | 22 |
| ./entries/662/export_name_of_target | null |  |
| ./entries/662/note | string |  |
| ./entries/662/origin_version | string | 2.06 |
| ./entries/662/match | string | exact |
| ./entries/662/boundary_source | string | matched instruction window |
| ./entries/663 | object | 17 |
| ./entries/663/name | string | new_arg |
| ./entries/663/start | integer | 1249184 |
| ./entries/663/end | integer | 1249213 |
| ./entries/663/kind | string | transferred |
| ./entries/663/source_version | string | 2.20 |
| ./entries/663/method | string | exact |
| ./entries/663/quality | integer | 1 |
| ./entries/663/exact | boolean | true |
| ./entries/663/base_start | integer | 635832 |
| ./entries/663/base_end | integer | 635861 |
| ./entries/663/base_insns | integer | 14 |
| ./entries/663/target_insns | integer | 14 |
| ./entries/663/export_name_of_target | null |  |
| ./entries/663/note | string |  |
| ./entries/663/origin_version | string | 2.06 |
| ./entries/663/match | string | exact |
| ./entries/663/boundary_source | string | matched instruction window |
| ./entries/664 | object | 17 |
| ./entries/664/name | string | delete_arg |
| ./entries/664/start | integer | 1249216 |
| ./entries/664/end | integer | 1249316 |
| ./entries/664/kind | string | transferred |
| ./entries/664/source_version | string | 2.20 |
| ./entries/664/method | string | exact |
| ./entries/664/quality | integer | 1 |
| ./entries/664/exact | boolean | true |
| ./entries/664/base_start | integer | 635864 |
| ./entries/664/base_end | integer | 635964 |
| ./entries/664/base_insns | integer | 41 |
| ./entries/664/target_insns | integer | 41 |
| ./entries/664/export_name_of_target | null |  |
| ./entries/664/note | string |  |
| ./entries/664/origin_version | string | 2.06 |
| ./entries/664/match | string | exact |
| ./entries/664/boundary_source | string | matched instruction window |
| ./entries/665 | object | 17 |
| ./entries/665/name | string | new_arglist |
| ./entries/665/start | integer | 1249320 |
| ./entries/665/end | integer | 1249372 |
| ./entries/665/kind | string | transferred |
| ./entries/665/source_version | string | 2.20 |
| ./entries/665/method | string | exact |
| ./entries/665/quality | integer | 1 |
| ./entries/665/exact | boolean | true |
| ./entries/665/base_start | integer | 635968 |
| ./entries/665/base_end | integer | 636020 |
| ./entries/665/base_insns | integer | 23 |
| ./entries/665/target_insns | integer | 23 |
| ./entries/665/export_name_of_target | null |  |
| ./entries/665/note | string |  |
| ./entries/665/origin_version | string | 2.06 |
| ./entries/665/match | string | exact |
| ./entries/665/boundary_source | string | matched instruction window |
| ./entries/666 | object | 17 |
| ./entries/666/name | string | delete_arglist |
| ./entries/666/start | integer | 1249376 |
| ./entries/666/end | integer | 1249431 |
| ./entries/666/kind | string | transferred |
| ./entries/666/source_version | string | 2.20 |
| ./entries/666/method | string | exact |
| ./entries/666/quality | integer | 1 |
| ./entries/666/exact | boolean | true |
| ./entries/666/base_start | integer | 636024 |
| ./entries/666/base_end | integer | 636079 |
| ./entries/666/base_insns | integer | 25 |
| ./entries/666/target_insns | integer | 25 |
| ./entries/666/export_name_of_target | null |  |
| ./entries/666/note | string |  |
| ./entries/666/origin_version | string | 2.06 |
| ./entries/666/match | string | exact |
| ./entries/666/boundary_source | string | matched instruction window |
| ./entries/667 | object | 17 |
| ./entries/667/name | string | parse_arg |
| ./entries/667/start | integer | 1249444 |
| ./entries/667/end | integer | 1249650 |
| ./entries/667/kind | string | transferred |
| ./entries/667/source_version | string | 2.20 |
| ./entries/667/method | string | exact |
| ./entries/667/quality | integer | 1 |
| ./entries/667/exact | boolean | true |
| ./entries/667/base_start | integer | 636092 |
| ./entries/667/base_end | integer | 636298 |
| ./entries/667/base_insns | integer | 82 |
| ./entries/667/target_insns | integer | 82 |
| ./entries/667/export_name_of_target | null |  |
| ./entries/667/note | string |  |
| ./entries/667/origin_version | string | 2.06 |
| ./entries/667/match | string | exact |
| ./entries/667/boundary_source | string | matched instruction window |
| ./entries/668 | object | 17 |
| ./entries/668/name | string | parse_bytes |
| ./entries/668/start | integer | 1249652 |
| ./entries/668/end | integer | 1249840 |
| ./entries/668/kind | string | transferred |
| ./entries/668/source_version | string | 2.20 |
| ./entries/668/method | string | exact |
| ./entries/668/quality | integer | 1 |
| ./entries/668/exact | boolean | true |
| ./entries/668/base_start | integer | 636300 |
| ./entries/668/base_end | integer | 636488 |
| ./entries/668/base_insns | integer | 77 |
| ./entries/668/target_insns | integer | 77 |
| ./entries/668/export_name_of_target | null |  |
| ./entries/668/note | string |  |
| ./entries/668/origin_version | string | 2.06 |
| ./entries/668/match | string | exact |
| ./entries/668/boundary_source | string | matched instruction window |
| ./entries/669 | object | 17 |
| ./entries/669/name | string | count_args |
| ./entries/669/start | integer | 1249844 |
| ./entries/669/end | integer | 1249931 |
| ./entries/669/kind | string | transferred |
| ./entries/669/source_version | string | 2.20 |
| ./entries/669/method | string | exact |
| ./entries/669/quality | integer | 1 |
| ./entries/669/exact | boolean | true |
| ./entries/669/base_start | integer | 636492 |
| ./entries/669/base_end | integer | 636579 |
| ./entries/669/base_insns | integer | 44 |
| ./entries/669/target_insns | integer | 44 |
| ./entries/669/export_name_of_target | null |  |
| ./entries/669/note | string |  |
| ./entries/669/origin_version | string | 2.06 |
| ./entries/669/match | string | exact |
| ./entries/669/boundary_source | string | matched instruction window |
| ./entries/670 | object | 17 |
| ./entries/670/name | string | fill_args |
| ./entries/670/start | integer | 1249932 |
| ./entries/670/end | integer | 1250095 |
| ./entries/670/kind | string | transferred |
| ./entries/670/source_version | string | 2.20 |
| ./entries/670/method | string | exact |
| ./entries/670/quality | integer | 1 |
| ./entries/670/exact | boolean | true |
| ./entries/670/base_start | integer | 636580 |
| ./entries/670/base_end | integer | 636743 |
| ./entries/670/base_insns | integer | 66 |
| ./entries/670/target_insns | integer | 66 |
| ./entries/670/export_name_of_target | null |  |
| ./entries/670/note | string |  |
| ./entries/670/origin_version | string | 2.06 |
| ./entries/670/match | string | exact |
| ./entries/670/boundary_source | string | matched instruction window |
| ./entries/671 | object | 17 |
| ./entries/671/name | string | expand_response_files |
| ./entries/671/start | integer | 1250096 |
| ./entries/671/end | integer | 1250278 |
| ./entries/671/kind | string | transferred |
| ./entries/671/source_version | string | 2.20 |
| ./entries/671/method | string | exact |
| ./entries/671/quality | integer | 1 |
| ./entries/671/exact | boolean | true |
| ./entries/671/base_start | integer | 636744 |
| ./entries/671/base_end | integer | 636926 |
| ./entries/671/base_insns | integer | 72 |
| ./entries/671/target_insns | integer | 72 |
| ./entries/671/export_name_of_target | null |  |
| ./entries/671/note | string |  |
| ./entries/671/origin_version | string | 2.06 |
| ./entries/671/match | string | exact |
| ./entries/671/boundary_source | string | matched instruction window |
| ./entries/672 | object | 17 |
| ./entries/672/name | string | expand_wildcards |
| ./entries/672/start | integer | 1250280 |
| ./entries/672/end | integer | 1250358 |
| ./entries/672/kind | string | transferred |
| ./entries/672/source_version | string | 2.20 |
| ./entries/672/method | string | exact |
| ./entries/672/quality | integer | 1 |
| ./entries/672/exact | boolean | true |
| ./entries/672/base_start | integer | 636928 |
| ./entries/672/base_end | integer | 637006 |
| ./entries/672/base_insns | integer | 35 |
| ./entries/672/target_insns | integer | 35 |
| ./entries/672/export_name_of_target | null |  |
| ./entries/672/note | string |  |
| ./entries/672/origin_version | string | 2.06 |
| ./entries/672/match | string | exact |
| ./entries/672/boundary_source | string | matched instruction window |
| ./entries/673 | object | 17 |
| ./entries/673/name | string | __crt0_setup_arguments |
| ./entries/673/start | integer | 1250360 |
| ./entries/673/end | integer | 1251592 |
| ./entries/673/kind | string | transferred |
| ./entries/673/source_version | string | 2.20 |
| ./entries/673/method | string | exact |
| ./entries/673/quality | integer | 1 |
| ./entries/673/exact | boolean | true |
| ./entries/673/base_start | integer | 637008 |
| ./entries/673/base_end | integer | 638240 |
| ./entries/673/base_insns | integer | 346 |
| ./entries/673/target_insns | integer | 346 |
| ./entries/673/export_name_of_target | null |  |
| ./entries/673/note | string |  |
| ./entries/673/origin_version | string | 2.06 |
| ./entries/673/match | string | exact |
| ./entries/673/boundary_source | string | matched instruction window |
| ./entries/674 | object | 17 |
| ./entries/674/name | string | __main |
| ./entries/674/start | integer | 1253024 |
| ./entries/674/end | integer | 1253088 |
| ./entries/674/kind | string | transferred |
| ./entries/674/source_version | string | 2.20 |
| ./entries/674/method | string | exact |
| ./entries/674/quality | integer | 1 |
| ./entries/674/exact | boolean | true |
| ./entries/674/base_start | integer | 639656 |
| ./entries/674/base_end | integer | 639720 |
| ./entries/674/base_insns | integer | 25 |
| ./entries/674/target_insns | integer | 25 |
| ./entries/674/export_name_of_target | null |  |
| ./entries/674/note | string |  |
| ./entries/674/origin_version | string | 2.06 |
| ./entries/674/match | string | exact |
| ./entries/674/boundary_source | string | matched instruction window |
| ./entries/675 | object | 21 |
| ./entries/675/name | string | cd_sendrequest_body |
| ./entries/675/start | integer | 1253104 |
| ./entries/675/end | integer | 1253135 |
| ./entries/675/kind | string | hidden-body |
| ./entries/675/source_version | string | 2.50 |
| ./entries/675/method | string | hidden-body audit |
| ./entries/675/quality | integer | 1 |
| ./entries/675/exact | null |  |
| ./entries/675/target_insns | integer | 13 |
| ./entries/675/wrapper | string | cd_sendrequest |
| ./entries/675/wrapper_names | array | 1 |
| ./entries/675/wrapper_names/0 | string | cd_sendrequest |
| ./entries/675/wrapper_ranges | array | 1 |
| ./entries/675/wrapper_ranges/0 | string | 276780-276914 |
| ./entries/675/callee_address | integer | 1253104 |
| ./entries/675/instruction_count | integer | 13 |
| ./entries/675/instruction_count_norm | integer | 13 |
| ./entries/675/export_name_of_target | null |  |
| ./entries/675/note | string | internal callee body of wrapper cd_sendrequest (276780-276914); callee address 1253104 (0x131ef0); 13 instructions (13 normalised); no COFF export - the wrapper is the export |
| ./entries/675/origin_version | string | 2.50 |
| ./entries/675/match | string | hidden-body |
| ./entries/675/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/675/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/676 | object | 21 |
| ./entries/676/name | string | cd_getdriveletters_body |
| ./entries/676/start | integer | 1253136 |
| ./entries/676/end | integer | 1253167 |
| ./entries/676/kind | string | hidden-body |
| ./entries/676/source_version | string | 2.50 |
| ./entries/676/method | string | hidden-body audit |
| ./entries/676/quality | integer | 1 |
| ./entries/676/exact | null |  |
| ./entries/676/target_insns | integer | 13 |
| ./entries/676/wrapper | string | cd_getdriveletters |
| ./entries/676/wrapper_names | array | 2 |
| ./entries/676/wrapper_names/0 | string | cd_getdriveletters |
| ./entries/676/wrapper_names/1 | string | cd_sendrequest |
| ./entries/676/wrapper_ranges | array | 2 |
| ./entries/676/wrapper_ranges/0 | string | 276684-276777 |
| ./entries/676/wrapper_ranges/1 | string | 276780-276914 |
| ./entries/676/callee_address | integer | 1253136 |
| ./entries/676/instruction_count | integer | 13 |
| ./entries/676/instruction_count_norm | integer | 13 |
| ./entries/676/export_name_of_target | null |  |
| ./entries/676/note | string | internal callee body of wrapper cd_getdriveletters (276684-276777, 276780-276914); callee address 1253136 (0x131f10); 13 instructions (13 normalised); no COFF export - the wrapper is the export; shared helper called by 2 wrapper ranges: cd_getdriveletters, cd_sendrequest |
| ./entries/676/origin_version | string | 2.50 |
| ./entries/676/match | string | hidden-body |
| ./entries/676/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/676/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/677 | object | 17 |
| ./entries/677/name | string | __file_handle_set |
| ./entries/677/start | integer | 1253360 |
| ./entries/677/end | integer | 1253544 |
| ./entries/677/kind | string | transferred |
| ./entries/677/source_version | string | 2.20 |
| ./entries/677/method | string | exact |
| ./entries/677/quality | integer | 1 |
| ./entries/677/exact | boolean | true |
| ./entries/677/base_start | integer | 639980 |
| ./entries/677/base_end | integer | 640164 |
| ./entries/677/base_insns | integer | 54 |
| ./entries/677/target_insns | integer | 54 |
| ./entries/677/export_name_of_target | null |  |
| ./entries/677/note | string |  |
| ./entries/677/origin_version | string | 2.06 |
| ./entries/677/match | string | exact |
| ./entries/677/boundary_source | string | matched instruction window |
| ./entries/678 | object | 17 |
| ./entries/678/name | string | _filbuf |
| ./entries/678/start | integer | 1253556 |
| ./entries/678/end | integer | 1253932 |
| ./entries/678/kind | string | transferred |
| ./entries/678/source_version | string | 2.20 |
| ./entries/678/method | string | exact |
| ./entries/678/quality | integer | 1 |
| ./entries/678/exact | boolean | true |
| ./entries/678/base_start | integer | 640172 |
| ./entries/678/base_end | integer | 640548 |
| ./entries/678/base_insns | integer | 129 |
| ./entries/678/target_insns | integer | 129 |
| ./entries/678/export_name_of_target | null |  |
| ./entries/678/note | string |  |
| ./entries/678/origin_version | string | 2.06 |
| ./entries/678/match | string | exact |
| ./entries/678/boundary_source | string | matched instruction window |
| ./entries/679 | object | 17 |
| ./entries/679/name | string | __lseek |
| ./entries/679/start | integer | 1253952 |
| ./entries/679/end | integer | 1254049 |
| ./entries/679/kind | string | transferred |
| ./entries/679/source_version | string | 2.20 |
| ./entries/679/method | string | exact |
| ./entries/679/quality | integer | 1 |
| ./entries/679/exact | boolean | true |
| ./entries/679/base_start | integer | 640568 |
| ./entries/679/base_end | integer | 640665 |
| ./entries/679/base_insns | integer | 34 |
| ./entries/679/target_insns | integer | 34 |
| ./entries/679/export_name_of_target | null |  |
| ./entries/679/note | string |  |
| ./entries/679/origin_version | string | 2.06 |
| ./entries/679/match | string | exact |
| ./entries/679/boundary_source | string | matched instruction window |
| ./entries/680 | object | 17 |
| ./entries/680/name | string | _flsbuf |
| ./entries/680/start | integer | 1254064 |
| ./entries/680/end | integer | 1254366 |
| ./entries/680/kind | string | transferred |
| ./entries/680/source_version | string | 2.20 |
| ./entries/680/method | string | exact |
| ./entries/680/quality | integer | 1 |
| ./entries/680/exact | boolean | true |
| ./entries/680/base_start | integer | 640668 |
| ./entries/680/base_end | integer | 640970 |
| ./entries/680/base_insns | integer | 115 |
| ./entries/680/target_insns | integer | 115 |
| ./entries/680/export_name_of_target | null |  |
| ./entries/680/note | string |  |
| ./entries/680/origin_version | string | 2.06 |
| ./entries/680/match | string | exact |
| ./entries/680/boundary_source | string | matched instruction window |
| ./entries/681 | object | 17 |
| ./entries/681/name | string | __dj_movedata |
| ./entries/681/start | integer | 1254368 |
| ./entries/681/end | integer | 1254407 |
| ./entries/681/kind | string | transferred |
| ./entries/681/source_version | string | 2.20 |
| ./entries/681/method | string | exact |
| ./entries/681/quality | integer | 1 |
| ./entries/681/exact | boolean | true |
| ./entries/681/base_start | integer | 647568 |
| ./entries/681/base_end | integer | 647607 |
| ./entries/681/base_insns | integer | 17 |
| ./entries/681/target_insns | integer | 17 |
| ./entries/681/export_name_of_target | null |  |
| ./entries/681/note | string |  |
| ./entries/681/origin_version | string | 2.06 |
| ./entries/681/match | string | exact |
| ./entries/681/boundary_source | string | matched instruction window |
| ./entries/682 | object | 21 |
| ./entries/682/name | string | vsprintf_body |
| ./entries/682/start | integer | 1254696 |
| ./entries/682/end | integer | 1257942 |
| ./entries/682/kind | string | hidden-body |
| ./entries/682/source_version | string | 2.50 |
| ./entries/682/method | string | hidden-body audit |
| ./entries/682/quality | integer | 1 |
| ./entries/682/exact | null |  |
| ./entries/682/target_insns | integer | 852 |
| ./entries/682/wrapper | string | vsprintf |
| ./entries/682/wrapper_names | array | 3 |
| ./entries/682/wrapper_names/0 | string | printf |
| ./entries/682/wrapper_names/1 | string | sprintf |
| ./entries/682/wrapper_names/2 | string | vsprintf |
| ./entries/682/wrapper_ranges | array | 3 |
| ./entries/682/wrapper_ranges/0 | string | 1211424-1211478 |
| ./entries/682/wrapper_ranges/1 | string | 1216848-1216901 |
| ./entries/682/wrapper_ranges/2 | string | 1216912-1216951 |
| ./entries/682/callee_address | integer | 1254696 |
| ./entries/682/instruction_count | integer | 866 |
| ./entries/682/instruction_count_norm | integer | 852 |
| ./entries/682/export_name_of_target | null |  |
| ./entries/682/note | string | internal callee body of wrapper vsprintf (1211424-1211478, 1216848-1216901, 1216912-1216951); callee address 1254696 (0x132528); 866 instructions (852 normalised); no COFF export - the wrapper is the export; shared helper called by 3 wrapper ranges: printf, sprintf, vsprintf |
| ./entries/682/origin_version | string | 2.50 |
| ./entries/682/match | string | hidden-body |
| ./entries/682/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/682/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/683 | object | 17 |
| ./entries/683/name | string | roundl |
| ./entries/683/start | integer | 1259888 |
| ./entries/683/end | integer | 1260197 |
| ./entries/683/kind | string | transferred |
| ./entries/683/source_version | string | 2.20 |
| ./entries/683/method | string | exact |
| ./entries/683/quality | integer | 1 |
| ./entries/683/exact | boolean | true |
| ./entries/683/base_start | integer | 646440 |
| ./entries/683/base_end | integer | 646749 |
| ./entries/683/base_insns | integer | 127 |
| ./entries/683/target_insns | integer | 127 |
| ./entries/683/export_name_of_target | null |  |
| ./entries/683/note | string |  |
| ./entries/683/origin_version | string | 2.06 |
| ./entries/683/match | string | exact |
| ./entries/683/boundary_source | string | matched instruction window |
| ./entries/684 | object | 17 |
| ./entries/684/name | string | exponentl |
| ./entries/684/start | integer | 1260200 |
| ./entries/684/end | integer | 1260404 |
| ./entries/684/kind | string | transferred |
| ./entries/684/source_version | string | 2.20 |
| ./entries/684/method | string | exact |
| ./entries/684/quality | integer | 1 |
| ./entries/684/exact | boolean | true |
| ./entries/684/base_start | integer | 646752 |
| ./entries/684/base_end | integer | 646956 |
| ./entries/684/base_insns | integer | 92 |
| ./entries/684/target_insns | integer | 92 |
| ./entries/684/export_name_of_target | null |  |
| ./entries/684/note | string |  |
| ./entries/684/origin_version | string | 2.06 |
| ./entries/684/match | string | exact |
| ./entries/684/boundary_source | string | matched instruction window |
| ./entries/685 | object | 17 |
| ./entries/685/name | string | isspeciall |
| ./entries/685/start | integer | 1260416 |
| ./entries/685/end | integer | 1260501 |
| ./entries/685/kind | string | transferred |
| ./entries/685/source_version | string | 2.20 |
| ./entries/685/method | string | fuzzy |
| ./entries/685/quality | number | 0.8966 |
| ./entries/685/exact | boolean | false |
| ./entries/685/base_start | integer | 646968 |
| ./entries/685/base_end | integer | 647053 |
| ./entries/685/base_insns | integer | 26 |
| ./entries/685/target_insns | integer | 32 |
| ./entries/685/export_name_of_target | null |  |
| ./entries/685/note | string | best similarity over ret-bounded windows at function starts (margin 0.6273) |
| ./entries/685/origin_version | string | 2.06 |
| ./entries/685/match | string | fuzzy |
| ./entries/685/boundary_source | string | matched instruction window |
| ./entries/686 | object | 17 |
| ./entries/686/name | string | ScreenSetCursor |
| ./entries/686/start | integer | 1260512 |
| ./entries/686/end | integer | 1260550 |
| ./entries/686/kind | string | transferred |
| ./entries/686/source_version | string | 2.20 |
| ./entries/686/method | string | exact |
| ./entries/686/quality | integer | 1 |
| ./entries/686/exact | boolean | true |
| ./entries/686/base_start | integer | 647972 |
| ./entries/686/base_end | integer | 648010 |
| ./entries/686/base_insns | integer | 15 |
| ./entries/686/target_insns | integer | 15 |
| ./entries/686/export_name_of_target | null |  |
| ./entries/686/note | string |  |
| ./entries/686/origin_version | string | 2.06 |
| ./entries/686/match | string | exact |
| ./entries/686/boundary_source | string | matched instruction window |
| ./entries/687 | object | 17 |
| ./entries/687/name | string | ScreenGetCursor |
| ./entries/687/start | integer | 1260560 |
| ./entries/687/end | integer | 1260611 |
| ./entries/687/kind | string | transferred |
| ./entries/687/source_version | string | 2.20 |
| ./entries/687/method | string | exact |
| ./entries/687/quality | integer | 1 |
| ./entries/687/exact | boolean | true |
| ./entries/687/base_start | integer | 648012 |
| ./entries/687/base_end | integer | 648063 |
| ./entries/687/base_insns | integer | 22 |
| ./entries/687/target_insns | integer | 22 |
| ./entries/687/export_name_of_target | null |  |
| ./entries/687/note | string |  |
| ./entries/687/origin_version | string | 2.06 |
| ./entries/687/match | string | exact |
| ./entries/687/boundary_source | string | matched instruction window |
| ./entries/688 | object | 17 |
| ./entries/688/name | string | ScreenPutChar |
| ./entries/688/start | integer | 1260624 |
| ./entries/688/end | integer | 1260725 |
| ./entries/688/kind | string | transferred |
| ./entries/688/source_version | string | 2.20 |
| ./entries/688/method | string | exact |
| ./entries/688/quality | integer | 1 |
| ./entries/688/exact | boolean | true |
| ./entries/688/base_start | integer | 648064 |
| ./entries/688/base_end | integer | 648165 |
| ./entries/688/base_insns | integer | 37 |
| ./entries/688/target_insns | integer | 37 |
| ./entries/688/export_name_of_target | null |  |
| ./entries/688/note | string |  |
| ./entries/688/origin_version | string | 2.06 |
| ./entries/688/match | string | exact |
| ./entries/688/boundary_source | string | matched instruction window |
| ./entries/689 | object | 17 |
| ./entries/689/name | string | kbhit |
| ./entries/689/start | integer | 1260736 |
| ./entries/689/end | integer | 1260815 |
| ./entries/689/kind | string | transferred |
| ./entries/689/source_version | string | 2.20 |
| ./entries/689/method | string | exact |
| ./entries/689/quality | integer | 1 |
| ./entries/689/exact | boolean | true |
| ./entries/689/base_start | integer | 648168 |
| ./entries/689/base_end | integer | 648247 |
| ./entries/689/base_insns | integer | 31 |
| ./entries/689/target_insns | integer | 31 |
| ./entries/689/export_name_of_target | null |  |
| ./entries/689/note | string |  |
| ./entries/689/origin_version | string | 2.06 |
| ./entries/689/match | string | exact |
| ./entries/689/boundary_source | string | matched instruction window |
| ./entries/690 | object | 17 |
| ./entries/690/name | string | _doscan |
| ./entries/690/start | integer | 1260816 |
| ./entries/690/end | integer | 1260844 |
| ./entries/690/kind | string | transferred |
| ./entries/690/source_version | string | 2.20 |
| ./entries/690/method | string | exact |
| ./entries/690/quality | integer | 1 |
| ./entries/690/exact | boolean | true |
| ./entries/690/base_start | integer | 648248 |
| ./entries/690/base_end | integer | 648276 |
| ./entries/690/base_insns | integer | 10 |
| ./entries/690/target_insns | integer | 10 |
| ./entries/690/export_name_of_target | null |  |
| ./entries/690/note | string |  |
| ./entries/690/origin_version | string | 2.06 |
| ./entries/690/match | string | exact |
| ./entries/690/boundary_source | string | matched instruction window |
| ./entries/691 | object | 21 |
| ./entries/691/name | string | _doscan_body |
| ./entries/691/start | integer | 1260848 |
| ./entries/691/end | integer | 1261593 |
| ./entries/691/kind | string | hidden-body |
| ./entries/691/source_version | string | 2.50 |
| ./entries/691/method | string | hidden-body audit |
| ./entries/691/quality | integer | 1 |
| ./entries/691/exact | null |  |
| ./entries/691/target_insns | integer | 292 |
| ./entries/691/wrapper | string | _doscan |
| ./entries/691/wrapper_names | array | 1 |
| ./entries/691/wrapper_names/0 | string | _doscan |
| ./entries/691/wrapper_ranges | array | 1 |
| ./entries/691/wrapper_ranges/0 | string | 1260816-1260844 |
| ./entries/691/callee_address | integer | 1260848 |
| ./entries/691/instruction_count | integer | 301 |
| ./entries/691/instruction_count_norm | integer | 292 |
| ./entries/691/export_name_of_target | null |  |
| ./entries/691/note | string | internal callee body of wrapper _doscan (1260816-1260844); callee address 1260848 (0x133d30); 301 instructions (292 normalised); no COFF export - the wrapper is the export |
| ./entries/691/origin_version | string | 2.50 |
| ./entries/691/match | string | hidden-body |
| ./entries/691/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/691/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/692 | object | 17 |
| ./entries/692/name | string | _instr |
| ./entries/692/start | integer | 1262664 |
| ./entries/692/end | integer | 1262925 |
| ./entries/692/kind | string | transferred |
| ./entries/692/source_version | string | 2.20 |
| ./entries/692/method | string | exact |
| ./entries/692/quality | integer | 1 |
| ./entries/692/exact | boolean | true |
| ./entries/692/base_start | integer | 650096 |
| ./entries/692/base_end | integer | 650357 |
| ./entries/692/base_insns | integer | 95 |
| ./entries/692/target_insns | integer | 95 |
| ./entries/692/export_name_of_target | null |  |
| ./entries/692/note | string |  |
| ./entries/692/origin_version | string | 2.06 |
| ./entries/692/match | string | exact |
| ./entries/692/boundary_source | string | matched instruction window |
| ./entries/693 | object | 17 |
| ./entries/693/name | string | _getccl |
| ./entries/693/start | integer | 1262928 |
| ./entries/693/end | integer | 1263132 |
| ./entries/693/kind | string | transferred |
| ./entries/693/source_version | string | 2.20 |
| ./entries/693/method | string | exact |
| ./entries/693/quality | integer | 1 |
| ./entries/693/exact | boolean | true |
| ./entries/693/base_start | integer | 650360 |
| ./entries/693/base_end | integer | 650564 |
| ./entries/693/base_insns | integer | 84 |
| ./entries/693/target_insns | integer | 84 |
| ./entries/693/export_name_of_target | null |  |
| ./entries/693/note | string |  |
| ./entries/693/origin_version | string | 2.06 |
| ./entries/693/match | string | exact |
| ./entries/693/boundary_source | string | matched instruction window |
| ./entries/694 | object | 17 |
| ./entries/694/name | string | ScreenCols |
| ./entries/694/start | integer | 1263136 |
| ./entries/694/end | integer | 1263163 |
| ./entries/694/kind | string | transferred |
| ./entries/694/source_version | string | 2.20 |
| ./entries/694/method | string | exact |
| ./entries/694/quality | integer | 1 |
| ./entries/694/exact | boolean | true |
| ./entries/694/base_start | integer | 650568 |
| ./entries/694/base_end | integer | 650595 |
| ./entries/694/base_insns | integer | 9 |
| ./entries/694/target_insns | integer | 9 |
| ./entries/694/export_name_of_target | null |  |
| ./entries/694/note | string |  |
| ./entries/694/origin_version | string | 2.06 |
| ./entries/694/match | string | exact |
| ./entries/694/boundary_source | string | matched instruction window |
| ./entries/695 | object | 17 |
| ./entries/695/name | string | ScreenMode |
| ./entries/695/start | integer | 1263168 |
| ./entries/695/end | integer | 1263194 |
| ./entries/695/kind | string | transferred |
| ./entries/695/source_version | string | 2.20 |
| ./entries/695/method | string | exact |
| ./entries/695/quality | integer | 1 |
| ./entries/695/exact | boolean | true |
| ./entries/695/base_start | integer | 650624 |
| ./entries/695/base_end | integer | 650650 |
| ./entries/695/base_insns | integer | 9 |
| ./entries/695/target_insns | integer | 9 |
| ./entries/695/export_name_of_target | null |  |
| ./entries/695/note | string |  |
| ./entries/695/origin_version | string | 2.06 |
| ./entries/695/match | string | exact |
| ./entries/695/boundary_source | string | matched instruction window |
| ./entries/696 | object | 17 |
| ./entries/696/name | string | __alloc_file |
| ./entries/696/start | integer | 1263204 |
| ./entries/696/end | integer | 1263364 |
| ./entries/696/kind | string | transferred |
| ./entries/696/source_version | string | 2.20 |
| ./entries/696/method | string | exact |
| ./entries/696/quality | integer | 1 |
| ./entries/696/exact | boolean | true |
| ./entries/696/base_start | integer | 647060 |
| ./entries/696/base_end | integer | 647220 |
| ./entries/696/base_insns | integer | 65 |
| ./entries/696/target_insns | integer | 65 |
| ./entries/696/export_name_of_target | null |  |
| ./entries/696/note | string |  |
| ./entries/696/origin_version | string | 2.06 |
| ./entries/696/match | string | exact |
| ./entries/696/boundary_source | string | matched instruction window |
| ./entries/697 | object | 17 |
| ./entries/697/name | string | __open |
| ./entries/697/start | integer | 1263376 |
| ./entries/697/end | integer | 1263589 |
| ./entries/697/kind | string | transferred |
| ./entries/697/source_version | string | 2.20 |
| ./entries/697/method | string | exact |
| ./entries/697/quality | integer | 1 |
| ./entries/697/exact | boolean | true |
| ./entries/697/base_start | integer | 647224 |
| ./entries/697/base_end | integer | 647437 |
| ./entries/697/base_insns | integer | 78 |
| ./entries/697/target_insns | integer | 78 |
| ./entries/697/export_name_of_target | null |  |
| ./entries/697/note | string |  |
| ./entries/697/origin_version | string | 2.06 |
| ./entries/697/match | string | exact |
| ./entries/697/boundary_source | string | matched instruction window |
| ./entries/698 | object | 17 |
| ./entries/698/name | string | __stricmp |
| ./entries/698/start | integer | 1263600 |
| ./entries/698/end | integer | 1263678 |
| ./entries/698/kind | string | transferred |
| ./entries/698/source_version | string | 2.20 |
| ./entries/698/method | string | exact |
| ./entries/698/quality | integer | 1 |
| ./entries/698/exact | boolean | true |
| ./entries/698/base_start | integer | 647892 |
| ./entries/698/base_end | integer | 647970 |
| ./entries/698/base_insns | integer | 31 |
| ./entries/698/target_insns | integer | 31 |
| ./entries/698/export_name_of_target | null |  |
| ./entries/698/note | string |  |
| ./entries/698/origin_version | string | 2.06 |
| ./entries/698/match | string | exact |
| ./entries/698/boundary_source | string | matched instruction window |
| ./entries/699 | object | 21 |
| ./entries/699/name | string | putw_body |
| ./entries/699/start | integer | 1263680 |
| ./entries/699/end | integer | 1263806 |
| ./entries/699/kind | string | hidden-body |
| ./entries/699/source_version | string | 2.50 |
| ./entries/699/method | string | hidden-body audit |
| ./entries/699/quality | integer | 1 |
| ./entries/699/exact | null |  |
| ./entries/699/target_insns | integer | 55 |
| ./entries/699/wrapper | string | putw |
| ./entries/699/wrapper_names | array | 1 |
| ./entries/699/wrapper_names/0 | string | putw |
| ./entries/699/wrapper_ranges | array | 1 |
| ./entries/699/wrapper_ranges/0 | string | 1216640-1216693 |
| ./entries/699/callee_address | integer | 1263680 |
| ./entries/699/instruction_count | integer | 55 |
| ./entries/699/instruction_count_norm | integer | 55 |
| ./entries/699/export_name_of_target | null |  |
| ./entries/699/note | string | internal callee body of wrapper putw (1216640-1216693); callee address 1263680 (0x134840); 55 instructions (55 normalised); no COFF export - the wrapper is the export |
| ./entries/699/origin_version | string | 2.50 |
| ./entries/699/match | string | hidden-body |
| ./entries/699/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/699/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/700 | object | 17 |
| ./entries/700/name | string | __setmode |
| ./entries/700/start | integer | 1263872 |
| ./entries/700/end | integer | 1264099 |
| ./entries/700/kind | string | transferred |
| ./entries/700/source_version | string | 2.20 |
| ./entries/700/method | string | exact |
| ./entries/700/quality | integer | 1 |
| ./entries/700/exact | boolean | true |
| ./entries/700/base_start | integer | 647664 |
| ./entries/700/base_end | integer | 647891 |
| ./entries/700/base_insns | integer | 82 |
| ./entries/700/target_insns | integer | 82 |
| ./entries/700/export_name_of_target | null |  |
| ./entries/700/note | string |  |
| ./entries/700/origin_version | string | 2.06 |
| ./entries/700/match | string | exact |
| ./entries/700/boundary_source | string | matched instruction window |
| ./entries/701 | object | 17 |
| ./entries/701/name | string | __findfirst |
| ./entries/701/start | integer | 1264120 |
| ./entries/701/end | integer | 1264621 |
| ./entries/701/kind | string | transferred |
| ./entries/701/source_version | string | 2.20 |
| ./entries/701/method | string | exact |
| ./entries/701/quality | integer | 1 |
| ./entries/701/exact | boolean | true |
| ./entries/701/base_start | integer | 650660 |
| ./entries/701/base_end | integer | 651161 |
| ./entries/701/base_insns | integer | 143 |
| ./entries/701/target_insns | integer | 143 |
| ./entries/701/export_name_of_target | null |  |
| ./entries/701/note | string |  |
| ./entries/701/origin_version | string | 2.06 |
| ./entries/701/match | string | exact |
| ./entries/701/boundary_source | string | matched instruction window |
| ./entries/702 | object | 17 |
| ./entries/702/name | string | __findnext |
| ./entries/702/start | integer | 1264624 |
| ./entries/702/end | integer | 1265061 |
| ./entries/702/kind | string | transferred |
| ./entries/702/source_version | string | 2.20 |
| ./entries/702/method | string | exact |
| ./entries/702/quality | integer | 1 |
| ./entries/702/exact | boolean | true |
| ./entries/702/base_start | integer | 651164 |
| ./entries/702/base_end | integer | 651601 |
| ./entries/702/base_insns | integer | 117 |
| ./entries/702/target_insns | integer | 117 |
| ./entries/702/export_name_of_target | null |  |
| ./entries/702/note | string |  |
| ./entries/702/origin_version | string | 2.06 |
| ./entries/702/match | string | exact |
| ./entries/702/boundary_source | string | matched instruction window |
| ./entries/703 | object | 17 |
| ./entries/703/name | string | __chdir |
| ./entries/703/start | integer | 1265072 |
| ./entries/703/end | integer | 1265280 |
| ./entries/703/kind | string | transferred |
| ./entries/703/source_version | string | 2.20 |
| ./entries/703/method | string | exact |
| ./entries/703/quality | integer | 1 |
| ./entries/703/exact | boolean | true |
| ./entries/703/base_start | integer | 661448 |
| ./entries/703/base_end | integer | 661656 |
| ./entries/703/base_insns | integer | 65 |
| ./entries/703/target_insns | integer | 65 |
| ./entries/703/export_name_of_target | null |  |
| ./entries/703/note | string |  |
| ./entries/703/origin_version | string | 2.06 |
| ./entries/703/match | string | exact |
| ./entries/703/boundary_source | string | matched instruction window |
| ./entries/704 | object | 17 |
| ./entries/704/name | string | __getcwd |
| ./entries/704/start | integer | 1265296 |
| ./entries/704/end | integer | 1265822 |
| ./entries/704/kind | string | transferred |
| ./entries/704/source_version | string | 2.20 |
| ./entries/704/method | string | exact |
| ./entries/704/quality | integer | 1 |
| ./entries/704/exact | boolean | true |
| ./entries/704/base_start | integer | 661660 |
| ./entries/704/base_end | integer | 662186 |
| ./entries/704/base_insns | integer | 169 |
| ./entries/704/target_insns | integer | 169 |
| ./entries/704/export_name_of_target | null |  |
| ./entries/704/note | string |  |
| ./entries/704/origin_version | string | 2.06 |
| ./entries/704/match | string | exact |
| ./entries/704/boundary_source | string | matched instruction window |
| ./entries/705 | object | 17 |
| ./entries/705/name | string | talloc |
| ./entries/705/start | integer | 1265824 |
| ./entries/705/end | integer | 1265844 |
| ./entries/705/kind | string | transferred |
| ./entries/705/source_version | string | 2.20 |
| ./entries/705/method | string | exact |
| ./entries/705/quality | integer | 1 |
| ./entries/705/exact | boolean | true |
| ./entries/705/base_start | integer | 654100 |
| ./entries/705/base_end | integer | 654120 |
| ./entries/705/base_insns | integer | 8 |
| ./entries/705/target_insns | integer | 8 |
| ./entries/705/export_name_of_target | null |  |
| ./entries/705/note | string |  |
| ./entries/705/origin_version | string | 2.06 |
| ./entries/705/match | string | exact |
| ./entries/705/boundary_source | string | matched instruction window |
| ./entries/706 | object | 17 |
| ./entries/706/name | string | check_talloc |
| ./entries/706/start | integer | 1265848 |
| ./entries/706/end | integer | 1265887 |
| ./entries/706/kind | string | transferred |
| ./entries/706/source_version | string | 2.20 |
| ./entries/706/method | string | exact |
| ./entries/706/quality | integer | 1 |
| ./entries/706/exact | boolean | true |
| ./entries/706/base_start | integer | 654124 |
| ./entries/706/base_end | integer | 654163 |
| ./entries/706/base_insns | integer | 12 |
| ./entries/706/target_insns | integer | 12 |
| ./entries/706/export_name_of_target | null |  |
| ./entries/706/note | string |  |
| ./entries/706/origin_version | string | 2.06 |
| ./entries/706/match | string | exact |
| ./entries/706/boundary_source | string | matched instruction window |
| ./entries/707 | object | 17 |
| ./entries/707/name | string | direct_exec_tail |
| ./entries/707/start | integer | 1265888 |
| ./entries/707/end | integer | 1267458 |
| ./entries/707/kind | string | transferred |
| ./entries/707/source_version | string | 2.20 |
| ./entries/707/method | string | exact |
| ./entries/707/quality | integer | 1 |
| ./entries/707/exact | boolean | true |
| ./entries/707/base_start | integer | 654164 |
| ./entries/707/base_end | integer | 655734 |
| ./entries/707/base_insns | integer | 418 |
| ./entries/707/target_insns | integer | 418 |
| ./entries/707/export_name_of_target | null |  |
| ./entries/707/note | string |  |
| ./entries/707/origin_version | string | 2.06 |
| ./entries/707/match | string | exact |
| ./entries/707/boundary_source | string | matched instruction window |
| ./entries/708 | object | 17 |
| ./entries/708/name | string | _dos_exec |
| ./entries/708/start | integer | 1267460 |
| ./entries/708/end | integer | 1267518 |
| ./entries/708/kind | string | transferred |
| ./entries/708/source_version | string | 2.20 |
| ./entries/708/method | string | exact |
| ./entries/708/quality | integer | 1 |
| ./entries/708/exact | boolean | true |
| ./entries/708/base_start | integer | 655736 |
| ./entries/708/base_end | integer | 655794 |
| ./entries/708/base_insns | integer | 17 |
| ./entries/708/target_insns | integer | 17 |
| ./entries/708/export_name_of_target | null |  |
| ./entries/708/note | string |  |
| ./entries/708/origin_version | string | 2.06 |
| ./entries/708/match | string | exact |
| ./entries/708/boundary_source | string | matched instruction window |
| ./entries/709 | object | 17 |
| ./entries/709/name | string | list_member |
| ./entries/709/start | integer | 1267592 |
| ./entries/709/end | integer | 1267684 |
| ./entries/709/kind | string | transferred |
| ./entries/709/source_version | string | 2.20 |
| ./entries/709/method | string | fuzzy |
| ./entries/709/quality | number | 0.9885 |
| ./entries/709/exact | boolean | false |
| ./entries/709/base_start | integer | 655868 |
| ./entries/709/base_end | integer | 655960 |
| ./entries/709/base_insns | integer | 43 |
| ./entries/709/target_insns | integer | 44 |
| ./entries/709/export_name_of_target | null |  |
| ./entries/709/note | string | best similarity over ret-bounded windows at function starts (margin 0.7327) |
| ./entries/709/origin_version | string | 2.06 |
| ./entries/709/match | string | fuzzy |
| ./entries/709/boundary_source | string | matched instruction window |
| ./entries/710 | object | 17 |
| ./entries/710/name | string | direct_exec |
| ./entries/710/start | integer | 1267732 |
| ./entries/710/end | integer | 1268171 |
| ./entries/710/kind | string | transferred |
| ./entries/710/source_version | string | 2.20 |
| ./entries/710/method | string | fuzzy |
| ./entries/710/quality | number | 0.9905 |
| ./entries/710/exact | boolean | false |
| ./entries/710/base_start | integer | 656008 |
| ./entries/710/base_end | integer | 656447 |
| ./entries/710/base_insns | integer | 157 |
| ./entries/710/target_insns | integer | 160 |
| ./entries/710/export_name_of_target | null |  |
| ./entries/710/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/710/origin_version | string | 2.06 |
| ./entries/710/match | string | fuzzy |
| ./entries/710/boundary_source | string | matched instruction window |
| ./entries/711 | object | 17 |
| ./entries/711/name | string | go32_exec |
| ./entries/711/start | integer | 1268228 |
| ./entries/711/end | integer | 1269977 |
| ./entries/711/kind | string | transferred |
| ./entries/711/source_version | string | 2.20 |
| ./entries/711/method | string | exact |
| ./entries/711/quality | integer | 1 |
| ./entries/711/exact | boolean | true |
| ./entries/711/base_start | integer | 656504 |
| ./entries/711/base_end | integer | 658253 |
| ./entries/711/base_insns | integer | 447 |
| ./entries/711/target_insns | integer | 447 |
| ./entries/711/export_name_of_target | null |  |
| ./entries/711/note | string |  |
| ./entries/711/origin_version | string | 2.06 |
| ./entries/711/match | string | exact |
| ./entries/711/boundary_source | string | matched instruction window |
| ./entries/712 | object | 17 |
| ./entries/712/name | string | __dosexec_command_exec |
| ./entries/712/start | integer | 1270020 |
| ./entries/712/end | integer | 1270753 |
| ./entries/712/kind | string | transferred |
| ./entries/712/source_version | string | 2.20 |
| ./entries/712/method | string | fuzzy |
| ./entries/712/quality | number | 0.9942 |
| ./entries/712/exact | boolean | false |
| ./entries/712/base_start | integer | 658296 |
| ./entries/712/base_end | integer | 659029 |
| ./entries/712/base_insns | integer | 257 |
| ./entries/712/target_insns | integer | 260 |
| ./entries/712/export_name_of_target | null |  |
| ./entries/712/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/712/origin_version | string | 2.06 |
| ./entries/712/match | string | fuzzy |
| ./entries/712/boundary_source | string | matched instruction window |
| ./entries/713 | object | 17 |
| ./entries/713/name | string | script_exec |
| ./entries/713/start | integer | 1270772 |
| ./entries/713/end | integer | 1271468 |
| ./entries/713/kind | string | transferred |
| ./entries/713/source_version | string | 2.20 |
| ./entries/713/method | string | exact |
| ./entries/713/quality | integer | 1 |
| ./entries/713/exact | boolean | true |
| ./entries/713/base_start | integer | 659048 |
| ./entries/713/base_end | integer | 659744 |
| ./entries/713/base_insns | integer | 188 |
| ./entries/713/target_insns | integer | 188 |
| ./entries/713/export_name_of_target | null |  |
| ./entries/713/note | string |  |
| ./entries/713/origin_version | string | 2.06 |
| ./entries/713/match | string | exact |
| ./entries/713/boundary_source | string | matched instruction window |
| ./entries/714 | object | 17 |
| ./entries/714/name | string | __dosexec_find_on_path |
| ./entries/714/start | integer | 1271516 |
| ./entries/714/end | integer | 1272124 |
| ./entries/714/kind | string | transferred |
| ./entries/714/source_version | string | 2.20 |
| ./entries/714/method | string | exact |
| ./entries/714/quality | integer | 1 |
| ./entries/714/exact | boolean | true |
| ./entries/714/base_start | integer | 659792 |
| ./entries/714/base_end | integer | 660400 |
| ./entries/714/base_insns | integer | 207 |
| ./entries/714/target_insns | integer | 207 |
| ./entries/714/export_name_of_target | null |  |
| ./entries/714/note | string |  |
| ./entries/714/origin_version | string | 2.06 |
| ./entries/714/match | string | exact |
| ./entries/714/boundary_source | string | matched instruction window |
| ./entries/715 | object | 17 |
| ./entries/715/name | string | __spawnve |
| ./entries/715/start | integer | 1272128 |
| ./entries/715/end | integer | 1272580 |
| ./entries/715/kind | string | transferred |
| ./entries/715/source_version | string | 2.20 |
| ./entries/715/method | string | exact |
| ./entries/715/quality | integer | 1 |
| ./entries/715/exact | boolean | true |
| ./entries/715/base_start | integer | 660404 |
| ./entries/715/base_end | integer | 660856 |
| ./entries/715/base_insns | integer | 131 |
| ./entries/715/target_insns | integer | 131 |
| ./entries/715/export_name_of_target | null |  |
| ./entries/715/note | string |  |
| ./entries/715/origin_version | string | 2.06 |
| ./entries/715/match | string | exact |
| ./entries/715/boundary_source | string | matched instruction window |
| ./entries/716 | object | 17 |
| ./entries/716/name | string | __gettimeofday |
| ./entries/716/start | integer | 1272592 |
| ./entries/716/end | integer | 1272807 |
| ./entries/716/kind | string | transferred |
| ./entries/716/source_version | string | 2.20 |
| ./entries/716/method | string | exact |
| ./entries/716/quality | integer | 1 |
| ./entries/716/exact | boolean | true |
| ./entries/716/base_start | integer | 651604 |
| ./entries/716/base_end | integer | 651819 |
| ./entries/716/base_insns | integer | 72 |
| ./entries/716/target_insns | integer | 72 |
| ./entries/716/export_name_of_target | null |  |
| ./entries/716/note | string |  |
| ./entries/716/origin_version | string | 2.06 |
| ./entries/716/match | string | exact |
| ./entries/716/boundary_source | string | matched instruction window |
| ./entries/717 | object | 17 |
| ./entries/717/name | string | __write |
| ./entries/717/start | integer | 1272816 |
| ./entries/717/end | integer | 1273148 |
| ./entries/717/kind | string | transferred |
| ./entries/717/source_version | string | 2.20 |
| ./entries/717/method | string | exact |
| ./entries/717/quality | integer | 1 |
| ./entries/717/exact | boolean | true |
| ./entries/717/base_start | integer | 652948 |
| ./entries/717/base_end | integer | 653280 |
| ./entries/717/base_insns | integer | 112 |
| ./entries/717/target_insns | integer | 112 |
| ./entries/717/export_name_of_target | null |  |
| ./entries/717/note | string |  |
| ./entries/717/origin_version | string | 2.06 |
| ./entries/717/match | string | exact |
| ./entries/717/boundary_source | string | matched instruction window |
| ./entries/718 | object | 17 |
| ./entries/718/name | string | __dpmi_get_segment_limit |
| ./entries/718/start | integer | 1273152 |
| ./entries/718/end | integer | 1273169 |
| ./entries/718/kind | string | transferred |
| ./entries/718/source_version | string | 2.20 |
| ./entries/718/method | string | exact |
| ./entries/718/quality | integer | 1 |
| ./entries/718/exact | boolean | true |
| ./entries/718/base_start | integer | 652112 |
| ./entries/718/base_end | integer | 652129 |
| ./entries/718/base_insns | integer | 9 |
| ./entries/718/target_insns | integer | 9 |
| ./entries/718/export_name_of_target | null |  |
| ./entries/718/note | string |  |
| ./entries/718/origin_version | string | 2.06 |
| ./entries/718/match | string | exact |
| ./entries/718/boundary_source | string | matched instruction window |
| ./entries/719 | object | 17 |
| ./entries/719/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/719/start | integer | 1273184 |
| ./entries/719/end | integer | 1273227 |
| ./entries/719/kind | string | transferred |
| ./entries/719/source_version | string | 2.20 |
| ./entries/719/method | string | exact |
| ./entries/719/quality | integer | 1 |
| ./entries/719/exact | boolean | true |
| ./entries/719/base_start | integer | 651916 |
| ./entries/719/base_end | integer | 651959 |
| ./entries/719/base_insns | integer | 18 |
| ./entries/719/target_insns | integer | 18 |
| ./entries/719/export_name_of_target | null |  |
| ./entries/719/note | string |  |
| ./entries/719/origin_version | string | 2.06 |
| ./entries/719/match | string | exact |
| ./entries/719/boundary_source | string | matched instruction window |
| ./entries/720 | object | 17 |
| ./entries/720/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/720/start | integer | 1273232 |
| ./entries/720/end | integer | 1273275 |
| ./entries/720/kind | string | transferred |
| ./entries/720/source_version | string | 2.20 |
| ./entries/720/method | string | exact |
| ./entries/720/quality | integer | 1 |
| ./entries/720/exact | boolean | true |
| ./entries/720/base_start | integer | 651960 |
| ./entries/720/base_end | integer | 652003 |
| ./entries/720/base_insns | integer | 18 |
| ./entries/720/target_insns | integer | 18 |
| ./entries/720/export_name_of_target | null |  |
| ./entries/720/note | string |  |
| ./entries/720/origin_version | string | 2.06 |
| ./entries/720/match | string | exact |
| ./entries/720/boundary_source | string | matched instruction window |
| ./entries/721 | object | 17 |
| ./entries/721/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/721/start | integer | 1273280 |
| ./entries/721/end | integer | 1273324 |
| ./entries/721/kind | string | transferred |
| ./entries/721/source_version | string | 2.20 |
| ./entries/721/method | string | exact |
| ./entries/721/quality | integer | 1 |
| ./entries/721/exact | boolean | true |
| ./entries/721/base_start | integer | 651868 |
| ./entries/721/base_end | integer | 651912 |
| ./entries/721/base_insns | integer | 18 |
| ./entries/721/target_insns | integer | 18 |
| ./entries/721/export_name_of_target | null |  |
| ./entries/721/note | string |  |
| ./entries/721/origin_version | string | 2.06 |
| ./entries/721/match | string | exact |
| ./entries/721/boundary_source | string | matched instruction window |
| ./entries/722 | object | 17 |
| ./entries/722/name | string | __dpmi_free_real_mode_callback |
| ./entries/722/start | integer | 1273328 |
| ./entries/722/end | integer | 1273367 |
| ./entries/722/kind | string | transferred |
| ./entries/722/source_version | string | 2.20 |
| ./entries/722/method | string | exact |
| ./entries/722/quality | integer | 1 |
| ./entries/722/exact | boolean | true |
| ./entries/722/base_start | integer | 652072 |
| ./entries/722/base_end | integer | 652111 |
| ./entries/722/base_insns | integer | 15 |
| ./entries/722/target_insns | integer | 15 |
| ./entries/722/export_name_of_target | null |  |
| ./entries/722/note | string |  |
| ./entries/722/origin_version | string | 2.06 |
| ./entries/722/match | string | exact |
| ./entries/722/boundary_source | string | matched instruction window |
| ./entries/723 | object | 17 |
| ./entries/723/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/723/start | integer | 1273376 |
| ./entries/723/end | integer | 1273420 |
| ./entries/723/kind | string | transferred |
| ./entries/723/source_version | string | 2.20 |
| ./entries/723/method | string | exact |
| ./entries/723/quality | integer | 1 |
| ./entries/723/exact | boolean | true |
| ./entries/723/base_start | integer | 651820 |
| ./entries/723/base_end | integer | 651864 |
| ./entries/723/base_insns | integer | 18 |
| ./entries/723/target_insns | integer | 18 |
| ./entries/723/export_name_of_target | null |  |
| ./entries/723/note | string |  |
| ./entries/723/origin_version | string | 2.06 |
| ./entries/723/match | string | exact |
| ./entries/723/boundary_source | string | matched instruction window |
| ./entries/724 | object | 17 |
| ./entries/724/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/724/start | integer | 1273424 |
| ./entries/724/end | integer | 1273488 |
| ./entries/724/kind | string | transferred |
| ./entries/724/source_version | string | 2.20 |
| ./entries/724/method | string | exact |
| ./entries/724/quality | integer | 1 |
| ./entries/724/exact | boolean | true |
| ./entries/724/base_start | integer | 652004 |
| ./entries/724/base_end | integer | 652068 |
| ./entries/724/base_insns | integer | 29 |
| ./entries/724/target_insns | integer | 29 |
| ./entries/724/export_name_of_target | null |  |
| ./entries/724/note | string |  |
| ./entries/724/origin_version | string | 2.06 |
| ./entries/724/match | string | exact |
| ./entries/724/boundary_source | string | matched instruction window |
| ./entries/725 | object | 17 |
| ./entries/725/name | string | __dup |
| ./entries/725/start | integer | 1273504 |
| ./entries/725/end | integer | 1273592 |
| ./entries/725/kind | string | transferred |
| ./entries/725/source_version | string | 2.20 |
| ./entries/725/method | string | exact |
| ./entries/725/quality | integer | 1 |
| ./entries/725/exact | boolean | true |
| ./entries/725/base_start | integer | 662188 |
| ./entries/725/base_end | integer | 662276 |
| ./entries/725/base_insns | integer | 30 |
| ./entries/725/target_insns | integer | 30 |
| ./entries/725/export_name_of_target | null |  |
| ./entries/725/note | string |  |
| ./entries/725/origin_version | string | 2.06 |
| ./entries/725/match | string | exact |
| ./entries/725/boundary_source | string | matched instruction window |
| ./entries/726 | object | 17 |
| ./entries/726/name | string | __access |
| ./entries/726/start | integer | 1273600 |
| ./entries/726/end | integer | 1273807 |
| ./entries/726/kind | string | transferred |
| ./entries/726/source_version | string | 2.20 |
| ./entries/726/method | string | exact |
| ./entries/726/quality | integer | 1 |
| ./entries/726/exact | boolean | true |
| ./entries/726/base_start | integer | 652572 |
| ./entries/726/base_end | integer | 652779 |
| ./entries/726/base_insns | integer | 64 |
| ./entries/726/target_insns | integer | 64 |
| ./entries/726/export_name_of_target | null |  |
| ./entries/726/note | string |  |
| ./entries/726/origin_version | string | 2.06 |
| ./entries/726/match | string | exact |
| ./entries/726/boundary_source | string | matched instruction window |
| ./entries/727 | object | 17 |
| ./entries/727/name | string | __read |
| ./entries/727/start | integer | 1273808 |
| ./entries/727/end | integer | 1273973 |
| ./entries/727/kind | string | transferred |
| ./entries/727/source_version | string | 2.20 |
| ./entries/727/method | string | exact |
| ./entries/727/quality | integer | 1 |
| ./entries/727/exact | boolean | true |
| ./entries/727/base_start | integer | 652780 |
| ./entries/727/base_end | integer | 652945 |
| ./entries/727/base_insns | integer | 75 |
| ./entries/727/target_insns | integer | 75 |
| ./entries/727/export_name_of_target | null |  |
| ./entries/727/note | string |  |
| ./entries/727/origin_version | string | 2.06 |
| ./entries/727/match | string | exact |
| ./entries/727/boundary_source | string | matched instruction window |
| ./entries/728 | object | 17 |
| ./entries/728/name | string | _file_time_stamp |
| ./entries/728/start | integer | 1273984 |
| ./entries/728/end | integer | 1274091 |
| ./entries/728/kind | string | transferred |
| ./entries/728/source_version | string | 2.20 |
| ./entries/728/method | string | exact |
| ./entries/728/quality | integer | 1 |
| ./entries/728/exact | boolean | true |
| ./entries/728/base_start | integer | 676180 |
| ./entries/728/base_end | integer | 676287 |
| ./entries/728/base_insns | integer | 43 |
| ./entries/728/target_insns | integer | 43 |
| ./entries/728/export_name_of_target | null |  |
| ./entries/728/note | string |  |
| ./entries/728/origin_version | string | 2.06 |
| ./entries/728/match | string | exact |
| ./entries/728/boundary_source | string | matched instruction window |
| ./entries/729 | object | 17 |
| ./entries/729/name | string | _invent_inode |
| ./entries/729/start | integer | 1274184 |
| ./entries/729/end | integer | 1274572 |
| ./entries/729/kind | string | transferred |
| ./entries/729/source_version | string | 2.20 |
| ./entries/729/method | string | exact |
| ./entries/729/quality | integer | 1 |
| ./entries/729/exact | boolean | true |
| ./entries/729/base_start | integer | 676380 |
| ./entries/729/base_end | integer | 676768 |
| ./entries/729/base_insns | integer | 128 |
| ./entries/729/target_insns | integer | 128 |
| ./entries/729/export_name_of_target | null |  |
| ./entries/729/note | string |  |
| ./entries/729/origin_version | string | 2.06 |
| ./entries/729/match | string | exact |
| ./entries/729/boundary_source | string | matched instruction window |
| ./entries/730 | object | 17 |
| ./entries/730/name | string | _truename |
| ./entries/730/start | integer | 1274608 |
| ./entries/730/end | integer | 1275112 |
| ./entries/730/kind | string | transferred |
| ./entries/730/source_version | string | 2.20 |
| ./entries/730/method | string | exact |
| ./entries/730/quality | integer | 1 |
| ./entries/730/exact | boolean | true |
| ./entries/730/base_start | integer | 663496 |
| ./entries/730/base_end | integer | 664000 |
| ./entries/730/base_insns | integer | 149 |
| ./entries/730/target_insns | integer | 149 |
| ./entries/730/export_name_of_target | null |  |
| ./entries/730/note | string |  |
| ./entries/730/origin_version | string | 2.06 |
| ./entries/730/match | string | exact |
| ./entries/730/boundary_source | string | matched instruction window |
| ./entries/731 | object | 17 |
| ./entries/731/name | string | strncat |
| ./entries/731/start | integer | 1275120 |
| ./entries/731/end | integer | 1275180 |
| ./entries/731/kind | string | transferred |
| ./entries/731/source_version | string | 2.20 |
| ./entries/731/method | string | exact |
| ./entries/731/quality | integer | 1 |
| ./entries/731/exact | boolean | true |
| ./entries/731/base_start | integer | 618512 |
| ./entries/731/base_end | integer | 618572 |
| ./entries/731/base_insns | integer | 34 |
| ./entries/731/target_insns | integer | 34 |
| ./entries/731/export_name_of_target | null |  |
| ./entries/731/note | string |  |
| ./entries/731/origin_version | string | 2.06 |
| ./entries/731/match | string | exact |
| ./entries/731/boundary_source | string | matched instruction window |
| ./entries/732 | object | 17 |
| ./entries/732/name | string | _get_magic |
| ./entries/732/start | integer | 1275344 |
| ./entries/732/end | integer | 1275800 |
| ./entries/732/kind | string | transferred |
| ./entries/732/source_version | string | 2.20 |
| ./entries/732/method | string | exact |
| ./entries/732/quality | integer | 1 |
| ./entries/732/exact | boolean | true |
| ./entries/732/base_start | integer | 672044 |
| ./entries/732/base_end | integer | 672500 |
| ./entries/732/base_insns | integer | 138 |
| ./entries/732/target_insns | integer | 138 |
| ./entries/732/export_name_of_target | null |  |
| ./entries/732/note | string |  |
| ./entries/732/origin_version | string | 2.06 |
| ./entries/732/match | string | exact |
| ./entries/732/boundary_source | string | matched instruction window |
| ./entries/733 | object | 17 |
| ./entries/733/name | string | _is_executable |
| ./entries/733/start | integer | 1275804 |
| ./entries/733/end | integer | 1276113 |
| ./entries/733/kind | string | transferred |
| ./entries/733/source_version | string | 2.20 |
| ./entries/733/method | string | exact |
| ./entries/733/quality | integer | 1 |
| ./entries/733/exact | boolean | true |
| ./entries/733/base_start | integer | 672504 |
| ./entries/733/base_end | integer | 672813 |
| ./entries/733/base_insns | integer | 117 |
| ./entries/733/target_insns | integer | 117 |
| ./entries/733/export_name_of_target | null |  |
| ./entries/733/note | string |  |
| ./entries/733/origin_version | string | 2.06 |
| ./entries/733/match | string | exact |
| ./entries/733/boundary_source | string | matched instruction window |
| ./entries/734 | object | 17 |
| ./entries/734/name | string | msdos_toupper_fname |
| ./entries/734/start | integer | 1276128 |
| ./entries/734/end | integer | 1276159 |
| ./entries/734/kind | string | transferred |
| ./entries/734/source_version | string | 2.20 |
| ./entries/734/method | string | exact |
| ./entries/734/quality | integer | 1 |
| ./entries/734/exact | boolean | true |
| ./entries/734/base_start | integer | 652236 |
| ./entries/734/base_end | integer | 652267 |
| ./entries/734/base_insns | integer | 14 |
| ./entries/734/target_insns | integer | 14 |
| ./entries/734/export_name_of_target | null |  |
| ./entries/734/note | string |  |
| ./entries/734/origin_version | string | 2.06 |
| ./entries/734/match | string | exact |
| ./entries/734/boundary_source | string | matched instruction window |
| ./entries/735 | object | 17 |
| ./entries/735/name | string | _lfn_gen_short_fname |
| ./entries/735/start | integer | 1276160 |
| ./entries/735/end | integer | 1276463 |
| ./entries/735/kind | string | transferred |
| ./entries/735/source_version | string | 2.20 |
| ./entries/735/method | string | fuzzy |
| ./entries/735/quality | number | 0.9914 |
| ./entries/735/exact | boolean | false |
| ./entries/735/base_start | integer | 652268 |
| ./entries/735/base_end | integer | 652571 |
| ./entries/735/base_insns | integer | 116 |
| ./entries/735/target_insns | integer | 116 |
| ./entries/735/export_name_of_target | null |  |
| ./entries/735/note | string | bounds inverted (0x1378e0 > 0x136f00); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.7692) |
| ./entries/735/origin_version | string | 2.06 |
| ./entries/735/match | string | fuzzy |
| ./entries/735/boundary_source | string | matched instruction window |
| ./entries/736 | object | 17 |
| ./entries/736/name | string | __get_current_directory |
| ./entries/736/start | integer | 1276464 |
| ./entries/736/end | integer | 1276653 |
| ./entries/736/kind | string | transferred |
| ./entries/736/source_version | string | 2.20 |
| ./entries/736/method | string | exact |
| ./entries/736/quality | integer | 1 |
| ./entries/736/exact | boolean | true |
| ./entries/736/base_start | integer | 618576 |
| ./entries/736/base_end | integer | 618765 |
| ./entries/736/base_insns | integer | 64 |
| ./entries/736/target_insns | integer | 64 |
| ./entries/736/export_name_of_target | null |  |
| ./entries/736/note | string |  |
| ./entries/736/origin_version | string | 2.06 |
| ./entries/736/match | string | exact |
| ./entries/736/boundary_source | string | matched instruction window |
| ./entries/737 | object | 17 |
| ./entries/737/name | string | _fixpath |
| ./entries/737/start | integer | 1276656 |
| ./entries/737/end | integer | 1277375 |
| ./entries/737/kind | string | transferred |
| ./entries/737/source_version | string | 2.20 |
| ./entries/737/method | string | exact |
| ./entries/737/quality | integer | 1 |
| ./entries/737/exact | boolean | true |
| ./entries/737/base_start | integer | 618768 |
| ./entries/737/base_end | integer | 619487 |
| ./entries/737/base_insns | integer | 246 |
| ./entries/737/target_insns | integer | 246 |
| ./entries/737/export_name_of_target | null |  |
| ./entries/737/note | string |  |
| ./entries/737/origin_version | string | 2.06 |
| ./entries/737/match | string | exact |
| ./entries/737/boundary_source | string | matched instruction window |
| ./entries/738 | object | 17 |
| ./entries/738/name | string | __FSEXT_set_function |
| ./entries/738/start | integer | 1277524 |
| ./entries/738/end | integer | 1277673 |
| ./entries/738/kind | string | transferred |
| ./entries/738/source_version | string | 2.20 |
| ./entries/738/method | string | exact |
| ./entries/738/quality | integer | 1 |
| ./entries/738/exact | boolean | true |
| ./entries/738/base_start | integer | 653432 |
| ./entries/738/base_end | integer | 653581 |
| ./entries/738/base_insns | integer | 47 |
| ./entries/738/target_insns | integer | 47 |
| ./entries/738/export_name_of_target | null |  |
| ./entries/738/note | string |  |
| ./entries/738/origin_version | string | 2.06 |
| ./entries/738/match | string | exact |
| ./entries/738/boundary_source | string | matched instruction window |
| ./entries/739 | object | 17 |
| ./entries/739/name | string | __FSEXT_get_function |
| ./entries/739/start | integer | 1277676 |
| ./entries/739/end | integer | 1277745 |
| ./entries/739/kind | string | transferred |
| ./entries/739/source_version | string | 2.20 |
| ./entries/739/method | string | exact |
| ./entries/739/quality | integer | 1 |
| ./entries/739/exact | boolean | true |
| ./entries/739/base_start | integer | 653584 |
| ./entries/739/base_end | integer | 653653 |
| ./entries/739/base_insns | integer | 20 |
| ./entries/739/target_insns | integer | 20 |
| ./entries/739/export_name_of_target | null |  |
| ./entries/739/note | string |  |
| ./entries/739/origin_version | string | 2.06 |
| ./entries/739/match | string | exact |
| ./entries/739/boundary_source | string | matched instruction window |
| ./entries/740 | object | 17 |
| ./entries/740/name | string | __doserr_to_errno |
| ./entries/740/start | integer | 1277760 |
| ./entries/740/end | integer | 1277790 |
| ./entries/740/kind | string | transferred |
| ./entries/740/source_version | string | 2.20 |
| ./entries/740/method | string | exact |
| ./entries/740/quality | integer | 1 |
| ./entries/740/exact | boolean | true |
| ./entries/740/base_start | integer | 653656 |
| ./entries/740/base_end | integer | 653686 |
| ./entries/740/base_insns | integer | 13 |
| ./entries/740/target_insns | integer | 13 |
| ./entries/740/export_name_of_target | null |  |
| ./entries/740/note | string |  |
| ./entries/740/origin_version | string | 2.06 |
| ./entries/740/match | string | exact |
| ./entries/740/boundary_source | string | matched instruction window |
| ./entries/741 | object | 17 |
| ./entries/741/name | string | __isatty |
| ./entries/741/start | integer | 1277792 |
| ./entries/741/end | integer | 1277846 |
| ./entries/741/kind | string | transferred |
| ./entries/741/source_version | string | 2.20 |
| ./entries/741/method | string | exact |
| ./entries/741/quality | integer | 1 |
| ./entries/741/exact | boolean | true |
| ./entries/741/base_start | integer | 662404 |
| ./entries/741/base_end | integer | 662458 |
| ./entries/741/base_insns | integer | 20 |
| ./entries/741/target_insns | integer | 20 |
| ./entries/741/export_name_of_target | null |  |
| ./entries/741/note | string |  |
| ./entries/741/origin_version | string | 2.06 |
| ./entries/741/match | string | exact |
| ./entries/741/boundary_source | string | matched instruction window |
| ./entries/742 | object | 21 |
| ./entries/742/name | string | _dos_setfileattr_body |
| ./entries/742/start | integer | 1277856 |
| ./entries/742/end | integer | 1277870 |
| ./entries/742/kind | string | hidden-body |
| ./entries/742/source_version | string | 2.50 |
| ./entries/742/method | string | hidden-body audit |
| ./entries/742/quality | integer | 1 |
| ./entries/742/exact | null |  |
| ./entries/742/target_insns | integer | 7 |
| ./entries/742/wrapper | string | _dos_setfileattr |
| ./entries/742/wrapper_names | array | 1 |
| ./entries/742/wrapper_names/0 | string | _dos_setfileattr |
| ./entries/742/wrapper_ranges | array | 1 |
| ./entries/742/wrapper_ranges/0 | string | 1239040-1239138 |
| ./entries/742/callee_address | integer | 1277856 |
| ./entries/742/instruction_count | integer | 7 |
| ./entries/742/instruction_count_norm | integer | 7 |
| ./entries/742/export_name_of_target | null |  |
| ./entries/742/note | string | internal callee body of wrapper _dos_setfileattr (1239040-1239138); callee address 1277856 (0x137fa0); 7 instructions (7 normalised); no COFF export - the wrapper is the export |
| ./entries/742/origin_version | string | 2.50 |
| ./entries/742/match | string | hidden-body |
| ./entries/742/boundary_source | string | objdump from callee start to last ret (research/hidden_bodies.md) |
| ./entries/742/evidence | string | research/hidden_bodies.md (TRAPS 45) |
| ./entries/743 | object | 17 |
| ./entries/743/name | string | _put_path2 |
| ./entries/743/start | integer | 1277900 |
| ./entries/743/end | integer | 1278094 |
| ./entries/743/kind | string | transferred |
| ./entries/743/source_version | string | 2.20 |
| ./entries/743/method | string | exact |
| ./entries/743/quality | integer | 1 |
| ./entries/743/exact | boolean | true |
| ./entries/743/base_start | integer | 664536 |
| ./entries/743/base_end | integer | 664730 |
| ./entries/743/base_insns | integer | 68 |
| ./entries/743/target_insns | integer | 68 |
| ./entries/743/export_name_of_target | null |  |
| ./entries/743/note | string |  |
| ./entries/743/origin_version | string | 2.06 |
| ./entries/743/match | string | exact |
| ./entries/743/boundary_source | string | matched instruction window |
| ./entries/744 | object | 17 |
| ./entries/744/name | string | __fsync |
| ./entries/744/start | integer | 1278096 |
| ./entries/744/end | integer | 1278192 |
| ./entries/744/kind | string | transferred |
| ./entries/744/source_version | string | 2.20 |
| ./entries/744/method | string | exact |
| ./entries/744/quality | integer | 1 |
| ./entries/744/exact | boolean | true |
| ./entries/744/base_start | integer | 661348 |
| ./entries/744/base_end | integer | 661444 |
| ./entries/744/base_insns | integer | 32 |
| ./entries/744/target_insns | integer | 32 |
| ./entries/744/export_name_of_target | null |  |
| ./entries/744/note | string |  |
| ./entries/744/origin_version | string | 2.06 |
| ./entries/744/match | string | exact |
| ./entries/744/boundary_source | string | matched instruction window |
| ./entries/745 | object | 17 |
| ./entries/745/name | string | __dup2 |
| ./entries/745/start | integer | 1278208 |
| ./entries/745/end | integer | 1278330 |
| ./entries/745/kind | string | transferred |
| ./entries/745/source_version | string | 2.20 |
| ./entries/745/method | string | exact |
| ./entries/745/quality | integer | 1 |
| ./entries/745/exact | boolean | true |
| ./entries/745/base_start | integer | 662280 |
| ./entries/745/base_end | integer | 662402 |
| ./entries/745/base_insns | integer | 46 |
| ./entries/745/target_insns | integer | 46 |
| ./entries/745/export_name_of_target | null |  |
| ./entries/745/note | string |  |
| ./entries/745/origin_version | string | 2.06 |
| ./entries/745/match | string | exact |
| ./entries/745/boundary_source | string | matched instruction window |
| ./entries/746 | object | 17 |
| ./entries/746/name | string | _chmod |
| ./entries/746/start | integer | 1278336 |
| ./entries/746/end | integer | 1278473 |
| ./entries/746/kind | string | transferred |
| ./entries/746/source_version | string | 2.20 |
| ./entries/746/method | string | exact |
| ./entries/746/quality | integer | 1 |
| ./entries/746/exact | boolean | true |
| ./entries/746/base_start | integer | 662460 |
| ./entries/746/base_end | integer | 662597 |
| ./entries/746/base_insns | integer | 45 |
| ./entries/746/target_insns | integer | 45 |
| ./entries/746/export_name_of_target | null |  |
| ./entries/746/note | string |  |
| ./entries/746/origin_version | string | 2.06 |
| ./entries/746/match | string | exact |
| ./entries/746/boundary_source | string | matched instruction window |
| ./entries/747 | object | 17 |
| ./entries/747/name | string | __mkdir |
| ./entries/747/start | integer | 1278480 |
| ./entries/747/end | integer | 1278628 |
| ./entries/747/kind | string | transferred |
| ./entries/747/source_version | string | 2.20 |
| ./entries/747/method | string | exact |
| ./entries/747/quality | integer | 1 |
| ./entries/747/exact | boolean | true |
| ./entries/747/base_start | integer | 662600 |
| ./entries/747/base_end | integer | 662748 |
| ./entries/747/base_insns | integer | 51 |
| ./entries/747/target_insns | integer | 51 |
| ./entries/747/export_name_of_target | null |  |
| ./entries/747/note | string |  |
| ./entries/747/origin_version | string | 2.06 |
| ./entries/747/match | string | exact |
| ./entries/747/boundary_source | string | matched instruction window |
| ./entries/748 | object | 17 |
| ./entries/748/name | string | _rename |
| ./entries/748/start | integer | 1278660 |
| ./entries/748/end | integer | 1279352 |
| ./entries/748/kind | string | transferred |
| ./entries/748/source_version | string | 2.20 |
| ./entries/748/method | string | exact |
| ./entries/748/quality | integer | 1 |
| ./entries/748/exact | boolean | true |
| ./entries/748/base_start | integer | 662772 |
| ./entries/748/base_end | integer | 663464 |
| ./entries/748/base_insns | integer | 190 |
| ./entries/748/target_insns | integer | 190 |
| ./entries/748/export_name_of_target | null |  |
| ./entries/748/note | string |  |
| ./entries/748/origin_version | string | 2.06 |
| ./entries/748/match | string | exact |
| ./entries/748/boundary_source | string | matched instruction window |
| ./entries/749 | object | 17 |
| ./entries/749/name | string | __getdisk |
| ./entries/749/start | integer | 1279360 |
| ./entries/749/end | integer | 1279386 |
| ./entries/749/kind | string | transferred |
| ./entries/749/source_version | string | 2.20 |
| ./entries/749/method | string | exact |
| ./entries/749/quality | integer | 1 |
| ./entries/749/exact | boolean | true |
| ./entries/749/base_start | integer | 663468 |
| ./entries/749/base_end | integer | 663494 |
| ./entries/749/base_insns | integer | 11 |
| ./entries/749/target_insns | integer | 11 |
| ./entries/749/export_name_of_target | null |  |
| ./entries/749/note | string |  |
| ./entries/749/origin_version | string | 2.06 |
| ./entries/749/match | string | exact |
| ./entries/749/boundary_source | string | matched instruction window |
| ./entries/750 | object | 17 |
| ./entries/750/name | string | __file_tree_walk |
| ./entries/750/start | integer | 1279400 |
| ./entries/750/end | integer | 1279837 |
| ./entries/750/kind | string | transferred |
| ./entries/750/source_version | string | 2.20 |
| ./entries/750/method | string | exact |
| ./entries/750/quality | integer | 1 |
| ./entries/750/exact | boolean | true |
| ./entries/750/base_start | integer | 664052 |
| ./entries/750/base_end | integer | 664489 |
| ./entries/750/base_insns | integer | 150 |
| ./entries/750/target_insns | integer | 150 |
| ./entries/750/export_name_of_target | null |  |
| ./entries/750/note | string |  |
| ./entries/750/origin_version | string | 2.06 |
| ./entries/750/match | string | exact |
| ./entries/750/boundary_source | string | matched instruction window |
| ./entries/751 | object | 17 |
| ./entries/751/name | string | _open |
| ./entries/751/start | integer | 1279840 |
| ./entries/751/end | integer | 1280056 |
| ./entries/751/kind | string | transferred |
| ./entries/751/source_version | string | 2.20 |
| ./entries/751/method | string | exact |
| ./entries/751/quality | integer | 1 |
| ./entries/751/exact | boolean | true |
| ./entries/751/base_start | integer | 664732 |
| ./entries/751/base_end | integer | 664948 |
| ./entries/751/base_insns | integer | 65 |
| ./entries/751/target_insns | integer | 65 |
| ./entries/751/export_name_of_target | null |  |
| ./entries/751/note | string |  |
| ./entries/751/origin_version | string | 2.06 |
| ./entries/751/match | string | exact |
| ./entries/751/boundary_source | string | matched instruction window |
| ./entries/752 | object | 17 |
| ./entries/752/name | string | _read |
| ./entries/752/start | integer | 1280064 |
| ./entries/752/end | integer | 1280285 |
| ./entries/752/kind | string | transferred |
| ./entries/752/source_version | string | 2.20 |
| ./entries/752/method | string | exact |
| ./entries/752/quality | integer | 1 |
| ./entries/752/exact | boolean | true |
| ./entries/752/base_start | integer | 664952 |
| ./entries/752/base_end | integer | 665173 |
| ./entries/752/base_insns | integer | 77 |
| ./entries/752/target_insns | integer | 77 |
| ./entries/752/export_name_of_target | null |  |
| ./entries/752/note | string |  |
| ./entries/752/origin_version | string | 2.06 |
| ./entries/752/match | string | exact |
| ./entries/752/boundary_source | string | matched instruction window |
| ./entries/753 | object | 17 |
| ./entries/753/name | string | _close |
| ./entries/753/start | integer | 1280288 |
| ./entries/753/end | integer | 1280384 |
| ./entries/753/kind | string | transferred |
| ./entries/753/source_version | string | 2.20 |
| ./entries/753/method | string | exact |
| ./entries/753/quality | integer | 1 |
| ./entries/753/exact | boolean | true |
| ./entries/753/base_start | integer | 665176 |
| ./entries/753/base_end | integer | 665272 |
| ./entries/753/base_insns | integer | 38 |
| ./entries/753/target_insns | integer | 38 |
| ./entries/753/export_name_of_target | null |  |
| ./entries/753/note | string |  |
| ./entries/753/origin_version | string | 2.06 |
| ./entries/753/match | string | exact |
| ./entries/753/boundary_source | string | matched instruction window |
| ./entries/754 | object | 17 |
| ./entries/754/name | string | __crt0_glob_function |
| ./entries/754/start | integer | 1280400 |
| ./entries/754/end | integer | 1280435 |
| ./entries/754/kind | string | transferred |
| ./entries/754/source_version | string | 2.20 |
| ./entries/754/method | string | exact |
| ./entries/754/quality | integer | 1 |
| ./entries/754/exact | boolean | true |
| ./entries/754/base_start | integer | 665276 |
| ./entries/754/base_end | integer | 665311 |
| ./entries/754/base_insns | integer | 18 |
| ./entries/754/target_insns | integer | 18 |
| ./entries/754/export_name_of_target | null |  |
| ./entries/754/note | string |  |
| ./entries/754/origin_version | string | 2.06 |
| ./entries/754/match | string | exact |
| ./entries/754/boundary_source | string | matched instruction window |
| ./entries/755 | object | 17 |
| ./entries/755/name | string | __modfl |
| ./entries/755/start | integer | 1280480 |
| ./entries/755/end | integer | 1280523 |
| ./entries/755/kind | string | transferred |
| ./entries/755/source_version | string | 2.20 |
| ./entries/755/method | string | exact |
| ./entries/755/quality | integer | 1 |
| ./entries/755/exact | boolean | true |
| ./entries/755/base_start | integer | 665376 |
| ./entries/755/base_end | integer | 665419 |
| ./entries/755/base_insns | integer | 18 |
| ./entries/755/target_insns | integer | 18 |
| ./entries/755/export_name_of_target | null |  |
| ./entries/755/note | string |  |
| ./entries/755/origin_version | string | 2.06 |
| ./entries/755/match | string | exact |
| ./entries/755/boundary_source | string | matched instruction window |
| ./entries/756 | object | 17 |
| ./entries/756/name | string | __file_exists |
| ./entries/756/start | integer | 1280656 |
| ./entries/756/end | integer | 1280702 |
| ./entries/756/kind | string | transferred |
| ./entries/756/source_version | string | 2.20 |
| ./entries/756/method | string | exact |
| ./entries/756/quality | integer | 1 |
| ./entries/756/exact | boolean | true |
| ./entries/756/base_start | integer | 665420 |
| ./entries/756/base_end | integer | 665466 |
| ./entries/756/base_insns | integer | 17 |
| ./entries/756/target_insns | integer | 17 |
| ./entries/756/export_name_of_target | null |  |
| ./entries/756/note | string |  |
| ./entries/756/origin_version | string | 2.06 |
| ./entries/756/match | string | exact |
| ./entries/756/boundary_source | string | matched instruction window |
| ./entries/757 | object | 17 |
| ./entries/757/name | string | _creat |
| ./entries/757/start | integer | 1280704 |
| ./entries/757/end | integer | 1280918 |
| ./entries/757/kind | string | transferred |
| ./entries/757/source_version | string | 2.20 |
| ./entries/757/method | string | exact |
| ./entries/757/quality | integer | 1 |
| ./entries/757/exact | boolean | true |
| ./entries/757/base_start | integer | 665468 |
| ./entries/757/base_end | integer | 665682 |
| ./entries/757/base_insns | integer | 67 |
| ./entries/757/target_insns | integer | 67 |
| ./entries/757/export_name_of_target | null |  |
| ./entries/757/note | string |  |
| ./entries/757/origin_version | string | 2.06 |
| ./entries/757/match | string | exact |
| ./entries/757/boundary_source | string | matched instruction window |
| ./entries/758 | object | 17 |
| ./entries/758/name | string | _fwalk |
| ./entries/758/start | integer | 1280928 |
| ./entries/758/end | integer | 1280991 |
| ./entries/758/kind | string | transferred |
| ./entries/758/source_version | string | 2.20 |
| ./entries/758/method | string | exact |
| ./entries/758/quality | integer | 1 |
| ./entries/758/exact | boolean | true |
| ./entries/758/base_start | integer | 665684 |
| ./entries/758/base_end | integer | 665747 |
| ./entries/758/base_insns | integer | 32 |
| ./entries/758/target_insns | integer | 32 |
| ./entries/758/export_name_of_target | null |  |
| ./entries/758/note | string |  |
| ./entries/758/origin_version | string | 2.06 |
| ./entries/758/match | string | exact |
| ./entries/758/boundary_source | string | matched instruction window |
| ./entries/759 | object | 17 |
| ./entries/759/name | string | _preserve_fncase |
| ./entries/759/start | integer | 1281000 |
| ./entries/759/end | integer | 1281052 |
| ./entries/759/kind | string | transferred |
| ./entries/759/source_version | string | 2.20 |
| ./entries/759/method | string | exact |
| ./entries/759/quality | integer | 1 |
| ./entries/759/exact | boolean | true |
| ./entries/759/base_start | integer | 652180 |
| ./entries/759/base_end | integer | 652232 |
| ./entries/759/base_insns | integer | 18 |
| ./entries/759/target_insns | integer | 18 |
| ./entries/759/export_name_of_target | null |  |
| ./entries/759/note | string |  |
| ./entries/759/origin_version | string | 2.06 |
| ./entries/759/match | string | exact |
| ./entries/759/boundary_source | string | matched instruction window |
| ./entries/760 | object | 17 |
| ./entries/760/name | string | __sync |
| ./entries/760/start | integer | 1281056 |
| ./entries/760/end | integer | 1281088 |
| ./entries/760/kind | string | transferred |
| ./entries/760/source_version | string | 2.20 |
| ./entries/760/method | string | exact |
| ./entries/760/quality | integer | 1 |
| ./entries/760/exact | boolean | true |
| ./entries/760/base_start | integer | 672864 |
| ./entries/760/base_end | integer | 672896 |
| ./entries/760/base_insns | integer | 15 |
| ./entries/760/target_insns | integer | 15 |
| ./entries/760/export_name_of_target | null |  |
| ./entries/760/note | string |  |
| ./entries/760/origin_version | string | 2.06 |
| ./entries/760/match | string | exact |
| ./entries/760/boundary_source | string | matched instruction window |
| ./entries/761 | object | 17 |
| ./entries/761/name | string | sscanf |
| ./entries/761/start | integer | 1281104 |
| ./entries/761/end | integer | 1281170 |
| ./entries/761/kind | string | transferred |
| ./entries/761/source_version | string | 2.20 |
| ./entries/761/method | string | exact |
| ./entries/761/quality | integer | 1 |
| ./entries/761/exact | boolean | true |
| ./entries/761/base_start | integer | 617456 |
| ./entries/761/base_end | integer | 617522 |
| ./entries/761/base_insns | integer | 25 |
| ./entries/761/target_insns | integer | 25 |
| ./entries/761/export_name_of_target | null |  |
| ./entries/761/note | string |  |
| ./entries/761/origin_version | string | 2.06 |
| ./entries/761/match | string | exact |
| ./entries/761/boundary_source | string | matched instruction window |
| ./entries/762 | object | 17 |
| ./entries/762/name | string | __crlf2nl |
| ./entries/762/start | integer | 1281264 |
| ./entries/762/end | integer | 1281310 |
| ./entries/762/kind | string | transferred |
| ./entries/762/source_version | string | 2.20 |
| ./entries/762/method | string | exact |
| ./entries/762/quality | integer | 1 |
| ./entries/762/exact | boolean | true |
| ./entries/762/base_start | integer | 672816 |
| ./entries/762/base_end | integer | 672862 |
| ./entries/762/base_insns | integer | 27 |
| ./entries/762/target_insns | integer | 27 |
| ./entries/762/export_name_of_target | null |  |
| ./entries/762/note | string |  |
| ./entries/762/origin_version | string | 2.06 |
| ./entries/762/match | string | exact |
| ./entries/762/boundary_source | string | matched instruction window |
| ./entries/763 | object | 17 |
| ./entries/763/name | string | __FSEXT_call_open_handlers |
| ./entries/763/start | integer | 1281364 |
| ./entries/763/end | integer | 1281427 |
| ./entries/763/kind | string | transferred |
| ./entries/763/source_version | string | 2.20 |
| ./entries/763/method | string | exact |
| ./entries/763/quality | integer | 1 |
| ./entries/763/exact | boolean | true |
| ./entries/763/base_start | integer | 673032 |
| ./entries/763/base_end | integer | 673095 |
| ./entries/763/base_insns | integer | 31 |
| ./entries/763/target_insns | integer | 31 |
| ./entries/763/export_name_of_target | null |  |
| ./entries/763/note | string |  |
| ./entries/763/origin_version | string | 2.06 |
| ./entries/763/match | string | exact |
| ./entries/763/boundary_source | string | matched instruction window |
| ./entries/764 | object | 17 |
| ./entries/764/name | string | msdos_tolower_fname |
| ./entries/764/start | integer | 1281440 |
| ./entries/764/end | integer | 1281460 |
| ./entries/764/kind | string | transferred |
| ./entries/764/source_version | string | 2.20 |
| ./entries/764/method | string | exact |
| ./entries/764/quality | integer | 1 |
| ./entries/764/exact | boolean | true |
| ./entries/764/base_start | integer | 673096 |
| ./entries/764/base_end | integer | 673116 |
| ./entries/764/base_insns | integer | 10 |
| ./entries/764/target_insns | integer | 10 |
| ./entries/764/export_name_of_target | null |  |
| ./entries/764/note | string |  |
| ./entries/764/origin_version | string | 2.06 |
| ./entries/764/match | string | exact |
| ./entries/764/boundary_source | string | matched instruction window |
| ./entries/765 | object | 17 |
| ./entries/765/name | string | add |
| ./entries/765/start | integer | 1281464 |
| ./entries/765/end | integer | 1281602 |
| ./entries/765/kind | string | transferred |
| ./entries/765/source_version | string | 2.20 |
| ./entries/765/method | string | exact |
| ./entries/765/quality | integer | 1 |
| ./entries/765/exact | boolean | true |
| ./entries/765/base_start | integer | 673120 |
| ./entries/765/base_end | integer | 673258 |
| ./entries/765/base_insns | integer | 56 |
| ./entries/765/target_insns | integer | 56 |
| ./entries/765/export_name_of_target | null |  |
| ./entries/765/note | string |  |
| ./entries/765/origin_version | string | 2.06 |
| ./entries/765/match | string | exact |
| ./entries/765/boundary_source | string | matched instruction window |
| ./entries/766 | object | 17 |
| ./entries/766/name | string | glob_dirs |
| ./entries/766/start | integer | 1281608 |
| ./entries/766/end | integer | 1282113 |
| ./entries/766/kind | string | transferred |
| ./entries/766/source_version | string | 2.20 |
| ./entries/766/method | string | exact |
| ./entries/766/quality | integer | 1 |
| ./entries/766/exact | boolean | true |
| ./entries/766/base_start | integer | 673264 |
| ./entries/766/base_end | integer | 673769 |
| ./entries/766/base_insns | integer | 148 |
| ./entries/766/target_insns | integer | 148 |
| ./entries/766/export_name_of_target | null |  |
| ./entries/766/note | string |  |
| ./entries/766/origin_version | string | 2.06 |
| ./entries/766/match | string | exact |
| ./entries/766/boundary_source | string | matched instruction window |
| ./entries/767 | object | 17 |
| ./entries/767/name | string | glob2 |
| ./entries/767/start | integer | 1282120 |
| ./entries/767/end | integer | 1283615 |
| ./entries/767/kind | string | transferred |
| ./entries/767/source_version | string | 2.20 |
| ./entries/767/method | string | exact |
| ./entries/767/quality | integer | 1 |
| ./entries/767/exact | boolean | true |
| ./entries/767/base_start | integer | 673776 |
| ./entries/767/base_end | integer | 675271 |
| ./entries/767/base_insns | integer | 422 |
| ./entries/767/target_insns | integer | 422 |
| ./entries/767/export_name_of_target | null |  |
| ./entries/767/note | string |  |
| ./entries/767/origin_version | string | 2.06 |
| ./entries/767/match | string | exact |
| ./entries/767/boundary_source | string | matched instruction window |
| ./entries/768 | object | 17 |
| ./entries/768/name | string | __glob |
| ./entries/768/start | integer | 1283636 |
| ./entries/768/end | integer | 1284083 |
| ./entries/768/kind | string | transferred |
| ./entries/768/source_version | string | 2.20 |
| ./entries/768/method | string | exact |
| ./entries/768/quality | integer | 1 |
| ./entries/768/exact | boolean | true |
| ./entries/768/base_start | integer | 675292 |
| ./entries/768/base_end | integer | 675739 |
| ./entries/768/base_insns | integer | 128 |
| ./entries/768/target_insns | integer | 128 |
| ./entries/768/export_name_of_target | null |  |
| ./entries/768/note | string |  |
| ./entries/768/origin_version | string | 2.06 |
| ./entries/768/match | string | exact |
| ./entries/768/boundary_source | string | matched instruction window |
| ./entries/769 | object | 17 |
| ./entries/769/name | string | _strtold |
| ./entries/769/start | integer | 1284120 |
| ./entries/769/end | integer | 1284527 |
| ./entries/769/kind | string | transferred |
| ./entries/769/source_version | string | 2.20 |
| ./entries/769/method | string | exact |
| ./entries/769/quality | integer | 1 |
| ./entries/769/exact | boolean | true |
| ./entries/769/base_start | integer | 675772 |
| ./entries/769/base_end | integer | 676179 |
| ./entries/769/base_insns | integer | 162 |
| ./entries/769/target_insns | integer | 162 |
| ./entries/769/export_name_of_target | null |  |
| ./entries/769/note | string |  |
| ./entries/769/origin_version | string | 2.06 |
| ./entries/769/match | string | exact |
| ./entries/769/boundary_source | string | matched instruction window |
| ./entries/770 | object | 17 |
| ./entries/770/name | string | find_slash |
| ./entries/770/start | integer | 1284560 |
| ./entries/770/end | integer | 1284597 |
| ./entries/770/kind | string | transferred |
| ./entries/770/source_version | string | 2.20 |
| ./entries/770/method | string | exact |
| ./entries/770/quality | integer | 1 |
| ./entries/770/exact | boolean | true |
| ./entries/770/base_start | integer | 676772 |
| ./entries/770/base_end | integer | 676809 |
| ./entries/770/base_insns | integer | 20 |
| ./entries/770/target_insns | integer | 20 |
| ./entries/770/export_name_of_target | null |  |
| ./entries/770/note | string |  |
| ./entries/770/origin_version | string | 2.06 |
| ./entries/770/match | string | exact |
| ./entries/770/boundary_source | string | matched instruction window |
| ./entries/771 | object | 17 |
| ./entries/771/name | string | rangematch |
| ./entries/771/start | integer | 1284600 |
| ./entries/771/end | integer | 1284812 |
| ./entries/771/kind | string | transferred |
| ./entries/771/source_version | string | 2.20 |
| ./entries/771/method | string | exact |
| ./entries/771/quality | integer | 1 |
| ./entries/771/exact | boolean | true |
| ./entries/771/base_start | integer | 676812 |
| ./entries/771/base_end | integer | 677024 |
| ./entries/771/base_insns | integer | 77 |
| ./entries/771/target_insns | integer | 77 |
| ./entries/771/export_name_of_target | null |  |
| ./entries/771/note | string |  |
| ./entries/771/origin_version | string | 2.06 |
| ./entries/771/match | string | exact |
| ./entries/771/boundary_source | string | matched instruction window |
| ./entries/772 | object | 17 |
| ./entries/772/name | string | __fnmatch |
| ./entries/772/start | integer | 1284820 |
| ./entries/772/end | integer | 1285309 |
| ./entries/772/kind | string | transferred |
| ./entries/772/source_version | string | 2.20 |
| ./entries/772/method | string | exact |
| ./entries/772/quality | integer | 1 |
| ./entries/772/exact | boolean | true |
| ./entries/772/base_start | integer | 677032 |
| ./entries/772/base_end | integer | 677521 |
| ./entries/772/base_insns | integer | 179 |
| ./entries/772/target_insns | integer | 179 |
| ./entries/772/export_name_of_target | null |  |
| ./entries/772/note | string |  |
| ./entries/772/origin_version | string | 2.06 |
| ./entries/772/match | string | exact |
| ./entries/772/boundary_source | string | matched instruction window |
| ./hidden_bodies_audit | object | 6 |
| ./hidden_bodies_audit/source | string | research/hidden_bodies.md (TRAPS 45) |
| ./hidden_bodies_audit/method | string | hidden-body audit |
| ./hidden_bodies_audit/added | integer | 80 |
| ./hidden_bodies_audit/wrappers_releasing_the_plain_name | array | 1 |
| ./hidden_bodies_audit/wrappers_releasing_the_plain_name/0 | string | DisplaySpeech 140796-140905 -> wrapper entry kept as __sc_displayspeech only, body takes DisplaySpeech |
| ./hidden_bodies_audit/naming | string | DisplaySpeech body takes the plain engine name (2.07 precedent); every other body is <wrapper>_body, disambiguated with _<hexstart> when one wrapper has several uncovered callees or shares the first-wrapper name |
| ./hidden_bodies_audit/note | string | the DisplaySpeech export address keeps its __sc_displayspeech wrapper entry; its plain name now labels the body (see validation.export_addresses_without_their_export_name) |
