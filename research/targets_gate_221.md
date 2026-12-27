<!-- migrated-json-sha256: 7c95bbfef26968de301753463209d8555c2b79cc63924e2182f59ca67cd9274e -->
# targets_gate_221

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./version | string | 2.21 |
| ./generated_from | string | work/sweep_gate.json |
| ./engine_functions | integer | 330 |
| ./matched | integer | 188 |
| ./mismatched | integer | 142 |
| ./insn_total | integer | 17155 |
| ./insn_matched | integer | 6637 |
| ./counts | object | 3 |
| ./counts/match | integer | 188 |
| ./counts/mismatch | integer | 142 |
| ./counts/not_in_objects | integer | 394 |
| ./targets | array | 536 |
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
| ./targets/3/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xa3eb4 |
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
| ./targets/4/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xa3eb4 |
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
| ./targets/6/name | string | loadcompressed_allegro |
| ./targets/6/start | string | 13900 |
| ./targets/6/end | string | 14109 |
| ./targets/6/target_insns | integer | 72 |
| ./targets/6/object_insns | integer | 78 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 13906 |
| ./targets/6/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/6/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 7426 |
| ./targets/6/first_diff/object/text | string | push   0x0 |
| ./targets/6/first_diff/object/norm | string | push 0x0 |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | INIreaditem |
| ./targets/7/start | string | 24428 |
| ./targets/7/end | string | 25584 |
| ./targets/7/target_insns | integer | 354 |
| ./targets/7/object_insns | integer | 348 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 24431 |
| ./targets/7/first_diff/target/text | string | sub    esp,0x6c |
| ./targets/7/first_diff/target/norm | string | sub esp,0x6c |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 20931 |
| ./targets/7/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/7/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | UpdatePalette |
| ./targets/8/start | string | 27704 |
| ./targets/8/end | string | 27730 |
| ./targets/8/target_insns | integer | 10 |
| ./targets/8/object_insns | integer | 12 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 27729 |
| ./targets/8/first_diff/target/text | string | leave |
| ./targets/8/first_diff/target/norm | string | leave |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 103697 |
| ./targets/8/first_diff/object/text | string | jmp    19518 <_UpdatePalette__Fv+0x20> |
| ./targets/8/first_diff/object/norm | string | jmp T |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | write_screen |
| ./targets/9/start | string | 28396 |
| ./targets/9/end | string | 28420 |
| ./targets/9/target_insns | integer | 11 |
| ./targets/9/object_insns | integer | 13 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 28399 |
| ./targets/9/first_diff/target/text | string | push   0x0 |
| ./targets/9/first_diff/target/norm | string | push 0x0 |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 22659 |
| ./targets/9/first_diff/object/text | string | mov    eax,ds:0x0 |
| ./targets/9/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | RestoreGameSlot |
| ./targets/10/start | string | 28544 |
| ./targets/10/end | string | 28587 |
| ./targets/10/target_insns | integer | 15 |
| ./targets/10/object_insns | integer | 18 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 28561 |
| ./targets/10/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/10/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 97101 |
| ./targets/10/first_diff/object/text | string | add    eax,0xc |
| ./targets/10/first_diff/object/norm | string | add eax,0xc |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | GetSaveSlotDescription |
| ./targets/11/start | string | 28604 |
| ./targets/11/end | string | 28661 |
| ./targets/11/target_insns | integer | 21 |
| ./targets/11/object_insns | integer | 21 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 28629 |
| ./targets/11/first_diff/target/text | string | mov    eax,0x1 |
| ./targets/11/first_diff/target/norm | string | mov eax,0x1 |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 94061 |
| ./targets/11/first_diff/object/text | string | push   0x16f46 |
| ./targets/11/first_diff/object/norm | string | push T |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | restore_game_dialog |
| ./targets/12/start | string | 28696 |
| ./targets/12/end | string | 28826 |
| ./targets/12/target_insns | integer | 36 |
| ./targets/12/object_insns | integer | 27 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 28702 |
| ./targets/12/first_diff/target/text | string | cmp    BYTE PTR ds:0xad96e,0x1 |
| ./targets/12/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x1 |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 22850 |
| ./targets/12/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f050,0x0 |
| ./targets/12/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | save_game_dialog |
| ./targets/13/start | string | 28828 |
| ./targets/13/end | string | 28892 |
| ./targets/13/target_insns | integer | 19 |
| ./targets/13/object_insns | integer | 16 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 28834 |
| ./targets/13/first_diff/target/text | string | cmp    BYTE PTR ds:0xad96e,0x1 |
| ./targets/13/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x1 |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 22942 |
| ./targets/13/first_diff/object/text | string | call   58cc <_setup_for_dialog__Fv> |
| ./targets/13/first_diff/object/norm | string | call T |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | FadeOut |
| ./targets/14/start | string | 31804 |
| ./targets/14/end | string | 32395 |
| ./targets/14/target_insns | integer | 174 |
| ./targets/14/object_insns | integer | 10 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 31807 |
| ./targets/14/first_diff/target/text | string | sub    esp,0x20 |
| ./targets/14/first_diff/target/norm | string | sub esp,0x20 |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 24731 |
| ./targets/14/first_diff/object/text | string | push   0xff |
| ./targets/14/first_diff/object/norm | string | push 0xff |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | fix_bitmap_size |
| ./targets/15/start | string | 32456 |
| ./targets/15/end | string | 32681 |
| ./targets/15/target_insns | integer | 86 |
| ./targets/15/object_insns | integer | 92 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 32467 |
| ./targets/15/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],edx |
| ./targets/15/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],edx |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 24799 |
| ./targets/15/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f1a0,edx |
| ./targets/15/first_diff/object/norm | string | cmp DWORD PTR ds:G,edx |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | new_room |
| ./targets/16/start | string | 39612 |
| ./targets/16/end | string | 39647 |
| ./targets/16/target_insns | integer | 14 |
| ./targets/16/object_insns | integer | 11 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 39615 |
| ./targets/16/first_diff/target/text | string | push   0x8 |
| ./targets/16/first_diff/target/norm | string | push 0x8 |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 30207 |
| ./targets/16/first_diff/object/text | string | call   61d0 <_save_room_data_segment__Fv> |
| ./targets/16/first_diff/object/norm | string | call T |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | set_mouse_cursor |
| ./targets/17/start | string | 42964 |
| ./targets/17/end | string | 43115 |
| ./targets/17/target_insns | integer | 38 |
| ./targets/17/object_insns | integer | 38 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 42988 |
| ./targets/17/first_diff/target/text | string | mov    edx,DWORD PTR [edx+eax*1+0x2544] |
| ./targets/17/first_diff/target/norm | string | mov edx,DWORD PTR [edx+eax*1+0x2544] |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 32480 |
| ./targets/17/first_diff/object/text | string | mov    edx,DWORD PTR [edx+eax*1+0x708] |
| ./targets/17/first_diff/object/norm | string | mov edx,DWORD PTR [edx+eax*1+0x708] |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | find_next_enabled_cursor |
| ./targets/18/start | string | 43136 |
| ./targets/18/end | string | 43281 |
| ./targets/18/target_insns | integer | 45 |
| ./targets/18/object_insns | integer | 45 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 43169 |
| ./targets/18/first_diff/target/text | string | mov    dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/18/first_diff/target/norm | string | mov dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 32661 |
| ./targets/18/first_diff/object/text | string | mov    dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/18/first_diff/object/norm | string | mov dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | set_cursor_mode |
| ./targets/19/start | string | 43284 |
| ./targets/19/end | string | 43399 |
| ./targets/19/target_insns | integer | 36 |
| ./targets/19/object_insns | integer | 22 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 43308 |
| ./targets/19/first_diff/target/text | string | mov    dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/19/first_diff/target/norm | string | mov dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 32800 |
| ./targets/19/first_diff/object/text | string | mov    dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/19/first_diff/object/norm | string | mov dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | SetInvItemPic |
| ./targets/20/start | string | 43452 |
| ./targets/20/end | string | 43572 |
| ./targets/20/target_insns | integer | 36 |
| ./targets/20/object_insns | integer | 37 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 43489 |
| ./targets/20/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/20/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 100813 |
| ./targets/20/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/20/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | enable_cursor_mode |
| ./targets/21/start | string | 43576 |
| ./targets/21/end | string | 43918 |
| ./targets/21/target_insns | integer | 100 |
| ./targets/21/object_insns | integer | 112 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 43582 |
| ./targets/21/first_diff/target/text | string | push   esi |
| ./targets/21/first_diff/target/norm | string | push esi |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 32850 |
| ./targets/21/first_diff/object/text | string | push   edi |
| ./targets/21/first_diff/object/norm | string | push edi |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | disable_cursor_mode |
| ./targets/22/start | string | 43920 |
| ./targets/22/end | string | 44284 |
| ./targets/22/target_insns | integer | 107 |
| ./targets/22/object_insns | integer | 119 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 43926 |
| ./targets/22/first_diff/target/text | string | push   esi |
| ./targets/22/first_diff/target/norm | string | push esi |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 33242 |
| ./targets/22/first_diff/object/text | string | push   edi |
| ./targets/22/first_diff/object/norm | string | push edi |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | SetActiveInventory |
| ./targets/23/start | string | 45240 |
| ./targets/23/end | string | 45399 |
| ./targets/23/target_insns | integer | 46 |
| ./targets/23/object_insns | integer | 44 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 45292 |
| ./targets/23/first_diff/target/text | string | setle  dl |
| ./targets/23/first_diff/target/norm | string | setle dl |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 98832 |
| ./targets/23/first_diff/object/text | string | jle    1821c <_SetActiveInventory__Fi+0x40> |
| ./targets/23/first_diff/object/norm | string | jle T |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | update_invorder |
| ./targets/24/start | string | 55548 |
| ./targets/24/end | string | 55657 |
| ./targets/24/target_insns | integer | 26 |
| ./targets/24/object_insns | integer | 26 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 55635 |
| ./targets/24/first_diff/target/text | string | mov    WORD PTR [eax+edx*1+0x2b4],cx |
| ./targets/24/first_diff/target/norm | string | mov WORD PTR [eax+edx*1+0x2b4],cx |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 39875 |
| ./targets/24/first_diff/object/text | string | mov    WORD PTR [eax+edx*1+0x2ac],cx |
| ./targets/24/first_diff/object/norm | string | mov WORD PTR [eax+edx*1+0x2ac],cx |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | poll_mp3 |
| ./targets/25/start | string | 68796 |
| ./targets/25/end | string | 68873 |
| ./targets/25/target_insns | integer | 17 |
| ./targets/25/object_insns | integer | 11 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 68834 |
| ./targets/25/first_diff/target/text | string | mov    eax,ds:0xbe1b8 |
| ./targets/25/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 50926 |
| ./targets/25/first_diff/object/text | string | leave |
| ./targets/25/first_diff/object/norm | string | leave |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | RemoveOverlay |
| ./targets/26/start | string | 72960 |
| ./targets/26/end | string | 73007 |
| ./targets/26/target_insns | integer | 17 |
| ./targets/26/object_insns | integer | 19 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 73006 |
| ./targets/26/first_diff/target/text | string | leave |
| ./targets/26/first_diff/target/norm | string | leave |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 96566 |
| ./targets/26/first_diff/object/text | string | jmp    1793c <_RemoveOverlay__Fi+0x34> |
| ./targets/26/first_diff/object/norm | string | jmp T |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | CreateTextOverlay |
| ./targets/27/start | string | 73220 |
| ./targets/27/end | string | 73493 |
| ./targets/27/target_insns | integer | 89 |
| ./targets/27/object_insns | integer | 85 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 73223 |
| ./targets/27/first_diff/target/text | string | sub    esp,0x1fc |
| ./targets/27/first_diff/target/norm | string | sub esp,0x1fc |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 91827 |
| ./targets/27/first_diff/object/text | string | sub    esp,0x204 |
| ./targets/27/first_diff/object/norm | string | sub esp,0x204 |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | SetTextOverlay |
| ./targets/28/start | string | 73548 |
| ./targets/28/end | string | 73668 |
| ./targets/28/target_insns | integer | 40 |
| ./targets/28/object_insns | integer | 42 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 73551 |
| ./targets/28/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/28/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 102891 |
| ./targets/28/first_diff/object/text | string | sub    esp,0x200 |
| ./targets/28/first_diff/object/norm | string | sub esp,0x200 |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | MoveOverlay |
| ./targets/29/start | string | 73712 |
| ./targets/29/end | string | 73839 |
| ./targets/29/target_insns | integer | 37 |
| ./targets/29/object_insns | integer | 39 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 73838 |
| ./targets/29/first_diff/target/text | string | leave |
| ./targets/29/first_diff/target/norm | string | leave |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 96354 |
| ./targets/29/first_diff/object/text | string | jmp    17868 <_MoveOverlay__Fiii+0x84> |
| ./targets/29/first_diff/object/norm | string | jmp T |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | DisplaySpeechBackground |
| ./targets/30/start | string | 73840 |
| ./targets/30/end | string | 74028 |
| ./targets/30/target_insns | integer | 68 |
| ./targets/30/object_insns | integer | 71 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 73843 |
| ./targets/30/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/30/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 92195 |
| ./targets/30/first_diff/object/text | string | sub    esp,0xc |
| ./targets/30/first_diff/object/norm | string | sub esp,0xc |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | DisplayAt |
| ./targets/31/start | string | 74032 |
| ./targets/31/end | string | 74246 |
| ./targets/31/target_insns | integer | 73 |
| ./targets/31/object_insns | integer | 73 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 74035 |
| ./targets/31/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/31/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 54291 |
| ./targets/31/first_diff/object/text | string | sub    esp,0x130 |
| ./targets/31/first_diff/object/norm | string | sub esp,0x130 |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | SetVoiceMode |
| ./targets/32/start | string | 74740 |
| ./targets/32/end | string | 74801 |
| ./targets/32/target_insns | integer | 20 |
| ./targets/32/object_insns | integer | 18 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 74743 |
| ./targets/32/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/32/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 103075 |
| ./targets/32/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/32/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | SetGlobalInt |
| ./targets/33/start | string | 78376 |
| ./targets/33/end | string | 78442 |
| ./targets/33/target_insns | integer | 21 |
| ./targets/33/object_insns | integer | 21 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 78434 |
| ./targets/33/first_diff/target/text | string | mov    DWORD PTR [eax+edx*1+0x11c],ecx |
| ./targets/33/first_diff/target/norm | string | mov DWORD PTR [eax+edx*1+0x11c],ecx |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 90166 |
| ./targets/33/first_diff/object/text | string | mov    DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/33/first_diff/object/norm | string | mov DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | GetGlobalInt |
| ./targets/34/start | string | 78472 |
| ./targets/34/end | string | 78541 |
| ./targets/34/target_insns | integer | 22 |
| ./targets/34/object_insns | integer | 22 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 78527 |
| ./targets/34/first_diff/target/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x11c] |
| ./targets/34/first_diff/target/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x11c] |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 90259 |
| ./targets/34/first_diff/object/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x114] |
| ./targets/34/first_diff/object/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x114] |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | SetScreenTransition |
| ./targets/35/start | string | 78588 |
| ./targets/35/end | string | 78630 |
| ./targets/35/target_insns | integer | 14 |
| ./targets/35/object_insns | integer | 16 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 78629 |
| ./targets/35/first_diff/target/text | string | leave |
| ./targets/35/first_diff/target/norm | string | leave |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 102057 |
| ./targets/35/first_diff/object/text | string | jmp    18eb0 <_SetScreenTransition__Fi+0x30> |
| ./targets/35/first_diff/object/norm | string | jmp T |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | SetSkipSpeech |
| ./targets/36/start | string | 78688 |
| ./targets/36/end | string | 78730 |
| ./targets/36/target_insns | integer | 14 |
| ./targets/36/object_insns | integer | 16 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 78697 |
| ./targets/36/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x3 |
| ./targets/36/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x3 |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 102129 |
| ./targets/36/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x2 |
| ./targets/36/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x2 |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | Display |
| ./targets/37/start | string | 78732 |
| ./targets/37/end | string | 78880 |
| ./targets/37/target_insns | integer | 49 |
| ./targets/37/object_insns | integer | 49 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 78735 |
| ./targets/37/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/37/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 55963 |
| ./targets/37/first_diff/object/text | string | sub    esp,0x158 |
| ./targets/37/first_diff/object/norm | string | sub esp,0x158 |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | DisplaySpeech |
| ./targets/38/start | string | 78928 |
| ./targets/38/end | string | 78984 |
| ./targets/38/target_insns | integer | 20 |
| ./targets/38/object_insns | integer | 427 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 78931 |
| ./targets/38/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/38/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 54507 |
| ./targets/38/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/38/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | DisplayMessage |
| ./targets/39/start | string | 79844 |
| ./targets/39/end | string | 80337 |
| ./targets/39/target_insns | integer | 113 |
| ./targets/39/object_insns | integer | 87 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 79847 |
| ./targets/39/first_diff/target/text | string | sub    esp,0x164 |
| ./targets/39/first_diff/target/norm | string | sub esp,0x164 |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 56311 |
| ./targets/39/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/39/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | SetObjectView |
| ./targets/40/start | string | 80980 |
| ./targets/40/end | string | 81279 |
| ./targets/40/target_insns | integer | 87 |
| ./targets/40/object_insns | integer | 73 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 81046 |
| ./targets/40/first_diff/target/text | string | mov    edx,eax |
| ./targets/40/first_diff/target/norm | string | mov edx,eax |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 57382 |
| ./targets/40/first_diff/object/text | string | mov    ecx,eax |
| ./targets/40/first_diff/object/norm | string | mov ecx,eax |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | SetObjectFrame |
| ./targets/41/start | string | 81416 |
| ./targets/41/end | string | 81796 |
| ./targets/41/target_insns | integer | 115 |
| ./targets/41/object_insns | integer | 120 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 81551 |
| ./targets/41/first_diff/target/text | string | mov    edx,eax |
| ./targets/41/first_diff/target/norm | string | mov edx,eax |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 57871 |
| ./targets/41/first_diff/object/text | string | mov    ecx,eax |
| ./targets/41/first_diff/object/norm | string | mov ecx,eax |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | SetObjectTransparency |
| ./targets/42/start | string | 81920 |
| ./targets/42/end | string | 82168 |
| ./targets/42/target_insns | integer | 82 |
| ./targets/42/object_insns | integer | 84 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 82161 |
| ./targets/42/first_diff/target/text | string | lea    esp,[ebp-0x14] |
| ./targets/42/first_diff/target/norm | string | lea esp,[ebp-0x14] |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 101953 |
| ./targets/42/first_diff/object/text | string | jmp    18e48 <_SetObjectTransparency__Fii+0xf8> |
| ./targets/42/first_diff/object/norm | string | jmp T |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | SetCharacterTransparency |
| ./targets/43/start | string | 82288 |
| ./targets/43/end | string | 82556 |
| ./targets/43/target_insns | integer | 87 |
| ./targets/43/object_insns | integer | 75 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 82291 |
| ./targets/43/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/43/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 100203 |
| ./targets/43/first_diff/object/text | string | sub    esp,0xc |
| ./targets/43/first_diff/object/norm | string | sub esp,0xc |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | AnimateObject |
| ./targets/44/start | string | 83256 |
| ./targets/44/end | string | 83634 |
| ./targets/44/target_insns | integer | 116 |
| ./targets/44/object_insns | integer | 125 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 83268 |
| ./targets/44/first_diff/target/text | string | mov    edx,eax |
| ./targets/44/first_diff/target/norm | string | mov edx,eax |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 58536 |
| ./targets/44/first_diff/object/text | string | mov    ecx,eax |
| ./targets/44/first_diff/object/norm | string | mov ecx,eax |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | MergeObject |
| ./targets/45/start | string | 83744 |
| ./targets/45/end | string | 84055 |
| ./targets/45/target_insns | integer | 89 |
| ./targets/45/object_insns | integer | 95 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 83821 |
| ./targets/45/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x3a08] |
| ./targets/45/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x3a08] |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 95369 |
| ./targets/45/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/45/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | ObjectOff |
| ./targets/46/start | string | 84096 |
| ./targets/46/end | string | 84175 |
| ./targets/46/target_insns | integer | 26 |
| ./targets/46/object_insns | integer | 20 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 84133 |
| ./targets/46/first_diff/target/text | string | mov    edx,eax |
| ./targets/46/first_diff/target/norm | string | mov edx,eax |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 59057 |
| ./targets/46/first_diff/object/text | string | mov    ecx,eax |
| ./targets/46/first_diff/object/norm | string | mov ecx,eax |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | ObjectOn |
| ./targets/47/start | string | 84212 |
| ./targets/47/end | string | 84291 |
| ./targets/47/target_insns | integer | 26 |
| ./targets/47/object_insns | integer | 20 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 84249 |
| ./targets/47/first_diff/target/text | string | mov    edx,eax |
| ./targets/47/first_diff/target/norm | string | mov edx,eax |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 59161 |
| ./targets/47/first_diff/object/text | string | mov    ecx,eax |
| ./targets/47/first_diff/object/norm | string | mov ecx,eax |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | SetObjectGraphic |
| ./targets/48/start | string | 84336 |
| ./targets/48/end | string | 84416 |
| ./targets/48/target_insns | integer | 26 |
| ./targets/48/object_insns | integer | 28 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 84373 |
| ./targets/48/first_diff/target/text | string | mov    edx,eax |
| ./targets/48/first_diff/target/norm | string | mov edx,eax |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 59273 |
| ./targets/48/first_diff/object/text | string | mov    ecx,eax |
| ./targets/48/first_diff/object/norm | string | mov ecx,eax |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | AreObjectsColliding |
| ./targets/49/start | string | 84576 |
| ./targets/49/end | string | 85343 |
| ./targets/49/target_insns | integer | 232 |
| ./targets/49/object_insns | integer | 262 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 84579 |
| ./targets/49/first_diff/target/text | string | sub    esp,0x1c |
| ./targets/49/first_diff/target/norm | string | sub esp,0x1c |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 60487 |
| ./targets/49/first_diff/object/text | string | sub    esp,0x24 |
| ./targets/49/first_diff/object/norm | string | sub esp,0x24 |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | AreCharObjColliding |
| ./targets/50/start | string | 85428 |
| ./targets/50/end | string | 86383 |
| ./targets/50/target_insns | integer | 291 |
| ./targets/50/object_insns | integer | 306 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 85431 |
| ./targets/50/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/50/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 59427 |
| ./targets/50/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/50/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | AreCharactersColliding |
| ./targets/51/start | string | 86464 |
| ./targets/51/end | string | 87207 |
| ./targets/51/target_insns | integer | 221 |
| ./targets/51/object_insns | integer | 220 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 86558 |
| ./targets/51/first_diff/target/text | string | mov    DWORD PTR [ebp-0xc],edi |
| ./targets/51/first_diff/target/norm | string | mov DWORD PTR [ebp-0xc],edi |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 90634 |
| ./targets/51/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],edi |
| ./targets/51/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],edi |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | Wait |
| ./targets/52/start | string | 87208 |
| ./targets/52/end | string | 87243 |
| ./targets/52/target_insns | integer | 11 |
| ./targets/52/object_insns | integer | 10 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 87214 |
| ./targets/52/first_diff/target/text | string | mov    ds:0xc320c,ax |
| ./targets/52/first_diff/target/norm | string | mov ds:G,ax |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 89854 |
| ./targets/52/first_diff/object/text | string | mov    ds:0x2f2bc,eax |
| ./targets/52/first_diff/object/norm | string | mov ds:G,eax |
| ./targets/52/note | string |  |
| ./targets/53 | object | 7 |
| ./targets/53/name | string | StringToInt |
| ./targets/53/start | string | 87304 |
| ./targets/53/end | string | 87329 |
| ./targets/53/target_insns | integer | 11 |
| ./targets/53/object_insns | integer | 13 |
| ./targets/53/first_diff | object | 2 |
| ./targets/53/first_diff/target | object | 3 |
| ./targets/53/first_diff/target/addr | integer | 87328 |
| ./targets/53/first_diff/target/text | string | leave |
| ./targets/53/first_diff/target/norm | string | leave |
| ./targets/53/first_diff/object | object | 3 |
| ./targets/53/first_diff/object/addr | integer | 103660 |
| ./targets/53/first_diff/object/text | string | jmp    194f4 <_StringToInt__FPc+0x20> |
| ./targets/53/first_diff/object/norm | string | jmp T |
| ./targets/53/note | string |  |
| ./targets/54 | object | 7 |
| ./targets/54/name | string | GetTime |
| ./targets/54/start | string | 87368 |
| ./targets/54/end | string | 87497 |
| ./targets/54/target_insns | integer | 43 |
| ./targets/54/object_insns | integer | 51 |
| ./targets/54/first_diff | object | 2 |
| ./targets/54/first_diff/target | object | 3 |
| ./targets/54/first_diff/target/addr | integer | 87398 |
| ./targets/54/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1 |
| ./targets/54/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1 |
| ./targets/54/first_diff/object | object | 3 |
| ./targets/54/first_diff/object/addr | integer | 94414 |
| ./targets/54/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/54/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/54/note | string |  |
| ./targets/55 | object | 7 |
| ./targets/55/name | string | play_flc_file |
| ./targets/55/start | string | 88024 |
| ./targets/55/end | string | 88589 |
| ./targets/55/target_insns | integer | 149 |
| ./targets/55/object_insns | integer | 108 |
| ./targets/55/first_diff | object | 2 |
| ./targets/55/first_diff/target | object | 3 |
| ./targets/55/first_diff/target/addr | integer | 88185 |
| ./targets/55/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/55/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/55/first_diff/object | object | 3 |
| ./targets/55/first_diff/object/addr | integer | 61857 |
| ./targets/55/first_diff/object/text | string | push   0xf0a4 |
| ./targets/55/first_diff/object/norm | string | push T |
| ./targets/55/note | string |  |
| ./targets/56 | object | 7 |
| ./targets/56/name | string | IsSoundPlaying |
| ./targets/56/start | string | 88744 |
| ./targets/56/end | string | 88793 |
| ./targets/56/target_insns | integer | 18 |
| ./targets/56/object_insns | integer | 20 |
| ./targets/56/first_diff | object | 2 |
| ./targets/56/first_diff/target | object | 3 |
| ./targets/56/first_diff/target/addr | integer | 88754 |
| ./targets/56/first_diff/target/text | string | jl     0x15ad4 |
| ./targets/56/first_diff/target/norm | string | jl T |
| ./targets/56/first_diff/object | object | 3 |
| ./targets/56/first_diff/object/addr | integer | 94926 |
| ./targets/56/first_diff/object/text | string | jge    172d4 <_IsSoundPlaying__Fv+0x10> |
| ./targets/56/first_diff/object/norm | string | jge T |
| ./targets/56/note | string |  |
| ./targets/57 | object | 7 |
| ./targets/57/name | string | play_audio_clip_by_index |
| ./targets/57/start | string | 88820 |
| ./targets/57/end | string | 89047 |
| ./targets/57/target_insns | integer | 66 |
| ./targets/57/object_insns | integer | 56 |
| ./targets/57/first_diff | object | 2 |
| ./targets/57/first_diff/target | object | 3 |
| ./targets/57/first_diff/target/addr | integer | 88880 |
| ./targets/57/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/57/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/57/first_diff/object | object | 3 |
| ./targets/57/first_diff/object/addr | integer | 62340 |
| ./targets/57/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/57/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/57/note | string |  |
| ./targets/58 | object | 7 |
| ./targets/58/name | string | add_inventory |
| ./targets/58/start | string | 89088 |
| ./targets/58/end | string | 89249 |
| ./targets/58/target_insns | integer | 43 |
| ./targets/58/object_insns | integer | 21 |
| ./targets/58/first_diff | object | 2 |
| ./targets/58/first_diff/target | object | 3 |
| ./targets/58/first_diff/target/addr | integer | 89091 |
| ./targets/58/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/58/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/58/first_diff/object | object | 3 |
| ./targets/58/first_diff/object/addr | integer | 62507 |
| ./targets/58/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/58/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/58/note | string |  |
| ./targets/59 | object | 7 |
| ./targets/59/name | string | LoseInventory |
| ./targets/59/start | string | 89292 |
| ./targets/59/end | string | 89648 |
| ./targets/59/target_insns | integer | 92 |
| ./targets/59/object_insns | integer | 44 |
| ./targets/59/first_diff | object | 2 |
| ./targets/59/first_diff/target | object | 3 |
| ./targets/59/first_diff/target/addr | integer | 89295 |
| ./targets/59/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/59/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/59/first_diff/object | object | 3 |
| ./targets/59/first_diff/object/addr | integer | 95019 |
| ./targets/59/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/59/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/59/note | string |  |
| ./targets/60 | object | 7 |
| ./targets/60/name | string | RunDialog |
| ./targets/60/start | string | 89692 |
| ./targets/60/end | string | 89773 |
| ./targets/60/target_insns | integer | 26 |
| ./targets/60/object_insns | integer | 25 |
| ./targets/60/first_diff | object | 2 |
| ./targets/60/first_diff/target | object | 3 |
| ./targets/60/first_diff/target/addr | integer | 89744 |
| ./targets/60/first_diff/target/text | string | mov    eax,ds:0xbe068 |
| ./targets/60/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/60/first_diff/object | object | 3 |
| ./targets/60/first_diff/object/addr | integer | 62668 |
| ./targets/60/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/60/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/60/note | string |  |
| ./targets/61 | object | 7 |
| ./targets/61/name | string | run_event_block |
| ./targets/61/start | string | 90068 |
| ./targets/61/end | string | 92449 |
| ./targets/61/target_insns | integer | 652 |
| ./targets/61/object_insns | integer | 492 |
| ./targets/61/first_diff | object | 2 |
| ./targets/61/first_diff/target | object | 3 |
| ./targets/61/first_diff/target/addr | integer | 90071 |
| ./targets/61/first_diff/target/text | string | sub    esp,0xc |
| ./targets/61/first_diff/target/norm | string | sub esp,0xc |
| ./targets/61/first_diff/object | object | 3 |
| ./targets/61/first_diff/object/addr | integer | 62959 |
| ./targets/61/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/61/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/61/note | string |  |
| ./targets/62 | object | 7 |
| ./targets/62/name | string | GetObjectAt |
| ./targets/62/start | string | 92824 |
| ./targets/62/end | string | 93181 |
| ./targets/62/target_insns | integer | 110 |
| ./targets/62/object_insns | integer | 111 |
| ./targets/62/first_diff | object | 2 |
| ./targets/62/first_diff/target | object | 3 |
| ./targets/62/first_diff/target/addr | integer | 92827 |
| ./targets/62/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/62/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/62/first_diff/object | object | 3 |
| ./targets/62/first_diff/object/addr | integer | 93391 |
| ./targets/62/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/62/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/62/note | string |  |
| ./targets/63 | object | 7 |
| ./targets/63/name | string | check_click_on_character |
| ./targets/63/start | string | 94540 |
| ./targets/63/end | string | 94801 |
| ./targets/63/target_insns | integer | 77 |
| ./targets/63/object_insns | integer | 77 |
| ./targets/63/first_diff | object | 2 |
| ./targets/63/first_diff/target | object | 3 |
| ./targets/63/first_diff/target/addr | integer | 94732 |
| ./targets/63/first_diff/target/text | string | add    eax,0xb3088 |
| ./targets/63/first_diff/target/norm | string | add eax,G |
| ./targets/63/first_diff/object | object | 3 |
| ./targets/63/first_diff/object/addr | integer | 66604 |
| ./targets/63/first_diff/object/text | string | add    eax,DWORD PTR ds:0x22ce8 |
| ./targets/63/first_diff/object/norm | string | add eax,DWORD PTR ds:G |
| ./targets/63/note | string |  |
| ./targets/64 | object | 7 |
| ./targets/64/name | string | GetObjectX |
| ./targets/64/start | string | 94840 |
| ./targets/64/end | string | 94901 |
| ./targets/64/target_insns | integer | 21 |
| ./targets/64/object_insns | integer | 22 |
| ./targets/64/first_diff | object | 2 |
| ./targets/64/first_diff/target | object | 3 |
| ./targets/64/first_diff/target/addr | integer | 94877 |
| ./targets/64/first_diff/target/text | string | mov    edx,eax |
| ./targets/64/first_diff/target/norm | string | mov edx,eax |
| ./targets/64/first_diff/object | object | 3 |
| ./targets/64/first_diff/object/addr | integer | 93877 |
| ./targets/64/first_diff/object/text | string | mov    ecx,eax |
| ./targets/64/first_diff/object/norm | string | mov ecx,eax |
| ./targets/64/note | string |  |
| ./targets/65 | object | 7 |
| ./targets/65/name | string | GetObjectY |
| ./targets/65/start | string | 94940 |
| ./targets/65/end | string | 95001 |
| ./targets/65/target_insns | integer | 21 |
| ./targets/65/object_insns | integer | 22 |
| ./targets/65/first_diff | object | 2 |
| ./targets/65/first_diff/target | object | 3 |
| ./targets/65/first_diff/target/addr | integer | 94977 |
| ./targets/65/first_diff/target/text | string | mov    edx,eax |
| ./targets/65/first_diff/target/norm | string | mov edx,eax |
| ./targets/65/first_diff/object | object | 3 |
| ./targets/65/first_diff/object/addr | integer | 93985 |
| ./targets/65/first_diff/object/text | string | mov    ecx,eax |
| ./targets/65/first_diff/object/norm | string | mov ecx,eax |
| ./targets/65/note | string |  |
| ./targets/66 | object | 7 |
| ./targets/66/name | string | IsObjectAnimating |
| ./targets/66/start | string | 95044 |
| ./targets/66/end | string | 95113 |
| ./targets/66/target_insns | integer | 23 |
| ./targets/66/object_insns | integer | 26 |
| ./targets/66/first_diff | object | 2 |
| ./targets/66/first_diff/target | object | 3 |
| ./targets/66/first_diff/target/addr | integer | 95081 |
| ./targets/66/first_diff/target/text | string | mov    edx,eax |
| ./targets/66/first_diff/target/norm | string | mov edx,eax |
| ./targets/66/first_diff/object | object | 3 |
| ./targets/66/first_diff/object/addr | integer | 94865 |
| ./targets/66/first_diff/object/text | string | mov    ecx,eax |
| ./targets/66/first_diff/object/norm | string | mov ecx,eax |
| ./targets/66/note | string |  |
| ./targets/67 | object | 7 |
| ./targets/67/name | string | ProcessClick |
| ./targets/67/start | string | 95884 |
| ./targets/67/end | string | 96503 |
| ./targets/67/target_insns | integer | 175 |
| ./targets/67/object_insns | integer | 175 |
| ./targets/67/first_diff | object | 2 |
| ./targets/67/first_diff/target | object | 3 |
| ./targets/67/first_diff/target/addr | integer | 95957 |
| ./targets/67/first_diff/target/text | string | call   0xfa60 |
| ./targets/67/first_diff/target/norm | string | call T |
| ./targets/67/first_diff/object | object | 3 |
| ./targets/67/first_diff/object/addr | integer | 67401 |
| ./targets/67/first_diff/object/text | string | mov    eax,ds:0x1e430 |
| ./targets/67/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/67/note | string |  |
| ./targets/68 | object | 7 |
| ./targets/68/name | string | RemoveWalkableArea |
| ./targets/68/start | string | 97624 |
| ./targets/68/end | string | 97688 |
| ./targets/68/target_insns | integer | 20 |
| ./targets/68/object_insns | integer | 18 |
| ./targets/68/first_diff | object | 2 |
| ./targets/68/first_diff/target | object | 3 |
| ./targets/68/first_diff/target/addr | integer | 97631 |
| ./targets/68/first_diff/target/text | string | setle  dl |
| ./targets/68/first_diff/target/norm | string | setle dl |
| ./targets/68/first_diff/object | object | 3 |
| ./targets/68/first_diff/object/addr | integer | 96643 |
| ./targets/68/first_diff/object/text | string | jle    17990 <_RemoveWalkableArea__Fi+0x14> |
| ./targets/68/first_diff/object/norm | string | jle T |
| ./targets/68/note | string |  |
| ./targets/69 | object | 7 |
| ./targets/69/name | string | RestoreWalkableArea |
| ./targets/69/start | string | 97752 |
| ./targets/69/end | string | 97816 |
| ./targets/69/target_insns | integer | 20 |
| ./targets/69/object_insns | integer | 18 |
| ./targets/69/first_diff | object | 2 |
| ./targets/69/first_diff/target | object | 3 |
| ./targets/69/first_diff/target/addr | integer | 97759 |
| ./targets/69/first_diff/target/text | string | setle  dl |
| ./targets/69/first_diff/target/norm | string | setle dl |
| ./targets/69/first_diff/object | object | 3 |
| ./targets/69/first_diff/object/addr | integer | 96767 |
| ./targets/69/first_diff/object/text | string | jle    17a0c <_RestoreWalkableArea__Fi+0x14> |
| ./targets/69/first_diff/object/norm | string | jle T |
| ./targets/69/note | string |  |
| ./targets/70 | object | 7 |
| ./targets/70/name | string | DisableHotspot |
| ./targets/70/start | string | 97860 |
| ./targets/70/end | string | 97919 |
| ./targets/70/target_insns | integer | 19 |
| ./targets/70/object_insns | integer | 17 |
| ./targets/70/first_diff | object | 2 |
| ./targets/70/first_diff/target | object | 3 |
| ./targets/70/first_diff/target/addr | integer | 97867 |
| ./targets/70/first_diff/target/text | string | setle  dl |
| ./targets/70/first_diff/target/norm | string | setle dl |
| ./targets/70/first_diff/object | object | 3 |
| ./targets/70/first_diff/object/addr | integer | 92143 |
| ./targets/70/first_diff/object/text | string | jle    167fc <_DisableHotspot__Fi+0x14> |
| ./targets/70/first_diff/object/norm | string | jle T |
| ./targets/70/note | string |  |
| ./targets/71 | object | 7 |
| ./targets/71/name | string | EnableHotspot |
| ./targets/71/start | string | 97964 |
| ./targets/71/end | string | 98023 |
| ./targets/71/target_insns | integer | 19 |
| ./targets/71/object_insns | integer | 17 |
| ./targets/71/first_diff | object | 2 |
| ./targets/71/first_diff/target | object | 3 |
| ./targets/71/first_diff/target/addr | integer | 97971 |
| ./targets/71/first_diff/target/text | string | setle  dl |
| ./targets/71/first_diff/target/norm | string | setle dl |
| ./targets/71/first_diff/object | object | 3 |
| ./targets/71/first_diff/object/addr | integer | 92443 |
| ./targets/71/first_diff/object/text | string | jle    16928 <_EnableHotspot__Fi+0x14> |
| ./targets/71/first_diff/object/norm | string | jle T |
| ./targets/71/note | string |  |
| ./targets/72 | object | 7 |
| ./targets/72/name | string | SetWalkBehindBase |
| ./targets/72/start | string | 98080 |
| ./targets/72/end | string | 98151 |
| ./targets/72/target_insns | integer | 22 |
| ./targets/72/object_insns | integer | 21 |
| ./targets/72/first_diff | object | 2 |
| ./targets/72/first_diff/target | object | 3 |
| ./targets/72/first_diff/target/addr | integer | 98087 |
| ./targets/72/first_diff/target/text | string | setle  dl |
| ./targets/72/first_diff/target/norm | string | setle dl |
| ./targets/72/first_diff/object | object | 3 |
| ./targets/72/first_diff/object/addr | integer | 103195 |
| ./targets/72/first_diff/object/text | string | jle    19328 <_SetWalkBehindBase__Fii+0x14> |
| ./targets/72/first_diff/object/norm | string | jle T |
| ./targets/72/note | string |  |
| ./targets/73 | object | 7 |
| ./targets/73/name | string | FlipScreen |
| ./targets/73/start | string | 98188 |
| ./targets/73/end | string | 98236 |
| ./targets/73/target_insns | integer | 17 |
| ./targets/73/object_insns | integer | 14 |
| ./targets/73/first_diff | object | 2 |
| ./targets/73/first_diff/target | object | 3 |
| ./targets/73/first_diff/target/addr | integer | 98191 |
| ./targets/73/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/73/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/73/first_diff/object | object | 3 |
| ./targets/73/first_diff/object/addr | integer | 92731 |
| ./targets/73/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/73/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/73/note | string |  |
| ./targets/74 | object | 7 |
| ./targets/74/name | string | stopmusic |
| ./targets/74/start | string | 98240 |
| ./targets/74/end | string | 98417 |
| ./targets/74/target_insns | integer | 38 |
| ./targets/74/object_insns | integer | 37 |
| ./targets/74/first_diff | object | 2 |
| ./targets/74/first_diff/target | object | 3 |
| ./targets/74/first_diff/target/addr | integer | 98310 |
| ./targets/74/first_diff/target/text | string | mov    DWORD PTR ds:0xbe1f4,0xffffffff |
| ./targets/74/first_diff/target/norm | string | mov DWORD PTR ds:G,0xffffffff |
| ./targets/74/first_diff/object | object | 3 |
| ./targets/74/first_diff/object/addr | integer | 69222 |
| ./targets/74/first_diff/object/text | string | cmp    DWORD PTR ds:0x2ef78,0x0 |
| ./targets/74/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/74/note | string |  |
| ./targets/75 | object | 7 |
| ./targets/75/name | string | IsMusicPlaying |
| ./targets/75/start | string | 98420 |
| ./targets/75/end | string | 98549 |
| ./targets/75/target_insns | integer | 36 |
| ./targets/75/object_insns | integer | 35 |
| ./targets/75/first_diff | object | 2 |
| ./targets/75/first_diff/target | object | 3 |
| ./targets/75/first_diff/target/addr | integer | 98449 |
| ./targets/75/first_diff/target/text | string | mov    eax,ds:0xfe360 |
| ./targets/75/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/75/first_diff/object | object | 3 |
| ./targets/75/first_diff/object/addr | integer | 94681 |
| ./targets/75/first_diff/object/text | string | cmp    DWORD PTR ds:0xfadc0,0x0 |
| ./targets/75/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/75/note | string |  |
| ./targets/76 | object | 7 |
| ./targets/76/name | string | SeekMODPattern |
| ./targets/76/start | string | 98552 |
| ./targets/76/end | string | 98588 |
| ./targets/76/target_insns | integer | 13 |
| ./targets/76/object_insns | integer | 13 |
| ./targets/76/first_diff | object | 2 |
| ./targets/76/first_diff/target | object | 3 |
| ./targets/76/first_diff/target/addr | integer | 98571 |
| ./targets/76/first_diff/target/text | string | test   eax,eax |
| ./targets/76/first_diff/target/norm | string | test eax,eax |
| ./targets/76/first_diff/object | object | 3 |
| ./targets/76/first_diff/object/addr | integer | 98649 |
| ./targets/76/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/76/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/76/note | string |  |
| ./targets/77 | object | 7 |
| ./targets/77/name | string | SetMusicVolume |
| ./targets/77/start | string | 98848 |
| ./targets/77/end | string | 98896 |
| ./targets/77/target_insns | integer | 15 |
| ./targets/77/object_insns | integer | 17 |
| ./targets/77/first_diff | object | 2 |
| ./targets/77/first_diff/target | object | 3 |
| ./targets/77/first_diff/target/addr | integer | 98895 |
| ./targets/77/first_diff/target/text | string | leave |
| ./targets/77/first_diff/target/norm | string | leave |
| ./targets/77/first_diff/object | object | 3 |
| ./targets/77/first_diff/object/addr | integer | 101575 |
| ./targets/77/first_diff/object/text | string | jmp    18cd0 <_SetMusicVolume__Fi+0x38> |
| ./targets/77/first_diff/object/norm | string | jmp T |
| ./targets/77/note | string |  |
| ./targets/78 | object | 7 |
| ./targets/78/name | string | SetMusicMasterVolume |
| ./targets/78/start | string | 98956 |
| ./targets/78/end | string | 99016 |
| ./targets/78/target_insns | integer | 21 |
| ./targets/78/object_insns | integer | 18 |
| ./targets/78/first_diff | object | 2 |
| ./targets/78/first_diff/target | object | 3 |
| ./targets/78/first_diff/target/addr | integer | 98959 |
| ./targets/78/first_diff/target/text | string | push   ebx |
| ./targets/78/first_diff/target/norm | string | push ebx |
| ./targets/78/first_diff/object | object | 3 |
| ./targets/78/first_diff/object/addr | integer | 101387 |
| ./targets/78/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/78/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/78/note | string |  |
| ./targets/79 | object | 7 |
| ./targets/79/name | string | SetSoundVolume |
| ./targets/79/start | string | 99072 |
| ./targets/79/end | string | 99151 |
| ./targets/79/target_insns | integer | 26 |
| ./targets/79/object_insns | integer | 19 |
| ./targets/79/first_diff | object | 2 |
| ./targets/79/first_diff/target | object | 3 |
| ./targets/79/first_diff/target/addr | integer | 99075 |
| ./targets/79/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/79/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/79/first_diff/object | object | 3 |
| ./targets/79/first_diff/object/addr | integer | 102547 |
| ./targets/79/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/79/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/79/note | string |  |
| ./targets/80 | object | 7 |
| ./targets/80/name | string | SetMusicRepeat |
| ./targets/80/start | string | 99172 |
| ./targets/80/end | string | 99184 |
| ./targets/80/target_insns | integer | 6 |
| ./targets/80/object_insns | integer | 8 |
| ./targets/80/first_diff | object | 2 |
| ./targets/80/first_diff/target | object | 3 |
| ./targets/80/first_diff/target/addr | integer | 99183 |
| ./targets/80/first_diff/target/text | string | leave |
| ./targets/80/first_diff/target/norm | string | leave |
| ./targets/80/first_diff/object | object | 3 |
| ./targets/80/first_diff/object/addr | integer | 101455 |
| ./targets/80/first_diff/object/text | string | jmp    18c58 <_SetMusicRepeat__Fi+0x14> |
| ./targets/80/first_diff/object/norm | string | jmp T |
| ./targets/80/note | string |  |
| ./targets/81 | object | 7 |
| ./targets/81/name | string | SetPlayerCharacter |
| ./targets/81/start | string | 100052 |
| ./targets/81/end | string | 100173 |
| ./targets/81/target_insns | integer | 38 |
| ./targets/81/object_insns | integer | 35 |
| ./targets/81/first_diff | object | 2 |
| ./targets/81/first_diff/target | object | 3 |
| ./targets/81/first_diff/target/addr | integer | 100055 |
| ./targets/81/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/81/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/81/first_diff/object | object | 3 |
| ./targets/81/first_diff/object/addr | integer | 70259 |
| ./targets/81/first_diff/object/text | string | push   ebx |
| ./targets/81/first_diff/object/norm | string | push ebx |
| ./targets/81/note | string |  |
| ./targets/82 | object | 7 |
| ./targets/82/name | string | FollowCharacterEx |
| ./targets/82/start | string | 100220 |
| ./targets/82/end | string | 100365 |
| ./targets/82/target_insns | integer | 51 |
| ./targets/82/object_insns | integer | 43 |
| ./targets/82/first_diff | object | 2 |
| ./targets/82/first_diff/target | object | 3 |
| ./targets/82/first_diff/target/addr | integer | 100223 |
| ./targets/82/first_diff/target/text | string | push   esi |
| ./targets/82/first_diff/target/norm | string | push esi |
| ./targets/82/first_diff/object | object | 3 |
| ./targets/82/first_diff/object/addr | integer | 92823 |
| ./targets/82/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/82/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/82/note | string |  |
| ./targets/83 | object | 7 |
| ./targets/83/name | string | SetCharacterIdle |
| ./targets/83/start | string | 100440 |
| ./targets/83/end | string | 100563 |
| ./targets/83/target_insns | integer | 43 |
| ./targets/83/object_insns | integer | 37 |
| ./targets/83/first_diff | object | 2 |
| ./targets/83/first_diff/target | object | 3 |
| ./targets/83/first_diff/target/addr | integer | 100443 |
| ./targets/83/first_diff/target/text | string | push   ebx |
| ./targets/83/first_diff/target/norm | string | push ebx |
| ./targets/83/first_diff/object | object | 3 |
| ./targets/83/first_diff/object/addr | integer | 99707 |
| ./targets/83/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/83/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/83/note | string |  |
| ./targets/84 | object | 7 |
| ./targets/84/name | string | InputBox |
| ./targets/84/start | string | 100640 |
| ./targets/84/end | string | 100670 |
| ./targets/84/target_insns | integer | 12 |
| ./targets/84/object_insns | integer | 14 |
| ./targets/84/first_diff | object | 2 |
| ./targets/84/first_diff/target | object | 3 |
| ./targets/84/first_diff/target/addr | integer | 100669 |
| ./targets/84/first_diff/target/text | string | leave |
| ./targets/84/first_diff/target/norm | string | leave |
| ./targets/84/first_diff/object | object | 3 |
| ./targets/84/first_diff/object/addr | integer | 94641 |
| ./targets/84/first_diff/object/text | string | jmp    171b8 <_InputBox__FPcT0+0x24> |
| ./targets/84/first_diff/object/norm | string | jmp T |
| ./targets/84/note | string |  |
| ./targets/85 | object | 7 |
| ./targets/85/name | string | FileReadInt |
| ./targets/85/start | string | 101012 |
| ./targets/85/end | string | 101069 |
| ./targets/85/target_insns | integer | 20 |
| ./targets/85/object_insns | integer | 22 |
| ./targets/85/first_diff | object | 2 |
| ./targets/85/first_diff/target | object | 3 |
| ./targets/85/first_diff/target/addr | integer | 101015 |
| ./targets/85/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/85/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/85/first_diff/object | object | 3 |
| ./targets/85/first_diff/object/addr | integer | 92539 |
| ./targets/85/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/85/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/85/note | string |  |
| ./targets/86 | object | 7 |
| ./targets/86/name | string | InterfaceOn |
| ./targets/86/start | string | 101164 |
| ./targets/86/end | string | 101413 |
| ./targets/86/target_insns | integer | 72 |
| ./targets/86/object_insns | integer | 32 |
| ./targets/86/first_diff | object | 2 |
| ./targets/86/first_diff/target | object | 3 |
| ./targets/86/first_diff/target/addr | integer | 101167 |
| ./targets/86/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/86/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/86/first_diff/object | object | 3 |
| ./targets/86/first_diff/object/addr | integer | 70743 |
| ./targets/86/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/86/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/86/note | string |  |
| ./targets/87 | object | 7 |
| ./targets/87/name | string | InterfaceOff |
| ./targets/87/start | string | 101452 |
| ./targets/87/end | string | 101737 |
| ./targets/87/target_insns | integer | 83 |
| ./targets/87/object_insns | integer | 32 |
| ./targets/87/first_diff | object | 2 |
| ./targets/87/first_diff/target | object | 3 |
| ./targets/87/first_diff/target/addr | integer | 101455 |
| ./targets/87/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/87/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/87/first_diff/object | object | 3 |
| ./targets/87/first_diff/object/addr | integer | 70891 |
| ./targets/87/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/87/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/87/note | string |  |
| ./targets/88 | object | 7 |
| ./targets/88/name | string | SetGUIPosition |
| ./targets/88/start | string | 101840 |
| ./targets/88/end | string | 102031 |
| ./targets/88/target_insns | integer | 58 |
| ./targets/88/object_insns | integer | 51 |
| ./targets/88/first_diff | object | 2 |
| ./targets/88/first_diff/target | object | 3 |
| ./targets/88/first_diff/target/addr | integer | 101843 |
| ./targets/88/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/88/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/88/first_diff/object | object | 3 |
| ./targets/88/first_diff/object/addr | integer | 100547 |
| ./targets/88/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/88/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/88/note | string |  |
| ./targets/89 | object | 7 |
| ./targets/89/name | string | PauseGame |
| ./targets/89/start | string | 102060 |
| ./targets/89/end | string | 102070 |
| ./targets/89/target_insns | integer | 5 |
| ./targets/89/object_insns | integer | 7 |
| ./targets/89/first_diff | object | 2 |
| ./targets/89/first_diff/target | object | 3 |
| ./targets/89/first_diff/target/addr | integer | 102069 |
| ./targets/89/first_diff/target/text | string | leave |
| ./targets/89/first_diff/target/norm | string | leave |
| ./targets/89/first_diff/object | object | 3 |
| ./targets/89/first_diff/object/addr | integer | 96373 |
| ./targets/89/first_diff/object/text | string | jmp    1787c <_PauseGame__Fv+0x10> |
| ./targets/89/first_diff/object/norm | string | jmp T |
| ./targets/89/note | string |  |
| ./targets/90 | object | 7 |
| ./targets/90/name | string | UnPauseGame |
| ./targets/90/start | string | 102072 |
| ./targets/90/end | string | 102082 |
| ./targets/90/target_insns | integer | 5 |
| ./targets/90/object_insns | integer | 7 |
| ./targets/90/first_diff | object | 2 |
| ./targets/90/first_diff/target | object | 3 |
| ./targets/90/first_diff/target/addr | integer | 102081 |
| ./targets/90/first_diff/target/text | string | leave |
| ./targets/90/first_diff/target/norm | string | leave |
| ./targets/90/first_diff/object | object | 3 |
| ./targets/90/first_diff/object/addr | integer | 96393 |
| ./targets/90/first_diff/object/text | string | jmp    17890 <_UnPauseGame__Fv+0x10> |
| ./targets/90/first_diff/object/norm | string | jmp T |
| ./targets/90/note | string |  |
| ./targets/91 | object | 7 |
| ./targets/91/name | string | SetLabelText |
| ./targets/91/start | string | 102232 |
| ./targets/91/end | string | 102520 |
| ./targets/91/target_insns | integer | 91 |
| ./targets/91/object_insns | integer | 84 |
| ./targets/91/first_diff | object | 2 |
| ./targets/91/first_diff/target | object | 3 |
| ./targets/91/first_diff/target/addr | integer | 102235 |
| ./targets/91/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/91/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/91/first_diff/object | object | 3 |
| ./targets/91/first_diff/object/addr | integer | 101055 |
| ./targets/91/first_diff/object/text | string | push   ebx |
| ./targets/91/first_diff/object/norm | string | push ebx |
| ./targets/91/note | string |  |
| ./targets/92 | object | 7 |
| ./targets/92/name | string | SetSliderValue |
| ./targets/92/start | string | 102608 |
| ./targets/92/end | string | 102825 |
| ./targets/92/target_insns | integer | 71 |
| ./targets/92/object_insns | integer | 75 |
| ./targets/92/first_diff | object | 2 |
| ./targets/92/first_diff/target | object | 3 |
| ./targets/92/first_diff/target/addr | integer | 102615 |
| ./targets/92/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/92/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/92/first_diff/object | object | 3 |
| ./targets/92/first_diff/object/addr | integer | 102267 |
| ./targets/92/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/92/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/92/note | string |  |
| ./targets/93 | object | 7 |
| ./targets/93/name | string | GetSliderValue |
| ./targets/93/start | string | 102916 |
| ./targets/93/end | string | 103096 |
| ./targets/93/target_insns | integer | 58 |
| ./targets/93/object_insns | integer | 53 |
| ./targets/93/first_diff | object | 2 |
| ./targets/93/first_diff/target | object | 3 |
| ./targets/93/first_diff/target/addr | integer | 102919 |
| ./targets/93/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/93/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/93/first_diff/object | object | 3 |
| ./targets/93/first_diff/object/addr | integer | 94187 |
| ./targets/93/first_diff/object/text | string | push   ebx |
| ./targets/93/first_diff/object/norm | string | push ebx |
| ./targets/93/note | string |  |
| ./targets/94 | object | 7 |
| ./targets/94/name | string | SetButtonPic |
| ./targets/94/start | string | 103252 |
| ./targets/94/end | string | 103643 |
| ./targets/94/target_insns | integer | 126 |
| ./targets/94/object_insns | integer | 129 |
| ./targets/94/first_diff | object | 2 |
| ./targets/94/first_diff/target | object | 3 |
| ./targets/94/first_diff/target/addr | integer | 103259 |
| ./targets/94/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/94/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/94/first_diff/object | object | 3 |
| ./targets/94/first_diff/object/addr | integer | 99099 |
| ./targets/94/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/94/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/94/note | string |  |
| ./targets/95 | object | 7 |
| ./targets/95/name | string | NewRoom |
| ./targets/95/start | string | 103812 |
| ./targets/95/end | string | 104021 |
| ./targets/95/target_insns | integer | 60 |
| ./targets/95/object_insns | integer | 27 |
| ./targets/95/first_diff | object | 2 |
| ./targets/95/first_diff/target | object | 3 |
| ./targets/95/first_diff/target/addr | integer | 103815 |
| ./targets/95/first_diff/target/text | string | push   ebx |
| ./targets/95/first_diff/target/norm | string | push ebx |
| ./targets/95/first_diff/object | object | 3 |
| ./targets/95/first_diff/object/addr | integer | 71075 |
| ./targets/95/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f050,0x0 |
| ./targets/95/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/95/note | string |  |
| ./targets/96 | object | 7 |
| ./targets/96/name | string | NewRoomEx |
| ./targets/96/start | string | 104024 |
| ./targets/96/end | string | 104072 |
| ./targets/96/target_insns | integer | 15 |
| ./targets/96/object_insns | integer | 33 |
| ./targets/96/first_diff | object | 2 |
| ./targets/96/first_diff/target | object | 3 |
| ./targets/96/first_diff/target/addr | integer | 104027 |
| ./targets/96/first_diff/target/text | string | mov    DWORD PTR ds:0xbe154,0x0 |
| ./targets/96/first_diff/target/norm | string | mov DWORD PTR ds:G,0x0 |
| ./targets/96/first_diff/object | object | 3 |
| ./targets/96/first_diff/object/addr | integer | 71207 |
| ./targets/96/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/96/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/96/note | string |  |
| ./targets/97 | object | 7 |
| ./targets/97/name | string | ResetRoom |
| ./targets/97/start | string | 104144 |
| ./targets/97/end | string | 104485 |
| ./targets/97/target_insns | integer | 98 |
| ./targets/97/object_insns | integer | 55 |
| ./targets/97/first_diff | object | 2 |
| ./targets/97/first_diff/target | object | 3 |
| ./targets/97/first_diff/target/addr | integer | 104147 |
| ./targets/97/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/object | object | 3 |
| ./targets/97/first_diff/object/addr | integer | 96895 |
| ./targets/97/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/97/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/97/note | string |  |
| ./targets/98 | object | 7 |
| ./targets/98/name | string | StopDialog |
| ./targets/98/start | string | 104732 |
| ./targets/98/end | string | 104768 |
| ./targets/98/target_insns | integer | 10 |
| ./targets/98/object_insns | integer | 12 |
| ./targets/98/first_diff | object | 2 |
| ./targets/98/first_diff/target | object | 3 |
| ./targets/98/first_diff/target/addr | integer | 104735 |
| ./targets/98/first_diff/target/text | string | cmp    DWORD PTR ds:0xc35cc,0x0 |
| ./targets/98/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/98/first_diff/object | object | 3 |
| ./targets/98/first_diff/object/addr | integer | 103503 |
| ./targets/98/first_diff/object/text | string | cmp    BYTE PTR ds:0x2f618,0x0 |
| ./targets/98/first_diff/object/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/98/note | string |  |
| ./targets/99 | object | 7 |
| ./targets/99/name | string | ShakeScreen |
| ./targets/99/start | string | 105420 |
| ./targets/99/end | string | 105615 |
| ./targets/99/target_insns | integer | 66 |
| ./targets/99/object_insns | integer | 67 |
| ./targets/99/first_diff | object | 2 |
| ./targets/99/first_diff/target | object | 3 |
| ./targets/99/first_diff/target/addr | integer | 105517 |
| ./targets/99/first_diff/target/text | string | mov    edx,eax |
| ./targets/99/first_diff/target/norm | string | mov edx,eax |
| ./targets/99/first_diff/object | object | 3 |
| ./targets/99/first_diff/object/addr | integer | 103361 |
| ./targets/99/first_diff/object/text | string | and    eax,0x1 |
| ./targets/99/first_diff/object/norm | string | and eax,0x1 |
| ./targets/99/note | string |  |
| ./targets/100 | object | 7 |
| ./targets/100/name | string | __Rand |
| ./targets/100/start | string | 105756 |
| ./targets/100/end | string | 105789 |
| ./targets/100/target_insns | integer | 14 |
| ./targets/100/object_insns | integer | 17 |
| ./targets/100/first_diff | object | 2 |
| ./targets/100/first_diff/target | object | 3 |
| ./targets/100/first_diff/target/addr | integer | 105762 |
| ./targets/100/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/100/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/100/first_diff/object | object | 3 |
| ./targets/100/first_diff/object/addr | integer | 72158 |
| ./targets/100/first_diff/object/text | string | push   ebx |
| ./targets/100/first_diff/object/norm | string | push ebx |
| ./targets/100/note | string |  |
| ./targets/101 | object | 7 |
| ./targets/101/name | string | GetHotspotAt |
| ./targets/101/start | string | 105912 |
| ./targets/101/end | string | 106037 |
| ./targets/101/target_insns | integer | 42 |
| ./targets/101/object_insns | integer | 36 |
| ./targets/101/first_diff | object | 2 |
| ./targets/101/first_diff/target | object | 3 |
| ./targets/101/first_diff/target/addr | integer | 105961 |
| ./targets/101/first_diff/target/text | string | setge  dl |
| ./targets/101/first_diff/target/norm | string | setge dl |
| ./targets/101/first_diff/object | object | 3 |
| ./targets/101/first_diff/object/addr | integer | 93085 |
| ./targets/101/first_diff/object/text | string | jge    16bbc <_GetHotspotAt__Fii+0x50> |
| ./targets/101/first_diff/object/norm | string | jge T |
| ./targets/101/note | string |  |
| ./targets/102 | object | 7 |
| ./targets/102/name | string | GetLocationType |
| ./targets/102/start | string | 106040 |
| ./targets/102/end | string | 106293 |
| ./targets/102/target_insns | integer | 79 |
| ./targets/102/object_insns | integer | 73 |
| ./targets/102/first_diff | object | 2 |
| ./targets/102/first_diff/target | object | 3 |
| ./targets/102/first_diff/target/addr | integer | 106106 |
| ./targets/102/first_diff/target/text | string | setge  dl |
| ./targets/102/first_diff/target/norm | string | setge dl |
| ./targets/102/first_diff/object | object | 3 |
| ./targets/102/first_diff/object/addr | integer | 93214 |
| ./targets/102/first_diff/object/text | string | jge    16c3c <_GetLocationType__Fii+0x60> |
| ./targets/102/first_diff/object/norm | string | jge T |
| ./targets/102/note | string |  |
| ./targets/103 | object | 7 |
| ./targets/103/name | string | GetLocationName |
| ./targets/103/start | string | 106296 |
| ./targets/103/end | string | 107237 |
| ./targets/103/target_insns | integer | 276 |
| ./targets/103/object_insns | integer | 239 |
| ./targets/103/first_diff | object | 2 |
| ./targets/103/first_diff/target | object | 3 |
| ./targets/103/first_diff/target/addr | integer | 106299 |
| ./targets/103/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/103/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/103/first_diff/object | object | 3 |
| ./targets/103/first_diff/object/addr | integer | 72323 |
| ./targets/103/first_diff/object/text | string | sub    esp,0x10 |
| ./targets/103/first_diff/object/norm | string | sub esp,0x10 |
| ./targets/103/note | string |  |
| ./targets/104 | object | 7 |
| ./targets/104/name | string | GetInvName |
| ./targets/104/start | string | 107284 |
| ./targets/104/end | string | 107369 |
| ./targets/104/target_insns | integer | 29 |
| ./targets/104/object_insns | integer | 29 |
| ./targets/104/first_diff | object | 2 |
| ./targets/104/first_diff/target | object | 3 |
| ./targets/104/first_diff/target/addr | integer | 107328 |
| ./targets/104/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/104/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/104/first_diff/object | object | 3 |
| ./targets/104/first_diff/object/addr | integer | 73244 |
| ./targets/104/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/104/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/104/note | string |  |
| ./targets/105 | object | 7 |
| ./targets/105/name | string | MoveCharacterDirect |
| ./targets/105/start | string | 107404 |
| ./targets/105/end | string | 107432 |
| ./targets/105/target_insns | integer | 14 |
| ./targets/105/object_insns | integer | 16 |
| ./targets/105/first_diff | object | 2 |
| ./targets/105/first_diff/target | object | 3 |
| ./targets/105/first_diff/target/addr | integer | 107431 |
| ./targets/105/first_diff/target/text | string | leave |
| ./targets/105/first_diff/target/norm | string | leave |
| ./targets/105/first_diff/object | object | 3 |
| ./targets/105/first_diff/object/addr | integer | 95787 |
| ./targets/105/first_diff/object/text | string | jmp    17634 <_MoveCharacterDirect__Fiii+0x24> |
| ./targets/105/first_diff/object/norm | string | jmp T |
| ./targets/105/note | string |  |
| ./targets/106 | object | 7 |
| ./targets/106/name | string | MoveCharacterStraight |
| ./targets/106/start | string | 107552 |
| ./targets/106/end | string | 107769 |
| ./targets/106/target_insns | integer | 73 |
| ./targets/106/object_insns | integer | 75 |
| ./targets/106/first_diff | object | 2 |
| ./targets/106/first_diff/target | object | 3 |
| ./targets/106/first_diff/target/addr | integer | 107768 |
| ./targets/106/first_diff/target/text | string | leave |
| ./targets/106/first_diff/target/norm | string | leave |
| ./targets/106/first_diff/object | object | 3 |
| ./targets/106/first_diff/object/addr | integer | 96132 |
| ./targets/106/first_diff/object/text | string | jmp    1778c <_MoveCharacterStraight__Fiii+0xe0> |
| ./targets/106/first_diff/object/norm | string | jmp T |
| ./targets/106/note | string |  |
| ./targets/107 | object | 7 |
| ./targets/107/name | string | MoveObjectDirect |
| ./targets/107/start | string | 107804 |
| ./targets/107/end | string | 107834 |
| ./targets/107/target_insns | integer | 15 |
| ./targets/107/object_insns | integer | 17 |
| ./targets/107/first_diff | object | 2 |
| ./targets/107/first_diff/target | object | 3 |
| ./targets/107/first_diff/target/addr | integer | 107833 |
| ./targets/107/first_diff/target/text | string | leave |
| ./targets/107/first_diff/target/norm | string | leave |
| ./targets/107/first_diff/object | object | 3 |
| ./targets/107/first_diff/object/addr | integer | 96173 |
| ./targets/107/first_diff/object/text | string | jmp    177b4 <_MoveObjectDirect__Fiiii+0x24> |
| ./targets/107/first_diff/object/norm | string | jmp T |
| ./targets/107/note | string |  |
| ./targets/108 | object | 7 |
| ./targets/108/name | string | SetCharacterSpeed |
| ./targets/108/start | string | 107988 |
| ./targets/108/end | string | 108131 |
| ./targets/108/target_insns | integer | 46 |
| ./targets/108/object_insns | integer | 42 |
| ./targets/108/first_diff | object | 2 |
| ./targets/108/first_diff/target | object | 3 |
| ./targets/108/first_diff/target/addr | integer | 107991 |
| ./targets/108/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/108/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/108/first_diff/object | object | 3 |
| ./targets/108/first_diff/object/addr | integer | 99947 |
| ./targets/108/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/108/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/108/note | string |  |
| ./targets/109 | object | 7 |
| ./targets/109/name | string | SetTalkingColor |
| ./targets/109/start | string | 108212 |
| ./targets/109/end | string | 108423 |
| ./targets/109/target_insns | integer | 71 |
| ./targets/109/object_insns | integer | 49 |
| ./targets/109/first_diff | object | 2 |
| ./targets/109/first_diff/target | object | 3 |
| ./targets/109/first_diff/target/addr | integer | 108215 |
| ./targets/109/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/109/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/109/first_diff/object | object | 3 |
| ./targets/109/first_diff/object/addr | integer | 102687 |
| ./targets/109/first_diff/object/text | string | push   esi |
| ./targets/109/first_diff/object/norm | string | push esi |
| ./targets/109/note | string |  |
| ./targets/110 | object | 7 |
| ./targets/110/name | string | SetCharacterView |
| ./targets/110/start | string | 108472 |
| ./targets/110/end | string | 108672 |
| ./targets/110/target_insns | integer | 62 |
| ./targets/110/object_insns | integer | 42 |
| ./targets/110/first_diff | object | 2 |
| ./targets/110/first_diff/target | object | 3 |
| ./targets/110/first_diff/target/addr | integer | 108478 |
| ./targets/110/first_diff/target/text | string | push   esi |
| ./targets/110/first_diff/target/norm | string | push esi |
| ./targets/110/first_diff/object | object | 3 |
| ./targets/110/first_diff/object/addr | integer | 73426 |
| ./targets/110/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/110/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/110/note | string |  |
| ./targets/111 | object | 7 |
| ./targets/111/name | string | ReleaseCharacterView |
| ./targets/111/start | string | 108724 |
| ./targets/111/end | string | 109021 |
| ./targets/111/target_insns | integer | 97 |
| ./targets/111/object_insns | integer | 35 |
| ./targets/111/first_diff | object | 2 |
| ./targets/111/first_diff/target | object | 3 |
| ./targets/111/first_diff/target/addr | integer | 108727 |
| ./targets/111/first_diff/target/text | string | push   edi |
| ./targets/111/first_diff/target/norm | string | push edi |
| ./targets/111/first_diff/object | object | 3 |
| ./targets/111/first_diff/object/addr | integer | 73611 |
| ./targets/111/first_diff/object/text | string | push   esi |
| ./targets/111/first_diff/object/norm | string | push esi |
| ./targets/111/note | string |  |
| ./targets/112 | object | 7 |
| ./targets/112/name | string | ChangeCharacterView |
| ./targets/112/start | string | 109072 |
| ./targets/112/end | string | 109256 |
| ./targets/112/target_insns | integer | 58 |
| ./targets/112/object_insns | integer | 55 |
| ./targets/112/first_diff | object | 2 |
| ./targets/112/first_diff/target | object | 3 |
| ./targets/112/first_diff/target/addr | integer | 109078 |
| ./targets/112/first_diff/target/text | string | push   esi |
| ./targets/112/first_diff/target/norm | string | push esi |
| ./targets/112/first_diff/object | object | 3 |
| ./targets/112/first_diff/object/addr | integer | 91434 |
| ./targets/112/first_diff/object/text | string | push   ebx |
| ./targets/112/first_diff/object/norm | string | push ebx |
| ./targets/112/note | string |  |
| ./targets/113 | object | 7 |
| ./targets/113/name | string | SetCharacterClickable |
| ./targets/113/start | string | 109312 |
| ./targets/113/end | string | 109466 |
| ./targets/113/target_insns | integer | 54 |
| ./targets/113/object_insns | integer | 37 |
| ./targets/113/first_diff | object | 2 |
| ./targets/113/first_diff/target | object | 3 |
| ./targets/113/first_diff/target/addr | integer | 109315 |
| ./targets/113/first_diff/target/text | string | push   esi |
| ./targets/113/first_diff/target/norm | string | push esi |
| ./targets/113/first_diff/object | object | 3 |
| ./targets/113/first_diff/object/addr | integer | 99547 |
| ./targets/113/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/113/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/113/note | string |  |
| ./targets/114 | object | 7 |
| ./targets/114/name | string | FaceLocation |
| ./targets/114/start | string | 109512 |
| ./targets/114/end | string | 109774 |
| ./targets/114/target_insns | integer | 79 |
| ./targets/114/object_insns | integer | 77 |
| ./targets/114/first_diff | object | 2 |
| ./targets/114/first_diff/target | object | 3 |
| ./targets/114/first_diff/target/addr | integer | 109741 |
| ./targets/114/first_diff/target/text | string | jmp    0x1acb7 |
| ./targets/114/first_diff/target/norm | string | jmp T |
| ./targets/114/first_diff/object | object | 3 |
| ./targets/114/first_diff/object/addr | integer | 73977 |
| ./targets/114/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/114/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/114/note | string |  |
| ./targets/115 | object | 7 |
| ./targets/115/name | string | MoveCharacterToObject |
| ./targets/115/start | string | 110052 |
| ./targets/115/end | string | 110156 |
| ./targets/115/target_insns | integer | 39 |
| ./targets/115/object_insns | integer | 41 |
| ./targets/115/first_diff | object | 2 |
| ./targets/115/first_diff/target | object | 3 |
| ./targets/115/first_diff/target/addr | integer | 110062 |
| ./targets/115/first_diff/target/text | string | mov    edx,eax |
| ./targets/115/first_diff/target/norm | string | mov edx,eax |
| ./targets/115/first_diff/object | object | 3 |
| ./targets/115/first_diff/object/addr | integer | 74286 |
| ./targets/115/first_diff/object/text | string | mov    ecx,eax |
| ./targets/115/first_diff/object/norm | string | mov ecx,eax |
| ./targets/115/note | string |  |
| ./targets/116 | object | 7 |
| ./targets/116/name | string | MoveCharacterToHotspot |
| ./targets/116/start | string | 110200 |
| ./targets/116/end | string | 110370 |
| ./targets/116/target_insns | integer | 50 |
| ./targets/116/object_insns | integer | 50 |
| ./targets/116/first_diff | object | 2 |
| ./targets/116/first_diff/target | object | 3 |
| ./targets/116/first_diff/target/addr | integer | 110250 |
| ./targets/116/first_diff/target/text | string | cmp    WORD PTR [eax+edx*1+0x23c4],0x0 |
| ./targets/116/first_diff/target/norm | string | cmp WORD PTR [eax+edx*1+0x23c4],0x0 |
| ./targets/116/first_diff/object | object | 3 |
| ./targets/116/first_diff/object/addr | integer | 74494 |
| ./targets/116/first_diff/object/text | string | cmp    WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/116/first_diff/object/norm | string | cmp WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/116/note | string |  |
| ./targets/117 | object | 7 |
| ./targets/117/name | string | MoveCharacterBlocking |
| ./targets/117/start | string | 110372 |
| ./targets/117/end | string | 110462 |
| ./targets/117/target_insns | integer | 36 |
| ./targets/117/object_insns | integer | 38 |
| ./targets/117/first_diff | object | 2 |
| ./targets/117/first_diff/target | object | 3 |
| ./targets/117/first_diff/target/addr | integer | 110461 |
| ./targets/117/first_diff/target/text | string | leave |
| ./targets/117/first_diff/target/norm | string | leave |
| ./targets/117/first_diff/object | object | 3 |
| ./targets/117/first_diff/object/addr | integer | 95749 |
| ./targets/117/first_diff/object/text | string | jmp    1760c <_MoveCharacterBlocking__Fiiii+0x60> |
| ./targets/117/first_diff/object/norm | string | jmp T |
| ./targets/117/note | string |  |
| ./targets/118 | object | 7 |
| ./targets/118/name | string | SetViewport |
| ./targets/118/start | string | 110632 |
| ./targets/118/end | string | 110675 |
| ./targets/118/target_insns | integer | 11 |
| ./targets/118/object_insns | integer | 13 |
| ./targets/118/first_diff | object | 2 |
| ./targets/118/first_diff/target | object | 3 |
| ./targets/118/first_diff/target/addr | integer | 110674 |
| ./targets/118/first_diff/target/text | string | leave |
| ./targets/118/first_diff/target/norm | string | leave |
| ./targets/118/first_diff/object | object | 3 |
| ./targets/118/first_diff/object/addr | integer | 96470 |
| ./targets/118/first_diff/object/text | string | jmp    178dc <_SetViewport__Fii+0x30> |
| ./targets/118/first_diff/object/norm | string | jmp T |
| ./targets/118/note | string |  |
| ./targets/119 | object | 7 |
| ./targets/119/name | string | ReleaseViewport |
| ./targets/119/start | string | 110676 |
| ./targets/119/end | string | 110689 |
| ./targets/119/target_insns | integer | 5 |
| ./targets/119/object_insns | integer | 7 |
| ./targets/119/first_diff | object | 2 |
| ./targets/119/first_diff/target | object | 3 |
| ./targets/119/first_diff/target/addr | integer | 110688 |
| ./targets/119/first_diff/target/text | string | leave |
| ./targets/119/first_diff/target/norm | string | leave |
| ./targets/119/first_diff/object | object | 3 |
| ./targets/119/first_diff/object/addr | integer | 96416 |
| ./targets/119/first_diff/object/text | string | jmp    178a8 <_ReleaseViewport__Fv+0x14> |
| ./targets/119/first_diff/object/norm | string | jmp T |
| ./targets/119/note | string |  |
| ./targets/120 | object | 7 |
| ./targets/120/name | string | GetViewportX |
| ./targets/120/start | string | 110692 |
| ./targets/120/end | string | 110725 |
| ./targets/120/target_insns | integer | 13 |
| ./targets/120/object_insns | integer | 15 |
| ./targets/120/first_diff | object | 2 |
| ./targets/120/first_diff/target | object | 3 |
| ./targets/120/first_diff/target/addr | integer | 110724 |
| ./targets/120/first_diff/target/text | string | leave |
| ./targets/120/first_diff/target/norm | string | leave |
| ./targets/120/first_diff/object | object | 3 |
| ./targets/120/first_diff/object/addr | integer | 94556 |
| ./targets/120/first_diff/object/text | string | jmp    17164 <_GetViewportX__Fv+0x28> |
| ./targets/120/first_diff/object/norm | string | jmp T |
| ./targets/120/note | string |  |
| ./targets/121 | object | 7 |
| ./targets/121/name | string | GetViewportY |
| ./targets/121/start | string | 110728 |
| ./targets/121/end | string | 110761 |
| ./targets/121/target_insns | integer | 13 |
| ./targets/121/object_insns | integer | 15 |
| ./targets/121/first_diff | object | 2 |
| ./targets/121/first_diff/target | object | 3 |
| ./targets/121/first_diff/target/addr | integer | 110760 |
| ./targets/121/first_diff/target/text | string | leave |
| ./targets/121/first_diff/target/norm | string | leave |
| ./targets/121/first_diff/object | object | 3 |
| ./targets/121/first_diff/object/addr | integer | 94600 |
| ./targets/121/first_diff/object/text | string | jmp    17190 <_GetViewportY__Fv+0x28> |
| ./targets/121/first_diff/object/norm | string | jmp T |
| ./targets/121/note | string |  |
| ./targets/122 | object | 7 |
| ./targets/122/name | string | _sc_strcat |
| ./targets/122/start | string | 112472 |
| ./targets/122/end | string | 112571 |
| ./targets/122/target_insns | integer | 35 |
| ./targets/122/object_insns | integer | 40 |
| ./targets/122/first_diff | object | 2 |
| ./targets/122/first_diff/target | object | 3 |
| ./targets/122/first_diff/target/addr | integer | 112475 |
| ./targets/122/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/122/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/122/first_diff/object | object | 3 |
| ./targets/122/first_diff/object/addr | integer | 75931 |
| ./targets/122/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/122/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/122/note | string |  |
| ./targets/123 | object | 7 |
| ./targets/123/name | string | StrFormat |
| ./targets/123/start | string | 112628 |
| ./targets/123/end | string | 112726 |
| ./targets/123/target_insns | integer | 32 |
| ./targets/123/object_insns | integer | 27 |
| ./targets/123/first_diff | object | 2 |
| ./targets/123/first_diff/target | object | 3 |
| ./targets/123/first_diff/target/addr | integer | 112637 |
| ./targets/123/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/123/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/123/first_diff/object | object | 3 |
| ./targets/123/first_diff/object/addr | integer | 103553 |
| ./targets/123/first_diff/object/text | string | lea    eax,[ebp+0x10] |
| ./targets/123/first_diff/object/norm | string | lea eax,[ebp+0x10] |
| ./targets/123/note | string |  |
| ./targets/124 | object | 7 |
| ./targets/124/name | string | get_graph_variable |
| ./targets/124/start | string | 112728 |
| ./targets/124/end | string | 112800 |
| ./targets/124/target_insns | integer | 22 |
| ./targets/124/object_insns | integer | 22 |
| ./targets/124/first_diff | object | 2 |
| ./targets/124/first_diff/target | object | 3 |
| ./targets/124/first_diff/target/addr | integer | 112756 |
| ./targets/124/first_diff/target/text | string | mov    edx,DWORD PTR [edx+eax*1+0x14] |
| ./targets/124/first_diff/target/norm | string | mov edx,DWORD PTR [edx+eax*1+0x14] |
| ./targets/124/first_diff/object | object | 3 |
| ./targets/124/first_diff/object/addr | integer | 76080 |
| ./targets/124/first_diff/object/text | string | mov    edx,DWORD PTR [edx+eax*1+0x114] |
| ./targets/124/first_diff/object/norm | string | mov edx,DWORD PTR [edx+eax*1+0x114] |
| ./targets/124/note | string |  |
| ./targets/125 | object | 7 |
| ./targets/125/name | string | set_graph_variable |
| ./targets/125/start | string | 112804 |
| ./targets/125/end | string | 112869 |
| ./targets/125/target_insns | integer | 19 |
| ./targets/125/object_insns | integer | 19 |
| ./targets/125/first_diff | object | 2 |
| ./targets/125/first_diff/target | object | 3 |
| ./targets/125/first_diff/target/addr | integer | 112834 |
| ./targets/125/first_diff/target/text | string | mov    DWORD PTR [eax+edx*1+0x14],ecx |
| ./targets/125/first_diff/target/norm | string | mov DWORD PTR [eax+edx*1+0x14],ecx |
| ./targets/125/first_diff/object | object | 3 |
| ./targets/125/first_diff/object/addr | integer | 76162 |
| ./targets/125/first_diff/object/text | string | mov    DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/125/first_diff/object/norm | string | mov DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/125/note | string |  |
| ./targets/126 | object | 7 |
| ./targets/126/name | string | run_graph_script |
| ./targets/126/start | string | 115740 |
| ./targets/126/end | string | 116090 |
| ./targets/126/target_insns | integer | 99 |
| ./targets/126/object_insns | integer | 95 |
| ./targets/126/first_diff | object | 2 |
| ./targets/126/first_diff/target | object | 3 |
| ./targets/126/first_diff/target/addr | integer | 115743 |
| ./targets/126/first_diff/target/text | string | sub    esp,0xa0 |
| ./targets/126/first_diff/target/norm | string | sub esp,0xa0 |
| ./targets/126/first_diff/object | object | 3 |
| ./targets/126/first_diff/object/addr | integer | 78347 |
| ./targets/126/first_diff/object/text | string | sub    esp,0x3c |
| ./targets/126/first_diff/object/norm | string | sub esp,0x3c |
| ./targets/126/note | string |  |
| ./targets/127 | object | 7 |
| ./targets/127/name | string | SaveGameSlot |
| ./targets/127/start | string | 118848 |
| ./targets/127/end | string | 120356 |
| ./targets/127/target_insns | integer | 455 |
| ./targets/127/object_insns | integer | 458 |
| ./targets/127/first_diff | object | 2 |
| ./targets/127/first_diff/target | object | 3 |
| ./targets/127/first_diff/target/addr | integer | 118851 |
| ./targets/127/first_diff/target/text | string | sub    esp,0x28 |
| ./targets/127/first_diff/target/norm | string | sub esp,0x28 |
| ./targets/127/first_diff/object | object | 3 |
| ./targets/127/first_diff/object/addr | integer | 97139 |
| ./targets/127/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/127/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/127/note | string |  |
| ./targets/128 | object | 7 |
| ./targets/128/name | string | sc_invscreen |
| ./targets/128/start | string | 128800 |
| ./targets/128/end | string | 128816 |
| ./targets/128/target_insns | integer | 6 |
| ./targets/128/object_insns | integer | 5 |
| ./targets/128/first_diff | object | 2 |
| ./targets/128/first_diff/target | object | 3 |
| ./targets/128/first_diff/target/addr | integer | 128803 |
| ./targets/128/first_diff/target/text | string | mov    eax,ds:0xbe068 |
| ./targets/128/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/128/first_diff/object | object | 3 |
| ./targets/128/first_diff/object/addr | integer | 89835 |
| ./targets/128/first_diff/object/text | string | mov    DWORD PTR ds:0x2f048,0x1 |
| ./targets/128/first_diff/object/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/128/note | string |  |
| ./targets/129 | object | 7 |
| ./targets/129/name | string | check_write_access |
| ./targets/129/start | string | 135300 |
| ./targets/129/end | string | 135469 |
| ./targets/129/target_insns | integer | 52 |
| ./targets/129/object_insns | integer | 54 |
| ./targets/129/first_diff | object | 2 |
| ./targets/129/first_diff/target | object | 3 |
| ./targets/129/first_diff/target/addr | integer | 135468 |
| ./targets/129/first_diff/target/text | string | leave |
| ./targets/129/first_diff/target/norm | string | leave |
| ./targets/129/first_diff/object | object | 3 |
| ./targets/129/first_diff/object/addr | integer | 109668 |
| ./targets/129/first_diff/object/text | string | jmp    1ac6c <_check_write_access__Fv+0xb0> |
| ./targets/129/first_diff/object/norm | string | jmp T |
| ./targets/129/note | string |  |
| ./targets/130 | object | 7 |
| ./targets/130/name | string | do_main_cycle |
| ./targets/130/start | string | 135920 |
| ./targets/130/end | string | 135969 |
| ./targets/130/target_insns | integer | 17 |
| ./targets/130/object_insns | integer | 19 |
| ./targets/130/first_diff | object | 2 |
| ./targets/130/first_diff/target | object | 3 |
| ./targets/130/first_diff/target/addr | integer | 135968 |
| ./targets/130/first_diff/target/text | string | leave |
| ./targets/130/first_diff/target/norm | string | leave |
| ./targets/130/first_diff/object | object | 3 |
| ./targets/130/first_diff/object/addr | integer | 110128 |
| ./targets/130/first_diff/object/text | string | jmp    1ae38 <_do_main_cycle__Fii+0x38> |
| ./targets/130/first_diff/object/norm | string | jmp T |
| ./targets/130/note | string |  |
| ./targets/131 | object | 7 |
| ./targets/131/name | string | init_cd_player |
| ./targets/131/start | string | 135972 |
| ./targets/131/end | string | 136081 |
| ./targets/131/target_insns | integer | 24 |
| ./targets/131/object_insns | integer | 26 |
| ./targets/131/first_diff | object | 2 |
| ./targets/131/first_diff/target | object | 3 |
| ./targets/131/first_diff/target/addr | integer | 136080 |
| ./targets/131/first_diff/target/text | string | leave |
| ./targets/131/first_diff/target/norm | string | leave |
| ./targets/131/first_diff/object | object | 3 |
| ./targets/131/first_diff/object/addr | integer | 110248 |
| ./targets/131/first_diff/object/text | string | jmp    1aeb0 <_init_cd_player__Fv+0x74> |
| ./targets/131/first_diff/object/norm | string | jmp T |
| ./targets/131/note | string |  |
| ./targets/132 | object | 7 |
| ./targets/132/name | string | __my_wbutt |
| ./targets/132/start | string | 161500 |
| ./targets/132/end | string | 161596 |
| ./targets/132/target_insns | integer | 38 |
| ./targets/132/object_insns | integer | 34 |
| ./targets/132/first_diff | object | 2 |
| ./targets/132/first_diff/target | object | 3 |
| ./targets/132/first_diff/target/addr | integer | 161503 |
| ./targets/132/first_diff/target/text | string | push   0x7 |
| ./targets/132/first_diff/target/norm | string | push 0x7 |
| ./targets/132/first_diff/object | object | 3 |
| ./targets/132/first_diff/object/addr | integer | 3 |
| ./targets/132/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/132/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/132/note | string |  |
| ./targets/133 | object | 7 |
| ./targets/133/name | string | loadgamedialog |
| ./targets/133/start | string | 165360 |
| ./targets/133/end | string | 165964 |
| ./targets/133/target_insns | integer | 189 |
| ./targets/133/object_insns | integer | 190 |
| ./targets/133/first_diff | object | 2 |
| ./targets/133/first_diff/target | object | 3 |
| ./targets/133/first_diff/target/addr | integer | 165363 |
| ./targets/133/first_diff/target/text | string | sub    esp,0x34 |
| ./targets/133/first_diff/target/norm | string | sub esp,0x34 |
| ./targets/133/first_diff/object | object | 3 |
| ./targets/133/first_diff/object/addr | integer | 3867 |
| ./targets/133/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/133/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/133/note | string |  |
| ./targets/134 | object | 7 |
| ./targets/134/name | string | savegamedialog |
| ./targets/134/start | string | 166352 |
| ./targets/134/end | string | 168167 |
| ./targets/134/target_insns | integer | 507 |
| ./targets/134/object_insns | integer | 503 |
| ./targets/134/first_diff | object | 2 |
| ./targets/134/first_diff/target | object | 3 |
| ./targets/134/first_diff/target/addr | integer | 167985 |
| ./targets/134/first_diff/target/text | string | push   0x0 |
| ./targets/134/first_diff/target/norm | string | push 0x0 |
| ./targets/134/first_diff/object | object | 3 |
| ./targets/134/first_diff/object/addr | integer | 6437 |
| ./targets/134/first_diff/object/text | string | push   0x3126 |
| ./targets/134/first_diff/object/norm | string | push G |
| ./targets/134/note | string |  |
| ./targets/135 | object | 7 |
| ./targets/135/name | string | draw_box |
| ./targets/135/start | string | 175000 |
| ./targets/135/end | string | 175733 |
| ./targets/135/target_insns | integer | 200 |
| ./targets/135/object_insns | integer | 200 |
| ./targets/135/first_diff | object | 2 |
| ./targets/135/first_diff/target | object | 3 |
| ./targets/135/first_diff/target/addr | integer | 175183 |
| ./targets/135/first_diff/target/text | string | push   0x2ab7c |
| ./targets/135/first_diff/target/norm | string | push T |
| ./targets/135/first_diff/object | object | 3 |
| ./targets/135/first_diff/object/addr | integer | 187 |
| ./targets/135/first_diff/object/text | string | push   0x15ac |
| ./targets/135/first_diff/object/norm | string | push G |
| ./targets/135/note | string |  |
| ./targets/136 | object | 7 |
| ./targets/136/name | string | setupmain |
| ./targets/136/start | string | 178840 |
| ./targets/136/end | string | 180566 |
| ./targets/136/target_insns | integer | 466 |
| ./targets/136/object_insns | integer | 466 |
| ./targets/136/first_diff | object | 2 |
| ./targets/136/first_diff/target | object | 3 |
| ./targets/136/first_diff/target/addr | integer | 179912 |
| ./targets/136/first_diff/target/text | string | push   0x9 |
| ./targets/136/first_diff/target/norm | string | push 0x9 |
| ./targets/136/first_diff/object | object | 3 |
| ./targets/136/first_diff/object/addr | integer | 4892 |
| ./targets/136/first_diff/object/text | string | push   0x8 |
| ./targets/136/first_diff/object/norm | string | push 0x8 |
| ./targets/136/note | string |  |
| ./targets/137 | object | 7 |
| ./targets/137/name | string | GetLanguageString |
| ./targets/137/start | string | 182628 |
| ./targets/137/end | string | 182709 |
| ./targets/137/target_insns | integer | 28 |
| ./targets/137/object_insns | integer | 28 |
| ./targets/137/first_diff | object | 2 |
| ./targets/137/first_diff/target | object | 3 |
| ./targets/137/first_diff/target/addr | integer | 182655 |
| ./targets/137/first_diff/target/text | string | je     0x2c994 |
| ./targets/137/first_diff/target/norm | string | je T |
| ./targets/137/first_diff/object | object | 3 |
| ./targets/137/first_diff/object/addr | integer | 74727 |
| ./targets/137/first_diff/object/text | string | jne    123fc <_GetLanguageString__FiPc+0x30> |
| ./targets/137/first_diff/object/norm | string | jne T |
| ./targets/137/note | string |  |
| ./targets/138 | object | 7 |
| ./targets/138/name | string | mgetgraphpos |
| ./targets/138/start | string | 259080 |
| ./targets/138/end | string | 259509 |
| ./targets/138/target_insns | integer | 116 |
| ./targets/138/object_insns | integer | 96 |
| ./targets/138/first_diff | object | 2 |
| ./targets/138/first_diff/target | object | 3 |
| ./targets/138/first_diff/target/addr | integer | 259258 |
| ./targets/138/first_diff/target/text | string | cmp    DWORD PTR ds:0xbe240,0xf0 |
| ./targets/138/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/138/first_diff/object | object | 3 |
| ./targets/138/first_diff/object/addr | integer | 354 |
| ./targets/138/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x1e0 |
| ./targets/138/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x1e0 |
| ./targets/138/note | string |  |
| ./targets/139 | object | 7 |
| ./targets/139/name | string | msetgraphpos |
| ./targets/139/start | string | 261356 |
| ./targets/139/end | string | 261808 |
| ./targets/139/target_insns | integer | 122 |
| ./targets/139/object_insns | integer | 101 |
| ./targets/139/first_diff | object | 2 |
| ./targets/139/first_diff/target | object | 3 |
| ./targets/139/first_diff/target/addr | integer | 261594 |
| ./targets/139/first_diff/target/text | string | cmp    DWORD PTR ds:0xbe240,0xf0 |
| ./targets/139/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/139/first_diff/object | object | 3 |
| ./targets/139/first_diff/object/addr | integer | 2618 |
| ./targets/139/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x190 |
| ./targets/139/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x190 |
| ./targets/139/note | string |  |
| ./targets/140 | object | 7 |
| ./targets/140/name | string | __find_route |
| ./targets/140/start | string | 265892 |
| ./targets/140/end | string | 266257 |
| ./targets/140/target_insns | integer | 108 |
| ./targets/140/object_insns | integer | 99 |
| ./targets/140/first_diff | object | 2 |
| ./targets/140/first_diff/target | object | 3 |
| ./targets/140/first_diff/target/addr | integer | 265904 |
| ./targets/140/first_diff/target/text | string | movsx  edx,WORD PTR [eax] |
| ./targets/140/first_diff/target/norm | string | movsx edx,WORD PTR [eax] |
| ./targets/140/first_diff/object | object | 3 |
| ./targets/140/first_diff/object/addr | integer | 1896 |
| ./targets/140/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/140/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/140/note | string |  |
| ./targets/141 | object | 7 |
| ./targets/141/name | string | run_setup |
| ./targets/141/start | string | 603660 |
| ./targets/141/end | string | 603669 |
| ./targets/141/target_insns | integer | 5 |
| ./targets/141/object_insns | integer | 7 |
| ./targets/141/first_diff | object | 2 |
| ./targets/141/first_diff/target | object | 3 |
| ./targets/141/first_diff/target/addr | integer | 603668 |
| ./targets/141/first_diff/target/text | string | leave |
| ./targets/141/first_diff/target/norm | string | leave |
| ./targets/141/first_diff/object | object | 3 |
| ./targets/141/first_diff/object/addr | integer | 109688 |
| ./targets/141/first_diff/object/text | string | jmp    1ac80 <_run_setup__Fv+0x10> |
| ./targets/141/first_diff/object/norm | string | jmp T |
| ./targets/141/note | string |  |
| ./targets/142 | object | 4 |
| ./targets/142/name | string | __my_wbutt_body_24cc |
| ./targets/142/start | string | 9420 |
| ./targets/142/end | string | 9441 |
| ./targets/142/note | string | unmeasured: the object is missing () |
| ./targets/143 | object | 4 |
| ./targets/143/name | string | RestartGame |
| ./targets/143/start | string | 27596 |
| ./targets/143/end | string | 27702 |
| ./targets/143/note | string | unmeasured: the object is missing () |
| ./targets/144 | object | 4 |
| ./targets/144/name | string | RestoreGameDialog |
| ./targets/144/start | string | 28696 |
| ./targets/144/end | string | 28826 |
| ./targets/144/note | string | unmeasured: the object is missing () |
| ./targets/145 | object | 4 |
| ./targets/145/name | string | SaveGameDialog |
| ./targets/145/start | string | 28828 |
| ./targets/145/end | string | 28892 |
| ./targets/145/note | string | unmeasured: the object is missing () |
| ./targets/146 | object | 4 |
| ./targets/146/name | string | CallGlobalScript_body |
| ./targets/146/start | string | 30496 |
| ./targets/146/end | string | 30581 |
| ./targets/146/note | string | unmeasured: the object is missing () |
| ./targets/147 | object | 4 |
| ./targets/147/name | string | RemoveOverlay_body |
| ./targets/147/start | string | 31044 |
| ./targets/147/end | string | 31129 |
| ./targets/147/note | string | unmeasured: the object is missing () |
| ./targets/148 | object | 4 |
| ./targets/148/name | string | CaptureScreen_body_78a0 |
| ./targets/148/start | string | 31164 |
| ./targets/148/end | string | 31457 |
| ./targets/148/note | string | unmeasured: the object is missing () |
| ./targets/149 | object | 4 |
| ./targets/149/name | string | FadeIn_body |
| ./targets/149/start | string | 32396 |
| ./targets/149/end | string | 32453 |
| ./targets/149/note | string | unmeasured: the object is missing () |
| ./targets/150 | object | 4 |
| ./targets/150/name | string | new_room_body_7e64 |
| ./targets/150/start | string | 32684 |
| ./targets/150/end | string | 33188 |
| ./targets/150/note | string | unmeasured: the object is missing () |
| ./targets/151 | object | 4 |
| ./targets/151/name | string | RemoveWalkableArea_body |
| ./targets/151/start | string | 33192 |
| ./targets/151/end | string | 33373 |
| ./targets/151/note | string | unmeasured: the object is missing () |
| ./targets/152 | object | 4 |
| ./targets/152/name | string | SetAreaLightLevel |
| ./targets/152/start | string | 33536 |
| ./targets/152/end | string | 33629 |
| ./targets/152/note | string | unmeasured: the object is missing () |
| ./targets/153 | object | 4 |
| ./targets/153/name | string | new_room_body_8158 |
| ./targets/153/start | string | 33696 |
| ./targets/153/end | string | 39565 |
| ./targets/153/note | string | unmeasured: the object is missing () |
| ./targets/154 | object | 4 |
| ./targets/154/name | string | new_room_body_97f4 |
| ./targets/154/start | string | 39572 |
| ./targets/154/end | string | 39611 |
| ./targets/154/note | string | unmeasured: the object is missing () |
| ./targets/155 | object | 4 |
| ./targets/155/name | string | processallevents_body |
| ./targets/155/start | string | 41316 |
| ./targets/155/end | string | 42615 |
| ./targets/155/note | string | unmeasured: the object is missing () |
| ./targets/156 | object | 4 |
| ./targets/156/name | string | SetCursorMode_body |
| ./targets/156/start | string | 42756 |
| ./targets/156/end | string | 42963 |
| ./targets/156/note | string | unmeasured: the object is missing () |
| ./targets/157 | object | 4 |
| ./targets/157/name | string | SetMouseCursor |
| ./targets/157/start | string | 42964 |
| ./targets/157/end | string | 43115 |
| ./targets/157/note | string | unmeasured: the object is missing () |
| ./targets/158 | object | 4 |
| ./targets/158/name | string | SetDefaultCursor |
| ./targets/158/start | string | 43116 |
| ./targets/158/end | string | 43134 |
| ./targets/158/note | string | unmeasured: the object is missing () |
| ./targets/159 | object | 4 |
| ./targets/159/name | string | SetCursorMode |
| ./targets/159/start | string | 43284 |
| ./targets/159/end | string | 43399 |
| ./targets/159/note | string | unmeasured: the object is missing () |
| ./targets/160 | object | 4 |
| ./targets/160/name | string | EnableCursorMode |
| ./targets/160/start | string | 43576 |
| ./targets/160/end | string | 43918 |
| ./targets/160/note | string | unmeasured: the object is missing () |
| ./targets/161 | object | 4 |
| ./targets/161/name | string | DisableCursorMode |
| ./targets/161/start | string | 43920 |
| ./targets/161/end | string | 44284 |
| ./targets/161/note | string | unmeasured: the object is missing () |
| ./targets/162 | object | 4 |
| ./targets/162/name | string | RestartGame_body_fb30 |
| ./targets/162/start | string | 66044 |
| ./targets/162/end | string | 66635 |
| ./targets/162/note | string | unmeasured: the object is missing () |
| ./targets/163 | object | 4 |
| ./targets/163/name | string | PlaySpeech |
| ./targets/163/start | string | 74684 |
| ./targets/163/end | string | 74688 |
| ./targets/163/note | string | unmeasured: the object is missing () |
| ./targets/164 | object | 4 |
| ./targets/164/name | string | IsVoxAvailable |
| ./targets/164/start | string | 74804 |
| ./targets/164/end | string | 74829 |
| ./targets/164/note | string | unmeasured: the object is missing () |
| ./targets/165 | object | 4 |
| ./targets/165/name | string | GetObjectGraphic |
| ./targets/165/start | string | 84464 |
| ./targets/165/end | string | 84525 |
| ./targets/165/note | string | unmeasured: the object is missing () |
| ./targets/166 | object | 4 |
| ./targets/166/name | string | WaitKey |
| ./targets/166/start | string | 87244 |
| ./targets/166/end | string | 87301 |
| ./targets/166/note | string | unmeasured: the object is missing () |
| ./targets/167 | object | 4 |
| ./targets/167/name | string | PlayFlic |
| ./targets/167/start | string | 88024 |
| ./targets/167/end | string | 88589 |
| ./targets/167/note | string | unmeasured: the object is missing () |
| ./targets/168 | object | 4 |
| ./targets/168/name | string | PlaySound |
| ./targets/168/start | string | 88820 |
| ./targets/168/end | string | 89047 |
| ./targets/168/note | string | unmeasured: the object is missing () |
| ./targets/169 | object | 4 |
| ./targets/169/name | string | AddInventory |
| ./targets/169/start | string | 89088 |
| ./targets/169/end | string | 89249 |
| ./targets/169/note | string | unmeasured: the object is missing () |
| ./targets/170 | object | 4 |
| ./targets/170/name | string | MoveObject_body |
| ./targets/170/start | string | 95196 |
| ./targets/170/end | string | 95457 |
| ./targets/170/note | string | unmeasured: the object is missing () |
| ./targets/171 | object | 4 |
| ./targets/171/name | string | MoveCharacter_body |
| ./targets/171/start | string | 95528 |
| ./targets/171/end | string | 95882 |
| ./targets/171/note | string | unmeasured: the object is missing () |
| ./targets/172 | object | 4 |
| ./targets/172/name | string | SetMusicVolume_body |
| ./targets/172/start | string | 98592 |
| ./targets/172/end | string | 98786 |
| ./targets/172/note | string | unmeasured: the object is missing () |
| ./targets/173 | object | 4 |
| ./targets/173/name | string | PlayMusic |
| ./targets/173/start | string | 99284 |
| ./targets/173/end | string | 99999 |
| ./targets/173/note | string | unmeasured: the object is missing () |
| ./targets/174 | object | 4 |
| ./targets/174/name | string | SetRestartPoint |
| ./targets/174/start | string | 104508 |
| ./targets/174/end | string | 104530 |
| ./targets/174/note | string | unmeasured: the object is missing () |
| ./targets/175 | object | 4 |
| ./targets/175/name | string | Random |
| ./targets/175/start | string | 105756 |
| ./targets/175/end | string | 105789 |
| ./targets/175/note | string | unmeasured: the object is missing () |
| ./targets/176 | object | 4 |
| ./targets/176/name | string | Debug |
| ./targets/176/start | string | 111100 |
| ./targets/176/end | string | 111698 |
| ./targets/176/note | string | unmeasured: the object is missing () |
| ./targets/177 | object | 4 |
| ./targets/177/name | string | CDAudio |
| ./targets/177/start | string | 111732 |
| ./targets/177/end | string | 112153 |
| ./targets/177/note | string | unmeasured: the object is missing () |
| ./targets/178 | object | 4 |
| ./targets/178/name | string | SetTimer |
| ./targets/178/start | string | 112188 |
| ./targets/178/end | string | 112249 |
| ./targets/178/note | string | unmeasured: the object is missing () |
| ./targets/179 | object | 4 |
| ./targets/179/name | string | IsTimerExpired |
| ./targets/179/start | string | 112288 |
| ./targets/179/end | string | 112389 |
| ./targets/179/note | string | unmeasured: the object is missing () |
| ./targets/180 | object | 4 |
| ./targets/180/name | string | StrCat |
| ./targets/180/start | string | 112472 |
| ./targets/180/end | string | 112571 |
| ./targets/180/note | string | unmeasured: the object is missing () |
| ./targets/181 | object | 4 |
| ./targets/181/name | string | StrCopy |
| ./targets/181/start | string | 112572 |
| ./targets/181/end | string | 112627 |
| ./targets/181/note | string | unmeasured: the object is missing () |
| ./targets/182 | object | 4 |
| ./targets/182/name | string | strcpy |
| ./targets/182/start | string | 112572 |
| ./targets/182/end | string | 112627 |
| ./targets/182/note | string | unmeasured: the object is missing () |
| ./targets/183 | object | 4 |
| ./targets/183/name | string | RunDialog_body |
| ./targets/183/start | string | 116972 |
| ./targets/183/end | string | 118640 |
| ./targets/183/note | string | unmeasured: the object is missing () |
| ./targets/184 | object | 4 |
| ./targets/184/name | string | RestartGame_body_1cb60 |
| ./targets/184/start | string | 120684 |
| ./targets/184/end | string | 123761 |
| ./targets/184/note | string | unmeasured: the object is missing () |
| ./targets/185 | object | 4 |
| ./targets/185/name | string | invscreen_body |
| ./targets/185/start | string | 123800 |
| ./targets/185/end | string | 128733 |
| ./targets/185/note | string | unmeasured: the object is missing () |
| ./targets/186 | object | 4 |
| ./targets/186/name | string | InventoryScreen |
| ./targets/186/start | string | 128800 |
| ./targets/186/end | string | 128816 |
| ./targets/186/note | string | unmeasured: the object is missing () |
| ./targets/187 | object | 4 |
| ./targets/187/name | string | SetInvDimensions |
| ./targets/187/start | string | 128820 |
| ./targets/187/end | string | 128850 |
| ./targets/187/note | string | unmeasured: the object is missing () |
| ./targets/188 | object | 4 |
| ./targets/188/name | string | do_main_cycle_body |
| ./targets/188/start | string | 135552 |
| ./targets/188/end | string | 135917 |
| ./targets/188/note | string | unmeasured: the object is missing () |
| ./targets/189 | object | 4 |
| ./targets/189/name | string | GameStruct |
| ./targets/189/start | string | 150836 |
| ./targets/189/end | string | 150971 |
| ./targets/189/note | string | unmeasured: the object is missing () |
| ./targets/190 | object | 4 |
| ./targets/190/name | string | GameStruct |
| ./targets/190/start | string | 150972 |
| ./targets/190/end | string | 150996 |
| ./targets/190/note | string | unmeasured: the object is missing () |
| ./targets/191 | object | 4 |
| ./targets/191/name | string | GameSetup |
| ./targets/191/start | string | 151624 |
| ./targets/191/end | string | 151685 |
| ./targets/191/note | string | unmeasured: the object is missing () |
| ./targets/192 | object | 4 |
| ./targets/192/name | string | RoomStatus |
| ./targets/192/start | string | 151688 |
| ./targets/192/end | string | 151733 |
| ./targets/192/note | string | unmeasured: the object is missing () |
| ./targets/193 | object | 4 |
| ./targets/193/name | string | MouseCursor |
| ./targets/193/start | string | 154692 |
| ./targets/193/end | string | 154737 |
| ./targets/193/note | string | unmeasured: the object is missing () |
| ./targets/194 | object | 4 |
| ./targets/194/name | string | roomstruct |
| ./targets/194/start | string | 154740 |
| ./targets/194/end | string | 155231 |
| ./targets/194/note | string | unmeasured: the object is missing () |
| ./targets/195 | object | 4 |
| ./targets/195/name | string | InterfaceElement |
| ./targets/195/start | string | 155232 |
| ./targets/195/end | string | 155324 |
| ./targets/195/note | string | unmeasured: the object is missing () |
| ./targets/196 | object | 4 |
| ./targets/196/name | string | PolyPoints |
| ./targets/196/start | string | 155328 |
| ./targets/196/end | string | 155349 |
| ./targets/196/note | string | unmeasured: the object is missing () |
| ./targets/197 | object | 4 |
| ./targets/197/name | string | FullAnimation |
| ./targets/197/start | string | 155352 |
| ./targets/197/end | string | 155431 |
| ./targets/197/note | string | unmeasured: the object is missing () |
| ./targets/198 | object | 4 |
| ./targets/198/name | string | AnimationStruct |
| ./targets/198/start | string | 155432 |
| ./targets/198/end | string | 155465 |
| ./targets/198/note | string | unmeasured: the object is missing () |
| ./targets/199 | object | 4 |
| ./targets/199/name | string | sprstruc |
| ./targets/199/start | string | 155468 |
| ./targets/199/end | string | 155485 |
| ./targets/199/note | string | unmeasured: the object is missing () |
| ./targets/200 | object | 4 |
| ./targets/200/name | string | InputBox_body |
| ./targets/200/start | string | 165968 |
| ./targets/200/end | string | 166251 |
| ./targets/200/note | string | unmeasured: the object is missing () |
| ./targets/201 | object | 4 |
| ./targets/201/name | string | MyTextBox |
| ./targets/201/start | string | 168896 |
| ./targets/201/end | string | 169011 |
| ./targets/201/note | string | unmeasured: the object is missing () |
| ./targets/202 | object | 4 |
| ./targets/202/name | string | MyLabel |
| ./targets/202/start | string | 169012 |
| ./targets/202/end | string | 169107 |
| ./targets/202/note | string | unmeasured: the object is missing () |
| ./targets/203 | object | 4 |
| ./targets/203/name | string | MyListBox |
| ./targets/203/start | string | 169108 |
| ./targets/203/end | string | 169271 |
| ./targets/203/note | string | unmeasured: the object is missing () |
| ./targets/204 | object | 4 |
| ./targets/204/name | string | PushButton |
| ./targets/204/start | string | 169272 |
| ./targets/204/end | string | 169375 |
| ./targets/204/note | string | unmeasured: the object is missing () |
| ./targets/205 | object | 4 |
| ./targets/205/name | string | NewControl |
| ./targets/205/start | string | 169560 |
| ./targets/205/end | string | 169589 |
| ./targets/205/note | string | unmeasured: the object is missing () |
| ./targets/206 | object | 4 |
| ./targets/206/name | string | GetLanguageString_body_29818 |
| ./targets/206/start | string | 173968 |
| ./targets/206/end | string | 174479 |
| ./targets/206/note | string | unmeasured: the object is missing () |
| ./targets/207 | object | 4 |
| ./targets/207/name | string | GetLanguageString_body_2b840 |
| ./targets/207/start | string | 182200 |
| ./targets/207/end | string | 182432 |
| ./targets/207/note | string | unmeasured: the object is missing () |
| ./targets/208 | object | 4 |
| ./targets/208/name | string | poll_mp3_body_2bbe8 |
| ./targets/208/start | string | 183136 |
| ./targets/208/end | string | 183884 |
| ./targets/208/note | string | unmeasured: the object is missing () |
| ./targets/209 | object | 4 |
| ./targets/209/name | string | poll_mp3_body_2c4f4 |
| ./targets/209/start | string | 185452 |
| ./targets/209/end | string | 185589 |
| ./targets/209/note | string | unmeasured: the object is missing () |
| ./targets/210 | object | 4 |
| ./targets/210/name | string | GetLanguageString_body_2c580 |
| ./targets/210/start | string | 185592 |
| ./targets/210/end | string | 185596 |
| ./targets/210/note | string | unmeasured: the object is missing () |
| ./targets/211 | object | 4 |
| ./targets/211/name | string | CD_IOCTL |
| ./targets/211/start | string | 186848 |
| ./targets/211/end | string | 186881 |
| ./targets/211/note | string | unmeasured: the object is missing () |
| ./targets/212 | object | 4 |
| ./targets/212/name | string | CD_DEVINFO |
| ./targets/212/start | string | 186884 |
| ./targets/212/end | string | 186905 |
| ./targets/212/note | string | unmeasured: the object is missing () |
| ./targets/213 | object | 4 |
| ./targets/213/name | string | GetLanguageString_body_32a48 |
| ./targets/213/start | string | 211392 |
| ./targets/213/end | string | 211673 |
| ./targets/213/note | string | unmeasured: the object is missing () |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | GetLanguageString_body_32b64 |
| ./targets/214/start | string | 211676 |
| ./targets/214/end | string | 211700 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | lzwexpand_to_mem_body |
| ./targets/215/start | string | 235512 |
| ./targets/215/end | string | 235914 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | vga256_body_46abc |
| ./targets/216/start | string | 293476 |
| ./targets/216/end | string | 294421 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | vga256_body_47354 |
| ./targets/217/start | string | 295676 |
| ./targets/217/end | string | 296723 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | CaptureScreen_body_482b4 |
| ./targets/218/start | string | 299612 |
| ./targets/218/end | string | 299634 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | wfreesprites_body |
| ./targets/219/start | string | 299636 |
| ./targets/219/end | string | 299804 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | wputblock_body |
| ./targets/220/start | string | 308168 |
| ./targets/220/end | string | 309285 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | can_see_from_body |
| ./targets/221/start | string | 320872 |
| ./targets/221/end | string | 321660 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | UpdatePalette_body |
| ./targets/222/start | string | 325928 |
| ./targets/222/end | string | 326109 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | my_fade_out_body |
| ./targets/223/start | string | 326140 |
| ./targets/223/end | string | 326159 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | __my_wbutt_body_4f04c |
| ./targets/224/start | string | 327668 |
| ./targets/224/end | string | 327830 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | set_game_speed_body |
| ./targets/225/start | string | 330184 |
| ./targets/225/end | string | 330394 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | SetSoundVolume_body |
| ./targets/226/start | string | 349968 |
| ./targets/226/end | string | 350148 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | play_sound_body_54820 |
| ./targets/227/start | string | 350152 |
| ./targets/227/end | string | 350239 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | play_sound_body_5494c |
| ./targets/228/start | string | 350452 |
| ./targets/228/end | string | 350531 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | play_sound_body_5499c |
| ./targets/229/start | string | 350532 |
| ./targets/229/end | string | 350680 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | IsSoundPlaying_body |
| ./targets/230/start | string | 351284 |
| ./targets/230/end | string | 351325 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | SaveScreenShot_body |
| ./targets/231/start | string | 375936 |
| ./targets/231/end | string | 376037 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | stopmusic_body_5e024 |
| ./targets/232/start | string | 389068 |
| ./targets/232/end | string | 389162 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | stopmusic_body_5e0b8 |
| ./targets/233/start | string | 389216 |
| ./targets/233/end | string | 389228 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | stopmusic_body_88a34 |
| ./targets/234/start | string | 550988 |
| ./targets/234/end | string | 551438 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | SeekMODPattern_body |
| ./targets/235/start | string | 552480 |
| ./targets/235/end | string | 552539 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | stopmusic_body_89044 |
| ./targets/236/start | string | 552540 |
| ./targets/236/end | string | 552663 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | stopmusic_body_890c0 |
| ./targets/237/start | string | 552664 |
| ./targets/237/end | string | 552669 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | xfree |
| ./targets/238/start | string | 586824 |
| ./targets/238/end | string | 586841 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | _npxsetup |
| ./targets/239/start | string | 595648 |
| ./targets/239/end | string | 595989 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | setup_core_selector |
| ./targets/240/start | string | 596044 |
| ./targets/240/end | string | 596096 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | setup_screens |
| ./targets/241/start | string | 596100 |
| ./targets/241/end | string | 596213 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | setup_go32_info_block |
| ./targets/242/start | string | 596216 |
| ./targets/242/end | string | 596354 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | setup_environment |
| ./targets/243/start | string | 596356 |
| ./targets/243/end | string | 596694 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | __djgpp_hw_exception |
| ./targets/244/start | string | 597680 |
| ./targets/244/end | string | 597739 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | fread |
| ./targets/245/start | string | 598676 |
| ./targets/245/end | string | 598973 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | fclose |
| ./targets/246/start | string | 598976 |
| ./targets/246/end | string | 599147 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | feof |
| ./targets/247/start | string | 599148 |
| ./targets/247/end | string | 599161 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | fseek |
| ./targets/248/start | string | 599164 |
| ./targets/248/end | string | 599403 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | fwrite |
| ./targets/249/start | string | 599404 |
| ./targets/249/end | string | 599933 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | StrComp |
| ./targets/250/start | string | 599936 |
| ./targets/250/end | string | 599975 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | strcmp |
| ./targets/251/start | string | 599936 |
| ./targets/251/end | string | 599975 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | fileno |
| ./targets/252/start | string | 599976 |
| ./targets/252/end | string | 599995 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | malloc |
| ./targets/253/start | string | 600004 |
| ./targets/253/end | string | 600220 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | morecore |
| ./targets/254/start | string | 600224 |
| ./targets/254/end | string | 600325 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | free |
| ./targets/255/start | string | 600328 |
| ./targets/255/end | string | 600373 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | realloc |
| ./targets/256/start | string | 600376 |
| ./targets/256/end | string | 600566 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | StrLen |
| ./targets/257/start | string | 600568 |
| ./targets/257/end | string | 600601 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | strlen |
| ./targets/258/start | string | 600568 |
| ./targets/258/end | string | 600601 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | vsprintf |
| ./targets/259/start | string | 600604 |
| ./targets/259/end | string | 600658 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | fputstring_body |
| ./targets/260/start | string | 600660 |
| ./targets/260/end | string | 600786 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | fopen |
| ./targets/261/start | string | 600788 |
| ./targets/261/end | string | 601098 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | ftell |
| ./targets/262/start | string | 601100 |
| ./targets/262/end | string | 601194 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | fgetstring_body |
| ./targets/263/start | string | 601196 |
| ./targets/263/end | string | 601312 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | ferror |
| ./targets/264/start | string | 601316 |
| ./targets/264/end | string | 601331 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | putw |
| ./targets/265/start | string | 601332 |
| ./targets/265/end | string | 601385 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | memcpy |
| ./targets/266/start | string | 601396 |
| ./targets/266/end | string | 601421 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | getw |
| ./targets/267/start | string | 601424 |
| ./targets/267/end | string | 601484 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | memset |
| ./targets/268/start | string | 601488 |
| ./targets/268/end | string | 601548 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | sprintf |
| ./targets/269/start | string | 601552 |
| ./targets/269/end | string | 601605 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | GetSaveSlotDescription_body |
| ./targets/270/start | string | 601608 |
| ./targets/270/end | string | 601644 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | printf |
| ./targets/271/start | string | 601648 |
| ./targets/271/end | string | 601687 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | exit |
| ./targets/272/start | string | 601688 |
| ./targets/272/end | string | 601786 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | INIreadint_body |
| ./targets/273/start | string | 601840 |
| ./targets/273/end | string | 601856 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | fprintf |
| ./targets/274/start | string | 601860 |
| ./targets/274/end | string | 601989 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | puttext |
| ./targets/275/start | string | 601992 |
| ./targets/275/end | string | 602106 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | gettext |
| ./targets/276/start | string | 602108 |
| ./targets/276/end | string | 602222 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | gotoxy |
| ./targets/277/start | string | 602224 |
| ./targets/277/end | string | 602284 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | wherex |
| ./targets/278/start | string | 602288 |
| ./targets/278/end | string | 602325 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | textcolor |
| ./targets/279/start | string | 602552 |
| ./targets/279/end | string | 602584 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | textbackground |
| ./targets/280/start | string | 602588 |
| ./targets/280/end | string | 602623 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | _setcursortype |
| ./targets/281/start | string | 602704 |
| ./targets/281/end | string | 602752 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | setcursor |
| ./targets/282/start | string | 602756 |
| ./targets/282/end | string | 602785 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | fillrow |
| ./targets/283/start | string | 602932 |
| ./targets/283/end | string | 603033 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | clrscr |
| ./targets/284/start | string | 603036 |
| ./targets/284/end | string | 603220 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | putch |
| ./targets/285/start | string | 603224 |
| ./targets/285/end | string | 603499 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | getche |
| ./targets/286/start | string | 603500 |
| ./targets/286/end | string | 603534 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | getch |
| ./targets/287/start | string | 603536 |
| ./targets/287/end | string | 603590 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | ungetch |
| ./targets/288/start | string | 603592 |
| ./targets/288/end | string | 603630 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | _conio_kbhit |
| ./targets/289/start | string | 603632 |
| ./targets/289/end | string | 603658 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | delline |
| ./targets/290/start | string | 603860 |
| ./targets/290/end | string | 604047 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | cputs |
| ./targets/291/start | string | 604144 |
| ./targets/291/end | string | 604601 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | cprintf |
| ./targets/292/start | string | 604604 |
| ./targets/292/end | string | 604653 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | _gettextinfo |
| ./targets/293/start | string | 604932 |
| ./targets/293/end | string | 605034 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | gettextinfo |
| ./targets/294/start | string | 605036 |
| ./targets/294/end | string | 605077 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | getvideomode |
| ./targets/295/start | string | 605080 |
| ./targets/295/end | string | 605117 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | bell |
| ./targets/296/start | string | 605120 |
| ./targets/296/end | string | 605146 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | get_screenattrib |
| ./targets/297/start | string | 605148 |
| ./targets/297/end | string | 605180 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | set_scan_lines_and_font |
| ./targets/298/start | string | 605372 |
| ./targets/298/end | string | 605464 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | maybe_create_8x10_font |
| ./targets/299/start | string | 605468 |
| ./targets/299/end | string | 605677 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | load_8x10_font |
| ./targets/300/start | string | 605680 |
| ./targets/300/end | string | 605749 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | set_scan_lines_and_8x10_font |
| ./targets/301/start | string | 605752 |
| ./targets/301/end | string | 605827 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | gppconio_init |
| ./targets/302/start | string | 606252 |
| ./targets/302/end | string | 606383 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | rand |
| ./targets/303/start | string | 606400 |
| ./targets/303/end | string | 606515 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | srand |
| ./targets/304/start | string | 606516 |
| ./targets/304/end | string | 606537 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | strcat |
| ./targets/305/start | string | 606540 |
| ./targets/305/end | string | 606584 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | calloc |
| ./targets/306/start | string | 606604 |
| ./targets/306/end | string | 606648 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | strncpy |
| ./targets/307/start | string | 606652 |
| ./targets/307/end | string | 606711 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | strncmp |
| ./targets/308/start | string | 606712 |
| ./targets/308/end | string | 606771 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | gettime |
| ./targets/309/start | string | 606772 |
| ./targets/309/end | string | 606824 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | strstr |
| ./targets/310/start | string | 606880 |
| ./targets/310/end | string | 606971 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | strnicmp |
| ./targets/311/start | string | 606972 |
| ./targets/311/end | string | 607058 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | delay |
| ./targets/312/start | string | 607060 |
| ./targets/312/end | string | 607146 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | time |
| ./targets/313/start | string | 607148 |
| ./targets/313/end | string | 607196 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | _dos_getdiskfree |
| ./targets/314/start | string | 607200 |
| ./targets/314/end | string | 607314 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | atexit |
| ./targets/315/start | string | 607316 |
| ./targets/315/end | string | 607369 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | _go32_dpmi_lock_data |
| ./targets/316/start | string | 607372 |
| ./targets/316/end | string | 607459 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | _go32_dpmi_lock_code |
| ./targets/317/start | string | 607460 |
| ./targets/317/end | string | 607547 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/318/start | string | 607548 |
| ./targets/318/end | string | 608044 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/319/start | string | 608068 |
| ./targets/319/end | string | 608488 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | fgets |
| ./targets/320/start | string | 608556 |
| ./targets/320/end | string | 608772 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | sscanf |
| ./targets/321/start | string | 608776 |
| ./targets/321/end | string | 608842 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | getenv |
| ./targets/322/start | string | 608844 |
| ./targets/322/end | string | 608934 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | __dpmi_int |
| ./targets/323/start | string | 608936 |
| ./targets/323/end | string | 609062 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | strchr |
| ./targets/324/start | string | 609080 |
| ./targets/324/end | string | 609121 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | _get_volume_info |
| ./targets/325/start | string | 609124 |
| ./targets/325/end | string | 609551 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | _use_lfn |
| ./targets/326/start | string | 609556 |
| ./targets/326/end | string | 609830 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | strncat |
| ./targets/327/start | string | 609832 |
| ./targets/327/end | string | 609892 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | __get_current_directory |
| ./targets/328/start | string | 609896 |
| ./targets/328/end | string | 610085 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | _fixpath |
| ./targets/329/start | string | 610088 |
| ./targets/329/end | string | 610807 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | memmove |
| ./targets/330/start | string | 610808 |
| ./targets/330/end | string | 610845 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | try |
| ./targets/331/start | string | 610872 |
| ./targets/331/end | string | 611004 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | tmpnam |
| ./targets/332/start | string | 611024 |
| ./targets/332/end | string | 611257 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | getw_body |
| ./targets/333/start | string | 611276 |
| ./targets/333/end | string | 611392 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | pow |
| ./targets/334/start | string | 611478 |
| ./targets/334/end | string | 611577 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | sin |
| ./targets/335/start | string | 611612 |
| ./targets/335/end | string | 611631 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | _get_dos_version |
| ./targets/336/start | string | 611812 |
| ./targets/336/end | string | 612076 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | itox |
| ./targets/337/start | string | 612080 |
| ./targets/337/end | string | 612154 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | show_call_frame |
| ./targets/338/start | string | 612364 |
| ./targets/338/end | string | 612514 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | dump_selector |
| ./targets/339/start | string | 612800 |
| ./targets/339/end | string | 612966 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | do_faulting_finish_message |
| ./targets/340/start | string | 613140 |
| ./targets/340/end | string | 613930 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | signal |
| ./targets/341/start | string | 613936 |
| ./targets/341/end | string | 613995 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | raise |
| ./targets/342/start | string | 614132 |
| ./targets/342/end | string | 614343 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | __djgpp_exception_toggle |
| ./targets/343/start | string | 614500 |
| ./targets/343/end | string | 614765 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | __djgpp_exception_setup |
| ./targets/344/start | string | 614768 |
| ./targets/344/end | string | 615065 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | __djgpp_set_ctrl_c |
| ./targets/345/start | string | 615068 |
| ./targets/345/end | string | 615115 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | _exit |
| ./targets/346/start | string | 615116 |
| ./targets/346/end | string | 615155 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | _write |
| ./targets/347/start | string | 615160 |
| ./targets/347/end | string | 615393 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | fmod |
| ./targets/348/start | string | 615396 |
| ./targets/348/end | string | 615426 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | strtol |
| ./targets/349/start | string | 615428 |
| ./targets/349/end | string | 615809 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | strpbrk |
| ./targets/350/start | string | 615812 |
| ./targets/350/end | string | 615877 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/351/start | string | 615896 |
| ./targets/351/end | string | 616223 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/352/start | string | 616244 |
| ./targets/352/end | string | 616575 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/353/start | string | 616596 |
| ./targets/353/end | string | 616646 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/354/start | string | 616648 |
| ./targets/354/end | string | 616691 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/355/start | string | 616692 |
| ./targets/355/end | string | 616735 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | __dpmi_allocate_dos_memory |
| ./targets/356/start | string | 616736 |
| ./targets/356/end | string | 616792 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | __dpmi_physical_address_mapping |
| ./targets/357/start | string | 616796 |
| ./targets/357/end | string | 616861 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | __dpmi_lock_linear_region |
| ./targets/358/start | string | 616864 |
| ./targets/358/end | string | 616918 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | __dpmi_free_physical_address_mapping |
| ./targets/359/start | string | 616920 |
| ./targets/359/end | string | 616962 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/360/start | string | 616964 |
| ./targets/360/end | string | 616997 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | __dpmi_set_segment_base_address |
| ./targets/361/start | string | 617000 |
| ./targets/361/end | string | 617042 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | __dpmi_set_segment_limit |
| ./targets/362/start | string | 617044 |
| ./targets/362/end | string | 617086 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | __dpmi_free_ldt_descriptor |
| ./targets/363/start | string | 617088 |
| ./targets/363/end | string | 617122 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | __dpmi_get_segment_base_address |
| ./targets/364/start | string | 617124 |
| ./targets/364/end | string | 617167 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | __dpmi_unlock_linear_region |
| ./targets/365/start | string | 617168 |
| ./targets/365/end | string | 617222 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | __djgpp_nearptr_enable |
| ./targets/366/start | string | 617224 |
| ./targets/366/end | string | 617318 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | __djgpp_nearptr_disable |
| ./targets/367/start | string | 617320 |
| ./targets/367/end | string | 617400 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | strtok |
| ./targets/368/start | string | 617404 |
| ./targets/368/end | string | 617535 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | __dpmi_free_dos_memory |
| ./targets/369/start | string | 617536 |
| ./targets/369/end | string | 617568 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | _shell_command |
| ./targets/370/start | string | 617660 |
| ./targets/370/end | string | 618340 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | plainsystem |
| ./targets/371/start | string | 618372 |
| ./targets/371/end | string | 619031 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | check_for |
| ./targets/372/start | string | 619032 |
| ./targets/372/end | string | 619096 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | system1 |
| ./targets/373/start | string | 619204 |
| ./targets/373/end | string | 619636 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | __unquote |
| ./targets/374/start | string | 619640 |
| ./targets/374/end | string | 619760 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | get_sym |
| ./targets/375/start | string | 619768 |
| ./targets/375/end | string | 620111 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | remove |
| ./targets/376/start | string | 622336 |
| ./targets/376/end | string | 622520 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | init_stack |
| ./targets/377/start | string | 622524 |
| ./targets/377/end | string | 622683 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | push_dir |
| ./targets/378/start | string | 622684 |
| ./targets/378/end | string | 622924 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | pop_dir |
| ./targets/379/start | string | 622928 |
| ./targets/379/end | string | 622969 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | is_parent |
| ./targets/380/start | string | 622972 |
| ./targets/380/end | string | 623060 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | _dos_setfileattr |
| ./targets/381/start | string | 624276 |
| ./targets/381/end | string | 624374 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/382/start | string | 624376 |
| ./targets/382/end | string | 624433 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/383/start | string | 624436 |
| ./targets/383/end | string | 624491 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | __dpmi_get_free_memory_information |
| ./targets/384/start | string | 624492 |
| ./targets/384/end | string | 624526 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | fflush |
| ./targets/385/start | string | 624532 |
| ./targets/385/end | string | 624659 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | gethostname |
| ./targets/386/start | string | 624680 |
| ./targets/386/end | string | 624849 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | log10 |
| ./targets/387/start | string | 624852 |
| ./targets/387/end | string | 624860 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | random |
| ./targets/388/start | string | 625672 |
| ./targets/388/end | string | 625808 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/389/start | string | 625812 |
| ./targets/389/end | string | 625850 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | _detect_80387 |
| ./targets/390/start | string | 625852 |
| ./targets/390/end | string | 625926 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | _control87 |
| ./targets/391/start | string | 625928 |
| ./targets/391/end | string | 625965 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | _dxe_load |
| ./targets/392/start | string | 625968 |
| ./targets/392/end | string | 626160 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | longjmp |
| ./targets/393/start | string | 626164 |
| ./targets/393/end | string | 626276 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | __dpmi_get_version |
| ./targets/394/start | string | 626280 |
| ./targets/394/end | string | 626334 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | __movedata |
| ./targets/395/start | string | 626336 |
| ./targets/395/end | string | 626376 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | __putenv |
| ./targets/396/start | string | 626380 |
| ./targets/396/end | string | 626991 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | c1xmalloc |
| ./targets/397/start | string | 627024 |
| ./targets/397/end | string | 627065 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | far_strlen |
| ./targets/398/start | string | 627068 |
| ./targets/398/end | string | 627097 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | atohex |
| ./targets/399/start | string | 627100 |
| ./targets/399/end | string | 627148 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | new_arg |
| ./targets/400/start | string | 627152 |
| ./targets/400/end | string | 627181 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | delete_arg |
| ./targets/401/start | string | 627184 |
| ./targets/401/end | string | 627284 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./targets/402 | object | 4 |
| ./targets/402/name | string | new_arglist |
| ./targets/402/start | string | 627288 |
| ./targets/402/end | string | 627340 |
| ./targets/402/note | string | unmeasured: the object is missing () |
| ./targets/403 | object | 4 |
| ./targets/403/name | string | delete_arglist |
| ./targets/403/start | string | 627344 |
| ./targets/403/end | string | 627399 |
| ./targets/403/note | string | unmeasured: the object is missing () |
| ./targets/404 | object | 4 |
| ./targets/404/name | string | parse_arg |
| ./targets/404/start | string | 627412 |
| ./targets/404/end | string | 627618 |
| ./targets/404/note | string | unmeasured: the object is missing () |
| ./targets/405 | object | 4 |
| ./targets/405/name | string | parse_bytes |
| ./targets/405/start | string | 627620 |
| ./targets/405/end | string | 627808 |
| ./targets/405/note | string | unmeasured: the object is missing () |
| ./targets/406 | object | 4 |
| ./targets/406/name | string | count_args |
| ./targets/406/start | string | 627812 |
| ./targets/406/end | string | 627899 |
| ./targets/406/note | string | unmeasured: the object is missing () |
| ./targets/407 | object | 4 |
| ./targets/407/name | string | fill_args |
| ./targets/407/start | string | 627900 |
| ./targets/407/end | string | 628063 |
| ./targets/407/note | string | unmeasured: the object is missing () |
| ./targets/408 | object | 4 |
| ./targets/408/name | string | expand_response_files |
| ./targets/408/start | string | 628064 |
| ./targets/408/end | string | 628246 |
| ./targets/408/note | string | unmeasured: the object is missing () |
| ./targets/409 | object | 4 |
| ./targets/409/name | string | expand_wildcards |
| ./targets/409/start | string | 628248 |
| ./targets/409/end | string | 628326 |
| ./targets/409/note | string | unmeasured: the object is missing () |
| ./targets/410 | object | 4 |
| ./targets/410/name | string | __crt0_setup_arguments |
| ./targets/410/start | string | 628328 |
| ./targets/410/end | string | 629560 |
| ./targets/410/note | string | unmeasured: the object is missing () |
| ./targets/411 | object | 4 |
| ./targets/411/name | string | __main |
| ./targets/411/start | string | 630976 |
| ./targets/411/end | string | 631040 |
| ./targets/411/note | string | unmeasured: the object is missing () |
| ./targets/412 | object | 4 |
| ./targets/412/name | string | cd_sendrequest_body |
| ./targets/412/start | string | 631044 |
| ./targets/412/end | string | 631075 |
| ./targets/412/note | string | unmeasured: the object is missing () |
| ./targets/413 | object | 4 |
| ./targets/413/name | string | cd_getdriveletters_body |
| ./targets/413/start | string | 631076 |
| ./targets/413/end | string | 631107 |
| ./targets/413/note | string | unmeasured: the object is missing () |
| ./targets/414 | object | 4 |
| ./targets/414/name | string | __file_handle_set |
| ./targets/414/start | string | 631300 |
| ./targets/414/end | string | 631484 |
| ./targets/414/note | string | unmeasured: the object is missing () |
| ./targets/415 | object | 4 |
| ./targets/415/name | string | _filbuf |
| ./targets/415/start | string | 631492 |
| ./targets/415/end | string | 631868 |
| ./targets/415/note | string | unmeasured: the object is missing () |
| ./targets/416 | object | 4 |
| ./targets/416/name | string | __lseek |
| ./targets/416/start | string | 631888 |
| ./targets/416/end | string | 631985 |
| ./targets/416/note | string | unmeasured: the object is missing () |
| ./targets/417 | object | 4 |
| ./targets/417/name | string | _flsbuf |
| ./targets/417/start | string | 631988 |
| ./targets/417/end | string | 632290 |
| ./targets/417/note | string | unmeasured: the object is missing () |
| ./targets/418 | object | 4 |
| ./targets/418/name | string | roundl |
| ./targets/418/start | string | 637760 |
| ./targets/418/end | string | 638069 |
| ./targets/418/note | string | unmeasured: the object is missing () |
| ./targets/419 | object | 4 |
| ./targets/419/name | string | exponentl |
| ./targets/419/start | string | 638072 |
| ./targets/419/end | string | 638276 |
| ./targets/419/note | string | unmeasured: the object is missing () |
| ./targets/420 | object | 4 |
| ./targets/420/name | string | isspeciall |
| ./targets/420/start | string | 638288 |
| ./targets/420/end | string | 638373 |
| ./targets/420/note | string | unmeasured: the object is missing () |
| ./targets/421 | object | 4 |
| ./targets/421/name | string | __alloc_file |
| ./targets/421/start | string | 638380 |
| ./targets/421/end | string | 638540 |
| ./targets/421/note | string | unmeasured: the object is missing () |
| ./targets/422 | object | 4 |
| ./targets/422/name | string | __open |
| ./targets/422/start | string | 638544 |
| ./targets/422/end | string | 638757 |
| ./targets/422/note | string | unmeasured: the object is missing () |
| ./targets/423 | object | 4 |
| ./targets/423/name | string | putw_body |
| ./targets/423/start | string | 638760 |
| ./targets/423/end | string | 638886 |
| ./targets/423/note | string | unmeasured: the object is missing () |
| ./targets/424 | object | 4 |
| ./targets/424/name | string | __dj_movedata |
| ./targets/424/start | string | 638888 |
| ./targets/424/end | string | 638927 |
| ./targets/424/note | string | unmeasured: the object is missing () |
| ./targets/425 | object | 4 |
| ./targets/425/name | string | __setmode |
| ./targets/425/start | string | 638984 |
| ./targets/425/end | string | 639211 |
| ./targets/425/note | string | unmeasured: the object is missing () |
| ./targets/426 | object | 4 |
| ./targets/426/name | string | __stricmp |
| ./targets/426/start | string | 639212 |
| ./targets/426/end | string | 639290 |
| ./targets/426/note | string | unmeasured: the object is missing () |
| ./targets/427 | object | 4 |
| ./targets/427/name | string | ScreenSetCursor |
| ./targets/427/start | string | 639292 |
| ./targets/427/end | string | 639330 |
| ./targets/427/note | string | unmeasured: the object is missing () |
| ./targets/428 | object | 4 |
| ./targets/428/name | string | ScreenGetCursor |
| ./targets/428/start | string | 639332 |
| ./targets/428/end | string | 639383 |
| ./targets/428/note | string | unmeasured: the object is missing () |
| ./targets/429 | object | 4 |
| ./targets/429/name | string | ScreenPutChar |
| ./targets/429/start | string | 639384 |
| ./targets/429/end | string | 639485 |
| ./targets/429/note | string | unmeasured: the object is missing () |
| ./targets/430 | object | 4 |
| ./targets/430/name | string | kbhit |
| ./targets/430/start | string | 639488 |
| ./targets/430/end | string | 639567 |
| ./targets/430/note | string | unmeasured: the object is missing () |
| ./targets/431 | object | 4 |
| ./targets/431/name | string | _doscan |
| ./targets/431/start | string | 639568 |
| ./targets/431/end | string | 639596 |
| ./targets/431/note | string | unmeasured: the object is missing () |
| ./targets/432 | object | 4 |
| ./targets/432/name | string | _instr |
| ./targets/432/start | string | 641416 |
| ./targets/432/end | string | 641677 |
| ./targets/432/note | string | unmeasured: the object is missing () |
| ./targets/433 | object | 4 |
| ./targets/433/name | string | _getccl |
| ./targets/433/start | string | 641680 |
| ./targets/433/end | string | 641884 |
| ./targets/433/note | string | unmeasured: the object is missing () |
| ./targets/434 | object | 4 |
| ./targets/434/name | string | ScreenCols |
| ./targets/434/start | string | 641888 |
| ./targets/434/end | string | 641915 |
| ./targets/434/note | string | unmeasured: the object is missing () |
| ./targets/435 | object | 4 |
| ./targets/435/name | string | ScreenRows |
| ./targets/435/start | string | 641916 |
| ./targets/435/end | string | 641943 |
| ./targets/435/note | string | unmeasured: the object is missing () |
| ./targets/436 | object | 4 |
| ./targets/436/name | string | ScreenMode |
| ./targets/436/start | string | 641944 |
| ./targets/436/end | string | 641970 |
| ./targets/436/note | string | unmeasured: the object is missing () |
| ./targets/437 | object | 4 |
| ./targets/437/name | string | __findfirst |
| ./targets/437/start | string | 641980 |
| ./targets/437/end | string | 642481 |
| ./targets/437/note | string | unmeasured: the object is missing () |
| ./targets/438 | object | 4 |
| ./targets/438/name | string | __findnext |
| ./targets/438/start | string | 642484 |
| ./targets/438/end | string | 642921 |
| ./targets/438/note | string | unmeasured: the object is missing () |
| ./targets/439 | object | 4 |
| ./targets/439/name | string | __gettimeofday |
| ./targets/439/start | string | 642924 |
| ./targets/439/end | string | 643139 |
| ./targets/439/note | string | unmeasured: the object is missing () |
| ./targets/440 | object | 4 |
| ./targets/440/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/440/start | string | 643140 |
| ./targets/440/end | string | 643184 |
| ./targets/440/note | string | unmeasured: the object is missing () |
| ./targets/441 | object | 4 |
| ./targets/441/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/441/start | string | 643188 |
| ./targets/441/end | string | 643232 |
| ./targets/441/note | string | unmeasured: the object is missing () |
| ./targets/442 | object | 4 |
| ./targets/442/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/442/start | string | 643236 |
| ./targets/442/end | string | 643279 |
| ./targets/442/note | string | unmeasured: the object is missing () |
| ./targets/443 | object | 4 |
| ./targets/443/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/443/start | string | 643280 |
| ./targets/443/end | string | 643323 |
| ./targets/443/note | string | unmeasured: the object is missing () |
| ./targets/444 | object | 4 |
| ./targets/444/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/444/start | string | 643324 |
| ./targets/444/end | string | 643388 |
| ./targets/444/note | string | unmeasured: the object is missing () |
| ./targets/445 | object | 4 |
| ./targets/445/name | string | __dpmi_free_real_mode_callback |
| ./targets/445/start | string | 643392 |
| ./targets/445/end | string | 643431 |
| ./targets/445/note | string | unmeasured: the object is missing () |
| ./targets/446 | object | 4 |
| ./targets/446/name | string | __dpmi_get_segment_limit |
| ./targets/446/start | string | 643432 |
| ./targets/446/end | string | 643449 |
| ./targets/446/note | string | unmeasured: the object is missing () |
| ./targets/447 | object | 4 |
| ./targets/447/name | string | _dos_getdrive |
| ./targets/447/start | string | 643452 |
| ./targets/447/end | string | 643488 |
| ./targets/447/note | string | unmeasured: the object is missing () |
| ./targets/448 | object | 4 |
| ./targets/448/name | string | _preserve_fncase |
| ./targets/448/start | string | 643500 |
| ./targets/448/end | string | 643552 |
| ./targets/448/note | string | unmeasured: the object is missing () |
| ./targets/449 | object | 4 |
| ./targets/449/name | string | msdos_toupper_fname |
| ./targets/449/start | string | 643556 |
| ./targets/449/end | string | 643587 |
| ./targets/449/note | string | unmeasured: the object is missing () |
| ./targets/450 | object | 4 |
| ./targets/450/name | string | _lfn_gen_short_fname |
| ./targets/450/start | string | 643588 |
| ./targets/450/end | string | 643891 |
| ./targets/450/note | string | unmeasured: the object is missing () |
| ./targets/451 | object | 4 |
| ./targets/451/name | string | __access |
| ./targets/451/start | string | 643892 |
| ./targets/451/end | string | 644099 |
| ./targets/451/note | string | unmeasured: the object is missing () |
| ./targets/452 | object | 4 |
| ./targets/452/name | string | __read |
| ./targets/452/start | string | 644100 |
| ./targets/452/end | string | 644265 |
| ./targets/452/note | string | unmeasured: the object is missing () |
| ./targets/453 | object | 4 |
| ./targets/453/name | string | __write |
| ./targets/453/start | string | 644268 |
| ./targets/453/end | string | 644600 |
| ./targets/453/note | string | unmeasured: the object is missing () |
| ./targets/454 | object | 4 |
| ./targets/454/name | string | __FSEXT_set_function |
| ./targets/454/start | string | 644752 |
| ./targets/454/end | string | 644901 |
| ./targets/454/note | string | unmeasured: the object is missing () |
| ./targets/455 | object | 4 |
| ./targets/455/name | string | __FSEXT_get_function |
| ./targets/455/start | string | 644904 |
| ./targets/455/end | string | 644973 |
| ./targets/455/note | string | unmeasured: the object is missing () |
| ./targets/456 | object | 4 |
| ./targets/456/name | string | __doserr_to_errno |
| ./targets/456/start | string | 644976 |
| ./targets/456/end | string | 645006 |
| ./targets/456/note | string | unmeasured: the object is missing () |
| ./targets/457 | object | 4 |
| ./targets/457/name | string | strtod |
| ./targets/457/start | string | 645032 |
| ./targets/457/end | string | 645419 |
| ./targets/457/note | string | unmeasured: the object is missing () |
| ./targets/458 | object | 4 |
| ./targets/458/name | string | talloc |
| ./targets/458/start | string | 645420 |
| ./targets/458/end | string | 645440 |
| ./targets/458/note | string | unmeasured: the object is missing () |
| ./targets/459 | object | 4 |
| ./targets/459/name | string | check_talloc |
| ./targets/459/start | string | 645444 |
| ./targets/459/end | string | 645483 |
| ./targets/459/note | string | unmeasured: the object is missing () |
| ./targets/460 | object | 4 |
| ./targets/460/name | string | direct_exec_tail |
| ./targets/460/start | string | 645484 |
| ./targets/460/end | string | 647054 |
| ./targets/460/note | string | unmeasured: the object is missing () |
| ./targets/461 | object | 4 |
| ./targets/461/name | string | _dos_exec |
| ./targets/461/start | string | 647056 |
| ./targets/461/end | string | 647114 |
| ./targets/461/note | string | unmeasured: the object is missing () |
| ./targets/462 | object | 4 |
| ./targets/462/name | string | list_member |
| ./targets/462/start | string | 647188 |
| ./targets/462/end | string | 647280 |
| ./targets/462/note | string | unmeasured: the object is missing () |
| ./targets/463 | object | 4 |
| ./targets/463/name | string | direct_exec |
| ./targets/463/start | string | 647328 |
| ./targets/463/end | string | 647767 |
| ./targets/463/note | string | unmeasured: the object is missing () |
| ./targets/464 | object | 4 |
| ./targets/464/name | string | go32_exec |
| ./targets/464/start | string | 647824 |
| ./targets/464/end | string | 649573 |
| ./targets/464/note | string | unmeasured: the object is missing () |
| ./targets/465 | object | 4 |
| ./targets/465/name | string | __dosexec_command_exec |
| ./targets/465/start | string | 649616 |
| ./targets/465/end | string | 650349 |
| ./targets/465/note | string | unmeasured: the object is missing () |
| ./targets/466 | object | 4 |
| ./targets/466/name | string | script_exec |
| ./targets/466/start | string | 650368 |
| ./targets/466/end | string | 651064 |
| ./targets/466/note | string | unmeasured: the object is missing () |
| ./targets/467 | object | 4 |
| ./targets/467/name | string | __dosexec_find_on_path |
| ./targets/467/start | string | 651112 |
| ./targets/467/end | string | 651720 |
| ./targets/467/note | string | unmeasured: the object is missing () |
| ./targets/468 | object | 4 |
| ./targets/468/name | string | __spawnve |
| ./targets/468/start | string | 651724 |
| ./targets/468/end | string | 652176 |
| ./targets/468/note | string | unmeasured: the object is missing () |
| ./targets/469 | object | 4 |
| ./targets/469/name | string | fputs |
| ./targets/469/start | string | 652180 |
| ./targets/469/end | string | 652459 |
| ./targets/469/note | string | unmeasured: the object is missing () |
| ./targets/470 | object | 4 |
| ./targets/470/name | string | strerror |
| ./targets/470/start | string | 652476 |
| ./targets/470/end | string | 652666 |
| ./targets/470/note | string | unmeasured: the object is missing () |
| ./targets/471 | object | 4 |
| ./targets/471/name | string | __fsync |
| ./targets/471/start | string | 652668 |
| ./targets/471/end | string | 652764 |
| ./targets/471/note | string | unmeasured: the object is missing () |
| ./targets/472 | object | 4 |
| ./targets/472/name | string | __chdir |
| ./targets/472/start | string | 652768 |
| ./targets/472/end | string | 652976 |
| ./targets/472/note | string | unmeasured: the object is missing () |
| ./targets/473 | object | 4 |
| ./targets/473/name | string | __getcwd |
| ./targets/473/start | string | 652980 |
| ./targets/473/end | string | 653506 |
| ./targets/473/note | string | unmeasured: the object is missing () |
| ./targets/474 | object | 4 |
| ./targets/474/name | string | __dup |
| ./targets/474/start | string | 653508 |
| ./targets/474/end | string | 653596 |
| ./targets/474/note | string | unmeasured: the object is missing () |
| ./targets/475 | object | 4 |
| ./targets/475/name | string | __dup2 |
| ./targets/475/start | string | 653600 |
| ./targets/475/end | string | 653722 |
| ./targets/475/note | string | unmeasured: the object is missing () |
| ./targets/476 | object | 4 |
| ./targets/476/name | string | __isatty |
| ./targets/476/start | string | 653724 |
| ./targets/476/end | string | 653778 |
| ./targets/476/note | string | unmeasured: the object is missing () |
| ./targets/477 | object | 4 |
| ./targets/477/name | string | _chmod |
| ./targets/477/start | string | 653780 |
| ./targets/477/end | string | 653917 |
| ./targets/477/note | string | unmeasured: the object is missing () |
| ./targets/478 | object | 4 |
| ./targets/478/name | string | __mkdir |
| ./targets/478/start | string | 653920 |
| ./targets/478/end | string | 654068 |
| ./targets/478/note | string | unmeasured: the object is missing () |
| ./targets/479 | object | 4 |
| ./targets/479/name | string | _rename |
| ./targets/479/start | string | 654092 |
| ./targets/479/end | string | 654784 |
| ./targets/479/note | string | unmeasured: the object is missing () |
| ./targets/480 | object | 4 |
| ./targets/480/name | string | __getdisk |
| ./targets/480/start | string | 654788 |
| ./targets/480/end | string | 654814 |
| ./targets/480/note | string | unmeasured: the object is missing () |
| ./targets/481 | object | 4 |
| ./targets/481/name | string | _truename |
| ./targets/481/start | string | 654816 |
| ./targets/481/end | string | 655320 |
| ./targets/481/note | string | unmeasured: the object is missing () |
| ./targets/482 | object | 4 |
| ./targets/482/name | string | strrchr |
| ./targets/482/start | string | 655324 |
| ./targets/482/end | string | 655361 |
| ./targets/482/note | string | unmeasured: the object is missing () |
| ./targets/483 | object | 4 |
| ./targets/483/name | string | __file_tree_walk |
| ./targets/483/start | string | 655372 |
| ./targets/483/end | string | 655809 |
| ./targets/483/note | string | unmeasured: the object is missing () |
| ./targets/484 | object | 4 |
| ./targets/484/name | string | _dos_setfileattr_body |
| ./targets/484/start | string | 655812 |
| ./targets/484/end | string | 655826 |
| ./targets/484/note | string | unmeasured: the object is missing () |
| ./targets/485 | object | 4 |
| ./targets/485/name | string | _put_path2 |
| ./targets/485/start | string | 655856 |
| ./targets/485/end | string | 656050 |
| ./targets/485/note | string | unmeasured: the object is missing () |
| ./targets/486 | object | 4 |
| ./targets/486/name | string | _open |
| ./targets/486/start | string | 656052 |
| ./targets/486/end | string | 656268 |
| ./targets/486/note | string | unmeasured: the object is missing () |
| ./targets/487 | object | 4 |
| ./targets/487/name | string | _read |
| ./targets/487/start | string | 656272 |
| ./targets/487/end | string | 656493 |
| ./targets/487/note | string | unmeasured: the object is missing () |
| ./targets/488 | object | 4 |
| ./targets/488/name | string | _close |
| ./targets/488/start | string | 656496 |
| ./targets/488/end | string | 656592 |
| ./targets/488/note | string | unmeasured: the object is missing () |
| ./targets/489 | object | 4 |
| ./targets/489/name | string | __crt0_glob_function |
| ./targets/489/start | string | 656596 |
| ./targets/489/end | string | 656631 |
| ./targets/489/note | string | unmeasured: the object is missing () |
| ./targets/490 | object | 4 |
| ./targets/490/name | string | memchr |
| ./targets/490/start | string | 656636 |
| ./targets/490/end | string | 656681 |
| ./targets/490/note | string | unmeasured: the object is missing () |
| ./targets/491 | object | 4 |
| ./targets/491/name | string | __modfl |
| ./targets/491/start | string | 656696 |
| ./targets/491/end | string | 656739 |
| ./targets/491/note | string | unmeasured: the object is missing () |
| ./targets/492 | object | 4 |
| ./targets/492/name | string | __file_exists |
| ./targets/492/start | string | 656740 |
| ./targets/492/end | string | 656786 |
| ./targets/492/note | string | unmeasured: the object is missing () |
| ./targets/493 | object | 4 |
| ./targets/493/name | string | _creat |
| ./targets/493/start | string | 656788 |
| ./targets/493/end | string | 657002 |
| ./targets/493/note | string | unmeasured: the object is missing () |
| ./targets/494 | object | 4 |
| ./targets/494/name | string | _fwalk |
| ./targets/494/start | string | 657004 |
| ./targets/494/end | string | 657067 |
| ./targets/494/note | string | unmeasured: the object is missing () |
| ./targets/495 | object | 4 |
| ./targets/495/name | string | detzcode |
| ./targets/495/start | string | 657188 |
| ./targets/495/end | string | 657221 |
| ./targets/495/note | string | unmeasured: the object is missing () |
| ./targets/496 | object | 4 |
| ./targets/496/name | string | settzname |
| ./targets/496/start | string | 657224 |
| ./targets/496/end | string | 657365 |
| ./targets/496/note | string | unmeasured: the object is missing () |
| ./targets/497 | object | 4 |
| ./targets/497/name | string | tzdir |
| ./targets/497/start | string | 657392 |
| ./targets/497/end | string | 657522 |
| ./targets/497/note | string | unmeasured: the object is missing () |
| ./targets/498 | object | 4 |
| ./targets/498/name | string | tzload |
| ./targets/498/start | string | 657552 |
| ./targets/498/end | string | 658523 |
| ./targets/498/note | string | unmeasured: the object is missing () |
| ./targets/499 | object | 4 |
| ./targets/499/name | string | getzname |
| ./targets/499/start | string | 658628 |
| ./targets/499/end | string | 658672 |
| ./targets/499/note | string | unmeasured: the object is missing () |
| ./targets/500 | object | 4 |
| ./targets/500/name | string | getnum |
| ./targets/500/start | string | 658676 |
| ./targets/500/end | string | 658777 |
| ./targets/500/note | string | unmeasured: the object is missing () |
| ./targets/501 | object | 4 |
| ./targets/501/name | string | getsecs |
| ./targets/501/start | string | 658780 |
| ./targets/501/end | string | 658918 |
| ./targets/501/note | string | unmeasured: the object is missing () |
| ./targets/502 | object | 4 |
| ./targets/502/name | string | getoffset |
| ./targets/502/start | string | 658920 |
| ./targets/502/end | string | 659002 |
| ./targets/502/note | string | unmeasured: the object is missing () |
| ./targets/503 | object | 4 |
| ./targets/503/name | string | getrule |
| ./targets/503/start | string | 659004 |
| ./targets/503/end | string | 659197 |
| ./targets/503/note | string | unmeasured: the object is missing () |
| ./targets/504 | object | 4 |
| ./targets/504/name | string | transtime |
| ./targets/504/start | string | 659200 |
| ./targets/504/end | string | 659715 |
| ./targets/504/note | string | unmeasured: the object is missing () |
| ./targets/505 | object | 4 |
| ./targets/505/name | string | tzparse |
| ./targets/505/start | string | 659716 |
| ./targets/505/end | string | 660865 |
| ./targets/505/note | string | unmeasured: the object is missing () |
| ./targets/506 | object | 4 |
| ./targets/506/name | string | gmtload |
| ./targets/506/start | string | 660868 |
| ./targets/506/end | string | 660910 |
| ./targets/506/note | string | unmeasured: the object is missing () |
| ./targets/507 | object | 4 |
| ./targets/507/name | string | __tzset |
| ./targets/507/start | string | 660916 |
| ./targets/507/end | string | 661093 |
| ./targets/507/note | string | unmeasured: the object is missing () |
| ./targets/508 | object | 4 |
| ./targets/508/name | string | tzsetwall |
| ./targets/508/start | string | 661096 |
| ./targets/508/end | string | 661147 |
| ./targets/508/note | string | unmeasured: the object is missing () |
| ./targets/509 | object | 4 |
| ./targets/509/name | string | localsub |
| ./targets/509/start | string | 661148 |
| ./targets/509/end | string | 661351 |
| ./targets/509/note | string | unmeasured: the object is missing () |
| ./targets/510 | object | 4 |
| ./targets/510/name | string | gmtsub |
| ./targets/510/start | string | 661380 |
| ./targets/510/end | string | 661465 |
| ./targets/510/note | string | unmeasured: the object is missing () |
| ./targets/511 | object | 4 |
| ./targets/511/name | string | timesub |
| ./targets/511/start | string | 661496 |
| ./targets/511/end | string | 661992 |
| ./targets/511/note | string | unmeasured: the object is missing () |
| ./targets/512 | object | 4 |
| ./targets/512/name | string | asctime |
| ./targets/512/start | string | 662084 |
| ./targets/512/end | string | 662153 |
| ./targets/512/note | string | unmeasured: the object is missing () |
| ./targets/513 | object | 4 |
| ./targets/513/name | string | normalize |
| ./targets/513/start | string | 662176 |
| ./targets/513/end | string | 662272 |
| ./targets/513/note | string | unmeasured: the object is missing () |
| ./targets/514 | object | 4 |
| ./targets/514/name | string | tmcomp |
| ./targets/514/start | string | 662276 |
| ./targets/514/end | string | 662330 |
| ./targets/514/note | string | unmeasured: the object is missing () |
| ./targets/515 | object | 4 |
| ./targets/515/name | string | time2 |
| ./targets/515/start | string | 662332 |
| ./targets/515/end | string | 663043 |
| ./targets/515/note | string | unmeasured: the object is missing () |
| ./targets/516 | object | 4 |
| ./targets/516/name | string | time1 |
| ./targets/516/start | string | 663044 |
| ./targets/516/end | string | 663342 |
| ./targets/516/note | string | unmeasured: the object is missing () |
| ./targets/517 | object | 4 |
| ./targets/517/name | string | mktime |
| ./targets/517/start | string | 663344 |
| ./targets/517/end | string | 663363 |
| ./targets/517/note | string | unmeasured: the object is missing () |
| ./targets/518 | object | 4 |
| ./targets/518/name | string | _get_magic |
| ./targets/518/start | string | 663364 |
| ./targets/518/end | string | 663820 |
| ./targets/518/note | string | unmeasured: the object is missing () |
| ./targets/519 | object | 4 |
| ./targets/519/name | string | _is_executable |
| ./targets/519/start | string | 663824 |
| ./targets/519/end | string | 664133 |
| ./targets/519/note | string | unmeasured: the object is missing () |
| ./targets/520 | object | 4 |
| ./targets/520/name | string | __crlf2nl |
| ./targets/520/start | string | 664136 |
| ./targets/520/end | string | 664182 |
| ./targets/520/note | string | unmeasured: the object is missing () |
| ./targets/521 | object | 4 |
| ./targets/521/name | string | __sync |
| ./targets/521/start | string | 664184 |
| ./targets/521/end | string | 664216 |
| ./targets/521/note | string | unmeasured: the object is missing () |
| ./targets/522 | object | 4 |
| ./targets/522/name | string | __FSEXT_call_open_handlers |
| ./targets/522/start | string | 664352 |
| ./targets/522/end | string | 664415 |
| ./targets/522/note | string | unmeasured: the object is missing () |
| ./targets/523 | object | 4 |
| ./targets/523/name | string | msdos_tolower_fname |
| ./targets/523/start | string | 664416 |
| ./targets/523/end | string | 664436 |
| ./targets/523/note | string | unmeasured: the object is missing () |
| ./targets/524 | object | 4 |
| ./targets/524/name | string | add |
| ./targets/524/start | string | 664440 |
| ./targets/524/end | string | 664578 |
| ./targets/524/note | string | unmeasured: the object is missing () |
| ./targets/525 | object | 4 |
| ./targets/525/name | string | glob_dirs |
| ./targets/525/start | string | 664584 |
| ./targets/525/end | string | 665089 |
| ./targets/525/note | string | unmeasured: the object is missing () |
| ./targets/526 | object | 4 |
| ./targets/526/name | string | glob2 |
| ./targets/526/start | string | 665096 |
| ./targets/526/end | string | 666591 |
| ./targets/526/note | string | unmeasured: the object is missing () |
| ./targets/527 | object | 4 |
| ./targets/527/name | string | __glob |
| ./targets/527/start | string | 666612 |
| ./targets/527/end | string | 667059 |
| ./targets/527/note | string | unmeasured: the object is missing () |
| ./targets/528 | object | 4 |
| ./targets/528/name | string | _strtold |
| ./targets/528/start | string | 667092 |
| ./targets/528/end | string | 667499 |
| ./targets/528/note | string | unmeasured: the object is missing () |
| ./targets/529 | object | 4 |
| ./targets/529/name | string | _file_time_stamp |
| ./targets/529/start | string | 667500 |
| ./targets/529/end | string | 667607 |
| ./targets/529/note | string | unmeasured: the object is missing () |
| ./targets/530 | object | 4 |
| ./targets/530/name | string | _invent_inode |
| ./targets/530/start | string | 667700 |
| ./targets/530/end | string | 668088 |
| ./targets/530/note | string | unmeasured: the object is missing () |
| ./targets/531 | object | 4 |
| ./targets/531/name | string | find_slash |
| ./targets/531/start | string | 668092 |
| ./targets/531/end | string | 668129 |
| ./targets/531/note | string | unmeasured: the object is missing () |
| ./targets/532 | object | 4 |
| ./targets/532/name | string | rangematch |
| ./targets/532/start | string | 668132 |
| ./targets/532/end | string | 668344 |
| ./targets/532/note | string | unmeasured: the object is missing () |
| ./targets/533 | object | 4 |
| ./targets/533/name | string | __fnmatch |
| ./targets/533/start | string | 668352 |
| ./targets/533/end | string | 668841 |
| ./targets/533/note | string | unmeasured: the object is missing () |
| ./targets/534 | object | 4 |
| ./targets/534/name | string | qst |
| ./targets/534/start | string | 668844 |
| ./targets/534/end | string | 669278 |
| ./targets/534/note | string | unmeasured: the object is missing () |
| ./targets/535 | object | 4 |
| ./targets/535/name | string | qsort |
| ./targets/535/start | string | 669280 |
| ./targets/535/end | string | 669571 |
| ./targets/535/note | string | unmeasured: the object is missing () |
| ./provenance | object | 5 |
| ./provenance/measured_by | string | the gate on the GitHub runners (ags-gate.yml) |
| ./provenance/run | string | 50585272923 |
| ./provenance/artifact | string | ags-gate-2.21 |
| ./provenance/judge | string | tools/judge.py OF THE REPOSITORY (with the shift1 fold) |
| ./provenance/repository | string | boolforge/ags2_decomp |
