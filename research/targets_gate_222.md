<!-- migrated-json-sha256: ed619d19a9e084a3caff93811dfbf55150340792f297b7b8ed5072b847b109dc -->
# targets_gate_222

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./version | string | 2.22 |
| ./generated_from | string | work/sweep_gate.json |
| ./engine_functions | integer | 329 |
| ./matched | integer | 176 |
| ./mismatched | integer | 153 |
| ./insn_total | integer | 17280 |
| ./insn_matched | integer | 6203 |
| ./counts | object | 3 |
| ./counts/match | integer | 176 |
| ./counts/mismatch | integer | 153 |
| ./counts/not_in_objects | integer | 404 |
| ./targets | array | 557 |
| ./targets/0 | object | 7 |
| ./targets/0/name | string | wloadsprites |
| ./targets/0/start | string | 6496 |
| ./targets/0/end | string | 7165 |
| ./targets/0/target_insns | integer | 195 |
| ./targets/0/object_insns | integer | 188 |
| ./targets/0/first_diff | object | 2 |
| ./targets/0/first_diff/target | object | 3 |
| ./targets/0/first_diff/target/addr | integer | 6499 |
| ./targets/0/first_diff/target/text | string | sub    esp,0x34 |
| ./targets/0/first_diff/target/norm | string | sub esp,0x34 |
| ./targets/0/first_diff/object | object | 3 |
| ./targets/0/first_diff/object/addr | integer | 979 |
| ./targets/0/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/0/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/0/note | string |  |
| ./targets/1 | object | 7 |
| ./targets/1/name | string | wsavesprites |
| ./targets/1/start | string | 7284 |
| ./targets/1/end | string | 7825 |
| ./targets/1/target_insns | integer | 172 |
| ./targets/1/object_insns | integer | 159 |
| ./targets/1/first_diff | object | 2 |
| ./targets/1/first_diff/target | object | 3 |
| ./targets/1/first_diff/target/addr | integer | 7287 |
| ./targets/1/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/1/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/1/first_diff/object | object | 3 |
| ./targets/1/first_diff/object/addr | integer | 1739 |
| ./targets/1/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/1/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/1/note | string |  |
| ./targets/2 | object | 7 |
| ./targets/2/name | string | printchar |
| ./targets/2/start | string | 8152 |
| ./targets/2/end | string | 8694 |
| ./targets/2/target_insns | integer | 180 |
| ./targets/2/object_insns | integer | 134 |
| ./targets/2/first_diff | object | 2 |
| ./targets/2/first_diff/target | object | 3 |
| ./targets/2/first_diff/target/addr | integer | 8155 |
| ./targets/2/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/2/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/2/first_diff/object | object | 3 |
| ./targets/2/first_diff/object/addr | integer | 2547 |
| ./targets/2/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/2/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/2/note | string |  |
| ./targets/3 | object | 7 |
| ./targets/3/name | string | wgettextwidth |
| ./targets/3/start | string | 8696 |
| ./targets/3/end | string | 8829 |
| ./targets/3/target_insns | integer | 41 |
| ./targets/3/object_insns | integer | 40 |
| ./targets/3/first_diff | object | 2 |
| ./targets/3/first_diff/target | object | 3 |
| ./targets/3/first_diff/target/addr | integer | 8815 |
| ./targets/3/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xa5eb4 |
| ./targets/3/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/3/first_diff/object | object | 3 |
| ./targets/3/first_diff/object/addr | integer | 3063 |
| ./targets/3/first_diff/object/text | string | mov    eax,edx |
| ./targets/3/first_diff/object/norm | string | mov eax,edx |
| ./targets/3/note | string |  |
| ./targets/4 | object | 7 |
| ./targets/4/name | string | wgettextheight |
| ./targets/4/start | string | 8832 |
| ./targets/4/end | string | 8981 |
| ./targets/4/target_insns | integer | 47 |
| ./targets/4/object_insns | integer | 46 |
| ./targets/4/first_diff | object | 2 |
| ./targets/4/first_diff/target | object | 3 |
| ./targets/4/first_diff/target/addr | integer | 8967 |
| ./targets/4/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xa5eb4 |
| ./targets/4/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/4/first_diff/object | object | 3 |
| ./targets/4/first_diff/object/addr | integer | 3207 |
| ./targets/4/first_diff/object/text | string | mov    eax,edx |
| ./targets/4/first_diff/object/norm | string | mov eax,edx |
| ./targets/4/note | string |  |
| ./targets/5 | object | 7 |
| ./targets/5/name | string | wremap |
| ./targets/5/start | string | 9528 |
| ./targets/5/end | string | 10079 |
| ./targets/5/target_insns | integer | 117 |
| ./targets/5/object_insns | integer | 117 |
| ./targets/5/first_diff | object | 2 |
| ./targets/5/first_diff/target | object | 3 |
| ./targets/5/first_diff/target/addr | integer | 9538 |
| ./targets/5/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],0x0 |
| ./targets/5/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],0x0 |
| ./targets/5/first_diff/object | object | 3 |
| ./targets/5/first_diff/object/addr | integer | 3490 |
| ./targets/5/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],0x1 |
| ./targets/5/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],0x1 |
| ./targets/5/note | string |  |
| ./targets/6 | object | 7 |
| ./targets/6/name | string | cunpackbitl |
| ./targets/6/start | string | 11872 |
| ./targets/6/end | string | 12150 |
| ./targets/6/target_insns | integer | 91 |
| ./targets/6/object_insns | integer | 91 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 12014 |
| ./targets/6/first_diff/target/text | string | jg     0x2ef8 |
| ./targets/6/first_diff/target/norm | string | jg T |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 5674 |
| ./targets/6/first_diff/object/text | string | jne    1634 <_cunpackbitl__FPUciP4FILE+0x98> |
| ./targets/6/first_diff/object/norm | string | jne T |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | loadcompressed_allegro |
| ./targets/7/start | string | 13900 |
| ./targets/7/end | string | 14109 |
| ./targets/7/target_insns | integer | 72 |
| ./targets/7/object_insns | integer | 78 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 13906 |
| ./targets/7/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/7/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 7426 |
| ./targets/7/first_diff/object/text | string | push   0x0 |
| ./targets/7/first_diff/object/norm | string | push 0x0 |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | INIreaditem |
| ./targets/8/start | string | 24452 |
| ./targets/8/end | string | 25608 |
| ./targets/8/target_insns | integer | 354 |
| ./targets/8/object_insns | integer | 348 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 24455 |
| ./targets/8/first_diff/target/text | string | sub    esp,0x6c |
| ./targets/8/first_diff/target/norm | string | sub esp,0x6c |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 20931 |
| ./targets/8/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/8/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | UpdatePalette |
| ./targets/9/start | string | 28112 |
| ./targets/9/end | string | 28138 |
| ./targets/9/target_insns | integer | 10 |
| ./targets/9/object_insns | integer | 12 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 28137 |
| ./targets/9/first_diff/target/text | string | leave |
| ./targets/9/first_diff/target/norm | string | leave |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 103697 |
| ./targets/9/first_diff/object/text | string | jmp    19518 <_UpdatePalette__Fv+0x20> |
| ./targets/9/first_diff/object/norm | string | jmp T |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | write_screen |
| ./targets/10/start | string | 28844 |
| ./targets/10/end | string | 28868 |
| ./targets/10/target_insns | integer | 11 |
| ./targets/10/object_insns | integer | 13 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 28847 |
| ./targets/10/first_diff/target/text | string | push   0x0 |
| ./targets/10/first_diff/target/norm | string | push 0x0 |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 22659 |
| ./targets/10/first_diff/object/text | string | mov    eax,ds:0x0 |
| ./targets/10/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | RestoreGameSlot |
| ./targets/11/start | string | 28992 |
| ./targets/11/end | string | 29035 |
| ./targets/11/target_insns | integer | 15 |
| ./targets/11/object_insns | integer | 18 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 29009 |
| ./targets/11/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/11/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 97101 |
| ./targets/11/first_diff/object/text | string | add    eax,0xc |
| ./targets/11/first_diff/object/norm | string | add eax,0xc |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | GetSaveSlotDescription |
| ./targets/12/start | string | 29052 |
| ./targets/12/end | string | 29109 |
| ./targets/12/target_insns | integer | 21 |
| ./targets/12/object_insns | integer | 21 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 29077 |
| ./targets/12/first_diff/target/text | string | mov    eax,0x1 |
| ./targets/12/first_diff/target/norm | string | mov eax,0x1 |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 94061 |
| ./targets/12/first_diff/object/text | string | push   0x16f46 |
| ./targets/12/first_diff/object/norm | string | push T |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | restore_game_dialog |
| ./targets/13/start | string | 29144 |
| ./targets/13/end | string | 29274 |
| ./targets/13/target_insns | integer | 36 |
| ./targets/13/object_insns | integer | 27 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 29150 |
| ./targets/13/first_diff/target/text | string | cmp    BYTE PTR ds:0xb45b2,0x1 |
| ./targets/13/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x1 |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 22850 |
| ./targets/13/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f050,0x0 |
| ./targets/13/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | save_game_dialog |
| ./targets/14/start | string | 29276 |
| ./targets/14/end | string | 29340 |
| ./targets/14/target_insns | integer | 19 |
| ./targets/14/object_insns | integer | 16 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 29282 |
| ./targets/14/first_diff/target/text | string | cmp    BYTE PTR ds:0xb45b2,0x1 |
| ./targets/14/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x1 |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 22942 |
| ./targets/14/first_diff/object/text | string | call   58cc <_setup_for_dialog__Fv> |
| ./targets/14/first_diff/object/norm | string | call T |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | FadeOut |
| ./targets/15/start | string | 32252 |
| ./targets/15/end | string | 32843 |
| ./targets/15/target_insns | integer | 174 |
| ./targets/15/object_insns | integer | 10 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 32255 |
| ./targets/15/first_diff/target/text | string | sub    esp,0x20 |
| ./targets/15/first_diff/target/norm | string | sub esp,0x20 |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 24731 |
| ./targets/15/first_diff/object/text | string | push   0xff |
| ./targets/15/first_diff/object/norm | string | push 0xff |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | fix_bitmap_size |
| ./targets/16/start | string | 32904 |
| ./targets/16/end | string | 33129 |
| ./targets/16/target_insns | integer | 86 |
| ./targets/16/object_insns | integer | 92 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 32915 |
| ./targets/16/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],edx |
| ./targets/16/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],edx |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 24799 |
| ./targets/16/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f1a0,edx |
| ./targets/16/first_diff/object/norm | string | cmp DWORD PTR ds:G,edx |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | new_room |
| ./targets/17/start | string | 40076 |
| ./targets/17/end | string | 40111 |
| ./targets/17/target_insns | integer | 14 |
| ./targets/17/object_insns | integer | 11 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 40079 |
| ./targets/17/first_diff/target/text | string | push   0x8 |
| ./targets/17/first_diff/target/norm | string | push 0x8 |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 30207 |
| ./targets/17/first_diff/object/text | string | call   61d0 <_save_room_data_segment__Fv> |
| ./targets/17/first_diff/object/norm | string | call T |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | set_mouse_cursor |
| ./targets/18/start | string | 43572 |
| ./targets/18/end | string | 43723 |
| ./targets/18/target_insns | integer | 38 |
| ./targets/18/object_insns | integer | 38 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 43596 |
| ./targets/18/first_diff/target/text | string | mov    edx,DWORD PTR [edx+eax*1+0x2544] |
| ./targets/18/first_diff/target/norm | string | mov edx,DWORD PTR [edx+eax*1+0x2544] |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 32480 |
| ./targets/18/first_diff/object/text | string | mov    edx,DWORD PTR [edx+eax*1+0x708] |
| ./targets/18/first_diff/object/norm | string | mov edx,DWORD PTR [edx+eax*1+0x708] |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | find_next_enabled_cursor |
| ./targets/19/start | string | 43744 |
| ./targets/19/end | string | 43889 |
| ./targets/19/target_insns | integer | 45 |
| ./targets/19/object_insns | integer | 45 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 43777 |
| ./targets/19/first_diff/target/text | string | mov    dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/19/first_diff/target/norm | string | mov dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 32661 |
| ./targets/19/first_diff/object/text | string | mov    dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/19/first_diff/object/norm | string | mov dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | set_cursor_mode |
| ./targets/20/start | string | 43892 |
| ./targets/20/end | string | 44007 |
| ./targets/20/target_insns | integer | 36 |
| ./targets/20/object_insns | integer | 22 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 43916 |
| ./targets/20/first_diff/target/text | string | mov    dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/20/first_diff/target/norm | string | mov dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 32800 |
| ./targets/20/first_diff/object/text | string | mov    dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/20/first_diff/object/norm | string | mov dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | SetInvItemPic |
| ./targets/21/start | string | 44060 |
| ./targets/21/end | string | 44180 |
| ./targets/21/target_insns | integer | 36 |
| ./targets/21/object_insns | integer | 37 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 44097 |
| ./targets/21/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/21/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 100813 |
| ./targets/21/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/21/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | enable_cursor_mode |
| ./targets/22/start | string | 44184 |
| ./targets/22/end | string | 44526 |
| ./targets/22/target_insns | integer | 100 |
| ./targets/22/object_insns | integer | 112 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 44190 |
| ./targets/22/first_diff/target/text | string | push   esi |
| ./targets/22/first_diff/target/norm | string | push esi |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 32850 |
| ./targets/22/first_diff/object/text | string | push   edi |
| ./targets/22/first_diff/object/norm | string | push edi |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | disable_cursor_mode |
| ./targets/23/start | string | 44528 |
| ./targets/23/end | string | 44892 |
| ./targets/23/target_insns | integer | 107 |
| ./targets/23/object_insns | integer | 119 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 44534 |
| ./targets/23/first_diff/target/text | string | push   esi |
| ./targets/23/first_diff/target/norm | string | push esi |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 33242 |
| ./targets/23/first_diff/object/text | string | push   edi |
| ./targets/23/first_diff/object/norm | string | push edi |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | SetActiveInventory |
| ./targets/24/start | string | 45864 |
| ./targets/24/end | string | 46023 |
| ./targets/24/target_insns | integer | 46 |
| ./targets/24/object_insns | integer | 44 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 45916 |
| ./targets/24/first_diff/target/text | string | setle  dl |
| ./targets/24/first_diff/target/norm | string | setle dl |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 98832 |
| ./targets/24/first_diff/object/text | string | jle    1821c <_SetActiveInventory__Fi+0x40> |
| ./targets/24/first_diff/object/norm | string | jle T |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | update_invorder |
| ./targets/25/start | string | 57096 |
| ./targets/25/end | string | 57205 |
| ./targets/25/target_insns | integer | 26 |
| ./targets/25/object_insns | integer | 26 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 57183 |
| ./targets/25/first_diff/target/text | string | mov    WORD PTR [eax+edx*1+0x5e4],cx |
| ./targets/25/first_diff/target/norm | string | mov WORD PTR [eax+edx*1+0x5e4],cx |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 39875 |
| ./targets/25/first_diff/object/text | string | mov    WORD PTR [eax+edx*1+0x2ac],cx |
| ./targets/25/first_diff/object/norm | string | mov WORD PTR [eax+edx*1+0x2ac],cx |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | poll_mp3 |
| ./targets/26/start | string | 70284 |
| ./targets/26/end | string | 70361 |
| ./targets/26/target_insns | integer | 17 |
| ./targets/26/object_insns | integer | 11 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 70322 |
| ./targets/26/first_diff/target/text | string | mov    eax,ds:0xc4e00 |
| ./targets/26/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 50926 |
| ./targets/26/first_diff/object/text | string | leave |
| ./targets/26/first_diff/object/norm | string | leave |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | RemoveOverlay |
| ./targets/27/start | string | 74608 |
| ./targets/27/end | string | 74655 |
| ./targets/27/target_insns | integer | 17 |
| ./targets/27/object_insns | integer | 19 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 74654 |
| ./targets/27/first_diff/target/text | string | leave |
| ./targets/27/first_diff/target/norm | string | leave |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 96566 |
| ./targets/27/first_diff/object/text | string | jmp    1793c <_RemoveOverlay__Fi+0x34> |
| ./targets/27/first_diff/object/norm | string | jmp T |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | CreateGraphicOverlay |
| ./targets/28/start | string | 74656 |
| ./targets/28/end | string | 74893 |
| ./targets/28/target_insns | integer | 74 |
| ./targets/28/object_insns | integer | 68 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 74662 |
| ./targets/28/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/28/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 91618 |
| ./targets/28/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/28/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | CreateTextOverlay |
| ./targets/29/start | string | 74896 |
| ./targets/29/end | string | 75169 |
| ./targets/29/target_insns | integer | 89 |
| ./targets/29/object_insns | integer | 85 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 74899 |
| ./targets/29/first_diff/target/text | string | sub    esp,0x1fc |
| ./targets/29/first_diff/target/norm | string | sub esp,0x1fc |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 91827 |
| ./targets/29/first_diff/object/text | string | sub    esp,0x204 |
| ./targets/29/first_diff/object/norm | string | sub esp,0x204 |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | SetTextOverlay |
| ./targets/30/start | string | 75224 |
| ./targets/30/end | string | 75344 |
| ./targets/30/target_insns | integer | 40 |
| ./targets/30/object_insns | integer | 42 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 75227 |
| ./targets/30/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/30/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 102891 |
| ./targets/30/first_diff/object/text | string | sub    esp,0x200 |
| ./targets/30/first_diff/object/norm | string | sub esp,0x200 |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | MoveOverlay |
| ./targets/31/start | string | 75388 |
| ./targets/31/end | string | 75515 |
| ./targets/31/target_insns | integer | 37 |
| ./targets/31/object_insns | integer | 39 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 75514 |
| ./targets/31/first_diff/target/text | string | leave |
| ./targets/31/first_diff/target/norm | string | leave |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 96354 |
| ./targets/31/first_diff/object/text | string | jmp    17868 <_MoveOverlay__Fiii+0x84> |
| ./targets/31/first_diff/object/norm | string | jmp T |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | DisplaySpeechBackground |
| ./targets/32/start | string | 75516 |
| ./targets/32/end | string | 75708 |
| ./targets/32/target_insns | integer | 69 |
| ./targets/32/object_insns | integer | 71 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 75519 |
| ./targets/32/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/32/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 92195 |
| ./targets/32/first_diff/object/text | string | sub    esp,0xc |
| ./targets/32/first_diff/object/norm | string | sub esp,0xc |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | DisplayAt |
| ./targets/33/start | string | 75712 |
| ./targets/33/end | string | 75926 |
| ./targets/33/target_insns | integer | 73 |
| ./targets/33/object_insns | integer | 73 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 75715 |
| ./targets/33/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/33/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 54291 |
| ./targets/33/first_diff/object/text | string | sub    esp,0x130 |
| ./targets/33/first_diff/object/norm | string | sub esp,0x130 |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | SetVoiceMode |
| ./targets/34/start | string | 76872 |
| ./targets/34/end | string | 76933 |
| ./targets/34/target_insns | integer | 20 |
| ./targets/34/object_insns | integer | 18 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 76875 |
| ./targets/34/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/34/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 103075 |
| ./targets/34/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/34/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | SetGlobalInt |
| ./targets/35/start | string | 80880 |
| ./targets/35/end | string | 80949 |
| ./targets/35/target_insns | integer | 21 |
| ./targets/35/object_insns | integer | 21 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 80889 |
| ./targets/35/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x12b |
| ./targets/35/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x12b |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 90117 |
| ./targets/35/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x63 |
| ./targets/35/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x63 |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | GetGlobalInt |
| ./targets/36/start | string | 80980 |
| ./targets/36/end | string | 81053 |
| ./targets/36/target_insns | integer | 22 |
| ./targets/36/object_insns | integer | 22 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 80989 |
| ./targets/36/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x12b |
| ./targets/36/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x12b |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 90213 |
| ./targets/36/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x63 |
| ./targets/36/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x63 |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | SetScreenTransition |
| ./targets/37/start | string | 81100 |
| ./targets/37/end | string | 81142 |
| ./targets/37/target_insns | integer | 14 |
| ./targets/37/object_insns | integer | 16 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 81141 |
| ./targets/37/first_diff/target/text | string | leave |
| ./targets/37/first_diff/target/norm | string | leave |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 102057 |
| ./targets/37/first_diff/object/text | string | jmp    18eb0 <_SetScreenTransition__Fi+0x30> |
| ./targets/37/first_diff/object/norm | string | jmp T |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | SetSkipSpeech |
| ./targets/38/start | string | 81200 |
| ./targets/38/end | string | 81242 |
| ./targets/38/target_insns | integer | 14 |
| ./targets/38/object_insns | integer | 16 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 81209 |
| ./targets/38/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x3 |
| ./targets/38/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x3 |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 102129 |
| ./targets/38/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x2 |
| ./targets/38/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x2 |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | Display |
| ./targets/39/start | string | 81244 |
| ./targets/39/end | string | 81392 |
| ./targets/39/target_insns | integer | 49 |
| ./targets/39/object_insns | integer | 49 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 81247 |
| ./targets/39/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/39/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 55963 |
| ./targets/39/first_diff/object/text | string | sub    esp,0x158 |
| ./targets/39/first_diff/object/norm | string | sub esp,0x158 |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | DisplaySpeech |
| ./targets/40/start | string | 81440 |
| ./targets/40/end | string | 81496 |
| ./targets/40/target_insns | integer | 20 |
| ./targets/40/object_insns | integer | 427 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 81443 |
| ./targets/40/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/40/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 54507 |
| ./targets/40/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/40/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | DisplayMessage |
| ./targets/41/start | string | 82360 |
| ./targets/41/end | string | 82853 |
| ./targets/41/target_insns | integer | 113 |
| ./targets/41/object_insns | integer | 87 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 82363 |
| ./targets/41/first_diff/target/text | string | sub    esp,0x164 |
| ./targets/41/first_diff/target/norm | string | sub esp,0x164 |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 56311 |
| ./targets/41/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/41/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | CapturedPrint |
| ./targets/42/start | string | 83092 |
| ./targets/42/end | string | 83373 |
| ./targets/42/target_insns | integer | 76 |
| ./targets/42/object_insns | integer | 72 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 83324 |
| ./targets/42/first_diff/target/text | string | mov    edx,eax |
| ./targets/42/first_diff/target/norm | string | mov edx,eax |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 57144 |
| ./targets/42/first_diff/object/text | string | push   eax |
| ./targets/42/first_diff/object/norm | string | push eax |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | SaveScreenShot |
| ./targets/43/start | string | 83380 |
| ./targets/43/end | string | 83465 |
| ./targets/43/target_insns | integer | 29 |
| ./targets/43/object_insns | integer | 17 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 83383 |
| ./targets/43/first_diff/target/text | string | push   0x2e |
| ./targets/43/first_diff/target/norm | string | push 0x2e |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 57183 |
| ./targets/43/first_diff/object/text | string | push   0x2ffe0 |
| ./targets/43/first_diff/object/norm | string | push G |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | SetObjectView |
| ./targets/44/start | string | 83556 |
| ./targets/44/end | string | 83855 |
| ./targets/44/target_insns | integer | 87 |
| ./targets/44/object_insns | integer | 73 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 83622 |
| ./targets/44/first_diff/target/text | string | mov    edx,eax |
| ./targets/44/first_diff/target/norm | string | mov edx,eax |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 57382 |
| ./targets/44/first_diff/object/text | string | mov    ecx,eax |
| ./targets/44/first_diff/object/norm | string | mov ecx,eax |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | SetObjectFrame |
| ./targets/45/start | string | 83992 |
| ./targets/45/end | string | 84372 |
| ./targets/45/target_insns | integer | 115 |
| ./targets/45/object_insns | integer | 120 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 84127 |
| ./targets/45/first_diff/target/text | string | mov    edx,eax |
| ./targets/45/first_diff/target/norm | string | mov edx,eax |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 57871 |
| ./targets/45/first_diff/object/text | string | mov    ecx,eax |
| ./targets/45/first_diff/object/norm | string | mov ecx,eax |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | SetObjectTransparency |
| ./targets/46/start | string | 84496 |
| ./targets/46/end | string | 84744 |
| ./targets/46/target_insns | integer | 82 |
| ./targets/46/object_insns | integer | 84 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 84737 |
| ./targets/46/first_diff/target/text | string | lea    esp,[ebp-0x14] |
| ./targets/46/first_diff/target/norm | string | lea esp,[ebp-0x14] |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 101953 |
| ./targets/46/first_diff/object/text | string | jmp    18e48 <_SetObjectTransparency__Fii+0xf8> |
| ./targets/46/first_diff/object/norm | string | jmp T |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | SetCharacterTransparency |
| ./targets/47/start | string | 84980 |
| ./targets/47/end | string | 85248 |
| ./targets/47/target_insns | integer | 87 |
| ./targets/47/object_insns | integer | 75 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 84983 |
| ./targets/47/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/47/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 100203 |
| ./targets/47/first_diff/object/text | string | sub    esp,0xc |
| ./targets/47/first_diff/object/norm | string | sub esp,0xc |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | AnimateObject |
| ./targets/48/start | string | 85948 |
| ./targets/48/end | string | 86326 |
| ./targets/48/target_insns | integer | 116 |
| ./targets/48/object_insns | integer | 125 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 85960 |
| ./targets/48/first_diff/target/text | string | mov    edx,eax |
| ./targets/48/first_diff/target/norm | string | mov edx,eax |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 58536 |
| ./targets/48/first_diff/object/text | string | mov    ecx,eax |
| ./targets/48/first_diff/object/norm | string | mov ecx,eax |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | MergeObject |
| ./targets/49/start | string | 86436 |
| ./targets/49/end | string | 86747 |
| ./targets/49/target_insns | integer | 89 |
| ./targets/49/object_insns | integer | 95 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 86513 |
| ./targets/49/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x3a08] |
| ./targets/49/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x3a08] |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 95369 |
| ./targets/49/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/49/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | ObjectOff |
| ./targets/50/start | string | 86788 |
| ./targets/50/end | string | 86867 |
| ./targets/50/target_insns | integer | 26 |
| ./targets/50/object_insns | integer | 20 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 86825 |
| ./targets/50/first_diff/target/text | string | mov    edx,eax |
| ./targets/50/first_diff/target/norm | string | mov edx,eax |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 59057 |
| ./targets/50/first_diff/object/text | string | mov    ecx,eax |
| ./targets/50/first_diff/object/norm | string | mov ecx,eax |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | ObjectOn |
| ./targets/51/start | string | 86904 |
| ./targets/51/end | string | 86983 |
| ./targets/51/target_insns | integer | 26 |
| ./targets/51/object_insns | integer | 20 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 86941 |
| ./targets/51/first_diff/target/text | string | mov    edx,eax |
| ./targets/51/first_diff/target/norm | string | mov edx,eax |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 59161 |
| ./targets/51/first_diff/object/text | string | mov    ecx,eax |
| ./targets/51/first_diff/object/norm | string | mov ecx,eax |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | SetObjectGraphic |
| ./targets/52/start | string | 87028 |
| ./targets/52/end | string | 87108 |
| ./targets/52/target_insns | integer | 26 |
| ./targets/52/object_insns | integer | 28 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 87065 |
| ./targets/52/first_diff/target/text | string | mov    edx,eax |
| ./targets/52/first_diff/target/norm | string | mov edx,eax |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 59273 |
| ./targets/52/first_diff/object/text | string | mov    ecx,eax |
| ./targets/52/first_diff/object/norm | string | mov ecx,eax |
| ./targets/52/note | string |  |
| ./targets/53 | object | 7 |
| ./targets/53/name | string | AreObjectsColliding |
| ./targets/53/start | string | 87268 |
| ./targets/53/end | string | 88035 |
| ./targets/53/target_insns | integer | 232 |
| ./targets/53/object_insns | integer | 262 |
| ./targets/53/first_diff | object | 2 |
| ./targets/53/first_diff/target | object | 3 |
| ./targets/53/first_diff/target/addr | integer | 87271 |
| ./targets/53/first_diff/target/text | string | sub    esp,0x1c |
| ./targets/53/first_diff/target/norm | string | sub esp,0x1c |
| ./targets/53/first_diff/object | object | 3 |
| ./targets/53/first_diff/object/addr | integer | 60487 |
| ./targets/53/first_diff/object/text | string | sub    esp,0x24 |
| ./targets/53/first_diff/object/norm | string | sub esp,0x24 |
| ./targets/53/note | string |  |
| ./targets/54 | object | 7 |
| ./targets/54/name | string | AreCharObjColliding |
| ./targets/54/start | string | 88120 |
| ./targets/54/end | string | 89075 |
| ./targets/54/target_insns | integer | 291 |
| ./targets/54/object_insns | integer | 306 |
| ./targets/54/first_diff | object | 2 |
| ./targets/54/first_diff/target | object | 3 |
| ./targets/54/first_diff/target/addr | integer | 88123 |
| ./targets/54/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/54/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/54/first_diff/object | object | 3 |
| ./targets/54/first_diff/object/addr | integer | 59427 |
| ./targets/54/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/54/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/54/note | string |  |
| ./targets/55 | object | 7 |
| ./targets/55/name | string | AreCharactersColliding |
| ./targets/55/start | string | 89156 |
| ./targets/55/end | string | 89899 |
| ./targets/55/target_insns | integer | 221 |
| ./targets/55/object_insns | integer | 220 |
| ./targets/55/first_diff | object | 2 |
| ./targets/55/first_diff/target | object | 3 |
| ./targets/55/first_diff/target/addr | integer | 89250 |
| ./targets/55/first_diff/target/text | string | mov    DWORD PTR [ebp-0xc],edi |
| ./targets/55/first_diff/target/norm | string | mov DWORD PTR [ebp-0xc],edi |
| ./targets/55/first_diff/object | object | 3 |
| ./targets/55/first_diff/object/addr | integer | 90634 |
| ./targets/55/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],edi |
| ./targets/55/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],edi |
| ./targets/55/note | string |  |
| ./targets/56 | object | 7 |
| ./targets/56/name | string | Wait |
| ./targets/56/start | string | 89900 |
| ./targets/56/end | string | 89935 |
| ./targets/56/target_insns | integer | 11 |
| ./targets/56/object_insns | integer | 10 |
| ./targets/56/first_diff | object | 2 |
| ./targets/56/first_diff/target | object | 3 |
| ./targets/56/first_diff/target/addr | integer | 89906 |
| ./targets/56/first_diff/target/text | string | mov    ds:0xc9e70,ax |
| ./targets/56/first_diff/target/norm | string | mov ds:G,ax |
| ./targets/56/first_diff/object | object | 3 |
| ./targets/56/first_diff/object/addr | integer | 89854 |
| ./targets/56/first_diff/object/text | string | mov    ds:0x2f2bc,eax |
| ./targets/56/first_diff/object/norm | string | mov ds:G,eax |
| ./targets/56/note | string |  |
| ./targets/57 | object | 7 |
| ./targets/57/name | string | StringToInt |
| ./targets/57/start | string | 89996 |
| ./targets/57/end | string | 90021 |
| ./targets/57/target_insns | integer | 11 |
| ./targets/57/object_insns | integer | 13 |
| ./targets/57/first_diff | object | 2 |
| ./targets/57/first_diff/target | object | 3 |
| ./targets/57/first_diff/target/addr | integer | 90020 |
| ./targets/57/first_diff/target/text | string | leave |
| ./targets/57/first_diff/target/norm | string | leave |
| ./targets/57/first_diff/object | object | 3 |
| ./targets/57/first_diff/object/addr | integer | 103660 |
| ./targets/57/first_diff/object/text | string | jmp    194f4 <_StringToInt__FPc+0x20> |
| ./targets/57/first_diff/object/norm | string | jmp T |
| ./targets/57/note | string |  |
| ./targets/58 | object | 7 |
| ./targets/58/name | string | GetTime |
| ./targets/58/start | string | 90060 |
| ./targets/58/end | string | 90189 |
| ./targets/58/target_insns | integer | 43 |
| ./targets/58/object_insns | integer | 51 |
| ./targets/58/first_diff | object | 2 |
| ./targets/58/first_diff/target | object | 3 |
| ./targets/58/first_diff/target/addr | integer | 90090 |
| ./targets/58/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1 |
| ./targets/58/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1 |
| ./targets/58/first_diff/object | object | 3 |
| ./targets/58/first_diff/object/addr | integer | 94414 |
| ./targets/58/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/58/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/58/note | string |  |
| ./targets/59 | object | 7 |
| ./targets/59/name | string | play_flc_file |
| ./targets/59/start | string | 90812 |
| ./targets/59/end | string | 91953 |
| ./targets/59/target_insns | integer | 231 |
| ./targets/59/object_insns | integer | 108 |
| ./targets/59/first_diff | object | 2 |
| ./targets/59/first_diff/target | object | 3 |
| ./targets/59/first_diff/target/addr | integer | 90815 |
| ./targets/59/first_diff/target/text | string | sub    esp,0x41c |
| ./targets/59/first_diff/target/norm | string | sub esp,0x41c |
| ./targets/59/first_diff/object | object | 3 |
| ./targets/59/first_diff/object/addr | integer | 61699 |
| ./targets/59/first_diff/object/text | string | sub    esp,0x418 |
| ./targets/59/first_diff/object/norm | string | sub esp,0x418 |
| ./targets/59/note | string |  |
| ./targets/60 | object | 7 |
| ./targets/60/name | string | IsSoundPlaying |
| ./targets/60/start | string | 92108 |
| ./targets/60/end | string | 92157 |
| ./targets/60/target_insns | integer | 18 |
| ./targets/60/object_insns | integer | 20 |
| ./targets/60/first_diff | object | 2 |
| ./targets/60/first_diff/target | object | 3 |
| ./targets/60/first_diff/target/addr | integer | 92118 |
| ./targets/60/first_diff/target/text | string | jl     0x167f8 |
| ./targets/60/first_diff/target/norm | string | jl T |
| ./targets/60/first_diff/object | object | 3 |
| ./targets/60/first_diff/object/addr | integer | 94926 |
| ./targets/60/first_diff/object/text | string | jge    172d4 <_IsSoundPlaying__Fv+0x10> |
| ./targets/60/first_diff/object/norm | string | jge T |
| ./targets/60/note | string |  |
| ./targets/61 | object | 7 |
| ./targets/61/name | string | play_audio_clip_by_index |
| ./targets/61/start | string | 92184 |
| ./targets/61/end | string | 92411 |
| ./targets/61/target_insns | integer | 66 |
| ./targets/61/object_insns | integer | 56 |
| ./targets/61/first_diff | object | 2 |
| ./targets/61/first_diff/target | object | 3 |
| ./targets/61/first_diff/target/addr | integer | 92244 |
| ./targets/61/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/61/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/61/first_diff/object | object | 3 |
| ./targets/61/first_diff/object/addr | integer | 62340 |
| ./targets/61/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/61/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/61/note | string |  |
| ./targets/62 | object | 7 |
| ./targets/62/name | string | add_inventory |
| ./targets/62/start | string | 92452 |
| ./targets/62/end | string | 92613 |
| ./targets/62/target_insns | integer | 43 |
| ./targets/62/object_insns | integer | 21 |
| ./targets/62/first_diff | object | 2 |
| ./targets/62/first_diff/target | object | 3 |
| ./targets/62/first_diff/target/addr | integer | 92455 |
| ./targets/62/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/62/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/62/first_diff/object | object | 3 |
| ./targets/62/first_diff/object/addr | integer | 62507 |
| ./targets/62/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/62/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/62/note | string |  |
| ./targets/63 | object | 7 |
| ./targets/63/name | string | LoseInventory |
| ./targets/63/start | string | 92656 |
| ./targets/63/end | string | 93012 |
| ./targets/63/target_insns | integer | 92 |
| ./targets/63/object_insns | integer | 44 |
| ./targets/63/first_diff | object | 2 |
| ./targets/63/first_diff/target | object | 3 |
| ./targets/63/first_diff/target/addr | integer | 92659 |
| ./targets/63/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/63/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/63/first_diff/object | object | 3 |
| ./targets/63/first_diff/object/addr | integer | 95019 |
| ./targets/63/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/63/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/63/note | string |  |
| ./targets/64 | object | 7 |
| ./targets/64/name | string | RunDialog |
| ./targets/64/start | string | 93056 |
| ./targets/64/end | string | 93137 |
| ./targets/64/target_insns | integer | 26 |
| ./targets/64/object_insns | integer | 25 |
| ./targets/64/first_diff | object | 2 |
| ./targets/64/first_diff/target | object | 3 |
| ./targets/64/first_diff/target/addr | integer | 93108 |
| ./targets/64/first_diff/target/text | string | mov    eax,ds:0xc4cb0 |
| ./targets/64/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/64/first_diff/object | object | 3 |
| ./targets/64/first_diff/object/addr | integer | 62668 |
| ./targets/64/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/64/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/64/note | string |  |
| ./targets/65 | object | 7 |
| ./targets/65/name | string | run_event_block |
| ./targets/65/start | string | 93432 |
| ./targets/65/end | string | 95813 |
| ./targets/65/target_insns | integer | 652 |
| ./targets/65/object_insns | integer | 492 |
| ./targets/65/first_diff | object | 2 |
| ./targets/65/first_diff/target | object | 3 |
| ./targets/65/first_diff/target/addr | integer | 93435 |
| ./targets/65/first_diff/target/text | string | sub    esp,0xc |
| ./targets/65/first_diff/target/norm | string | sub esp,0xc |
| ./targets/65/first_diff/object | object | 3 |
| ./targets/65/first_diff/object/addr | integer | 62959 |
| ./targets/65/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/65/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/65/note | string |  |
| ./targets/66 | object | 7 |
| ./targets/66/name | string | GetObjectAt |
| ./targets/66/start | string | 96188 |
| ./targets/66/end | string | 96545 |
| ./targets/66/target_insns | integer | 110 |
| ./targets/66/object_insns | integer | 111 |
| ./targets/66/first_diff | object | 2 |
| ./targets/66/first_diff/target | object | 3 |
| ./targets/66/first_diff/target/addr | integer | 96191 |
| ./targets/66/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/66/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/66/first_diff/object | object | 3 |
| ./targets/66/first_diff/object/addr | integer | 93391 |
| ./targets/66/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/66/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/66/note | string |  |
| ./targets/67 | object | 7 |
| ./targets/67/name | string | check_click_on_character |
| ./targets/67/start | string | 97904 |
| ./targets/67/end | string | 98165 |
| ./targets/67/target_insns | integer | 77 |
| ./targets/67/object_insns | integer | 77 |
| ./targets/67/first_diff | object | 2 |
| ./targets/67/first_diff/target | object | 3 |
| ./targets/67/first_diff/target/addr | integer | 98096 |
| ./targets/67/first_diff/target/text | string | add    eax,0xb9ccc |
| ./targets/67/first_diff/target/norm | string | add eax,G |
| ./targets/67/first_diff/object | object | 3 |
| ./targets/67/first_diff/object/addr | integer | 66604 |
| ./targets/67/first_diff/object/text | string | add    eax,DWORD PTR ds:0x22ce8 |
| ./targets/67/first_diff/object/norm | string | add eax,DWORD PTR ds:G |
| ./targets/67/note | string |  |
| ./targets/68 | object | 7 |
| ./targets/68/name | string | GetObjectX |
| ./targets/68/start | string | 98204 |
| ./targets/68/end | string | 98265 |
| ./targets/68/target_insns | integer | 21 |
| ./targets/68/object_insns | integer | 22 |
| ./targets/68/first_diff | object | 2 |
| ./targets/68/first_diff/target | object | 3 |
| ./targets/68/first_diff/target/addr | integer | 98241 |
| ./targets/68/first_diff/target/text | string | mov    edx,eax |
| ./targets/68/first_diff/target/norm | string | mov edx,eax |
| ./targets/68/first_diff/object | object | 3 |
| ./targets/68/first_diff/object/addr | integer | 93877 |
| ./targets/68/first_diff/object/text | string | mov    ecx,eax |
| ./targets/68/first_diff/object/norm | string | mov ecx,eax |
| ./targets/68/note | string |  |
| ./targets/69 | object | 7 |
| ./targets/69/name | string | GetObjectY |
| ./targets/69/start | string | 98304 |
| ./targets/69/end | string | 98365 |
| ./targets/69/target_insns | integer | 21 |
| ./targets/69/object_insns | integer | 22 |
| ./targets/69/first_diff | object | 2 |
| ./targets/69/first_diff/target | object | 3 |
| ./targets/69/first_diff/target/addr | integer | 98341 |
| ./targets/69/first_diff/target/text | string | mov    edx,eax |
| ./targets/69/first_diff/target/norm | string | mov edx,eax |
| ./targets/69/first_diff/object | object | 3 |
| ./targets/69/first_diff/object/addr | integer | 93985 |
| ./targets/69/first_diff/object/text | string | mov    ecx,eax |
| ./targets/69/first_diff/object/norm | string | mov ecx,eax |
| ./targets/69/note | string |  |
| ./targets/70 | object | 7 |
| ./targets/70/name | string | IsObjectAnimating |
| ./targets/70/start | string | 98408 |
| ./targets/70/end | string | 98477 |
| ./targets/70/target_insns | integer | 23 |
| ./targets/70/object_insns | integer | 26 |
| ./targets/70/first_diff | object | 2 |
| ./targets/70/first_diff/target | object | 3 |
| ./targets/70/first_diff/target/addr | integer | 98445 |
| ./targets/70/first_diff/target/text | string | mov    edx,eax |
| ./targets/70/first_diff/target/norm | string | mov edx,eax |
| ./targets/70/first_diff/object | object | 3 |
| ./targets/70/first_diff/object/addr | integer | 94865 |
| ./targets/70/first_diff/object/text | string | mov    ecx,eax |
| ./targets/70/first_diff/object/norm | string | mov ecx,eax |
| ./targets/70/note | string |  |
| ./targets/71 | object | 7 |
| ./targets/71/name | string | ProcessClick |
| ./targets/71/start | string | 99248 |
| ./targets/71/end | string | 99867 |
| ./targets/71/target_insns | integer | 175 |
| ./targets/71/object_insns | integer | 175 |
| ./targets/71/first_diff | object | 2 |
| ./targets/71/first_diff/target | object | 3 |
| ./targets/71/first_diff/target/addr | integer | 99321 |
| ./targets/71/first_diff/target/text | string | call   0x1001c |
| ./targets/71/first_diff/target/norm | string | call T |
| ./targets/71/first_diff/object | object | 3 |
| ./targets/71/first_diff/object/addr | integer | 67401 |
| ./targets/71/first_diff/object/text | string | mov    eax,ds:0x1e430 |
| ./targets/71/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/71/note | string |  |
| ./targets/72 | object | 7 |
| ./targets/72/name | string | RemoveWalkableArea |
| ./targets/72/start | string | 100988 |
| ./targets/72/end | string | 101052 |
| ./targets/72/target_insns | integer | 20 |
| ./targets/72/object_insns | integer | 18 |
| ./targets/72/first_diff | object | 2 |
| ./targets/72/first_diff/target | object | 3 |
| ./targets/72/first_diff/target/addr | integer | 100995 |
| ./targets/72/first_diff/target/text | string | setle  dl |
| ./targets/72/first_diff/target/norm | string | setle dl |
| ./targets/72/first_diff/object | object | 3 |
| ./targets/72/first_diff/object/addr | integer | 96643 |
| ./targets/72/first_diff/object/text | string | jle    17990 <_RemoveWalkableArea__Fi+0x14> |
| ./targets/72/first_diff/object/norm | string | jle T |
| ./targets/72/note | string |  |
| ./targets/73 | object | 7 |
| ./targets/73/name | string | RestoreWalkableArea |
| ./targets/73/start | string | 101116 |
| ./targets/73/end | string | 101180 |
| ./targets/73/target_insns | integer | 20 |
| ./targets/73/object_insns | integer | 18 |
| ./targets/73/first_diff | object | 2 |
| ./targets/73/first_diff/target | object | 3 |
| ./targets/73/first_diff/target/addr | integer | 101123 |
| ./targets/73/first_diff/target/text | string | setle  dl |
| ./targets/73/first_diff/target/norm | string | setle dl |
| ./targets/73/first_diff/object | object | 3 |
| ./targets/73/first_diff/object/addr | integer | 96767 |
| ./targets/73/first_diff/object/text | string | jle    17a0c <_RestoreWalkableArea__Fi+0x14> |
| ./targets/73/first_diff/object/norm | string | jle T |
| ./targets/73/note | string |  |
| ./targets/74 | object | 7 |
| ./targets/74/name | string | DisableHotspot |
| ./targets/74/start | string | 101224 |
| ./targets/74/end | string | 101283 |
| ./targets/74/target_insns | integer | 19 |
| ./targets/74/object_insns | integer | 17 |
| ./targets/74/first_diff | object | 2 |
| ./targets/74/first_diff/target | object | 3 |
| ./targets/74/first_diff/target/addr | integer | 101231 |
| ./targets/74/first_diff/target/text | string | setle  dl |
| ./targets/74/first_diff/target/norm | string | setle dl |
| ./targets/74/first_diff/object | object | 3 |
| ./targets/74/first_diff/object/addr | integer | 92143 |
| ./targets/74/first_diff/object/text | string | jle    167fc <_DisableHotspot__Fi+0x14> |
| ./targets/74/first_diff/object/norm | string | jle T |
| ./targets/74/note | string |  |
| ./targets/75 | object | 7 |
| ./targets/75/name | string | EnableHotspot |
| ./targets/75/start | string | 101328 |
| ./targets/75/end | string | 101387 |
| ./targets/75/target_insns | integer | 19 |
| ./targets/75/object_insns | integer | 17 |
| ./targets/75/first_diff | object | 2 |
| ./targets/75/first_diff/target | object | 3 |
| ./targets/75/first_diff/target/addr | integer | 101335 |
| ./targets/75/first_diff/target/text | string | setle  dl |
| ./targets/75/first_diff/target/norm | string | setle dl |
| ./targets/75/first_diff/object | object | 3 |
| ./targets/75/first_diff/object/addr | integer | 92443 |
| ./targets/75/first_diff/object/text | string | jle    16928 <_EnableHotspot__Fi+0x14> |
| ./targets/75/first_diff/object/norm | string | jle T |
| ./targets/75/note | string |  |
| ./targets/76 | object | 7 |
| ./targets/76/name | string | SetWalkBehindBase |
| ./targets/76/start | string | 101444 |
| ./targets/76/end | string | 101515 |
| ./targets/76/target_insns | integer | 22 |
| ./targets/76/object_insns | integer | 21 |
| ./targets/76/first_diff | object | 2 |
| ./targets/76/first_diff/target | object | 3 |
| ./targets/76/first_diff/target/addr | integer | 101451 |
| ./targets/76/first_diff/target/text | string | setle  dl |
| ./targets/76/first_diff/target/norm | string | setle dl |
| ./targets/76/first_diff/object | object | 3 |
| ./targets/76/first_diff/object/addr | integer | 103195 |
| ./targets/76/first_diff/object/text | string | jle    19328 <_SetWalkBehindBase__Fii+0x14> |
| ./targets/76/first_diff/object/norm | string | jle T |
| ./targets/76/note | string |  |
| ./targets/77 | object | 7 |
| ./targets/77/name | string | FlipScreen |
| ./targets/77/start | string | 101552 |
| ./targets/77/end | string | 101600 |
| ./targets/77/target_insns | integer | 17 |
| ./targets/77/object_insns | integer | 14 |
| ./targets/77/first_diff | object | 2 |
| ./targets/77/first_diff/target | object | 3 |
| ./targets/77/first_diff/target/addr | integer | 101555 |
| ./targets/77/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/77/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/77/first_diff/object | object | 3 |
| ./targets/77/first_diff/object/addr | integer | 92731 |
| ./targets/77/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/77/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/77/note | string |  |
| ./targets/78 | object | 7 |
| ./targets/78/name | string | stopmusic |
| ./targets/78/start | string | 101604 |
| ./targets/78/end | string | 101781 |
| ./targets/78/target_insns | integer | 38 |
| ./targets/78/object_insns | integer | 37 |
| ./targets/78/first_diff | object | 2 |
| ./targets/78/first_diff/target | object | 3 |
| ./targets/78/first_diff/target/addr | integer | 101674 |
| ./targets/78/first_diff/target/text | string | mov    DWORD PTR ds:0xc4e44,0xffffffff |
| ./targets/78/first_diff/target/norm | string | mov DWORD PTR ds:G,0xffffffff |
| ./targets/78/first_diff/object | object | 3 |
| ./targets/78/first_diff/object/addr | integer | 69222 |
| ./targets/78/first_diff/object/text | string | cmp    DWORD PTR ds:0x2ef78,0x0 |
| ./targets/78/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/78/note | string |  |
| ./targets/79 | object | 7 |
| ./targets/79/name | string | IsMusicPlaying |
| ./targets/79/start | string | 101784 |
| ./targets/79/end | string | 101913 |
| ./targets/79/target_insns | integer | 36 |
| ./targets/79/object_insns | integer | 35 |
| ./targets/79/first_diff | object | 2 |
| ./targets/79/first_diff/target | object | 3 |
| ./targets/79/first_diff/target/addr | integer | 101813 |
| ./targets/79/first_diff/target/text | string | mov    eax,ds:0x109774 |
| ./targets/79/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/79/first_diff/object | object | 3 |
| ./targets/79/first_diff/object/addr | integer | 94681 |
| ./targets/79/first_diff/object/text | string | cmp    DWORD PTR ds:0xfadc0,0x0 |
| ./targets/79/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/79/note | string |  |
| ./targets/80 | object | 7 |
| ./targets/80/name | string | SeekMODPattern |
| ./targets/80/start | string | 101916 |
| ./targets/80/end | string | 101952 |
| ./targets/80/target_insns | integer | 13 |
| ./targets/80/object_insns | integer | 13 |
| ./targets/80/first_diff | object | 2 |
| ./targets/80/first_diff/target | object | 3 |
| ./targets/80/first_diff/target/addr | integer | 101935 |
| ./targets/80/first_diff/target/text | string | test   eax,eax |
| ./targets/80/first_diff/target/norm | string | test eax,eax |
| ./targets/80/first_diff/object | object | 3 |
| ./targets/80/first_diff/object/addr | integer | 98649 |
| ./targets/80/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/80/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/80/note | string |  |
| ./targets/81 | object | 7 |
| ./targets/81/name | string | SetMusicVolume |
| ./targets/81/start | string | 102276 |
| ./targets/81/end | string | 102324 |
| ./targets/81/target_insns | integer | 15 |
| ./targets/81/object_insns | integer | 17 |
| ./targets/81/first_diff | object | 2 |
| ./targets/81/first_diff/target | object | 3 |
| ./targets/81/first_diff/target/addr | integer | 102323 |
| ./targets/81/first_diff/target/text | string | leave |
| ./targets/81/first_diff/target/norm | string | leave |
| ./targets/81/first_diff/object | object | 3 |
| ./targets/81/first_diff/object/addr | integer | 101575 |
| ./targets/81/first_diff/object/text | string | jmp    18cd0 <_SetMusicVolume__Fi+0x38> |
| ./targets/81/first_diff/object/norm | string | jmp T |
| ./targets/81/note | string |  |
| ./targets/82 | object | 7 |
| ./targets/82/name | string | SetMusicMasterVolume |
| ./targets/82/start | string | 102384 |
| ./targets/82/end | string | 102444 |
| ./targets/82/target_insns | integer | 21 |
| ./targets/82/object_insns | integer | 18 |
| ./targets/82/first_diff | object | 2 |
| ./targets/82/first_diff/target | object | 3 |
| ./targets/82/first_diff/target/addr | integer | 102387 |
| ./targets/82/first_diff/target/text | string | push   ebx |
| ./targets/82/first_diff/target/norm | string | push ebx |
| ./targets/82/first_diff/object | object | 3 |
| ./targets/82/first_diff/object/addr | integer | 101387 |
| ./targets/82/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/82/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/82/note | string |  |
| ./targets/83 | object | 7 |
| ./targets/83/name | string | SetSoundVolume |
| ./targets/83/start | string | 102500 |
| ./targets/83/end | string | 102579 |
| ./targets/83/target_insns | integer | 26 |
| ./targets/83/object_insns | integer | 19 |
| ./targets/83/first_diff | object | 2 |
| ./targets/83/first_diff/target | object | 3 |
| ./targets/83/first_diff/target/addr | integer | 102503 |
| ./targets/83/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/83/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/83/first_diff/object | object | 3 |
| ./targets/83/first_diff/object/addr | integer | 102547 |
| ./targets/83/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/83/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/83/note | string |  |
| ./targets/84 | object | 7 |
| ./targets/84/name | string | SetMusicRepeat |
| ./targets/84/start | string | 102600 |
| ./targets/84/end | string | 102612 |
| ./targets/84/target_insns | integer | 6 |
| ./targets/84/object_insns | integer | 8 |
| ./targets/84/first_diff | object | 2 |
| ./targets/84/first_diff/target | object | 3 |
| ./targets/84/first_diff/target/addr | integer | 102611 |
| ./targets/84/first_diff/target/text | string | leave |
| ./targets/84/first_diff/target/norm | string | leave |
| ./targets/84/first_diff/object | object | 3 |
| ./targets/84/first_diff/object/addr | integer | 101455 |
| ./targets/84/first_diff/object/text | string | jmp    18c58 <_SetMusicRepeat__Fi+0x14> |
| ./targets/84/first_diff/object/norm | string | jmp T |
| ./targets/84/note | string |  |
| ./targets/85 | object | 7 |
| ./targets/85/name | string | SetPlayerCharacter |
| ./targets/85/start | string | 103476 |
| ./targets/85/end | string | 103597 |
| ./targets/85/target_insns | integer | 38 |
| ./targets/85/object_insns | integer | 35 |
| ./targets/85/first_diff | object | 2 |
| ./targets/85/first_diff/target | object | 3 |
| ./targets/85/first_diff/target/addr | integer | 103479 |
| ./targets/85/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/85/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/85/first_diff/object | object | 3 |
| ./targets/85/first_diff/object/addr | integer | 70259 |
| ./targets/85/first_diff/object/text | string | push   ebx |
| ./targets/85/first_diff/object/norm | string | push ebx |
| ./targets/85/note | string |  |
| ./targets/86 | object | 7 |
| ./targets/86/name | string | FollowCharacterEx |
| ./targets/86/start | string | 103644 |
| ./targets/86/end | string | 103789 |
| ./targets/86/target_insns | integer | 51 |
| ./targets/86/object_insns | integer | 43 |
| ./targets/86/first_diff | object | 2 |
| ./targets/86/first_diff/target | object | 3 |
| ./targets/86/first_diff/target/addr | integer | 103647 |
| ./targets/86/first_diff/target/text | string | push   esi |
| ./targets/86/first_diff/target/norm | string | push esi |
| ./targets/86/first_diff/object | object | 3 |
| ./targets/86/first_diff/object/addr | integer | 92823 |
| ./targets/86/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/86/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/86/note | string |  |
| ./targets/87 | object | 7 |
| ./targets/87/name | string | SetCharacterIdle |
| ./targets/87/start | string | 103864 |
| ./targets/87/end | string | 103987 |
| ./targets/87/target_insns | integer | 43 |
| ./targets/87/object_insns | integer | 37 |
| ./targets/87/first_diff | object | 2 |
| ./targets/87/first_diff/target | object | 3 |
| ./targets/87/first_diff/target/addr | integer | 103867 |
| ./targets/87/first_diff/target/text | string | push   ebx |
| ./targets/87/first_diff/target/norm | string | push ebx |
| ./targets/87/first_diff/object | object | 3 |
| ./targets/87/first_diff/object/addr | integer | 99707 |
| ./targets/87/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/87/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/87/note | string |  |
| ./targets/88 | object | 7 |
| ./targets/88/name | string | InputBox |
| ./targets/88/start | string | 104064 |
| ./targets/88/end | string | 104094 |
| ./targets/88/target_insns | integer | 12 |
| ./targets/88/object_insns | integer | 14 |
| ./targets/88/first_diff | object | 2 |
| ./targets/88/first_diff/target | object | 3 |
| ./targets/88/first_diff/target/addr | integer | 104093 |
| ./targets/88/first_diff/target/text | string | leave |
| ./targets/88/first_diff/target/norm | string | leave |
| ./targets/88/first_diff/object | object | 3 |
| ./targets/88/first_diff/object/addr | integer | 94641 |
| ./targets/88/first_diff/object/text | string | jmp    171b8 <_InputBox__FPcT0+0x24> |
| ./targets/88/first_diff/object/norm | string | jmp T |
| ./targets/88/note | string |  |
| ./targets/89 | object | 7 |
| ./targets/89/name | string | FileOpen |
| ./targets/89/start | string | 104336 |
| ./targets/89/end | string | 104541 |
| ./targets/89/target_insns | integer | 55 |
| ./targets/89/object_insns | integer | 13 |
| ./targets/89/first_diff | object | 2 |
| ./targets/89/first_diff/target | object | 3 |
| ./targets/89/first_diff/target/addr | integer | 104339 |
| ./targets/89/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/89/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/89/first_diff/object | object | 3 |
| ./targets/89/first_diff/object/addr | integer | 70443 |
| ./targets/89/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/89/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/89/note | string |  |
| ./targets/90 | object | 7 |
| ./targets/90/name | string | FileClose |
| ./targets/90/start | string | 104552 |
| ./targets/90/end | string | 104612 |
| ./targets/90/target_insns | integer | 19 |
| ./targets/90/object_insns | integer | 8 |
| ./targets/90/first_diff | object | 2 |
| ./targets/90/first_diff/target | object | 3 |
| ./targets/90/first_diff/target/addr | integer | 104555 |
| ./targets/90/first_diff/target/text | string | push   ebx |
| ./targets/90/first_diff/target/norm | string | push ebx |
| ./targets/90/first_diff/object | object | 3 |
| ./targets/90/first_diff/object/addr | integer | 70475 |
| ./targets/90/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/90/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/90/note | string |  |
| ./targets/91 | object | 7 |
| ./targets/91/name | string | FileWrite |
| ./targets/91/start | string | 104624 |
| ./targets/91/end | string | 104711 |
| ./targets/91/target_insns | integer | 32 |
| ./targets/91/object_insns | integer | 27 |
| ./targets/91/first_diff | object | 2 |
| ./targets/91/first_diff/target | object | 3 |
| ./targets/91/first_diff/target/addr | integer | 104627 |
| ./targets/91/first_diff/target/text | string | push   0x198a5 |
| ./targets/91/first_diff/target/norm | string | push T |
| ./targets/91/first_diff/object | object | 3 |
| ./targets/91/first_diff/object/addr | integer | 70495 |
| ./targets/91/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/91/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/91/note | string |  |
| ./targets/92 | object | 7 |
| ./targets/92/name | string | FileRead |
| ./targets/92/start | string | 104768 |
| ./targets/92/end | string | 104873 |
| ./targets/92/target_insns | integer | 36 |
| ./targets/92/object_insns | integer | 31 |
| ./targets/92/first_diff | object | 2 |
| ./targets/92/first_diff/target | object | 3 |
| ./targets/92/first_diff/target/addr | integer | 104774 |
| ./targets/92/first_diff/target/text | string | push   0x19908 |
| ./targets/92/first_diff/target/norm | string | push T |
| ./targets/92/first_diff/object | object | 3 |
| ./targets/92/first_diff/object/addr | integer | 70614 |
| ./targets/92/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/92/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/92/note | string |  |
| ./targets/93 | object | 7 |
| ./targets/93/name | string | FileWriteInt |
| ./targets/93/start | string | 104888 |
| ./targets/93/end | string | 104939 |
| ./targets/93/target_insns | integer | 20 |
| ./targets/93/object_insns | integer | 15 |
| ./targets/93/first_diff | object | 2 |
| ./targets/93/first_diff/target | object | 3 |
| ./targets/93/first_diff/target/addr | integer | 104891 |
| ./targets/93/first_diff/target/text | string | push   0x199aa |
| ./targets/93/first_diff/target/norm | string | push T |
| ./targets/93/first_diff/object | object | 3 |
| ./targets/93/first_diff/object/addr | integer | 92659 |
| ./targets/93/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/93/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/93/note | string |  |
| ./targets/94 | object | 7 |
| ./targets/94/name | string | FileReadInt |
| ./targets/94/start | string | 104996 |
| ./targets/94/end | string | 105069 |
| ./targets/94/target_insns | integer | 25 |
| ./targets/94/object_insns | integer | 22 |
| ./targets/94/first_diff | object | 2 |
| ./targets/94/first_diff/target | object | 3 |
| ./targets/94/first_diff/target/addr | integer | 104999 |
| ./targets/94/first_diff/target/text | string | push   0x199ec |
| ./targets/94/first_diff/target/norm | string | push T |
| ./targets/94/first_diff/object | object | 3 |
| ./targets/94/first_diff/object/addr | integer | 92539 |
| ./targets/94/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/94/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/94/note | string |  |
| ./targets/95 | object | 7 |
| ./targets/95/name | string | FileReadRawChar |
| ./targets/95/start | string | 105088 |
| ./targets/95/end | string | 105129 |
| ./targets/95/target_insns | integer | 16 |
| ./targets/95/object_insns | integer | 11 |
| ./targets/95/first_diff | object | 2 |
| ./targets/95/first_diff/target | object | 3 |
| ./targets/95/first_diff/target/addr | integer | 105091 |
| ./targets/95/first_diff/target/text | string | push   0x19a6e |
| ./targets/95/first_diff/target/norm | string | push T |
| ./targets/95/first_diff/object | object | 3 |
| ./targets/95/first_diff/object/addr | integer | 92603 |
| ./targets/95/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/95/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/95/note | string |  |
| ./targets/96 | object | 7 |
| ./targets/96/name | string | FileReadRawInt |
| ./targets/96/start | string | 105148 |
| ./targets/96/end | string | 105189 |
| ./targets/96/target_insns | integer | 16 |
| ./targets/96/object_insns | integer | 11 |
| ./targets/96/first_diff | object | 2 |
| ./targets/96/first_diff/target | object | 3 |
| ./targets/96/first_diff/target/addr | integer | 105151 |
| ./targets/96/first_diff/target/text | string | push   0x19aaa |
| ./targets/96/first_diff/target/norm | string | push T |
| ./targets/96/first_diff/object | object | 3 |
| ./targets/96/first_diff/object/addr | integer | 92631 |
| ./targets/96/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/96/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/96/note | string |  |
| ./targets/97 | object | 7 |
| ./targets/97/name | string | InterfaceOn |
| ./targets/97/start | string | 105228 |
| ./targets/97/end | string | 105477 |
| ./targets/97/target_insns | integer | 72 |
| ./targets/97/object_insns | integer | 32 |
| ./targets/97/first_diff | object | 2 |
| ./targets/97/first_diff/target | object | 3 |
| ./targets/97/first_diff/target/addr | integer | 105231 |
| ./targets/97/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/object | object | 3 |
| ./targets/97/first_diff/object/addr | integer | 70743 |
| ./targets/97/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/97/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/97/note | string |  |
| ./targets/98 | object | 7 |
| ./targets/98/name | string | InterfaceOff |
| ./targets/98/start | string | 105516 |
| ./targets/98/end | string | 105801 |
| ./targets/98/target_insns | integer | 83 |
| ./targets/98/object_insns | integer | 32 |
| ./targets/98/first_diff | object | 2 |
| ./targets/98/first_diff/target | object | 3 |
| ./targets/98/first_diff/target/addr | integer | 105519 |
| ./targets/98/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/98/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/98/first_diff/object | object | 3 |
| ./targets/98/first_diff/object/addr | integer | 70891 |
| ./targets/98/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/98/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/98/note | string |  |
| ./targets/99 | object | 7 |
| ./targets/99/name | string | SetGUIPosition |
| ./targets/99/start | string | 105904 |
| ./targets/99/end | string | 106095 |
| ./targets/99/target_insns | integer | 58 |
| ./targets/99/object_insns | integer | 51 |
| ./targets/99/first_diff | object | 2 |
| ./targets/99/first_diff/target | object | 3 |
| ./targets/99/first_diff/target/addr | integer | 105907 |
| ./targets/99/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/99/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/99/first_diff/object | object | 3 |
| ./targets/99/first_diff/object/addr | integer | 100547 |
| ./targets/99/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/99/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/99/note | string |  |
| ./targets/100 | object | 7 |
| ./targets/100/name | string | PauseGame |
| ./targets/100/start | string | 106124 |
| ./targets/100/end | string | 106134 |
| ./targets/100/target_insns | integer | 5 |
| ./targets/100/object_insns | integer | 7 |
| ./targets/100/first_diff | object | 2 |
| ./targets/100/first_diff/target | object | 3 |
| ./targets/100/first_diff/target/addr | integer | 106133 |
| ./targets/100/first_diff/target/text | string | leave |
| ./targets/100/first_diff/target/norm | string | leave |
| ./targets/100/first_diff/object | object | 3 |
| ./targets/100/first_diff/object/addr | integer | 96373 |
| ./targets/100/first_diff/object/text | string | jmp    1787c <_PauseGame__Fv+0x10> |
| ./targets/100/first_diff/object/norm | string | jmp T |
| ./targets/100/note | string |  |
| ./targets/101 | object | 7 |
| ./targets/101/name | string | UnPauseGame |
| ./targets/101/start | string | 106136 |
| ./targets/101/end | string | 106146 |
| ./targets/101/target_insns | integer | 5 |
| ./targets/101/object_insns | integer | 7 |
| ./targets/101/first_diff | object | 2 |
| ./targets/101/first_diff/target | object | 3 |
| ./targets/101/first_diff/target/addr | integer | 106145 |
| ./targets/101/first_diff/target/text | string | leave |
| ./targets/101/first_diff/target/norm | string | leave |
| ./targets/101/first_diff/object | object | 3 |
| ./targets/101/first_diff/object/addr | integer | 96393 |
| ./targets/101/first_diff/object/text | string | jmp    17890 <_UnPauseGame__Fv+0x10> |
| ./targets/101/first_diff/object/norm | string | jmp T |
| ./targets/101/note | string |  |
| ./targets/102 | object | 7 |
| ./targets/102/name | string | SetLabelText |
| ./targets/102/start | string | 107132 |
| ./targets/102/end | string | 107420 |
| ./targets/102/target_insns | integer | 91 |
| ./targets/102/object_insns | integer | 84 |
| ./targets/102/first_diff | object | 2 |
| ./targets/102/first_diff/target | object | 3 |
| ./targets/102/first_diff/target/addr | integer | 107135 |
| ./targets/102/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/102/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/102/first_diff/object | object | 3 |
| ./targets/102/first_diff/object/addr | integer | 101055 |
| ./targets/102/first_diff/object/text | string | push   ebx |
| ./targets/102/first_diff/object/norm | string | push ebx |
| ./targets/102/note | string |  |
| ./targets/103 | object | 7 |
| ./targets/103/name | string | SetSliderValue |
| ./targets/103/start | string | 107508 |
| ./targets/103/end | string | 107725 |
| ./targets/103/target_insns | integer | 71 |
| ./targets/103/object_insns | integer | 75 |
| ./targets/103/first_diff | object | 2 |
| ./targets/103/first_diff/target | object | 3 |
| ./targets/103/first_diff/target/addr | integer | 107515 |
| ./targets/103/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/103/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/103/first_diff/object | object | 3 |
| ./targets/103/first_diff/object/addr | integer | 102267 |
| ./targets/103/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/103/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/103/note | string |  |
| ./targets/104 | object | 7 |
| ./targets/104/name | string | GetSliderValue |
| ./targets/104/start | string | 107816 |
| ./targets/104/end | string | 107996 |
| ./targets/104/target_insns | integer | 58 |
| ./targets/104/object_insns | integer | 53 |
| ./targets/104/first_diff | object | 2 |
| ./targets/104/first_diff/target | object | 3 |
| ./targets/104/first_diff/target/addr | integer | 107819 |
| ./targets/104/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/104/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/104/first_diff/object | object | 3 |
| ./targets/104/first_diff/object/addr | integer | 94187 |
| ./targets/104/first_diff/object/text | string | push   ebx |
| ./targets/104/first_diff/object/norm | string | push ebx |
| ./targets/104/note | string |  |
| ./targets/105 | object | 7 |
| ./targets/105/name | string | SetButtonPic |
| ./targets/105/start | string | 108152 |
| ./targets/105/end | string | 108543 |
| ./targets/105/target_insns | integer | 126 |
| ./targets/105/object_insns | integer | 129 |
| ./targets/105/first_diff | object | 2 |
| ./targets/105/first_diff/target | object | 3 |
| ./targets/105/first_diff/target/addr | integer | 108159 |
| ./targets/105/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/105/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/105/first_diff/object | object | 3 |
| ./targets/105/first_diff/object/addr | integer | 99099 |
| ./targets/105/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/105/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/105/note | string |  |
| ./targets/106 | object | 7 |
| ./targets/106/name | string | NewRoom |
| ./targets/106/start | string | 108712 |
| ./targets/106/end | string | 108921 |
| ./targets/106/target_insns | integer | 60 |
| ./targets/106/object_insns | integer | 27 |
| ./targets/106/first_diff | object | 2 |
| ./targets/106/first_diff/target | object | 3 |
| ./targets/106/first_diff/target/addr | integer | 108715 |
| ./targets/106/first_diff/target/text | string | push   ebx |
| ./targets/106/first_diff/target/norm | string | push ebx |
| ./targets/106/first_diff/object | object | 3 |
| ./targets/106/first_diff/object/addr | integer | 71075 |
| ./targets/106/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f050,0x0 |
| ./targets/106/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/106/note | string |  |
| ./targets/107 | object | 7 |
| ./targets/107/name | string | NewRoomEx |
| ./targets/107/start | string | 108924 |
| ./targets/107/end | string | 108972 |
| ./targets/107/target_insns | integer | 15 |
| ./targets/107/object_insns | integer | 33 |
| ./targets/107/first_diff | object | 2 |
| ./targets/107/first_diff/target | object | 3 |
| ./targets/107/first_diff/target/addr | integer | 108927 |
| ./targets/107/first_diff/target/text | string | mov    DWORD PTR ds:0xc4d9c,0x0 |
| ./targets/107/first_diff/target/norm | string | mov DWORD PTR ds:G,0x0 |
| ./targets/107/first_diff/object | object | 3 |
| ./targets/107/first_diff/object/addr | integer | 71207 |
| ./targets/107/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/107/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/107/note | string |  |
| ./targets/108 | object | 7 |
| ./targets/108/name | string | ResetRoom |
| ./targets/108/start | string | 109044 |
| ./targets/108/end | string | 109385 |
| ./targets/108/target_insns | integer | 98 |
| ./targets/108/object_insns | integer | 55 |
| ./targets/108/first_diff | object | 2 |
| ./targets/108/first_diff/target | object | 3 |
| ./targets/108/first_diff/target/addr | integer | 109047 |
| ./targets/108/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/108/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/108/first_diff/object | object | 3 |
| ./targets/108/first_diff/object/addr | integer | 96895 |
| ./targets/108/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/108/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/108/note | string |  |
| ./targets/109 | object | 7 |
| ./targets/109/name | string | StopDialog |
| ./targets/109/start | string | 109632 |
| ./targets/109/end | string | 109668 |
| ./targets/109/target_insns | integer | 10 |
| ./targets/109/object_insns | integer | 12 |
| ./targets/109/first_diff | object | 2 |
| ./targets/109/first_diff/target | object | 3 |
| ./targets/109/first_diff/target/addr | integer | 109635 |
| ./targets/109/first_diff/target/text | string | cmp    DWORD PTR ds:0xca550,0x0 |
| ./targets/109/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/109/first_diff/object | object | 3 |
| ./targets/109/first_diff/object/addr | integer | 103503 |
| ./targets/109/first_diff/object/text | string | cmp    BYTE PTR ds:0x2f618,0x0 |
| ./targets/109/first_diff/object/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/109/note | string |  |
| ./targets/110 | object | 7 |
| ./targets/110/name | string | ShakeScreen |
| ./targets/110/start | string | 110320 |
| ./targets/110/end | string | 110515 |
| ./targets/110/target_insns | integer | 66 |
| ./targets/110/object_insns | integer | 67 |
| ./targets/110/first_diff | object | 2 |
| ./targets/110/first_diff/target | object | 3 |
| ./targets/110/first_diff/target/addr | integer | 110417 |
| ./targets/110/first_diff/target/text | string | mov    edx,eax |
| ./targets/110/first_diff/target/norm | string | mov edx,eax |
| ./targets/110/first_diff/object | object | 3 |
| ./targets/110/first_diff/object/addr | integer | 103361 |
| ./targets/110/first_diff/object/text | string | and    eax,0x1 |
| ./targets/110/first_diff/object/norm | string | and eax,0x1 |
| ./targets/110/note | string |  |
| ./targets/111 | object | 7 |
| ./targets/111/name | string | __Rand |
| ./targets/111/start | string | 110656 |
| ./targets/111/end | string | 110689 |
| ./targets/111/target_insns | integer | 14 |
| ./targets/111/object_insns | integer | 17 |
| ./targets/111/first_diff | object | 2 |
| ./targets/111/first_diff/target | object | 3 |
| ./targets/111/first_diff/target/addr | integer | 110662 |
| ./targets/111/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/111/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/111/first_diff/object | object | 3 |
| ./targets/111/first_diff/object/addr | integer | 72158 |
| ./targets/111/first_diff/object/text | string | push   ebx |
| ./targets/111/first_diff/object/norm | string | push ebx |
| ./targets/111/note | string |  |
| ./targets/112 | object | 7 |
| ./targets/112/name | string | GetHotspotAt |
| ./targets/112/start | string | 110812 |
| ./targets/112/end | string | 110937 |
| ./targets/112/target_insns | integer | 42 |
| ./targets/112/object_insns | integer | 36 |
| ./targets/112/first_diff | object | 2 |
| ./targets/112/first_diff/target | object | 3 |
| ./targets/112/first_diff/target/addr | integer | 110861 |
| ./targets/112/first_diff/target/text | string | setge  dl |
| ./targets/112/first_diff/target/norm | string | setge dl |
| ./targets/112/first_diff/object | object | 3 |
| ./targets/112/first_diff/object/addr | integer | 93085 |
| ./targets/112/first_diff/object/text | string | jge    16bbc <_GetHotspotAt__Fii+0x50> |
| ./targets/112/first_diff/object/norm | string | jge T |
| ./targets/112/note | string |  |
| ./targets/113 | object | 7 |
| ./targets/113/name | string | GetLocationType |
| ./targets/113/start | string | 110940 |
| ./targets/113/end | string | 111193 |
| ./targets/113/target_insns | integer | 79 |
| ./targets/113/object_insns | integer | 73 |
| ./targets/113/first_diff | object | 2 |
| ./targets/113/first_diff/target | object | 3 |
| ./targets/113/first_diff/target/addr | integer | 111006 |
| ./targets/113/first_diff/target/text | string | setge  dl |
| ./targets/113/first_diff/target/norm | string | setge dl |
| ./targets/113/first_diff/object | object | 3 |
| ./targets/113/first_diff/object/addr | integer | 93214 |
| ./targets/113/first_diff/object/text | string | jge    16c3c <_GetLocationType__Fii+0x60> |
| ./targets/113/first_diff/object/norm | string | jge T |
| ./targets/113/note | string |  |
| ./targets/114 | object | 7 |
| ./targets/114/name | string | GetLocationName |
| ./targets/114/start | string | 111196 |
| ./targets/114/end | string | 112137 |
| ./targets/114/target_insns | integer | 276 |
| ./targets/114/object_insns | integer | 239 |
| ./targets/114/first_diff | object | 2 |
| ./targets/114/first_diff/target | object | 3 |
| ./targets/114/first_diff/target/addr | integer | 111199 |
| ./targets/114/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/114/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/114/first_diff/object | object | 3 |
| ./targets/114/first_diff/object/addr | integer | 72323 |
| ./targets/114/first_diff/object/text | string | sub    esp,0x10 |
| ./targets/114/first_diff/object/norm | string | sub esp,0x10 |
| ./targets/114/note | string |  |
| ./targets/115 | object | 7 |
| ./targets/115/name | string | GetInvName |
| ./targets/115/start | string | 112184 |
| ./targets/115/end | string | 112269 |
| ./targets/115/target_insns | integer | 29 |
| ./targets/115/object_insns | integer | 29 |
| ./targets/115/first_diff | object | 2 |
| ./targets/115/first_diff/target | object | 3 |
| ./targets/115/first_diff/target/addr | integer | 112228 |
| ./targets/115/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/115/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/115/first_diff/object | object | 3 |
| ./targets/115/first_diff/object/addr | integer | 73244 |
| ./targets/115/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/115/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/115/note | string |  |
| ./targets/116 | object | 7 |
| ./targets/116/name | string | MoveCharacterDirect |
| ./targets/116/start | string | 112304 |
| ./targets/116/end | string | 112332 |
| ./targets/116/target_insns | integer | 14 |
| ./targets/116/object_insns | integer | 16 |
| ./targets/116/first_diff | object | 2 |
| ./targets/116/first_diff/target | object | 3 |
| ./targets/116/first_diff/target/addr | integer | 112331 |
| ./targets/116/first_diff/target/text | string | leave |
| ./targets/116/first_diff/target/norm | string | leave |
| ./targets/116/first_diff/object | object | 3 |
| ./targets/116/first_diff/object/addr | integer | 95787 |
| ./targets/116/first_diff/object/text | string | jmp    17634 <_MoveCharacterDirect__Fiii+0x24> |
| ./targets/116/first_diff/object/norm | string | jmp T |
| ./targets/116/note | string |  |
| ./targets/117 | object | 7 |
| ./targets/117/name | string | MoveCharacterStraight |
| ./targets/117/start | string | 112452 |
| ./targets/117/end | string | 112669 |
| ./targets/117/target_insns | integer | 73 |
| ./targets/117/object_insns | integer | 75 |
| ./targets/117/first_diff | object | 2 |
| ./targets/117/first_diff/target | object | 3 |
| ./targets/117/first_diff/target/addr | integer | 112668 |
| ./targets/117/first_diff/target/text | string | leave |
| ./targets/117/first_diff/target/norm | string | leave |
| ./targets/117/first_diff/object | object | 3 |
| ./targets/117/first_diff/object/addr | integer | 96132 |
| ./targets/117/first_diff/object/text | string | jmp    1778c <_MoveCharacterStraight__Fiii+0xe0> |
| ./targets/117/first_diff/object/norm | string | jmp T |
| ./targets/117/note | string |  |
| ./targets/118 | object | 7 |
| ./targets/118/name | string | MoveObjectDirect |
| ./targets/118/start | string | 112704 |
| ./targets/118/end | string | 112734 |
| ./targets/118/target_insns | integer | 15 |
| ./targets/118/object_insns | integer | 17 |
| ./targets/118/first_diff | object | 2 |
| ./targets/118/first_diff/target | object | 3 |
| ./targets/118/first_diff/target/addr | integer | 112733 |
| ./targets/118/first_diff/target/text | string | leave |
| ./targets/118/first_diff/target/norm | string | leave |
| ./targets/118/first_diff/object | object | 3 |
| ./targets/118/first_diff/object/addr | integer | 96173 |
| ./targets/118/first_diff/object/text | string | jmp    177b4 <_MoveObjectDirect__Fiiii+0x24> |
| ./targets/118/first_diff/object/norm | string | jmp T |
| ./targets/118/note | string |  |
| ./targets/119 | object | 7 |
| ./targets/119/name | string | SetCharacterSpeed |
| ./targets/119/start | string | 112888 |
| ./targets/119/end | string | 113031 |
| ./targets/119/target_insns | integer | 46 |
| ./targets/119/object_insns | integer | 42 |
| ./targets/119/first_diff | object | 2 |
| ./targets/119/first_diff/target | object | 3 |
| ./targets/119/first_diff/target/addr | integer | 112891 |
| ./targets/119/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/119/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/119/first_diff/object | object | 3 |
| ./targets/119/first_diff/object/addr | integer | 99947 |
| ./targets/119/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/119/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/119/note | string |  |
| ./targets/120 | object | 7 |
| ./targets/120/name | string | SetTalkingColor |
| ./targets/120/start | string | 113112 |
| ./targets/120/end | string | 113323 |
| ./targets/120/target_insns | integer | 71 |
| ./targets/120/object_insns | integer | 49 |
| ./targets/120/first_diff | object | 2 |
| ./targets/120/first_diff/target | object | 3 |
| ./targets/120/first_diff/target/addr | integer | 113115 |
| ./targets/120/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/120/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/120/first_diff/object | object | 3 |
| ./targets/120/first_diff/object/addr | integer | 102687 |
| ./targets/120/first_diff/object/text | string | push   esi |
| ./targets/120/first_diff/object/norm | string | push esi |
| ./targets/120/note | string |  |
| ./targets/121 | object | 7 |
| ./targets/121/name | string | SetCharacterView |
| ./targets/121/start | string | 113372 |
| ./targets/121/end | string | 113572 |
| ./targets/121/target_insns | integer | 62 |
| ./targets/121/object_insns | integer | 42 |
| ./targets/121/first_diff | object | 2 |
| ./targets/121/first_diff/target | object | 3 |
| ./targets/121/first_diff/target/addr | integer | 113378 |
| ./targets/121/first_diff/target/text | string | push   esi |
| ./targets/121/first_diff/target/norm | string | push esi |
| ./targets/121/first_diff/object | object | 3 |
| ./targets/121/first_diff/object/addr | integer | 73426 |
| ./targets/121/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/121/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/121/note | string |  |
| ./targets/122 | object | 7 |
| ./targets/122/name | string | ReleaseCharacterView |
| ./targets/122/start | string | 113624 |
| ./targets/122/end | string | 113921 |
| ./targets/122/target_insns | integer | 97 |
| ./targets/122/object_insns | integer | 35 |
| ./targets/122/first_diff | object | 2 |
| ./targets/122/first_diff/target | object | 3 |
| ./targets/122/first_diff/target/addr | integer | 113627 |
| ./targets/122/first_diff/target/text | string | push   edi |
| ./targets/122/first_diff/target/norm | string | push edi |
| ./targets/122/first_diff/object | object | 3 |
| ./targets/122/first_diff/object/addr | integer | 73611 |
| ./targets/122/first_diff/object/text | string | push   esi |
| ./targets/122/first_diff/object/norm | string | push esi |
| ./targets/122/note | string |  |
| ./targets/123 | object | 7 |
| ./targets/123/name | string | ChangeCharacterView |
| ./targets/123/start | string | 113972 |
| ./targets/123/end | string | 114156 |
| ./targets/123/target_insns | integer | 58 |
| ./targets/123/object_insns | integer | 55 |
| ./targets/123/first_diff | object | 2 |
| ./targets/123/first_diff/target | object | 3 |
| ./targets/123/first_diff/target/addr | integer | 113978 |
| ./targets/123/first_diff/target/text | string | push   esi |
| ./targets/123/first_diff/target/norm | string | push esi |
| ./targets/123/first_diff/object | object | 3 |
| ./targets/123/first_diff/object/addr | integer | 91434 |
| ./targets/123/first_diff/object/text | string | push   ebx |
| ./targets/123/first_diff/object/norm | string | push ebx |
| ./targets/123/note | string |  |
| ./targets/124 | object | 7 |
| ./targets/124/name | string | SetCharacterClickable |
| ./targets/124/start | string | 114212 |
| ./targets/124/end | string | 114366 |
| ./targets/124/target_insns | integer | 54 |
| ./targets/124/object_insns | integer | 37 |
| ./targets/124/first_diff | object | 2 |
| ./targets/124/first_diff/target | object | 3 |
| ./targets/124/first_diff/target/addr | integer | 114215 |
| ./targets/124/first_diff/target/text | string | push   esi |
| ./targets/124/first_diff/target/norm | string | push esi |
| ./targets/124/first_diff/object | object | 3 |
| ./targets/124/first_diff/object/addr | integer | 99547 |
| ./targets/124/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/124/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/124/note | string |  |
| ./targets/125 | object | 7 |
| ./targets/125/name | string | FaceLocation |
| ./targets/125/start | string | 114412 |
| ./targets/125/end | string | 114674 |
| ./targets/125/target_insns | integer | 79 |
| ./targets/125/object_insns | integer | 77 |
| ./targets/125/first_diff | object | 2 |
| ./targets/125/first_diff/target | object | 3 |
| ./targets/125/first_diff/target/addr | integer | 114641 |
| ./targets/125/first_diff/target/text | string | jmp    0x1bfdb |
| ./targets/125/first_diff/target/norm | string | jmp T |
| ./targets/125/first_diff/object | object | 3 |
| ./targets/125/first_diff/object/addr | integer | 73977 |
| ./targets/125/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/125/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/125/note | string |  |
| ./targets/126 | object | 7 |
| ./targets/126/name | string | MoveCharacterToObject |
| ./targets/126/start | string | 114952 |
| ./targets/126/end | string | 115056 |
| ./targets/126/target_insns | integer | 39 |
| ./targets/126/object_insns | integer | 41 |
| ./targets/126/first_diff | object | 2 |
| ./targets/126/first_diff/target | object | 3 |
| ./targets/126/first_diff/target/addr | integer | 114962 |
| ./targets/126/first_diff/target/text | string | mov    edx,eax |
| ./targets/126/first_diff/target/norm | string | mov edx,eax |
| ./targets/126/first_diff/object | object | 3 |
| ./targets/126/first_diff/object/addr | integer | 74286 |
| ./targets/126/first_diff/object/text | string | mov    ecx,eax |
| ./targets/126/first_diff/object/norm | string | mov ecx,eax |
| ./targets/126/note | string |  |
| ./targets/127 | object | 7 |
| ./targets/127/name | string | MoveCharacterToHotspot |
| ./targets/127/start | string | 115100 |
| ./targets/127/end | string | 115270 |
| ./targets/127/target_insns | integer | 50 |
| ./targets/127/object_insns | integer | 50 |
| ./targets/127/first_diff | object | 2 |
| ./targets/127/first_diff/target | object | 3 |
| ./targets/127/first_diff/target/addr | integer | 115150 |
| ./targets/127/first_diff/target/text | string | cmp    WORD PTR [eax+edx*1+0x23c4],0x0 |
| ./targets/127/first_diff/target/norm | string | cmp WORD PTR [eax+edx*1+0x23c4],0x0 |
| ./targets/127/first_diff/object | object | 3 |
| ./targets/127/first_diff/object/addr | integer | 74494 |
| ./targets/127/first_diff/object/text | string | cmp    WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/127/first_diff/object/norm | string | cmp WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/127/note | string |  |
| ./targets/128 | object | 7 |
| ./targets/128/name | string | MoveCharacterBlocking |
| ./targets/128/start | string | 115272 |
| ./targets/128/end | string | 115362 |
| ./targets/128/target_insns | integer | 36 |
| ./targets/128/object_insns | integer | 38 |
| ./targets/128/first_diff | object | 2 |
| ./targets/128/first_diff/target | object | 3 |
| ./targets/128/first_diff/target/addr | integer | 115361 |
| ./targets/128/first_diff/target/text | string | leave |
| ./targets/128/first_diff/target/norm | string | leave |
| ./targets/128/first_diff/object | object | 3 |
| ./targets/128/first_diff/object/addr | integer | 95749 |
| ./targets/128/first_diff/object/text | string | jmp    1760c <_MoveCharacterBlocking__Fiiii+0x60> |
| ./targets/128/first_diff/object/norm | string | jmp T |
| ./targets/128/note | string |  |
| ./targets/129 | object | 7 |
| ./targets/129/name | string | SetViewport |
| ./targets/129/start | string | 115532 |
| ./targets/129/end | string | 115575 |
| ./targets/129/target_insns | integer | 11 |
| ./targets/129/object_insns | integer | 13 |
| ./targets/129/first_diff | object | 2 |
| ./targets/129/first_diff/target | object | 3 |
| ./targets/129/first_diff/target/addr | integer | 115574 |
| ./targets/129/first_diff/target/text | string | leave |
| ./targets/129/first_diff/target/norm | string | leave |
| ./targets/129/first_diff/object | object | 3 |
| ./targets/129/first_diff/object/addr | integer | 96470 |
| ./targets/129/first_diff/object/text | string | jmp    178dc <_SetViewport__Fii+0x30> |
| ./targets/129/first_diff/object/norm | string | jmp T |
| ./targets/129/note | string |  |
| ./targets/130 | object | 7 |
| ./targets/130/name | string | ReleaseViewport |
| ./targets/130/start | string | 115576 |
| ./targets/130/end | string | 115589 |
| ./targets/130/target_insns | integer | 5 |
| ./targets/130/object_insns | integer | 7 |
| ./targets/130/first_diff | object | 2 |
| ./targets/130/first_diff/target | object | 3 |
| ./targets/130/first_diff/target/addr | integer | 115588 |
| ./targets/130/first_diff/target/text | string | leave |
| ./targets/130/first_diff/target/norm | string | leave |
| ./targets/130/first_diff/object | object | 3 |
| ./targets/130/first_diff/object/addr | integer | 96416 |
| ./targets/130/first_diff/object/text | string | jmp    178a8 <_ReleaseViewport__Fv+0x14> |
| ./targets/130/first_diff/object/norm | string | jmp T |
| ./targets/130/note | string |  |
| ./targets/131 | object | 7 |
| ./targets/131/name | string | GetViewportX |
| ./targets/131/start | string | 115592 |
| ./targets/131/end | string | 115625 |
| ./targets/131/target_insns | integer | 13 |
| ./targets/131/object_insns | integer | 15 |
| ./targets/131/first_diff | object | 2 |
| ./targets/131/first_diff/target | object | 3 |
| ./targets/131/first_diff/target/addr | integer | 115624 |
| ./targets/131/first_diff/target/text | string | leave |
| ./targets/131/first_diff/target/norm | string | leave |
| ./targets/131/first_diff/object | object | 3 |
| ./targets/131/first_diff/object/addr | integer | 94556 |
| ./targets/131/first_diff/object/text | string | jmp    17164 <_GetViewportX__Fv+0x28> |
| ./targets/131/first_diff/object/norm | string | jmp T |
| ./targets/131/note | string |  |
| ./targets/132 | object | 7 |
| ./targets/132/name | string | GetViewportY |
| ./targets/132/start | string | 115628 |
| ./targets/132/end | string | 115661 |
| ./targets/132/target_insns | integer | 13 |
| ./targets/132/object_insns | integer | 15 |
| ./targets/132/first_diff | object | 2 |
| ./targets/132/first_diff/target | object | 3 |
| ./targets/132/first_diff/target/addr | integer | 115660 |
| ./targets/132/first_diff/target/text | string | leave |
| ./targets/132/first_diff/target/norm | string | leave |
| ./targets/132/first_diff/object | object | 3 |
| ./targets/132/first_diff/object/addr | integer | 94600 |
| ./targets/132/first_diff/object/text | string | jmp    17190 <_GetViewportY__Fv+0x28> |
| ./targets/132/first_diff/object/norm | string | jmp T |
| ./targets/132/note | string |  |
| ./targets/133 | object | 7 |
| ./targets/133/name | string | _sc_strcat |
| ./targets/133/start | string | 117372 |
| ./targets/133/end | string | 117471 |
| ./targets/133/target_insns | integer | 35 |
| ./targets/133/object_insns | integer | 40 |
| ./targets/133/first_diff | object | 2 |
| ./targets/133/first_diff/target | object | 3 |
| ./targets/133/first_diff/target/addr | integer | 117375 |
| ./targets/133/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/133/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/133/first_diff/object | object | 3 |
| ./targets/133/first_diff/object/addr | integer | 75931 |
| ./targets/133/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/133/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/133/note | string |  |
| ./targets/134 | object | 7 |
| ./targets/134/name | string | StrFormat |
| ./targets/134/start | string | 117528 |
| ./targets/134/end | string | 117626 |
| ./targets/134/target_insns | integer | 32 |
| ./targets/134/object_insns | integer | 27 |
| ./targets/134/first_diff | object | 2 |
| ./targets/134/first_diff/target | object | 3 |
| ./targets/134/first_diff/target/addr | integer | 117537 |
| ./targets/134/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/134/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/134/first_diff/object | object | 3 |
| ./targets/134/first_diff/object/addr | integer | 103553 |
| ./targets/134/first_diff/object/text | string | lea    eax,[ebp+0x10] |
| ./targets/134/first_diff/object/norm | string | lea eax,[ebp+0x10] |
| ./targets/134/note | string |  |
| ./targets/135 | object | 7 |
| ./targets/135/name | string | get_graph_variable |
| ./targets/135/start | string | 117628 |
| ./targets/135/end | string | 117700 |
| ./targets/135/target_insns | integer | 22 |
| ./targets/135/object_insns | integer | 22 |
| ./targets/135/first_diff | object | 2 |
| ./targets/135/first_diff/target | object | 3 |
| ./targets/135/first_diff/target/addr | integer | 117656 |
| ./targets/135/first_diff/target/text | string | mov    edx,DWORD PTR [edx+eax*1+0x14] |
| ./targets/135/first_diff/target/norm | string | mov edx,DWORD PTR [edx+eax*1+0x14] |
| ./targets/135/first_diff/object | object | 3 |
| ./targets/135/first_diff/object/addr | integer | 76080 |
| ./targets/135/first_diff/object/text | string | mov    edx,DWORD PTR [edx+eax*1+0x114] |
| ./targets/135/first_diff/object/norm | string | mov edx,DWORD PTR [edx+eax*1+0x114] |
| ./targets/135/note | string |  |
| ./targets/136 | object | 7 |
| ./targets/136/name | string | set_graph_variable |
| ./targets/136/start | string | 117704 |
| ./targets/136/end | string | 117769 |
| ./targets/136/target_insns | integer | 19 |
| ./targets/136/object_insns | integer | 19 |
| ./targets/136/first_diff | object | 2 |
| ./targets/136/first_diff/target | object | 3 |
| ./targets/136/first_diff/target/addr | integer | 117734 |
| ./targets/136/first_diff/target/text | string | mov    DWORD PTR [eax+edx*1+0x14],ecx |
| ./targets/136/first_diff/target/norm | string | mov DWORD PTR [eax+edx*1+0x14],ecx |
| ./targets/136/first_diff/object | object | 3 |
| ./targets/136/first_diff/object/addr | integer | 76162 |
| ./targets/136/first_diff/object/text | string | mov    DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/136/first_diff/object/norm | string | mov DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/136/note | string |  |
| ./targets/137 | object | 7 |
| ./targets/137/name | string | run_graph_script |
| ./targets/137/start | string | 120640 |
| ./targets/137/end | string | 120990 |
| ./targets/137/target_insns | integer | 99 |
| ./targets/137/object_insns | integer | 95 |
| ./targets/137/first_diff | object | 2 |
| ./targets/137/first_diff/target | object | 3 |
| ./targets/137/first_diff/target/addr | integer | 120643 |
| ./targets/137/first_diff/target/text | string | sub    esp,0xa0 |
| ./targets/137/first_diff/target/norm | string | sub esp,0xa0 |
| ./targets/137/first_diff/object | object | 3 |
| ./targets/137/first_diff/object/addr | integer | 78347 |
| ./targets/137/first_diff/object/text | string | sub    esp,0x3c |
| ./targets/137/first_diff/object/norm | string | sub esp,0x3c |
| ./targets/137/note | string |  |
| ./targets/138 | object | 7 |
| ./targets/138/name | string | SaveGameSlot |
| ./targets/138/start | string | 124532 |
| ./targets/138/end | string | 126060 |
| ./targets/138/target_insns | integer | 462 |
| ./targets/138/object_insns | integer | 458 |
| ./targets/138/first_diff | object | 2 |
| ./targets/138/first_diff/target | object | 3 |
| ./targets/138/first_diff/target/addr | integer | 124535 |
| ./targets/138/first_diff/target/text | string | sub    esp,0x28 |
| ./targets/138/first_diff/target/norm | string | sub esp,0x28 |
| ./targets/138/first_diff/object | object | 3 |
| ./targets/138/first_diff/object/addr | integer | 97139 |
| ./targets/138/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/138/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/138/note | string |  |
| ./targets/139 | object | 7 |
| ./targets/139/name | string | sc_invscreen |
| ./targets/139/start | string | 134600 |
| ./targets/139/end | string | 134616 |
| ./targets/139/target_insns | integer | 6 |
| ./targets/139/object_insns | integer | 5 |
| ./targets/139/first_diff | object | 2 |
| ./targets/139/first_diff/target | object | 3 |
| ./targets/139/first_diff/target/addr | integer | 134603 |
| ./targets/139/first_diff/target/text | string | mov    eax,ds:0xc4cb0 |
| ./targets/139/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/139/first_diff/object | object | 3 |
| ./targets/139/first_diff/object/addr | integer | 89835 |
| ./targets/139/first_diff/object/text | string | mov    DWORD PTR ds:0x2f048,0x1 |
| ./targets/139/first_diff/object/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/139/note | string |  |
| ./targets/140 | object | 7 |
| ./targets/140/name | string | check_write_access |
| ./targets/140/start | string | 141444 |
| ./targets/140/end | string | 141613 |
| ./targets/140/target_insns | integer | 52 |
| ./targets/140/object_insns | integer | 54 |
| ./targets/140/first_diff | object | 2 |
| ./targets/140/first_diff/target | object | 3 |
| ./targets/140/first_diff/target/addr | integer | 141612 |
| ./targets/140/first_diff/target/text | string | leave |
| ./targets/140/first_diff/target/norm | string | leave |
| ./targets/140/first_diff/object | object | 3 |
| ./targets/140/first_diff/object/addr | integer | 109668 |
| ./targets/140/first_diff/object/text | string | jmp    1ac6c <_check_write_access__Fv+0xb0> |
| ./targets/140/first_diff/object/norm | string | jmp T |
| ./targets/140/note | string |  |
| ./targets/141 | object | 7 |
| ./targets/141/name | string | do_main_cycle |
| ./targets/141/start | string | 142064 |
| ./targets/141/end | string | 142113 |
| ./targets/141/target_insns | integer | 17 |
| ./targets/141/object_insns | integer | 19 |
| ./targets/141/first_diff | object | 2 |
| ./targets/141/first_diff/target | object | 3 |
| ./targets/141/first_diff/target/addr | integer | 142112 |
| ./targets/141/first_diff/target/text | string | leave |
| ./targets/141/first_diff/target/norm | string | leave |
| ./targets/141/first_diff/object | object | 3 |
| ./targets/141/first_diff/object/addr | integer | 110128 |
| ./targets/141/first_diff/object/text | string | jmp    1ae38 <_do_main_cycle__Fii+0x38> |
| ./targets/141/first_diff/object/norm | string | jmp T |
| ./targets/141/note | string |  |
| ./targets/142 | object | 7 |
| ./targets/142/name | string | init_cd_player |
| ./targets/142/start | string | 142116 |
| ./targets/142/end | string | 142225 |
| ./targets/142/target_insns | integer | 24 |
| ./targets/142/object_insns | integer | 26 |
| ./targets/142/first_diff | object | 2 |
| ./targets/142/first_diff/target | object | 3 |
| ./targets/142/first_diff/target/addr | integer | 142224 |
| ./targets/142/first_diff/target/text | string | leave |
| ./targets/142/first_diff/target/norm | string | leave |
| ./targets/142/first_diff/object | object | 3 |
| ./targets/142/first_diff/object/addr | integer | 110248 |
| ./targets/142/first_diff/object/text | string | jmp    1aeb0 <_init_cd_player__Fv+0x74> |
| ./targets/142/first_diff/object/norm | string | jmp T |
| ./targets/142/note | string |  |
| ./targets/143 | object | 7 |
| ./targets/143/name | string | __my_wbutt |
| ./targets/143/start | string | 169556 |
| ./targets/143/end | string | 169652 |
| ./targets/143/target_insns | integer | 38 |
| ./targets/143/object_insns | integer | 34 |
| ./targets/143/first_diff | object | 2 |
| ./targets/143/first_diff/target | object | 3 |
| ./targets/143/first_diff/target/addr | integer | 169559 |
| ./targets/143/first_diff/target/text | string | push   0x7 |
| ./targets/143/first_diff/target/norm | string | push 0x7 |
| ./targets/143/first_diff/object | object | 3 |
| ./targets/143/first_diff/object/addr | integer | 3 |
| ./targets/143/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/143/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/143/note | string |  |
| ./targets/144 | object | 7 |
| ./targets/144/name | string | loadgamedialog |
| ./targets/144/start | string | 173416 |
| ./targets/144/end | string | 174020 |
| ./targets/144/target_insns | integer | 189 |
| ./targets/144/object_insns | integer | 190 |
| ./targets/144/first_diff | object | 2 |
| ./targets/144/first_diff/target | object | 3 |
| ./targets/144/first_diff/target/addr | integer | 173419 |
| ./targets/144/first_diff/target/text | string | sub    esp,0x34 |
| ./targets/144/first_diff/target/norm | string | sub esp,0x34 |
| ./targets/144/first_diff/object | object | 3 |
| ./targets/144/first_diff/object/addr | integer | 3867 |
| ./targets/144/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/144/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/144/note | string |  |
| ./targets/145 | object | 7 |
| ./targets/145/name | string | savegamedialog |
| ./targets/145/start | string | 174408 |
| ./targets/145/end | string | 176223 |
| ./targets/145/target_insns | integer | 507 |
| ./targets/145/object_insns | integer | 503 |
| ./targets/145/first_diff | object | 2 |
| ./targets/145/first_diff/target | object | 3 |
| ./targets/145/first_diff/target/addr | integer | 176041 |
| ./targets/145/first_diff/target/text | string | push   0x0 |
| ./targets/145/first_diff/target/norm | string | push 0x0 |
| ./targets/145/first_diff/object | object | 3 |
| ./targets/145/first_diff/object/addr | integer | 6437 |
| ./targets/145/first_diff/object/text | string | push   0x3126 |
| ./targets/145/first_diff/object/norm | string | push G |
| ./targets/145/note | string |  |
| ./targets/146 | object | 7 |
| ./targets/146/name | string | draw_box |
| ./targets/146/start | string | 183060 |
| ./targets/146/end | string | 183793 |
| ./targets/146/target_insns | integer | 200 |
| ./targets/146/object_insns | integer | 200 |
| ./targets/146/first_diff | object | 2 |
| ./targets/146/first_diff/target | object | 3 |
| ./targets/146/first_diff/target/addr | integer | 183243 |
| ./targets/146/first_diff/target/text | string | push   0x2caf8 |
| ./targets/146/first_diff/target/norm | string | push T |
| ./targets/146/first_diff/object | object | 3 |
| ./targets/146/first_diff/object/addr | integer | 187 |
| ./targets/146/first_diff/object/text | string | push   0x15ac |
| ./targets/146/first_diff/object/norm | string | push G |
| ./targets/146/note | string |  |
| ./targets/147 | object | 7 |
| ./targets/147/name | string | setupmain |
| ./targets/147/start | string | 186900 |
| ./targets/147/end | string | 188626 |
| ./targets/147/target_insns | integer | 466 |
| ./targets/147/object_insns | integer | 466 |
| ./targets/147/first_diff | object | 2 |
| ./targets/147/first_diff/target | object | 3 |
| ./targets/147/first_diff/target/addr | integer | 187972 |
| ./targets/147/first_diff/target/text | string | push   0x9 |
| ./targets/147/first_diff/target/norm | string | push 0x9 |
| ./targets/147/first_diff/object | object | 3 |
| ./targets/147/first_diff/object/addr | integer | 4892 |
| ./targets/147/first_diff/object/text | string | push   0x8 |
| ./targets/147/first_diff/object/norm | string | push 0x8 |
| ./targets/147/note | string |  |
| ./targets/148 | object | 7 |
| ./targets/148/name | string | GetLanguageString |
| ./targets/148/start | string | 190688 |
| ./targets/148/end | string | 190769 |
| ./targets/148/target_insns | integer | 28 |
| ./targets/148/object_insns | integer | 28 |
| ./targets/148/first_diff | object | 2 |
| ./targets/148/first_diff/target | object | 3 |
| ./targets/148/first_diff/target/addr | integer | 190715 |
| ./targets/148/first_diff/target/text | string | je     0x2e910 |
| ./targets/148/first_diff/target/norm | string | je T |
| ./targets/148/first_diff/object | object | 3 |
| ./targets/148/first_diff/object/addr | integer | 74727 |
| ./targets/148/first_diff/object/text | string | jne    123fc <_GetLanguageString__FiPc+0x30> |
| ./targets/148/first_diff/object/norm | string | jne T |
| ./targets/148/note | string |  |
| ./targets/149 | object | 7 |
| ./targets/149/name | string | mgetgraphpos |
| ./targets/149/start | string | 267372 |
| ./targets/149/end | string | 267801 |
| ./targets/149/target_insns | integer | 116 |
| ./targets/149/object_insns | integer | 96 |
| ./targets/149/first_diff | object | 2 |
| ./targets/149/first_diff/target | object | 3 |
| ./targets/149/first_diff/target/addr | integer | 267550 |
| ./targets/149/first_diff/target/text | string | cmp    DWORD PTR ds:0xc4e94,0xf0 |
| ./targets/149/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/149/first_diff/object | object | 3 |
| ./targets/149/first_diff/object/addr | integer | 354 |
| ./targets/149/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x1e0 |
| ./targets/149/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x1e0 |
| ./targets/149/note | string |  |
| ./targets/150 | object | 7 |
| ./targets/150/name | string | msetgraphpos |
| ./targets/150/start | string | 269648 |
| ./targets/150/end | string | 270100 |
| ./targets/150/target_insns | integer | 122 |
| ./targets/150/object_insns | integer | 101 |
| ./targets/150/first_diff | object | 2 |
| ./targets/150/first_diff/target | object | 3 |
| ./targets/150/first_diff/target/addr | integer | 269886 |
| ./targets/150/first_diff/target/text | string | cmp    DWORD PTR ds:0xc4e94,0xf0 |
| ./targets/150/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/150/first_diff/object | object | 3 |
| ./targets/150/first_diff/object/addr | integer | 2618 |
| ./targets/150/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x190 |
| ./targets/150/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x190 |
| ./targets/150/note | string |  |
| ./targets/151 | object | 7 |
| ./targets/151/name | string | __find_route |
| ./targets/151/start | string | 274184 |
| ./targets/151/end | string | 274549 |
| ./targets/151/target_insns | integer | 108 |
| ./targets/151/object_insns | integer | 99 |
| ./targets/151/first_diff | object | 2 |
| ./targets/151/first_diff/target | object | 3 |
| ./targets/151/first_diff/target/addr | integer | 274196 |
| ./targets/151/first_diff/target/text | string | movsx  edx,WORD PTR [eax] |
| ./targets/151/first_diff/target/norm | string | movsx edx,WORD PTR [eax] |
| ./targets/151/first_diff/object | object | 3 |
| ./targets/151/first_diff/object/addr | integer | 1896 |
| ./targets/151/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/151/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/151/note | string |  |
| ./targets/152 | object | 7 |
| ./targets/152/name | string | run_setup |
| ./targets/152/start | string | 611952 |
| ./targets/152/end | string | 611961 |
| ./targets/152/target_insns | integer | 5 |
| ./targets/152/object_insns | integer | 7 |
| ./targets/152/first_diff | object | 2 |
| ./targets/152/first_diff/target | object | 3 |
| ./targets/152/first_diff/target/addr | integer | 611960 |
| ./targets/152/first_diff/target/text | string | leave |
| ./targets/152/first_diff/target/norm | string | leave |
| ./targets/152/first_diff/object | object | 3 |
| ./targets/152/first_diff/object/addr | integer | 109688 |
| ./targets/152/first_diff/object/text | string | jmp    1ac80 <_run_setup__Fv+0x10> |
| ./targets/152/first_diff/object/norm | string | jmp T |
| ./targets/152/note | string |  |
| ./targets/153 | object | 4 |
| ./targets/153/name | string | __my_wbutt_body_24cc |
| ./targets/153/start | string | 9420 |
| ./targets/153/end | string | 9441 |
| ./targets/153/note | string | unmeasured: the object is missing () |
| ./targets/154 | object | 4 |
| ./targets/154/name | string | RestartGame |
| ./targets/154/start | string | 28004 |
| ./targets/154/end | string | 28110 |
| ./targets/154/note | string | unmeasured: the object is missing () |
| ./targets/155 | object | 4 |
| ./targets/155/name | string | RestoreGameDialog |
| ./targets/155/start | string | 29144 |
| ./targets/155/end | string | 29274 |
| ./targets/155/note | string | unmeasured: the object is missing () |
| ./targets/156 | object | 4 |
| ./targets/156/name | string | SaveGameDialog |
| ./targets/156/start | string | 29276 |
| ./targets/156/end | string | 29340 |
| ./targets/156/note | string | unmeasured: the object is missing () |
| ./targets/157 | object | 4 |
| ./targets/157/name | string | CallGlobalScript_body |
| ./targets/157/start | string | 30944 |
| ./targets/157/end | string | 31029 |
| ./targets/157/note | string | unmeasured: the object is missing () |
| ./targets/158 | object | 4 |
| ./targets/158/name | string | RemoveOverlay_body |
| ./targets/158/start | string | 31492 |
| ./targets/158/end | string | 31577 |
| ./targets/158/note | string | unmeasured: the object is missing () |
| ./targets/159 | object | 4 |
| ./targets/159/name | string | CaptureScreen_body_78a0 |
| ./targets/159/start | string | 31612 |
| ./targets/159/end | string | 31905 |
| ./targets/159/note | string | unmeasured: the object is missing () |
| ./targets/160 | object | 4 |
| ./targets/160/name | string | FadeIn_body |
| ./targets/160/start | string | 32844 |
| ./targets/160/end | string | 32901 |
| ./targets/160/note | string | unmeasured: the object is missing () |
| ./targets/161 | object | 4 |
| ./targets/161/name | string | new_room_body_7e64 |
| ./targets/161/start | string | 33132 |
| ./targets/161/end | string | 33636 |
| ./targets/161/note | string | unmeasured: the object is missing () |
| ./targets/162 | object | 4 |
| ./targets/162/name | string | RemoveWalkableArea_body |
| ./targets/162/start | string | 33640 |
| ./targets/162/end | string | 33821 |
| ./targets/162/note | string | unmeasured: the object is missing () |
| ./targets/163 | object | 4 |
| ./targets/163/name | string | SetAreaLightLevel |
| ./targets/163/start | string | 33984 |
| ./targets/163/end | string | 34077 |
| ./targets/163/note | string | unmeasured: the object is missing () |
| ./targets/164 | object | 4 |
| ./targets/164/name | string | new_room_body_8158 |
| ./targets/164/start | string | 34144 |
| ./targets/164/end | string | 40029 |
| ./targets/164/note | string | unmeasured: the object is missing () |
| ./targets/165 | object | 4 |
| ./targets/165/name | string | new_room_body_97f4 |
| ./targets/165/start | string | 40036 |
| ./targets/165/end | string | 40075 |
| ./targets/165/note | string | unmeasured: the object is missing () |
| ./targets/166 | object | 4 |
| ./targets/166/name | string | processallevents_body |
| ./targets/166/start | string | 41780 |
| ./targets/166/end | string | 43067 |
| ./targets/166/note | string | unmeasured: the object is missing () |
| ./targets/167 | object | 4 |
| ./targets/167/name | string | SetMouseCursor |
| ./targets/167/start | string | 43572 |
| ./targets/167/end | string | 43723 |
| ./targets/167/note | string | unmeasured: the object is missing () |
| ./targets/168 | object | 4 |
| ./targets/168/name | string | SetDefaultCursor |
| ./targets/168/start | string | 43724 |
| ./targets/168/end | string | 43742 |
| ./targets/168/note | string | unmeasured: the object is missing () |
| ./targets/169 | object | 4 |
| ./targets/169/name | string | SetCursorMode |
| ./targets/169/start | string | 43892 |
| ./targets/169/end | string | 44007 |
| ./targets/169/note | string | unmeasured: the object is missing () |
| ./targets/170 | object | 4 |
| ./targets/170/name | string | EnableCursorMode |
| ./targets/170/start | string | 44184 |
| ./targets/170/end | string | 44526 |
| ./targets/170/note | string | unmeasured: the object is missing () |
| ./targets/171 | object | 4 |
| ./targets/171/name | string | DisableCursorMode |
| ./targets/171/start | string | 44528 |
| ./targets/171/end | string | 44892 |
| ./targets/171/note | string | unmeasured: the object is missing () |
| ./targets/172 | object | 4 |
| ./targets/172/name | string | IsButtonDown |
| ./targets/172/start | string | 46072 |
| ./targets/172/end | string | 46125 |
| ./targets/172/note | string | unmeasured: the object is missing () |
| ./targets/173 | object | 4 |
| ./targets/173/name | string | IsKeyPressed |
| ./targets/173/start | string | 46128 |
| ./targets/173/end | string | 46132 |
| ./targets/173/note | string | unmeasured: the object is missing () |
| ./targets/174 | object | 4 |
| ./targets/174/name | string | RestartGame_body_fb30 |
| ./targets/174/start | string | 67532 |
| ./targets/174/end | string | 68123 |
| ./targets/174/note | string | unmeasured: the object is missing () |
| ./targets/175 | object | 4 |
| ./targets/175/name | string | SetSpeechVolume |
| ./targets/175/start | string | 76416 |
| ./targets/175/end | string | 76493 |
| ./targets/175/note | string | unmeasured: the object is missing () |
| ./targets/176 | object | 4 |
| ./targets/176/name | string | SetSpeechFont |
| ./targets/176/start | string | 76532 |
| ./targets/176/end | string | 76578 |
| ./targets/176/note | string | unmeasured: the object is missing () |
| ./targets/177 | object | 4 |
| ./targets/177/name | string | SetNormalFont |
| ./targets/177/start | string | 76616 |
| ./targets/177/end | string | 76662 |
| ./targets/177/note | string | unmeasured: the object is missing () |
| ./targets/178 | object | 4 |
| ./targets/178/name | string | SetSpeechStyle |
| ./targets/178/start | string | 76724 |
| ./targets/178/end | string | 76767 |
| ./targets/178/note | string | unmeasured: the object is missing () |
| ./targets/179 | object | 4 |
| ./targets/179/name | string | PlaySpeech |
| ./targets/179/start | string | 76800 |
| ./targets/179/end | string | 76817 |
| ./targets/179/note | string | unmeasured: the object is missing () |
| ./targets/180 | object | 4 |
| ./targets/180/name | string | IsVoxAvailable |
| ./targets/180/start | string | 76936 |
| ./targets/180/end | string | 76961 |
| ./targets/180/note | string | unmeasured: the object is missing () |
| ./targets/181 | object | 4 |
| ./targets/181/name | string | DisplaySpeechAt |
| ./targets/181/start | string | 80716 |
| ./targets/181/end | string | 80850 |
| ./targets/181/note | string | unmeasured: the object is missing () |
| ./targets/182 | object | 4 |
| ./targets/182/name | string | SetObjectBaseline |
| ./targets/182/start | string | 84800 |
| ./targets/182/end | string | 84859 |
| ./targets/182/note | string | unmeasured: the object is missing () |
| ./targets/183 | object | 4 |
| ./targets/183/name | string | GetObjectGraphic |
| ./targets/183/start | string | 87156 |
| ./targets/183/end | string | 87217 |
| ./targets/183/note | string | unmeasured: the object is missing () |
| ./targets/184 | object | 4 |
| ./targets/184/name | string | WaitKey |
| ./targets/184/start | string | 89936 |
| ./targets/184/end | string | 89993 |
| ./targets/184/note | string | unmeasured: the object is missing () |
| ./targets/185 | object | 4 |
| ./targets/185/name | string | PlayFlic |
| ./targets/185/start | string | 90812 |
| ./targets/185/end | string | 91953 |
| ./targets/185/note | string | unmeasured: the object is missing () |
| ./targets/186 | object | 4 |
| ./targets/186/name | string | PlaySound |
| ./targets/186/start | string | 92184 |
| ./targets/186/end | string | 92411 |
| ./targets/186/note | string | unmeasured: the object is missing () |
| ./targets/187 | object | 4 |
| ./targets/187/name | string | AddInventory |
| ./targets/187/start | string | 92452 |
| ./targets/187/end | string | 92613 |
| ./targets/187/note | string | unmeasured: the object is missing () |
| ./targets/188 | object | 4 |
| ./targets/188/name | string | MoveObject_body |
| ./targets/188/start | string | 98560 |
| ./targets/188/end | string | 98821 |
| ./targets/188/note | string | unmeasured: the object is missing () |
| ./targets/189 | object | 4 |
| ./targets/189/name | string | MoveCharacter_body |
| ./targets/189/start | string | 98892 |
| ./targets/189/end | string | 99246 |
| ./targets/189/note | string | unmeasured: the object is missing () |
| ./targets/190 | object | 4 |
| ./targets/190/name | string | SeekMIDIPosition |
| ./targets/190/start | string | 101956 |
| ./targets/190/end | string | 101981 |
| ./targets/190/note | string | unmeasured: the object is missing () |
| ./targets/191 | object | 4 |
| ./targets/191/name | string | GetMIDIPosition |
| ./targets/191/start | string | 101984 |
| ./targets/191/end | string | 102017 |
| ./targets/191/note | string | unmeasured: the object is missing () |
| ./targets/192 | object | 4 |
| ./targets/192/name | string | SetMusicVolume_body |
| ./targets/192/start | string | 102020 |
| ./targets/192/end | string | 102214 |
| ./targets/192/note | string | unmeasured: the object is missing () |
| ./targets/193 | object | 4 |
| ./targets/193/name | string | PlayMusic |
| ./targets/193/start | string | 102712 |
| ./targets/193/end | string | 103423 |
| ./targets/193/note | string | unmeasured: the object is missing () |
| ./targets/194 | object | 4 |
| ./targets/194/name | string | GetTextBoxText |
| ./targets/194/start | string | 106276 |
| ./targets/194/end | string | 106530 |
| ./targets/194/note | string | unmeasured: the object is missing () |
| ./targets/195 | object | 4 |
| ./targets/195/name | string | SetTextBoxText |
| ./targets/195/start | string | 106692 |
| ./targets/195/end | string | 106980 |
| ./targets/195/note | string | unmeasured: the object is missing () |
| ./targets/196 | object | 4 |
| ./targets/196/name | string | SetRestartPoint |
| ./targets/196/start | string | 109408 |
| ./targets/196/end | string | 109430 |
| ./targets/196/note | string | unmeasured: the object is missing () |
| ./targets/197 | object | 4 |
| ./targets/197/name | string | Random |
| ./targets/197/start | string | 110656 |
| ./targets/197/end | string | 110689 |
| ./targets/197/note | string | unmeasured: the object is missing () |
| ./targets/198 | object | 4 |
| ./targets/198/name | string | Debug |
| ./targets/198/start | string | 116000 |
| ./targets/198/end | string | 116598 |
| ./targets/198/note | string | unmeasured: the object is missing () |
| ./targets/199 | object | 4 |
| ./targets/199/name | string | CDAudio |
| ./targets/199/start | string | 116632 |
| ./targets/199/end | string | 117053 |
| ./targets/199/note | string | unmeasured: the object is missing () |
| ./targets/200 | object | 4 |
| ./targets/200/name | string | SetTimer |
| ./targets/200/start | string | 117088 |
| ./targets/200/end | string | 117149 |
| ./targets/200/note | string | unmeasured: the object is missing () |
| ./targets/201 | object | 4 |
| ./targets/201/name | string | IsTimerExpired |
| ./targets/201/start | string | 117188 |
| ./targets/201/end | string | 117289 |
| ./targets/201/note | string | unmeasured: the object is missing () |
| ./targets/202 | object | 4 |
| ./targets/202/name | string | StrCat |
| ./targets/202/start | string | 117372 |
| ./targets/202/end | string | 117471 |
| ./targets/202/note | string | unmeasured: the object is missing () |
| ./targets/203 | object | 4 |
| ./targets/203/name | string | StrCopy |
| ./targets/203/start | string | 117472 |
| ./targets/203/end | string | 117527 |
| ./targets/203/note | string | unmeasured: the object is missing () |
| ./targets/204 | object | 4 |
| ./targets/204/name | string | strcpy |
| ./targets/204/start | string | 117472 |
| ./targets/204/end | string | 117527 |
| ./targets/204/note | string | unmeasured: the object is missing () |
| ./targets/205 | object | 4 |
| ./targets/205/name | string | RestartGame_body_1cb60 |
| ./targets/205/start | string | 126388 |
| ./targets/205/end | string | 129517 |
| ./targets/205/note | string | unmeasured: the object is missing () |
| ./targets/206 | object | 4 |
| ./targets/206/name | string | InventoryScreen |
| ./targets/206/start | string | 134600 |
| ./targets/206/end | string | 134616 |
| ./targets/206/note | string | unmeasured: the object is missing () |
| ./targets/207 | object | 4 |
| ./targets/207/name | string | SetInvDimensions |
| ./targets/207/start | string | 134620 |
| ./targets/207/end | string | 134650 |
| ./targets/207/note | string | unmeasured: the object is missing () |
| ./targets/208 | object | 4 |
| ./targets/208/name | string | do_main_cycle_body |
| ./targets/208/start | string | 141696 |
| ./targets/208/end | string | 142061 |
| ./targets/208/note | string | unmeasured: the object is missing () |
| ./targets/209 | object | 4 |
| ./targets/209/name | string | GameStruct |
| ./targets/209/start | string | 157720 |
| ./targets/209/end | string | 157855 |
| ./targets/209/note | string | unmeasured: the object is missing () |
| ./targets/210 | object | 4 |
| ./targets/210/name | string | GameStruct |
| ./targets/210/start | string | 157856 |
| ./targets/210/end | string | 157880 |
| ./targets/210/note | string | unmeasured: the object is missing () |
| ./targets/211 | object | 4 |
| ./targets/211/name | string | GameSetup |
| ./targets/211/start | string | 158556 |
| ./targets/211/end | string | 158625 |
| ./targets/211/note | string | unmeasured: the object is missing () |
| ./targets/212 | object | 4 |
| ./targets/212/name | string | RoomStatus |
| ./targets/212/start | string | 158628 |
| ./targets/212/end | string | 158673 |
| ./targets/212/note | string | unmeasured: the object is missing () |
| ./targets/213 | object | 4 |
| ./targets/213/name | string | MouseCursor |
| ./targets/213/start | string | 161756 |
| ./targets/213/end | string | 161801 |
| ./targets/213/note | string | unmeasured: the object is missing () |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | roomstruct |
| ./targets/214/start | string | 161804 |
| ./targets/214/end | string | 162295 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | InterfaceElement |
| ./targets/215/start | string | 162296 |
| ./targets/215/end | string | 162388 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | PolyPoints |
| ./targets/216/start | string | 162392 |
| ./targets/216/end | string | 162413 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | FullAnimation |
| ./targets/217/start | string | 162416 |
| ./targets/217/end | string | 162495 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | AnimationStruct |
| ./targets/218/start | string | 162496 |
| ./targets/218/end | string | 162529 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | sprstruc |
| ./targets/219/start | string | 162532 |
| ./targets/219/end | string | 162549 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | InputBox_body |
| ./targets/220/start | string | 174024 |
| ./targets/220/end | string | 174307 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | MyTextBox |
| ./targets/221/start | string | 176952 |
| ./targets/221/end | string | 177067 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | MyLabel |
| ./targets/222/start | string | 177068 |
| ./targets/222/end | string | 177163 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | MyListBox |
| ./targets/223/start | string | 177164 |
| ./targets/223/end | string | 177327 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | PushButton |
| ./targets/224/start | string | 177328 |
| ./targets/224/end | string | 177431 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | NewControl |
| ./targets/225/start | string | 177616 |
| ./targets/225/end | string | 177645 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | GetLanguageString_body_29818 |
| ./targets/226/start | string | 182028 |
| ./targets/226/end | string | 182539 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | GetLanguageString_body_2b840 |
| ./targets/227/start | string | 190260 |
| ./targets/227/end | string | 190492 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | poll_mp3_body_2bbe8 |
| ./targets/228/start | string | 191196 |
| ./targets/228/end | string | 191944 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | poll_mp3_body_2c4f4 |
| ./targets/229/start | string | 193512 |
| ./targets/229/end | string | 193649 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | GetLanguageString_body_2c580 |
| ./targets/230/start | string | 193652 |
| ./targets/230/end | string | 193656 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | CD_IOCTL |
| ./targets/231/start | string | 194908 |
| ./targets/231/end | string | 194941 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | CD_DEVINFO |
| ./targets/232/start | string | 194944 |
| ./targets/232/end | string | 194965 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | GetLanguageString_body_32a48 |
| ./targets/233/start | string | 219684 |
| ./targets/233/end | string | 219965 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | GetLanguageString_body_32b64 |
| ./targets/234/start | string | 219968 |
| ./targets/234/end | string | 219992 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | lzwexpand_to_mem_body |
| ./targets/235/start | string | 243804 |
| ./targets/235/end | string | 244206 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | vga256_body_46abc |
| ./targets/236/start | string | 301768 |
| ./targets/236/end | string | 302713 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | vga256_body_47354 |
| ./targets/237/start | string | 303968 |
| ./targets/237/end | string | 305015 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | CaptureScreen_body_482b4 |
| ./targets/238/start | string | 307904 |
| ./targets/238/end | string | 307926 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | wfreesprites_body |
| ./targets/239/start | string | 307928 |
| ./targets/239/end | string | 308096 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | wputblock_body |
| ./targets/240/start | string | 316460 |
| ./targets/240/end | string | 317577 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | can_see_from_body |
| ./targets/241/start | string | 329164 |
| ./targets/241/end | string | 329952 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | UpdatePalette_body |
| ./targets/242/start | string | 334220 |
| ./targets/242/end | string | 334401 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | my_fade_out_body |
| ./targets/243/start | string | 334432 |
| ./targets/243/end | string | 334451 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | __my_wbutt_body_4f04c |
| ./targets/244/start | string | 335960 |
| ./targets/244/end | string | 336122 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | set_game_speed_body |
| ./targets/245/start | string | 338476 |
| ./targets/245/end | string | 338686 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | SetSoundVolume_body |
| ./targets/246/start | string | 358260 |
| ./targets/246/end | string | 358440 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | play_sound_body_54820 |
| ./targets/247/start | string | 358444 |
| ./targets/247/end | string | 358531 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | play_sound_body_5494c |
| ./targets/248/start | string | 358744 |
| ./targets/248/end | string | 358823 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | play_sound_body_5499c |
| ./targets/249/start | string | 358824 |
| ./targets/249/end | string | 358972 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | IsSoundPlaying_body |
| ./targets/250/start | string | 359576 |
| ./targets/250/end | string | 359617 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | SaveScreenShot_body |
| ./targets/251/start | string | 384228 |
| ./targets/251/end | string | 384329 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | stopmusic_body_5e024 |
| ./targets/252/start | string | 397360 |
| ./targets/252/end | string | 397454 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | stopmusic_body_5e0b8 |
| ./targets/253/start | string | 397508 |
| ./targets/253/end | string | 397520 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | stopmusic_body_88a34 |
| ./targets/254/start | string | 559280 |
| ./targets/254/end | string | 559730 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | SeekMODPattern_body |
| ./targets/255/start | string | 560772 |
| ./targets/255/end | string | 560831 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | stopmusic_body_89044 |
| ./targets/256/start | string | 560832 |
| ./targets/256/end | string | 560955 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | stopmusic_body_890c0 |
| ./targets/257/start | string | 560956 |
| ./targets/257/end | string | 560961 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | xfree |
| ./targets/258/start | string | 595116 |
| ./targets/258/end | string | 595133 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | _npxsetup |
| ./targets/259/start | string | 603940 |
| ./targets/259/end | string | 604281 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | setup_core_selector |
| ./targets/260/start | string | 604336 |
| ./targets/260/end | string | 604388 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | setup_screens |
| ./targets/261/start | string | 604392 |
| ./targets/261/end | string | 604505 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | setup_go32_info_block |
| ./targets/262/start | string | 604508 |
| ./targets/262/end | string | 604646 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | setup_environment |
| ./targets/263/start | string | 604648 |
| ./targets/263/end | string | 604986 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | __djgpp_hw_exception |
| ./targets/264/start | string | 605972 |
| ./targets/264/end | string | 606031 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | fread |
| ./targets/265/start | string | 606968 |
| ./targets/265/end | string | 607265 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | fclose |
| ./targets/266/start | string | 607268 |
| ./targets/266/end | string | 607439 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | feof |
| ./targets/267/start | string | 607440 |
| ./targets/267/end | string | 607453 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | fseek |
| ./targets/268/start | string | 607456 |
| ./targets/268/end | string | 607695 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | fwrite |
| ./targets/269/start | string | 607696 |
| ./targets/269/end | string | 608225 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | StrComp |
| ./targets/270/start | string | 608228 |
| ./targets/270/end | string | 608267 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | strcmp |
| ./targets/271/start | string | 608228 |
| ./targets/271/end | string | 608267 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | fileno |
| ./targets/272/start | string | 608268 |
| ./targets/272/end | string | 608287 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | malloc |
| ./targets/273/start | string | 608296 |
| ./targets/273/end | string | 608512 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | morecore |
| ./targets/274/start | string | 608516 |
| ./targets/274/end | string | 608617 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | free |
| ./targets/275/start | string | 608620 |
| ./targets/275/end | string | 608665 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | realloc |
| ./targets/276/start | string | 608668 |
| ./targets/276/end | string | 608858 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | StrLen |
| ./targets/277/start | string | 608860 |
| ./targets/277/end | string | 608893 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | strlen |
| ./targets/278/start | string | 608860 |
| ./targets/278/end | string | 608893 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | vsprintf |
| ./targets/279/start | string | 608896 |
| ./targets/279/end | string | 608950 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | fputstring_body |
| ./targets/280/start | string | 608952 |
| ./targets/280/end | string | 609078 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | fopen |
| ./targets/281/start | string | 609080 |
| ./targets/281/end | string | 609390 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | ftell |
| ./targets/282/start | string | 609392 |
| ./targets/282/end | string | 609486 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | fgetstring_body |
| ./targets/283/start | string | 609488 |
| ./targets/283/end | string | 609604 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | ferror |
| ./targets/284/start | string | 609608 |
| ./targets/284/end | string | 609623 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | putw |
| ./targets/285/start | string | 609624 |
| ./targets/285/end | string | 609677 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | memcpy |
| ./targets/286/start | string | 609688 |
| ./targets/286/end | string | 609713 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | getw |
| ./targets/287/start | string | 609716 |
| ./targets/287/end | string | 609776 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | memset |
| ./targets/288/start | string | 609780 |
| ./targets/288/end | string | 609840 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | sprintf |
| ./targets/289/start | string | 609844 |
| ./targets/289/end | string | 609897 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | GetSaveSlotDescription_body |
| ./targets/290/start | string | 609900 |
| ./targets/290/end | string | 609936 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | printf |
| ./targets/291/start | string | 609940 |
| ./targets/291/end | string | 609979 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | exit |
| ./targets/292/start | string | 609980 |
| ./targets/292/end | string | 610078 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | StrCaseComp |
| ./targets/293/start | string | 610124 |
| ./targets/293/end | string | 610124 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | INIreadint_body |
| ./targets/294/start | string | 610132 |
| ./targets/294/end | string | 610148 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | fprintf |
| ./targets/295/start | string | 610152 |
| ./targets/295/end | string | 610281 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | puttext |
| ./targets/296/start | string | 610284 |
| ./targets/296/end | string | 610398 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | gettext |
| ./targets/297/start | string | 610400 |
| ./targets/297/end | string | 610514 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | gotoxy |
| ./targets/298/start | string | 610516 |
| ./targets/298/end | string | 610576 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | wherex |
| ./targets/299/start | string | 610580 |
| ./targets/299/end | string | 610617 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | textcolor |
| ./targets/300/start | string | 610844 |
| ./targets/300/end | string | 610876 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | textbackground |
| ./targets/301/start | string | 610880 |
| ./targets/301/end | string | 610915 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | _setcursortype |
| ./targets/302/start | string | 610996 |
| ./targets/302/end | string | 611044 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | setcursor |
| ./targets/303/start | string | 611048 |
| ./targets/303/end | string | 611077 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | fillrow |
| ./targets/304/start | string | 611224 |
| ./targets/304/end | string | 611325 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | clrscr |
| ./targets/305/start | string | 611328 |
| ./targets/305/end | string | 611512 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | putch |
| ./targets/306/start | string | 611516 |
| ./targets/306/end | string | 611791 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | getche |
| ./targets/307/start | string | 611792 |
| ./targets/307/end | string | 611826 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | getch |
| ./targets/308/start | string | 611828 |
| ./targets/308/end | string | 611882 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | ungetch |
| ./targets/309/start | string | 611884 |
| ./targets/309/end | string | 611922 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | _conio_kbhit |
| ./targets/310/start | string | 611924 |
| ./targets/310/end | string | 611950 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | delline |
| ./targets/311/start | string | 612152 |
| ./targets/311/end | string | 612339 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | cputs |
| ./targets/312/start | string | 612436 |
| ./targets/312/end | string | 612893 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | cprintf |
| ./targets/313/start | string | 612896 |
| ./targets/313/end | string | 612945 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | _gettextinfo |
| ./targets/314/start | string | 613224 |
| ./targets/314/end | string | 613326 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | gettextinfo |
| ./targets/315/start | string | 613328 |
| ./targets/315/end | string | 613369 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | getvideomode |
| ./targets/316/start | string | 613372 |
| ./targets/316/end | string | 613409 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | bell |
| ./targets/317/start | string | 613412 |
| ./targets/317/end | string | 613438 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | get_screenattrib |
| ./targets/318/start | string | 613440 |
| ./targets/318/end | string | 613472 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | set_scan_lines_and_font |
| ./targets/319/start | string | 613664 |
| ./targets/319/end | string | 613756 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | maybe_create_8x10_font |
| ./targets/320/start | string | 613760 |
| ./targets/320/end | string | 613969 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | load_8x10_font |
| ./targets/321/start | string | 613972 |
| ./targets/321/end | string | 614041 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | set_scan_lines_and_8x10_font |
| ./targets/322/start | string | 614044 |
| ./targets/322/end | string | 614119 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | gppconio_init |
| ./targets/323/start | string | 614544 |
| ./targets/323/end | string | 614675 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | rand |
| ./targets/324/start | string | 614692 |
| ./targets/324/end | string | 614807 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | srand |
| ./targets/325/start | string | 614808 |
| ./targets/325/end | string | 614829 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | strcat |
| ./targets/326/start | string | 614832 |
| ./targets/326/end | string | 614876 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | calloc |
| ./targets/327/start | string | 614896 |
| ./targets/327/end | string | 614940 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | strncpy |
| ./targets/328/start | string | 614944 |
| ./targets/328/end | string | 615003 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | strncmp |
| ./targets/329/start | string | 615004 |
| ./targets/329/end | string | 615063 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | strchr |
| ./targets/330/start | string | 615064 |
| ./targets/330/end | string | 615105 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | gettime |
| ./targets/331/start | string | 615108 |
| ./targets/331/end | string | 615160 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | strstr |
| ./targets/332/start | string | 615216 |
| ./targets/332/end | string | 615307 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | strnicmp |
| ./targets/333/start | string | 615308 |
| ./targets/333/end | string | 615394 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | delay |
| ./targets/334/start | string | 615396 |
| ./targets/334/end | string | 615482 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | time |
| ./targets/335/start | string | 615484 |
| ./targets/335/end | string | 615532 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | _dos_getdiskfree |
| ./targets/336/start | string | 615536 |
| ./targets/336/end | string | 615650 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | atexit |
| ./targets/337/start | string | 615652 |
| ./targets/337/end | string | 615705 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | itox |
| ./targets/338/start | string | 615708 |
| ./targets/338/end | string | 615782 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | show_call_frame |
| ./targets/339/start | string | 615992 |
| ./targets/339/end | string | 616142 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | dump_selector |
| ./targets/340/start | string | 616428 |
| ./targets/340/end | string | 616594 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | do_faulting_finish_message |
| ./targets/341/start | string | 616768 |
| ./targets/341/end | string | 617558 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | signal |
| ./targets/342/start | string | 617564 |
| ./targets/342/end | string | 617623 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | raise |
| ./targets/343/start | string | 617760 |
| ./targets/343/end | string | 617971 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | __djgpp_exception_toggle |
| ./targets/344/start | string | 618128 |
| ./targets/344/end | string | 618393 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | __djgpp_exception_setup |
| ./targets/345/start | string | 618396 |
| ./targets/345/end | string | 618693 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | __djgpp_set_ctrl_c |
| ./targets/346/start | string | 618696 |
| ./targets/346/end | string | 618743 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | _exit |
| ./targets/347/start | string | 618744 |
| ./targets/347/end | string | 618783 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | _go32_dpmi_lock_data |
| ./targets/348/start | string | 618788 |
| ./targets/348/end | string | 618875 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | _go32_dpmi_lock_code |
| ./targets/349/start | string | 618876 |
| ./targets/349/end | string | 618963 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/350/start | string | 618964 |
| ./targets/350/end | string | 619460 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/351/start | string | 619484 |
| ./targets/351/end | string | 619904 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | fgets |
| ./targets/352/start | string | 619972 |
| ./targets/352/end | string | 620188 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | sscanf |
| ./targets/353/start | string | 620192 |
| ./targets/353/end | string | 620258 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | getenv |
| ./targets/354/start | string | 620260 |
| ./targets/354/end | string | 620350 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | __dpmi_int |
| ./targets/355/start | string | 620352 |
| ./targets/355/end | string | 620478 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | _get_volume_info |
| ./targets/356/start | string | 620496 |
| ./targets/356/end | string | 620923 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | _use_lfn |
| ./targets/357/start | string | 620928 |
| ./targets/357/end | string | 621202 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | strncat |
| ./targets/358/start | string | 621204 |
| ./targets/358/end | string | 621264 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | __get_current_directory |
| ./targets/359/start | string | 621268 |
| ./targets/359/end | string | 621457 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | _fixpath |
| ./targets/360/start | string | 621460 |
| ./targets/360/end | string | 622179 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | memmove |
| ./targets/361/start | string | 622180 |
| ./targets/361/end | string | 622217 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | try |
| ./targets/362/start | string | 622244 |
| ./targets/362/end | string | 622376 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | tmpnam |
| ./targets/363/start | string | 622396 |
| ./targets/363/end | string | 622629 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | getw_body |
| ./targets/364/start | string | 622648 |
| ./targets/364/end | string | 622764 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | pow |
| ./targets/365/start | string | 622850 |
| ./targets/365/end | string | 622949 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | sin |
| ./targets/366/start | string | 622984 |
| ./targets/366/end | string | 623003 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | _get_dos_version |
| ./targets/367/start | string | 623184 |
| ./targets/367/end | string | 623448 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | _write |
| ./targets/368/start | string | 623452 |
| ./targets/368/end | string | 623685 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | fmod |
| ./targets/369/start | string | 623688 |
| ./targets/369/end | string | 623718 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | strtol |
| ./targets/370/start | string | 623720 |
| ./targets/370/end | string | 624101 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | strpbrk |
| ./targets/371/start | string | 624104 |
| ./targets/371/end | string | 624169 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/372/start | string | 624188 |
| ./targets/372/end | string | 624515 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/373/start | string | 624536 |
| ./targets/373/end | string | 624867 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/374/start | string | 624888 |
| ./targets/374/end | string | 624938 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/375/start | string | 624940 |
| ./targets/375/end | string | 624983 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/376/start | string | 624984 |
| ./targets/376/end | string | 625027 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | __dpmi_allocate_dos_memory |
| ./targets/377/start | string | 625028 |
| ./targets/377/end | string | 625084 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | __dpmi_physical_address_mapping |
| ./targets/378/start | string | 625088 |
| ./targets/378/end | string | 625153 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | __dpmi_lock_linear_region |
| ./targets/379/start | string | 625156 |
| ./targets/379/end | string | 625210 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | __dpmi_free_physical_address_mapping |
| ./targets/380/start | string | 625212 |
| ./targets/380/end | string | 625254 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/381/start | string | 625256 |
| ./targets/381/end | string | 625289 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | __dpmi_set_segment_base_address |
| ./targets/382/start | string | 625292 |
| ./targets/382/end | string | 625334 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | __dpmi_set_segment_limit |
| ./targets/383/start | string | 625336 |
| ./targets/383/end | string | 625378 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | __dpmi_free_ldt_descriptor |
| ./targets/384/start | string | 625380 |
| ./targets/384/end | string | 625414 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | __dpmi_get_segment_base_address |
| ./targets/385/start | string | 625416 |
| ./targets/385/end | string | 625459 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | __dpmi_unlock_linear_region |
| ./targets/386/start | string | 625460 |
| ./targets/386/end | string | 625514 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | __djgpp_nearptr_enable |
| ./targets/387/start | string | 625516 |
| ./targets/387/end | string | 625610 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | __djgpp_nearptr_disable |
| ./targets/388/start | string | 625612 |
| ./targets/388/end | string | 625692 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | strtok |
| ./targets/389/start | string | 625696 |
| ./targets/389/end | string | 625827 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | __dpmi_free_dos_memory |
| ./targets/390/start | string | 625828 |
| ./targets/390/end | string | 625860 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | _shell_command |
| ./targets/391/start | string | 625952 |
| ./targets/391/end | string | 626632 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | plainsystem |
| ./targets/392/start | string | 626664 |
| ./targets/392/end | string | 627323 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | check_for |
| ./targets/393/start | string | 627324 |
| ./targets/393/end | string | 627388 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | system1 |
| ./targets/394/start | string | 627496 |
| ./targets/394/end | string | 627928 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | __unquote |
| ./targets/395/start | string | 627932 |
| ./targets/395/end | string | 628052 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | get_sym |
| ./targets/396/start | string | 628060 |
| ./targets/396/end | string | 628403 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | remove |
| ./targets/397/start | string | 630628 |
| ./targets/397/end | string | 630812 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | init_stack |
| ./targets/398/start | string | 630816 |
| ./targets/398/end | string | 630975 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | push_dir |
| ./targets/399/start | string | 630976 |
| ./targets/399/end | string | 631216 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | pop_dir |
| ./targets/400/start | string | 631220 |
| ./targets/400/end | string | 631261 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | is_parent |
| ./targets/401/start | string | 631264 |
| ./targets/401/end | string | 631352 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./targets/402 | object | 4 |
| ./targets/402/name | string | _dos_setfileattr |
| ./targets/402/start | string | 632568 |
| ./targets/402/end | string | 632666 |
| ./targets/402/note | string | unmeasured: the object is missing () |
| ./targets/403 | object | 4 |
| ./targets/403/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/403/start | string | 632668 |
| ./targets/403/end | string | 632725 |
| ./targets/403/note | string | unmeasured: the object is missing () |
| ./targets/404 | object | 4 |
| ./targets/404/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/404/start | string | 632728 |
| ./targets/404/end | string | 632783 |
| ./targets/404/note | string | unmeasured: the object is missing () |
| ./targets/405 | object | 4 |
| ./targets/405/name | string | __dpmi_get_free_memory_information |
| ./targets/405/start | string | 632784 |
| ./targets/405/end | string | 632818 |
| ./targets/405/note | string | unmeasured: the object is missing () |
| ./targets/406 | object | 4 |
| ./targets/406/name | string | fflush |
| ./targets/406/start | string | 632824 |
| ./targets/406/end | string | 632951 |
| ./targets/406/note | string | unmeasured: the object is missing () |
| ./targets/407 | object | 4 |
| ./targets/407/name | string | gethostname |
| ./targets/407/start | string | 632972 |
| ./targets/407/end | string | 633141 |
| ./targets/407/note | string | unmeasured: the object is missing () |
| ./targets/408 | object | 4 |
| ./targets/408/name | string | log10 |
| ./targets/408/start | string | 633144 |
| ./targets/408/end | string | 633152 |
| ./targets/408/note | string | unmeasured: the object is missing () |
| ./targets/409 | object | 4 |
| ./targets/409/name | string | random |
| ./targets/409/start | string | 633964 |
| ./targets/409/end | string | 634100 |
| ./targets/409/note | string | unmeasured: the object is missing () |
| ./targets/410 | object | 4 |
| ./targets/410/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/410/start | string | 634104 |
| ./targets/410/end | string | 634142 |
| ./targets/410/note | string | unmeasured: the object is missing () |
| ./targets/411 | object | 4 |
| ./targets/411/name | string | _detect_80387 |
| ./targets/411/start | string | 634144 |
| ./targets/411/end | string | 634218 |
| ./targets/411/note | string | unmeasured: the object is missing () |
| ./targets/412 | object | 4 |
| ./targets/412/name | string | _control87 |
| ./targets/412/start | string | 634220 |
| ./targets/412/end | string | 634257 |
| ./targets/412/note | string | unmeasured: the object is missing () |
| ./targets/413 | object | 4 |
| ./targets/413/name | string | _dxe_load |
| ./targets/413/start | string | 634260 |
| ./targets/413/end | string | 634452 |
| ./targets/413/note | string | unmeasured: the object is missing () |
| ./targets/414 | object | 4 |
| ./targets/414/name | string | longjmp |
| ./targets/414/start | string | 634456 |
| ./targets/414/end | string | 634568 |
| ./targets/414/note | string | unmeasured: the object is missing () |
| ./targets/415 | object | 4 |
| ./targets/415/name | string | __dpmi_get_version |
| ./targets/415/start | string | 634572 |
| ./targets/415/end | string | 634626 |
| ./targets/415/note | string | unmeasured: the object is missing () |
| ./targets/416 | object | 4 |
| ./targets/416/name | string | __movedata |
| ./targets/416/start | string | 634628 |
| ./targets/416/end | string | 634668 |
| ./targets/416/note | string | unmeasured: the object is missing () |
| ./targets/417 | object | 4 |
| ./targets/417/name | string | __putenv |
| ./targets/417/start | string | 634672 |
| ./targets/417/end | string | 635283 |
| ./targets/417/note | string | unmeasured: the object is missing () |
| ./targets/418 | object | 4 |
| ./targets/418/name | string | c1xmalloc |
| ./targets/418/start | string | 635316 |
| ./targets/418/end | string | 635357 |
| ./targets/418/note | string | unmeasured: the object is missing () |
| ./targets/419 | object | 4 |
| ./targets/419/name | string | far_strlen |
| ./targets/419/start | string | 635360 |
| ./targets/419/end | string | 635389 |
| ./targets/419/note | string | unmeasured: the object is missing () |
| ./targets/420 | object | 4 |
| ./targets/420/name | string | atohex |
| ./targets/420/start | string | 635392 |
| ./targets/420/end | string | 635440 |
| ./targets/420/note | string | unmeasured: the object is missing () |
| ./targets/421 | object | 4 |
| ./targets/421/name | string | new_arg |
| ./targets/421/start | string | 635444 |
| ./targets/421/end | string | 635473 |
| ./targets/421/note | string | unmeasured: the object is missing () |
| ./targets/422 | object | 4 |
| ./targets/422/name | string | delete_arg |
| ./targets/422/start | string | 635476 |
| ./targets/422/end | string | 635576 |
| ./targets/422/note | string | unmeasured: the object is missing () |
| ./targets/423 | object | 4 |
| ./targets/423/name | string | new_arglist |
| ./targets/423/start | string | 635580 |
| ./targets/423/end | string | 635632 |
| ./targets/423/note | string | unmeasured: the object is missing () |
| ./targets/424 | object | 4 |
| ./targets/424/name | string | delete_arglist |
| ./targets/424/start | string | 635636 |
| ./targets/424/end | string | 635691 |
| ./targets/424/note | string | unmeasured: the object is missing () |
| ./targets/425 | object | 4 |
| ./targets/425/name | string | parse_arg |
| ./targets/425/start | string | 635704 |
| ./targets/425/end | string | 635910 |
| ./targets/425/note | string | unmeasured: the object is missing () |
| ./targets/426 | object | 4 |
| ./targets/426/name | string | parse_bytes |
| ./targets/426/start | string | 635912 |
| ./targets/426/end | string | 636100 |
| ./targets/426/note | string | unmeasured: the object is missing () |
| ./targets/427 | object | 4 |
| ./targets/427/name | string | count_args |
| ./targets/427/start | string | 636104 |
| ./targets/427/end | string | 636191 |
| ./targets/427/note | string | unmeasured: the object is missing () |
| ./targets/428 | object | 4 |
| ./targets/428/name | string | fill_args |
| ./targets/428/start | string | 636192 |
| ./targets/428/end | string | 636355 |
| ./targets/428/note | string | unmeasured: the object is missing () |
| ./targets/429 | object | 4 |
| ./targets/429/name | string | expand_response_files |
| ./targets/429/start | string | 636356 |
| ./targets/429/end | string | 636538 |
| ./targets/429/note | string | unmeasured: the object is missing () |
| ./targets/430 | object | 4 |
| ./targets/430/name | string | expand_wildcards |
| ./targets/430/start | string | 636540 |
| ./targets/430/end | string | 636618 |
| ./targets/430/note | string | unmeasured: the object is missing () |
| ./targets/431 | object | 4 |
| ./targets/431/name | string | __crt0_setup_arguments |
| ./targets/431/start | string | 636620 |
| ./targets/431/end | string | 637852 |
| ./targets/431/note | string | unmeasured: the object is missing () |
| ./targets/432 | object | 4 |
| ./targets/432/name | string | __main |
| ./targets/432/start | string | 639268 |
| ./targets/432/end | string | 639332 |
| ./targets/432/note | string | unmeasured: the object is missing () |
| ./targets/433 | object | 4 |
| ./targets/433/name | string | cd_sendrequest_body |
| ./targets/433/start | string | 639336 |
| ./targets/433/end | string | 639367 |
| ./targets/433/note | string | unmeasured: the object is missing () |
| ./targets/434 | object | 4 |
| ./targets/434/name | string | cd_getdriveletters_body |
| ./targets/434/start | string | 639368 |
| ./targets/434/end | string | 639399 |
| ./targets/434/note | string | unmeasured: the object is missing () |
| ./targets/435 | object | 4 |
| ./targets/435/name | string | __file_handle_set |
| ./targets/435/start | string | 639592 |
| ./targets/435/end | string | 639776 |
| ./targets/435/note | string | unmeasured: the object is missing () |
| ./targets/436 | object | 4 |
| ./targets/436/name | string | _filbuf |
| ./targets/436/start | string | 639784 |
| ./targets/436/end | string | 640160 |
| ./targets/436/note | string | unmeasured: the object is missing () |
| ./targets/437 | object | 4 |
| ./targets/437/name | string | __lseek |
| ./targets/437/start | string | 640180 |
| ./targets/437/end | string | 640277 |
| ./targets/437/note | string | unmeasured: the object is missing () |
| ./targets/438 | object | 4 |
| ./targets/438/name | string | _flsbuf |
| ./targets/438/start | string | 640280 |
| ./targets/438/end | string | 640582 |
| ./targets/438/note | string | unmeasured: the object is missing () |
| ./targets/439 | object | 4 |
| ./targets/439/name | string | roundl |
| ./targets/439/start | string | 646052 |
| ./targets/439/end | string | 646361 |
| ./targets/439/note | string | unmeasured: the object is missing () |
| ./targets/440 | object | 4 |
| ./targets/440/name | string | exponentl |
| ./targets/440/start | string | 646364 |
| ./targets/440/end | string | 646568 |
| ./targets/440/note | string | unmeasured: the object is missing () |
| ./targets/441 | object | 4 |
| ./targets/441/name | string | isspeciall |
| ./targets/441/start | string | 646580 |
| ./targets/441/end | string | 646665 |
| ./targets/441/note | string | unmeasured: the object is missing () |
| ./targets/442 | object | 4 |
| ./targets/442/name | string | __alloc_file |
| ./targets/442/start | string | 646672 |
| ./targets/442/end | string | 646832 |
| ./targets/442/note | string | unmeasured: the object is missing () |
| ./targets/443 | object | 4 |
| ./targets/443/name | string | __open |
| ./targets/443/start | string | 646836 |
| ./targets/443/end | string | 647049 |
| ./targets/443/note | string | unmeasured: the object is missing () |
| ./targets/444 | object | 4 |
| ./targets/444/name | string | putw_body |
| ./targets/444/start | string | 647052 |
| ./targets/444/end | string | 647178 |
| ./targets/444/note | string | unmeasured: the object is missing () |
| ./targets/445 | object | 4 |
| ./targets/445/name | string | __dj_movedata |
| ./targets/445/start | string | 647180 |
| ./targets/445/end | string | 647219 |
| ./targets/445/note | string | unmeasured: the object is missing () |
| ./targets/446 | object | 4 |
| ./targets/446/name | string | __setmode |
| ./targets/446/start | string | 647276 |
| ./targets/446/end | string | 647503 |
| ./targets/446/note | string | unmeasured: the object is missing () |
| ./targets/447 | object | 4 |
| ./targets/447/name | string | __stricmp |
| ./targets/447/start | string | 647504 |
| ./targets/447/end | string | 647582 |
| ./targets/447/note | string | unmeasured: the object is missing () |
| ./targets/448 | object | 4 |
| ./targets/448/name | string | ScreenSetCursor |
| ./targets/448/start | string | 647584 |
| ./targets/448/end | string | 647622 |
| ./targets/448/note | string | unmeasured: the object is missing () |
| ./targets/449 | object | 4 |
| ./targets/449/name | string | ScreenGetCursor |
| ./targets/449/start | string | 647624 |
| ./targets/449/end | string | 647675 |
| ./targets/449/note | string | unmeasured: the object is missing () |
| ./targets/450 | object | 4 |
| ./targets/450/name | string | ScreenPutChar |
| ./targets/450/start | string | 647676 |
| ./targets/450/end | string | 647777 |
| ./targets/450/note | string | unmeasured: the object is missing () |
| ./targets/451 | object | 4 |
| ./targets/451/name | string | kbhit |
| ./targets/451/start | string | 647780 |
| ./targets/451/end | string | 647859 |
| ./targets/451/note | string | unmeasured: the object is missing () |
| ./targets/452 | object | 4 |
| ./targets/452/name | string | _doscan |
| ./targets/452/start | string | 647860 |
| ./targets/452/end | string | 647888 |
| ./targets/452/note | string | unmeasured: the object is missing () |
| ./targets/453 | object | 4 |
| ./targets/453/name | string | _instr |
| ./targets/453/start | string | 649708 |
| ./targets/453/end | string | 649969 |
| ./targets/453/note | string | unmeasured: the object is missing () |
| ./targets/454 | object | 4 |
| ./targets/454/name | string | _getccl |
| ./targets/454/start | string | 649972 |
| ./targets/454/end | string | 650176 |
| ./targets/454/note | string | unmeasured: the object is missing () |
| ./targets/455 | object | 4 |
| ./targets/455/name | string | ScreenCols |
| ./targets/455/start | string | 650180 |
| ./targets/455/end | string | 650207 |
| ./targets/455/note | string | unmeasured: the object is missing () |
| ./targets/456 | object | 4 |
| ./targets/456/name | string | ScreenRows |
| ./targets/456/start | string | 650208 |
| ./targets/456/end | string | 650235 |
| ./targets/456/note | string | unmeasured: the object is missing () |
| ./targets/457 | object | 4 |
| ./targets/457/name | string | ScreenMode |
| ./targets/457/start | string | 650236 |
| ./targets/457/end | string | 650262 |
| ./targets/457/note | string | unmeasured: the object is missing () |
| ./targets/458 | object | 4 |
| ./targets/458/name | string | __findfirst |
| ./targets/458/start | string | 650272 |
| ./targets/458/end | string | 650773 |
| ./targets/458/note | string | unmeasured: the object is missing () |
| ./targets/459 | object | 4 |
| ./targets/459/name | string | __findnext |
| ./targets/459/start | string | 650776 |
| ./targets/459/end | string | 651213 |
| ./targets/459/note | string | unmeasured: the object is missing () |
| ./targets/460 | object | 4 |
| ./targets/460/name | string | __gettimeofday |
| ./targets/460/start | string | 651216 |
| ./targets/460/end | string | 651431 |
| ./targets/460/note | string | unmeasured: the object is missing () |
| ./targets/461 | object | 4 |
| ./targets/461/name | string | __write |
| ./targets/461/start | string | 651432 |
| ./targets/461/end | string | 651764 |
| ./targets/461/note | string | unmeasured: the object is missing () |
| ./targets/462 | object | 4 |
| ./targets/462/name | string | __dpmi_get_segment_limit |
| ./targets/462/start | string | 651768 |
| ./targets/462/end | string | 651785 |
| ./targets/462/note | string | unmeasured: the object is missing () |
| ./targets/463 | object | 4 |
| ./targets/463/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/463/start | string | 651788 |
| ./targets/463/end | string | 651831 |
| ./targets/463/note | string | unmeasured: the object is missing () |
| ./targets/464 | object | 4 |
| ./targets/464/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/464/start | string | 651832 |
| ./targets/464/end | string | 651875 |
| ./targets/464/note | string | unmeasured: the object is missing () |
| ./targets/465 | object | 4 |
| ./targets/465/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/465/start | string | 651876 |
| ./targets/465/end | string | 651920 |
| ./targets/465/note | string | unmeasured: the object is missing () |
| ./targets/466 | object | 4 |
| ./targets/466/name | string | __dpmi_free_real_mode_callback |
| ./targets/466/start | string | 651924 |
| ./targets/466/end | string | 651963 |
| ./targets/466/note | string | unmeasured: the object is missing () |
| ./targets/467 | object | 4 |
| ./targets/467/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/467/start | string | 651964 |
| ./targets/467/end | string | 652008 |
| ./targets/467/note | string | unmeasured: the object is missing () |
| ./targets/468 | object | 4 |
| ./targets/468/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/468/start | string | 652012 |
| ./targets/468/end | string | 652076 |
| ./targets/468/note | string | unmeasured: the object is missing () |
| ./targets/469 | object | 4 |
| ./targets/469/name | string | _dos_getdrive |
| ./targets/469/start | string | 652080 |
| ./targets/469/end | string | 652116 |
| ./targets/469/note | string | unmeasured: the object is missing () |
| ./targets/470 | object | 4 |
| ./targets/470/name | string | _preserve_fncase |
| ./targets/470/start | string | 652128 |
| ./targets/470/end | string | 652180 |
| ./targets/470/note | string | unmeasured: the object is missing () |
| ./targets/471 | object | 4 |
| ./targets/471/name | string | msdos_toupper_fname |
| ./targets/471/start | string | 652184 |
| ./targets/471/end | string | 652215 |
| ./targets/471/note | string | unmeasured: the object is missing () |
| ./targets/472 | object | 4 |
| ./targets/472/name | string | _lfn_gen_short_fname |
| ./targets/472/start | string | 652216 |
| ./targets/472/end | string | 652519 |
| ./targets/472/note | string | unmeasured: the object is missing () |
| ./targets/473 | object | 4 |
| ./targets/473/name | string | __access |
| ./targets/473/start | string | 652520 |
| ./targets/473/end | string | 652727 |
| ./targets/473/note | string | unmeasured: the object is missing () |
| ./targets/474 | object | 4 |
| ./targets/474/name | string | __read |
| ./targets/474/start | string | 652728 |
| ./targets/474/end | string | 652893 |
| ./targets/474/note | string | unmeasured: the object is missing () |
| ./targets/475 | object | 4 |
| ./targets/475/name | string | __FSEXT_set_function |
| ./targets/475/start | string | 653044 |
| ./targets/475/end | string | 653193 |
| ./targets/475/note | string | unmeasured: the object is missing () |
| ./targets/476 | object | 4 |
| ./targets/476/name | string | __FSEXT_get_function |
| ./targets/476/start | string | 653196 |
| ./targets/476/end | string | 653265 |
| ./targets/476/note | string | unmeasured: the object is missing () |
| ./targets/477 | object | 4 |
| ./targets/477/name | string | __doserr_to_errno |
| ./targets/477/start | string | 653268 |
| ./targets/477/end | string | 653298 |
| ./targets/477/note | string | unmeasured: the object is missing () |
| ./targets/478 | object | 4 |
| ./targets/478/name | string | strtod |
| ./targets/478/start | string | 653324 |
| ./targets/478/end | string | 653711 |
| ./targets/478/note | string | unmeasured: the object is missing () |
| ./targets/479 | object | 4 |
| ./targets/479/name | string | talloc |
| ./targets/479/start | string | 653712 |
| ./targets/479/end | string | 653732 |
| ./targets/479/note | string | unmeasured: the object is missing () |
| ./targets/480 | object | 4 |
| ./targets/480/name | string | check_talloc |
| ./targets/480/start | string | 653736 |
| ./targets/480/end | string | 653775 |
| ./targets/480/note | string | unmeasured: the object is missing () |
| ./targets/481 | object | 4 |
| ./targets/481/name | string | direct_exec_tail |
| ./targets/481/start | string | 653776 |
| ./targets/481/end | string | 655346 |
| ./targets/481/note | string | unmeasured: the object is missing () |
| ./targets/482 | object | 4 |
| ./targets/482/name | string | _dos_exec |
| ./targets/482/start | string | 655348 |
| ./targets/482/end | string | 655406 |
| ./targets/482/note | string | unmeasured: the object is missing () |
| ./targets/483 | object | 4 |
| ./targets/483/name | string | list_member |
| ./targets/483/start | string | 655480 |
| ./targets/483/end | string | 655572 |
| ./targets/483/note | string | unmeasured: the object is missing () |
| ./targets/484 | object | 4 |
| ./targets/484/name | string | direct_exec |
| ./targets/484/start | string | 655620 |
| ./targets/484/end | string | 656059 |
| ./targets/484/note | string | unmeasured: the object is missing () |
| ./targets/485 | object | 4 |
| ./targets/485/name | string | go32_exec |
| ./targets/485/start | string | 656116 |
| ./targets/485/end | string | 657865 |
| ./targets/485/note | string | unmeasured: the object is missing () |
| ./targets/486 | object | 4 |
| ./targets/486/name | string | __dosexec_command_exec |
| ./targets/486/start | string | 657908 |
| ./targets/486/end | string | 658641 |
| ./targets/486/note | string | unmeasured: the object is missing () |
| ./targets/487 | object | 4 |
| ./targets/487/name | string | script_exec |
| ./targets/487/start | string | 658660 |
| ./targets/487/end | string | 659356 |
| ./targets/487/note | string | unmeasured: the object is missing () |
| ./targets/488 | object | 4 |
| ./targets/488/name | string | __dosexec_find_on_path |
| ./targets/488/start | string | 659404 |
| ./targets/488/end | string | 660012 |
| ./targets/488/note | string | unmeasured: the object is missing () |
| ./targets/489 | object | 4 |
| ./targets/489/name | string | __spawnve |
| ./targets/489/start | string | 660016 |
| ./targets/489/end | string | 660468 |
| ./targets/489/note | string | unmeasured: the object is missing () |
| ./targets/490 | object | 4 |
| ./targets/490/name | string | fputs |
| ./targets/490/start | string | 660472 |
| ./targets/490/end | string | 660751 |
| ./targets/490/note | string | unmeasured: the object is missing () |
| ./targets/491 | object | 4 |
| ./targets/491/name | string | strerror |
| ./targets/491/start | string | 660768 |
| ./targets/491/end | string | 660958 |
| ./targets/491/note | string | unmeasured: the object is missing () |
| ./targets/492 | object | 4 |
| ./targets/492/name | string | __fsync |
| ./targets/492/start | string | 660960 |
| ./targets/492/end | string | 661056 |
| ./targets/492/note | string | unmeasured: the object is missing () |
| ./targets/493 | object | 4 |
| ./targets/493/name | string | __chdir |
| ./targets/493/start | string | 661060 |
| ./targets/493/end | string | 661268 |
| ./targets/493/note | string | unmeasured: the object is missing () |
| ./targets/494 | object | 4 |
| ./targets/494/name | string | __getcwd |
| ./targets/494/start | string | 661272 |
| ./targets/494/end | string | 661798 |
| ./targets/494/note | string | unmeasured: the object is missing () |
| ./targets/495 | object | 4 |
| ./targets/495/name | string | __dup |
| ./targets/495/start | string | 661800 |
| ./targets/495/end | string | 661888 |
| ./targets/495/note | string | unmeasured: the object is missing () |
| ./targets/496 | object | 4 |
| ./targets/496/name | string | __dup2 |
| ./targets/496/start | string | 661892 |
| ./targets/496/end | string | 662014 |
| ./targets/496/note | string | unmeasured: the object is missing () |
| ./targets/497 | object | 4 |
| ./targets/497/name | string | __isatty |
| ./targets/497/start | string | 662016 |
| ./targets/497/end | string | 662070 |
| ./targets/497/note | string | unmeasured: the object is missing () |
| ./targets/498 | object | 4 |
| ./targets/498/name | string | _chmod |
| ./targets/498/start | string | 662072 |
| ./targets/498/end | string | 662209 |
| ./targets/498/note | string | unmeasured: the object is missing () |
| ./targets/499 | object | 4 |
| ./targets/499/name | string | __mkdir |
| ./targets/499/start | string | 662212 |
| ./targets/499/end | string | 662360 |
| ./targets/499/note | string | unmeasured: the object is missing () |
| ./targets/500 | object | 4 |
| ./targets/500/name | string | _rename |
| ./targets/500/start | string | 662384 |
| ./targets/500/end | string | 663076 |
| ./targets/500/note | string | unmeasured: the object is missing () |
| ./targets/501 | object | 4 |
| ./targets/501/name | string | __getdisk |
| ./targets/501/start | string | 663080 |
| ./targets/501/end | string | 663106 |
| ./targets/501/note | string | unmeasured: the object is missing () |
| ./targets/502 | object | 4 |
| ./targets/502/name | string | _truename |
| ./targets/502/start | string | 663108 |
| ./targets/502/end | string | 663612 |
| ./targets/502/note | string | unmeasured: the object is missing () |
| ./targets/503 | object | 4 |
| ./targets/503/name | string | strrchr |
| ./targets/503/start | string | 663616 |
| ./targets/503/end | string | 663653 |
| ./targets/503/note | string | unmeasured: the object is missing () |
| ./targets/504 | object | 4 |
| ./targets/504/name | string | __file_tree_walk |
| ./targets/504/start | string | 663664 |
| ./targets/504/end | string | 664101 |
| ./targets/504/note | string | unmeasured: the object is missing () |
| ./targets/505 | object | 4 |
| ./targets/505/name | string | _dos_setfileattr_body |
| ./targets/505/start | string | 664104 |
| ./targets/505/end | string | 664118 |
| ./targets/505/note | string | unmeasured: the object is missing () |
| ./targets/506 | object | 4 |
| ./targets/506/name | string | _put_path2 |
| ./targets/506/start | string | 664148 |
| ./targets/506/end | string | 664342 |
| ./targets/506/note | string | unmeasured: the object is missing () |
| ./targets/507 | object | 4 |
| ./targets/507/name | string | _open |
| ./targets/507/start | string | 664344 |
| ./targets/507/end | string | 664560 |
| ./targets/507/note | string | unmeasured: the object is missing () |
| ./targets/508 | object | 4 |
| ./targets/508/name | string | _read |
| ./targets/508/start | string | 664564 |
| ./targets/508/end | string | 664785 |
| ./targets/508/note | string | unmeasured: the object is missing () |
| ./targets/509 | object | 4 |
| ./targets/509/name | string | _close |
| ./targets/509/start | string | 664788 |
| ./targets/509/end | string | 664884 |
| ./targets/509/note | string | unmeasured: the object is missing () |
| ./targets/510 | object | 4 |
| ./targets/510/name | string | __crt0_glob_function |
| ./targets/510/start | string | 664888 |
| ./targets/510/end | string | 664923 |
| ./targets/510/note | string | unmeasured: the object is missing () |
| ./targets/511 | object | 4 |
| ./targets/511/name | string | memchr |
| ./targets/511/start | string | 664928 |
| ./targets/511/end | string | 664973 |
| ./targets/511/note | string | unmeasured: the object is missing () |
| ./targets/512 | object | 4 |
| ./targets/512/name | string | __modfl |
| ./targets/512/start | string | 664988 |
| ./targets/512/end | string | 665031 |
| ./targets/512/note | string | unmeasured: the object is missing () |
| ./targets/513 | object | 4 |
| ./targets/513/name | string | __file_exists |
| ./targets/513/start | string | 665032 |
| ./targets/513/end | string | 665078 |
| ./targets/513/note | string | unmeasured: the object is missing () |
| ./targets/514 | object | 4 |
| ./targets/514/name | string | _creat |
| ./targets/514/start | string | 665080 |
| ./targets/514/end | string | 665294 |
| ./targets/514/note | string | unmeasured: the object is missing () |
| ./targets/515 | object | 4 |
| ./targets/515/name | string | _fwalk |
| ./targets/515/start | string | 665296 |
| ./targets/515/end | string | 665359 |
| ./targets/515/note | string | unmeasured: the object is missing () |
| ./targets/516 | object | 4 |
| ./targets/516/name | string | detzcode |
| ./targets/516/start | string | 665480 |
| ./targets/516/end | string | 665513 |
| ./targets/516/note | string | unmeasured: the object is missing () |
| ./targets/517 | object | 4 |
| ./targets/517/name | string | settzname |
| ./targets/517/start | string | 665516 |
| ./targets/517/end | string | 665657 |
| ./targets/517/note | string | unmeasured: the object is missing () |
| ./targets/518 | object | 4 |
| ./targets/518/name | string | tzdir |
| ./targets/518/start | string | 665684 |
| ./targets/518/end | string | 665814 |
| ./targets/518/note | string | unmeasured: the object is missing () |
| ./targets/519 | object | 4 |
| ./targets/519/name | string | tzload |
| ./targets/519/start | string | 665844 |
| ./targets/519/end | string | 666815 |
| ./targets/519/note | string | unmeasured: the object is missing () |
| ./targets/520 | object | 4 |
| ./targets/520/name | string | getzname |
| ./targets/520/start | string | 666920 |
| ./targets/520/end | string | 666964 |
| ./targets/520/note | string | unmeasured: the object is missing () |
| ./targets/521 | object | 4 |
| ./targets/521/name | string | getnum |
| ./targets/521/start | string | 666968 |
| ./targets/521/end | string | 667069 |
| ./targets/521/note | string | unmeasured: the object is missing () |
| ./targets/522 | object | 4 |
| ./targets/522/name | string | getsecs |
| ./targets/522/start | string | 667072 |
| ./targets/522/end | string | 667210 |
| ./targets/522/note | string | unmeasured: the object is missing () |
| ./targets/523 | object | 4 |
| ./targets/523/name | string | getoffset |
| ./targets/523/start | string | 667212 |
| ./targets/523/end | string | 667294 |
| ./targets/523/note | string | unmeasured: the object is missing () |
| ./targets/524 | object | 4 |
| ./targets/524/name | string | getrule |
| ./targets/524/start | string | 667296 |
| ./targets/524/end | string | 667489 |
| ./targets/524/note | string | unmeasured: the object is missing () |
| ./targets/525 | object | 4 |
| ./targets/525/name | string | transtime |
| ./targets/525/start | string | 667492 |
| ./targets/525/end | string | 668007 |
| ./targets/525/note | string | unmeasured: the object is missing () |
| ./targets/526 | object | 4 |
| ./targets/526/name | string | tzparse |
| ./targets/526/start | string | 668008 |
| ./targets/526/end | string | 669157 |
| ./targets/526/note | string | unmeasured: the object is missing () |
| ./targets/527 | object | 4 |
| ./targets/527/name | string | gmtload |
| ./targets/527/start | string | 669160 |
| ./targets/527/end | string | 669202 |
| ./targets/527/note | string | unmeasured: the object is missing () |
| ./targets/528 | object | 4 |
| ./targets/528/name | string | __tzset |
| ./targets/528/start | string | 669208 |
| ./targets/528/end | string | 669385 |
| ./targets/528/note | string | unmeasured: the object is missing () |
| ./targets/529 | object | 4 |
| ./targets/529/name | string | tzsetwall |
| ./targets/529/start | string | 669388 |
| ./targets/529/end | string | 669439 |
| ./targets/529/note | string | unmeasured: the object is missing () |
| ./targets/530 | object | 4 |
| ./targets/530/name | string | localsub |
| ./targets/530/start | string | 669440 |
| ./targets/530/end | string | 669643 |
| ./targets/530/note | string | unmeasured: the object is missing () |
| ./targets/531 | object | 4 |
| ./targets/531/name | string | gmtsub |
| ./targets/531/start | string | 669672 |
| ./targets/531/end | string | 669757 |
| ./targets/531/note | string | unmeasured: the object is missing () |
| ./targets/532 | object | 4 |
| ./targets/532/name | string | timesub |
| ./targets/532/start | string | 669788 |
| ./targets/532/end | string | 670284 |
| ./targets/532/note | string | unmeasured: the object is missing () |
| ./targets/533 | object | 4 |
| ./targets/533/name | string | asctime |
| ./targets/533/start | string | 670376 |
| ./targets/533/end | string | 670445 |
| ./targets/533/note | string | unmeasured: the object is missing () |
| ./targets/534 | object | 4 |
| ./targets/534/name | string | normalize |
| ./targets/534/start | string | 670468 |
| ./targets/534/end | string | 670564 |
| ./targets/534/note | string | unmeasured: the object is missing () |
| ./targets/535 | object | 4 |
| ./targets/535/name | string | tmcomp |
| ./targets/535/start | string | 670568 |
| ./targets/535/end | string | 670622 |
| ./targets/535/note | string | unmeasured: the object is missing () |
| ./targets/536 | object | 4 |
| ./targets/536/name | string | time2 |
| ./targets/536/start | string | 670624 |
| ./targets/536/end | string | 671335 |
| ./targets/536/note | string | unmeasured: the object is missing () |
| ./targets/537 | object | 4 |
| ./targets/537/name | string | time1 |
| ./targets/537/start | string | 671336 |
| ./targets/537/end | string | 671634 |
| ./targets/537/note | string | unmeasured: the object is missing () |
| ./targets/538 | object | 4 |
| ./targets/538/name | string | mktime |
| ./targets/538/start | string | 671636 |
| ./targets/538/end | string | 671655 |
| ./targets/538/note | string | unmeasured: the object is missing () |
| ./targets/539 | object | 4 |
| ./targets/539/name | string | _get_magic |
| ./targets/539/start | string | 671656 |
| ./targets/539/end | string | 672112 |
| ./targets/539/note | string | unmeasured: the object is missing () |
| ./targets/540 | object | 4 |
| ./targets/540/name | string | _is_executable |
| ./targets/540/start | string | 672116 |
| ./targets/540/end | string | 672425 |
| ./targets/540/note | string | unmeasured: the object is missing () |
| ./targets/541 | object | 4 |
| ./targets/541/name | string | __crlf2nl |
| ./targets/541/start | string | 672428 |
| ./targets/541/end | string | 672474 |
| ./targets/541/note | string | unmeasured: the object is missing () |
| ./targets/542 | object | 4 |
| ./targets/542/name | string | __sync |
| ./targets/542/start | string | 672476 |
| ./targets/542/end | string | 672508 |
| ./targets/542/note | string | unmeasured: the object is missing () |
| ./targets/543 | object | 4 |
| ./targets/543/name | string | __FSEXT_call_open_handlers |
| ./targets/543/start | string | 672644 |
| ./targets/543/end | string | 672707 |
| ./targets/543/note | string | unmeasured: the object is missing () |
| ./targets/544 | object | 4 |
| ./targets/544/name | string | msdos_tolower_fname |
| ./targets/544/start | string | 672708 |
| ./targets/544/end | string | 672728 |
| ./targets/544/note | string | unmeasured: the object is missing () |
| ./targets/545 | object | 4 |
| ./targets/545/name | string | add |
| ./targets/545/start | string | 672732 |
| ./targets/545/end | string | 672870 |
| ./targets/545/note | string | unmeasured: the object is missing () |
| ./targets/546 | object | 4 |
| ./targets/546/name | string | glob_dirs |
| ./targets/546/start | string | 672876 |
| ./targets/546/end | string | 673381 |
| ./targets/546/note | string | unmeasured: the object is missing () |
| ./targets/547 | object | 4 |
| ./targets/547/name | string | glob2 |
| ./targets/547/start | string | 673388 |
| ./targets/547/end | string | 674883 |
| ./targets/547/note | string | unmeasured: the object is missing () |
| ./targets/548 | object | 4 |
| ./targets/548/name | string | __glob |
| ./targets/548/start | string | 674904 |
| ./targets/548/end | string | 675351 |
| ./targets/548/note | string | unmeasured: the object is missing () |
| ./targets/549 | object | 4 |
| ./targets/549/name | string | _strtold |
| ./targets/549/start | string | 675384 |
| ./targets/549/end | string | 675791 |
| ./targets/549/note | string | unmeasured: the object is missing () |
| ./targets/550 | object | 4 |
| ./targets/550/name | string | _file_time_stamp |
| ./targets/550/start | string | 675792 |
| ./targets/550/end | string | 675899 |
| ./targets/550/note | string | unmeasured: the object is missing () |
| ./targets/551 | object | 4 |
| ./targets/551/name | string | _invent_inode |
| ./targets/551/start | string | 675992 |
| ./targets/551/end | string | 676380 |
| ./targets/551/note | string | unmeasured: the object is missing () |
| ./targets/552 | object | 4 |
| ./targets/552/name | string | find_slash |
| ./targets/552/start | string | 676384 |
| ./targets/552/end | string | 676421 |
| ./targets/552/note | string | unmeasured: the object is missing () |
| ./targets/553 | object | 4 |
| ./targets/553/name | string | rangematch |
| ./targets/553/start | string | 676424 |
| ./targets/553/end | string | 676636 |
| ./targets/553/note | string | unmeasured: the object is missing () |
| ./targets/554 | object | 4 |
| ./targets/554/name | string | __fnmatch |
| ./targets/554/start | string | 676644 |
| ./targets/554/end | string | 677133 |
| ./targets/554/note | string | unmeasured: the object is missing () |
| ./targets/555 | object | 4 |
| ./targets/555/name | string | qst |
| ./targets/555/start | string | 677136 |
| ./targets/555/end | string | 677570 |
| ./targets/555/note | string | unmeasured: the object is missing () |
| ./targets/556 | object | 4 |
| ./targets/556/name | string | qsort |
| ./targets/556/start | string | 677572 |
| ./targets/556/end | string | 677863 |
| ./targets/556/note | string | unmeasured: the object is missing () |
| ./provenance | object | 5 |
| ./provenance/measured_by | string | the gate on the GitHub runners (ags-gate.yml) |
| ./provenance/run | string | 50585274542 |
| ./provenance/artifact | string | ags-gate-2.22 |
| ./provenance/judge | string | tools/judge.py OF THE REPOSITORY (with the shift1 fold) |
| ./provenance/repository | string | boolforge/ags2_decomp |
