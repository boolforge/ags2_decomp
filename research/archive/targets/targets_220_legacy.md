# targets 220 legacy

> Lossless archived structured snapshot. Paths use JSON-Pointer escaping; type tags preserve arrays, objects and scalar distinctions.

| Path | Type | Value |
|---|---|---|
| . | object | 9 |
| ./version | string | 2.20 |
| ./generated_from | string | work/sweep_220.json |
| ./engine_functions | integer | 334 |
| ./matched | integer | 199 |
| ./mismatched | integer | 135 |
| ./insn_total | integer | 18065 |
| ./insn_matched | integer | 6866 |
| ./counts | object | 3 |
| ./counts/match | integer | 199 |
| ./counts/mismatch | integer | 135 |
| ./counts/not_in_objects | integer | 389 |
| ./targets | array | 524 |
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
| ./targets/3/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xa60b4 |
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
| ./targets/4/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xa60b4 |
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
| ./targets/6/start | string | 13872 |
| ./targets/6/end | string | 14081 |
| ./targets/6/target_insns | integer | 72 |
| ./targets/6/object_insns | integer | 78 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 13878 |
| ./targets/6/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/6/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 7426 |
| ./targets/6/first_diff/object/text | string | push   0x0 |
| ./targets/6/first_diff/object/norm | string | push 0x0 |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | INIreaditem |
| ./targets/7/start | string | 24400 |
| ./targets/7/end | string | 25556 |
| ./targets/7/target_insns | integer | 354 |
| ./targets/7/object_insns | integer | 348 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 24403 |
| ./targets/7/first_diff/target/text | string | sub    esp,0x6c |
| ./targets/7/first_diff/target/norm | string | sub esp,0x6c |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 20931 |
| ./targets/7/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/7/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | UpdatePalette |
| ./targets/8/start | string | 27596 |
| ./targets/8/end | string | 27622 |
| ./targets/8/target_insns | integer | 10 |
| ./targets/8/object_insns | integer | 12 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 27621 |
| ./targets/8/first_diff/target/text | string | leave |
| ./targets/8/first_diff/target/norm | string | leave |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 103689 |
| ./targets/8/first_diff/object/text | string | jmp    19510 <_UpdatePalette__Fv+0x20> |
| ./targets/8/first_diff/object/norm | string | jmp T |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | RestoreGameSlot |
| ./targets/9/start | string | 28284 |
| ./targets/9/end | string | 28327 |
| ./targets/9/target_insns | integer | 15 |
| ./targets/9/object_insns | integer | 18 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 28301 |
| ./targets/9/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/9/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 97093 |
| ./targets/9/first_diff/object/text | string | add    eax,0xc |
| ./targets/9/first_diff/object/norm | string | add eax,0xc |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | GetSaveSlotDescription |
| ./targets/10/start | string | 28344 |
| ./targets/10/end | string | 28401 |
| ./targets/10/target_insns | integer | 21 |
| ./targets/10/object_insns | integer | 21 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 28369 |
| ./targets/10/first_diff/target/text | string | mov    eax,0x1 |
| ./targets/10/first_diff/target/norm | string | mov eax,0x1 |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 94053 |
| ./targets/10/first_diff/object/text | string | push   0x16f3e |
| ./targets/10/first_diff/object/norm | string | push T |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | restore_game_dialog |
| ./targets/11/start | string | 28436 |
| ./targets/11/end | string | 28554 |
| ./targets/11/target_insns | integer | 33 |
| ./targets/11/object_insns | integer | 27 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 28451 |
| ./targets/11/first_diff/target/text | string | mov    eax,ds:0xc0240 |
| ./targets/11/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 22859 |
| ./targets/11/first_diff/object/text | string | inc    DWORD PTR ds:0x2f044 |
| ./targets/11/first_diff/object/norm | string | inc DWORD PTR ds:G |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | FadeOut |
| ./targets/12/start | string | 31520 |
| ./targets/12/end | string | 32067 |
| ./targets/12/target_insns | integer | 161 |
| ./targets/12/object_insns | integer | 10 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 31523 |
| ./targets/12/first_diff/target/text | string | sub    esp,0x20 |
| ./targets/12/first_diff/target/norm | string | sub esp,0x20 |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 24731 |
| ./targets/12/first_diff/object/text | string | push   0xff |
| ./targets/12/first_diff/object/norm | string | push 0xff |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | fix_bitmap_size |
| ./targets/13/start | string | 32128 |
| ./targets/13/end | string | 32353 |
| ./targets/13/target_insns | integer | 86 |
| ./targets/13/object_insns | integer | 92 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 32139 |
| ./targets/13/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],edx |
| ./targets/13/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],edx |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 24799 |
| ./targets/13/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f198,edx |
| ./targets/13/first_diff/object/norm | string | cmp DWORD PTR ds:G,edx |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | new_room |
| ./targets/14/start | string | 38940 |
| ./targets/14/end | string | 38975 |
| ./targets/14/target_insns | integer | 14 |
| ./targets/14/object_insns | integer | 11 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 38943 |
| ./targets/14/first_diff/target/text | string | push   0x8 |
| ./targets/14/first_diff/target/norm | string | push 0x8 |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 30207 |
| ./targets/14/first_diff/object/text | string | call   61d0 <_save_room_data_segment__Fv> |
| ./targets/14/first_diff/object/norm | string | call T |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | set_mouse_cursor |
| ./targets/15/start | string | 42292 |
| ./targets/15/end | string | 42443 |
| ./targets/15/target_insns | integer | 38 |
| ./targets/15/object_insns | integer | 38 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 42316 |
| ./targets/15/first_diff/target/text | string | mov    edx,DWORD PTR [edx+eax*1+0x2544] |
| ./targets/15/first_diff/target/norm | string | mov edx,DWORD PTR [edx+eax*1+0x2544] |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 32480 |
| ./targets/15/first_diff/object/text | string | mov    edx,DWORD PTR [edx+eax*1+0x708] |
| ./targets/15/first_diff/object/norm | string | mov edx,DWORD PTR [edx+eax*1+0x708] |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | find_next_enabled_cursor |
| ./targets/16/start | string | 42464 |
| ./targets/16/end | string | 42609 |
| ./targets/16/target_insns | integer | 45 |
| ./targets/16/object_insns | integer | 45 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 42497 |
| ./targets/16/first_diff/target/text | string | mov    dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/16/first_diff/target/norm | string | mov dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 32661 |
| ./targets/16/first_diff/object/text | string | mov    dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/16/first_diff/object/norm | string | mov dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | set_cursor_mode |
| ./targets/17/start | string | 42612 |
| ./targets/17/end | string | 42727 |
| ./targets/17/target_insns | integer | 36 |
| ./targets/17/object_insns | integer | 22 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 42636 |
| ./targets/17/first_diff/target/text | string | mov    dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/17/first_diff/target/norm | string | mov dl,BYTE PTR [edx+eax*1+0x2558] |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 32800 |
| ./targets/17/first_diff/object/text | string | mov    dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/17/first_diff/object/norm | string | mov dl,BYTE PTR [edx+eax*1+0x71c] |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | SetInvItemPic |
| ./targets/18/start | string | 42780 |
| ./targets/18/end | string | 42900 |
| ./targets/18/target_insns | integer | 36 |
| ./targets/18/object_insns | integer | 37 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 42817 |
| ./targets/18/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/18/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 100805 |
| ./targets/18/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/18/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | enable_cursor_mode |
| ./targets/19/start | string | 42904 |
| ./targets/19/end | string | 43246 |
| ./targets/19/target_insns | integer | 100 |
| ./targets/19/object_insns | integer | 112 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 42910 |
| ./targets/19/first_diff/target/text | string | push   esi |
| ./targets/19/first_diff/target/norm | string | push esi |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 32850 |
| ./targets/19/first_diff/object/text | string | push   edi |
| ./targets/19/first_diff/object/norm | string | push edi |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | disable_cursor_mode |
| ./targets/20/start | string | 43248 |
| ./targets/20/end | string | 43612 |
| ./targets/20/target_insns | integer | 107 |
| ./targets/20/object_insns | integer | 119 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 43254 |
| ./targets/20/first_diff/target/text | string | push   esi |
| ./targets/20/first_diff/target/norm | string | push esi |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 33242 |
| ./targets/20/first_diff/object/text | string | push   edi |
| ./targets/20/first_diff/object/norm | string | push edi |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | SetActiveInventory |
| ./targets/21/start | string | 44592 |
| ./targets/21/end | string | 44751 |
| ./targets/21/target_insns | integer | 46 |
| ./targets/21/object_insns | integer | 44 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 44644 |
| ./targets/21/first_diff/target/text | string | setle  dl |
| ./targets/21/first_diff/target/norm | string | setle dl |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 98824 |
| ./targets/21/first_diff/object/text | string | jle    18214 <_SetActiveInventory__Fi+0x40> |
| ./targets/21/first_diff/object/norm | string | jle T |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | RemoveOverlay |
| ./targets/22/start | string | 71216 |
| ./targets/22/end | string | 71263 |
| ./targets/22/target_insns | integer | 17 |
| ./targets/22/object_insns | integer | 19 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 71262 |
| ./targets/22/first_diff/target/text | string | leave |
| ./targets/22/first_diff/target/norm | string | leave |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 96558 |
| ./targets/22/first_diff/object/text | string | jmp    17934 <_RemoveOverlay__Fi+0x34> |
| ./targets/22/first_diff/object/norm | string | jmp T |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | CreateTextOverlay |
| ./targets/23/start | string | 71476 |
| ./targets/23/end | string | 71749 |
| ./targets/23/target_insns | integer | 89 |
| ./targets/23/object_insns | integer | 85 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 71479 |
| ./targets/23/first_diff/target/text | string | sub    esp,0x1fc |
| ./targets/23/first_diff/target/norm | string | sub esp,0x1fc |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 91819 |
| ./targets/23/first_diff/object/text | string | sub    esp,0x204 |
| ./targets/23/first_diff/object/norm | string | sub esp,0x204 |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | SetTextOverlay |
| ./targets/24/start | string | 71804 |
| ./targets/24/end | string | 71924 |
| ./targets/24/target_insns | integer | 40 |
| ./targets/24/object_insns | integer | 42 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 71807 |
| ./targets/24/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/24/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 102883 |
| ./targets/24/first_diff/object/text | string | sub    esp,0x200 |
| ./targets/24/first_diff/object/norm | string | sub esp,0x200 |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | MoveOverlay |
| ./targets/25/start | string | 71968 |
| ./targets/25/end | string | 72095 |
| ./targets/25/target_insns | integer | 37 |
| ./targets/25/object_insns | integer | 39 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 72094 |
| ./targets/25/first_diff/target/text | string | leave |
| ./targets/25/first_diff/target/norm | string | leave |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 96346 |
| ./targets/25/first_diff/object/text | string | jmp    17860 <_MoveOverlay__Fiii+0x84> |
| ./targets/25/first_diff/object/norm | string | jmp T |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | DisplaySpeechBackground |
| ./targets/26/start | string | 72096 |
| ./targets/26/end | string | 72284 |
| ./targets/26/target_insns | integer | 68 |
| ./targets/26/object_insns | integer | 71 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 72099 |
| ./targets/26/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/26/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 92187 |
| ./targets/26/first_diff/object/text | string | sub    esp,0xc |
| ./targets/26/first_diff/object/norm | string | sub esp,0xc |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | DisplayAt |
| ./targets/27/start | string | 72288 |
| ./targets/27/end | string | 72502 |
| ./targets/27/target_insns | integer | 73 |
| ./targets/27/object_insns | integer | 73 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 72291 |
| ./targets/27/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/27/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 54291 |
| ./targets/27/first_diff/object/text | string | sub    esp,0x130 |
| ./targets/27/first_diff/object/norm | string | sub esp,0x130 |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | SetVoiceMode |
| ./targets/28/start | string | 72952 |
| ./targets/28/end | string | 73013 |
| ./targets/28/target_insns | integer | 20 |
| ./targets/28/object_insns | integer | 18 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 72955 |
| ./targets/28/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/28/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 103067 |
| ./targets/28/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/28/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | DisplaySpeech |
| ./targets/29/start | string | 73164 |
| ./targets/29/end | string | 76461 |
| ./targets/29/target_insns | integer | 937 |
| ./targets/29/object_insns | integer | 427 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 73167 |
| ./targets/29/first_diff/target/text | string | sub    esp,0x3c |
| ./targets/29/first_diff/target/norm | string | sub esp,0x3c |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 54507 |
| ./targets/29/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/29/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | SetScreenTransition |
| ./targets/30/start | string | 76704 |
| ./targets/30/end | string | 76746 |
| ./targets/30/target_insns | integer | 14 |
| ./targets/30/object_insns | integer | 16 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 76745 |
| ./targets/30/first_diff/target/text | string | leave |
| ./targets/30/first_diff/target/norm | string | leave |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 102049 |
| ./targets/30/first_diff/object/text | string | jmp    18ea8 <_SetScreenTransition__Fi+0x30> |
| ./targets/30/first_diff/object/norm | string | jmp T |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | SetSkipSpeech |
| ./targets/31/start | string | 76800 |
| ./targets/31/end | string | 76842 |
| ./targets/31/target_insns | integer | 14 |
| ./targets/31/object_insns | integer | 16 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 76841 |
| ./targets/31/first_diff/target/text | string | leave |
| ./targets/31/first_diff/target/norm | string | leave |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 102153 |
| ./targets/31/first_diff/object/text | string | jmp    18f10 <_SetSkipSpeech__Fi+0x30> |
| ./targets/31/first_diff/object/norm | string | jmp T |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | Display |
| ./targets/32/start | string | 76844 |
| ./targets/32/end | string | 76992 |
| ./targets/32/target_insns | integer | 49 |
| ./targets/32/object_insns | integer | 49 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 76847 |
| ./targets/32/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/32/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 55963 |
| ./targets/32/first_diff/object/text | string | sub    esp,0x158 |
| ./targets/32/first_diff/object/norm | string | sub esp,0x158 |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | DisplayMessage |
| ./targets/33/start | string | 77956 |
| ./targets/33/end | string | 78449 |
| ./targets/33/target_insns | integer | 113 |
| ./targets/33/object_insns | integer | 87 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 77959 |
| ./targets/33/first_diff/target/text | string | sub    esp,0x164 |
| ./targets/33/first_diff/target/norm | string | sub esp,0x164 |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 56311 |
| ./targets/33/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/33/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | SetObjectView |
| ./targets/34/start | string | 79092 |
| ./targets/34/end | string | 79391 |
| ./targets/34/target_insns | integer | 87 |
| ./targets/34/object_insns | integer | 73 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 79158 |
| ./targets/34/first_diff/target/text | string | mov    edx,eax |
| ./targets/34/first_diff/target/norm | string | mov edx,eax |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 57382 |
| ./targets/34/first_diff/object/text | string | mov    ecx,eax |
| ./targets/34/first_diff/object/norm | string | mov ecx,eax |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | SetObjectFrame |
| ./targets/35/start | string | 79528 |
| ./targets/35/end | string | 79908 |
| ./targets/35/target_insns | integer | 115 |
| ./targets/35/object_insns | integer | 120 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 79663 |
| ./targets/35/first_diff/target/text | string | mov    edx,eax |
| ./targets/35/first_diff/target/norm | string | mov edx,eax |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 57871 |
| ./targets/35/first_diff/object/text | string | mov    ecx,eax |
| ./targets/35/first_diff/object/norm | string | mov ecx,eax |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | SetObjectTransparency |
| ./targets/36/start | string | 80032 |
| ./targets/36/end | string | 80280 |
| ./targets/36/target_insns | integer | 82 |
| ./targets/36/object_insns | integer | 84 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 80273 |
| ./targets/36/first_diff/target/text | string | lea    esp,[ebp-0x14] |
| ./targets/36/first_diff/target/norm | string | lea esp,[ebp-0x14] |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 101945 |
| ./targets/36/first_diff/object/text | string | jmp    18e40 <_SetObjectTransparency__Fii+0xf8> |
| ./targets/36/first_diff/object/norm | string | jmp T |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | SetCharacterTransparency |
| ./targets/37/start | string | 80400 |
| ./targets/37/end | string | 80668 |
| ./targets/37/target_insns | integer | 87 |
| ./targets/37/object_insns | integer | 75 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 80403 |
| ./targets/37/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/37/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 100195 |
| ./targets/37/first_diff/object/text | string | sub    esp,0xc |
| ./targets/37/first_diff/object/norm | string | sub esp,0xc |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | AnimateObject |
| ./targets/38/start | string | 81368 |
| ./targets/38/end | string | 81746 |
| ./targets/38/target_insns | integer | 116 |
| ./targets/38/object_insns | integer | 125 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 81380 |
| ./targets/38/first_diff/target/text | string | mov    edx,eax |
| ./targets/38/first_diff/target/norm | string | mov edx,eax |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 58536 |
| ./targets/38/first_diff/object/text | string | mov    ecx,eax |
| ./targets/38/first_diff/object/norm | string | mov ecx,eax |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | MergeObject |
| ./targets/39/start | string | 81856 |
| ./targets/39/end | string | 82167 |
| ./targets/39/target_insns | integer | 89 |
| ./targets/39/object_insns | integer | 95 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 81933 |
| ./targets/39/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x3a08] |
| ./targets/39/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x3a08] |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 95361 |
| ./targets/39/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/39/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | ObjectOff |
| ./targets/40/start | string | 82208 |
| ./targets/40/end | string | 82287 |
| ./targets/40/target_insns | integer | 26 |
| ./targets/40/object_insns | integer | 20 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 82245 |
| ./targets/40/first_diff/target/text | string | mov    edx,eax |
| ./targets/40/first_diff/target/norm | string | mov edx,eax |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 59057 |
| ./targets/40/first_diff/object/text | string | mov    ecx,eax |
| ./targets/40/first_diff/object/norm | string | mov ecx,eax |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | ObjectOn |
| ./targets/41/start | string | 82324 |
| ./targets/41/end | string | 82403 |
| ./targets/41/target_insns | integer | 26 |
| ./targets/41/object_insns | integer | 20 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 82361 |
| ./targets/41/first_diff/target/text | string | mov    edx,eax |
| ./targets/41/first_diff/target/norm | string | mov edx,eax |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 59161 |
| ./targets/41/first_diff/object/text | string | mov    ecx,eax |
| ./targets/41/first_diff/object/norm | string | mov ecx,eax |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | SetObjectGraphic |
| ./targets/42/start | string | 82448 |
| ./targets/42/end | string | 82528 |
| ./targets/42/target_insns | integer | 26 |
| ./targets/42/object_insns | integer | 28 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 82485 |
| ./targets/42/first_diff/target/text | string | mov    edx,eax |
| ./targets/42/first_diff/target/norm | string | mov edx,eax |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 59273 |
| ./targets/42/first_diff/object/text | string | mov    ecx,eax |
| ./targets/42/first_diff/object/norm | string | mov ecx,eax |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | AreObjectsColliding |
| ./targets/43/start | string | 82576 |
| ./targets/43/end | string | 83343 |
| ./targets/43/target_insns | integer | 232 |
| ./targets/43/object_insns | integer | 262 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 82579 |
| ./targets/43/first_diff/target/text | string | sub    esp,0x1c |
| ./targets/43/first_diff/target/norm | string | sub esp,0x1c |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 60487 |
| ./targets/43/first_diff/object/text | string | sub    esp,0x24 |
| ./targets/43/first_diff/object/norm | string | sub esp,0x24 |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | AreCharObjColliding |
| ./targets/44/start | string | 83428 |
| ./targets/44/end | string | 84383 |
| ./targets/44/target_insns | integer | 291 |
| ./targets/44/object_insns | integer | 306 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 83431 |
| ./targets/44/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/44/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 59427 |
| ./targets/44/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/44/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | AreCharactersColliding |
| ./targets/45/start | string | 84464 |
| ./targets/45/end | string | 85207 |
| ./targets/45/target_insns | integer | 221 |
| ./targets/45/object_insns | integer | 220 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 84558 |
| ./targets/45/first_diff/target/text | string | mov    DWORD PTR [ebp-0xc],edi |
| ./targets/45/first_diff/target/norm | string | mov DWORD PTR [ebp-0xc],edi |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 90626 |
| ./targets/45/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],edi |
| ./targets/45/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],edi |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | StringToInt |
| ./targets/46/start | string | 85236 |
| ./targets/46/end | string | 85261 |
| ./targets/46/target_insns | integer | 11 |
| ./targets/46/object_insns | integer | 13 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 85260 |
| ./targets/46/first_diff/target/text | string | leave |
| ./targets/46/first_diff/target/norm | string | leave |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 103652 |
| ./targets/46/first_diff/object/text | string | jmp    194ec <_StringToInt__FPc+0x20> |
| ./targets/46/first_diff/object/norm | string | jmp T |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | GetTime |
| ./targets/47/start | string | 85300 |
| ./targets/47/end | string | 85429 |
| ./targets/47/target_insns | integer | 43 |
| ./targets/47/object_insns | integer | 51 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 85330 |
| ./targets/47/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1 |
| ./targets/47/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1 |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 94406 |
| ./targets/47/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/47/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | play_flc_file |
| ./targets/48/start | string | 85868 |
| ./targets/48/end | string | 86410 |
| ./targets/48/target_insns | integer | 143 |
| ./targets/48/object_insns | integer | 108 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 86124 |
| ./targets/48/first_diff/target/text | string | cmp    DWORD PTR ds:0xbcc00,0x1 |
| ./targets/48/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x1 |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 61952 |
| ./targets/48/first_diff/object/text | string | push   0x190 |
| ./targets/48/first_diff/object/norm | string | push 0x190 |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | play_sound |
| ./targets/49/start | string | 86444 |
| ./targets/49/end | string | 86573 |
| ./targets/49/target_insns | integer | 38 |
| ./targets/49/object_insns | integer | 37 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 86567 |
| ./targets/49/first_diff/target/text | string | mov    ds:0xc03a4,eax |
| ./targets/49/first_diff/target/norm | string | mov ds:G,eax |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 62257 |
| ./targets/49/first_diff/object/text | string | leave |
| ./targets/49/first_diff/object/norm | string | leave |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | IsSoundPlaying |
| ./targets/50/start | string | 86576 |
| ./targets/50/end | string | 86625 |
| ./targets/50/target_insns | integer | 18 |
| ./targets/50/object_insns | integer | 20 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 86586 |
| ./targets/50/first_diff/target/text | string | jl     0x1525c |
| ./targets/50/first_diff/target/norm | string | jl T |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 94918 |
| ./targets/50/first_diff/object/text | string | jge    172cc <_IsSoundPlaying__Fv+0x10> |
| ./targets/50/first_diff/object/norm | string | jge T |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | play_audio_clip_by_index |
| ./targets/51/start | string | 86652 |
| ./targets/51/end | string | 86879 |
| ./targets/51/target_insns | integer | 66 |
| ./targets/51/object_insns | integer | 56 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 86712 |
| ./targets/51/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/51/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 62340 |
| ./targets/51/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/51/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | LoseInventory |
| ./targets/52/start | string | 87028 |
| ./targets/52/end | string | 87210 |
| ./targets/52/target_insns | integer | 52 |
| ./targets/52/object_insns | integer | 44 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 87031 |
| ./targets/52/first_diff/target/text | string | push   ebx |
| ./targets/52/first_diff/target/norm | string | push ebx |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 95011 |
| ./targets/52/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/52/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/52/note | string |  |
| ./targets/53 | object | 7 |
| ./targets/53/name | string | RunDialog |
| ./targets/53/start | string | 87256 |
| ./targets/53/end | string | 87337 |
| ./targets/53/target_insns | integer | 26 |
| ./targets/53/object_insns | integer | 25 |
| ./targets/53/first_diff | object | 2 |
| ./targets/53/first_diff/target | object | 3 |
| ./targets/53/first_diff/target/addr | integer | 87308 |
| ./targets/53/first_diff/target/text | string | mov    eax,ds:0xc0240 |
| ./targets/53/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/53/first_diff/object | object | 3 |
| ./targets/53/first_diff/object/addr | integer | 62668 |
| ./targets/53/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/53/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/53/note | string |  |
| ./targets/54 | object | 7 |
| ./targets/54/name | string | run_event_block |
| ./targets/54/start | string | 87632 |
| ./targets/54/end | string | 90001 |
| ./targets/54/target_insns | integer | 652 |
| ./targets/54/object_insns | integer | 492 |
| ./targets/54/first_diff | object | 2 |
| ./targets/54/first_diff/target | object | 3 |
| ./targets/54/first_diff/target/addr | integer | 87635 |
| ./targets/54/first_diff/target/text | string | sub    esp,0xc |
| ./targets/54/first_diff/target/norm | string | sub esp,0xc |
| ./targets/54/first_diff/object | object | 3 |
| ./targets/54/first_diff/object/addr | integer | 62959 |
| ./targets/54/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/54/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/54/note | string |  |
| ./targets/55 | object | 7 |
| ./targets/55/name | string | GetObjectAt |
| ./targets/55/start | string | 90376 |
| ./targets/55/end | string | 90733 |
| ./targets/55/target_insns | integer | 110 |
| ./targets/55/object_insns | integer | 111 |
| ./targets/55/first_diff | object | 2 |
| ./targets/55/first_diff/target | object | 3 |
| ./targets/55/first_diff/target/addr | integer | 90379 |
| ./targets/55/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/55/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/55/first_diff/object | object | 3 |
| ./targets/55/first_diff/object/addr | integer | 93383 |
| ./targets/55/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/55/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/55/note | string |  |
| ./targets/56 | object | 7 |
| ./targets/56/name | string | check_click_on_character |
| ./targets/56/start | string | 92092 |
| ./targets/56/end | string | 92353 |
| ./targets/56/target_insns | integer | 77 |
| ./targets/56/object_insns | integer | 77 |
| ./targets/56/first_diff | object | 2 |
| ./targets/56/first_diff/target | object | 3 |
| ./targets/56/first_diff/target/addr | integer | 92284 |
| ./targets/56/first_diff/target/text | string | add    eax,0xb5268 |
| ./targets/56/first_diff/target/norm | string | add eax,G |
| ./targets/56/first_diff/object | object | 3 |
| ./targets/56/first_diff/object/addr | integer | 66604 |
| ./targets/56/first_diff/object/text | string | add    eax,DWORD PTR ds:0x22ce0 |
| ./targets/56/first_diff/object/norm | string | add eax,DWORD PTR ds:G |
| ./targets/56/note | string |  |
| ./targets/57 | object | 7 |
| ./targets/57/name | string | GetObjectX |
| ./targets/57/start | string | 92392 |
| ./targets/57/end | string | 92453 |
| ./targets/57/target_insns | integer | 21 |
| ./targets/57/object_insns | integer | 22 |
| ./targets/57/first_diff | object | 2 |
| ./targets/57/first_diff/target | object | 3 |
| ./targets/57/first_diff/target/addr | integer | 92429 |
| ./targets/57/first_diff/target/text | string | mov    edx,eax |
| ./targets/57/first_diff/target/norm | string | mov edx,eax |
| ./targets/57/first_diff/object | object | 3 |
| ./targets/57/first_diff/object/addr | integer | 93869 |
| ./targets/57/first_diff/object/text | string | mov    ecx,eax |
| ./targets/57/first_diff/object/norm | string | mov ecx,eax |
| ./targets/57/note | string |  |
| ./targets/58 | object | 7 |
| ./targets/58/name | string | GetObjectY |
| ./targets/58/start | string | 92492 |
| ./targets/58/end | string | 92553 |
| ./targets/58/target_insns | integer | 21 |
| ./targets/58/object_insns | integer | 22 |
| ./targets/58/first_diff | object | 2 |
| ./targets/58/first_diff/target | object | 3 |
| ./targets/58/first_diff/target/addr | integer | 92529 |
| ./targets/58/first_diff/target/text | string | mov    edx,eax |
| ./targets/58/first_diff/target/norm | string | mov edx,eax |
| ./targets/58/first_diff/object | object | 3 |
| ./targets/58/first_diff/object/addr | integer | 93977 |
| ./targets/58/first_diff/object/text | string | mov    ecx,eax |
| ./targets/58/first_diff/object/norm | string | mov ecx,eax |
| ./targets/58/note | string |  |
| ./targets/59 | object | 7 |
| ./targets/59/name | string | IsObjectAnimating |
| ./targets/59/start | string | 92596 |
| ./targets/59/end | string | 92665 |
| ./targets/59/target_insns | integer | 23 |
| ./targets/59/object_insns | integer | 26 |
| ./targets/59/first_diff | object | 2 |
| ./targets/59/first_diff/target | object | 3 |
| ./targets/59/first_diff/target/addr | integer | 92633 |
| ./targets/59/first_diff/target/text | string | mov    edx,eax |
| ./targets/59/first_diff/target/norm | string | mov edx,eax |
| ./targets/59/first_diff/object | object | 3 |
| ./targets/59/first_diff/object/addr | integer | 94857 |
| ./targets/59/first_diff/object/text | string | mov    ecx,eax |
| ./targets/59/first_diff/object/norm | string | mov ecx,eax |
| ./targets/59/note | string |  |
| ./targets/60 | object | 7 |
| ./targets/60/name | string | ProcessClick |
| ./targets/60/start | string | 93436 |
| ./targets/60/end | string | 94055 |
| ./targets/60/target_insns | integer | 175 |
| ./targets/60/object_insns | integer | 175 |
| ./targets/60/first_diff | object | 2 |
| ./targets/60/first_diff/target | object | 3 |
| ./targets/60/first_diff/target/addr | integer | 93509 |
| ./targets/60/first_diff/target/text | string | call   0xf370 |
| ./targets/60/first_diff/target/norm | string | call T |
| ./targets/60/first_diff/object | object | 3 |
| ./targets/60/first_diff/object/addr | integer | 67401 |
| ./targets/60/first_diff/object/text | string | mov    eax,ds:0x1e428 |
| ./targets/60/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/60/note | string |  |
| ./targets/61 | object | 7 |
| ./targets/61/name | string | RemoveWalkableArea |
| ./targets/61/start | string | 95176 |
| ./targets/61/end | string | 95240 |
| ./targets/61/target_insns | integer | 20 |
| ./targets/61/object_insns | integer | 18 |
| ./targets/61/first_diff | object | 2 |
| ./targets/61/first_diff/target | object | 3 |
| ./targets/61/first_diff/target/addr | integer | 95183 |
| ./targets/61/first_diff/target/text | string | setle  dl |
| ./targets/61/first_diff/target/norm | string | setle dl |
| ./targets/61/first_diff/object | object | 3 |
| ./targets/61/first_diff/object/addr | integer | 96635 |
| ./targets/61/first_diff/object/text | string | jle    17988 <_RemoveWalkableArea__Fi+0x14> |
| ./targets/61/first_diff/object/norm | string | jle T |
| ./targets/61/note | string |  |
| ./targets/62 | object | 7 |
| ./targets/62/name | string | RestoreWalkableArea |
| ./targets/62/start | string | 95304 |
| ./targets/62/end | string | 95368 |
| ./targets/62/target_insns | integer | 20 |
| ./targets/62/object_insns | integer | 18 |
| ./targets/62/first_diff | object | 2 |
| ./targets/62/first_diff/target | object | 3 |
| ./targets/62/first_diff/target/addr | integer | 95311 |
| ./targets/62/first_diff/target/text | string | setle  dl |
| ./targets/62/first_diff/target/norm | string | setle dl |
| ./targets/62/first_diff/object | object | 3 |
| ./targets/62/first_diff/object/addr | integer | 96759 |
| ./targets/62/first_diff/object/text | string | jle    17a04 <_RestoreWalkableArea__Fi+0x14> |
| ./targets/62/first_diff/object/norm | string | jle T |
| ./targets/62/note | string |  |
| ./targets/63 | object | 7 |
| ./targets/63/name | string | DisableHotspot |
| ./targets/63/start | string | 95412 |
| ./targets/63/end | string | 95471 |
| ./targets/63/target_insns | integer | 19 |
| ./targets/63/object_insns | integer | 17 |
| ./targets/63/first_diff | object | 2 |
| ./targets/63/first_diff/target | object | 3 |
| ./targets/63/first_diff/target/addr | integer | 95419 |
| ./targets/63/first_diff/target/text | string | setle  dl |
| ./targets/63/first_diff/target/norm | string | setle dl |
| ./targets/63/first_diff/object | object | 3 |
| ./targets/63/first_diff/object/addr | integer | 92135 |
| ./targets/63/first_diff/object/text | string | jle    167f4 <_DisableHotspot__Fi+0x14> |
| ./targets/63/first_diff/object/norm | string | jle T |
| ./targets/63/note | string |  |
| ./targets/64 | object | 7 |
| ./targets/64/name | string | EnableHotspot |
| ./targets/64/start | string | 95516 |
| ./targets/64/end | string | 95575 |
| ./targets/64/target_insns | integer | 19 |
| ./targets/64/object_insns | integer | 17 |
| ./targets/64/first_diff | object | 2 |
| ./targets/64/first_diff/target | object | 3 |
| ./targets/64/first_diff/target/addr | integer | 95523 |
| ./targets/64/first_diff/target/text | string | setle  dl |
| ./targets/64/first_diff/target/norm | string | setle dl |
| ./targets/64/first_diff/object | object | 3 |
| ./targets/64/first_diff/object/addr | integer | 92435 |
| ./targets/64/first_diff/object/text | string | jle    16920 <_EnableHotspot__Fi+0x14> |
| ./targets/64/first_diff/object/norm | string | jle T |
| ./targets/64/note | string |  |
| ./targets/65 | object | 7 |
| ./targets/65/name | string | SetWalkBehindBase |
| ./targets/65/start | string | 95632 |
| ./targets/65/end | string | 95703 |
| ./targets/65/target_insns | integer | 22 |
| ./targets/65/object_insns | integer | 21 |
| ./targets/65/first_diff | object | 2 |
| ./targets/65/first_diff/target | object | 3 |
| ./targets/65/first_diff/target/addr | integer | 95639 |
| ./targets/65/first_diff/target/text | string | setle  dl |
| ./targets/65/first_diff/target/norm | string | setle dl |
| ./targets/65/first_diff/object | object | 3 |
| ./targets/65/first_diff/object/addr | integer | 103187 |
| ./targets/65/first_diff/object/text | string | jle    19320 <_SetWalkBehindBase__Fii+0x14> |
| ./targets/65/first_diff/object/norm | string | jle T |
| ./targets/65/note | string |  |
| ./targets/66 | object | 7 |
| ./targets/66/name | string | FlipScreen |
| ./targets/66/start | string | 95740 |
| ./targets/66/end | string | 95788 |
| ./targets/66/target_insns | integer | 17 |
| ./targets/66/object_insns | integer | 14 |
| ./targets/66/first_diff | object | 2 |
| ./targets/66/first_diff/target | object | 3 |
| ./targets/66/first_diff/target/addr | integer | 95743 |
| ./targets/66/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/66/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/66/first_diff/object | object | 3 |
| ./targets/66/first_diff/object/addr | integer | 92723 |
| ./targets/66/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/66/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/66/note | string |  |
| ./targets/67 | object | 7 |
| ./targets/67/name | string | stopmusic |
| ./targets/67/start | string | 95792 |
| ./targets/67/end | string | 95969 |
| ./targets/67/target_insns | integer | 38 |
| ./targets/67/object_insns | integer | 37 |
| ./targets/67/first_diff | object | 2 |
| ./targets/67/first_diff/target | object | 3 |
| ./targets/67/first_diff/target/addr | integer | 95862 |
| ./targets/67/first_diff/target/text | string | mov    DWORD PTR ds:0xc03ac,0xffffffff |
| ./targets/67/first_diff/target/norm | string | mov DWORD PTR ds:G,0xffffffff |
| ./targets/67/first_diff/object | object | 3 |
| ./targets/67/first_diff/object/addr | integer | 69222 |
| ./targets/67/first_diff/object/text | string | cmp    DWORD PTR ds:0x2ef70,0x0 |
| ./targets/67/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/67/note | string |  |
| ./targets/68 | object | 7 |
| ./targets/68/name | string | IsMusicPlaying |
| ./targets/68/start | string | 95972 |
| ./targets/68/end | string | 96101 |
| ./targets/68/target_insns | integer | 36 |
| ./targets/68/object_insns | integer | 35 |
| ./targets/68/first_diff | object | 2 |
| ./targets/68/first_diff/target | object | 3 |
| ./targets/68/first_diff/target/addr | integer | 96001 |
| ./targets/68/first_diff/target/text | string | mov    eax,ds:0xfadc0 |
| ./targets/68/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/68/first_diff/object | object | 3 |
| ./targets/68/first_diff/object/addr | integer | 94673 |
| ./targets/68/first_diff/object/text | string | cmp    DWORD PTR ds:0xfadc0,0x0 |
| ./targets/68/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/68/note | string |  |
| ./targets/69 | object | 7 |
| ./targets/69/name | string | SeekMODPattern |
| ./targets/69/start | string | 96104 |
| ./targets/69/end | string | 96140 |
| ./targets/69/target_insns | integer | 13 |
| ./targets/69/object_insns | integer | 13 |
| ./targets/69/first_diff | object | 2 |
| ./targets/69/first_diff/target | object | 3 |
| ./targets/69/first_diff/target/addr | integer | 96123 |
| ./targets/69/first_diff/target/text | string | test   eax,eax |
| ./targets/69/first_diff/target/norm | string | test eax,eax |
| ./targets/69/first_diff/object | object | 3 |
| ./targets/69/first_diff/object/addr | integer | 98641 |
| ./targets/69/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/69/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/69/note | string |  |
| ./targets/70 | object | 7 |
| ./targets/70/name | string | SetMusicVolume |
| ./targets/70/start | string | 96400 |
| ./targets/70/end | string | 96448 |
| ./targets/70/target_insns | integer | 15 |
| ./targets/70/object_insns | integer | 17 |
| ./targets/70/first_diff | object | 2 |
| ./targets/70/first_diff/target | object | 3 |
| ./targets/70/first_diff/target/addr | integer | 96447 |
| ./targets/70/first_diff/target/text | string | leave |
| ./targets/70/first_diff/target/norm | string | leave |
| ./targets/70/first_diff/object | object | 3 |
| ./targets/70/first_diff/object/addr | integer | 101567 |
| ./targets/70/first_diff/object/text | string | jmp    18cc8 <_SetMusicVolume__Fi+0x38> |
| ./targets/70/first_diff/object/norm | string | jmp T |
| ./targets/70/note | string |  |
| ./targets/71 | object | 7 |
| ./targets/71/name | string | SetMusicMasterVolume |
| ./targets/71/start | string | 96504 |
| ./targets/71/end | string | 96564 |
| ./targets/71/target_insns | integer | 21 |
| ./targets/71/object_insns | integer | 18 |
| ./targets/71/first_diff | object | 2 |
| ./targets/71/first_diff/target | object | 3 |
| ./targets/71/first_diff/target/addr | integer | 96507 |
| ./targets/71/first_diff/target/text | string | push   ebx |
| ./targets/71/first_diff/target/norm | string | push ebx |
| ./targets/71/first_diff/object | object | 3 |
| ./targets/71/first_diff/object/addr | integer | 101379 |
| ./targets/71/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/71/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/71/note | string |  |
| ./targets/72 | object | 7 |
| ./targets/72/name | string | SetSoundVolume |
| ./targets/72/start | string | 96620 |
| ./targets/72/end | string | 96676 |
| ./targets/72/target_insns | integer | 20 |
| ./targets/72/object_insns | integer | 19 |
| ./targets/72/first_diff | object | 2 |
| ./targets/72/first_diff/target | object | 3 |
| ./targets/72/first_diff/target/addr | integer | 96623 |
| ./targets/72/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/72/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/72/first_diff/object | object | 3 |
| ./targets/72/first_diff/object/addr | integer | 102539 |
| ./targets/72/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/72/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/72/note | string |  |
| ./targets/73 | object | 7 |
| ./targets/73/name | string | SetMusicRepeat |
| ./targets/73/start | string | 96700 |
| ./targets/73/end | string | 96712 |
| ./targets/73/target_insns | integer | 6 |
| ./targets/73/object_insns | integer | 8 |
| ./targets/73/first_diff | object | 2 |
| ./targets/73/first_diff/target | object | 3 |
| ./targets/73/first_diff/target/addr | integer | 96711 |
| ./targets/73/first_diff/target/text | string | leave |
| ./targets/73/first_diff/target/norm | string | leave |
| ./targets/73/first_diff/object | object | 3 |
| ./targets/73/first_diff/object/addr | integer | 101447 |
| ./targets/73/first_diff/object/text | string | jmp    18c50 <_SetMusicRepeat__Fi+0x14> |
| ./targets/73/first_diff/object/norm | string | jmp T |
| ./targets/73/note | string |  |
| ./targets/74 | object | 7 |
| ./targets/74/name | string | SetPlayerCharacter |
| ./targets/74/start | string | 97580 |
| ./targets/74/end | string | 97674 |
| ./targets/74/target_insns | integer | 30 |
| ./targets/74/object_insns | integer | 35 |
| ./targets/74/first_diff | object | 2 |
| ./targets/74/first_diff/target | object | 3 |
| ./targets/74/first_diff/target/addr | integer | 97583 |
| ./targets/74/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/74/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/74/first_diff/object | object | 3 |
| ./targets/74/first_diff/object/addr | integer | 70259 |
| ./targets/74/first_diff/object/text | string | push   ebx |
| ./targets/74/first_diff/object/norm | string | push ebx |
| ./targets/74/note | string |  |
| ./targets/75 | object | 7 |
| ./targets/75/name | string | FollowCharacterEx |
| ./targets/75/start | string | 97724 |
| ./targets/75/end | string | 97869 |
| ./targets/75/target_insns | integer | 51 |
| ./targets/75/object_insns | integer | 43 |
| ./targets/75/first_diff | object | 2 |
| ./targets/75/first_diff/target | object | 3 |
| ./targets/75/first_diff/target/addr | integer | 97727 |
| ./targets/75/first_diff/target/text | string | push   esi |
| ./targets/75/first_diff/target/norm | string | push esi |
| ./targets/75/first_diff/object | object | 3 |
| ./targets/75/first_diff/object/addr | integer | 92815 |
| ./targets/75/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/75/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/75/note | string |  |
| ./targets/76 | object | 7 |
| ./targets/76/name | string | SetCharacterIdle |
| ./targets/76/start | string | 97944 |
| ./targets/76/end | string | 98067 |
| ./targets/76/target_insns | integer | 43 |
| ./targets/76/object_insns | integer | 37 |
| ./targets/76/first_diff | object | 2 |
| ./targets/76/first_diff/target | object | 3 |
| ./targets/76/first_diff/target/addr | integer | 97947 |
| ./targets/76/first_diff/target/text | string | push   ebx |
| ./targets/76/first_diff/target/norm | string | push ebx |
| ./targets/76/first_diff/object | object | 3 |
| ./targets/76/first_diff/object/addr | integer | 99699 |
| ./targets/76/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/76/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/76/note | string |  |
| ./targets/77 | object | 7 |
| ./targets/77/name | string | InputBox |
| ./targets/77/start | string | 98144 |
| ./targets/77/end | string | 98174 |
| ./targets/77/target_insns | integer | 12 |
| ./targets/77/object_insns | integer | 14 |
| ./targets/77/first_diff | object | 2 |
| ./targets/77/first_diff/target | object | 3 |
| ./targets/77/first_diff/target/addr | integer | 98173 |
| ./targets/77/first_diff/target/text | string | leave |
| ./targets/77/first_diff/target/norm | string | leave |
| ./targets/77/first_diff/object | object | 3 |
| ./targets/77/first_diff/object/addr | integer | 94633 |
| ./targets/77/first_diff/object/text | string | jmp    171b0 <_InputBox__FPcT0+0x24> |
| ./targets/77/first_diff/object/norm | string | jmp T |
| ./targets/77/note | string |  |
| ./targets/78 | object | 7 |
| ./targets/78/name | string | FileReadInt |
| ./targets/78/start | string | 98516 |
| ./targets/78/end | string | 98573 |
| ./targets/78/target_insns | integer | 20 |
| ./targets/78/object_insns | integer | 22 |
| ./targets/78/first_diff | object | 2 |
| ./targets/78/first_diff/target | object | 3 |
| ./targets/78/first_diff/target/addr | integer | 98519 |
| ./targets/78/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/78/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/78/first_diff/object | object | 3 |
| ./targets/78/first_diff/object/addr | integer | 92531 |
| ./targets/78/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/78/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/78/note | string |  |
| ./targets/79 | object | 7 |
| ./targets/79/name | string | InterfaceOn |
| ./targets/79/start | string | 98668 |
| ./targets/79/end | string | 98917 |
| ./targets/79/target_insns | integer | 72 |
| ./targets/79/object_insns | integer | 32 |
| ./targets/79/first_diff | object | 2 |
| ./targets/79/first_diff/target | object | 3 |
| ./targets/79/first_diff/target/addr | integer | 98671 |
| ./targets/79/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/79/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/79/first_diff/object | object | 3 |
| ./targets/79/first_diff/object/addr | integer | 70743 |
| ./targets/79/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/79/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/79/note | string |  |
| ./targets/80 | object | 7 |
| ./targets/80/name | string | InterfaceOff |
| ./targets/80/start | string | 98956 |
| ./targets/80/end | string | 99241 |
| ./targets/80/target_insns | integer | 83 |
| ./targets/80/object_insns | integer | 32 |
| ./targets/80/first_diff | object | 2 |
| ./targets/80/first_diff/target | object | 3 |
| ./targets/80/first_diff/target/addr | integer | 98959 |
| ./targets/80/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/80/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/80/first_diff/object | object | 3 |
| ./targets/80/first_diff/object/addr | integer | 70891 |
| ./targets/80/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/80/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/80/note | string |  |
| ./targets/81 | object | 7 |
| ./targets/81/name | string | SetGUIPosition |
| ./targets/81/start | string | 99344 |
| ./targets/81/end | string | 99535 |
| ./targets/81/target_insns | integer | 58 |
| ./targets/81/object_insns | integer | 51 |
| ./targets/81/first_diff | object | 2 |
| ./targets/81/first_diff/target | object | 3 |
| ./targets/81/first_diff/target/addr | integer | 99347 |
| ./targets/81/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/81/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/81/first_diff/object | object | 3 |
| ./targets/81/first_diff/object/addr | integer | 100539 |
| ./targets/81/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/81/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/81/note | string |  |
| ./targets/82 | object | 7 |
| ./targets/82/name | string | PauseGame |
| ./targets/82/start | string | 99564 |
| ./targets/82/end | string | 99574 |
| ./targets/82/target_insns | integer | 5 |
| ./targets/82/object_insns | integer | 7 |
| ./targets/82/first_diff | object | 2 |
| ./targets/82/first_diff/target | object | 3 |
| ./targets/82/first_diff/target/addr | integer | 99573 |
| ./targets/82/first_diff/target/text | string | leave |
| ./targets/82/first_diff/target/norm | string | leave |
| ./targets/82/first_diff/object | object | 3 |
| ./targets/82/first_diff/object/addr | integer | 96365 |
| ./targets/82/first_diff/object/text | string | jmp    17874 <_PauseGame__Fv+0x10> |
| ./targets/82/first_diff/object/norm | string | jmp T |
| ./targets/82/note | string |  |
| ./targets/83 | object | 7 |
| ./targets/83/name | string | UnPauseGame |
| ./targets/83/start | string | 99576 |
| ./targets/83/end | string | 99586 |
| ./targets/83/target_insns | integer | 5 |
| ./targets/83/object_insns | integer | 7 |
| ./targets/83/first_diff | object | 2 |
| ./targets/83/first_diff/target | object | 3 |
| ./targets/83/first_diff/target/addr | integer | 99585 |
| ./targets/83/first_diff/target/text | string | leave |
| ./targets/83/first_diff/target/norm | string | leave |
| ./targets/83/first_diff/object | object | 3 |
| ./targets/83/first_diff/object/addr | integer | 96385 |
| ./targets/83/first_diff/object/text | string | jmp    17888 <_UnPauseGame__Fv+0x10> |
| ./targets/83/first_diff/object/norm | string | jmp T |
| ./targets/83/note | string |  |
| ./targets/84 | object | 7 |
| ./targets/84/name | string | SetLabelText |
| ./targets/84/start | string | 99736 |
| ./targets/84/end | string | 100024 |
| ./targets/84/target_insns | integer | 91 |
| ./targets/84/object_insns | integer | 84 |
| ./targets/84/first_diff | object | 2 |
| ./targets/84/first_diff/target | object | 3 |
| ./targets/84/first_diff/target/addr | integer | 99739 |
| ./targets/84/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/84/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/84/first_diff/object | object | 3 |
| ./targets/84/first_diff/object/addr | integer | 101047 |
| ./targets/84/first_diff/object/text | string | push   ebx |
| ./targets/84/first_diff/object/norm | string | push ebx |
| ./targets/84/note | string |  |
| ./targets/85 | object | 7 |
| ./targets/85/name | string | SetSliderValue |
| ./targets/85/start | string | 100112 |
| ./targets/85/end | string | 100329 |
| ./targets/85/target_insns | integer | 71 |
| ./targets/85/object_insns | integer | 75 |
| ./targets/85/first_diff | object | 2 |
| ./targets/85/first_diff/target | object | 3 |
| ./targets/85/first_diff/target/addr | integer | 100119 |
| ./targets/85/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/85/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/85/first_diff/object | object | 3 |
| ./targets/85/first_diff/object/addr | integer | 102259 |
| ./targets/85/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/85/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/85/note | string |  |
| ./targets/86 | object | 7 |
| ./targets/86/name | string | GetSliderValue |
| ./targets/86/start | string | 100420 |
| ./targets/86/end | string | 100600 |
| ./targets/86/target_insns | integer | 58 |
| ./targets/86/object_insns | integer | 53 |
| ./targets/86/first_diff | object | 2 |
| ./targets/86/first_diff/target | object | 3 |
| ./targets/86/first_diff/target/addr | integer | 100423 |
| ./targets/86/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/86/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/86/first_diff/object | object | 3 |
| ./targets/86/first_diff/object/addr | integer | 94179 |
| ./targets/86/first_diff/object/text | string | push   ebx |
| ./targets/86/first_diff/object/norm | string | push ebx |
| ./targets/86/note | string |  |
| ./targets/87 | object | 7 |
| ./targets/87/name | string | SetButtonPic |
| ./targets/87/start | string | 100756 |
| ./targets/87/end | string | 101147 |
| ./targets/87/target_insns | integer | 126 |
| ./targets/87/object_insns | integer | 129 |
| ./targets/87/first_diff | object | 2 |
| ./targets/87/first_diff/target | object | 3 |
| ./targets/87/first_diff/target/addr | integer | 100763 |
| ./targets/87/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/87/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/87/first_diff/object | object | 3 |
| ./targets/87/first_diff/object/addr | integer | 99091 |
| ./targets/87/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/87/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/87/note | string |  |
| ./targets/88 | object | 7 |
| ./targets/88/name | string | NewRoom |
| ./targets/88/start | string | 101332 |
| ./targets/88/end | string | 101510 |
| ./targets/88/target_insns | integer | 51 |
| ./targets/88/object_insns | integer | 27 |
| ./targets/88/first_diff | object | 2 |
| ./targets/88/first_diff/target | object | 3 |
| ./targets/88/first_diff/target/addr | integer | 101335 |
| ./targets/88/first_diff/target/text | string | cmp    BYTE PTR ds:0xc5710,0x0 |
| ./targets/88/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/88/first_diff/object | object | 3 |
| ./targets/88/first_diff/object/addr | integer | 71075 |
| ./targets/88/first_diff/object/text | string | cmp    DWORD PTR ds:0x2f048,0x0 |
| ./targets/88/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/88/note | string |  |
| ./targets/89 | object | 7 |
| ./targets/89/name | string | NewRoomEx |
| ./targets/89/start | string | 101512 |
| ./targets/89/end | string | 101560 |
| ./targets/89/target_insns | integer | 15 |
| ./targets/89/object_insns | integer | 33 |
| ./targets/89/first_diff | object | 2 |
| ./targets/89/first_diff/target | object | 3 |
| ./targets/89/first_diff/target/addr | integer | 101515 |
| ./targets/89/first_diff/target/text | string | mov    DWORD PTR ds:0xc0324,0x0 |
| ./targets/89/first_diff/target/norm | string | mov DWORD PTR ds:G,0x0 |
| ./targets/89/first_diff/object | object | 3 |
| ./targets/89/first_diff/object/addr | integer | 71207 |
| ./targets/89/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/89/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/89/note | string |  |
| ./targets/90 | object | 7 |
| ./targets/90/name | string | ResetRoom |
| ./targets/90/start | string | 101632 |
| ./targets/90/end | string | 101973 |
| ./targets/90/target_insns | integer | 98 |
| ./targets/90/object_insns | integer | 55 |
| ./targets/90/first_diff | object | 2 |
| ./targets/90/first_diff/target | object | 3 |
| ./targets/90/first_diff/target/addr | integer | 101635 |
| ./targets/90/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/90/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/90/first_diff/object | object | 3 |
| ./targets/90/first_diff/object/addr | integer | 96887 |
| ./targets/90/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/90/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/90/note | string |  |
| ./targets/91 | object | 7 |
| ./targets/91/name | string | StopDialog |
| ./targets/91/start | string | 102176 |
| ./targets/91/end | string | 102209 |
| ./targets/91/target_insns | integer | 10 |
| ./targets/91/object_insns | integer | 12 |
| ./targets/91/first_diff | object | 2 |
| ./targets/91/first_diff/target | object | 3 |
| ./targets/91/first_diff/target/addr | integer | 102208 |
| ./targets/91/first_diff/target/text | string | leave |
| ./targets/91/first_diff/target/norm | string | leave |
| ./targets/91/first_diff/object | object | 3 |
| ./targets/91/first_diff/object/addr | integer | 103524 |
| ./targets/91/first_diff/object/text | string | jmp    1946c <_StopDialog__Fv+0x28> |
| ./targets/91/first_diff/object/norm | string | jmp T |
| ./targets/91/note | string |  |
| ./targets/92 | object | 7 |
| ./targets/92/name | string | ShakeScreen |
| ./targets/92/start | string | 102864 |
| ./targets/92/end | string | 103059 |
| ./targets/92/target_insns | integer | 66 |
| ./targets/92/object_insns | integer | 67 |
| ./targets/92/first_diff | object | 2 |
| ./targets/92/first_diff/target | object | 3 |
| ./targets/92/first_diff/target/addr | integer | 102961 |
| ./targets/92/first_diff/target/text | string | mov    edx,eax |
| ./targets/92/first_diff/target/norm | string | mov edx,eax |
| ./targets/92/first_diff/object | object | 3 |
| ./targets/92/first_diff/object/addr | integer | 103353 |
| ./targets/92/first_diff/object/text | string | and    eax,0x1 |
| ./targets/92/first_diff/object/norm | string | and eax,0x1 |
| ./targets/92/note | string |  |
| ./targets/93 | object | 7 |
| ./targets/93/name | string | __Rand |
| ./targets/93/start | string | 103200 |
| ./targets/93/end | string | 103233 |
| ./targets/93/target_insns | integer | 14 |
| ./targets/93/object_insns | integer | 13 |
| ./targets/93/first_diff | object | 2 |
| ./targets/93/first_diff/target | object | 3 |
| ./targets/93/first_diff/target/addr | integer | 103206 |
| ./targets/93/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/93/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/93/first_diff/object | object | 3 |
| ./targets/93/first_diff/object/addr | integer | 72158 |
| ./targets/93/first_diff/object/text | string | call   0 <.text> |
| ./targets/93/first_diff/object/norm | string | call T |
| ./targets/93/note | string |  |
| ./targets/94 | object | 7 |
| ./targets/94/name | string | GetHotspotAt |
| ./targets/94/start | string | 103356 |
| ./targets/94/end | string | 103481 |
| ./targets/94/target_insns | integer | 42 |
| ./targets/94/object_insns | integer | 36 |
| ./targets/94/first_diff | object | 2 |
| ./targets/94/first_diff/target | object | 3 |
| ./targets/94/first_diff/target/addr | integer | 103405 |
| ./targets/94/first_diff/target/text | string | setge  dl |
| ./targets/94/first_diff/target/norm | string | setge dl |
| ./targets/94/first_diff/object | object | 3 |
| ./targets/94/first_diff/object/addr | integer | 93077 |
| ./targets/94/first_diff/object/text | string | jge    16bb4 <_GetHotspotAt__Fii+0x50> |
| ./targets/94/first_diff/object/norm | string | jge T |
| ./targets/94/note | string |  |
| ./targets/95 | object | 7 |
| ./targets/95/name | string | GetLocationType |
| ./targets/95/start | string | 103484 |
| ./targets/95/end | string | 103737 |
| ./targets/95/target_insns | integer | 79 |
| ./targets/95/object_insns | integer | 73 |
| ./targets/95/first_diff | object | 2 |
| ./targets/95/first_diff/target | object | 3 |
| ./targets/95/first_diff/target/addr | integer | 103550 |
| ./targets/95/first_diff/target/text | string | setge  dl |
| ./targets/95/first_diff/target/norm | string | setge dl |
| ./targets/95/first_diff/object | object | 3 |
| ./targets/95/first_diff/object/addr | integer | 93206 |
| ./targets/95/first_diff/object/text | string | jge    16c34 <_GetLocationType__Fii+0x60> |
| ./targets/95/first_diff/object/norm | string | jge T |
| ./targets/95/note | string |  |
| ./targets/96 | object | 7 |
| ./targets/96/name | string | GetLocationName |
| ./targets/96/start | string | 103740 |
| ./targets/96/end | string | 104681 |
| ./targets/96/target_insns | integer | 276 |
| ./targets/96/object_insns | integer | 239 |
| ./targets/96/first_diff | object | 2 |
| ./targets/96/first_diff/target | object | 3 |
| ./targets/96/first_diff/target/addr | integer | 103743 |
| ./targets/96/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/96/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/96/first_diff/object | object | 3 |
| ./targets/96/first_diff/object/addr | integer | 72315 |
| ./targets/96/first_diff/object/text | string | sub    esp,0x10 |
| ./targets/96/first_diff/object/norm | string | sub esp,0x10 |
| ./targets/96/note | string |  |
| ./targets/97 | object | 7 |
| ./targets/97/name | string | GetInvName |
| ./targets/97/start | string | 104728 |
| ./targets/97/end | string | 104813 |
| ./targets/97/target_insns | integer | 29 |
| ./targets/97/object_insns | integer | 29 |
| ./targets/97/first_diff | object | 2 |
| ./targets/97/first_diff/target | object | 3 |
| ./targets/97/first_diff/target/addr | integer | 104772 |
| ./targets/97/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/object | object | 3 |
| ./targets/97/first_diff/object/addr | integer | 73236 |
| ./targets/97/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/97/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/97/note | string |  |
| ./targets/98 | object | 7 |
| ./targets/98/name | string | MoveCharacterDirect |
| ./targets/98/start | string | 104848 |
| ./targets/98/end | string | 104876 |
| ./targets/98/target_insns | integer | 14 |
| ./targets/98/object_insns | integer | 16 |
| ./targets/98/first_diff | object | 2 |
| ./targets/98/first_diff/target | object | 3 |
| ./targets/98/first_diff/target/addr | integer | 104875 |
| ./targets/98/first_diff/target/text | string | leave |
| ./targets/98/first_diff/target/norm | string | leave |
| ./targets/98/first_diff/object | object | 3 |
| ./targets/98/first_diff/object/addr | integer | 95779 |
| ./targets/98/first_diff/object/text | string | jmp    1762c <_MoveCharacterDirect__Fiii+0x24> |
| ./targets/98/first_diff/object/norm | string | jmp T |
| ./targets/98/note | string |  |
| ./targets/99 | object | 7 |
| ./targets/99/name | string | MoveCharacterStraight |
| ./targets/99/start | string | 104996 |
| ./targets/99/end | string | 105213 |
| ./targets/99/target_insns | integer | 73 |
| ./targets/99/object_insns | integer | 75 |
| ./targets/99/first_diff | object | 2 |
| ./targets/99/first_diff/target | object | 3 |
| ./targets/99/first_diff/target/addr | integer | 105212 |
| ./targets/99/first_diff/target/text | string | leave |
| ./targets/99/first_diff/target/norm | string | leave |
| ./targets/99/first_diff/object | object | 3 |
| ./targets/99/first_diff/object/addr | integer | 96124 |
| ./targets/99/first_diff/object/text | string | jmp    17784 <_MoveCharacterStraight__Fiii+0xe0> |
| ./targets/99/first_diff/object/norm | string | jmp T |
| ./targets/99/note | string |  |
| ./targets/100 | object | 7 |
| ./targets/100/name | string | MoveObjectDirect |
| ./targets/100/start | string | 105248 |
| ./targets/100/end | string | 105278 |
| ./targets/100/target_insns | integer | 15 |
| ./targets/100/object_insns | integer | 17 |
| ./targets/100/first_diff | object | 2 |
| ./targets/100/first_diff/target | object | 3 |
| ./targets/100/first_diff/target/addr | integer | 105277 |
| ./targets/100/first_diff/target/text | string | leave |
| ./targets/100/first_diff/target/norm | string | leave |
| ./targets/100/first_diff/object | object | 3 |
| ./targets/100/first_diff/object/addr | integer | 96165 |
| ./targets/100/first_diff/object/text | string | jmp    177ac <_MoveObjectDirect__Fiiii+0x24> |
| ./targets/100/first_diff/object/norm | string | jmp T |
| ./targets/100/note | string |  |
| ./targets/101 | object | 7 |
| ./targets/101/name | string | SetCharacterSpeed |
| ./targets/101/start | string | 105432 |
| ./targets/101/end | string | 105575 |
| ./targets/101/target_insns | integer | 46 |
| ./targets/101/object_insns | integer | 42 |
| ./targets/101/first_diff | object | 2 |
| ./targets/101/first_diff/target | object | 3 |
| ./targets/101/first_diff/target/addr | integer | 105435 |
| ./targets/101/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/101/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/101/first_diff/object | object | 3 |
| ./targets/101/first_diff/object/addr | integer | 99939 |
| ./targets/101/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/101/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/101/note | string |  |
| ./targets/102 | object | 7 |
| ./targets/102/name | string | SetTalkingColor |
| ./targets/102/start | string | 105656 |
| ./targets/102/end | string | 105867 |
| ./targets/102/target_insns | integer | 71 |
| ./targets/102/object_insns | integer | 49 |
| ./targets/102/first_diff | object | 2 |
| ./targets/102/first_diff/target | object | 3 |
| ./targets/102/first_diff/target/addr | integer | 105659 |
| ./targets/102/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/102/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/102/first_diff/object | object | 3 |
| ./targets/102/first_diff/object/addr | integer | 102679 |
| ./targets/102/first_diff/object/text | string | push   esi |
| ./targets/102/first_diff/object/norm | string | push esi |
| ./targets/102/note | string |  |
| ./targets/103 | object | 7 |
| ./targets/103/name | string | SetCharacterView |
| ./targets/103/start | string | 105916 |
| ./targets/103/end | string | 106116 |
| ./targets/103/target_insns | integer | 62 |
| ./targets/103/object_insns | integer | 42 |
| ./targets/103/first_diff | object | 2 |
| ./targets/103/first_diff/target | object | 3 |
| ./targets/103/first_diff/target/addr | integer | 105922 |
| ./targets/103/first_diff/target/text | string | push   esi |
| ./targets/103/first_diff/target/norm | string | push esi |
| ./targets/103/first_diff/object | object | 3 |
| ./targets/103/first_diff/object/addr | integer | 73418 |
| ./targets/103/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/103/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/103/note | string |  |
| ./targets/104 | object | 7 |
| ./targets/104/name | string | ReleaseCharacterView |
| ./targets/104/start | string | 106168 |
| ./targets/104/end | string | 106465 |
| ./targets/104/target_insns | integer | 97 |
| ./targets/104/object_insns | integer | 35 |
| ./targets/104/first_diff | object | 2 |
| ./targets/104/first_diff/target | object | 3 |
| ./targets/104/first_diff/target/addr | integer | 106171 |
| ./targets/104/first_diff/target/text | string | push   edi |
| ./targets/104/first_diff/target/norm | string | push edi |
| ./targets/104/first_diff/object | object | 3 |
| ./targets/104/first_diff/object/addr | integer | 73603 |
| ./targets/104/first_diff/object/text | string | push   esi |
| ./targets/104/first_diff/object/norm | string | push esi |
| ./targets/104/note | string |  |
| ./targets/105 | object | 7 |
| ./targets/105/name | string | ChangeCharacterView |
| ./targets/105/start | string | 106516 |
| ./targets/105/end | string | 106700 |
| ./targets/105/target_insns | integer | 58 |
| ./targets/105/object_insns | integer | 55 |
| ./targets/105/first_diff | object | 2 |
| ./targets/105/first_diff/target | object | 3 |
| ./targets/105/first_diff/target/addr | integer | 106522 |
| ./targets/105/first_diff/target/text | string | push   esi |
| ./targets/105/first_diff/target/norm | string | push esi |
| ./targets/105/first_diff/object | object | 3 |
| ./targets/105/first_diff/object/addr | integer | 91426 |
| ./targets/105/first_diff/object/text | string | push   ebx |
| ./targets/105/first_diff/object/norm | string | push ebx |
| ./targets/105/note | string |  |
| ./targets/106 | object | 7 |
| ./targets/106/name | string | SetCharacterClickable |
| ./targets/106/start | string | 106756 |
| ./targets/106/end | string | 106910 |
| ./targets/106/target_insns | integer | 54 |
| ./targets/106/object_insns | integer | 37 |
| ./targets/106/first_diff | object | 2 |
| ./targets/106/first_diff/target | object | 3 |
| ./targets/106/first_diff/target/addr | integer | 106759 |
| ./targets/106/first_diff/target/text | string | push   esi |
| ./targets/106/first_diff/target/norm | string | push esi |
| ./targets/106/first_diff/object | object | 3 |
| ./targets/106/first_diff/object/addr | integer | 99539 |
| ./targets/106/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/106/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/106/note | string |  |
| ./targets/107 | object | 7 |
| ./targets/107/name | string | FaceLocation |
| ./targets/107/start | string | 106956 |
| ./targets/107/end | string | 107218 |
| ./targets/107/target_insns | integer | 79 |
| ./targets/107/object_insns | integer | 77 |
| ./targets/107/first_diff | object | 2 |
| ./targets/107/first_diff/target | object | 3 |
| ./targets/107/first_diff/target/addr | integer | 107185 |
| ./targets/107/first_diff/target/text | string | jmp    0x1a2bb |
| ./targets/107/first_diff/target/norm | string | jmp T |
| ./targets/107/first_diff/object | object | 3 |
| ./targets/107/first_diff/object/addr | integer | 73969 |
| ./targets/107/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/107/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/107/note | string |  |
| ./targets/108 | object | 7 |
| ./targets/108/name | string | MoveCharacterToObject |
| ./targets/108/start | string | 107496 |
| ./targets/108/end | string | 107600 |
| ./targets/108/target_insns | integer | 39 |
| ./targets/108/object_insns | integer | 41 |
| ./targets/108/first_diff | object | 2 |
| ./targets/108/first_diff/target | object | 3 |
| ./targets/108/first_diff/target/addr | integer | 107506 |
| ./targets/108/first_diff/target/text | string | mov    edx,eax |
| ./targets/108/first_diff/target/norm | string | mov edx,eax |
| ./targets/108/first_diff/object | object | 3 |
| ./targets/108/first_diff/object/addr | integer | 74278 |
| ./targets/108/first_diff/object/text | string | mov    ecx,eax |
| ./targets/108/first_diff/object/norm | string | mov ecx,eax |
| ./targets/108/note | string |  |
| ./targets/109 | object | 7 |
| ./targets/109/name | string | MoveCharacterToHotspot |
| ./targets/109/start | string | 107644 |
| ./targets/109/end | string | 107814 |
| ./targets/109/target_insns | integer | 50 |
| ./targets/109/object_insns | integer | 50 |
| ./targets/109/first_diff | object | 2 |
| ./targets/109/first_diff/target | object | 3 |
| ./targets/109/first_diff/target/addr | integer | 107694 |
| ./targets/109/first_diff/target/text | string | cmp    WORD PTR [eax+edx*1+0x23c4],0x0 |
| ./targets/109/first_diff/target/norm | string | cmp WORD PTR [eax+edx*1+0x23c4],0x0 |
| ./targets/109/first_diff/object | object | 3 |
| ./targets/109/first_diff/object/addr | integer | 74486 |
| ./targets/109/first_diff/object/text | string | cmp    WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/109/first_diff/object/norm | string | cmp WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/109/note | string |  |
| ./targets/110 | object | 7 |
| ./targets/110/name | string | MoveCharacterBlocking |
| ./targets/110/start | string | 107816 |
| ./targets/110/end | string | 107906 |
| ./targets/110/target_insns | integer | 36 |
| ./targets/110/object_insns | integer | 38 |
| ./targets/110/first_diff | object | 2 |
| ./targets/110/first_diff/target | object | 3 |
| ./targets/110/first_diff/target/addr | integer | 107905 |
| ./targets/110/first_diff/target/text | string | leave |
| ./targets/110/first_diff/target/norm | string | leave |
| ./targets/110/first_diff/object | object | 3 |
| ./targets/110/first_diff/object/addr | integer | 95741 |
| ./targets/110/first_diff/object/text | string | jmp    17604 <_MoveCharacterBlocking__Fiiii+0x60> |
| ./targets/110/first_diff/object/norm | string | jmp T |
| ./targets/110/note | string |  |
| ./targets/111 | object | 7 |
| ./targets/111/name | string | SetViewport |
| ./targets/111/start | string | 108076 |
| ./targets/111/end | string | 108119 |
| ./targets/111/target_insns | integer | 11 |
| ./targets/111/object_insns | integer | 13 |
| ./targets/111/first_diff | object | 2 |
| ./targets/111/first_diff/target | object | 3 |
| ./targets/111/first_diff/target/addr | integer | 108118 |
| ./targets/111/first_diff/target/text | string | leave |
| ./targets/111/first_diff/target/norm | string | leave |
| ./targets/111/first_diff/object | object | 3 |
| ./targets/111/first_diff/object/addr | integer | 96462 |
| ./targets/111/first_diff/object/text | string | jmp    178d4 <_SetViewport__Fii+0x30> |
| ./targets/111/first_diff/object/norm | string | jmp T |
| ./targets/111/note | string |  |
| ./targets/112 | object | 7 |
| ./targets/112/name | string | ReleaseViewport |
| ./targets/112/start | string | 108120 |
| ./targets/112/end | string | 108133 |
| ./targets/112/target_insns | integer | 5 |
| ./targets/112/object_insns | integer | 7 |
| ./targets/112/first_diff | object | 2 |
| ./targets/112/first_diff/target | object | 3 |
| ./targets/112/first_diff/target/addr | integer | 108132 |
| ./targets/112/first_diff/target/text | string | leave |
| ./targets/112/first_diff/target/norm | string | leave |
| ./targets/112/first_diff/object | object | 3 |
| ./targets/112/first_diff/object/addr | integer | 96408 |
| ./targets/112/first_diff/object/text | string | jmp    178a0 <_ReleaseViewport__Fv+0x14> |
| ./targets/112/first_diff/object/norm | string | jmp T |
| ./targets/112/note | string |  |
| ./targets/113 | object | 7 |
| ./targets/113/name | string | GetViewportX |
| ./targets/113/start | string | 108136 |
| ./targets/113/end | string | 108169 |
| ./targets/113/target_insns | integer | 13 |
| ./targets/113/object_insns | integer | 15 |
| ./targets/113/first_diff | object | 2 |
| ./targets/113/first_diff/target | object | 3 |
| ./targets/113/first_diff/target/addr | integer | 108168 |
| ./targets/113/first_diff/target/text | string | leave |
| ./targets/113/first_diff/target/norm | string | leave |
| ./targets/113/first_diff/object | object | 3 |
| ./targets/113/first_diff/object/addr | integer | 94548 |
| ./targets/113/first_diff/object/text | string | jmp    1715c <_GetViewportX__Fv+0x28> |
| ./targets/113/first_diff/object/norm | string | jmp T |
| ./targets/113/note | string |  |
| ./targets/114 | object | 7 |
| ./targets/114/name | string | GetViewportY |
| ./targets/114/start | string | 108172 |
| ./targets/114/end | string | 108205 |
| ./targets/114/target_insns | integer | 13 |
| ./targets/114/object_insns | integer | 15 |
| ./targets/114/first_diff | object | 2 |
| ./targets/114/first_diff/target | object | 3 |
| ./targets/114/first_diff/target/addr | integer | 108204 |
| ./targets/114/first_diff/target/text | string | leave |
| ./targets/114/first_diff/target/norm | string | leave |
| ./targets/114/first_diff/object | object | 3 |
| ./targets/114/first_diff/object/addr | integer | 94592 |
| ./targets/114/first_diff/object/text | string | jmp    17188 <_GetViewportY__Fv+0x28> |
| ./targets/114/first_diff/object/norm | string | jmp T |
| ./targets/114/note | string |  |
| ./targets/115 | object | 7 |
| ./targets/115/name | string | _sc_strcat |
| ./targets/115/start | string | 109532 |
| ./targets/115/end | string | 109612 |
| ./targets/115/target_insns | integer | 29 |
| ./targets/115/object_insns | integer | 40 |
| ./targets/115/first_diff | object | 2 |
| ./targets/115/first_diff/target | object | 3 |
| ./targets/115/first_diff/target/addr | integer | 109535 |
| ./targets/115/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/115/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/115/first_diff/object | object | 3 |
| ./targets/115/first_diff/object/addr | integer | 75923 |
| ./targets/115/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/115/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/115/note | string |  |
| ./targets/116 | object | 7 |
| ./targets/116/name | string | StrFormat |
| ./targets/116/start | string | 109656 |
| ./targets/116/end | string | 109736 |
| ./targets/116/target_insns | integer | 25 |
| ./targets/116/object_insns | integer | 27 |
| ./targets/116/first_diff | object | 2 |
| ./targets/116/first_diff/target | object | 3 |
| ./targets/116/first_diff/target/addr | integer | 109735 |
| ./targets/116/first_diff/target/text | string | leave |
| ./targets/116/first_diff/target/norm | string | leave |
| ./targets/116/first_diff/object | object | 3 |
| ./targets/116/first_diff/object/addr | integer | 103615 |
| ./targets/116/first_diff/object/text | string | jmp    194c8 <_StrFormat__FPcT0e+0x58> |
| ./targets/116/first_diff/object/norm | string | jmp T |
| ./targets/116/note | string |  |
| ./targets/117 | object | 7 |
| ./targets/117/name | string | get_graph_variable |
| ./targets/117/start | string | 109740 |
| ./targets/117/end | string | 109812 |
| ./targets/117/target_insns | integer | 22 |
| ./targets/117/object_insns | integer | 22 |
| ./targets/117/first_diff | object | 2 |
| ./targets/117/first_diff/target | object | 3 |
| ./targets/117/first_diff/target/addr | integer | 109768 |
| ./targets/117/first_diff/target/text | string | mov    edx,DWORD PTR [edx+eax*1+0x14] |
| ./targets/117/first_diff/target/norm | string | mov edx,DWORD PTR [edx+eax*1+0x14] |
| ./targets/117/first_diff/object | object | 3 |
| ./targets/117/first_diff/object/addr | integer | 76072 |
| ./targets/117/first_diff/object/text | string | mov    edx,DWORD PTR [edx+eax*1+0x114] |
| ./targets/117/first_diff/object/norm | string | mov edx,DWORD PTR [edx+eax*1+0x114] |
| ./targets/117/note | string |  |
| ./targets/118 | object | 7 |
| ./targets/118/name | string | set_graph_variable |
| ./targets/118/start | string | 109816 |
| ./targets/118/end | string | 109881 |
| ./targets/118/target_insns | integer | 19 |
| ./targets/118/object_insns | integer | 19 |
| ./targets/118/first_diff | object | 2 |
| ./targets/118/first_diff/target | object | 3 |
| ./targets/118/first_diff/target/addr | integer | 109846 |
| ./targets/118/first_diff/target/text | string | mov    DWORD PTR [eax+edx*1+0x14],ecx |
| ./targets/118/first_diff/target/norm | string | mov DWORD PTR [eax+edx*1+0x14],ecx |
| ./targets/118/first_diff/object | object | 3 |
| ./targets/118/first_diff/object/addr | integer | 76154 |
| ./targets/118/first_diff/object/text | string | mov    DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/118/first_diff/object/norm | string | mov DWORD PTR [eax+edx*1+0x114],ecx |
| ./targets/118/note | string |  |
| ./targets/119 | object | 7 |
| ./targets/119/name | string | run_graph_script |
| ./targets/119/start | string | 112752 |
| ./targets/119/end | string | 113102 |
| ./targets/119/target_insns | integer | 99 |
| ./targets/119/object_insns | integer | 95 |
| ./targets/119/first_diff | object | 2 |
| ./targets/119/first_diff/target | object | 3 |
| ./targets/119/first_diff/target/addr | integer | 112755 |
| ./targets/119/first_diff/target/text | string | sub    esp,0xa0 |
| ./targets/119/first_diff/target/norm | string | sub esp,0xa0 |
| ./targets/119/first_diff/object | object | 3 |
| ./targets/119/first_diff/object/addr | integer | 78339 |
| ./targets/119/first_diff/object/text | string | sub    esp,0x3c |
| ./targets/119/first_diff/object/norm | string | sub esp,0x3c |
| ./targets/119/note | string |  |
| ./targets/120 | object | 7 |
| ./targets/120/name | string | SaveGameSlot |
| ./targets/120/start | string | 115796 |
| ./targets/120/end | string | 117272 |
| ./targets/120/target_insns | integer | 449 |
| ./targets/120/object_insns | integer | 458 |
| ./targets/120/first_diff | object | 2 |
| ./targets/120/first_diff/target | object | 3 |
| ./targets/120/first_diff/target/addr | integer | 115799 |
| ./targets/120/first_diff/target/text | string | sub    esp,0x28 |
| ./targets/120/first_diff/target/norm | string | sub esp,0x28 |
| ./targets/120/first_diff/object | object | 3 |
| ./targets/120/first_diff/object/addr | integer | 97131 |
| ./targets/120/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/120/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/120/note | string |  |
| ./targets/121 | object | 7 |
| ./targets/121/name | string | sc_invscreen |
| ./targets/121/start | string | 125568 |
| ./targets/121/end | string | 125584 |
| ./targets/121/target_insns | integer | 6 |
| ./targets/121/object_insns | integer | 5 |
| ./targets/121/first_diff | object | 2 |
| ./targets/121/first_diff/target | object | 3 |
| ./targets/121/first_diff/target/addr | integer | 125571 |
| ./targets/121/first_diff/target/text | string | mov    eax,ds:0xc0240 |
| ./targets/121/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/121/first_diff/object | object | 3 |
| ./targets/121/first_diff/object/addr | integer | 89827 |
| ./targets/121/first_diff/object/text | string | mov    DWORD PTR ds:0x2f040,0x1 |
| ./targets/121/first_diff/object/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/121/note | string |  |
| ./targets/122 | object | 7 |
| ./targets/122/name | string | check_write_access |
| ./targets/122/start | string | 131604 |
| ./targets/122/end | string | 131773 |
| ./targets/122/target_insns | integer | 52 |
| ./targets/122/object_insns | integer | 54 |
| ./targets/122/first_diff | object | 2 |
| ./targets/122/first_diff/target | object | 3 |
| ./targets/122/first_diff/target/addr | integer | 131772 |
| ./targets/122/first_diff/target/text | string | leave |
| ./targets/122/first_diff/target/norm | string | leave |
| ./targets/122/first_diff/object | object | 3 |
| ./targets/122/first_diff/object/addr | integer | 109660 |
| ./targets/122/first_diff/object/text | string | jmp    1ac64 <_check_write_access__Fv+0xb0> |
| ./targets/122/first_diff/object/norm | string | jmp T |
| ./targets/122/note | string |  |
| ./targets/123 | object | 7 |
| ./targets/123/name | string | do_main_cycle |
| ./targets/123/start | string | 132224 |
| ./targets/123/end | string | 132273 |
| ./targets/123/target_insns | integer | 17 |
| ./targets/123/object_insns | integer | 19 |
| ./targets/123/first_diff | object | 2 |
| ./targets/123/first_diff/target | object | 3 |
| ./targets/123/first_diff/target/addr | integer | 132272 |
| ./targets/123/first_diff/target/text | string | leave |
| ./targets/123/first_diff/target/norm | string | leave |
| ./targets/123/first_diff/object | object | 3 |
| ./targets/123/first_diff/object/addr | integer | 110120 |
| ./targets/123/first_diff/object/text | string | jmp    1ae30 <_do_main_cycle__Fii+0x38> |
| ./targets/123/first_diff/object/norm | string | jmp T |
| ./targets/123/note | string |  |
| ./targets/124 | object | 7 |
| ./targets/124/name | string | init_cd_player |
| ./targets/124/start | string | 132276 |
| ./targets/124/end | string | 132385 |
| ./targets/124/target_insns | integer | 24 |
| ./targets/124/object_insns | integer | 26 |
| ./targets/124/first_diff | object | 2 |
| ./targets/124/first_diff/target | object | 3 |
| ./targets/124/first_diff/target/addr | integer | 132384 |
| ./targets/124/first_diff/target/text | string | leave |
| ./targets/124/first_diff/target/norm | string | leave |
| ./targets/124/first_diff/object | object | 3 |
| ./targets/124/first_diff/object/addr | integer | 110240 |
| ./targets/124/first_diff/object/text | string | jmp    1aea8 <_init_cd_player__Fv+0x74> |
| ./targets/124/first_diff/object/norm | string | jmp T |
| ./targets/124/note | string |  |
| ./targets/125 | object | 7 |
| ./targets/125/name | string | __my_wbutt |
| ./targets/125/start | string | 157536 |
| ./targets/125/end | string | 157632 |
| ./targets/125/target_insns | integer | 38 |
| ./targets/125/object_insns | integer | 34 |
| ./targets/125/first_diff | object | 2 |
| ./targets/125/first_diff/target | object | 3 |
| ./targets/125/first_diff/target/addr | integer | 157539 |
| ./targets/125/first_diff/target/text | string | push   0x7 |
| ./targets/125/first_diff/target/norm | string | push 0x7 |
| ./targets/125/first_diff/object | object | 3 |
| ./targets/125/first_diff/object/addr | integer | 3 |
| ./targets/125/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/125/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/125/note | string |  |
| ./targets/126 | object | 7 |
| ./targets/126/name | string | loadgamedialog |
| ./targets/126/start | string | 161400 |
| ./targets/126/end | string | 162004 |
| ./targets/126/target_insns | integer | 189 |
| ./targets/126/object_insns | integer | 190 |
| ./targets/126/first_diff | object | 2 |
| ./targets/126/first_diff/target | object | 3 |
| ./targets/126/first_diff/target/addr | integer | 161403 |
| ./targets/126/first_diff/target/text | string | sub    esp,0x34 |
| ./targets/126/first_diff/target/norm | string | sub esp,0x34 |
| ./targets/126/first_diff/object | object | 3 |
| ./targets/126/first_diff/object/addr | integer | 3867 |
| ./targets/126/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/126/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/126/note | string |  |
| ./targets/127 | object | 7 |
| ./targets/127/name | string | savegamedialog |
| ./targets/127/start | string | 162392 |
| ./targets/127/end | string | 164207 |
| ./targets/127/target_insns | integer | 507 |
| ./targets/127/object_insns | integer | 503 |
| ./targets/127/first_diff | object | 2 |
| ./targets/127/first_diff/target | object | 3 |
| ./targets/127/first_diff/target/addr | integer | 164025 |
| ./targets/127/first_diff/target/text | string | push   0x0 |
| ./targets/127/first_diff/target/norm | string | push 0x0 |
| ./targets/127/first_diff/object | object | 3 |
| ./targets/127/first_diff/object/addr | integer | 6437 |
| ./targets/127/first_diff/object/text | string | push   0x3126 |
| ./targets/127/first_diff/object/norm | string | push G |
| ./targets/127/note | string |  |
| ./targets/128 | object | 7 |
| ./targets/128/name | string | draw_box |
| ./targets/128/start | string | 171040 |
| ./targets/128/end | string | 171773 |
| ./targets/128/target_insns | integer | 200 |
| ./targets/128/object_insns | integer | 200 |
| ./targets/128/first_diff | object | 2 |
| ./targets/128/first_diff/target | object | 3 |
| ./targets/128/first_diff/target/addr | integer | 171223 |
| ./targets/128/first_diff/target/text | string | push   0x29c04 |
| ./targets/128/first_diff/target/norm | string | push T |
| ./targets/128/first_diff/object | object | 3 |
| ./targets/128/first_diff/object/addr | integer | 187 |
| ./targets/128/first_diff/object/text | string | push   0x15ac |
| ./targets/128/first_diff/object/norm | string | push G |
| ./targets/128/note | string |  |
| ./targets/129 | object | 7 |
| ./targets/129/name | string | setupmain |
| ./targets/129/start | string | 174880 |
| ./targets/129/end | string | 176606 |
| ./targets/129/target_insns | integer | 466 |
| ./targets/129/object_insns | integer | 466 |
| ./targets/129/first_diff | object | 2 |
| ./targets/129/first_diff/target | object | 3 |
| ./targets/129/first_diff/target/addr | integer | 175952 |
| ./targets/129/first_diff/target/text | string | push   0x9 |
| ./targets/129/first_diff/target/norm | string | push 0x9 |
| ./targets/129/first_diff/object | object | 3 |
| ./targets/129/first_diff/object/addr | integer | 4892 |
| ./targets/129/first_diff/object/text | string | push   0x8 |
| ./targets/129/first_diff/object/norm | string | push 0x8 |
| ./targets/129/note | string |  |
| ./targets/130 | object | 7 |
| ./targets/130/name | string | GetLanguageString |
| ./targets/130/start | string | 178668 |
| ./targets/130/end | string | 178749 |
| ./targets/130/target_insns | integer | 28 |
| ./targets/130/object_insns | integer | 28 |
| ./targets/130/first_diff | object | 2 |
| ./targets/130/first_diff/target | object | 3 |
| ./targets/130/first_diff/target/addr | integer | 178695 |
| ./targets/130/first_diff/target/text | string | je     0x2ba1c |
| ./targets/130/first_diff/target/norm | string | je T |
| ./targets/130/first_diff/object | object | 3 |
| ./targets/130/first_diff/object/addr | integer | 74719 |
| ./targets/130/first_diff/object/text | string | jne    123f4 <_GetLanguageString__FiPc+0x30> |
| ./targets/130/first_diff/object/norm | string | jne T |
| ./targets/130/note | string |  |
| ./targets/131 | object | 7 |
| ./targets/131/name | string | mgetgraphpos |
| ./targets/131/start | string | 255120 |
| ./targets/131/end | string | 255549 |
| ./targets/131/target_insns | integer | 116 |
| ./targets/131/object_insns | integer | 96 |
| ./targets/131/first_diff | object | 2 |
| ./targets/131/first_diff/target | object | 3 |
| ./targets/131/first_diff/target/addr | integer | 255298 |
| ./targets/131/first_diff/target/text | string | cmp    DWORD PTR ds:0xc03f0,0xf0 |
| ./targets/131/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/131/first_diff/object | object | 3 |
| ./targets/131/first_diff/object/addr | integer | 354 |
| ./targets/131/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x1e0 |
| ./targets/131/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x1e0 |
| ./targets/131/note | string |  |
| ./targets/132 | object | 7 |
| ./targets/132/name | string | msetgraphpos |
| ./targets/132/start | string | 257396 |
| ./targets/132/end | string | 257848 |
| ./targets/132/target_insns | integer | 122 |
| ./targets/132/object_insns | integer | 101 |
| ./targets/132/first_diff | object | 2 |
| ./targets/132/first_diff/target | object | 3 |
| ./targets/132/first_diff/target/addr | integer | 257634 |
| ./targets/132/first_diff/target/text | string | cmp    DWORD PTR ds:0xc03f0,0xf0 |
| ./targets/132/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/132/first_diff/object | object | 3 |
| ./targets/132/first_diff/object/addr | integer | 2618 |
| ./targets/132/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x190 |
| ./targets/132/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x190 |
| ./targets/132/note | string |  |
| ./targets/133 | object | 7 |
| ./targets/133/name | string | __find_route |
| ./targets/133/start | string | 261932 |
| ./targets/133/end | string | 262297 |
| ./targets/133/target_insns | integer | 108 |
| ./targets/133/object_insns | integer | 99 |
| ./targets/133/first_diff | object | 2 |
| ./targets/133/first_diff/target | object | 3 |
| ./targets/133/first_diff/target/addr | integer | 261944 |
| ./targets/133/first_diff/target/text | string | movsx  edx,WORD PTR [eax] |
| ./targets/133/first_diff/target/norm | string | movsx edx,WORD PTR [eax] |
| ./targets/133/first_diff/object | object | 3 |
| ./targets/133/first_diff/object/addr | integer | 1896 |
| ./targets/133/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/133/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/133/note | string |  |
| ./targets/134 | object | 7 |
| ./targets/134/name | string | run_setup |
| ./targets/134/start | string | 612340 |
| ./targets/134/end | string | 612349 |
| ./targets/134/target_insns | integer | 5 |
| ./targets/134/object_insns | integer | 7 |
| ./targets/134/first_diff | object | 2 |
| ./targets/134/first_diff/target | object | 3 |
| ./targets/134/first_diff/target/addr | integer | 612348 |
| ./targets/134/first_diff/target/text | string | leave |
| ./targets/134/first_diff/target/norm | string | leave |
| ./targets/134/first_diff/object | object | 3 |
| ./targets/134/first_diff/object/addr | integer | 109680 |
| ./targets/134/first_diff/object/text | string | jmp    1ac78 <_run_setup__Fv+0x10> |
| ./targets/134/first_diff/object/norm | string | jmp T |
| ./targets/134/note | string |  |
| ./targets/135 | object | 4 |
| ./targets/135/name | string | __my_wbutt_body_24cc |
| ./targets/135/start | string | 9420 |
| ./targets/135/end | string | 9441 |
| ./targets/135/note | string | unmeasured: the object is missing () |
| ./targets/136 | object | 4 |
| ./targets/136/name | string | RestartGame |
| ./targets/136/start | string | 27488 |
| ./targets/136/end | string | 27594 |
| ./targets/136/note | string | unmeasured: the object is missing () |
| ./targets/137 | object | 4 |
| ./targets/137/name | string | RestoreGameDialog |
| ./targets/137/start | string | 28436 |
| ./targets/137/end | string | 28554 |
| ./targets/137/note | string | unmeasured: the object is missing () |
| ./targets/138 | object | 4 |
| ./targets/138/name | string | SaveGameDialog |
| ./targets/138/start | string | 28556 |
| ./targets/138/end | string | 28606 |
| ./targets/138/note | string | unmeasured: the object is missing () |
| ./targets/139 | object | 4 |
| ./targets/139/name | string | CallGlobalScript_body |
| ./targets/139/start | string | 30212 |
| ./targets/139/end | string | 30297 |
| ./targets/139/note | string | unmeasured: the object is missing () |
| ./targets/140 | object | 4 |
| ./targets/140/name | string | RemoveOverlay_body |
| ./targets/140/start | string | 30760 |
| ./targets/140/end | string | 30845 |
| ./targets/140/note | string | unmeasured: the object is missing () |
| ./targets/141 | object | 4 |
| ./targets/141/name | string | CaptureScreen_body_78a0 |
| ./targets/141/start | string | 30880 |
| ./targets/141/end | string | 31173 |
| ./targets/141/note | string | unmeasured: the object is missing () |
| ./targets/142 | object | 4 |
| ./targets/142/name | string | FadeIn_body |
| ./targets/142/start | string | 32068 |
| ./targets/142/end | string | 32125 |
| ./targets/142/note | string | unmeasured: the object is missing () |
| ./targets/143 | object | 4 |
| ./targets/143/name | string | new_room_body_7e64 |
| ./targets/143/start | string | 32356 |
| ./targets/143/end | string | 32860 |
| ./targets/143/note | string | unmeasured: the object is missing () |
| ./targets/144 | object | 4 |
| ./targets/144/name | string | RemoveWalkableArea_body |
| ./targets/144/start | string | 32864 |
| ./targets/144/end | string | 33045 |
| ./targets/144/note | string | unmeasured: the object is missing () |
| ./targets/145 | object | 4 |
| ./targets/145/name | string | new_room_body_8158 |
| ./targets/145/start | string | 33112 |
| ./targets/145/end | string | 38893 |
| ./targets/145/note | string | unmeasured: the object is missing () |
| ./targets/146 | object | 4 |
| ./targets/146/name | string | new_room_body_97f4 |
| ./targets/146/start | string | 38900 |
| ./targets/146/end | string | 38939 |
| ./targets/146/note | string | unmeasured: the object is missing () |
| ./targets/147 | object | 4 |
| ./targets/147/name | string | processallevents_body |
| ./targets/147/start | string | 40644 |
| ./targets/147/end | string | 41943 |
| ./targets/147/note | string | unmeasured: the object is missing () |
| ./targets/148 | object | 4 |
| ./targets/148/name | string | SetCursorMode_body |
| ./targets/148/start | string | 42084 |
| ./targets/148/end | string | 42291 |
| ./targets/148/note | string | unmeasured: the object is missing () |
| ./targets/149 | object | 4 |
| ./targets/149/name | string | SetMouseCursor |
| ./targets/149/start | string | 42292 |
| ./targets/149/end | string | 42443 |
| ./targets/149/note | string | unmeasured: the object is missing () |
| ./targets/150 | object | 4 |
| ./targets/150/name | string | SetDefaultCursor |
| ./targets/150/start | string | 42444 |
| ./targets/150/end | string | 42462 |
| ./targets/150/note | string | unmeasured: the object is missing () |
| ./targets/151 | object | 4 |
| ./targets/151/name | string | SetCursorMode |
| ./targets/151/start | string | 42612 |
| ./targets/151/end | string | 42727 |
| ./targets/151/note | string | unmeasured: the object is missing () |
| ./targets/152 | object | 4 |
| ./targets/152/name | string | EnableCursorMode |
| ./targets/152/start | string | 42904 |
| ./targets/152/end | string | 43246 |
| ./targets/152/note | string | unmeasured: the object is missing () |
| ./targets/153 | object | 4 |
| ./targets/153/name | string | DisableCursorMode |
| ./targets/153/start | string | 43248 |
| ./targets/153/end | string | 43612 |
| ./targets/153/note | string | unmeasured: the object is missing () |
| ./targets/154 | object | 4 |
| ./targets/154/name | string | RestartGame_body_fb30 |
| ./targets/154/start | string | 64304 |
| ./targets/154/end | string | 64931 |
| ./targets/154/note | string | unmeasured: the object is missing () |
| ./targets/155 | object | 4 |
| ./targets/155/name | string | PlayFlic |
| ./targets/155/start | string | 85868 |
| ./targets/155/end | string | 86410 |
| ./targets/155/note | string | unmeasured: the object is missing () |
| ./targets/156 | object | 4 |
| ./targets/156/name | string | PlaySound |
| ./targets/156/start | string | 86652 |
| ./targets/156/end | string | 86879 |
| ./targets/156/note | string | unmeasured: the object is missing () |
| ./targets/157 | object | 4 |
| ./targets/157/name | string | AddInventory |
| ./targets/157/start | string | 86920 |
| ./targets/157/end | string | 86986 |
| ./targets/157/note | string | unmeasured: the object is missing () |
| ./targets/158 | object | 4 |
| ./targets/158/name | string | MoveObject_body |
| ./targets/158/start | string | 92748 |
| ./targets/158/end | string | 93009 |
| ./targets/158/note | string | unmeasured: the object is missing () |
| ./targets/159 | object | 4 |
| ./targets/159/name | string | MoveCharacter_body |
| ./targets/159/start | string | 93080 |
| ./targets/159/end | string | 93434 |
| ./targets/159/note | string | unmeasured: the object is missing () |
| ./targets/160 | object | 4 |
| ./targets/160/name | string | SetMusicVolume_body |
| ./targets/160/start | string | 96144 |
| ./targets/160/end | string | 96338 |
| ./targets/160/note | string | unmeasured: the object is missing () |
| ./targets/161 | object | 4 |
| ./targets/161/name | string | PlayMusic |
| ./targets/161/start | string | 96812 |
| ./targets/161/end | string | 97527 |
| ./targets/161/note | string | unmeasured: the object is missing () |
| ./targets/162 | object | 4 |
| ./targets/162/name | string | Random |
| ./targets/162/start | string | 103200 |
| ./targets/162/end | string | 103233 |
| ./targets/162/note | string | unmeasured: the object is missing () |
| ./targets/163 | object | 4 |
| ./targets/163/name | string | Debug |
| ./targets/163/start | string | 108520 |
| ./targets/163/end | string | 109074 |
| ./targets/163/note | string | unmeasured: the object is missing () |
| ./targets/164 | object | 4 |
| ./targets/164/name | string | CDAudio |
| ./targets/164/start | string | 109108 |
| ./targets/164/end | string | 109529 |
| ./targets/164/note | string | unmeasured: the object is missing () |
| ./targets/165 | object | 4 |
| ./targets/165/name | string | StrCat |
| ./targets/165/start | string | 109532 |
| ./targets/165/end | string | 109612 |
| ./targets/165/note | string | unmeasured: the object is missing () |
| ./targets/166 | object | 4 |
| ./targets/166/name | string | StrCopy |
| ./targets/166/start | string | 109616 |
| ./targets/166/end | string | 109652 |
| ./targets/166/note | string | unmeasured: the object is missing () |
| ./targets/167 | object | 4 |
| ./targets/167/name | string | strcpy |
| ./targets/167/start | string | 109616 |
| ./targets/167/end | string | 109652 |
| ./targets/167/note | string | unmeasured: the object is missing () |
| ./targets/168 | object | 4 |
| ./targets/168/name | string | RunDialog_body |
| ./targets/168/start | string | 113920 |
| ./targets/168/end | string | 115588 |
| ./targets/168/note | string | unmeasured: the object is missing () |
| ./targets/169 | object | 4 |
| ./targets/169/name | string | RestartGame_body_1cb60 |
| ./targets/169/start | string | 117600 |
| ./targets/169/end | string | 120665 |
| ./targets/169/note | string | unmeasured: the object is missing () |
| ./targets/170 | object | 4 |
| ./targets/170/name | string | invscreen_body |
| ./targets/170/start | string | 120668 |
| ./targets/170/end | string | 125501 |
| ./targets/170/note | string | unmeasured: the object is missing () |
| ./targets/171 | object | 4 |
| ./targets/171/name | string | InventoryScreen |
| ./targets/171/start | string | 125568 |
| ./targets/171/end | string | 125584 |
| ./targets/171/note | string | unmeasured: the object is missing () |
| ./targets/172 | object | 4 |
| ./targets/172/name | string | do_main_cycle_body |
| ./targets/172/start | string | 131856 |
| ./targets/172/end | string | 132221 |
| ./targets/172/note | string | unmeasured: the object is missing () |
| ./targets/173 | object | 4 |
| ./targets/173/name | string | OriGameStruct |
| ./targets/173/start | string | 146880 |
| ./targets/173/end | string | 147015 |
| ./targets/173/note | string | base OriGameStruct constructor (50 insns, 9x 0x334 / 9x 0x18 element-ctor loops, returns this; stream identical to 2.07 117616). Renamed from GameStruct to disambiguate it from the derived wrapper at 147016. |
| ./targets/174 | object | 4 |
| ./targets/174/name | string | GameStruct |
| ./targets/174/start | string | 147016 |
| ./targets/174/end | string | 147040 |
| ./targets/174/note | string | unmeasured: the object is missing () |
| ./targets/175 | object | 4 |
| ./targets/175/name | string | GameSetup |
| ./targets/175/start | string | 147668 |
| ./targets/175/end | string | 147721 |
| ./targets/175/note | string | unmeasured: the object is missing () |
| ./targets/176 | object | 4 |
| ./targets/176/name | string | RoomStatus |
| ./targets/176/start | string | 147724 |
| ./targets/176/end | string | 147769 |
| ./targets/176/note | string | unmeasured: the object is missing () |
| ./targets/177 | object | 4 |
| ./targets/177/name | string | MouseCursor |
| ./targets/177/start | string | 150728 |
| ./targets/177/end | string | 150773 |
| ./targets/177/note | string | unmeasured: the object is missing () |
| ./targets/178 | object | 4 |
| ./targets/178/name | string | roomstruct |
| ./targets/178/start | string | 150776 |
| ./targets/178/end | string | 151267 |
| ./targets/178/note | string | unmeasured: the object is missing () |
| ./targets/179 | object | 4 |
| ./targets/179/name | string | InterfaceElement |
| ./targets/179/start | string | 151268 |
| ./targets/179/end | string | 151360 |
| ./targets/179/note | string | unmeasured: the object is missing () |
| ./targets/180 | object | 4 |
| ./targets/180/name | string | PolyPoints |
| ./targets/180/start | string | 151364 |
| ./targets/180/end | string | 151385 |
| ./targets/180/note | string | unmeasured: the object is missing () |
| ./targets/181 | object | 4 |
| ./targets/181/name | string | FullAnimation |
| ./targets/181/start | string | 151388 |
| ./targets/181/end | string | 151467 |
| ./targets/181/note | string | unmeasured: the object is missing () |
| ./targets/182 | object | 4 |
| ./targets/182/name | string | AnimationStruct |
| ./targets/182/start | string | 151468 |
| ./targets/182/end | string | 151501 |
| ./targets/182/note | string | unmeasured: the object is missing () |
| ./targets/183 | object | 4 |
| ./targets/183/name | string | sprstruc |
| ./targets/183/start | string | 151504 |
| ./targets/183/end | string | 151521 |
| ./targets/183/note | string | unmeasured: the object is missing () |
| ./targets/184 | object | 4 |
| ./targets/184/name | string | InputBox_body |
| ./targets/184/start | string | 162008 |
| ./targets/184/end | string | 162291 |
| ./targets/184/note | string | unmeasured: the object is missing () |
| ./targets/185 | object | 4 |
| ./targets/185/name | string | MyTextBox |
| ./targets/185/start | string | 164936 |
| ./targets/185/end | string | 165051 |
| ./targets/185/note | string | unmeasured: the object is missing () |
| ./targets/186 | object | 4 |
| ./targets/186/name | string | MyLabel |
| ./targets/186/start | string | 165052 |
| ./targets/186/end | string | 165147 |
| ./targets/186/note | string | unmeasured: the object is missing () |
| ./targets/187 | object | 4 |
| ./targets/187/name | string | MyListBox |
| ./targets/187/start | string | 165148 |
| ./targets/187/end | string | 165311 |
| ./targets/187/note | string | unmeasured: the object is missing () |
| ./targets/188 | object | 4 |
| ./targets/188/name | string | PushButton |
| ./targets/188/start | string | 165312 |
| ./targets/188/end | string | 165415 |
| ./targets/188/note | string | unmeasured: the object is missing () |
| ./targets/189 | object | 4 |
| ./targets/189/name | string | NewControl |
| ./targets/189/start | string | 165600 |
| ./targets/189/end | string | 165629 |
| ./targets/189/note | string | unmeasured: the object is missing () |
| ./targets/190 | object | 4 |
| ./targets/190/name | string | GetLanguageString_body_29818 |
| ./targets/190/start | string | 170008 |
| ./targets/190/end | string | 170519 |
| ./targets/190/note | string | unmeasured: the object is missing () |
| ./targets/191 | object | 4 |
| ./targets/191/name | string | GetLanguageString_body_2b840 |
| ./targets/191/start | string | 178240 |
| ./targets/191/end | string | 178472 |
| ./targets/191/note | string | unmeasured: the object is missing () |
| ./targets/192 | object | 4 |
| ./targets/192/name | string | poll_mp3_body_2bbe8 |
| ./targets/192/start | string | 179176 |
| ./targets/192/end | string | 179924 |
| ./targets/192/note | string | unmeasured: the object is missing () |
| ./targets/193 | object | 4 |
| ./targets/193/name | string | poll_mp3_body_2c4f4 |
| ./targets/193/start | string | 181492 |
| ./targets/193/end | string | 181629 |
| ./targets/193/note | string | unmeasured: the object is missing () |
| ./targets/194 | object | 4 |
| ./targets/194/name | string | GetLanguageString_body_2c580 |
| ./targets/194/start | string | 181632 |
| ./targets/194/end | string | 181636 |
| ./targets/194/note | string | unmeasured: the object is missing () |
| ./targets/195 | object | 4 |
| ./targets/195/name | string | CD_IOCTL |
| ./targets/195/start | string | 182888 |
| ./targets/195/end | string | 182921 |
| ./targets/195/note | string | unmeasured: the object is missing () |
| ./targets/196 | object | 4 |
| ./targets/196/name | string | CD_DEVINFO |
| ./targets/196/start | string | 182924 |
| ./targets/196/end | string | 182945 |
| ./targets/196/note | string | unmeasured: the object is missing () |
| ./targets/197 | object | 4 |
| ./targets/197/name | string | GetLanguageString_body_32a48 |
| ./targets/197/start | string | 207432 |
| ./targets/197/end | string | 207713 |
| ./targets/197/note | string | unmeasured: the object is missing () |
| ./targets/198 | object | 4 |
| ./targets/198/name | string | GetLanguageString_body_32b64 |
| ./targets/198/start | string | 207716 |
| ./targets/198/end | string | 207740 |
| ./targets/198/note | string | unmeasured: the object is missing () |
| ./targets/199 | object | 4 |
| ./targets/199/name | string | lzwexpand_to_mem_body |
| ./targets/199/start | string | 231552 |
| ./targets/199/end | string | 231954 |
| ./targets/199/note | string | unmeasured: the object is missing () |
| ./targets/200 | object | 4 |
| ./targets/200/name | string | vga256_body_46abc |
| ./targets/200/start | string | 289468 |
| ./targets/200/end | string | 290413 |
| ./targets/200/note | string | unmeasured: the object is missing () |
| ./targets/201 | object | 4 |
| ./targets/201/name | string | vga256_body_47354 |
| ./targets/201/start | string | 291668 |
| ./targets/201/end | string | 292715 |
| ./targets/201/note | string | unmeasured: the object is missing () |
| ./targets/202 | object | 4 |
| ./targets/202/name | string | CaptureScreen_body_482b4 |
| ./targets/202/start | string | 295604 |
| ./targets/202/end | string | 295626 |
| ./targets/202/note | string | unmeasured: the object is missing () |
| ./targets/203 | object | 4 |
| ./targets/203/name | string | wfreesprites_body |
| ./targets/203/start | string | 295628 |
| ./targets/203/end | string | 295796 |
| ./targets/203/note | string | unmeasured: the object is missing () |
| ./targets/204 | object | 4 |
| ./targets/204/name | string | wputblock_body |
| ./targets/204/start | string | 304160 |
| ./targets/204/end | string | 305277 |
| ./targets/204/note | string | unmeasured: the object is missing () |
| ./targets/205 | object | 4 |
| ./targets/205/name | string | can_see_from_body |
| ./targets/205/start | string | 316864 |
| ./targets/205/end | string | 317652 |
| ./targets/205/note | string | unmeasured: the object is missing () |
| ./targets/206 | object | 4 |
| ./targets/206/name | string | UpdatePalette_body |
| ./targets/206/start | string | 321920 |
| ./targets/206/end | string | 322101 |
| ./targets/206/note | string | unmeasured: the object is missing () |
| ./targets/207 | object | 4 |
| ./targets/207/name | string | my_fade_out_body |
| ./targets/207/start | string | 322132 |
| ./targets/207/end | string | 322151 |
| ./targets/207/note | string | unmeasured: the object is missing () |
| ./targets/208 | object | 4 |
| ./targets/208/name | string | __my_wbutt_body_4f04c |
| ./targets/208/start | string | 323660 |
| ./targets/208/end | string | 323822 |
| ./targets/208/note | string | unmeasured: the object is missing () |
| ./targets/209 | object | 4 |
| ./targets/209/name | string | set_game_speed_body |
| ./targets/209/start | string | 326176 |
| ./targets/209/end | string | 326386 |
| ./targets/209/note | string | unmeasured: the object is missing () |
| ./targets/210 | object | 4 |
| ./targets/210/name | string | SetSoundVolume_body |
| ./targets/210/start | string | 345960 |
| ./targets/210/end | string | 346140 |
| ./targets/210/note | string | unmeasured: the object is missing () |
| ./targets/211 | object | 4 |
| ./targets/211/name | string | play_sound_body_54820 |
| ./targets/211/start | string | 346144 |
| ./targets/211/end | string | 346231 |
| ./targets/211/note | string | unmeasured: the object is missing () |
| ./targets/212 | object | 4 |
| ./targets/212/name | string | play_sound_body_5494c |
| ./targets/212/start | string | 346444 |
| ./targets/212/end | string | 346523 |
| ./targets/212/note | string | unmeasured: the object is missing () |
| ./targets/213 | object | 4 |
| ./targets/213/name | string | play_sound_body_5499c |
| ./targets/213/start | string | 346524 |
| ./targets/213/end | string | 346672 |
| ./targets/213/note | string | unmeasured: the object is missing () |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | IsSoundPlaying_body |
| ./targets/214/start | string | 347276 |
| ./targets/214/end | string | 347317 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | SaveScreenShot_body |
| ./targets/215/start | string | 371928 |
| ./targets/215/end | string | 372029 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | stopmusic_body_5e024 |
| ./targets/216/start | string | 385060 |
| ./targets/216/end | string | 385154 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | stopmusic_body_5e0b8 |
| ./targets/217/start | string | 385208 |
| ./targets/217/end | string | 385220 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | stopmusic_body_88a34 |
| ./targets/218/start | string | 559668 |
| ./targets/218/end | string | 560118 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | SeekMODPattern_body |
| ./targets/219/start | string | 561160 |
| ./targets/219/end | string | 561219 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | stopmusic_body_89044 |
| ./targets/220/start | string | 561220 |
| ./targets/220/end | string | 561343 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | stopmusic_body_890c0 |
| ./targets/221/start | string | 561344 |
| ./targets/221/end | string | 561349 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | xfree |
| ./targets/222/start | string | 595504 |
| ./targets/222/end | string | 595521 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | _npxsetup |
| ./targets/223/start | string | 604328 |
| ./targets/223/end | string | 604669 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | setup_core_selector |
| ./targets/224/start | string | 604724 |
| ./targets/224/end | string | 604776 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | setup_screens |
| ./targets/225/start | string | 604780 |
| ./targets/225/end | string | 604893 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | setup_go32_info_block |
| ./targets/226/start | string | 604896 |
| ./targets/226/end | string | 605034 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | setup_environment |
| ./targets/227/start | string | 605036 |
| ./targets/227/end | string | 605374 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | __djgpp_hw_exception |
| ./targets/228/start | string | 606360 |
| ./targets/228/end | string | 606419 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | wsetmode_body |
| ./targets/229/start | string | 606424 |
| ./targets/229/end | string | 607353 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | fread |
| ./targets/230/start | string | 607356 |
| ./targets/230/end | string | 607653 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | fclose |
| ./targets/231/start | string | 607656 |
| ./targets/231/end | string | 607827 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | feof |
| ./targets/232/start | string | 607828 |
| ./targets/232/end | string | 607841 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | fseek |
| ./targets/233/start | string | 607844 |
| ./targets/233/end | string | 608083 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | fwrite |
| ./targets/234/start | string | 608084 |
| ./targets/234/end | string | 608613 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | StrComp |
| ./targets/235/start | string | 608616 |
| ./targets/235/end | string | 608655 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | strcmp |
| ./targets/236/start | string | 608616 |
| ./targets/236/end | string | 608655 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | fileno |
| ./targets/237/start | string | 608656 |
| ./targets/237/end | string | 608675 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | malloc |
| ./targets/238/start | string | 608684 |
| ./targets/238/end | string | 608900 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | morecore |
| ./targets/239/start | string | 608904 |
| ./targets/239/end | string | 609005 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | free |
| ./targets/240/start | string | 609008 |
| ./targets/240/end | string | 609053 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | realloc |
| ./targets/241/start | string | 609056 |
| ./targets/241/end | string | 609246 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | StrLen |
| ./targets/242/start | string | 609248 |
| ./targets/242/end | string | 609281 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | strlen |
| ./targets/243/start | string | 609248 |
| ./targets/243/end | string | 609281 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | vsprintf |
| ./targets/244/start | string | 609284 |
| ./targets/244/end | string | 609338 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | fputstring_body |
| ./targets/245/start | string | 609340 |
| ./targets/245/end | string | 609466 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | fopen |
| ./targets/246/start | string | 609468 |
| ./targets/246/end | string | 609778 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | ftell |
| ./targets/247/start | string | 609780 |
| ./targets/247/end | string | 609874 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | fgetstring_body |
| ./targets/248/start | string | 609876 |
| ./targets/248/end | string | 609992 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | ferror |
| ./targets/249/start | string | 609996 |
| ./targets/249/end | string | 610011 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | putw |
| ./targets/250/start | string | 610012 |
| ./targets/250/end | string | 610065 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | memcpy |
| ./targets/251/start | string | 610076 |
| ./targets/251/end | string | 610101 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | getw |
| ./targets/252/start | string | 610104 |
| ./targets/252/end | string | 610164 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | memset |
| ./targets/253/start | string | 610168 |
| ./targets/253/end | string | 610228 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | sprintf |
| ./targets/254/start | string | 610232 |
| ./targets/254/end | string | 610285 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | GetSaveSlotDescription_body |
| ./targets/255/start | string | 610288 |
| ./targets/255/end | string | 610324 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | printf |
| ./targets/256/start | string | 610328 |
| ./targets/256/end | string | 610367 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | exit |
| ./targets/257/start | string | 610368 |
| ./targets/257/end | string | 610466 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | INIreadint_body |
| ./targets/258/start | string | 610520 |
| ./targets/258/end | string | 610536 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | fprintf |
| ./targets/259/start | string | 610540 |
| ./targets/259/end | string | 610669 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | puttext |
| ./targets/260/start | string | 610672 |
| ./targets/260/end | string | 610786 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | gettext |
| ./targets/261/start | string | 610788 |
| ./targets/261/end | string | 610902 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | gotoxy |
| ./targets/262/start | string | 610904 |
| ./targets/262/end | string | 610964 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | wherex |
| ./targets/263/start | string | 610968 |
| ./targets/263/end | string | 611005 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | textcolor |
| ./targets/264/start | string | 611232 |
| ./targets/264/end | string | 611264 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | textbackground |
| ./targets/265/start | string | 611268 |
| ./targets/265/end | string | 611303 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | _setcursortype |
| ./targets/266/start | string | 611384 |
| ./targets/266/end | string | 611432 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | setcursor |
| ./targets/267/start | string | 611436 |
| ./targets/267/end | string | 611465 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | fillrow |
| ./targets/268/start | string | 611612 |
| ./targets/268/end | string | 611713 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | clrscr |
| ./targets/269/start | string | 611716 |
| ./targets/269/end | string | 611900 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | putch |
| ./targets/270/start | string | 611904 |
| ./targets/270/end | string | 612179 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | getche |
| ./targets/271/start | string | 612180 |
| ./targets/271/end | string | 612214 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | getch |
| ./targets/272/start | string | 612216 |
| ./targets/272/end | string | 612270 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | ungetch |
| ./targets/273/start | string | 612272 |
| ./targets/273/end | string | 612310 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | _conio_kbhit |
| ./targets/274/start | string | 612312 |
| ./targets/274/end | string | 612338 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | delline |
| ./targets/275/start | string | 612540 |
| ./targets/275/end | string | 612727 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | cputs |
| ./targets/276/start | string | 612824 |
| ./targets/276/end | string | 613281 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | cprintf |
| ./targets/277/start | string | 613284 |
| ./targets/277/end | string | 613333 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | _gettextinfo |
| ./targets/278/start | string | 613612 |
| ./targets/278/end | string | 613714 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | gettextinfo |
| ./targets/279/start | string | 613716 |
| ./targets/279/end | string | 613757 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | getvideomode |
| ./targets/280/start | string | 613760 |
| ./targets/280/end | string | 613797 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | bell |
| ./targets/281/start | string | 613800 |
| ./targets/281/end | string | 613826 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | get_screenattrib |
| ./targets/282/start | string | 613828 |
| ./targets/282/end | string | 613860 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | gppconio_init_body |
| ./targets/283/start | string | 613864 |
| ./targets/283/end | string | 614051 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | set_scan_lines_and_font |
| ./targets/284/start | string | 614052 |
| ./targets/284/end | string | 614144 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | maybe_create_8x10_font |
| ./targets/285/start | string | 614148 |
| ./targets/285/end | string | 614357 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | load_8x10_font |
| ./targets/286/start | string | 614360 |
| ./targets/286/end | string | 614429 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | set_scan_lines_and_8x10_font |
| ./targets/287/start | string | 614432 |
| ./targets/287/end | string | 614507 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | gppconio_init |
| ./targets/288/start | string | 614932 |
| ./targets/288/end | string | 615063 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | rand |
| ./targets/289/start | string | 615080 |
| ./targets/289/end | string | 615195 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | srand |
| ./targets/290/start | string | 615196 |
| ./targets/290/end | string | 615217 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | strcat |
| ./targets/291/start | string | 615220 |
| ./targets/291/end | string | 615264 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | calloc |
| ./targets/292/start | string | 615284 |
| ./targets/292/end | string | 615328 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | strncpy |
| ./targets/293/start | string | 615332 |
| ./targets/293/end | string | 615391 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | strncmp |
| ./targets/294/start | string | 615392 |
| ./targets/294/end | string | 615451 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | gettime |
| ./targets/295/start | string | 615452 |
| ./targets/295/end | string | 615504 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | strstr |
| ./targets/296/start | string | 615560 |
| ./targets/296/end | string | 615651 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | strnicmp |
| ./targets/297/start | string | 615652 |
| ./targets/297/end | string | 615738 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | delay |
| ./targets/298/start | string | 615740 |
| ./targets/298/end | string | 615826 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | _dos_getdiskfree |
| ./targets/299/start | string | 615828 |
| ./targets/299/end | string | 615942 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | atexit |
| ./targets/300/start | string | 615944 |
| ./targets/300/end | string | 615997 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | time |
| ./targets/301/start | string | 616000 |
| ./targets/301/end | string | 616048 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | _go32_dpmi_lock_data |
| ./targets/302/start | string | 616052 |
| ./targets/302/end | string | 616139 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | _go32_dpmi_lock_code |
| ./targets/303/start | string | 616140 |
| ./targets/303/end | string | 616227 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/304/start | string | 616228 |
| ./targets/304/end | string | 616724 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/305/start | string | 616748 |
| ./targets/305/end | string | 617168 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | fgets |
| ./targets/306/start | string | 617236 |
| ./targets/306/end | string | 617452 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | sscanf |
| ./targets/307/start | string | 617456 |
| ./targets/307/end | string | 617522 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | getenv |
| ./targets/308/start | string | 617524 |
| ./targets/308/end | string | 617614 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | __dpmi_int |
| ./targets/309/start | string | 617616 |
| ./targets/309/end | string | 617742 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | strchr |
| ./targets/310/start | string | 617760 |
| ./targets/310/end | string | 617801 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | _get_volume_info |
| ./targets/311/start | string | 617804 |
| ./targets/311/end | string | 618231 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | _use_lfn |
| ./targets/312/start | string | 618236 |
| ./targets/312/end | string | 618510 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | strncat |
| ./targets/313/start | string | 618512 |
| ./targets/313/end | string | 618572 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | __get_current_directory |
| ./targets/314/start | string | 618576 |
| ./targets/314/end | string | 618765 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | _fixpath |
| ./targets/315/start | string | 618768 |
| ./targets/315/end | string | 619487 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | memmove |
| ./targets/316/start | string | 619488 |
| ./targets/316/end | string | 619525 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | try |
| ./targets/317/start | string | 619552 |
| ./targets/317/end | string | 619684 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | tmpnam |
| ./targets/318/start | string | 619704 |
| ./targets/318/end | string | 619937 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | getw_body |
| ./targets/319/start | string | 619956 |
| ./targets/319/end | string | 620072 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | pow |
| ./targets/320/start | string | 620158 |
| ./targets/320/end | string | 620257 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | sin |
| ./targets/321/start | string | 620292 |
| ./targets/321/end | string | 620311 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | _get_dos_version |
| ./targets/322/start | string | 620492 |
| ./targets/322/end | string | 620756 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | itox |
| ./targets/323/start | string | 620760 |
| ./targets/323/end | string | 620834 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | show_call_frame |
| ./targets/324/start | string | 621044 |
| ./targets/324/end | string | 621194 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | dump_selector |
| ./targets/325/start | string | 621480 |
| ./targets/325/end | string | 621646 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | do_faulting_finish_message |
| ./targets/326/start | string | 621820 |
| ./targets/326/end | string | 622610 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | signal |
| ./targets/327/start | string | 622616 |
| ./targets/327/end | string | 622675 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | raise |
| ./targets/328/start | string | 622812 |
| ./targets/328/end | string | 623023 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | __djgpp_exception_toggle |
| ./targets/329/start | string | 623180 |
| ./targets/329/end | string | 623445 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | __djgpp_exception_setup |
| ./targets/330/start | string | 623448 |
| ./targets/330/end | string | 623745 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | __djgpp_set_ctrl_c |
| ./targets/331/start | string | 623748 |
| ./targets/331/end | string | 623795 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | _exit |
| ./targets/332/start | string | 623796 |
| ./targets/332/end | string | 623835 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | _write |
| ./targets/333/start | string | 623840 |
| ./targets/333/end | string | 624073 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | fmod |
| ./targets/334/start | string | 624076 |
| ./targets/334/end | string | 624106 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | strtol |
| ./targets/335/start | string | 624108 |
| ./targets/335/end | string | 624489 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | strpbrk |
| ./targets/336/start | string | 624492 |
| ./targets/336/end | string | 624557 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/337/start | string | 624576 |
| ./targets/337/end | string | 624903 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/338/start | string | 624924 |
| ./targets/338/end | string | 625255 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/339/start | string | 625276 |
| ./targets/339/end | string | 625326 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/340/start | string | 625328 |
| ./targets/340/end | string | 625371 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/341/start | string | 625372 |
| ./targets/341/end | string | 625415 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | __dpmi_allocate_dos_memory |
| ./targets/342/start | string | 625416 |
| ./targets/342/end | string | 625472 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | __dpmi_physical_address_mapping |
| ./targets/343/start | string | 625476 |
| ./targets/343/end | string | 625541 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | __dpmi_lock_linear_region |
| ./targets/344/start | string | 625544 |
| ./targets/344/end | string | 625598 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | __dpmi_free_physical_address_mapping |
| ./targets/345/start | string | 625600 |
| ./targets/345/end | string | 625642 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/346/start | string | 625644 |
| ./targets/346/end | string | 625677 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | __dpmi_set_segment_base_address |
| ./targets/347/start | string | 625680 |
| ./targets/347/end | string | 625722 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | __dpmi_set_segment_limit |
| ./targets/348/start | string | 625724 |
| ./targets/348/end | string | 625766 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | __dpmi_free_ldt_descriptor |
| ./targets/349/start | string | 625768 |
| ./targets/349/end | string | 625802 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | __dpmi_get_segment_base_address |
| ./targets/350/start | string | 625804 |
| ./targets/350/end | string | 625847 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | __dpmi_unlock_linear_region |
| ./targets/351/start | string | 625848 |
| ./targets/351/end | string | 625902 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | __djgpp_nearptr_enable |
| ./targets/352/start | string | 625904 |
| ./targets/352/end | string | 625998 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | __djgpp_nearptr_disable |
| ./targets/353/start | string | 626000 |
| ./targets/353/end | string | 626080 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | __dpmi_free_dos_memory |
| ./targets/354/start | string | 626084 |
| ./targets/354/end | string | 626116 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | _shell_command |
| ./targets/355/start | string | 626208 |
| ./targets/355/end | string | 626888 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | plainsystem |
| ./targets/356/start | string | 626920 |
| ./targets/356/end | string | 627579 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | check_for |
| ./targets/357/start | string | 627580 |
| ./targets/357/end | string | 627644 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | system1 |
| ./targets/358/start | string | 627752 |
| ./targets/358/end | string | 628184 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | __unquote |
| ./targets/359/start | string | 628188 |
| ./targets/359/end | string | 628308 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | get_sym |
| ./targets/360/start | string | 628316 |
| ./targets/360/end | string | 628659 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | remove |
| ./targets/361/start | string | 630884 |
| ./targets/361/end | string | 631068 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | init_stack |
| ./targets/362/start | string | 631072 |
| ./targets/362/end | string | 631231 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | push_dir |
| ./targets/363/start | string | 631232 |
| ./targets/363/end | string | 631472 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | pop_dir |
| ./targets/364/start | string | 631476 |
| ./targets/364/end | string | 631517 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | is_parent |
| ./targets/365/start | string | 631520 |
| ./targets/365/end | string | 631608 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | _dos_setfileattr |
| ./targets/366/start | string | 632824 |
| ./targets/366/end | string | 632922 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/367/start | string | 632924 |
| ./targets/367/end | string | 632981 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/368/start | string | 632984 |
| ./targets/368/end | string | 633039 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | __dpmi_get_free_memory_information |
| ./targets/369/start | string | 633040 |
| ./targets/369/end | string | 633074 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | fflush |
| ./targets/370/start | string | 633080 |
| ./targets/370/end | string | 633207 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | gethostname |
| ./targets/371/start | string | 633228 |
| ./targets/371/end | string | 633397 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | strtok |
| ./targets/372/start | string | 633400 |
| ./targets/372/end | string | 633531 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | log10 |
| ./targets/373/start | string | 633532 |
| ./targets/373/end | string | 633540 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | random |
| ./targets/374/start | string | 634352 |
| ./targets/374/end | string | 634488 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/375/start | string | 634492 |
| ./targets/375/end | string | 634530 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | _detect_80387 |
| ./targets/376/start | string | 634532 |
| ./targets/376/end | string | 634606 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | _control87 |
| ./targets/377/start | string | 634608 |
| ./targets/377/end | string | 634645 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | _dxe_load |
| ./targets/378/start | string | 634648 |
| ./targets/378/end | string | 634840 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | longjmp |
| ./targets/379/start | string | 634844 |
| ./targets/379/end | string | 634956 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | __dpmi_get_version |
| ./targets/380/start | string | 634960 |
| ./targets/380/end | string | 635014 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | __movedata |
| ./targets/381/start | string | 635016 |
| ./targets/381/end | string | 635056 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | __putenv |
| ./targets/382/start | string | 635060 |
| ./targets/382/end | string | 635671 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | c1xmalloc |
| ./targets/383/start | string | 635704 |
| ./targets/383/end | string | 635745 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | far_strlen |
| ./targets/384/start | string | 635748 |
| ./targets/384/end | string | 635777 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | atohex |
| ./targets/385/start | string | 635780 |
| ./targets/385/end | string | 635828 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | new_arg |
| ./targets/386/start | string | 635832 |
| ./targets/386/end | string | 635861 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | delete_arg |
| ./targets/387/start | string | 635864 |
| ./targets/387/end | string | 635964 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | new_arglist |
| ./targets/388/start | string | 635968 |
| ./targets/388/end | string | 636020 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | delete_arglist |
| ./targets/389/start | string | 636024 |
| ./targets/389/end | string | 636079 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | parse_arg |
| ./targets/390/start | string | 636092 |
| ./targets/390/end | string | 636298 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | parse_bytes |
| ./targets/391/start | string | 636300 |
| ./targets/391/end | string | 636488 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | count_args |
| ./targets/392/start | string | 636492 |
| ./targets/392/end | string | 636579 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | fill_args |
| ./targets/393/start | string | 636580 |
| ./targets/393/end | string | 636743 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | expand_response_files |
| ./targets/394/start | string | 636744 |
| ./targets/394/end | string | 636926 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | expand_wildcards |
| ./targets/395/start | string | 636928 |
| ./targets/395/end | string | 637006 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | __crt0_setup_arguments |
| ./targets/396/start | string | 637008 |
| ./targets/396/end | string | 638240 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | __main |
| ./targets/397/start | string | 639656 |
| ./targets/397/end | string | 639720 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | cd_sendrequest_body |
| ./targets/398/start | string | 639724 |
| ./targets/398/end | string | 639755 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | cd_getdriveletters_body |
| ./targets/399/start | string | 639756 |
| ./targets/399/end | string | 639787 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | __file_handle_set |
| ./targets/400/start | string | 639980 |
| ./targets/400/end | string | 640164 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | _filbuf |
| ./targets/401/start | string | 640172 |
| ./targets/401/end | string | 640548 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./targets/402 | object | 4 |
| ./targets/402/name | string | __lseek |
| ./targets/402/start | string | 640568 |
| ./targets/402/end | string | 640665 |
| ./targets/402/note | string | unmeasured: the object is missing () |
| ./targets/403 | object | 4 |
| ./targets/403/name | string | _flsbuf |
| ./targets/403/start | string | 640668 |
| ./targets/403/end | string | 640970 |
| ./targets/403/note | string | unmeasured: the object is missing () |
| ./targets/404 | object | 4 |
| ./targets/404/name | string | vsprintf_body |
| ./targets/404/start | string | 641248 |
| ./targets/404/end | string | 641637 |
| ./targets/404/note | string | unmeasured: the object is missing () |
| ./targets/405 | object | 4 |
| ./targets/405/name | string | roundl |
| ./targets/405/start | string | 646440 |
| ./targets/405/end | string | 646749 |
| ./targets/405/note | string | unmeasured: the object is missing () |
| ./targets/406 | object | 4 |
| ./targets/406/name | string | exponentl |
| ./targets/406/start | string | 646752 |
| ./targets/406/end | string | 646956 |
| ./targets/406/note | string | unmeasured: the object is missing () |
| ./targets/407 | object | 4 |
| ./targets/407/name | string | isspeciall |
| ./targets/407/start | string | 646968 |
| ./targets/407/end | string | 647053 |
| ./targets/407/note | string | unmeasured: the object is missing () |
| ./targets/408 | object | 4 |
| ./targets/408/name | string | __alloc_file |
| ./targets/408/start | string | 647060 |
| ./targets/408/end | string | 647220 |
| ./targets/408/note | string | unmeasured: the object is missing () |
| ./targets/409 | object | 4 |
| ./targets/409/name | string | __open |
| ./targets/409/start | string | 647224 |
| ./targets/409/end | string | 647437 |
| ./targets/409/note | string | unmeasured: the object is missing () |
| ./targets/410 | object | 4 |
| ./targets/410/name | string | putw_body |
| ./targets/410/start | string | 647440 |
| ./targets/410/end | string | 647566 |
| ./targets/410/note | string | unmeasured: the object is missing () |
| ./targets/411 | object | 4 |
| ./targets/411/name | string | __dj_movedata |
| ./targets/411/start | string | 647568 |
| ./targets/411/end | string | 647607 |
| ./targets/411/note | string | unmeasured: the object is missing () |
| ./targets/412 | object | 4 |
| ./targets/412/name | string | __setmode |
| ./targets/412/start | string | 647664 |
| ./targets/412/end | string | 647891 |
| ./targets/412/note | string | unmeasured: the object is missing () |
| ./targets/413 | object | 4 |
| ./targets/413/name | string | __stricmp |
| ./targets/413/start | string | 647892 |
| ./targets/413/end | string | 647970 |
| ./targets/413/note | string | unmeasured: the object is missing () |
| ./targets/414 | object | 4 |
| ./targets/414/name | string | ScreenSetCursor |
| ./targets/414/start | string | 647972 |
| ./targets/414/end | string | 648010 |
| ./targets/414/note | string | unmeasured: the object is missing () |
| ./targets/415 | object | 4 |
| ./targets/415/name | string | ScreenGetCursor |
| ./targets/415/start | string | 648012 |
| ./targets/415/end | string | 648063 |
| ./targets/415/note | string | unmeasured: the object is missing () |
| ./targets/416 | object | 4 |
| ./targets/416/name | string | ScreenPutChar |
| ./targets/416/start | string | 648064 |
| ./targets/416/end | string | 648165 |
| ./targets/416/note | string | unmeasured: the object is missing () |
| ./targets/417 | object | 4 |
| ./targets/417/name | string | kbhit |
| ./targets/417/start | string | 648168 |
| ./targets/417/end | string | 648247 |
| ./targets/417/note | string | unmeasured: the object is missing () |
| ./targets/418 | object | 4 |
| ./targets/418/name | string | _doscan |
| ./targets/418/start | string | 648248 |
| ./targets/418/end | string | 648276 |
| ./targets/418/note | string | unmeasured: the object is missing () |
| ./targets/419 | object | 4 |
| ./targets/419/name | string | _doscan_body |
| ./targets/419/start | string | 648280 |
| ./targets/419/end | string | 649025 |
| ./targets/419/note | string | unmeasured: the object is missing () |
| ./targets/420 | object | 4 |
| ./targets/420/name | string | _instr |
| ./targets/420/start | string | 650096 |
| ./targets/420/end | string | 650357 |
| ./targets/420/note | string | unmeasured: the object is missing () |
| ./targets/421 | object | 4 |
| ./targets/421/name | string | _getccl |
| ./targets/421/start | string | 650360 |
| ./targets/421/end | string | 650564 |
| ./targets/421/note | string | unmeasured: the object is missing () |
| ./targets/422 | object | 4 |
| ./targets/422/name | string | ScreenCols |
| ./targets/422/start | string | 650568 |
| ./targets/422/end | string | 650595 |
| ./targets/422/note | string | unmeasured: the object is missing () |
| ./targets/423 | object | 4 |
| ./targets/423/name | string | ScreenRows |
| ./targets/423/start | string | 650596 |
| ./targets/423/end | string | 650623 |
| ./targets/423/note | string | unmeasured: the object is missing () |
| ./targets/424 | object | 4 |
| ./targets/424/name | string | ScreenMode |
| ./targets/424/start | string | 650624 |
| ./targets/424/end | string | 650650 |
| ./targets/424/note | string | unmeasured: the object is missing () |
| ./targets/425 | object | 4 |
| ./targets/425/name | string | __findfirst |
| ./targets/425/start | string | 650660 |
| ./targets/425/end | string | 651161 |
| ./targets/425/note | string | unmeasured: the object is missing () |
| ./targets/426 | object | 4 |
| ./targets/426/name | string | __findnext |
| ./targets/426/start | string | 651164 |
| ./targets/426/end | string | 651601 |
| ./targets/426/note | string | unmeasured: the object is missing () |
| ./targets/427 | object | 4 |
| ./targets/427/name | string | __gettimeofday |
| ./targets/427/start | string | 651604 |
| ./targets/427/end | string | 651819 |
| ./targets/427/note | string | unmeasured: the object is missing () |
| ./targets/428 | object | 4 |
| ./targets/428/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/428/start | string | 651820 |
| ./targets/428/end | string | 651864 |
| ./targets/428/note | string | unmeasured: the object is missing () |
| ./targets/429 | object | 4 |
| ./targets/429/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/429/start | string | 651868 |
| ./targets/429/end | string | 651912 |
| ./targets/429/note | string | unmeasured: the object is missing () |
| ./targets/430 | object | 4 |
| ./targets/430/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/430/start | string | 651916 |
| ./targets/430/end | string | 651959 |
| ./targets/430/note | string | unmeasured: the object is missing () |
| ./targets/431 | object | 4 |
| ./targets/431/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/431/start | string | 651960 |
| ./targets/431/end | string | 652003 |
| ./targets/431/note | string | unmeasured: the object is missing () |
| ./targets/432 | object | 4 |
| ./targets/432/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/432/start | string | 652004 |
| ./targets/432/end | string | 652068 |
| ./targets/432/note | string | unmeasured: the object is missing () |
| ./targets/433 | object | 4 |
| ./targets/433/name | string | __dpmi_free_real_mode_callback |
| ./targets/433/start | string | 652072 |
| ./targets/433/end | string | 652111 |
| ./targets/433/note | string | unmeasured: the object is missing () |
| ./targets/434 | object | 4 |
| ./targets/434/name | string | __dpmi_get_segment_limit |
| ./targets/434/start | string | 652112 |
| ./targets/434/end | string | 652129 |
| ./targets/434/note | string | unmeasured: the object is missing () |
| ./targets/435 | object | 4 |
| ./targets/435/name | string | _dos_getdrive |
| ./targets/435/start | string | 652132 |
| ./targets/435/end | string | 652168 |
| ./targets/435/note | string | unmeasured: the object is missing () |
| ./targets/436 | object | 4 |
| ./targets/436/name | string | _preserve_fncase |
| ./targets/436/start | string | 652180 |
| ./targets/436/end | string | 652232 |
| ./targets/436/note | string | unmeasured: the object is missing () |
| ./targets/437 | object | 4 |
| ./targets/437/name | string | msdos_toupper_fname |
| ./targets/437/start | string | 652236 |
| ./targets/437/end | string | 652267 |
| ./targets/437/note | string | unmeasured: the object is missing () |
| ./targets/438 | object | 4 |
| ./targets/438/name | string | _lfn_gen_short_fname |
| ./targets/438/start | string | 652268 |
| ./targets/438/end | string | 652571 |
| ./targets/438/note | string | unmeasured: the object is missing () |
| ./targets/439 | object | 4 |
| ./targets/439/name | string | __access |
| ./targets/439/start | string | 652572 |
| ./targets/439/end | string | 652779 |
| ./targets/439/note | string | unmeasured: the object is missing () |
| ./targets/440 | object | 4 |
| ./targets/440/name | string | __read |
| ./targets/440/start | string | 652780 |
| ./targets/440/end | string | 652945 |
| ./targets/440/note | string | unmeasured: the object is missing () |
| ./targets/441 | object | 4 |
| ./targets/441/name | string | __write |
| ./targets/441/start | string | 652948 |
| ./targets/441/end | string | 653280 |
| ./targets/441/note | string | unmeasured: the object is missing () |
| ./targets/442 | object | 4 |
| ./targets/442/name | string | __FSEXT_set_function |
| ./targets/442/start | string | 653432 |
| ./targets/442/end | string | 653581 |
| ./targets/442/note | string | unmeasured: the object is missing () |
| ./targets/443 | object | 4 |
| ./targets/443/name | string | __FSEXT_get_function |
| ./targets/443/start | string | 653584 |
| ./targets/443/end | string | 653653 |
| ./targets/443/note | string | unmeasured: the object is missing () |
| ./targets/444 | object | 4 |
| ./targets/444/name | string | __doserr_to_errno |
| ./targets/444/start | string | 653656 |
| ./targets/444/end | string | 653686 |
| ./targets/444/note | string | unmeasured: the object is missing () |
| ./targets/445 | object | 4 |
| ./targets/445/name | string | strtod |
| ./targets/445/start | string | 653712 |
| ./targets/445/end | string | 654099 |
| ./targets/445/note | string | unmeasured: the object is missing () |
| ./targets/446 | object | 4 |
| ./targets/446/name | string | talloc |
| ./targets/446/start | string | 654100 |
| ./targets/446/end | string | 654120 |
| ./targets/446/note | string | unmeasured: the object is missing () |
| ./targets/447 | object | 4 |
| ./targets/447/name | string | check_talloc |
| ./targets/447/start | string | 654124 |
| ./targets/447/end | string | 654163 |
| ./targets/447/note | string | unmeasured: the object is missing () |
| ./targets/448 | object | 4 |
| ./targets/448/name | string | direct_exec_tail |
| ./targets/448/start | string | 654164 |
| ./targets/448/end | string | 655734 |
| ./targets/448/note | string | unmeasured: the object is missing () |
| ./targets/449 | object | 4 |
| ./targets/449/name | string | _dos_exec |
| ./targets/449/start | string | 655736 |
| ./targets/449/end | string | 655794 |
| ./targets/449/note | string | unmeasured: the object is missing () |
| ./targets/450 | object | 4 |
| ./targets/450/name | string | list_member |
| ./targets/450/start | string | 655868 |
| ./targets/450/end | string | 655960 |
| ./targets/450/note | string | unmeasured: the object is missing () |
| ./targets/451 | object | 4 |
| ./targets/451/name | string | direct_exec |
| ./targets/451/start | string | 656008 |
| ./targets/451/end | string | 656447 |
| ./targets/451/note | string | unmeasured: the object is missing () |
| ./targets/452 | object | 4 |
| ./targets/452/name | string | go32_exec |
| ./targets/452/start | string | 656504 |
| ./targets/452/end | string | 658253 |
| ./targets/452/note | string | unmeasured: the object is missing () |
| ./targets/453 | object | 4 |
| ./targets/453/name | string | __dosexec_command_exec |
| ./targets/453/start | string | 658296 |
| ./targets/453/end | string | 659029 |
| ./targets/453/note | string | unmeasured: the object is missing () |
| ./targets/454 | object | 4 |
| ./targets/454/name | string | script_exec |
| ./targets/454/start | string | 659048 |
| ./targets/454/end | string | 659744 |
| ./targets/454/note | string | unmeasured: the object is missing () |
| ./targets/455 | object | 4 |
| ./targets/455/name | string | __dosexec_find_on_path |
| ./targets/455/start | string | 659792 |
| ./targets/455/end | string | 660400 |
| ./targets/455/note | string | unmeasured: the object is missing () |
| ./targets/456 | object | 4 |
| ./targets/456/name | string | __spawnve |
| ./targets/456/start | string | 660404 |
| ./targets/456/end | string | 660856 |
| ./targets/456/note | string | unmeasured: the object is missing () |
| ./targets/457 | object | 4 |
| ./targets/457/name | string | fputs |
| ./targets/457/start | string | 660860 |
| ./targets/457/end | string | 661139 |
| ./targets/457/note | string | unmeasured: the object is missing () |
| ./targets/458 | object | 4 |
| ./targets/458/name | string | strerror |
| ./targets/458/start | string | 661156 |
| ./targets/458/end | string | 661346 |
| ./targets/458/note | string | unmeasured: the object is missing () |
| ./targets/459 | object | 4 |
| ./targets/459/name | string | __fsync |
| ./targets/459/start | string | 661348 |
| ./targets/459/end | string | 661444 |
| ./targets/459/note | string | unmeasured: the object is missing () |
| ./targets/460 | object | 4 |
| ./targets/460/name | string | __chdir |
| ./targets/460/start | string | 661448 |
| ./targets/460/end | string | 661656 |
| ./targets/460/note | string | unmeasured: the object is missing () |
| ./targets/461 | object | 4 |
| ./targets/461/name | string | __getcwd |
| ./targets/461/start | string | 661660 |
| ./targets/461/end | string | 662186 |
| ./targets/461/note | string | unmeasured: the object is missing () |
| ./targets/462 | object | 4 |
| ./targets/462/name | string | __dup |
| ./targets/462/start | string | 662188 |
| ./targets/462/end | string | 662276 |
| ./targets/462/note | string | unmeasured: the object is missing () |
| ./targets/463 | object | 4 |
| ./targets/463/name | string | __dup2 |
| ./targets/463/start | string | 662280 |
| ./targets/463/end | string | 662402 |
| ./targets/463/note | string | unmeasured: the object is missing () |
| ./targets/464 | object | 4 |
| ./targets/464/name | string | __isatty |
| ./targets/464/start | string | 662404 |
| ./targets/464/end | string | 662458 |
| ./targets/464/note | string | unmeasured: the object is missing () |
| ./targets/465 | object | 4 |
| ./targets/465/name | string | _chmod |
| ./targets/465/start | string | 662460 |
| ./targets/465/end | string | 662597 |
| ./targets/465/note | string | unmeasured: the object is missing () |
| ./targets/466 | object | 4 |
| ./targets/466/name | string | __mkdir |
| ./targets/466/start | string | 662600 |
| ./targets/466/end | string | 662748 |
| ./targets/466/note | string | unmeasured: the object is missing () |
| ./targets/467 | object | 4 |
| ./targets/467/name | string | _rename |
| ./targets/467/start | string | 662772 |
| ./targets/467/end | string | 663464 |
| ./targets/467/note | string | unmeasured: the object is missing () |
| ./targets/468 | object | 4 |
| ./targets/468/name | string | __getdisk |
| ./targets/468/start | string | 663468 |
| ./targets/468/end | string | 663494 |
| ./targets/468/note | string | unmeasured: the object is missing () |
| ./targets/469 | object | 4 |
| ./targets/469/name | string | _truename |
| ./targets/469/start | string | 663496 |
| ./targets/469/end | string | 664000 |
| ./targets/469/note | string | unmeasured: the object is missing () |
| ./targets/470 | object | 4 |
| ./targets/470/name | string | strrchr |
| ./targets/470/start | string | 664004 |
| ./targets/470/end | string | 664041 |
| ./targets/470/note | string | unmeasured: the object is missing () |
| ./targets/471 | object | 4 |
| ./targets/471/name | string | __file_tree_walk |
| ./targets/471/start | string | 664052 |
| ./targets/471/end | string | 664489 |
| ./targets/471/note | string | unmeasured: the object is missing () |
| ./targets/472 | object | 4 |
| ./targets/472/name | string | _dos_setfileattr_body |
| ./targets/472/start | string | 664492 |
| ./targets/472/end | string | 664506 |
| ./targets/472/note | string | unmeasured: the object is missing () |
| ./targets/473 | object | 4 |
| ./targets/473/name | string | _put_path2 |
| ./targets/473/start | string | 664536 |
| ./targets/473/end | string | 664730 |
| ./targets/473/note | string | unmeasured: the object is missing () |
| ./targets/474 | object | 4 |
| ./targets/474/name | string | _open |
| ./targets/474/start | string | 664732 |
| ./targets/474/end | string | 664948 |
| ./targets/474/note | string | unmeasured: the object is missing () |
| ./targets/475 | object | 4 |
| ./targets/475/name | string | _read |
| ./targets/475/start | string | 664952 |
| ./targets/475/end | string | 665173 |
| ./targets/475/note | string | unmeasured: the object is missing () |
| ./targets/476 | object | 4 |
| ./targets/476/name | string | _close |
| ./targets/476/start | string | 665176 |
| ./targets/476/end | string | 665272 |
| ./targets/476/note | string | unmeasured: the object is missing () |
| ./targets/477 | object | 4 |
| ./targets/477/name | string | __crt0_glob_function |
| ./targets/477/start | string | 665276 |
| ./targets/477/end | string | 665311 |
| ./targets/477/note | string | unmeasured: the object is missing () |
| ./targets/478 | object | 4 |
| ./targets/478/name | string | memchr |
| ./targets/478/start | string | 665316 |
| ./targets/478/end | string | 665361 |
| ./targets/478/note | string | unmeasured: the object is missing () |
| ./targets/479 | object | 4 |
| ./targets/479/name | string | __modfl |
| ./targets/479/start | string | 665376 |
| ./targets/479/end | string | 665419 |
| ./targets/479/note | string | unmeasured: the object is missing () |
| ./targets/480 | object | 4 |
| ./targets/480/name | string | __file_exists |
| ./targets/480/start | string | 665420 |
| ./targets/480/end | string | 665466 |
| ./targets/480/note | string | unmeasured: the object is missing () |
| ./targets/481 | object | 4 |
| ./targets/481/name | string | _creat |
| ./targets/481/start | string | 665468 |
| ./targets/481/end | string | 665682 |
| ./targets/481/note | string | unmeasured: the object is missing () |
| ./targets/482 | object | 4 |
| ./targets/482/name | string | _fwalk |
| ./targets/482/start | string | 665684 |
| ./targets/482/end | string | 665747 |
| ./targets/482/note | string | unmeasured: the object is missing () |
| ./targets/483 | object | 4 |
| ./targets/483/name | string | detzcode |
| ./targets/483/start | string | 665868 |
| ./targets/483/end | string | 665901 |
| ./targets/483/note | string | unmeasured: the object is missing () |
| ./targets/484 | object | 4 |
| ./targets/484/name | string | settzname |
| ./targets/484/start | string | 665904 |
| ./targets/484/end | string | 666045 |
| ./targets/484/note | string | unmeasured: the object is missing () |
| ./targets/485 | object | 4 |
| ./targets/485/name | string | tzdir |
| ./targets/485/start | string | 666072 |
| ./targets/485/end | string | 666202 |
| ./targets/485/note | string | unmeasured: the object is missing () |
| ./targets/486 | object | 4 |
| ./targets/486/name | string | tzload |
| ./targets/486/start | string | 666232 |
| ./targets/486/end | string | 667203 |
| ./targets/486/note | string | unmeasured: the object is missing () |
| ./targets/487 | object | 4 |
| ./targets/487/name | string | getzname |
| ./targets/487/start | string | 667308 |
| ./targets/487/end | string | 667352 |
| ./targets/487/note | string | unmeasured: the object is missing () |
| ./targets/488 | object | 4 |
| ./targets/488/name | string | getnum |
| ./targets/488/start | string | 667356 |
| ./targets/488/end | string | 667457 |
| ./targets/488/note | string | unmeasured: the object is missing () |
| ./targets/489 | object | 4 |
| ./targets/489/name | string | getsecs |
| ./targets/489/start | string | 667460 |
| ./targets/489/end | string | 667598 |
| ./targets/489/note | string | unmeasured: the object is missing () |
| ./targets/490 | object | 4 |
| ./targets/490/name | string | getoffset |
| ./targets/490/start | string | 667600 |
| ./targets/490/end | string | 667682 |
| ./targets/490/note | string | unmeasured: the object is missing () |
| ./targets/491 | object | 4 |
| ./targets/491/name | string | getrule |
| ./targets/491/start | string | 667684 |
| ./targets/491/end | string | 667877 |
| ./targets/491/note | string | unmeasured: the object is missing () |
| ./targets/492 | object | 4 |
| ./targets/492/name | string | transtime |
| ./targets/492/start | string | 667880 |
| ./targets/492/end | string | 668395 |
| ./targets/492/note | string | unmeasured: the object is missing () |
| ./targets/493 | object | 4 |
| ./targets/493/name | string | tzparse |
| ./targets/493/start | string | 668396 |
| ./targets/493/end | string | 669545 |
| ./targets/493/note | string | unmeasured: the object is missing () |
| ./targets/494 | object | 4 |
| ./targets/494/name | string | gmtload |
| ./targets/494/start | string | 669548 |
| ./targets/494/end | string | 669590 |
| ./targets/494/note | string | unmeasured: the object is missing () |
| ./targets/495 | object | 4 |
| ./targets/495/name | string | __tzset |
| ./targets/495/start | string | 669596 |
| ./targets/495/end | string | 669773 |
| ./targets/495/note | string | unmeasured: the object is missing () |
| ./targets/496 | object | 4 |
| ./targets/496/name | string | tzsetwall |
| ./targets/496/start | string | 669776 |
| ./targets/496/end | string | 669827 |
| ./targets/496/note | string | unmeasured: the object is missing () |
| ./targets/497 | object | 4 |
| ./targets/497/name | string | localsub |
| ./targets/497/start | string | 669828 |
| ./targets/497/end | string | 670031 |
| ./targets/497/note | string | unmeasured: the object is missing () |
| ./targets/498 | object | 4 |
| ./targets/498/name | string | gmtsub |
| ./targets/498/start | string | 670060 |
| ./targets/498/end | string | 670145 |
| ./targets/498/note | string | unmeasured: the object is missing () |
| ./targets/499 | object | 4 |
| ./targets/499/name | string | timesub |
| ./targets/499/start | string | 670176 |
| ./targets/499/end | string | 670672 |
| ./targets/499/note | string | unmeasured: the object is missing () |
| ./targets/500 | object | 4 |
| ./targets/500/name | string | asctime |
| ./targets/500/start | string | 670764 |
| ./targets/500/end | string | 670833 |
| ./targets/500/note | string | unmeasured: the object is missing () |
| ./targets/501 | object | 4 |
| ./targets/501/name | string | normalize |
| ./targets/501/start | string | 670856 |
| ./targets/501/end | string | 670952 |
| ./targets/501/note | string | unmeasured: the object is missing () |
| ./targets/502 | object | 4 |
| ./targets/502/name | string | tmcomp |
| ./targets/502/start | string | 670956 |
| ./targets/502/end | string | 671010 |
| ./targets/502/note | string | unmeasured: the object is missing () |
| ./targets/503 | object | 4 |
| ./targets/503/name | string | time2 |
| ./targets/503/start | string | 671012 |
| ./targets/503/end | string | 671723 |
| ./targets/503/note | string | unmeasured: the object is missing () |
| ./targets/504 | object | 4 |
| ./targets/504/name | string | time1 |
| ./targets/504/start | string | 671724 |
| ./targets/504/end | string | 672022 |
| ./targets/504/note | string | unmeasured: the object is missing () |
| ./targets/505 | object | 4 |
| ./targets/505/name | string | mktime |
| ./targets/505/start | string | 672024 |
| ./targets/505/end | string | 672043 |
| ./targets/505/note | string | unmeasured: the object is missing () |
| ./targets/506 | object | 4 |
| ./targets/506/name | string | _get_magic |
| ./targets/506/start | string | 672044 |
| ./targets/506/end | string | 672500 |
| ./targets/506/note | string | unmeasured: the object is missing () |
| ./targets/507 | object | 4 |
| ./targets/507/name | string | _is_executable |
| ./targets/507/start | string | 672504 |
| ./targets/507/end | string | 672813 |
| ./targets/507/note | string | unmeasured: the object is missing () |
| ./targets/508 | object | 4 |
| ./targets/508/name | string | __crlf2nl |
| ./targets/508/start | string | 672816 |
| ./targets/508/end | string | 672862 |
| ./targets/508/note | string | unmeasured: the object is missing () |
| ./targets/509 | object | 4 |
| ./targets/509/name | string | __sync |
| ./targets/509/start | string | 672864 |
| ./targets/509/end | string | 672896 |
| ./targets/509/note | string | unmeasured: the object is missing () |
| ./targets/510 | object | 4 |
| ./targets/510/name | string | __FSEXT_call_open_handlers |
| ./targets/510/start | string | 673032 |
| ./targets/510/end | string | 673095 |
| ./targets/510/note | string | unmeasured: the object is missing () |
| ./targets/511 | object | 4 |
| ./targets/511/name | string | msdos_tolower_fname |
| ./targets/511/start | string | 673096 |
| ./targets/511/end | string | 673116 |
| ./targets/511/note | string | unmeasured: the object is missing () |
| ./targets/512 | object | 4 |
| ./targets/512/name | string | add |
| ./targets/512/start | string | 673120 |
| ./targets/512/end | string | 673258 |
| ./targets/512/note | string | unmeasured: the object is missing () |
| ./targets/513 | object | 4 |
| ./targets/513/name | string | glob_dirs |
| ./targets/513/start | string | 673264 |
| ./targets/513/end | string | 673769 |
| ./targets/513/note | string | unmeasured: the object is missing () |
| ./targets/514 | object | 4 |
| ./targets/514/name | string | glob2 |
| ./targets/514/start | string | 673776 |
| ./targets/514/end | string | 675271 |
| ./targets/514/note | string | unmeasured: the object is missing () |
| ./targets/515 | object | 4 |
| ./targets/515/name | string | __glob |
| ./targets/515/start | string | 675292 |
| ./targets/515/end | string | 675739 |
| ./targets/515/note | string | unmeasured: the object is missing () |
| ./targets/516 | object | 4 |
| ./targets/516/name | string | _strtold |
| ./targets/516/start | string | 675772 |
| ./targets/516/end | string | 676179 |
| ./targets/516/note | string | unmeasured: the object is missing () |
| ./targets/517 | object | 4 |
| ./targets/517/name | string | _file_time_stamp |
| ./targets/517/start | string | 676180 |
| ./targets/517/end | string | 676287 |
| ./targets/517/note | string | unmeasured: the object is missing () |
| ./targets/518 | object | 4 |
| ./targets/518/name | string | _invent_inode |
| ./targets/518/start | string | 676380 |
| ./targets/518/end | string | 676768 |
| ./targets/518/note | string | unmeasured: the object is missing () |
| ./targets/519 | object | 4 |
| ./targets/519/name | string | find_slash |
| ./targets/519/start | string | 676772 |
| ./targets/519/end | string | 676809 |
| ./targets/519/note | string | unmeasured: the object is missing () |
| ./targets/520 | object | 4 |
| ./targets/520/name | string | rangematch |
| ./targets/520/start | string | 676812 |
| ./targets/520/end | string | 677024 |
| ./targets/520/note | string | unmeasured: the object is missing () |
| ./targets/521 | object | 4 |
| ./targets/521/name | string | __fnmatch |
| ./targets/521/start | string | 677032 |
| ./targets/521/end | string | 677521 |
| ./targets/521/note | string | unmeasured: the object is missing () |
| ./targets/522 | object | 4 |
| ./targets/522/name | string | qst |
| ./targets/522/start | string | 677524 |
| ./targets/522/end | string | 677958 |
| ./targets/522/note | string | unmeasured: the object is missing () |
| ./targets/523 | object | 4 |
| ./targets/523/name | string | qsort |
| ./targets/523/start | string | 677960 |
| ./targets/523/end | string | 678251 |
| ./targets/523/note | string | unmeasured: the object is missing () |
