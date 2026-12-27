<!-- migrated-json-sha256: 1b6c1c1bd844657e148973967f2d3c91c818cc492f3ee060eed458730cc9167d -->
# targets_gate_207

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 15 |
| ./version | string | 2.07 |
| ./generated_from | string | workflow artifact 51870561094, sweep_gate_207.json |
| ./tested_commit | string | 4985158d8e1f910871708361ba826e3615ee0a29 |
| ./workflow_run | integer | 51870561094 |
| ./engine_functions | integer | 332 |
| ./matched | integer | 313 |
| ./mismatched | integer | 19 |
| ./not_in_objects_count | integer | 328 |
| ./targets_count | integer | 347 |
| ./insn_total | integer | 24462 |
| ./insn_matched | integer | 18234 |
| ./bitmatch_exact | integer | 127 |
| ./bitmatch_exact_with_padding_canonicalization | integer | 164 |
| ./counts | object | 2 |
| ./counts/match | integer | 313 |
| ./counts/mismatch | integer | 19 |
| ./targets | array | 19 |
| ./targets/0 | object | 7 |
| ./targets/0/name | string | printchar |
| ./targets/0/start | string | 1f90 |
| ./targets/0/end | string | 21b2 |
| ./targets/0/target_insns | integer | 180 |
| ./targets/0/object_insns | integer | 134 |
| ./targets/0/first_diff | object | 2 |
| ./targets/0/first_diff/target | string | sub esp,0x18 |
| ./targets/0/first_diff/object | string | sub esp,0x14 |
| ./targets/0/note | string | 1 trailing non-code instructions ignored |
| ./targets/1 | object | 7 |
| ./targets/1/name | string | loadcompressed_allegro |
| ./targets/1/start | string | 3354 |
| ./targets/1/end | string | 3421 |
| ./targets/1/target_insns | integer | 71 |
| ./targets/1/object_insns | integer | 78 |
| ./targets/1/first_diff | object | 2 |
| ./targets/1/first_diff/target | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/1/first_diff/object | string | push 0x0 |
| ./targets/1/note | string | 30 trailing non-code instructions ignored |
| ./targets/2 | object | 7 |
| ./targets/2/name | string | load_main_block |
| ./targets/2/start | string | 45fc |
| ./targets/2/end | string | 5e02 |
| ./targets/2/target_insns | integer | 1332 |
| ./targets/2/object_insns | integer | 1323 |
| ./targets/2/first_diff | object | 2 |
| ./targets/2/first_diff/target | string | push 0x0 |
| ./targets/2/first_diff/object | string | jmp T |
| ./targets/2/note | string | 126 trailing non-code instructions ignored |
| ./targets/3 | object | 7 |
| ./targets/3/name | string | load_room |
| ./targets/3/start | string | 5f1c |
| ./targets/3/end | string | 66ab |
| ./targets/3/target_insns | integer | 552 |
| ./targets/3/object_insns | integer | 543 |
| ./targets/3/first_diff | object | 2 |
| ./targets/3/first_diff/target | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/3/first_diff/object | string | push 0x0 |
| ./targets/3/note | string | 104 trailing non-code instructions ignored |
| ./targets/4 | object | 7 |
| ./targets/4/name | string | post_script_cleanup |
| ./targets/4/start | string | 76b4 |
| ./targets/4/end | string | 7797 |
| ./targets/4/target_insns | integer | 56 |
| ./targets/4/object_insns | integer | 44 |
| ./targets/4/first_diff | object | 2 |
| ./targets/4/first_diff/target | string | dec DWORD PTR ds:G |
| ./targets/4/first_diff/object | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/4/note | string | 19 trailing non-code instructions ignored; unresolved _scErrorNo and _scErrorMsg relocations |
| ./targets/5 | object | 7 |
| ./targets/5/name | string | draw_screen_background |
| ./targets/5/start | string | c07c |
| ./targets/5/end | string | d043 |
| ./targets/5/target_insns | integer | 1090 |
| ./targets/5/object_insns | integer | 1015 |
| ./targets/5/first_diff | object | 2 |
| ./targets/5/first_diff/target | string | mov DWORD PTR ds:G,0x1e |
| ./targets/5/first_diff/object | string | cmp WORD PTR ds:G,0x140 |
| ./targets/5/note | string |  |
| ./targets/6 | object | 7 |
| ./targets/6/name | string | quit |
| ./targets/6/start | string | d670 |
| ./targets/6/end | string | d789 |
| ./targets/6/target_insns | integer | 76 |
| ./targets/6/object_insns | integer | 57 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | string | sub esp,0x128 |
| ./targets/6/first_diff/object | string | push 0x0 |
| ./targets/6/note | string | 24 trailing non-code instructions ignored |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | DisplaySpeech |
| ./targets/7/start | string | eeec |
| ./targets/7/end | string | f5de |
| ./targets/7/target_insns | integer | 494 |
| ./targets/7/object_insns | integer | 20 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | string | sub esp,0x34 |
| ./targets/7/first_diff/object | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/7/note | string | 35 trailing non-code instructions ignored |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | AreCharObjColliding |
| ./targets/8/start | string | 10728 |
| ./targets/8/end | string | 10b1f |
| ./targets/8/target_insns | integer | 304 |
| ./targets/8/object_insns | integer | 306 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | string | sub esp,0x24 |
| ./targets/8/first_diff/object | string | sub esp,0x2c |
| ./targets/8/note | string | 20 trailing non-code instructions ignored |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | LoseInventory |
| ./targets/9/start | string | 10ff8 |
| ./targets/9/end | string | 11098 |
| ./targets/9/target_insns | integer | 46 |
| ./targets/9/object_insns | integer | 46 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | string | mov edx,DWORD PTR [eax+0x34] |
| ./targets/9/first_diff/object | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/9/note | string | 13 trailing non-code instructions ignored |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | run_event_block |
| ./targets/10/start | string | 11234 |
| ./targets/10/end | string | 11a75 |
| ./targets/10/target_insns | integer | 577 |
| ./targets/10/object_insns | integer | 490 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | string | sub esp,0xc |
| ./targets/10/first_diff/object | string | sub esp,0x8 |
| ./targets/10/note | string | 1 trailing non-code instructions ignored |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | is_pos_in_sprite |
| ./targets/11/start | string | 11ac8 |
| ./targets/11/end | string | 11c08 |
| ./targets/11/target_insns | integer | 101 |
| ./targets/11/object_insns | integer | 98 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | string | cmp DWORD PTR [ebp+0x1c],0x0 |
| ./targets/11/first_diff/object | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/11/note | string | 5 trailing non-code instructions ignored |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | check_click_on_object |
| ./targets/12/start | string | 11c14 |
| ./targets/12/end | string | 11de1 |
| ./targets/12/target_insns | integer | 122 |
| ./targets/12/object_insns | integer | 121 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | string | push 0x0 |
| ./targets/12/first_diff/object | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/12/note | string | 1 trailing non-code instructions ignored |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | SetLabelText |
| ./targets/13/start | string | 13918 |
| ./targets/13/end | string | 13a3f |
| ./targets/13/target_insns | integer | 91 |
| ./targets/13/object_insns | integer | 82 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | string | sub esp,0x4 |
| ./targets/13/first_diff/object | string | push ebx |
| ./targets/13/note | string | 17 trailing non-code instructions ignored |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | GetLocationName |
| ./targets/14/start | string | 14068 |
| ./targets/14/end | string | 1450f |
| ./targets/14/target_insns | integer | 339 |
| ./targets/14/object_insns | integer | 239 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | string | push esi |
| ./targets/14/first_diff/object | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/14/note | string | 18 trailing non-code instructions ignored |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | do_conversation |
| ./targets/15/start | string | 16234 |
| ./targets/15/end | string | 167c8 |
| ./targets/15/target_insns | integer | 413 |
| ./targets/15/object_insns | integer | 399 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | string | movsx eax,BYTE PTR ds:G |
| ./targets/15/first_diff/object | string | movsx edx,BYTE PTR ds:G |
| ./targets/15/note | string | 35 trailing non-code instructions ignored |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | mainloop |
| ./targets/16/start | string | 19890 |
| ./targets/16/end | string | 19b08 |
| ./targets/16/target_insns | integer | 156 |
| ./targets/16/object_insns | integer | 155 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | string | mov DWORD PTR ds:G,0xffffffff |
| ./targets/16/first_diff/object | string | call T |
| ./targets/16/note | string | 18 trailing non-code instructions ignored |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | draw_box |
| ./targets/17/start | string | 21c88 |
| ./targets/17/end | string | 21f65 |
| ./targets/17/target_insns | integer | 200 |
| ./targets/17/object_insns | integer | 200 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | string | push T |
| ./targets/17/first_diff/object | string | push G |
| ./targets/17/note | string | 1 trailing non-code instructions ignored |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | GetLanguageString |
| ./targets/18/start | string | 23a54 |
| ./targets/18/end | string | 23aa5 |
| ./targets/18/target_insns | integer | 28 |
| ./targets/18/object_insns | integer | 28 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | string | je T |
| ./targets/18/first_diff/object | string | jne T |
| ./targets/18/note | string | 64 trailing non-code instructions ignored |
