# targets 250 legacy

> Lossless archived structured snapshot. Paths use JSON-Pointer escaping; type tags preserve arrays, objects and scalar distinctions.

| Path | Type | Value |
|---|---|---|
| . | object | 9 |
| ./version | string | 2.50 |
| ./generated_from | string | work/sweep_250.json |
| ./engine_functions | integer | 374 |
| ./matched | integer | 160 |
| ./mismatched | integer | 214 |
| ./insn_total | integer | 20812 |
| ./insn_matched | integer | 4707 |
| ./counts | object | 3 |
| ./counts/match | integer | 160 |
| ./counts/mismatch | integer | 214 |
| ./counts/not_in_objects | integer | 399 |
| ./targets | array | 613 |
| ./targets/0 | object | 7 |
| ./targets/0/name | string | wloadsprites |
| ./targets/0/start | string | 6556 |
| ./targets/0/end | string | 7225 |
| ./targets/0/target_insns | integer | 195 |
| ./targets/0/object_insns | integer | 188 |
| ./targets/0/first_diff | object | 2 |
| ./targets/0/first_diff/target | object | 3 |
| ./targets/0/first_diff/target/addr | integer | 6559 |
| ./targets/0/first_diff/target/text | string | sub    esp,0x34 |
| ./targets/0/first_diff/target/norm | string | sub esp,0x34 |
| ./targets/0/first_diff/object | object | 3 |
| ./targets/0/first_diff/object/addr | integer | 979 |
| ./targets/0/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/0/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/0/note | string |  |
| ./targets/1 | object | 7 |
| ./targets/1/name | string | wsavesprites |
| ./targets/1/start | string | 7344 |
| ./targets/1/end | string | 7881 |
| ./targets/1/target_insns | integer | 172 |
| ./targets/1/object_insns | integer | 159 |
| ./targets/1/first_diff | object | 2 |
| ./targets/1/first_diff/target | object | 3 |
| ./targets/1/first_diff/target/addr | integer | 7347 |
| ./targets/1/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/1/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/1/first_diff/object | object | 3 |
| ./targets/1/first_diff/object/addr | integer | 1739 |
| ./targets/1/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/1/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/1/note | string |  |
| ./targets/2 | object | 7 |
| ./targets/2/name | string | printchar |
| ./targets/2/start | string | 9036 |
| ./targets/2/end | string | 9578 |
| ./targets/2/target_insns | integer | 180 |
| ./targets/2/object_insns | integer | 134 |
| ./targets/2/first_diff | object | 2 |
| ./targets/2/first_diff/target | object | 3 |
| ./targets/2/first_diff/target/addr | integer | 9039 |
| ./targets/2/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/2/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/2/first_diff/object | object | 3 |
| ./targets/2/first_diff/object/addr | integer | 2547 |
| ./targets/2/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/2/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/2/note | string |  |
| ./targets/3 | object | 7 |
| ./targets/3/name | string | wgettextheight |
| ./targets/3/start | string | 9756 |
| ./targets/3/end | string | 9945 |
| ./targets/3/target_insns | integer | 60 |
| ./targets/3/object_insns | integer | 46 |
| ./targets/3/first_diff | object | 2 |
| ./targets/3/first_diff/target | object | 3 |
| ./targets/3/first_diff/target/addr | integer | 9769 |
| ./targets/3/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/3/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/3/first_diff/object | object | 3 |
| ./targets/3/first_diff/object/addr | integer | 3085 |
| ./targets/3/first_diff/object/text | string | mov    DWORD PTR [ebp-0xc],0x0 |
| ./targets/3/first_diff/object/norm | string | mov DWORD PTR [ebp-0xc],0x0 |
| ./targets/3/note | string |  |
| ./targets/4 | object | 7 |
| ./targets/4/name | string | wremap |
| ./targets/4/start | string | 10352 |
| ./targets/4/end | string | 10903 |
| ./targets/4/target_insns | integer | 117 |
| ./targets/4/object_insns | integer | 117 |
| ./targets/4/first_diff | object | 2 |
| ./targets/4/first_diff/target | object | 3 |
| ./targets/4/first_diff/target/addr | integer | 10362 |
| ./targets/4/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],0x0 |
| ./targets/4/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],0x0 |
| ./targets/4/first_diff/object | object | 3 |
| ./targets/4/first_diff/object/addr | integer | 3490 |
| ./targets/4/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],0x1 |
| ./targets/4/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],0x1 |
| ./targets/4/note | string |  |
| ./targets/5 | object | 7 |
| ./targets/5/name | string | cunpackbitl |
| ./targets/5/start | string | 14704 |
| ./targets/5/end | string | 14982 |
| ./targets/5/target_insns | integer | 91 |
| ./targets/5/object_insns | integer | 91 |
| ./targets/5/first_diff | object | 2 |
| ./targets/5/first_diff/target | object | 3 |
| ./targets/5/first_diff/target/addr | integer | 14846 |
| ./targets/5/first_diff/target/text | string | jg     0x3a08 |
| ./targets/5/first_diff/target/norm | string | jg T |
| ./targets/5/first_diff/object | object | 3 |
| ./targets/5/first_diff/object/addr | integer | 5674 |
| ./targets/5/first_diff/object/text | string | jne    1634 <_cunpackbitl__FPUciP4FILE+0x98> |
| ./targets/5/first_diff/object/norm | string | jne T |
| ./targets/5/note | string |  |
| ./targets/6 | object | 7 |
| ./targets/6/name | string | freemessage |
| ./targets/6/start | string | 19688 |
| ./targets/6/end | string | 19788 |
| ./targets/6/target_insns | integer | 29 |
| ./targets/6/object_insns | integer | 27 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 19705 |
| ./targets/6/first_diff/target/text | string | movsx  eax,WORD PTR [ebx+0x8cc] |
| ./targets/6/first_diff/target/norm | string | movsx eax,WORD PTR [ebx+0x8cc] |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 6341 |
| ./targets/6/first_diff/object/text | string | movsx  eax,WORD PTR [ebx+0x8d0] |
| ./targets/6/first_diff/object/norm | string | movsx eax,WORD PTR [ebx+0x8d0] |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | INIreaditem |
| ./targets/7/start | string | 32164 |
| ./targets/7/end | string | 33320 |
| ./targets/7/target_insns | integer | 354 |
| ./targets/7/object_insns | integer | 348 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 32167 |
| ./targets/7/first_diff/target/text | string | sub    esp,0x6c |
| ./targets/7/first_diff/target/norm | string | sub esp,0x6c |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 20951 |
| ./targets/7/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/7/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | StopAmbientSound |
| ./targets/8/start | string | 50716 |
| ./targets/8/end | string | 50810 |
| ./targets/8/target_insns | integer | 31 |
| ./targets/8/object_insns | integer | 11 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 50719 |
| ./targets/8/first_diff/target/text | string | push   esi |
| ./targets/8/first_diff/target/norm | string | push esi |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 109799 |
| ./targets/8/first_diff/object/text | string | push   0xc61c |
| ./targets/8/first_diff/object/norm | string | push T |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | PlayAmbientSound |
| ./targets/9/start | string | 50960 |
| ./targets/9/end | string | 51325 |
| ./targets/9/target_insns | integer | 109 |
| ./targets/9/object_insns | integer | 46 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 50963 |
| ./targets/9/first_diff/target/text | string | sub    esp,0x20 |
| ./targets/9/first_diff/target/norm | string | sub esp,0x20 |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 97987 |
| ./targets/9/first_diff/object/text | string | sub    esp,0x40 |
| ./targets/9/first_diff/object/norm | string | sub esp,0x40 |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | IsTranslationAvailable |
| ./targets/10/start | string | 53900 |
| ./targets/10/end | string | 53925 |
| ./targets/10/target_insns | integer | 10 |
| ./targets/10/object_insns | integer | 9 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 53910 |
| ./targets/10/first_diff/target/text | string | je     0xd2a0 |
| ./targets/10/first_diff/target/norm | string | je T |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 96238 |
| ./targets/10/first_diff/object/text | string | setne  al |
| ./targets/10/first_diff/object/norm | string | setne al |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | TintScreen |
| ./targets/11/start | string | 55060 |
| ./targets/11/end | string | 55361 |
| ./targets/11/target_insns | integer | 94 |
| ./targets/11/object_insns | integer | 84 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 55326 |
| ./targets/11/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/11/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 106766 |
| ./targets/11/first_diff/object/text | string | mov    DWORD PTR ds:0x35cb0,0x0 |
| ./targets/11/first_diff/object/norm | string | mov DWORD PTR ds:G,0x0 |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | RestoreGameSlot |
| ./targets/12/start | string | 55668 |
| ./targets/12/end | string | 55711 |
| ./targets/12/target_insns | integer | 15 |
| ./targets/12/object_insns | integer | 16 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 55685 |
| ./targets/12/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/12/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 98909 |
| ./targets/12/first_diff/object/text | string | add    eax,0xc |
| ./targets/12/first_diff/object/norm | string | add eax,0xc |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | GetSaveSlotDescription |
| ./targets/13/start | string | 55728 |
| ./targets/13/end | string | 55813 |
| ./targets/13/target_insns | integer | 28 |
| ./targets/13/object_insns | integer | 25 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 55773 |
| ./targets/13/first_diff/target/text | string | jne    0xd9e8 |
| ./targets/13/first_diff/target/norm | string | jne T |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 94673 |
| ./targets/13/first_diff/object/text | string | je     171d8 <_GetSaveSlotDescription__FiPc+0x34> |
| ./targets/13/first_diff/object/norm | string | je T |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | restore_game_dialog |
| ./targets/14/start | string | 55848 |
| ./targets/14/end | string | 55990 |
| ./targets/14/target_insns | integer | 39 |
| ./targets/14/object_insns | integer | 27 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 55854 |
| ./targets/14/first_diff/target/text | string | cmp    BYTE PTR ds:0x17322a,0x1 |
| ./targets/14/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x1 |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 22870 |
| ./targets/14/first_diff/object/text | string | cmp    DWORD PTR ds:0x34ea4,0x0 |
| ./targets/14/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | save_game_dialog |
| ./targets/15/start | string | 55992 |
| ./targets/15/end | string | 56068 |
| ./targets/15/target_insns | integer | 22 |
| ./targets/15/object_insns | integer | 16 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 55998 |
| ./targets/15/first_diff/target/text | string | cmp    BYTE PTR ds:0x17322a,0x1 |
| ./targets/15/first_diff/target/norm | string | cmp BYTE PTR ds:G,0x1 |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 22962 |
| ./targets/15/first_diff/object/text | string | call   58e0 <_setup_for_dialog__Fv> |
| ./targets/15/first_diff/object/norm | string | call T |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | FadeOut |
| ./targets/16/start | string | 60060 |
| ./targets/16/end | string | 61163 |
| ./targets/16/target_insns | integer | 316 |
| ./targets/16/object_insns | integer | 10 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 60063 |
| ./targets/16/first_diff/target/text | string | sub    esp,0x38 |
| ./targets/16/first_diff/target/norm | string | sub esp,0x38 |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 24751 |
| ./targets/16/first_diff/object/text | string | push   0xff |
| ./targets/16/first_diff/object/norm | string | push 0xff |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | fix_bitmap_size |
| ./targets/17/start | string | 62244 |
| ./targets/17/end | string | 62525 |
| ./targets/17/target_insns | integer | 99 |
| ./targets/17/object_insns | integer | 92 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 62255 |
| ./targets/17/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],edx |
| ./targets/17/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],edx |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 24819 |
| ./targets/17/first_diff/object/text | string | cmp    DWORD PTR ds:0x34ff4,edx |
| ./targets/17/first_diff/object/norm | string | cmp DWORD PTR ds:G,edx |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | SetAreaLightLevel |
| ./targets/18/start | string | 63668 |
| ./targets/18/end | string | 63761 |
| ./targets/18/target_insns | integer | 25 |
| ./targets/18/object_insns | integer | 11 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 63671 |
| ./targets/18/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/18/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 109091 |
| ./targets/18/first_diff/object/text | string | push   0xf8b4 |
| ./targets/18/first_diff/object/norm | string | push T |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | MoveToWalkableArea |
| ./targets/19/start | string | 64200 |
| ./targets/19/end | string | 64313 |
| ./targets/19/target_insns | integer | 39 |
| ./targets/19/object_insns | integer | 35 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 64203 |
| ./targets/19/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/19/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 97739 |
| ./targets/19/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/19/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | SetMouseBounds |
| ./targets/20/start | string | 64484 |
| ./targets/20/end | string | 64807 |
| ./targets/20/target_insns | integer | 94 |
| ./targets/20/object_insns | integer | 11 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 64487 |
| ./targets/20/first_diff/target/text | string | push   ebx |
| ./targets/20/first_diff/target/norm | string | push ebx |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 109447 |
| ./targets/20/first_diff/object/text | string | push   0xfbe4 |
| ./targets/20/first_diff/object/norm | string | push T |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | new_room |
| ./targets/21/start | string | 78340 |
| ./targets/21/end | string | 78391 |
| ./targets/21/target_insns | integer | 19 |
| ./targets/21/object_insns | integer | 11 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 78343 |
| ./targets/21/first_diff/target/text | string | push   0x8 |
| ./targets/21/first_diff/target/norm | string | push 0x8 |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 30167 |
| ./targets/21/first_diff/object/text | string | call   61e4 <_save_room_data_segment__Fv> |
| ./targets/21/first_diff/object/norm | string | call T |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | set_mouse_cursor |
| ./targets/22/start | string | 81388 |
| ./targets/22/end | string | 81987 |
| ./targets/22/target_insns | integer | 170 |
| ./targets/22/object_insns | integer | 38 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 81391 |
| ./targets/22/first_diff/target/text | string | sub    esp,0xc |
| ./targets/22/first_diff/target/norm | string | sub esp,0xc |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 32407 |
| ./targets/22/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/22/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | ChangeCursorGraphic |
| ./targets/23/start | string | 82052 |
| ./targets/23/end | string | 82157 |
| ./targets/23/target_insns | integer | 32 |
| ./targets/23/object_insns | integer | 11 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 82055 |
| ./targets/23/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/23/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 106891 |
| ./targets/23/first_diff/object/text | string | push   0x14084 |
| ./targets/23/first_diff/object/norm | string | push T |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | ChangeCursorHotspot |
| ./targets/24/start | string | 82204 |
| ./targets/24/end | string | 82341 |
| ./targets/24/target_insns | integer | 37 |
| ./targets/24/object_insns | integer | 11 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 82207 |
| ./targets/24/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/24/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 106943 |
| ./targets/24/first_diff/object/text | string | push   0x1411c |
| ./targets/24/first_diff/object/norm | string | push T |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | SetNextCursorMode |
| ./targets/25/start | string | 82528 |
| ./targets/25/end | string | 82558 |
| ./targets/25/target_insns | integer | 12 |
| ./targets/25/object_insns | integer | 11 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 82531 |
| ./targets/25/first_diff/target/text | string | mov    eax,ds:0x18e9a8 |
| ./targets/25/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 109495 |
| ./targets/25/first_diff/object/text | string | push   0x14260 |
| ./targets/25/first_diff/object/norm | string | push T |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | set_cursor_mode |
| ./targets/26/start | string | 82560 |
| ./targets/26/end | string | 82687 |
| ./targets/26/target_insns | integer | 37 |
| ./targets/26/object_insns | integer | 22 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 82563 |
| ./targets/26/first_diff/target/text | string | mov    DWORD PTR ds:0x13fac4,0x1 |
| ./targets/26/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 32727 |
| ./targets/26/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/26/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | enable_cursor_mode |
| ./targets/27/start | string | 82864 |
| ./targets/27/end | string | 83216 |
| ./targets/27/target_insns | integer | 101 |
| ./targets/27/object_insns | integer | 116 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 82870 |
| ./targets/27/first_diff/target/text | string | push   esi |
| ./targets/27/first_diff/target/norm | string | push esi |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 32798 |
| ./targets/27/first_diff/object/text | string | push   edi |
| ./targets/27/first_diff/object/norm | string | push edi |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | disable_cursor_mode |
| ./targets/28/start | string | 83220 |
| ./targets/28/end | string | 83594 |
| ./targets/28/target_insns | integer | 108 |
| ./targets/28/object_insns | integer | 123 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 83226 |
| ./targets/28/first_diff/target/text | string | push   esi |
| ./targets/28/first_diff/target/norm | string | push esi |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 33222 |
| ./targets/28/first_diff/object/text | string | push   edi |
| ./targets/28/first_diff/object/norm | string | push edi |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | run_event_block_inv |
| ./targets/29/start | string | 84424 |
| ./targets/29/end | string | 84528 |
| ./targets/29/target_insns | integer | 33 |
| ./targets/29/object_insns | integer | 34 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 84483 |
| ./targets/29/first_diff/target/text | string | push   0xffffffff |
| ./targets/29/first_diff/target/norm | string | push 0xffffffff |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 34307 |
| ./targets/29/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/29/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | SetActiveInventory |
| ./targets/30/start | string | 84640 |
| ./targets/30/end | string | 84810 |
| ./targets/30/target_insns | integer | 47 |
| ./targets/30/object_insns | integer | 42 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 84643 |
| ./targets/30/first_diff/target/text | string | mov    DWORD PTR ds:0x13fac4,0x1 |
| ./targets/30/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 100655 |
| ./targets/30/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0xffffffff |
| ./targets/30/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0xffffffff |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | IsButtonDown |
| ./targets/31/start | string | 84888 |
| ./targets/31/end | string | 84953 |
| ./targets/31/target_insns | integer | 23 |
| ./targets/31/object_insns | integer | 22 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 84938 |
| ./targets/31/first_diff/target/text | string | je     0x14bd4 |
| ./targets/31/first_diff/target/norm | string | je T |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 95782 |
| ./targets/31/first_diff/object/text | string | setne  al |
| ./targets/31/first_diff/object/norm | string | setne al |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | SetCharacterIdle |
| ./targets/32/start | string | 85156 |
| ./targets/32/end | string | 85471 |
| ./targets/32/target_insns | integer | 98 |
| ./targets/32/object_insns | integer | 37 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 85159 |
| ./targets/32/first_diff/target/text | string | push   ebx |
| ./targets/32/first_diff/target/norm | string | push ebx |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 101559 |
| ./targets/32/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/32/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | IsKeyPressed |
| ./targets/33/start | string | 85472 |
| ./targets/33/end | string | 86161 |
| ./targets/33/target_insns | integer | 160 |
| ./targets/33/object_insns | integer | 11 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 85475 |
| ./targets/33/first_diff/target/text | string | call   0x6ba98 |
| ./targets/33/first_diff/target/norm | string | call T |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 107635 |
| ./targets/33/first_diff/object/text | string | push   0x14de0 |
| ./targets/33/first_diff/object/norm | string | push T |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | RunInventoryInteraction |
| ./targets/34/start | string | 86280 |
| ./targets/34/end | string | 86584 |
| ./targets/34/target_insns | integer | 86 |
| ./targets/34/object_insns | integer | 11 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 86283 |
| ./targets/34/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/34/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 108895 |
| ./targets/34/first_diff/object/text | string | push   0x15108 |
| ./targets/34/first_diff/object/norm | string | push T |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | IsSoundPlaying |
| ./targets/35/start | string | 92736 |
| ./targets/35/end | string | 92773 |
| ./targets/35/target_insns | integer | 13 |
| ./targets/35/object_insns | integer | 18 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 92739 |
| ./targets/35/first_diff/target/text | string | cmp    DWORD PTR ds:0x181860,0x0 |
| ./targets/35/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 96039 |
| ./targets/35/first_diff/object/text | string | cmp    DWORD PTR ds:0xc03a4,0x0 |
| ./targets/35/first_diff/object/norm | string | cmp DWORD PTR ds:T,0x0 |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | SetFrameSound |
| ./targets/36/start | string | 92884 |
| ./targets/36/end | string | 93188 |
| ./targets/36/target_insns | integer | 90 |
| ./targets/36/object_insns | integer | 11 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 92887 |
| ./targets/36/first_diff/target/text | string | push   edi |
| ./targets/36/first_diff/target/norm | string | push edi |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 109303 |
| ./targets/36/first_diff/object/text | string | push   0x16ad4 |
| ./targets/36/first_diff/object/norm | string | push T |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | UpdateInventory |
| ./targets/37/start | string | 104928 |
| ./targets/37/end | string | 105047 |
| ./targets/37/target_insns | integer | 27 |
| ./targets/37/object_insns | integer | 11 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 104931 |
| ./targets/37/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/37/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 110071 |
| ./targets/37/first_diff/object/text | string | push   0x199e0 |
| ./targets/37/first_diff/object/norm | string | push T |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | update_invorder |
| ./targets/38/start | string | 104928 |
| ./targets/38/end | string | 105047 |
| ./targets/38/target_insns | integer | 27 |
| ./targets/38/object_insns | integer | 26 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 104985 |
| ./targets/38/first_diff/target/text | string | cmp    WORD PTR [edx+eax*1+0x70],0x0 |
| ./targets/38/first_diff/target/norm | string | cmp WORD PTR [edx+eax*1+0x70],0x0 |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 39941 |
| ./targets/38/first_diff/object/text | string | cmp    WORD PTR [edx+eax*1+0x44],0x0 |
| ./targets/38/first_diff/object/norm | string | cmp WORD PTR [edx+eax*1+0x44],0x0 |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | do_corner |
| ./targets/39/start | string | 126504 |
| ./targets/39/end | string | 126619 |
| ./targets/39/target_insns | integer | 38 |
| ./targets/39/object_insns | integer | 39 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 126523 |
| ./targets/39/first_diff/target/text | string | push   eax |
| ./targets/39/first_diff/target/norm | string | push eax |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 51099 |
| ./targets/39/first_diff/object/text | string | mov    edx,eax |
| ./targets/39/first_diff/object/norm | string | mov edx,eax |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | CreateGraphicOverlay |
| ./targets/40/start | string | 131860 |
| ./targets/40/end | string | 132101 |
| ./targets/40/target_insns | integer | 76 |
| ./targets/40/object_insns | integer | 68 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 131866 |
| ./targets/40/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 92014 |
| ./targets/40/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/40/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | CreateTextOverlay |
| ./targets/41/start | string | 132104 |
| ./targets/41/end | string | 132389 |
| ./targets/41/target_insns | integer | 92 |
| ./targets/41/object_insns | integer | 90 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 132235 |
| ./targets/41/first_diff/target/text | string | sar    eax,1 |
| ./targets/41/first_diff/target/norm | string | sar eax,1 |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 92351 |
| ./targets/41/first_diff/object/text | string | sar    eax,0x1 |
| ./targets/41/first_diff/object/norm | string | sar eax,0x1 |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | SetTextOverlay |
| ./targets/42/start | string | 132444 |
| ./targets/42/end | string | 132575 |
| ./targets/42/target_insns | integer | 43 |
| ./targets/42/object_insns | integer | 40 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 132473 |
| ./targets/42/first_diff/target/text | string | call   0xd1ec |
| ./targets/42/first_diff/target/norm | string | call T |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 105425 |
| ./targets/42/first_diff/object/text | string | lea    eax,[ebp-0x1f4] |
| ./targets/42/first_diff/object/norm | string | lea eax,[ebp-0x1f4] |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | DisplaySpeechBackground |
| ./targets/43/start | string | 132748 |
| ./targets/43/end | string | 132918 |
| ./targets/43/target_insns | integer | 61 |
| ./targets/43/object_insns | integer | 73 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 132751 |
| ./targets/43/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/43/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 92611 |
| ./targets/43/first_diff/object/text | string | sub    esp,0xc |
| ./targets/43/first_diff/object/norm | string | sub esp,0xc |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | DisplayAt |
| ./targets/44/start | string | 132920 |
| ./targets/44/end | string | 133142 |
| ./targets/44/target_insns | integer | 76 |
| ./targets/44/object_insns | integer | 74 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 132923 |
| ./targets/44/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/44/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 54415 |
| ./targets/44/first_diff/object/text | string | sub    esp,0x130 |
| ./targets/44/first_diff/object/norm | string | sub esp,0x130 |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | SetSpeechVolume |
| ./targets/45/start | string | 133912 |
| ./targets/45/end | string | 134013 |
| ./targets/45/target_insns | integer | 36 |
| ./targets/45/object_insns | integer | 28 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 133915 |
| ./targets/45/first_diff/target/text | string | push   esi |
| ./targets/45/first_diff/target/norm | string | push esi |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 105039 |
| ./targets/45/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/45/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | PlaySpeech |
| ./targets/46/start | string | 134320 |
| ./targets/46/end | string | 134337 |
| ./targets/46/target_insns | integer | 7 |
| ./targets/46/object_insns | integer | 11 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 134328 |
| ./targets/46/first_diff/target/text | string | call   0x1d6d8 |
| ./targets/46/first_diff/target/norm | string | call T |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 108280 |
| ./targets/46/first_diff/object/text | string | push   0x1a6e2 |
| ./targets/46/first_diff/object/norm | string | push T |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | IsVoxAvailable |
| ./targets/47/start | string | 134472 |
| ./targets/47/end | string | 134497 |
| ./targets/47/target_insns | integer | 10 |
| ./targets/47/object_insns | integer | 11 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 134475 |
| ./targets/47/first_diff/target/text | string | cmp    DWORD PTR ds:0x18e448,0x0 |
| ./targets/47/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 107783 |
| ./targets/47/first_diff/object/text | string | push   0x20d48 |
| ./targets/47/first_diff/object/norm | string | push T |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | IsMusicVoxAvailable |
| ./targets/48/start | string | 134500 |
| ./targets/48/end | string | 134517 |
| ./targets/48/target_insns | integer | 7 |
| ./targets/48/object_insns | integer | 11 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 134503 |
| ./targets/48/first_diff/target/text | string | mov    edx,DWORD PTR ds:0x18e4c0 |
| ./targets/48/first_diff/target/norm | string | mov edx,DWORD PTR ds:G |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 107687 |
| ./targets/48/first_diff/object/text | string | push   0x20d64 |
| ./targets/48/first_diff/object/norm | string | push T |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | DisplaySpeech |
| ./targets/49/start | string | 134668 |
| ./targets/49/end | string | 139844 |
| ./targets/49/target_insns | integer | 1476 |
| ./targets/49/object_insns | integer | 474 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 134671 |
| ./targets/49/first_diff/target/text | string | sub    esp,0x58 |
| ./targets/49/first_diff/target/norm | string | sub esp,0x58 |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 54635 |
| ./targets/49/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/49/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | DisplaySpeechAt |
| ./targets/50/start | string | 139888 |
| ./targets/50/end | string | 140012 |
| ./targets/50/target_insns | integer | 41 |
| ./targets/50/object_insns | integer | 11 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 139891 |
| ./targets/50/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/50/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 107083 |
| ./targets/50/first_diff/object/text | string | push   0x22270 |
| ./targets/50/first_diff/object/norm | string | push T |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | DisplayAtY |
| ./targets/51/start | string | 140500 |
| ./targets/51/end | string | 140673 |
| ./targets/51/target_insns | integer | 57 |
| ./targets/51/object_insns | integer | 11 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 140503 |
| ./targets/51/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0xffffffff |
| ./targets/51/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0xffffffff |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 106987 |
| ./targets/51/first_diff/object/text | string | push   0x224d4 |
| ./targets/51/first_diff/object/norm | string | push T |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | Display |
| ./targets/52/start | string | 140676 |
| ./targets/52/end | string | 140749 |
| ./targets/52/target_insns | integer | 23 |
| ./targets/52/object_insns | integer | 50 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 140679 |
| ./targets/52/first_diff/target/text | string | sub    esp,0x388 |
| ./targets/52/first_diff/target/norm | string | sub esp,0x388 |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 56279 |
| ./targets/52/first_diff/object/text | string | sub    esp,0x158 |
| ./targets/52/first_diff/object/norm | string | sub esp,0x158 |
| ./targets/52/note | string |  |
| ./targets/53 | object | 7 |
| ./targets/53/name | string | __sc_displayspeech |
| ./targets/53/start | string | 140796 |
| ./targets/53/end | string | 140905 |
| ./targets/53/target_insns | integer | 34 |
| ./targets/53/object_insns | integer | 20 |
| ./targets/53/first_diff | object | 2 |
| ./targets/53/first_diff/target | object | 3 |
| ./targets/53/first_diff/target/addr | integer | 140799 |
| ./targets/53/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/53/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/53/first_diff/object | object | 3 |
| ./targets/53/first_diff/object/addr | integer | 56475 |
| ./targets/53/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/53/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/53/note | string |  |
| ./targets/54 | object | 7 |
| ./targets/54/name | string | DisplayMessageAtY |
| ./targets/54/start | string | 142212 |
| ./targets/54/end | string | 142585 |
| ./targets/54/target_insns | integer | 94 |
| ./targets/54/object_insns | integer | 11 |
| ./targets/54/first_diff | object | 2 |
| ./targets/54/first_diff/target | object | 3 |
| ./targets/54/first_diff/target/addr | integer | 142215 |
| ./targets/54/first_diff/target/text | string | sub    esp,0x3ec |
| ./targets/54/first_diff/target/norm | string | sub esp,0x3ec |
| ./targets/54/first_diff/object | object | 3 |
| ./targets/54/first_diff/object/addr | integer | 107035 |
| ./targets/54/first_diff/object/text | string | push   0x22b84 |
| ./targets/54/first_diff/object/norm | string | push T |
| ./targets/54/note | string |  |
| ./targets/55 | object | 7 |
| ./targets/55/name | string | DisplayMessage |
| ./targets/55/start | string | 142588 |
| ./targets/55/end | string | 142606 |
| ./targets/55/target_insns | integer | 9 |
| ./targets/55/object_insns | integer | 87 |
| ./targets/55/first_diff | object | 2 |
| ./targets/55/first_diff/target | object | 3 |
| ./targets/55/first_diff/target/addr | integer | 142591 |
| ./targets/55/first_diff/target/text | string | push   0xffffffff |
| ./targets/55/first_diff/target/norm | string | push 0xffffffff |
| ./targets/55/first_diff/object | object | 3 |
| ./targets/55/first_diff/object/addr | integer | 56627 |
| ./targets/55/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/55/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/55/note | string |  |
| ./targets/56 | object | 7 |
| ./targets/56/name | string | RawSaveScreen |
| ./targets/56/start | string | 142608 |
| ./targets/56/end | string | 142734 |
| ./targets/56/target_insns | integer | 42 |
| ./targets/56/object_insns | integer | 11 |
| ./targets/56/first_diff | object | 2 |
| ./targets/56/first_diff/target | object | 3 |
| ./targets/56/first_diff/target/addr | integer | 142611 |
| ./targets/56/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/56/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/56/first_diff/object | object | 3 |
| ./targets/56/first_diff/object/addr | integer | 108687 |
| ./targets/56/first_diff/object/text | string | push   0x22d10 |
| ./targets/56/first_diff/object/norm | string | push T |
| ./targets/56/note | string |  |
| ./targets/57 | object | 7 |
| ./targets/57/name | string | RawRestoreScreen |
| ./targets/57/start | string | 142820 |
| ./targets/57/end | string | 142921 |
| ./targets/57/target_insns | integer | 33 |
| ./targets/57/object_insns | integer | 11 |
| ./targets/57/first_diff | object | 2 |
| ./targets/57/first_diff/target | object | 3 |
| ./targets/57/first_diff/target/addr | integer | 142823 |
| ./targets/57/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/57/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/57/first_diff/object | object | 3 |
| ./targets/57/first_diff/object/addr | integer | 108643 |
| ./targets/57/first_diff/object/text | string | push   0x22de4 |
| ./targets/57/first_diff/object/norm | string | push T |
| ./targets/57/note | string |  |
| ./targets/58 | object | 7 |
| ./targets/58/name | string | RawClearScreen |
| ./targets/58/start | string | 142924 |
| ./targets/58/end | string | 142994 |
| ./targets/58/target_insns | integer | 20 |
| ./targets/58/object_insns | integer | 11 |
| ./targets/58/first_diff | object | 2 |
| ./targets/58/first_diff/target | object | 3 |
| ./targets/58/first_diff/target/addr | integer | 142927 |
| ./targets/58/first_diff/target/text | string | mov    DWORD PTR ds:0x18e558,0x1 |
| ./targets/58/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/58/first_diff/object | object | 3 |
| ./targets/58/first_diff/object/addr | integer | 108363 |
| ./targets/58/first_diff/object/text | string | push   0x22e4c |
| ./targets/58/first_diff/object/norm | string | push T |
| ./targets/58/note | string |  |
| ./targets/59 | object | 7 |
| ./targets/59/name | string | RawSetColor |
| ./targets/59/start | string | 142996 |
| ./targets/59/end | string | 143019 |
| ./targets/59/target_insns | integer | 9 |
| ./targets/59/object_insns | integer | 11 |
| ./targets/59/first_diff | object | 2 |
| ./targets/59/first_diff/target | object | 3 |
| ./targets/59/first_diff/target/addr | integer | 142999 |
| ./targets/59/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/59/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/59/first_diff/object | object | 3 |
| ./targets/59/first_diff/object/addr | integer | 108731 |
| ./targets/59/first_diff/object/text | string | push   0x22e94 |
| ./targets/59/first_diff/object/norm | string | push T |
| ./targets/59/note | string |  |
| ./targets/60 | object | 7 |
| ./targets/60/name | string | RawPrint |
| ./targets/60/start | string | 143020 |
| ./targets/60/end | string | 143206 |
| ./targets/60/target_insns | integer | 48 |
| ./targets/60/object_insns | integer | 11 |
| ./targets/60/first_diff | object | 2 |
| ./targets/60/first_diff/target | object | 3 |
| ./targets/60/first_diff/target/addr | integer | 143023 |
| ./targets/60/first_diff/target/text | string | sub    esp,0x1fc |
| ./targets/60/first_diff/target/norm | string | sub esp,0x1fc |
| ./targets/60/first_diff/object | object | 3 |
| ./targets/60/first_diff/object/addr | integer | 108539 |
| ./targets/60/first_diff/object/text | string | push   0x22eac |
| ./targets/60/first_diff/object/norm | string | push T |
| ./targets/60/note | string |  |
| ./targets/61 | object | 7 |
| ./targets/61/name | string | RawPrintMessageWrapped |
| ./targets/61/start | string | 143252 |
| ./targets/61/end | string | 143596 |
| ./targets/61/target_insns | integer | 87 |
| ./targets/61/object_insns | integer | 11 |
| ./targets/61/first_diff | object | 2 |
| ./targets/61/first_diff/target | object | 3 |
| ./targets/61/first_diff/target/addr | integer | 143255 |
| ./targets/61/first_diff/target/text | string | sub    esp,0xbc4 |
| ./targets/61/first_diff/target/norm | string | sub esp,0xbc4 |
| ./targets/61/first_diff/object | object | 3 |
| ./targets/61/first_diff/object/addr | integer | 108595 |
| ./targets/61/first_diff/object/text | string | push   0x22f94 |
| ./targets/61/first_diff/object/norm | string | push T |
| ./targets/61/note | string |  |
| ./targets/62 | object | 7 |
| ./targets/62/name | string | RawDrawImage |
| ./targets/62/start | string | 143652 |
| ./targets/62/end | string | 143821 |
| ./targets/62/target_insns | integer | 45 |
| ./targets/62/object_insns | integer | 11 |
| ./targets/62/first_diff | object | 2 |
| ./targets/62/first_diff/target | object | 3 |
| ./targets/62/first_diff/target/addr | integer | 143655 |
| ./targets/62/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/62/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/62/first_diff/object | object | 3 |
| ./targets/62/first_diff/object/addr | integer | 108407 |
| ./targets/62/first_diff/object/text | string | push   0x23124 |
| ./targets/62/first_diff/object/norm | string | push T |
| ./targets/62/note | string |  |
| ./targets/63 | object | 7 |
| ./targets/63/name | string | RawDrawLine |
| ./targets/63/start | string | 143824 |
| ./targets/63/end | string | 144025 |
| ./targets/63/target_insns | integer | 58 |
| ./targets/63/object_insns | integer | 11 |
| ./targets/63/first_diff | object | 2 |
| ./targets/63/first_diff/target | object | 3 |
| ./targets/63/first_diff/target/addr | integer | 143827 |
| ./targets/63/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/63/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/63/first_diff/object | object | 3 |
| ./targets/63/first_diff/object/addr | integer | 108451 |
| ./targets/63/first_diff/object/text | string | push   0x231d0 |
| ./targets/63/first_diff/object/norm | string | push T |
| ./targets/63/note | string |  |
| ./targets/64 | object | 7 |
| ./targets/64/name | string | RawDrawTriangle |
| ./targets/64/start | string | 144028 |
| ./targets/64/end | string | 144185 |
| ./targets/64/target_insns | integer | 45 |
| ./targets/64/object_insns | integer | 11 |
| ./targets/64/first_diff | object | 2 |
| ./targets/64/first_diff/target | object | 3 |
| ./targets/64/first_diff/target/addr | integer | 144031 |
| ./targets/64/first_diff/target/text | string | mov    DWORD PTR ds:0x18e558,0x1 |
| ./targets/64/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/64/first_diff/object | object | 3 |
| ./targets/64/first_diff/object/addr | integer | 108499 |
| ./targets/64/first_diff/object/text | string | push   0x2329c |
| ./targets/64/first_diff/object/norm | string | push T |
| ./targets/64/note | string |  |
| ./targets/65 | object | 7 |
| ./targets/65/name | string | SaveScreenShot |
| ./targets/65/start | string | 144192 |
| ./targets/65/end | string | 144277 |
| ./targets/65/target_insns | integer | 29 |
| ./targets/65/object_insns | integer | 17 |
| ./targets/65/first_diff | object | 2 |
| ./targets/65/first_diff/target | object | 3 |
| ./targets/65/first_diff/target/addr | integer | 144195 |
| ./targets/65/first_diff/target/text | string | push   0x2e |
| ./targets/65/first_diff/target/norm | string | push 0x2e |
| ./targets/65/first_diff/object | object | 3 |
| ./targets/65/first_diff/object/addr | integer | 57499 |
| ./targets/65/first_diff/object/text | string | push   0x35d8c |
| ./targets/65/first_diff/object/norm | string | push G |
| ./targets/65/note | string |  |
| ./targets/66 | object | 7 |
| ./targets/66/name | string | SetObjectView |
| ./targets/66/start | string | 144368 |
| ./targets/66/end | string | 144673 |
| ./targets/66/target_insns | integer | 89 |
| ./targets/66/object_insns | integer | 73 |
| ./targets/66/first_diff | object | 2 |
| ./targets/66/first_diff/target | object | 3 |
| ./targets/66/first_diff/target/addr | integer | 144434 |
| ./targets/66/first_diff/target/text | string | mov    edx,eax |
| ./targets/66/first_diff/target/norm | string | mov edx,eax |
| ./targets/66/first_diff/object | object | 3 |
| ./targets/66/first_diff/object/addr | integer | 57698 |
| ./targets/66/first_diff/object/text | string | mov    ecx,eax |
| ./targets/66/first_diff/object/norm | string | mov ecx,eax |
| ./targets/66/note | string |  |
| ./targets/67 | object | 7 |
| ./targets/67/name | string | SetObjectFrame |
| ./targets/67/start | string | 144808 |
| ./targets/67/end | string | 145214 |
| ./targets/67/target_insns | integer | 125 |
| ./targets/67/object_insns | integer | 120 |
| ./targets/67/first_diff | object | 2 |
| ./targets/67/first_diff/target | object | 3 |
| ./targets/67/first_diff/target/addr | integer | 144880 |
| ./targets/67/first_diff/target/text | string | shl    edx,0x3 |
| ./targets/67/first_diff/target/norm | string | shl edx,0x3 |
| ./targets/67/first_diff/object | object | 3 |
| ./targets/67/first_diff/object/addr | integer | 58124 |
| ./targets/67/first_diff/object/text | string | lea    ecx,[edx*8+0x0] |
| ./targets/67/first_diff/object/norm | string | lea ecx,[edx*8+0x0] |
| ./targets/67/note | string |  |
| ./targets/68 | object | 7 |
| ./targets/68/name | string | SetObjectTransparency |
| ./targets/68/start | string | 145340 |
| ./targets/68/end | string | 145644 |
| ./targets/68/target_insns | integer | 97 |
| ./targets/68/object_insns | integer | 75 |
| ./targets/68/first_diff | object | 2 |
| ./targets/68/first_diff/target | object | 3 |
| ./targets/68/first_diff/target/addr | integer | 145388 |
| ./targets/68/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0xc] |
| ./targets/68/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0xc] |
| ./targets/68/first_diff/object | object | 3 |
| ./targets/68/first_diff/object/addr | integer | 103960 |
| ./targets/68/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x0 |
| ./targets/68/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x0 |
| ./targets/68/note | string |  |
| ./targets/69 | object | 7 |
| ./targets/69/name | string | SetObjectBaseline |
| ./targets/69/start | string | 145700 |
| ./targets/69/end | string | 145759 |
| ./targets/69/target_insns | integer | 20 |
| ./targets/69/object_insns | integer | 11 |
| ./targets/69/first_diff | object | 2 |
| ./targets/69/first_diff/target | object | 3 |
| ./targets/69/first_diff/target/addr | integer | 145703 |
| ./targets/69/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/69/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/69/first_diff/object | object | 3 |
| ./targets/69/first_diff/object/addr | integer | 109543 |
| ./targets/69/first_diff/object/text | string | push   0x23924 |
| ./targets/69/first_diff/object/norm | string | push T |
| ./targets/69/note | string |  |
| ./targets/70 | object | 7 |
| ./targets/70/name | string | SetCharacterBaseline |
| ./targets/70/start | string | 145816 |
| ./targets/70/end | string | 145887 |
| ./targets/70/target_insns | integer | 24 |
| ./targets/70/object_insns | integer | 11 |
| ./targets/70/first_diff | object | 2 |
| ./targets/70/first_diff/target | object | 3 |
| ./targets/70/first_diff/target/addr | integer | 145819 |
| ./targets/70/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/70/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/70/first_diff/object | object | 3 |
| ./targets/70/first_diff/object/addr | integer | 109143 |
| ./targets/70/first_diff/object/text | string | push   0x23998 |
| ./targets/70/first_diff/object/norm | string | push T |
| ./targets/70/note | string |  |
| ./targets/71 | object | 7 |
| ./targets/71/name | string | SetCharacterTransparency |
| ./targets/71/start | string | 146008 |
| ./targets/71/end | string | 146381 |
| ./targets/71/target_insns | integer | 120 |
| ./targets/71/object_insns | integer | 78 |
| ./targets/71/first_diff | object | 2 |
| ./targets/71/first_diff/target | object | 3 |
| ./targets/71/first_diff/target/addr | integer | 146011 |
| ./targets/71/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/71/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/71/first_diff/object | object | 3 |
| ./targets/71/first_diff/object/addr | integer | 102303 |
| ./targets/71/first_diff/object/text | string | sub    esp,0xc |
| ./targets/71/first_diff/object/norm | string | sub esp,0xc |
| ./targets/71/note | string |  |
| ./targets/72 | object | 7 |
| ./targets/72/name | string | AnimateCharacter |
| ./targets/72/start | string | 146384 |
| ./targets/72/end | string | 146414 |
| ./targets/72/target_insns | integer | 15 |
| ./targets/72/object_insns | integer | 81 |
| ./targets/72/first_diff | object | 2 |
| ./targets/72/first_diff/target | object | 3 |
| ./targets/72/first_diff/target/addr | integer | 146387 |
| ./targets/72/first_diff/target/text | string | push   0x0 |
| ./targets/72/first_diff/target/norm | string | push 0x0 |
| ./targets/72/first_diff/object | object | 3 |
| ./targets/72/first_diff/object/addr | integer | 58491 |
| ./targets/72/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/72/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/72/note | string |  |
| ./targets/73 | object | 7 |
| ./targets/73/name | string | AnimateObject |
| ./targets/73/start | string | 147168 |
| ./targets/73/end | string | 147743 |
| ./targets/73/target_insns | integer | 175 |
| ./targets/73/object_insns | integer | 125 |
| ./targets/73/first_diff | object | 2 |
| ./targets/73/first_diff/target | object | 3 |
| ./targets/73/first_diff/target/addr | integer | 147171 |
| ./targets/73/first_diff/target/text | string | sub    esp,0x10 |
| ./targets/73/first_diff/target/norm | string | sub esp,0x10 |
| ./targets/73/first_diff/object | object | 3 |
| ./targets/73/first_diff/object/addr | integer | 58851 |
| ./targets/73/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/73/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/73/note | string |  |
| ./targets/74 | object | 7 |
| ./targets/74/name | string | MergeObject |
| ./targets/74/start | string | 147852 |
| ./targets/74/end | string | 148163 |
| ./targets/74/target_insns | integer | 89 |
| ./targets/74/object_insns | integer | 89 |
| ./targets/74/first_diff | object | 2 |
| ./targets/74/first_diff/target | object | 3 |
| ./targets/74/first_diff/target/addr | integer | 147929 |
| ./targets/74/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x2898] |
| ./targets/74/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x2898] |
| ./targets/74/first_diff/object | object | 3 |
| ./targets/74/first_diff/object/addr | integer | 96753 |
| ./targets/74/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/74/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x387c] |
| ./targets/74/note | string |  |
| ./targets/75 | object | 7 |
| ./targets/75/name | string | ObjectOff |
| ./targets/75/start | string | 148204 |
| ./targets/75/end | string | 148283 |
| ./targets/75/target_insns | integer | 26 |
| ./targets/75/object_insns | integer | 20 |
| ./targets/75/first_diff | object | 2 |
| ./targets/75/first_diff/target | object | 3 |
| ./targets/75/first_diff/target/addr | integer | 148241 |
| ./targets/75/first_diff/target/text | string | mov    edx,eax |
| ./targets/75/first_diff/target/norm | string | mov edx,eax |
| ./targets/75/first_diff/object | object | 3 |
| ./targets/75/first_diff/object/addr | integer | 59381 |
| ./targets/75/first_diff/object/text | string | mov    ecx,eax |
| ./targets/75/first_diff/object/norm | string | mov ecx,eax |
| ./targets/75/note | string |  |
| ./targets/76 | object | 7 |
| ./targets/76/name | string | ObjectOn |
| ./targets/76/start | string | 148320 |
| ./targets/76/end | string | 148399 |
| ./targets/76/target_insns | integer | 26 |
| ./targets/76/object_insns | integer | 20 |
| ./targets/76/first_diff | object | 2 |
| ./targets/76/first_diff/target | object | 3 |
| ./targets/76/first_diff/target/addr | integer | 148357 |
| ./targets/76/first_diff/target/text | string | mov    edx,eax |
| ./targets/76/first_diff/target/norm | string | mov edx,eax |
| ./targets/76/first_diff/object | object | 3 |
| ./targets/76/first_diff/object/addr | integer | 59485 |
| ./targets/76/first_diff/object/text | string | mov    ecx,eax |
| ./targets/76/first_diff/object/norm | string | mov ecx,eax |
| ./targets/76/note | string |  |
| ./targets/77 | object | 7 |
| ./targets/77/name | string | SetObjectGraphic |
| ./targets/77/start | string | 148444 |
| ./targets/77/end | string | 148524 |
| ./targets/77/target_insns | integer | 26 |
| ./targets/77/object_insns | integer | 28 |
| ./targets/77/first_diff | object | 2 |
| ./targets/77/first_diff/target | object | 3 |
| ./targets/77/first_diff/target/addr | integer | 148481 |
| ./targets/77/first_diff/target/text | string | mov    edx,eax |
| ./targets/77/first_diff/target/norm | string | mov edx,eax |
| ./targets/77/first_diff/object | object | 3 |
| ./targets/77/first_diff/object/addr | integer | 59597 |
| ./targets/77/first_diff/object/text | string | mov    ecx,eax |
| ./targets/77/first_diff/object/norm | string | mov ecx,eax |
| ./targets/77/note | string |  |
| ./targets/78 | object | 7 |
| ./targets/78/name | string | GetObjectGraphic |
| ./targets/78/start | string | 148572 |
| ./targets/78/end | string | 148633 |
| ./targets/78/target_insns | integer | 21 |
| ./targets/78/object_insns | integer | 11 |
| ./targets/78/first_diff | object | 2 |
| ./targets/78/first_diff/target | object | 3 |
| ./targets/78/first_diff/target/addr | integer | 148575 |
| ./targets/78/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/78/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/78/first_diff/object | object | 3 |
| ./targets/78/first_diff/object/addr | integer | 107451 |
| ./targets/78/first_diff/object/text | string | push   0x2445c |
| ./targets/78/first_diff/object/norm | string | push T |
| ./targets/78/note | string |  |
| ./targets/79 | object | 7 |
| ./targets/79/name | string | AreObjectsColliding |
| ./targets/79/start | string | 148684 |
| ./targets/79/end | string | 149451 |
| ./targets/79/target_insns | integer | 232 |
| ./targets/79/object_insns | integer | 262 |
| ./targets/79/first_diff | object | 2 |
| ./targets/79/first_diff/target | object | 3 |
| ./targets/79/first_diff/target/addr | integer | 148687 |
| ./targets/79/first_diff/target/text | string | sub    esp,0x1c |
| ./targets/79/first_diff/target/norm | string | sub esp,0x1c |
| ./targets/79/first_diff/object | object | 3 |
| ./targets/79/first_diff/object/addr | integer | 60827 |
| ./targets/79/first_diff/object/text | string | sub    esp,0x24 |
| ./targets/79/first_diff/object/norm | string | sub esp,0x24 |
| ./targets/79/note | string |  |
| ./targets/80 | object | 7 |
| ./targets/80/name | string | AreCharObjColliding |
| ./targets/80/start | string | 149536 |
| ./targets/80/end | string | 151143 |
| ./targets/80/target_insns | integer | 480 |
| ./targets/80/object_insns | integer | 311 |
| ./targets/80/first_diff | object | 2 |
| ./targets/80/first_diff/target | object | 3 |
| ./targets/80/first_diff/target/addr | integer | 149539 |
| ./targets/80/first_diff/target/text | string | sub    esp,0x48 |
| ./targets/80/first_diff/target/norm | string | sub esp,0x48 |
| ./targets/80/first_diff/object | object | 3 |
| ./targets/80/first_diff/object/addr | integer | 59751 |
| ./targets/80/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/80/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/80/note | string |  |
| ./targets/81 | object | 7 |
| ./targets/81/name | string | AreCharactersColliding |
| ./targets/81/start | string | 151224 |
| ./targets/81/end | string | 151979 |
| ./targets/81/target_insns | integer | 227 |
| ./targets/81/object_insns | integer | 224 |
| ./targets/81/first_diff | object | 2 |
| ./targets/81/first_diff/target | object | 3 |
| ./targets/81/first_diff/target/addr | integer | 151326 |
| ./targets/81/first_diff/target/text | string | mov    DWORD PTR [ebp-0xc],edi |
| ./targets/81/first_diff/target/norm | string | mov DWORD PTR [ebp-0xc],edi |
| ./targets/81/first_diff/object | object | 3 |
| ./targets/81/first_diff/object/addr | integer | 91110 |
| ./targets/81/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],edi |
| ./targets/81/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],edi |
| ./targets/81/note | string |  |
| ./targets/82 | object | 7 |
| ./targets/82/name | string | Wait |
| ./targets/82/start | string | 151980 |
| ./targets/82/end | string | 152015 |
| ./targets/82/target_insns | integer | 11 |
| ./targets/82/object_insns | integer | 10 |
| ./targets/82/first_diff | object | 2 |
| ./targets/82/first_diff/target | object | 3 |
| ./targets/82/first_diff/target/addr | integer | 151992 |
| ./targets/82/first_diff/target/text | string | mov    BYTE PTR ds:0x18e4b8,0x0 |
| ./targets/82/first_diff/target/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/82/first_diff/object | object | 3 |
| ./targets/82/first_diff/object/addr | integer | 90388 |
| ./targets/82/first_diff/object/text | string | push   0x35160 |
| ./targets/82/first_diff/object/norm | string | push G |
| ./targets/82/note | string |  |
| ./targets/83 | object | 7 |
| ./targets/83/name | string | WaitKey |
| ./targets/83/start | string | 152016 |
| ./targets/83/end | string | 152073 |
| ./targets/83/target_insns | integer | 17 |
| ./targets/83/object_insns | integer | 11 |
| ./targets/83/first_diff | object | 2 |
| ./targets/83/first_diff/target | object | 3 |
| ./targets/83/first_diff/target/addr | integer | 152019 |
| ./targets/83/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/83/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/83/first_diff/object | object | 3 |
| ./targets/83/first_diff/object/addr | integer | 110111 |
| ./targets/83/first_diff/object/text | string | push   0x251d0 |
| ./targets/83/first_diff/object/norm | string | push T |
| ./targets/83/note | string |  |
| ./targets/84 | object | 7 |
| ./targets/84/name | string | WaitMouseKey |
| ./targets/84/start | string | 152076 |
| ./targets/84/end | string | 152133 |
| ./targets/84/target_insns | integer | 17 |
| ./targets/84/object_insns | integer | 11 |
| ./targets/84/first_diff | object | 2 |
| ./targets/84/first_diff/target | object | 3 |
| ./targets/84/first_diff/target/addr | integer | 152079 |
| ./targets/84/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/84/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/84/first_diff/object | object | 3 |
| ./targets/84/first_diff/object/addr | integer | 110155 |
| ./targets/84/first_diff/object/text | string | push   0x2520c |
| ./targets/84/first_diff/object/norm | string | push T |
| ./targets/84/note | string |  |
| ./targets/85 | object | 7 |
| ./targets/85/name | string | StrGetCharAt |
| ./targets/85/start | string | 152164 |
| ./targets/85/end | string | 152217 |
| ./targets/85/target_insns | integer | 21 |
| ./targets/85/object_insns | integer | 11 |
| ./targets/85/first_diff | object | 2 |
| ./targets/85/first_diff/target | object | 3 |
| ./targets/85/first_diff/target/addr | integer | 152167 |
| ./targets/85/first_diff/target/text | string | cmp    DWORD PTR [ebp+0xc],0x0 |
| ./targets/85/first_diff/target/norm | string | cmp DWORD PTR [ebp+0xc],0x0 |
| ./targets/85/first_diff/object | object | 3 |
| ./targets/85/first_diff/object/addr | integer | 109927 |
| ./targets/85/first_diff/object/text | string | push   0x25264 |
| ./targets/85/first_diff/object/norm | string | push T |
| ./targets/85/note | string |  |
| ./targets/86 | object | 7 |
| ./targets/86/name | string | GetTime |
| ./targets/86/start | string | 152256 |
| ./targets/86/end | string | 152385 |
| ./targets/86/target_insns | integer | 43 |
| ./targets/86/object_insns | integer | 49 |
| ./targets/86/first_diff | object | 2 |
| ./targets/86/first_diff/target | object | 3 |
| ./targets/86/first_diff/target/addr | integer | 152286 |
| ./targets/86/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1 |
| ./targets/86/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1 |
| ./targets/86/first_diff/object | object | 3 |
| ./targets/86/first_diff/object/addr | integer | 95030 |
| ./targets/86/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/86/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/86/note | string |  |
| ./targets/87 | object | 7 |
| ./targets/87/name | string | play_flc_file |
| ./targets/87/start | string | 153236 |
| ./targets/87/end | string | 154389 |
| ./targets/87/target_insns | integer | 234 |
| ./targets/87/object_insns | integer | 108 |
| ./targets/87/first_diff | object | 2 |
| ./targets/87/first_diff/target | object | 3 |
| ./targets/87/first_diff/target/addr | integer | 153239 |
| ./targets/87/first_diff/target/text | string | sub    esp,0x41c |
| ./targets/87/first_diff/target/norm | string | sub esp,0x41c |
| ./targets/87/first_diff/object | object | 3 |
| ./targets/87/first_diff/object/addr | integer | 62039 |
| ./targets/87/first_diff/object/text | string | sub    esp,0x418 |
| ./targets/87/first_diff/object/norm | string | sub esp,0x418 |
| ./targets/87/note | string |  |
| ./targets/88 | object | 7 |
| ./targets/88/name | string | PlayVideo |
| ./targets/88/start | string | 154392 |
| ./targets/88/end | string | 154409 |
| ./targets/88/target_insns | integer | 7 |
| ./targets/88/object_insns | integer | 11 |
| ./targets/88/first_diff | object | 2 |
| ./targets/88/first_diff/target | object | 3 |
| ./targets/88/first_diff/target/addr | integer | 154395 |
| ./targets/88/first_diff/target/text | string | cmp    DWORD PTR ds:0x18d96c,0x0 |
| ./targets/88/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/88/first_diff/object | object | 3 |
| ./targets/88/first_diff/object/addr | integer | 108315 |
| ./targets/88/first_diff/object/text | string | push   0x25b18 |
| ./targets/88/first_diff/object/norm | string | push T |
| ./targets/88/note | string |  |
| ./targets/89 | object | 7 |
| ./targets/89/name | string | play_audio_clip_by_index |
| ./targets/89/start | string | 154768 |
| ./targets/89/end | string | 155237 |
| ./targets/89/target_insns | integer | 138 |
| ./targets/89/object_insns | integer | 56 |
| ./targets/89/first_diff | object | 2 |
| ./targets/89/first_diff/target | object | 3 |
| ./targets/89/first_diff/target/addr | integer | 154774 |
| ./targets/89/first_diff/target/text | string | push   edi |
| ./targets/89/first_diff/target/norm | string | push edi |
| ./targets/89/first_diff/object | object | 3 |
| ./targets/89/first_diff/object/addr | integer | 62630 |
| ./targets/89/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x3e7 |
| ./targets/89/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x3e7 |
| ./targets/89/note | string |  |
| ./targets/90 | object | 7 |
| ./targets/90/name | string | add_inventory |
| ./targets/90/start | string | 155280 |
| ./targets/90/end | string | 155469 |
| ./targets/90/target_insns | integer | 49 |
| ./targets/90/object_insns | integer | 21 |
| ./targets/90/first_diff | object | 2 |
| ./targets/90/first_diff/target | object | 3 |
| ./targets/90/first_diff/target/addr | integer | 155283 |
| ./targets/90/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/90/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/90/first_diff/object | object | 3 |
| ./targets/90/first_diff/object/addr | integer | 62847 |
| ./targets/90/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/90/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/90/note | string |  |
| ./targets/91 | object | 7 |
| ./targets/91/name | string | LoseInventory |
| ./targets/91/start | string | 155512 |
| ./targets/91/end | string | 155892 |
| ./targets/91/target_insns | integer | 98 |
| ./targets/91/object_insns | integer | 42 |
| ./targets/91/first_diff | object | 2 |
| ./targets/91/first_diff/target | object | 3 |
| ./targets/91/first_diff/target/addr | integer | 155515 |
| ./targets/91/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/91/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/91/first_diff/object | object | 3 |
| ./targets/91/first_diff/object/addr | integer | 96411 |
| ./targets/91/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/91/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/91/note | string |  |
| ./targets/92 | object | 7 |
| ./targets/92/name | string | RunDialog |
| ./targets/92/start | string | 156016 |
| ./targets/92/end | string | 156117 |
| ./targets/92/target_insns | integer | 31 |
| ./targets/92/object_insns | integer | 25 |
| ./targets/92/first_diff | object | 2 |
| ./targets/92/first_diff/target | object | 3 |
| ./targets/92/first_diff/target/addr | integer | 156068 |
| ./targets/92/first_diff/target/text | string | push   0x26120 |
| ./targets/92/first_diff/target/norm | string | push T |
| ./targets/92/first_diff/object | object | 3 |
| ./targets/92/first_diff/object/addr | integer | 63012 |
| ./targets/92/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/92/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/92/note | string |  |
| ./targets/93 | object | 7 |
| ./targets/93/name | string | GetGUIAt |
| ./targets/93/start | string | 156120 |
| ./targets/93/end | string | 156563 |
| ./targets/93/target_insns | integer | 140 |
| ./targets/93/object_insns | integer | 11 |
| ./targets/93/first_diff | object | 2 |
| ./targets/93/first_diff/target | object | 3 |
| ./targets/93/first_diff/target/addr | integer | 156123 |
| ./targets/93/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/93/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/93/first_diff/object | object | 3 |
| ./targets/93/first_diff/object/addr | integer | 107259 |
| ./targets/93/first_diff/object/text | string | push   0x261d8 |
| ./targets/93/first_diff/object/norm | string | push T |
| ./targets/93/note | string |  |
| ./targets/94 | object | 7 |
| ./targets/94/name | string | GetGUIObjectAt |
| ./targets/94/start | string | 156564 |
| ./targets/94/end | string | 156816 |
| ./targets/94/target_insns | integer | 77 |
| ./targets/94/object_insns | integer | 11 |
| ./targets/94/first_diff | object | 2 |
| ./targets/94/first_diff/target | object | 3 |
| ./targets/94/first_diff/target/addr | integer | 156567 |
| ./targets/94/first_diff/target/text | string | sub    esp,0x10 |
| ./targets/94/first_diff/target/norm | string | sub esp,0x10 |
| ./targets/94/first_diff/object | object | 3 |
| ./targets/94/first_diff/object/addr | integer | 107307 |
| ./targets/94/first_diff/object/text | string | push   0x26394 |
| ./targets/94/first_diff/object/norm | string | push T |
| ./targets/94/note | string |  |
| ./targets/95 | object | 7 |
| ./targets/95/name | string | IsGUIOn |
| ./targets/95/start | string | 156856 |
| ./targets/95/end | string | 156941 |
| ./targets/95/target_insns | integer | 27 |
| ./targets/95/object_insns | integer | 11 |
| ./targets/95/first_diff | object | 2 |
| ./targets/95/first_diff/target | object | 3 |
| ./targets/95/first_diff/target/addr | integer | 156859 |
| ./targets/95/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/95/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/95/first_diff/object | object | 3 |
| ./targets/95/first_diff/object/addr | integer | 107539 |
| ./targets/95/first_diff/object/text | string | push   0x264b8 |
| ./targets/95/first_diff/object/norm | string | push T |
| ./targets/95/note | string |  |
| ./targets/96 | object | 7 |
| ./targets/96/name | string | GetObjectAt |
| ./targets/96/start | string | 157324 |
| ./targets/96/end | string | 157713 |
| ./targets/96/target_insns | integer | 120 |
| ./targets/96/object_insns | integer | 113 |
| ./targets/96/first_diff | object | 2 |
| ./targets/96/first_diff/target | object | 3 |
| ./targets/96/first_diff/target/addr | integer | 157327 |
| ./targets/96/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/96/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/96/first_diff/object | object | 3 |
| ./targets/96/first_diff/object/addr | integer | 94055 |
| ./targets/96/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/96/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/96/note | string |  |
| ./targets/97 | object | 7 |
| ./targets/97/name | string | RunObjectInteraction |
| ./targets/97/start | string | 157788 |
| ./targets/97/end | string | 158118 |
| ./targets/97/target_insns | integer | 91 |
| ./targets/97/object_insns | integer | 11 |
| ./targets/97/first_diff | object | 2 |
| ./targets/97/first_diff/target | object | 3 |
| ./targets/97/first_diff/target/addr | integer | 157791 |
| ./targets/97/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/97/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/97/first_diff/object | object | 3 |
| ./targets/97/first_diff/object/addr | integer | 108947 |
| ./targets/97/first_diff/object/text | string | push   0x2685c |
| ./targets/97/first_diff/object/norm | string | push T |
| ./targets/97/note | string |  |
| ./targets/98 | object | 7 |
| ./targets/98/name | string | GetCharacterAt |
| ./targets/98/start | string | 159396 |
| ./targets/98/end | string | 159461 |
| ./targets/98/target_insns | integer | 23 |
| ./targets/98/object_insns | integer | 11 |
| ./targets/98/first_diff | object | 2 |
| ./targets/98/first_diff/target | object | 3 |
| ./targets/98/first_diff/target/addr | integer | 159399 |
| ./targets/98/first_diff/target/text | string | mov    ecx,DWORD PTR ds:0x181260 |
| ./targets/98/first_diff/target/norm | string | mov ecx,DWORD PTR ds:G |
| ./targets/98/first_diff/object | object | 3 |
| ./targets/98/first_diff/object/addr | integer | 107219 |
| ./targets/98/first_diff/object/text | string | push   0x26ea4 |
| ./targets/98/first_diff/object/norm | string | push T |
| ./targets/98/note | string |  |
| ./targets/99 | object | 7 |
| ./targets/99/name | string | RunCharacterInteraction |
| ./targets/99/start | string | 159520 |
| ./targets/99/end | string | 159802 |
| ./targets/99/target_insns | integer | 74 |
| ./targets/99/object_insns | integer | 11 |
| ./targets/99/first_diff | object | 2 |
| ./targets/99/first_diff/target | object | 3 |
| ./targets/99/first_diff/target/addr | integer | 159523 |
| ./targets/99/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/99/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/99/first_diff/object | object | 3 |
| ./targets/99/first_diff/object/addr | integer | 108787 |
| ./targets/99/first_diff/object/text | string | push   0x26f20 |
| ./targets/99/first_diff/object/norm | string | push T |
| ./targets/99/note | string |  |
| ./targets/100 | object | 7 |
| ./targets/100/name | string | IsObjectMoving |
| ./targets/100/start | string | 160220 |
| ./targets/100/end | string | 160289 |
| ./targets/100/target_insns | integer | 23 |
| ./targets/100/object_insns | integer | 11 |
| ./targets/100/first_diff | object | 2 |
| ./targets/100/first_diff/target | object | 3 |
| ./targets/100/first_diff/target/addr | integer | 160223 |
| ./targets/100/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/100/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/100/first_diff/object | object | 3 |
| ./targets/100/first_diff/object/addr | integer | 107735 |
| ./targets/100/first_diff/object/text | string | push   0x271dc |
| ./targets/100/first_diff/object/norm | string | push T |
| ./targets/100/note | string |  |
| ./targets/101 | object | 7 |
| ./targets/101/name | string | RunHotspotInteraction |
| ./targets/101/start | string | 161096 |
| ./targets/101/end | string | 161470 |
| ./targets/101/target_insns | integer | 104 |
| ./targets/101/object_insns | integer | 11 |
| ./targets/101/first_diff | object | 2 |
| ./targets/101/first_diff/target | object | 3 |
| ./targets/101/first_diff/target/addr | integer | 161099 |
| ./targets/101/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/101/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/101/first_diff/object | object | 3 |
| ./targets/101/first_diff/object/addr | integer | 108839 |
| ./targets/101/first_diff/object/text | string | push   0x27548 |
| ./targets/101/first_diff/object/norm | string | push T |
| ./targets/101/note | string |  |
| ./targets/102 | object | 7 |
| ./targets/102/name | string | ProcessClick |
| ./targets/102/start | string | 161472 |
| ./targets/102/end | string | 161780 |
| ./targets/102/target_insns | integer | 94 |
| ./targets/102/object_insns | integer | 175 |
| ./targets/102/first_diff | object | 2 |
| ./targets/102/first_diff/target | object | 3 |
| ./targets/102/first_diff/target/addr | integer | 161475 |
| ./targets/102/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/102/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/102/first_diff/object | object | 3 |
| ./targets/102/first_diff/object/addr | integer | 67691 |
| ./targets/102/first_diff/object/text | string | sub    esp,0xc |
| ./targets/102/first_diff/object/norm | string | sub esp,0xc |
| ./targets/102/note | string |  |
| ./targets/103 | object | 7 |
| ./targets/103/name | string | RemoveWalkableArea |
| ./targets/103/start | string | 162932 |
| ./targets/103/end | string | 162996 |
| ./targets/103/target_insns | integer | 20 |
| ./targets/103/object_insns | integer | 16 |
| ./targets/103/first_diff | object | 2 |
| ./targets/103/first_diff/target | object | 3 |
| ./targets/103/first_diff/target/addr | integer | 162939 |
| ./targets/103/first_diff/target/text | string | setle  dl |
| ./targets/103/first_diff/target/norm | string | setle dl |
| ./targets/103/first_diff/object | object | 3 |
| ./targets/103/first_diff/object/addr | integer | 98587 |
| ./targets/103/first_diff/object/text | string | jle    18128 <_RemoveWalkableArea__Fi+0x14> |
| ./targets/103/first_diff/object/norm | string | jle T |
| ./targets/103/note | string |  |
| ./targets/104 | object | 7 |
| ./targets/104/name | string | RestoreWalkableArea |
| ./targets/104/start | string | 163060 |
| ./targets/104/end | string | 163124 |
| ./targets/104/target_insns | integer | 20 |
| ./targets/104/object_insns | integer | 16 |
| ./targets/104/first_diff | object | 2 |
| ./targets/104/first_diff/target | object | 3 |
| ./targets/104/first_diff/target/addr | integer | 163067 |
| ./targets/104/first_diff/target/text | string | setle  dl |
| ./targets/104/first_diff/target/norm | string | setle dl |
| ./targets/104/first_diff/object | object | 3 |
| ./targets/104/first_diff/object/addr | integer | 99003 |
| ./targets/104/first_diff/object/text | string | jle    182c8 <_RestoreWalkableArea__Fi+0x14> |
| ./targets/104/first_diff/object/norm | string | jle T |
| ./targets/104/note | string |  |
| ./targets/105 | object | 7 |
| ./targets/105/name | string | DisableHotspot |
| ./targets/105/start | string | 163168 |
| ./targets/105/end | string | 163227 |
| ./targets/105/target_insns | integer | 19 |
| ./targets/105/object_insns | integer | 17 |
| ./targets/105/first_diff | object | 2 |
| ./targets/105/first_diff/target | object | 3 |
| ./targets/105/first_diff/target/addr | integer | 163175 |
| ./targets/105/first_diff/target/text | string | setle  dl |
| ./targets/105/first_diff/target/norm | string | setle dl |
| ./targets/105/first_diff/object | object | 3 |
| ./targets/105/first_diff/object/addr | integer | 92559 |
| ./targets/105/first_diff/object/text | string | jle    1699c <_DisableHotspot__Fi+0x14> |
| ./targets/105/first_diff/object/norm | string | jle T |
| ./targets/105/note | string |  |
| ./targets/106 | object | 7 |
| ./targets/106/name | string | EnableHotspot |
| ./targets/106/start | string | 163272 |
| ./targets/106/end | string | 163331 |
| ./targets/106/target_insns | integer | 19 |
| ./targets/106/object_insns | integer | 17 |
| ./targets/106/first_diff | object | 2 |
| ./targets/106/first_diff/target | object | 3 |
| ./targets/106/first_diff/target/addr | integer | 163279 |
| ./targets/106/first_diff/target/text | string | setle  dl |
| ./targets/106/first_diff/target/norm | string | setle dl |
| ./targets/106/first_diff/object | object | 3 |
| ./targets/106/first_diff/object/addr | integer | 92867 |
| ./targets/106/first_diff/object/text | string | jle    16ad0 <_EnableHotspot__Fi+0x14> |
| ./targets/106/first_diff/object/norm | string | jle T |
| ./targets/106/note | string |  |
| ./targets/107 | object | 7 |
| ./targets/107/name | string | SetWalkBehindBase |
| ./targets/107/start | string | 163388 |
| ./targets/107/end | string | 163459 |
| ./targets/107/target_insns | integer | 22 |
| ./targets/107/object_insns | integer | 19 |
| ./targets/107/first_diff | object | 2 |
| ./targets/107/first_diff/target | object | 3 |
| ./targets/107/first_diff/target/addr | integer | 163395 |
| ./targets/107/first_diff/target/text | string | setle  dl |
| ./targets/107/first_diff/target/norm | string | setle dl |
| ./targets/107/first_diff/object | object | 3 |
| ./targets/107/first_diff/object/addr | integer | 105851 |
| ./targets/107/first_diff/object/text | string | jle    19d88 <_SetWalkBehindBase__Fii+0x14> |
| ./targets/107/first_diff/object/norm | string | jle T |
| ./targets/107/note | string |  |
| ./targets/108 | object | 7 |
| ./targets/108/name | string | FlipScreen |
| ./targets/108/start | string | 163496 |
| ./targets/108/end | string | 163544 |
| ./targets/108/target_insns | integer | 17 |
| ./targets/108/object_insns | integer | 14 |
| ./targets/108/first_diff | object | 2 |
| ./targets/108/first_diff/target | object | 3 |
| ./targets/108/first_diff/target/addr | integer | 163499 |
| ./targets/108/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/108/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/108/first_diff/object | object | 3 |
| ./targets/108/first_diff/object/addr | integer | 93259 |
| ./targets/108/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/108/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/108/note | string |  |
| ./targets/109 | object | 7 |
| ./targets/109/name | string | StopMusic |
| ./targets/109/start | string | 163548 |
| ./targets/109/end | string | 163740 |
| ./targets/109/target_insns | integer | 42 |
| ./targets/109/object_insns | integer | 11 |
| ./targets/109/first_diff | object | 2 |
| ./targets/109/first_diff/target | object | 3 |
| ./targets/109/first_diff/target/addr | integer | 163551 |
| ./targets/109/first_diff/target/text | string | mov    DWORD PTR ds:0x18de3c,0xffffffff |
| ./targets/109/first_diff/target/norm | string | mov DWORD PTR ds:G,0xffffffff |
| ./targets/109/first_diff/object | object | 3 |
| ./targets/109/first_diff/object/addr | integer | 109839 |
| ./targets/109/first_diff/object/text | string | push   0x27edc |
| ./targets/109/first_diff/object/norm | string | push T |
| ./targets/109/note | string |  |
| ./targets/110 | object | 7 |
| ./targets/110/name | string | IsMusicPlaying |
| ./targets/110/start | string | 163744 |
| ./targets/110/end | string | 163901 |
| ./targets/110/target_insns | integer | 43 |
| ./targets/110/object_insns | integer | 33 |
| ./targets/110/first_diff | object | 2 |
| ./targets/110/first_diff/target | object | 3 |
| ./targets/110/first_diff/target/addr | integer | 163747 |
| ./targets/110/first_diff/target/text | string | cmp    DWORD PTR ds:0x18d96c,0x0 |
| ./targets/110/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/110/first_diff/object | object | 3 |
| ./targets/110/first_diff/object/addr | integer | 95799 |
| ./targets/110/first_diff/object/text | string | cmp    DWORD PTR ds:0xc0348,0x0 |
| ./targets/110/first_diff/object/norm | string | cmp DWORD PTR ds:T,0x0 |
| ./targets/110/note | string |  |
| ./targets/111 | object | 7 |
| ./targets/111/name | string | SeekMODPattern |
| ./targets/111/start | string | 163904 |
| ./targets/111/end | string | 163940 |
| ./targets/111/target_insns | integer | 13 |
| ./targets/111/object_insns | integer | 11 |
| ./targets/111/first_diff | object | 2 |
| ./targets/111/first_diff/target | object | 3 |
| ./targets/111/first_diff/target/addr | integer | 163907 |
| ./targets/111/first_diff/target/text | string | cmp    DWORD PTR ds:0x181204,0x0 |
| ./targets/111/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/111/first_diff/object | object | 3 |
| ./targets/111/first_diff/object/addr | integer | 100515 |
| ./targets/111/first_diff/object/text | string | cmp    DWORD PTR ds:0xbff48,0x0 |
| ./targets/111/first_diff/object/norm | string | cmp DWORD PTR ds:T,0x0 |
| ./targets/111/note | string |  |
| ./targets/112 | object | 7 |
| ./targets/112/name | string | SeekMP3PosMillis |
| ./targets/112/start | string | 163944 |
| ./targets/112/end | string | 164004 |
| ./targets/112/target_insns | integer | 21 |
| ./targets/112/object_insns | integer | 11 |
| ./targets/112/first_diff | object | 2 |
| ./targets/112/first_diff/target | object | 3 |
| ./targets/112/first_diff/target/addr | integer | 163947 |
| ./targets/112/first_diff/target/text | string | cmp    DWORD PTR ds:0x1817c4,0x5 |
| ./targets/112/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x5 |
| ./targets/112/first_diff/object | object | 3 |
| ./targets/112/first_diff/object/addr | integer | 109043 |
| ./targets/112/first_diff/object/text | string | push   0x28068 |
| ./targets/112/first_diff/object/norm | string | push T |
| ./targets/112/note | string |  |
| ./targets/113 | object | 7 |
| ./targets/113/name | string | GetMP3PosMillis |
| ./targets/113/start | string | 164008 |
| ./targets/113/end | string | 164093 |
| ./targets/113/target_insns | integer | 28 |
| ./targets/113/object_insns | integer | 11 |
| ./targets/113/first_diff | object | 2 |
| ./targets/113/first_diff/target | object | 3 |
| ./targets/113/first_diff/target/addr | integer | 164011 |
| ./targets/113/first_diff/target/text | string | cmp    DWORD PTR ds:0x1817c4,0x5 |
| ./targets/113/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x5 |
| ./targets/113/first_diff/object | object | 3 |
| ./targets/113/first_diff/object/addr | integer | 107403 |
| ./targets/113/first_diff/object/text | string | push   0x280a8 |
| ./targets/113/first_diff/object/norm | string | push T |
| ./targets/113/note | string |  |
| ./targets/114 | object | 7 |
| ./targets/114/name | string | SeekMIDIPosition |
| ./targets/114/start | string | 164096 |
| ./targets/114/end | string | 164121 |
| ./targets/114/target_insns | integer | 10 |
| ./targets/114/object_insns | integer | 11 |
| ./targets/114/first_diff | object | 2 |
| ./targets/114/first_diff/target | object | 3 |
| ./targets/114/first_diff/target/addr | integer | 164099 |
| ./targets/114/first_diff/target/text | string | cmp    DWORD PTR ds:0x1817d8,0x0 |
| ./targets/114/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/114/first_diff/object | object | 3 |
| ./targets/114/first_diff/object/addr | integer | 108995 |
| ./targets/114/first_diff/object/text | string | push   0x28100 |
| ./targets/114/first_diff/object/norm | string | push T |
| ./targets/114/note | string |  |
| ./targets/115 | object | 7 |
| ./targets/115/name | string | GetMIDIPosition |
| ./targets/115/start | string | 164124 |
| ./targets/115/end | string | 164173 |
| ./targets/115/target_insns | integer | 15 |
| ./targets/115/object_insns | integer | 11 |
| ./targets/115/first_diff | object | 2 |
| ./targets/115/first_diff/target | object | 3 |
| ./targets/115/first_diff/target/addr | integer | 164127 |
| ./targets/115/first_diff/target/text | string | cmp    DWORD PTR ds:0x1817d8,0x0 |
| ./targets/115/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/115/first_diff/object | object | 3 |
| ./targets/115/first_diff/object/addr | integer | 107355 |
| ./targets/115/first_diff/object/text | string | push   0x2811c |
| ./targets/115/first_diff/object/norm | string | push T |
| ./targets/115/note | string |  |
| ./targets/116 | object | 7 |
| ./targets/116/name | string | SetMusicVolume |
| ./targets/116/start | string | 164468 |
| ./targets/116/end | string | 164515 |
| ./targets/116/target_insns | integer | 15 |
| ./targets/116/object_insns | integer | 15 |
| ./targets/116/first_diff | object | 2 |
| ./targets/116/first_diff/target | object | 3 |
| ./targets/116/first_diff/target/addr | integer | 164504 |
| ./targets/116/first_diff/target/text | string | mov    ds:0x17322d,al |
| ./targets/116/first_diff/target/norm | string | mov ds:G,al |
| ./targets/116/first_diff/object | object | 3 |
| ./targets/116/first_diff/object/addr | integer | 103688 |
| ./targets/116/first_diff/object/text | string | mov    BYTE PTR ds:0x20d71,al |
| ./targets/116/first_diff/object/norm | string | mov BYTE PTR ds:G,al |
| ./targets/116/note | string |  |
| ./targets/117 | object | 7 |
| ./targets/117/name | string | SetSoundVolume |
| ./targets/117/start | string | 164692 |
| ./targets/117/end | string | 164800 |
| ./targets/117/target_insns | integer | 38 |
| ./targets/117/object_insns | integer | 30 |
| ./targets/117/first_diff | object | 2 |
| ./targets/117/first_diff/target | object | 3 |
| ./targets/117/first_diff/target/addr | integer | 164695 |
| ./targets/117/first_diff/target/text | string | push   esi |
| ./targets/117/first_diff/target/norm | string | push esi |
| ./targets/117/first_diff/object | object | 3 |
| ./targets/117/first_diff/object/addr | integer | 104699 |
| ./targets/117/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/117/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/117/note | string |  |
| ./targets/118 | object | 7 |
| ./targets/118/name | string | SetPlayerCharacter |
| ./targets/118/start | string | 166076 |
| ./targets/118/end | string | 166205 |
| ./targets/118/target_insns | integer | 40 |
| ./targets/118/object_insns | integer | 37 |
| ./targets/118/first_diff | object | 2 |
| ./targets/118/first_diff/target | object | 3 |
| ./targets/118/first_diff/target/addr | integer | 166079 |
| ./targets/118/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/118/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/118/first_diff/object | object | 3 |
| ./targets/118/first_diff/object/addr | integer | 70579 |
| ./targets/118/first_diff/object/text | string | push   ebx |
| ./targets/118/first_diff/object/norm | string | push ebx |
| ./targets/118/note | string |  |
| ./targets/119 | object | 7 |
| ./targets/119/name | string | FollowCharacterEx |
| ./targets/119/start | string | 166252 |
| ./targets/119/end | string | 166413 |
| ./targets/119/target_insns | integer | 55 |
| ./targets/119/object_insns | integer | 45 |
| ./targets/119/first_diff | object | 2 |
| ./targets/119/first_diff/target | object | 3 |
| ./targets/119/first_diff/target/addr | integer | 166255 |
| ./targets/119/first_diff/target/text | string | push   esi |
| ./targets/119/first_diff/target/norm | string | push esi |
| ./targets/119/first_diff/object | object | 3 |
| ./targets/119/first_diff/object/addr | integer | 93375 |
| ./targets/119/first_diff/object/text | string | push   ebx |
| ./targets/119/first_diff/object/norm | string | push ebx |
| ./targets/119/note | string |  |
| ./targets/120 | object | 7 |
| ./targets/120/name | string | SetCharacterIgnoreLight |
| ./targets/120/start | string | 166496 |
| ./targets/120/end | string | 166682 |
| ./targets/120/target_insns | integer | 62 |
| ./targets/120/object_insns | integer | 11 |
| ./targets/120/first_diff | object | 2 |
| ./targets/120/first_diff/target | object | 3 |
| ./targets/120/first_diff/target/addr | integer | 166499 |
| ./targets/120/first_diff/target/text | string | push   esi |
| ./targets/120/first_diff/target/norm | string | push esi |
| ./targets/120/first_diff/object | object | 3 |
| ./targets/120/first_diff/object/addr | integer | 109199 |
| ./targets/120/first_diff/object/text | string | push   0x28a60 |
| ./targets/120/first_diff/object/norm | string | push T |
| ./targets/120/note | string |  |
| ./targets/121 | object | 7 |
| ./targets/121/name | string | SetCharacterProperty |
| ./targets/121/start | string | 166784 |
| ./targets/121/end | string | 167004 |
| ./targets/121/target_insns | integer | 74 |
| ./targets/121/object_insns | integer | 50 |
| ./targets/121/first_diff | object | 2 |
| ./targets/121/first_diff/target | object | 3 |
| ./targets/121/first_diff/target/addr | integer | 166787 |
| ./targets/121/first_diff/target/text | string | push   edi |
| ./targets/121/first_diff/target/norm | string | push edi |
| ./targets/121/first_diff/object | object | 3 |
| ./targets/121/first_diff/object/addr | integer | 101767 |
| ./targets/121/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/121/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/121/note | string |  |
| ./targets/122 | object | 7 |
| ./targets/122/name | string | Said |
| ./targets/122/start | string | 168328 |
| ./targets/122/end | string | 168381 |
| ./targets/122/target_insns | integer | 20 |
| ./targets/122/object_insns | integer | 20 |
| ./targets/122/first_diff | object | 2 |
| ./targets/122/first_diff/target | object | 3 |
| ./targets/122/first_diff/target/addr | integer | 168334 |
| ./targets/122/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],0x0 |
| ./targets/122/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],0x0 |
| ./targets/122/first_diff/object | object | 3 |
| ./targets/122/first_diff/object/addr | integer | 99058 |
| ./targets/122/first_diff/object/text | string | mov    DWORD PTR [ebp-0x24],0x0 |
| ./targets/122/first_diff/object/norm | string | mov DWORD PTR [ebp-0x24],0x0 |
| ./targets/122/note | string |  |
| ./targets/123 | object | 7 |
| ./targets/123/name | string | FileOpen |
| ./targets/123/start | string | 168684 |
| ./targets/123/end | string | 169012 |
| ./targets/123/target_insns | integer | 97 |
| ./targets/123/object_insns | integer | 13 |
| ./targets/123/first_diff | object | 2 |
| ./targets/123/first_diff/target | object | 3 |
| ./targets/123/first_diff/target/addr | integer | 168687 |
| ./targets/123/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/123/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/123/first_diff/object | object | 3 |
| ./targets/123/first_diff/object/addr | integer | 70771 |
| ./targets/123/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/123/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/123/note | string |  |
| ./targets/124 | object | 7 |
| ./targets/124/name | string | FileClose |
| ./targets/124/start | string | 169024 |
| ./targets/124/end | string | 169084 |
| ./targets/124/target_insns | integer | 19 |
| ./targets/124/object_insns | integer | 8 |
| ./targets/124/first_diff | object | 2 |
| ./targets/124/first_diff/target | object | 3 |
| ./targets/124/first_diff/target/addr | integer | 169027 |
| ./targets/124/first_diff/target/text | string | push   ebx |
| ./targets/124/first_diff/target/norm | string | push ebx |
| ./targets/124/first_diff/object | object | 3 |
| ./targets/124/first_diff/object/addr | integer | 70803 |
| ./targets/124/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/124/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/124/note | string |  |
| ./targets/125 | object | 7 |
| ./targets/125/name | string | FileWrite |
| ./targets/125/start | string | 169096 |
| ./targets/125/end | string | 169183 |
| ./targets/125/target_insns | integer | 32 |
| ./targets/125/object_insns | integer | 27 |
| ./targets/125/first_diff | object | 2 |
| ./targets/125/first_diff/target | object | 3 |
| ./targets/125/first_diff/target/addr | integer | 169099 |
| ./targets/125/first_diff/target/text | string | push   0x2947d |
| ./targets/125/first_diff/target/norm | string | push T |
| ./targets/125/first_diff/object | object | 3 |
| ./targets/125/first_diff/object/addr | integer | 70823 |
| ./targets/125/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/125/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/125/note | string |  |
| ./targets/126 | object | 7 |
| ./targets/126/name | string | FileWriteRawLine |
| ./targets/126/start | string | 169204 |
| ./targets/126/end | string | 169286 |
| ./targets/126/target_insns | integer | 31 |
| ./targets/126/object_insns | integer | 11 |
| ./targets/126/first_diff | object | 2 |
| ./targets/126/first_diff/target | object | 3 |
| ./targets/126/first_diff/target/addr | integer | 169212 |
| ./targets/126/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/126/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/126/first_diff/object | object | 3 |
| ./targets/126/first_diff/object/addr | integer | 107176 |
| ./targets/126/first_diff/object/text | string | push   0x1a28e |
| ./targets/126/first_diff/object/norm | string | push T |
| ./targets/126/note | string |  |
| ./targets/127 | object | 7 |
| ./targets/127/name | string | FileRead |
| ./targets/127/start | string | 169344 |
| ./targets/127/end | string | 169498 |
| ./targets/127/target_insns | integer | 50 |
| ./targets/127/object_insns | integer | 31 |
| ./targets/127/first_diff | object | 2 |
| ./targets/127/first_diff/target | object | 3 |
| ./targets/127/first_diff/target/addr | integer | 169350 |
| ./targets/127/first_diff/target/text | string | cmp    DWORD PTR [ebp+0xc],0x1000 |
| ./targets/127/first_diff/target/norm | string | cmp DWORD PTR [ebp+0xc],0x1000 |
| ./targets/127/first_diff/object | object | 3 |
| ./targets/127/first_diff/object/addr | integer | 70942 |
| ./targets/127/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/127/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/127/note | string |  |
| ./targets/128 | object | 7 |
| ./targets/128/name | string | FileIsEOF |
| ./targets/128/start | string | 169512 |
| ./targets/128/end | string | 169652 |
| ./targets/128/target_insns | integer | 47 |
| ./targets/128/object_insns | integer | 11 |
| ./targets/128/first_diff | object | 2 |
| ./targets/128/first_diff/target | object | 3 |
| ./targets/128/first_diff/target/addr | integer | 169515 |
| ./targets/128/first_diff/target/text | string | push   ebx |
| ./targets/128/first_diff/target/norm | string | push ebx |
| ./targets/128/first_diff/object | object | 3 |
| ./targets/128/first_diff/object/addr | integer | 107123 |
| ./targets/128/first_diff/object/text | string | push   0x29628 |
| ./targets/128/first_diff/object/norm | string | push T |
| ./targets/128/note | string |  |
| ./targets/129 | object | 7 |
| ./targets/129/name | string | FileWriteInt |
| ./targets/129/start | string | 169668 |
| ./targets/129/end | string | 169719 |
| ./targets/129/target_insns | integer | 20 |
| ./targets/129/object_insns | integer | 15 |
| ./targets/129/first_diff | object | 2 |
| ./targets/129/first_diff/target | object | 3 |
| ./targets/129/first_diff/target/addr | integer | 169671 |
| ./targets/129/first_diff/target/text | string | push   0x296b5 |
| ./targets/129/first_diff/target/norm | string | push T |
| ./targets/129/first_diff/object | object | 3 |
| ./targets/129/first_diff/object/addr | integer | 93187 |
| ./targets/129/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/129/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/129/note | string |  |
| ./targets/130 | object | 7 |
| ./targets/130/name | string | FileReadInt |
| ./targets/130/start | string | 169776 |
| ./targets/130/end | string | 169877 |
| ./targets/130/target_insns | integer | 33 |
| ./targets/130/object_insns | integer | 22 |
| ./targets/130/first_diff | object | 2 |
| ./targets/130/first_diff/target | object | 3 |
| ./targets/130/first_diff/target/addr | integer | 169779 |
| ./targets/130/first_diff/target/text | string | push   0x296f8 |
| ./targets/130/first_diff/target/norm | string | push T |
| ./targets/130/first_diff/object | object | 3 |
| ./targets/130/first_diff/object/addr | integer | 93067 |
| ./targets/130/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/130/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/130/note | string |  |
| ./targets/131 | object | 7 |
| ./targets/131/name | string | FileReadRawChar |
| ./targets/131/start | string | 169896 |
| ./targets/131/end | string | 169965 |
| ./targets/131/target_insns | integer | 24 |
| ./targets/131/object_insns | integer | 11 |
| ./targets/131/first_diff | object | 2 |
| ./targets/131/first_diff/target | object | 3 |
| ./targets/131/first_diff/target/addr | integer | 169899 |
| ./targets/131/first_diff/target/text | string | push   0x29796 |
| ./targets/131/first_diff/target/norm | string | push T |
| ./targets/131/first_diff/object | object | 3 |
| ./targets/131/first_diff/object/addr | integer | 93131 |
| ./targets/131/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/131/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/131/note | string |  |
| ./targets/132 | object | 7 |
| ./targets/132/name | string | FileReadRawInt |
| ./targets/132/start | string | 169984 |
| ./targets/132/end | string | 170053 |
| ./targets/132/target_insns | integer | 24 |
| ./targets/132/object_insns | integer | 11 |
| ./targets/132/first_diff | object | 2 |
| ./targets/132/first_diff/target | object | 3 |
| ./targets/132/first_diff/target/addr | integer | 169987 |
| ./targets/132/first_diff/target/text | string | push   0x297ee |
| ./targets/132/first_diff/target/norm | string | push T |
| ./targets/132/first_diff/object | object | 3 |
| ./targets/132/first_diff/object/addr | integer | 93159 |
| ./targets/132/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/132/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/132/note | string |  |
| ./targets/133 | object | 7 |
| ./targets/133/name | string | InterfaceOn |
| ./targets/133/start | string | 170092 |
| ./targets/133/end | string | 170353 |
| ./targets/133/target_insns | integer | 73 |
| ./targets/133/object_insns | integer | 34 |
| ./targets/133/first_diff | object | 2 |
| ./targets/133/first_diff/target | object | 3 |
| ./targets/133/first_diff/target/addr | integer | 170095 |
| ./targets/133/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/133/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/133/first_diff/object | object | 3 |
| ./targets/133/first_diff/object/addr | integer | 71071 |
| ./targets/133/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/133/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/133/note | string |  |
| ./targets/134 | object | 7 |
| ./targets/134/name | string | InterfaceOff |
| ./targets/134/start | string | 170392 |
| ./targets/134/end | string | 170971 |
| ./targets/134/target_insns | integer | 170 |
| ./targets/134/object_insns | integer | 34 |
| ./targets/134/first_diff | object | 2 |
| ./targets/134/first_diff/target | object | 3 |
| ./targets/134/first_diff/target/addr | integer | 170395 |
| ./targets/134/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/134/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/134/first_diff/object | object | 3 |
| ./targets/134/first_diff/object/addr | integer | 71239 |
| ./targets/134/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/134/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/134/note | string |  |
| ./targets/135 | object | 7 |
| ./targets/135/name | string | SetGUIPosition |
| ./targets/135/start | string | 171080 |
| ./targets/135/end | string | 171285 |
| ./targets/135/target_insns | integer | 64 |
| ./targets/135/object_insns | integer | 49 |
| ./targets/135/first_diff | object | 2 |
| ./targets/135/first_diff/target | object | 3 |
| ./targets/135/first_diff/target/addr | integer | 171083 |
| ./targets/135/first_diff/target/text | string | push   ebx |
| ./targets/135/first_diff/target/norm | string | push ebx |
| ./targets/135/first_diff/object | object | 3 |
| ./targets/135/first_diff/object/addr | integer | 102651 |
| ./targets/135/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/135/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/135/note | string |  |
| ./targets/136 | object | 7 |
| ./targets/136/name | string | UnPauseGame |
| ./targets/136/start | string | 171300 |
| ./targets/136/end | string | 171319 |
| ./targets/136/target_insns | integer | 7 |
| ./targets/136/object_insns | integer | 5 |
| ./targets/136/first_diff | object | 2 |
| ./targets/136/first_diff/target | object | 3 |
| ./targets/136/first_diff/target/addr | integer | 171303 |
| ./targets/136/first_diff/target/text | string | cmp    DWORD PTR ds:0x181224,0x0 |
| ./targets/136/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/136/first_diff/object | object | 3 |
| ./targets/136/first_diff/object/addr | integer | 106783 |
| ./targets/136/first_diff/object/text | string | dec    DWORD PTR ds:0x0 |
| ./targets/136/first_diff/object/norm | string | dec DWORD PTR ds:G |
| ./targets/136/note | string |  |
| ./targets/137 | object | 7 |
| ./targets/137/name | string | GetTextBoxText |
| ./targets/137/start | string | 171448 |
| ./targets/137/end | string | 171724 |
| ./targets/137/target_insns | integer | 87 |
| ./targets/137/object_insns | integer | 11 |
| ./targets/137/first_diff | object | 2 |
| ./targets/137/first_diff/target | object | 3 |
| ./targets/137/first_diff/target/addr | integer | 171451 |
| ./targets/137/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/137/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/137/first_diff/object | object | 3 |
| ./targets/137/first_diff/object/addr | integer | 107499 |
| ./targets/137/first_diff/object/text | string | push   0x29db8 |
| ./targets/137/first_diff/object/norm | string | push T |
| ./targets/137/note | string |  |
| ./targets/138 | object | 7 |
| ./targets/138/name | string | SetTextBoxText |
| ./targets/138/start | string | 171884 |
| ./targets/138/end | string | 172182 |
| ./targets/138/target_insns | integer | 92 |
| ./targets/138/object_insns | integer | 11 |
| ./targets/138/first_diff | object | 2 |
| ./targets/138/first_diff/target | object | 3 |
| ./targets/138/first_diff/target/addr | integer | 171887 |
| ./targets/138/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/138/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/138/first_diff/object | object | 3 |
| ./targets/138/first_diff/object/addr | integer | 109751 |
| ./targets/138/first_diff/object/text | string | push   0x29f6c |
| ./targets/138/first_diff/object/norm | string | push T |
| ./targets/138/note | string |  |
| ./targets/139 | object | 7 |
| ./targets/139/name | string | ListBoxClear |
| ./targets/139/start | string | 172540 |
| ./targets/139/end | string | 172580 |
| ./targets/139/target_insns | integer | 16 |
| ./targets/139/object_insns | integer | 11 |
| ./targets/139/first_diff | object | 2 |
| ./targets/139/first_diff/target | object | 3 |
| ./targets/139/first_diff/target/addr | integer | 172543 |
| ./targets/139/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/139/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/139/first_diff/object | object | 3 |
| ./targets/139/first_diff/object/addr | integer | 107827 |
| ./targets/139/first_diff/object/text | string | push   0x2a1fc |
| ./targets/139/first_diff/object/norm | string | push T |
| ./targets/139/note | string |  |
| ./targets/140 | object | 7 |
| ./targets/140/name | string | ListBoxGetSelected |
| ./targets/140/start | string | 172696 |
| ./targets/140/end | string | 172785 |
| ./targets/140/target_insns | integer | 27 |
| ./targets/140/object_insns | integer | 11 |
| ./targets/140/first_diff | object | 2 |
| ./targets/140/first_diff/target | object | 3 |
| ./targets/140/first_diff/target/addr | integer | 172699 |
| ./targets/140/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/140/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/140/first_diff/object | object | 3 |
| ./targets/140/first_diff/object/addr | integer | 108031 |
| ./targets/140/first_diff/object/text | string | push   0x2a298 |
| ./targets/140/first_diff/object/norm | string | push T |
| ./targets/140/note | string |  |
| ./targets/141 | object | 7 |
| ./targets/141/name | string | ListBoxGetNumItems |
| ./targets/141/start | string | 172788 |
| ./targets/141/end | string | 172829 |
| ./targets/141/target_insns | integer | 16 |
| ./targets/141/object_insns | integer | 11 |
| ./targets/141/first_diff | object | 2 |
| ./targets/141/first_diff/target | object | 3 |
| ./targets/141/first_diff/target/addr | integer | 172791 |
| ./targets/141/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/141/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/141/first_diff/object | object | 3 |
| ./targets/141/first_diff/object/addr | integer | 107979 |
| ./targets/141/first_diff/object/text | string | push   0x2a2f4 |
| ./targets/141/first_diff/object/norm | string | push T |
| ./targets/141/note | string |  |
| ./targets/142 | object | 7 |
| ./targets/142/name | string | ListBoxGetItemText |
| ./targets/142/start | string | 172876 |
| ./targets/142/end | string | 172994 |
| ./targets/142/target_insns | integer | 37 |
| ./targets/142/object_insns | integer | 11 |
| ./targets/142/first_diff | object | 2 |
| ./targets/142/first_diff/target | object | 3 |
| ./targets/142/first_diff/target/addr | integer | 172879 |
| ./targets/142/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/142/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/142/first_diff/object | object | 3 |
| ./targets/142/first_diff/object/addr | integer | 107927 |
| ./targets/142/first_diff/object/text | string | push   0x2a34c |
| ./targets/142/first_diff/object/norm | string | push T |
| ./targets/142/note | string |  |
| ./targets/143 | object | 7 |
| ./targets/143/name | string | ListBoxSetSelected |
| ./targets/143/start | string | 172996 |
| ./targets/143/end | string | 173036 |
| ./targets/143/target_insns | integer | 15 |
| ./targets/143/object_insns | integer | 11 |
| ./targets/143/first_diff | object | 2 |
| ./targets/143/first_diff/target | object | 3 |
| ./targets/143/first_diff/target/addr | integer | 172999 |
| ./targets/143/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/143/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/143/first_diff/object | object | 3 |
| ./targets/143/first_diff/object/addr | integer | 108135 |
| ./targets/143/first_diff/object/text | string | push   0x2a3c4 |
| ./targets/143/first_diff/object/norm | string | push T |
| ./targets/143/note | string |  |
| ./targets/144 | object | 7 |
| ./targets/144/name | string | ListBoxSetTopItem |
| ./targets/144/start | string | 173108 |
| ./targets/144/end | string | 173216 |
| ./targets/144/target_insns | integer | 32 |
| ./targets/144/object_insns | integer | 11 |
| ./targets/144/first_diff | object | 2 |
| ./targets/144/first_diff/target | object | 3 |
| ./targets/144/first_diff/target/addr | integer | 173111 |
| ./targets/144/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/144/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/144/first_diff/object | object | 3 |
| ./targets/144/first_diff/object/addr | integer | 108183 |
| ./targets/144/first_diff/object/text | string | push   0x2a434 |
| ./targets/144/first_diff/object/norm | string | push T |
| ./targets/144/note | string |  |
| ./targets/145 | object | 7 |
| ./targets/145/name | string | ListBoxSaveGameList |
| ./targets/145/start | string | 173232 |
| ./targets/145/end | string | 174114 |
| ./targets/145/target_insns | integer | 201 |
| ./targets/145/object_insns | integer | 11 |
| ./targets/145/first_diff | object | 2 |
| ./targets/145/first_diff/target | object | 3 |
| ./targets/145/first_diff/target/addr | integer | 173235 |
| ./targets/145/first_diff/target/text | string | sub    esp,0x1fc |
| ./targets/145/first_diff/target/norm | string | sub esp,0x1fc |
| ./targets/145/first_diff/object | object | 3 |
| ./targets/145/first_diff/object/addr | integer | 108083 |
| ./targets/145/first_diff/object/text | string | push   0x2a4b0 |
| ./targets/145/first_diff/object/norm | string | push T |
| ./targets/145/note | string |  |
| ./targets/146 | object | 7 |
| ./targets/146/name | string | ListBoxDirList |
| ./targets/146/start | string | 174116 |
| ./targets/146/end | string | 174249 |
| ./targets/146/target_insns | integer | 40 |
| ./targets/146/object_insns | integer | 11 |
| ./targets/146/first_diff | object | 2 |
| ./targets/146/first_diff/target | object | 3 |
| ./targets/146/first_diff/target/addr | integer | 174119 |
| ./targets/146/first_diff/target/text | string | sub    esp,0x12c |
| ./targets/146/first_diff/target/norm | string | sub esp,0x12c |
| ./targets/146/first_diff/object | object | 3 |
| ./targets/146/first_diff/object/addr | integer | 107875 |
| ./targets/146/first_diff/object/text | string | push   0x2a824 |
| ./targets/146/first_diff/object/norm | string | push T |
| ./targets/146/note | string |  |
| ./targets/147 | object | 7 |
| ./targets/147/name | string | SetLabelText |
| ./targets/147/start | string | 174400 |
| ./targets/147/end | string | 174740 |
| ./targets/147/target_insns | integer | 106 |
| ./targets/147/object_insns | integer | 85 |
| ./targets/147/first_diff | object | 2 |
| ./targets/147/first_diff/target | object | 3 |
| ./targets/147/first_diff/target/addr | integer | 174421 |
| ./targets/147/first_diff/target/text | string | mov    DWORD PTR [ebp+0x10],eax |
| ./targets/147/first_diff/target/norm | string | mov DWORD PTR [ebp+0x10],eax |
| ./targets/147/first_diff/object | object | 3 |
| ./targets/147/first_diff/object/addr | integer | 103197 |
| ./targets/147/first_diff/object/text | string | cmp    eax,0xbe |
| ./targets/147/first_diff/object/norm | string | cmp eax,0xbe |
| ./targets/147/note | string |  |
| ./targets/148 | object | 7 |
| ./targets/148/name | string | SetLabelFont |
| ./targets/148/start | string | 174896 |
| ./targets/148/end | string | 175187 |
| ./targets/148/target_insns | integer | 88 |
| ./targets/148/object_insns | integer | 11 |
| ./targets/148/first_diff | object | 2 |
| ./targets/148/first_diff/target | object | 3 |
| ./targets/148/first_diff/target/addr | integer | 174899 |
| ./targets/148/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/148/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/148/first_diff/object | object | 3 |
| ./targets/148/first_diff/object/addr | integer | 109399 |
| ./targets/148/first_diff/object/text | string | push   0x2ab30 |
| ./targets/148/first_diff/object/norm | string | push T |
| ./targets/148/note | string |  |
| ./targets/149 | object | 7 |
| ./targets/149/name | string | SetSliderValue |
| ./targets/149/start | string | 175276 |
| ./targets/149/end | string | 175503 |
| ./targets/149/target_insns | integer | 72 |
| ./targets/149/object_insns | integer | 73 |
| ./targets/149/first_diff | object | 2 |
| ./targets/149/first_diff/target | object | 3 |
| ./targets/149/first_diff/target/addr | integer | 175283 |
| ./targets/149/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/149/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/149/first_diff/object | object | 3 |
| ./targets/149/first_diff/object/addr | integer | 104427 |
| ./targets/149/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/149/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/149/note | string |  |
| ./targets/150 | object | 7 |
| ./targets/150/name | string | GetSliderValue |
| ./targets/150/start | string | 175592 |
| ./targets/150/end | string | 175772 |
| ./targets/150/target_insns | integer | 58 |
| ./targets/150/object_insns | integer | 55 |
| ./targets/150/first_diff | object | 2 |
| ./targets/150/first_diff/target | object | 3 |
| ./targets/150/first_diff/target/addr | integer | 175599 |
| ./targets/150/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/150/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/150/first_diff/object | object | 3 |
| ./targets/150/first_diff/object/addr | integer | 94799 |
| ./targets/150/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/150/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/150/note | string |  |
| ./targets/151 | object | 7 |
| ./targets/151/name | string | SetGUIBackgroundPic |
| ./targets/151/start | string | 175816 |
| ./targets/151/end | string | 175906 |
| ./targets/151/target_insns | integer | 28 |
| ./targets/151/object_insns | integer | 11 |
| ./targets/151/first_diff | object | 2 |
| ./targets/151/first_diff/target | object | 3 |
| ./targets/151/first_diff/target/addr | integer | 175819 |
| ./targets/151/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/151/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/151/first_diff/object | object | 3 |
| ./targets/151/first_diff/object/addr | integer | 109355 |
| ./targets/151/first_diff/object/text | string | push   0x2aec8 |
| ./targets/151/first_diff/object/norm | string | push T |
| ./targets/151/note | string |  |
| ./targets/152 | object | 7 |
| ./targets/152/name | string | SetButtonPic |
| ./targets/152/start | string | 176060 |
| ./targets/152/end | string | 176473 |
| ./targets/152/target_insns | integer | 131 |
| ./targets/152/object_insns | integer | 127 |
| ./targets/152/first_diff | object | 2 |
| ./targets/152/first_diff/target | object | 3 |
| ./targets/152/first_diff/target/addr | integer | 176067 |
| ./targets/152/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/152/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/152/first_diff/object | object | 3 |
| ./targets/152/first_diff/object/addr | integer | 100963 |
| ./targets/152/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/152/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/152/note | string |  |
| ./targets/153 | object | 7 |
| ./targets/153/name | string | DisableInterface |
| ./targets/153/start | string | 176476 |
| ./targets/153/end | string | 176506 |
| ./targets/153/target_insns | integer | 9 |
| ./targets/153/object_insns | integer | 8 |
| ./targets/153/first_diff | object | 2 |
| ./targets/153/first_diff/target | object | 3 |
| ./targets/153/first_diff/target/addr | integer | 176485 |
| ./targets/153/first_diff/target/text | string | mov    DWORD PTR ds:0x13fac4,0x1 |
| ./targets/153/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/153/first_diff/object | object | 3 |
| ./targets/153/first_diff/object/addr | integer | 90417 |
| ./targets/153/first_diff/object/text | string | push   0x7 |
| ./targets/153/first_diff/object/norm | string | push 0x7 |
| ./targets/153/note | string |  |
| ./targets/154 | object | 7 |
| ./targets/154/name | string | EnableInterface |
| ./targets/154/start | string | 176508 |
| ./targets/154/end | string | 176552 |
| ./targets/154/target_insns | integer | 10 |
| ./targets/154/object_insns | integer | 9 |
| ./targets/154/first_diff | object | 2 |
| ./targets/154/first_diff/target | object | 3 |
| ./targets/154/first_diff/target/addr | integer | 176511 |
| ./targets/154/first_diff/target/text | string | mov    DWORD PTR ds:0x13fac4,0x1 |
| ./targets/154/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/154/first_diff/object | object | 3 |
| ./targets/154/first_diff/object/addr | integer | 90435 |
| ./targets/154/first_diff/object/text | string | dec    DWORD PTR ds:0x35010 |
| ./targets/154/first_diff/object/norm | string | dec DWORD PTR ds:G |
| ./targets/154/note | string |  |
| ./targets/155 | object | 7 |
| ./targets/155/name | string | IsInterfaceEnabled |
| ./targets/155/start | string | 176556 |
| ./targets/155/end | string | 176577 |
| ./targets/155/target_insns | integer | 9 |
| ./targets/155/object_insns | integer | 11 |
| ./targets/155/first_diff | object | 2 |
| ./targets/155/first_diff/target | object | 3 |
| ./targets/155/first_diff/target/addr | integer | 176559 |
| ./targets/155/first_diff/target/text | string | cmp    DWORD PTR ds:0x18d828,0x0 |
| ./targets/155/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/155/first_diff/object | object | 3 |
| ./targets/155/first_diff/object/addr | integer | 107591 |
| ./targets/155/first_diff/object/text | string | push   0x2b1ac |
| ./targets/155/first_diff/object/norm | string | push T |
| ./targets/155/note | string |  |
| ./targets/156 | object | 7 |
| ./targets/156/name | string | NewRoom |
| ./targets/156/start | string | 176688 |
| ./targets/156/end | string | 176897 |
| ./targets/156/target_insns | integer | 60 |
| ./targets/156/object_insns | integer | 27 |
| ./targets/156/first_diff | object | 2 |
| ./targets/156/first_diff/target | object | 3 |
| ./targets/156/first_diff/target/addr | integer | 176691 |
| ./targets/156/first_diff/target/text | string | push   ebx |
| ./targets/156/first_diff/target/norm | string | push ebx |
| ./targets/156/first_diff/object | object | 3 |
| ./targets/156/first_diff/object/addr | integer | 71443 |
| ./targets/156/first_diff/object/text | string | cmp    DWORD PTR ds:0x34ea4,0x0 |
| ./targets/156/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/156/note | string |  |
| ./targets/157 | object | 7 |
| ./targets/157/name | string | NewRoomEx |
| ./targets/157/start | string | 176900 |
| ./targets/157/end | string | 176948 |
| ./targets/157/target_insns | integer | 15 |
| ./targets/157/object_insns | integer | 33 |
| ./targets/157/first_diff | object | 2 |
| ./targets/157/first_diff/target | object | 3 |
| ./targets/157/first_diff/target/addr | integer | 176903 |
| ./targets/157/first_diff/target/text | string | mov    DWORD PTR ds:0x1817e8,0x0 |
| ./targets/157/first_diff/target/norm | string | mov DWORD PTR ds:G,0x0 |
| ./targets/157/first_diff/object | object | 3 |
| ./targets/157/first_diff/object/addr | integer | 71575 |
| ./targets/157/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/157/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/157/note | string |  |
| ./targets/158 | object | 7 |
| ./targets/158/name | string | ResetRoom |
| ./targets/158/start | string | 177020 |
| ./targets/158/end | string | 177445 |
| ./targets/158/target_insns | integer | 104 |
| ./targets/158/object_insns | integer | 53 |
| ./targets/158/first_diff | object | 2 |
| ./targets/158/first_diff/target | object | 3 |
| ./targets/158/first_diff/target/addr | integer | 177023 |
| ./targets/158/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/158/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/158/first_diff/object | object | 3 |
| ./targets/158/first_diff/object/addr | integer | 98711 |
| ./targets/158/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/158/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/158/note | string |  |
| ./targets/159 | object | 7 |
| ./targets/159/name | string | SetRestartPoint |
| ./targets/159/start | string | 177468 |
| ./targets/159/end | string | 177490 |
| ./targets/159/target_insns | integer | 8 |
| ./targets/159/object_insns | integer | 11 |
| ./targets/159/first_diff | object | 2 |
| ./targets/159/first_diff/target | object | 3 |
| ./targets/159/first_diff/target/addr | integer | 177476 |
| ./targets/159/first_diff/target/text | string | push   0x3e7 |
| ./targets/159/first_diff/target/norm | string | push 0x3e7 |
| ./targets/159/first_diff/object | object | 3 |
| ./targets/159/first_diff/object/addr | integer | 109708 |
| ./targets/159/first_diff/object/text | string | push   0x1ac72 |
| ./targets/159/first_diff/object/norm | string | push T |
| ./targets/159/note | string |  |
| ./targets/160 | object | 7 |
| ./targets/160/name | string | CallRoomScript |
| ./targets/160/start | string | 177540 |
| ./targets/160/end | string | 177601 |
| ./targets/160/target_insns | integer | 18 |
| ./targets/160/object_insns | integer | 11 |
| ./targets/160/first_diff | object | 2 |
| ./targets/160/first_diff/target | object | 3 |
| ./targets/160/first_diff/target/addr | integer | 177543 |
| ./targets/160/first_diff/target/text | string | cmp    DWORD PTR ds:0x1817ec,0x0 |
| ./targets/160/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/160/first_diff/object | object | 3 |
| ./targets/160/first_diff/object/addr | integer | 106839 |
| ./targets/160/first_diff/object/text | string | push   0x2b584 |
| ./targets/160/first_diff/object/norm | string | push T |
| ./targets/160/note | string |  |
| ./targets/161 | object | 7 |
| ./targets/161/name | string | SetDialogOption |
| ./targets/161/start | string | 177840 |
| ./targets/161/end | string | 178452 |
| ./targets/161/target_insns | integer | 189 |
| ./targets/161/object_insns | integer | 165 |
| ./targets/161/first_diff | object | 2 |
| ./targets/161/first_diff/target | object | 3 |
| ./targets/161/first_diff/target/addr | integer | 177899 |
| ./targets/161/first_diff/target/text | string | mov    ecx,DWORD PTR [ebp+0x8] |
| ./targets/161/first_diff/target/norm | string | mov ecx,DWORD PTR [ebp+0x8] |
| ./targets/161/first_diff/object | object | 3 |
| ./targets/161/first_diff/object/addr | integer | 71887 |
| ./targets/161/first_diff/object/text | string | mov    edx,DWORD PTR [ebp+0x8] |
| ./targets/161/first_diff/object/norm | string | mov edx,DWORD PTR [ebp+0x8] |
| ./targets/161/note | string |  |
| ./targets/162 | object | 7 |
| ./targets/162/name | string | ShakeScreen |
| ./targets/162/start | string | 178456 |
| ./targets/162/end | string | 178671 |
| ./targets/162/target_insns | integer | 70 |
| ./targets/162/object_insns | integer | 69 |
| ./targets/162/first_diff | object | 2 |
| ./targets/162/first_diff/target | object | 3 |
| ./targets/162/first_diff/target/addr | integer | 178569 |
| ./targets/162/first_diff/target/text | string | mov    edx,eax |
| ./targets/162/first_diff/target/norm | string | mov edx,eax |
| ./targets/162/first_diff/object | object | 3 |
| ./targets/162/first_diff/object/addr | integer | 106025 |
| ./targets/162/first_diff/object/text | string | and    eax,0x1 |
| ./targets/162/first_diff/object/norm | string | and eax,0x1 |
| ./targets/162/note | string |  |
| ./targets/163 | object | 7 |
| ./targets/163/name | string | __Rand |
| ./targets/163/start | string | 178812 |
| ./targets/163/end | string | 178845 |
| ./targets/163/target_insns | integer | 14 |
| ./targets/163/object_insns | integer | 13 |
| ./targets/163/first_diff | object | 2 |
| ./targets/163/first_diff/target | object | 3 |
| ./targets/163/first_diff/target/addr | integer | 178818 |
| ./targets/163/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/163/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/163/first_diff/object | object | 3 |
| ./targets/163/first_diff/object/addr | integer | 72574 |
| ./targets/163/first_diff/object/text | string | call   0 <.text> |
| ./targets/163/first_diff/object/norm | string | call T |
| ./targets/163/note | string |  |
| ./targets/164 | object | 7 |
| ./targets/164/name | string | GiveScore |
| ./targets/164/start | string | 178920 |
| ./targets/164/end | string | 178986 |
| ./targets/164/target_insns | integer | 20 |
| ./targets/164/object_insns | integer | 14 |
| ./targets/164/first_diff | object | 2 |
| ./targets/164/first_diff/target | object | 3 |
| ./targets/164/first_diff/target/addr | integer | 178923 |
| ./targets/164/first_diff/target/text | string | mov    DWORD PTR ds:0x13fac4,0x1 |
| ./targets/164/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/164/first_diff/object | object | 3 |
| ./targets/164/first_diff/object/addr | integer | 72675 |
| ./targets/164/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/164/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/164/note | string |  |
| ./targets/165 | object | 7 |
| ./targets/165/name | string | GetHotspotAt |
| ./targets/165/start | string | 178988 |
| ./targets/165/end | string | 179113 |
| ./targets/165/target_insns | integer | 42 |
| ./targets/165/object_insns | integer | 36 |
| ./targets/165/first_diff | object | 2 |
| ./targets/165/first_diff/target | object | 3 |
| ./targets/165/first_diff/target/addr | integer | 179027 |
| ./targets/165/first_diff/target/text | string | movsx  eax,WORD PTR ds:0x174ff8 |
| ./targets/165/first_diff/target/norm | string | movsx eax,WORD PTR ds:G |
| ./targets/165/first_diff/object | object | 3 |
| ./targets/165/first_diff/object/addr | integer | 93611 |
| ./targets/165/first_diff/object/text | string | movsx  eax,WORD PTR ds:0xb2a8c |
| ./targets/165/first_diff/object/norm | string | movsx eax,WORD PTR ds:T |
| ./targets/165/note | string |  |
| ./targets/166 | object | 7 |
| ./targets/166/name | string | GetWalkableAreaAt |
| ./targets/166/start | string | 179116 |
| ./targets/166/end | string | 179265 |
| ./targets/166/target_insns | integer | 50 |
| ./targets/166/object_insns | integer | 44 |
| ./targets/166/first_diff | object | 2 |
| ./targets/166/first_diff/target | object | 3 |
| ./targets/166/first_diff/target/addr | integer | 179168 |
| ./targets/166/first_diff/target/text | string | setge  dl |
| ./targets/166/first_diff/target/norm | string | setge dl |
| ./targets/166/first_diff/object | object | 3 |
| ./targets/166/first_diff/object/addr | integer | 95536 |
| ./targets/166/first_diff/object/text | string | jge    1754c <_GetWalkableAreaAt__Fii+0x50> |
| ./targets/166/first_diff/object/norm | string | jge T |
| ./targets/166/note | string |  |
| ./targets/167 | object | 7 |
| ./targets/167/name | string | GetLocationType |
| ./targets/167/start | string | 179268 |
| ./targets/167/end | string | 179521 |
| ./targets/167/target_insns | integer | 79 |
| ./targets/167/object_insns | integer | 73 |
| ./targets/167/first_diff | object | 2 |
| ./targets/167/first_diff/target | object | 3 |
| ./targets/167/first_diff/target/addr | integer | 179271 |
| ./targets/167/first_diff/target/text | string | cmp    DWORD PTR ds:0x18173c,0x0 |
| ./targets/167/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/167/first_diff/object | object | 3 |
| ./targets/167/first_diff/object/addr | integer | 93687 |
| ./targets/167/first_diff/object/text | string | cmp    DWORD PTR ds:0xc0298,0x0 |
| ./targets/167/first_diff/object/norm | string | cmp DWORD PTR ds:T,0x0 |
| ./targets/167/note | string |  |
| ./targets/168 | object | 7 |
| ./targets/168/name | string | GetLocationName |
| ./targets/168/start | string | 179524 |
| ./targets/168/end | string | 180700 |
| ./targets/168/target_insns | integer | 325 |
| ./targets/168/object_insns | integer | 241 |
| ./targets/168/first_diff | object | 2 |
| ./targets/168/first_diff/target | object | 3 |
| ./targets/168/first_diff/target/addr | integer | 179527 |
| ./targets/168/first_diff/target/text | string | sub    esp,0x8 |
| ./targets/168/first_diff/target/norm | string | sub esp,0x8 |
| ./targets/168/first_diff/object | object | 3 |
| ./targets/168/first_diff/object/addr | integer | 72731 |
| ./targets/168/first_diff/object/text | string | sub    esp,0x10 |
| ./targets/168/first_diff/object/norm | string | sub esp,0x10 |
| ./targets/168/note | string |  |
| ./targets/169 | object | 7 |
| ./targets/169/name | string | GetInvName |
| ./targets/169/start | string | 180748 |
| ./targets/169/end | string | 180866 |
| ./targets/169/target_insns | integer | 37 |
| ./targets/169/object_insns | integer | 29 |
| ./targets/169/first_diff | object | 2 |
| ./targets/169/first_diff/target | object | 3 |
| ./targets/169/first_diff/target/addr | integer | 180751 |
| ./targets/169/first_diff/target/text | string | cmp    DWORD PTR [ebp+0xc],0x1000 |
| ./targets/169/first_diff/target/norm | string | cmp DWORD PTR [ebp+0xc],0x1000 |
| ./targets/169/first_diff/object | object | 3 |
| ./targets/169/first_diff/object/addr | integer | 73631 |
| ./targets/169/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/169/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/169/note | string |  |
| ./targets/170 | object | 7 |
| ./targets/170/name | string | MoveCharacterStraight |
| ./targets/170/start | string | 181048 |
| ./targets/170/end | string | 181301 |
| ./targets/170/target_insns | integer | 83 |
| ./targets/170/object_insns | integer | 79 |
| ./targets/170/first_diff | object | 2 |
| ./targets/170/first_diff/target | object | 3 |
| ./targets/170/first_diff/target/addr | integer | 181138 |
| ./targets/170/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/170/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/170/first_diff/object | object | 3 |
| ./targets/170/first_diff/object/addr | integer | 97326 |
| ./targets/170/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/170/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/170/note | string |  |
| ./targets/171 | object | 7 |
| ./targets/171/name | string | MoveCharacterPath |
| ./targets/171/start | string | 181480 |
| ./targets/171/end | string | 181855 |
| ./targets/171/target_insns | integer | 117 |
| ./targets/171/object_insns | integer | 11 |
| ./targets/171/first_diff | object | 2 |
| ./targets/171/first_diff/target | object | 3 |
| ./targets/171/first_diff/target/addr | integer | 181483 |
| ./targets/171/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/171/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/171/first_diff/object | object | 3 |
| ./targets/171/first_diff/object/addr | integer | 108231 |
| ./targets/171/first_diff/object/text | string | push   0x2c4e8 |
| ./targets/171/first_diff/object/norm | string | push T |
| ./targets/171/note | string |  |
| ./targets/172 | object | 7 |
| ./targets/172/name | string | SetCharacterSpeed |
| ./targets/172/start | string | 182072 |
| ./targets/172/end | string | 182231 |
| ./targets/172/target_insns | integer | 50 |
| ./targets/172/object_insns | integer | 42 |
| ./targets/172/first_diff | object | 2 |
| ./targets/172/first_diff/target | object | 3 |
| ./targets/172/first_diff/target/addr | integer | 182075 |
| ./targets/172/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/172/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/172/first_diff/object | object | 3 |
| ./targets/172/first_diff/object/addr | integer | 102047 |
| ./targets/172/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/172/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/172/note | string |  |
| ./targets/173 | object | 7 |
| ./targets/173/name | string | SetTalkingColor |
| ./targets/173/start | string | 182268 |
| ./targets/173/end | string | 182338 |
| ./targets/173/target_insns | integer | 24 |
| ./targets/173/object_insns | integer | 46 |
| ./targets/173/first_diff | object | 2 |
| ./targets/173/first_diff/target | object | 3 |
| ./targets/173/first_diff/target/addr | integer | 182271 |
| ./targets/173/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/173/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/173/first_diff/object | object | 3 |
| ./targets/173/first_diff/object/addr | integer | 105203 |
| ./targets/173/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/173/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/173/note | string |  |
| ./targets/174 | object | 7 |
| ./targets/174/name | string | SetCharacterView |
| ./targets/174/start | string | 182428 |
| ./targets/174/end | string | 182709 |
| ./targets/174/target_insns | integer | 85 |
| ./targets/174/object_insns | integer | 44 |
| ./targets/174/first_diff | object | 2 |
| ./targets/174/first_diff/target | object | 3 |
| ./targets/174/first_diff/target/addr | integer | 182434 |
| ./targets/174/first_diff/target/text | string | push   esi |
| ./targets/174/first_diff/target/norm | string | push esi |
| ./targets/174/first_diff/object | object | 3 |
| ./targets/174/first_diff/object/addr | integer | 73854 |
| ./targets/174/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/174/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/174/note | string |  |
| ./targets/175 | object | 7 |
| ./targets/175/name | string | ReleaseCharacterView |
| ./targets/175/start | string | 182760 |
| ./targets/175/end | string | 183336 |
| ./targets/175/target_insns | integer | 176 |
| ./targets/175/object_insns | integer | 39 |
| ./targets/175/first_diff | object | 2 |
| ./targets/175/first_diff/target | object | 3 |
| ./targets/175/first_diff/target/addr | integer | 182763 |
| ./targets/175/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/175/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/175/first_diff/object | object | 3 |
| ./targets/175/first_diff/object/addr | integer | 74047 |
| ./targets/175/first_diff/object/text | string | push   esi |
| ./targets/175/first_diff/object/norm | string | push esi |
| ./targets/175/note | string |  |
| ./targets/176 | object | 7 |
| ./targets/176/name | string | ChangeCharacterView |
| ./targets/176/start | string | 183440 |
| ./targets/176/end | string | 183675 |
| ./targets/176/target_insns | integer | 73 |
| ./targets/176/object_insns | integer | 57 |
| ./targets/176/first_diff | object | 2 |
| ./targets/176/first_diff/target | object | 3 |
| ./targets/176/first_diff/target/addr | integer | 183446 |
| ./targets/176/first_diff/target/text | string | push   esi |
| ./targets/176/first_diff/target/norm | string | push esi |
| ./targets/176/first_diff/object | object | 3 |
| ./targets/176/first_diff/object/addr | integer | 91822 |
| ./targets/176/first_diff/object/text | string | push   ebx |
| ./targets/176/first_diff/object/norm | string | push ebx |
| ./targets/176/note | string |  |
| ./targets/177 | object | 7 |
| ./targets/177/name | string | SetCharacterClickable |
| ./targets/177/start | string | 183728 |
| ./targets/177/end | string | 183914 |
| ./targets/177/target_insns | integer | 62 |
| ./targets/177/object_insns | integer | 37 |
| ./targets/177/first_diff | object | 2 |
| ./targets/177/first_diff/target | object | 3 |
| ./targets/177/first_diff/target/addr | integer | 183731 |
| ./targets/177/first_diff/target/text | string | push   esi |
| ./targets/177/first_diff/target/norm | string | push esi |
| ./targets/177/first_diff/object | object | 3 |
| ./targets/177/first_diff/object/addr | integer | 101403 |
| ./targets/177/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/177/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/177/note | string |  |
| ./targets/178 | object | 7 |
| ./targets/178/name | string | SetCharacterIgnoreWalkbehinds |
| ./targets/178/start | string | 183976 |
| ./targets/178/end | string | 184168 |
| ./targets/178/target_insns | integer | 62 |
| ./targets/178/object_insns | integer | 11 |
| ./targets/178/first_diff | object | 2 |
| ./targets/178/first_diff/target | object | 3 |
| ./targets/178/first_diff/target/addr | integer | 183979 |
| ./targets/178/first_diff/target/text | string | push   esi |
| ./targets/178/first_diff/target/norm | string | push esi |
| ./targets/178/first_diff/object | object | 3 |
| ./targets/178/first_diff/object/addr | integer | 109259 |
| ./targets/178/first_diff/object/text | string | push   0x2cea8 |
| ./targets/178/first_diff/object/norm | string | push T |
| ./targets/178/note | string |  |
| ./targets/179 | object | 7 |
| ./targets/179/name | string | SetObjectClickable |
| ./targets/179/start | string | 184216 |
| ./targets/179/end | string | 184369 |
| ./targets/179/target_insns | integer | 51 |
| ./targets/179/object_insns | integer | 11 |
| ./targets/179/first_diff | object | 2 |
| ./targets/179/first_diff/target | object | 3 |
| ./targets/179/first_diff/target/addr | integer | 184219 |
| ./targets/179/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/179/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/179/first_diff/object | object | 3 |
| ./targets/179/first_diff/object/addr | integer | 109595 |
| ./targets/179/first_diff/object/text | string | push   0x2cf98 |
| ./targets/179/first_diff/object/norm | string | push T |
| ./targets/179/note | string |  |
| ./targets/180 | object | 7 |
| ./targets/180/name | string | SetObjectIgnoreWalkbehinds |
| ./targets/180/start | string | 184424 |
| ./targets/180/end | string | 184577 |
| ./targets/180/target_insns | integer | 51 |
| ./targets/180/object_insns | integer | 11 |
| ./targets/180/first_diff | object | 2 |
| ./targets/180/first_diff/target | object | 3 |
| ./targets/180/first_diff/target/addr | integer | 184427 |
| ./targets/180/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/180/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/180/first_diff/object | object | 3 |
| ./targets/180/first_diff/object/addr | integer | 109655 |
| ./targets/180/first_diff/object/text | string | push   0x2d068 |
| ./targets/180/first_diff/object/norm | string | push T |
| ./targets/180/note | string |  |
| ./targets/181 | object | 7 |
| ./targets/181/name | string | FaceLocation |
| ./targets/181/start | string | 184624 |
| ./targets/181/end | string | 185348 |
| ./targets/181/target_insns | integer | 219 |
| ./targets/181/object_insns | integer | 79 |
| ./targets/181/first_diff | object | 2 |
| ./targets/181/first_diff/target | object | 3 |
| ./targets/181/first_diff/target/addr | integer | 184627 |
| ./targets/181/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/181/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/181/first_diff/object | object | 3 |
| ./targets/181/first_diff/object/addr | integer | 74203 |
| ./targets/181/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/181/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/181/note | string |  |
| ./targets/182 | object | 7 |
| ./targets/182/name | string | MoveCharacterToObject |
| ./targets/182/start | string | 185640 |
| ./targets/182/end | string | 185752 |
| ./targets/182/target_insns | integer | 41 |
| ./targets/182/object_insns | integer | 43 |
| ./targets/182/first_diff | object | 2 |
| ./targets/182/first_diff/target | object | 3 |
| ./targets/182/first_diff/target/addr | integer | 185650 |
| ./targets/182/first_diff/target/text | string | mov    edx,eax |
| ./targets/182/first_diff/target/norm | string | mov edx,eax |
| ./targets/182/first_diff/object | object | 3 |
| ./targets/182/first_diff/object/addr | integer | 74762 |
| ./targets/182/first_diff/object/text | string | mov    ecx,eax |
| ./targets/182/first_diff/object/norm | string | mov ecx,eax |
| ./targets/182/note | string |  |
| ./targets/183 | object | 7 |
| ./targets/183/name | string | MoveCharacterToHotspot |
| ./targets/183/start | string | 185796 |
| ./targets/183/end | string | 185974 |
| ./targets/183/target_insns | integer | 52 |
| ./targets/183/object_insns | integer | 52 |
| ./targets/183/first_diff | object | 2 |
| ./targets/183/first_diff/target | object | 3 |
| ./targets/183/first_diff/target/addr | integer | 185846 |
| ./targets/183/first_diff/target/text | string | cmp    WORD PTR [eax+edx*1+0x23c0],0x0 |
| ./targets/183/first_diff/target/norm | string | cmp WORD PTR [eax+edx*1+0x23c0],0x0 |
| ./targets/183/first_diff/object | object | 3 |
| ./targets/183/first_diff/object/addr | integer | 74978 |
| ./targets/183/first_diff/object/text | string | cmp    WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/183/first_diff/object/norm | string | cmp WORD PTR [eax+edx*1+0x225c],0x0 |
| ./targets/183/note | string |  |
| ./targets/184 | object | 7 |
| ./targets/184/name | string | MoveCharacterBlocking |
| ./targets/184/start | string | 186020 |
| ./targets/184/end | string | 186150 |
| ./targets/184/target_insns | integer | 47 |
| ./targets/184/object_insns | integer | 38 |
| ./targets/184/first_diff | object | 2 |
| ./targets/184/first_diff/target | object | 3 |
| ./targets/184/first_diff/target/addr | integer | 186023 |
| ./targets/184/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/184/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/184/first_diff/object | object | 3 |
| ./targets/184/first_diff/object/addr | integer | 96991 |
| ./targets/184/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x14],0x0 |
| ./targets/184/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x14],0x0 |
| ./targets/184/note | string |  |
| ./targets/185 | object | 7 |
| ./targets/185/name | string | StopMoving |
| ./targets/185/start | string | 186152 |
| ./targets/185/end | string | 186226 |
| ./targets/185/target_insns | integer | 24 |
| ./targets/185/object_insns | integer | 24 |
| ./targets/185/first_diff | object | 2 |
| ./targets/185/first_diff/target | object | 3 |
| ./targets/185/first_diff/target/addr | integer | 186183 |
| ./targets/185/first_diff/target/text | string | mov    WORD PTR [eax+edx*1+0x68],0x0 |
| ./targets/185/first_diff/target/norm | string | mov WORD PTR [eax+edx*1+0x68],0x0 |
| ./targets/185/first_diff/object | object | 3 |
| ./targets/185/first_diff/object/addr | integer | 75139 |
| ./targets/185/first_diff/object/text | string | mov    WORD PTR [eax+edx*1+0x3c],0x0 |
| ./targets/185/first_diff/object/norm | string | mov WORD PTR [eax+edx*1+0x3c],0x0 |
| ./targets/185/note | string |  |
| ./targets/186 | object | 7 |
| ./targets/186/name | string | SetViewport |
| ./targets/186/start | string | 186228 |
| ./targets/186/end | string | 186276 |
| ./targets/186/target_insns | integer | 12 |
| ./targets/186/object_insns | integer | 11 |
| ./targets/186/first_diff | object | 2 |
| ./targets/186/first_diff/target | object | 3 |
| ./targets/186/first_diff/target/addr | integer | 186261 |
| ./targets/186/first_diff/target/text | string | call   0x1a5e0 |
| ./targets/186/first_diff/target/norm | string | call T |
| ./targets/186/first_diff/object | object | 3 |
| ./targets/186/first_diff/object/addr | integer | 105649 |
| ./targets/186/first_diff/object/text | string | mov    WORD PTR ds:0x35c22,0x1 |
| ./targets/186/first_diff/object/norm | string | mov WORD PTR ds:G,0x1 |
| ./targets/186/note | string |  |
| ./targets/187 | object | 7 |
| ./targets/187/name | string | SetBackgroundFrame |
| ./targets/187/start | string | 186484 |
| ./targets/187/end | string | 186576 |
| ./targets/187/target_insns | integer | 25 |
| ./targets/187/object_insns | integer | 24 |
| ./targets/187/first_diff | object | 2 |
| ./targets/187/first_diff/target | object | 3 |
| ./targets/187/first_diff/target/addr | integer | 186570 |
| ./targets/187/first_diff/target/text | string | call   0x2d800 |
| ./targets/187/first_diff/target/norm | string | call T |
| ./targets/187/first_diff/object | object | 3 |
| ./targets/187/first_diff/object/addr | integer | 90606 |
| ./targets/187/first_diff/object/text | string | leave |
| ./targets/187/first_diff/object/norm | string | leave |
| ./targets/187/note | string |  |
| ./targets/188 | object | 7 |
| ./targets/188/name | string | _sc_strcat |
| ./targets/188/start | string | 190016 |
| ./targets/188/end | string | 190115 |
| ./targets/188/target_insns | integer | 35 |
| ./targets/188/object_insns | integer | 37 |
| ./targets/188/first_diff | object | 2 |
| ./targets/188/first_diff/target | object | 3 |
| ./targets/188/first_diff/target/addr | integer | 190019 |
| ./targets/188/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/188/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/188/first_diff/object | object | 3 |
| ./targets/188/first_diff/object/addr | integer | 76439 |
| ./targets/188/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/188/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/188/note | string |  |
| ./targets/189 | object | 7 |
| ./targets/189/name | string | StrToLowerCase |
| ./targets/189/start | string | 190172 |
| ./targets/189/end | string | 190222 |
| ./targets/189/target_insns | integer | 17 |
| ./targets/189/object_insns | integer | 11 |
| ./targets/189/first_diff | object | 2 |
| ./targets/189/first_diff/target | object | 3 |
| ./targets/189/first_diff/target/addr | integer | 190175 |
| ./targets/189/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1000 |
| ./targets/189/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1000 |
| ./targets/189/first_diff/object | object | 3 |
| ./targets/189/first_diff/object/addr | integer | 109975 |
| ./targets/189/first_diff/object/text | string | push   0x2e6dc |
| ./targets/189/first_diff/object/norm | string | push T |
| ./targets/189/note | string |  |
| ./targets/190 | object | 7 |
| ./targets/190/name | string | StrToUpperCase |
| ./targets/190/start | string | 190224 |
| ./targets/190/end | string | 190274 |
| ./targets/190/target_insns | integer | 17 |
| ./targets/190/object_insns | integer | 11 |
| ./targets/190/first_diff | object | 2 |
| ./targets/190/first_diff/target | object | 3 |
| ./targets/190/first_diff/target/addr | integer | 190227 |
| ./targets/190/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1000 |
| ./targets/190/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1000 |
| ./targets/190/first_diff/object | object | 3 |
| ./targets/190/first_diff/object/addr | integer | 110023 |
| ./targets/190/first_diff/object/text | string | push   0x2e710 |
| ./targets/190/first_diff/object/norm | string | push T |
| ./targets/190/note | string |  |
| ./targets/191 | object | 7 |
| ./targets/191/name | string | StrFormat |
| ./targets/191/start | string | 190276 |
| ./targets/191/end | string | 190407 |
| ./targets/191/target_insns | integer | 40 |
| ./targets/191/object_insns | integer | 25 |
| ./targets/191/first_diff | object | 2 |
| ./targets/191/first_diff/target | object | 3 |
| ./targets/191/first_diff/target/addr | integer | 190285 |
| ./targets/191/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x1000 |
| ./targets/191/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x1000 |
| ./targets/191/first_diff/object | object | 3 |
| ./targets/191/first_diff/object/addr | integer | 106361 |
| ./targets/191/first_diff/object/text | string | lea    eax,[ebp+0x10] |
| ./targets/191/first_diff/object/norm | string | lea eax,[ebp+0x10] |
| ./targets/191/note | string |  |
| ./targets/192 | object | 7 |
| ./targets/192/name | string | SaveGameSlot |
| ./targets/192/start | string | 200356 |
| ./targets/192/end | string | 201985 |
| ./targets/192/target_insns | integer | 478 |
| ./targets/192/object_insns | integer | 412 |
| ./targets/192/first_diff | object | 2 |
| ./targets/192/first_diff/target | object | 3 |
| ./targets/192/first_diff/target/addr | integer | 200359 |
| ./targets/192/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/192/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/192/first_diff/object | object | 3 |
| ./targets/192/first_diff/object/addr | integer | 99187 |
| ./targets/192/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/192/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/192/note | string |  |
| ./targets/193 | object | 7 |
| ./targets/193/name | string | invscreen |
| ./targets/193/start | string | 213088 |
| ./targets/193/end | string | 213161 |
| ./targets/193/target_insns | integer | 21 |
| ./targets/193/object_insns | integer | 20 |
| ./targets/193/first_diff | object | 2 |
| ./targets/193/first_diff/target | object | 3 |
| ./targets/193/first_diff/target/addr | integer | 213131 |
| ./targets/193/first_diff/target/text | string | mov    DWORD PTR ds:0x13fac4,0x1 |
| ./targets/193/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/193/first_diff/object | object | 3 |
| ./targets/193/first_diff/object/addr | integer | 90339 |
| ./targets/193/first_diff/object/text | string | push   0x4 |
| ./targets/193/first_diff/object/norm | string | push 0x4 |
| ./targets/193/note | string |  |
| ./targets/194 | object | 7 |
| ./targets/194/name | string | sc_invscreen |
| ./targets/194/start | string | 213164 |
| ./targets/194/end | string | 213180 |
| ./targets/194/target_insns | integer | 6 |
| ./targets/194/object_insns | integer | 5 |
| ./targets/194/first_diff | object | 2 |
| ./targets/194/first_diff/target | object | 3 |
| ./targets/194/first_diff/target/addr | integer | 213167 |
| ./targets/194/first_diff/target/text | string | mov    eax,ds:0x1816e4 |
| ./targets/194/first_diff/target/norm | string | mov eax,ds:G |
| ./targets/194/first_diff/object | object | 3 |
| ./targets/194/first_diff/object/addr | integer | 90363 |
| ./targets/194/first_diff/object/text | string | mov    DWORD PTR ds:0x34e9c,0x1 |
| ./targets/194/first_diff/object/norm | string | mov DWORD PTR ds:G,0x1 |
| ./targets/194/note | string |  |
| ./targets/195 | object | 7 |
| ./targets/195/name | string | init_cd_player |
| ./targets/195/start | string | 224792 |
| ./targets/195/end | string | 224901 |
| ./targets/195/target_insns | integer | 24 |
| ./targets/195/object_insns | integer | 24 |
| ./targets/195/first_diff | object | 2 |
| ./targets/195/first_diff/target | object | 3 |
| ./targets/195/first_diff/target/addr | integer | 224873 |
| ./targets/195/first_diff/target/text | string | mov    al,ds:0x1b50a4 |
| ./targets/195/first_diff/target/norm | string | mov al,ds:G |
| ./targets/195/first_diff/object | object | 3 |
| ./targets/195/first_diff/object/addr | integer | 118565 |
| ./targets/195/first_diff/object/text | string | mov    al,BYTE PTR ds:0x48fc4 |
| ./targets/195/first_diff/object/norm | string | mov al,BYTE PTR ds:G |
| ./targets/195/note | string |  |
| ./targets/196 | object | 7 |
| ./targets/196/name | string | __my_wbutt |
| ./targets/196/start | string | 256528 |
| ./targets/196/end | string | 256624 |
| ./targets/196/target_insns | integer | 38 |
| ./targets/196/object_insns | integer | 34 |
| ./targets/196/first_diff | object | 2 |
| ./targets/196/first_diff/target | object | 3 |
| ./targets/196/first_diff/target/addr | integer | 256531 |
| ./targets/196/first_diff/target/text | string | push   0x7 |
| ./targets/196/first_diff/target/norm | string | push 0x7 |
| ./targets/196/first_diff/object | object | 3 |
| ./targets/196/first_diff/object/addr | integer | 3 |
| ./targets/196/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/196/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/196/note | string |  |
| ./targets/197 | object | 7 |
| ./targets/197/name | string | CSCIEraseWindow |
| ./targets/197/start | string | 257140 |
| ./targets/197/end | string | 257318 |
| ./targets/197/target_insns | integer | 58 |
| ./targets/197/object_insns | integer | 57 |
| ./targets/197/first_diff | object | 2 |
| ./targets/197/first_diff/target | object | 3 |
| ./targets/197/first_diff/target/addr | integer | 257153 |
| ./targets/197/first_diff/target/text | string | dec    BYTE PTR ds:0x1d062c |
| ./targets/197/first_diff/target/norm | string | dec BYTE PTR ds:G |
| ./targets/197/first_diff/object | object | 3 |
| ./targets/197/first_diff/object/addr | integer | 621 |
| ./targets/197/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/197/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/197/note | string |  |
| ./targets/198 | object | 7 |
| ./targets/198/name | string | CSCIWaitMessage |
| ./targets/198/start | string | 257664 |
| ./targets/198/end | string | 258339 |
| ./targets/198/target_insns | integer | 191 |
| ./targets/198/object_insns | integer | 186 |
| ./targets/198/first_diff | object | 2 |
| ./targets/198/first_diff/target | object | 3 |
| ./targets/198/first_diff/target/addr | integer | 257956 |
| ./targets/198/first_diff/target/text | string | cmp    DWORD PTR [ebp-0x8],0x1f |
| ./targets/198/first_diff/target/norm | string | cmp DWORD PTR [ebp-0x8],0x1f |
| ./targets/198/first_diff/object | object | 3 |
| ./targets/198/first_diff/object/addr | integer | 1420 |
| ./targets/198/first_diff/object/text | string | cmp    DWORD PTR [ebp-0x8],0x173 |
| ./targets/198/first_diff/object/norm | string | cmp DWORD PTR [ebp-0x8],0x173 |
| ./targets/198/note | string |  |
| ./targets/199 | object | 7 |
| ./targets/199/name | string | loadgamedialog |
| ./targets/199/start | string | 260416 |
| ./targets/199/end | string | 261028 |
| ./targets/199/target_insns | integer | 189 |
| ./targets/199/object_insns | integer | 190 |
| ./targets/199/first_diff | object | 2 |
| ./targets/199/first_diff/target | object | 3 |
| ./targets/199/first_diff/target/addr | integer | 260419 |
| ./targets/199/first_diff/target/text | string | sub    esp,0x34 |
| ./targets/199/first_diff/target/norm | string | sub esp,0x34 |
| ./targets/199/first_diff/object | object | 3 |
| ./targets/199/first_diff/object/addr | integer | 3867 |
| ./targets/199/first_diff/object/text | string | sub    esp,0x30 |
| ./targets/199/first_diff/object/norm | string | sub esp,0x30 |
| ./targets/199/note | string |  |
| ./targets/200 | object | 7 |
| ./targets/200/name | string | savegamedialog |
| ./targets/200/start | string | 261416 |
| ./targets/200/end | string | 263255 |
| ./targets/200/target_insns | integer | 507 |
| ./targets/200/object_insns | integer | 503 |
| ./targets/200/first_diff | object | 2 |
| ./targets/200/first_diff/target | object | 3 |
| ./targets/200/first_diff/target/addr | integer | 261426 |
| ./targets/200/first_diff/target/text | string | push   0x3db |
| ./targets/200/first_diff/target/norm | string | push 0x3db |
| ./targets/200/first_diff/object | object | 3 |
| ./targets/200/first_diff/object/addr | integer | 4814 |
| ./targets/200/first_diff/object/text | string | push   0x20 |
| ./targets/200/first_diff/object/norm | string | push 0x20 |
| ./targets/200/note | string |  |
| ./targets/201 | object | 7 |
| ./targets/201/name | string | quitdialog |
| ./targets/201/start | string | 263536 |
| ./targets/201/end | string | 263637 |
| ./targets/201/target_insns | integer | 34 |
| ./targets/201/object_insns | integer | 34 |
| ./targets/201/first_diff | object | 2 |
| ./targets/201/first_diff/target | object | 3 |
| ./targets/201/first_diff/target/addr | integer | 263542 |
| ./targets/201/first_diff/target/text | string | push   0x3e1 |
| ./targets/201/first_diff/target/norm | string | push 0x3e1 |
| ./targets/201/first_diff/object | object | 3 |
| ./targets/201/first_diff/object/addr | integer | 7238 |
| ./targets/201/first_diff/object/text | string | push   0x25 |
| ./targets/201/first_diff/object/norm | string | push 0x25 |
| ./targets/201/note | string |  |
| ./targets/202 | object | 7 |
| ./targets/202/name | string | rectfill |
| ./targets/202/start | string | 264336 |
| ./targets/202/end | string | 264393 |
| ./targets/202/target_insns | integer | 28 |
| ./targets/202/object_insns | integer | 28 |
| ./targets/202/first_diff | object | 2 |
| ./targets/202/first_diff/target | object | 3 |
| ./targets/202/first_diff/target/addr | integer | 264372 |
| ./targets/202/first_diff/target/text | string | mov    edx,DWORD PTR [eax+0x38] |
| ./targets/202/first_diff/target/norm | string | mov edx,DWORD PTR [eax+0x38] |
| ./targets/202/first_diff/object | object | 3 |
| ./targets/202/first_diff/object/addr | integer | 131784 |
| ./targets/202/first_diff/object/text | string | mov    edx,DWORD PTR [eax+0x28] |
| ./targets/202/first_diff/object/norm | string | mov edx,DWORD PTR [eax+0x28] |
| ./targets/202/note | string |  |
| ./targets/203 | object | 7 |
| ./targets/203/name | string | line |
| ./targets/203/start | string | 268528 |
| ./targets/203/end | string | 268585 |
| ./targets/203/target_insns | integer | 28 |
| ./targets/203/object_insns | integer | 28 |
| ./targets/203/first_diff | object | 2 |
| ./targets/203/first_diff/target | object | 3 |
| ./targets/203/first_diff/target/addr | integer | 268564 |
| ./targets/203/first_diff/target/text | string | mov    edx,DWORD PTR [eax+0x34] |
| ./targets/203/first_diff/target/norm | string | mov edx,DWORD PTR [eax+0x34] |
| ./targets/203/first_diff/object | object | 3 |
| ./targets/203/first_diff/object/addr | integer | 131844 |
| ./targets/203/first_diff/object/text | string | mov    edx,DWORD PTR [eax+0x24] |
| ./targets/203/first_diff/object/norm | string | mov edx,DWORD PTR [eax+0x24] |
| ./targets/203/note | string |  |
| ./targets/204 | object | 7 |
| ./targets/204/name | string | draw_box |
| ./targets/204/start | string | 270716 |
| ./targets/204/end | string | 271449 |
| ./targets/204/target_insns | integer | 200 |
| ./targets/204/object_insns | integer | 200 |
| ./targets/204/first_diff | object | 2 |
| ./targets/204/first_diff/target | object | 3 |
| ./targets/204/first_diff/target/addr | integer | 270899 |
| ./targets/204/first_diff/target/text | string | push   0x42160 |
| ./targets/204/first_diff/target/norm | string | push T |
| ./targets/204/first_diff/object | object | 3 |
| ./targets/204/first_diff/object/addr | integer | 187 |
| ./targets/204/first_diff/object/text | string | push   0x15ac |
| ./targets/204/first_diff/object/norm | string | push G |
| ./targets/204/note | string |  |
| ./targets/205 | object | 7 |
| ./targets/205/name | string | set_text_color |
| ./targets/205/start | string | 271628 |
| ./targets/205/end | string | 271672 |
| ./targets/205/target_insns | integer | 16 |
| ./targets/205/object_insns | integer | 16 |
| ./targets/205/first_diff | object | 2 |
| ./targets/205/first_diff/target | object | 3 |
| ./targets/205/first_diff/target/addr | integer | 271658 |
| ./targets/205/first_diff/target/text | string | mov    ds:0x1be145,al |
| ./targets/205/first_diff/target/norm | string | mov ds:G,al |
| ./targets/205/first_diff/object | object | 3 |
| ./targets/205/first_diff/object/addr | integer | 946 |
| ./targets/205/first_diff/object/text | string | mov    BYTE PTR ds:0x15cd,al |
| ./targets/205/first_diff/object/norm | string | mov BYTE PTR ds:G,al |
| ./targets/205/note | string |  |
| ./targets/206 | object | 7 |
| ./targets/206/name | string | draw_text_centre |
| ./targets/206/start | string | 271676 |
| ./targets/206/end | string | 271732 |
| ./targets/206/target_insns | integer | 22 |
| ./targets/206/object_insns | integer | 22 |
| ./targets/206/first_diff | object | 2 |
| ./targets/206/first_diff/target | object | 3 |
| ./targets/206/first_diff/target/addr | integer | 271699 |
| ./targets/206/first_diff/target/text | string | shr    edx,1 |
| ./targets/206/first_diff/target/norm | string | shr edx,1 |
| ./targets/206/first_diff/object | object | 3 |
| ./targets/206/first_diff/object/addr | integer | 987 |
| ./targets/206/first_diff/object/text | string | shr    edx,0x1 |
| ./targets/206/first_diff/object/norm | string | shr edx,0x1 |
| ./targets/206/note | string |  |
| ./targets/207 | object | 7 |
| ./targets/207/name | string | domessagebox |
| ./targets/207/start | string | 273468 |
| ./targets/207/end | string | 273698 |
| ./targets/207/target_insns | integer | 77 |
| ./targets/207/object_insns | integer | 77 |
| ./targets/207/first_diff | object | 2 |
| ./targets/207/first_diff/target | object | 3 |
| ./targets/207/first_diff/target/addr | integer | 273510 |
| ./targets/207/first_diff/target/text | string | mov    ds:0x1be145,al |
| ./targets/207/first_diff/target/norm | string | mov ds:G,al |
| ./targets/207/first_diff/object | object | 3 |
| ./targets/207/first_diff/object/addr | integer | 2842 |
| ./targets/207/first_diff/object/text | string | mov    BYTE PTR ds:0x15cd,al |
| ./targets/207/first_diff/object/norm | string | mov BYTE PTR ds:G,al |
| ./targets/207/note | string |  |
| ./targets/208 | object | 7 |
| ./targets/208/name | string | cd_ioctl |
| ./targets/208/start | string | 276916 |
| ./targets/208/end | string | 277065 |
| ./targets/208/target_insns | integer | 44 |
| ./targets/208/object_insns | integer | 44 |
| ./targets/208/first_diff | object | 2 |
| ./targets/208/first_diff/target | object | 3 |
| ./targets/208/first_diff/target/addr | integer | 276936 |
| ./targets/208/first_diff/target/text | string | mov    ds:0x1be4b7,al |
| ./targets/208/first_diff/target/norm | string | mov ds:G,al |
| ./targets/208/first_diff/object | object | 3 |
| ./targets/208/first_diff/object/addr | integer | 408 |
| ./targets/208/first_diff/object/text | string | mov    BYTE PTR ds:0x533,al |
| ./targets/208/first_diff/object/norm | string | mov BYTE PTR ds:G,al |
| ./targets/208/note | string |  |
| ./targets/209 | object | 7 |
| ./targets/209/name | string | cd_gettrackaddr |
| ./targets/209/start | string | 277500 |
| ./targets/209/end | string | 277573 |
| ./targets/209/target_insns | integer | 23 |
| ./targets/209/object_insns | integer | 23 |
| ./targets/209/first_diff | object | 2 |
| ./targets/209/first_diff/target | object | 3 |
| ./targets/209/first_diff/target/addr | integer | 277533 |
| ./targets/209/first_diff/target/text | string | mov    ds:0x1be505,al |
| ./targets/209/first_diff/target/norm | string | mov ds:G,al |
| ./targets/209/first_diff/object | object | 3 |
| ./targets/209/first_diff/object/addr | integer | 1005 |
| ./targets/209/first_diff/object/text | string | mov    BYTE PTR ds:0x581,al |
| ./targets/209/first_diff/object/norm | string | mov BYTE PTR ds:G,al |
| ./targets/209/note | string |  |
| ./targets/210 | object | 7 |
| ./targets/210/name | string | mgetgraphpos |
| ./targets/210/start | string | 318960 |
| ./targets/210/end | string | 319531 |
| ./targets/210/target_insns | integer | 153 |
| ./targets/210/object_insns | integer | 96 |
| ./targets/210/first_diff | object | 2 |
| ./targets/210/first_diff/target | object | 3 |
| ./targets/210/first_diff/target/addr | integer | 319066 |
| ./targets/210/first_diff/target/text | string | sar    eax,1 |
| ./targets/210/first_diff/target/norm | string | sar eax,1 |
| ./targets/210/first_diff/object | object | 3 |
| ./targets/210/first_diff/object/addr | integer | 282 |
| ./targets/210/first_diff/object/text | string | sar    eax,0x1 |
| ./targets/210/first_diff/object/norm | string | sar eax,0x1 |
| ./targets/210/note | string |  |
| ./targets/211 | object | 7 |
| ./targets/211/name | string | msetgraphpos |
| ./targets/211/start | string | 321416 |
| ./targets/211/end | string | 321864 |
| ./targets/211/target_insns | integer | 122 |
| ./targets/211/object_insns | integer | 101 |
| ./targets/211/first_diff | object | 2 |
| ./targets/211/first_diff/target | object | 3 |
| ./targets/211/first_diff/target/addr | integer | 321654 |
| ./targets/211/first_diff/target/text | string | cmp    DWORD PTR ds:0x181c00,0xf0 |
| ./targets/211/first_diff/target/norm | string | cmp DWORD PTR ds:G,0xf0 |
| ./targets/211/first_diff/object | object | 3 |
| ./targets/211/first_diff/object/addr | integer | 2618 |
| ./targets/211/first_diff/object/text | string | cmp    DWORD PTR ds:0x0,0x190 |
| ./targets/211/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x190 |
| ./targets/211/note | string |  |
| ./targets/212 | object | 7 |
| ./targets/212/name | string | getpixel |
| ./targets/212/start | string | 338640 |
| ./targets/212/end | string | 338691 |
| ./targets/212/target_insns | integer | 27 |
| ./targets/212/object_insns | integer | 27 |
| ./targets/212/first_diff | object | 2 |
| ./targets/212/first_diff/target | object | 3 |
| ./targets/212/first_diff/target/addr | integer | 338664 |
| ./targets/212/first_diff/target/text | string | mov    ecx,DWORD PTR [eax+0x20] |
| ./targets/212/first_diff/target/norm | string | mov ecx,DWORD PTR [eax+0x20] |
| ./targets/212/first_diff/object | object | 3 |
| ./targets/212/first_diff/object/addr | integer | 132000 |
| ./targets/212/first_diff/object/text | string | mov    ecx,DWORD PTR [eax+0x14] |
| ./targets/212/first_diff/object/norm | string | mov ecx,DWORD PTR [eax+0x14] |
| ./targets/212/note | string |  |
| ./targets/213 | object | 7 |
| ./targets/213/name | string | StrCaseComp |
| ./targets/213/start | string | 1216624 |
| ./targets/213/end | string | 1216628 |
| ./targets/213/target_insns | integer | 1 |
| ./targets/213/object_insns | integer | 11 |
| ./targets/213/first_diff | object | 2 |
| ./targets/213/first_diff/target | object | 3 |
| ./targets/213/first_diff/target/addr | integer | 1216624 |
| ./targets/213/first_diff/target/text | string | jmp    0x1347f0 |
| ./targets/213/first_diff/target/norm | string | jmp T |
| ./targets/213/first_diff/object | object | 3 |
| ./targets/213/first_diff/object/addr | integer | 109880 |
| ./targets/213/first_diff/object/text | string | push   ebp |
| ./targets/213/first_diff/object/norm | string | push ebp |
| ./targets/213/note | string |  |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | __my_wbutt_body_2030 |
| ./targets/214/start | string | 8240 |
| ./targets/214/end | string | 8261 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | wgtprintf_body |
| ./targets/215/start | string | 9948 |
| ./targets/215/end | string | 10109 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | RawClearScreen_body_284c |
| ./targets/216/start | string | 10316 |
| ./targets/216/end | string | 10349 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | do_corner_body_2dd8 |
| ./targets/217/start | string | 11736 |
| ./targets/217/end | string | 12146 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | ChangeCursorGraphic_body |
| ./targets/218/start | string | 12352 |
| ./targets/218/end | string | 12440 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | ListBoxAdd_body |
| ./targets/219/start | string | 37648 |
| ./targets/219/end | string | 37788 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | ListBoxClear_body_93a0 |
| ./targets/220/start | string | 37792 |
| ./targets/220/end | string | 37900 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | RawRestoreScreen_body |
| ./targets/221/start | string | 46656 |
| ./targets/221/end | string | 46831 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | SetSoundVolume_body |
| ./targets/222/start | string | 50316 |
| ./targets/222/end | string | 50679 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | RestartGame |
| ./targets/223/start | string | 51940 |
| ./targets/223/end | string | 52046 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | restore_after_dialog_body |
| ./targets/224/start | string | 55540 |
| ./targets/224/end | string | 55563 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | SaveGameDialog_body |
| ./targets/225/start | string | 55564 |
| ./targets/225/end | string | 55630 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | RestoreGameDialog |
| ./targets/226/start | string | 55848 |
| ./targets/226/end | string | 55990 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | SaveGameDialog |
| ./targets/227/start | string | 55992 |
| ./targets/227/end | string | 56068 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | RemoveOverlay_body |
| ./targets/228/start | string | 58936 |
| ./targets/228/end | string | 59021 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | my_fade_out_body_e7d8 |
| ./targets/229/start | string | 59352 |
| ./targets/229/end | string | 59998 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | FadeIn_body |
| ./targets/230/start | string | 61164 |
| ./targets/230/end | string | 62243 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | new_room_body_f4fc |
| ./targets/231/start | string | 62716 |
| ./targets/231/end | string | 63320 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | RemoveWalkableArea_body |
| ./targets/232/start | string | 63324 |
| ./targets/232/end | string | 63505 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | SetAreaLightLevel_body |
| ./targets/233/start | string | 63508 |
| ./targets/233/end | string | 63625 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | MoveToWalkableArea_body |
| ./targets/234/start | string | 63764 |
| ./targets/234/end | string | 64147 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | new_room_body_fb50 |
| ./targets/235/start | string | 64336 |
| ./targets/235/end | string | 64408 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | new_room_body_fec0 |
| ./targets/236/start | string | 65216 |
| ./targets/236/end | string | 78218 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | new_room_body_131dc |
| ./targets/237/start | string | 78300 |
| ./targets/237/end | string | 78339 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | do_main_cycle_body_13238 |
| ./targets/238/start | string | 78392 |
| ./targets/238/end | string | 78461 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | processallevents_body |
| ./targets/239/start | string | 78848 |
| ./targets/239/end | string | 80774 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | SetCursorMode_body |
| ./targets/240/start | string | 80968 |
| ./targets/240/end | string | 81327 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | SetMouseCursor |
| ./targets/241/start | string | 81388 |
| ./targets/241/end | string | 81987 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | SetDefaultCursor |
| ./targets/242/start | string | 81988 |
| ./targets/242/end | string | 82006 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | SetNextCursorMode_body |
| ./targets/243/start | string | 82344 |
| ./targets/243/end | string | 82525 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | SetCursorMode |
| ./targets/244/start | string | 82560 |
| ./targets/244/end | string | 82687 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | EnableCursorMode |
| ./targets/245/start | string | 82864 |
| ./targets/245/end | string | 83216 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | DisableCursorMode |
| ./targets/246/start | string | 83220 |
| ./targets/246/end | string | 83594 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | do_corner_body_19ec0 |
| ./targets/247/start | string | 106176 |
| ./targets/247/end | string | 106604 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | SetViewport_body |
| ./targets/248/start | string | 108000 |
| ./targets/248/end | string | 108172 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | StopAmbientSound_body |
| ./targets/249/start | string | 120536 |
| ./targets/249/end | string | 121293 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | quitdialog_body |
| ./targets/250/start | string | 141556 |
| ./targets/250/end | string | 141641 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | GetMessageText_body |
| ./targets/251/start | string | 141740 |
| ./targets/251/end | string | 142027 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | AnimateCharacter_body |
| ./targets/252/start | string | 146584 |
| ./targets/252/end | string | 147066 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | PlayFlic |
| ./targets/253/start | string | 153236 |
| ./targets/253/end | string | 154389 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | PlaySound |
| ./targets/254/start | string | 154768 |
| ./targets/254/end | string | 155237 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | AddInventory |
| ./targets/255/start | string | 155280 |
| ./targets/255/end | string | 155469 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | GetCharacterAt_body |
| ./targets/256/start | string | 158220 |
| ./targets/256/end | string | 159395 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | MoveObject_body |
| ./targets/257/start | string | 160384 |
| ./targets/257/end | string | 160645 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | MoveCharacter_body |
| ./targets/258/start | string | 160716 |
| ./targets/258/end | string | 161095 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | SetMusicVolume_body |
| ./targets/259/start | string | 164176 |
| ./targets/259/end | string | 164403 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | PlayMusic |
| ./targets/260/start | string | 165296 |
| ./targets/260/end | string | 166025 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | ParseText_body |
| ./targets/261/start | string | 167508 |
| ./targets/261/end | string | 168294 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | FileClose_body |
| ./targets/262/start | string | 168436 |
| ./targets/262/end | string | 168545 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | ListBoxClear_body_2a104 |
| ./targets/263/start | string | 172292 |
| ./targets/263/end | string | 172536 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | Random |
| ./targets/264/start | string | 178812 |
| ./targets/264/end | string | 178845 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | SetBackgroundFrame_body |
| ./targets/265/start | string | 186368 |
| ./targets/265/end | string | 186430 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | Debug |
| ./targets/266/start | string | 186916 |
| ./targets/266/end | string | 189234 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | CDAudio |
| ./targets/267/start | string | 189268 |
| ./targets/267/end | string | 189689 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | StrCat_body |
| ./targets/268/start | string | 189928 |
| ./targets/268/end | string | 190013 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | StrCat |
| ./targets/269/start | string | 190016 |
| ./targets/269/end | string | 190115 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | StrCopy |
| ./targets/270/start | string | 190116 |
| ./targets/270/end | string | 190171 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | strcpy |
| ./targets/271/start | string | 190116 |
| ./targets/271/end | string | 190171 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | run_event_block_inv_body |
| ./targets/272/start | string | 195252 |
| ./targets/272/end | string | 195872 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | RunDialog_body |
| ./targets/273/start | string | 197488 |
| ./targets/273/end | string | 199961 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | RestartGame_body |
| ./targets/274/start | string | 202496 |
| ./targets/274/end | string | 206521 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | invscreen_body |
| ./targets/275/start | string | 206560 |
| ./targets/275/end | string | 213085 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | InventoryScreen |
| ./targets/276/start | string | 213164 |
| ./targets/276/end | string | 213180 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | do_main_cycle_body_36bf4 |
| ./targets/277/start | string | 224244 |
| ./targets/277/end | string | 224737 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | CallRoomScript_body |
| ./targets/278/start | string | 246728 |
| ./targets/278/end | string | 246854 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | GameSetup |
| ./targets/279/start | string | 246856 |
| ./targets/279/end | string | 246937 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | GameStruct |
| ./targets/280/start | string | 249236 |
| ./targets/280/end | string | 249371 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | MouseCursor |
| ./targets/281/start | string | 249372 |
| ./targets/281/end | string | 249417 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | InterfaceElement |
| ./targets/282/start | string | 251480 |
| ./targets/282/end | string | 251572 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | PolyPoints |
| ./targets/283/start | string | 251576 |
| ./targets/283/end | string | 251597 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | FullAnimation |
| ./targets/284/start | string | 251600 |
| ./targets/284/end | string | 251679 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | AnimationStruct |
| ./targets/285/start | string | 251680 |
| ./targets/285/end | string | 251713 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | sprstruc |
| ./targets/286/start | string | 251716 |
| ./targets/286/end | string | 251733 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | wputblock_body_3da94 |
| ./targets/287/start | string | 252564 |
| ./targets/287/end | string | 252653 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | RawClearScreen_body_3de24 |
| ./targets/288/start | string | 253476 |
| ./targets/288/end | string | 253511 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | InputBox_body |
| ./targets/289/start | string | 261032 |
| ./targets/289/end | string | 261315 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | MyTextBox |
| ./targets/290/start | string | 263640 |
| ./targets/290/end | string | 263755 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | MyLabel |
| ./targets/291/start | string | 263756 |
| ./targets/291/end | string | 263851 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | MyListBox |
| ./targets/292/start | string | 263852 |
| ./targets/292/end | string | 264015 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | PushButton |
| ./targets/293/start | string | 264016 |
| ./targets/293/end | string | 264119 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | NewControl |
| ./targets/294/start | string | 264304 |
| ./targets/294/end | string | 264333 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | CD_IOCTL |
| ./targets/295/start | string | 277776 |
| ./targets/295/end | string | 277809 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | CD_DEVINFO |
| ./targets/296/start | string | 277812 |
| ./targets/296/end | string | 277833 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | lzwexpand_to_mem_body |
| ./targets/297/start | string | 318308 |
| ./targets/297/end | string | 318710 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | wfreesprites_body |
| ./targets/298/start | string | 348908 |
| ./targets/298/end | string | 349105 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | wputblock_body_5df84 |
| ./targets/299/start | string | 384900 |
| ./targets/299/end | string | 385693 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | UpdatePalette_body |
| ./targets/300/start | string | 398396 |
| ./targets/300/end | string | 398904 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | my_fade_out_body_61b7c |
| ./targets/301/start | string | 400252 |
| ./targets/301/end | string | 400272 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | __my_wbutt_body_620b4 |
| ./targets/302/start | string | 401588 |
| ./targets/302/end | string | 401798 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | set_game_speed_body |
| ./targets/303/start | string | 443036 |
| ./targets/303/end | string | 443058 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | SaveScreenShot_body |
| ./targets/304/start | string | 461312 |
| ./targets/304/end | string | 461443 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | SeekMIDIPosition_body |
| ./targets/305/start | string | 477260 |
| ./targets/305/end | string | 478131 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | SeekMP3PosMillis_body_b4c8c |
| ./targets/306/start | string | 740492 |
| ./targets/306/end | string | 740588 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | GetMP3PosMillis_body_b5020 |
| ./targets/307/start | string | 741408 |
| ./targets/307/end | string | 741512 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | SeekMODPattern_body_bd278 |
| ./targets/308/start | string | 774776 |
| ./targets/308/end | string | 774835 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | SeekMODPattern_body_bd330 |
| ./targets/309/start | string | 774960 |
| ./targets/309/end | string | 774965 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | SeekMP3PosMillis_body_108384 |
| ./targets/310/start | string | 1082244 |
| ./targets/310/end | string | 1082276 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | GetMP3PosMillis_body_108548 |
| ./targets/311/start | string | 1082696 |
| ./targets/311/end | string | 1082756 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | xfree |
| ./targets/312/start | string | 1196160 |
| ./targets/312/end | string | 1196177 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | _npxsetup |
| ./targets/313/start | string | 1206128 |
| ./targets/313/end | string | 1206469 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | setup_core_selector |
| ./targets/314/start | string | 1206528 |
| ./targets/314/end | string | 1206580 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | setup_go32_info_block |
| ./targets/315/start | string | 1206700 |
| ./targets/315/end | string | 1206838 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | setup_environment |
| ./targets/316/start | string | 1206840 |
| ./targets/316/end | string | 1207178 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | __djgpp_hw_exception |
| ./targets/317/start | string | 1208168 |
| ./targets/317/end | string | 1208227 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | atexit |
| ./targets/318/start | string | 1208240 |
| ./targets/318/end | string | 1208293 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | wsetmode_body |
| ./targets/319/start | string | 1208304 |
| ./targets/319/end | string | 1209233 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | fread |
| ./targets/320/start | string | 1209248 |
| ./targets/320/end | string | 1209545 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | fclose |
| ./targets/321/start | string | 1209552 |
| ./targets/321/end | string | 1209723 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | feof |
| ./targets/322/start | string | 1209728 |
| ./targets/322/end | string | 1209741 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | fseek |
| ./targets/323/start | string | 1209744 |
| ./targets/323/end | string | 1209983 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | fwrite |
| ./targets/324/start | string | 1209984 |
| ./targets/324/end | string | 1210513 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | memcpy |
| ./targets/325/start | string | 1210528 |
| ./targets/325/end | string | 1210553 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | strstr |
| ./targets/326/start | string | 1210560 |
| ./targets/326/end | string | 1210651 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | fileno |
| ./targets/327/start | string | 1210656 |
| ./targets/327/end | string | 1210675 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | malloc |
| ./targets/328/start | string | 1210704 |
| ./targets/328/end | string | 1210920 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | morecore |
| ./targets/329/start | string | 1210924 |
| ./targets/329/end | string | 1211025 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | free |
| ./targets/330/start | string | 1211028 |
| ./targets/330/end | string | 1211073 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | realloc |
| ./targets/331/start | string | 1211076 |
| ./targets/331/end | string | 1211266 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | GetTranslationName_body |
| ./targets/332/start | string | 1211280 |
| ./targets/332/end | string | 1211316 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | StrComp |
| ./targets/333/start | string | 1211328 |
| ./targets/333/end | string | 1211367 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | strcmp |
| ./targets/334/start | string | 1211328 |
| ./targets/334/end | string | 1211367 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | StrLen |
| ./targets/335/start | string | 1211376 |
| ./targets/335/end | string | 1211409 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | strlen |
| ./targets/336/start | string | 1211376 |
| ./targets/336/end | string | 1211409 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | vsprintf |
| ./targets/337/start | string | 1211424 |
| ./targets/337/end | string | 1211478 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | calloc |
| ./targets/338/start | string | 1211488 |
| ./targets/338/end | string | 1211532 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | ftell |
| ./targets/339/start | string | 1211536 |
| ./targets/339/end | string | 1211630 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | puttext |
| ./targets/340/start | string | 1211632 |
| ./targets/340/end | string | 1211746 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | gettext |
| ./targets/341/start | string | 1211748 |
| ./targets/341/end | string | 1211862 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | gotoxy |
| ./targets/342/start | string | 1211864 |
| ./targets/342/end | string | 1211924 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | wherex |
| ./targets/343/start | string | 1211928 |
| ./targets/343/end | string | 1211965 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | textcolor |
| ./targets/344/start | string | 1212192 |
| ./targets/344/end | string | 1212224 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | textbackground |
| ./targets/345/start | string | 1212228 |
| ./targets/345/end | string | 1212263 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | _setcursortype |
| ./targets/346/start | string | 1212344 |
| ./targets/346/end | string | 1212392 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | setcursor |
| ./targets/347/start | string | 1212396 |
| ./targets/347/end | string | 1212425 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | fillrow |
| ./targets/348/start | string | 1212572 |
| ./targets/348/end | string | 1212673 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | clrscr |
| ./targets/349/start | string | 1212676 |
| ./targets/349/end | string | 1212860 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | putch |
| ./targets/350/start | string | 1212864 |
| ./targets/350/end | string | 1213139 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | getche |
| ./targets/351/start | string | 1213140 |
| ./targets/351/end | string | 1213174 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | getch |
| ./targets/352/start | string | 1213176 |
| ./targets/352/end | string | 1213230 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | ungetch |
| ./targets/353/start | string | 1213232 |
| ./targets/353/end | string | 1213270 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | _conio_kbhit |
| ./targets/354/start | string | 1213272 |
| ./targets/354/end | string | 1213298 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | delline |
| ./targets/355/start | string | 1213500 |
| ./targets/355/end | string | 1213687 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | cputs |
| ./targets/356/start | string | 1213784 |
| ./targets/356/end | string | 1214241 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | cprintf |
| ./targets/357/start | string | 1214244 |
| ./targets/357/end | string | 1214293 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | _gettextinfo |
| ./targets/358/start | string | 1214572 |
| ./targets/358/end | string | 1214674 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | gettextinfo |
| ./targets/359/start | string | 1214676 |
| ./targets/359/end | string | 1214717 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | getvideomode |
| ./targets/360/start | string | 1214720 |
| ./targets/360/end | string | 1214757 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | bell |
| ./targets/361/start | string | 1214760 |
| ./targets/361/end | string | 1214786 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | get_screenattrib |
| ./targets/362/start | string | 1214788 |
| ./targets/362/end | string | 1214820 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | gppconio_init_body |
| ./targets/363/start | string | 1214824 |
| ./targets/363/end | string | 1215011 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | set_scan_lines_and_font |
| ./targets/364/start | string | 1215012 |
| ./targets/364/end | string | 1215104 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | maybe_create_8x10_font |
| ./targets/365/start | string | 1215108 |
| ./targets/365/end | string | 1215317 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | load_8x10_font |
| ./targets/366/start | string | 1215320 |
| ./targets/366/end | string | 1215389 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | set_scan_lines_and_8x10_font |
| ./targets/367/start | string | 1215392 |
| ./targets/367/end | string | 1215467 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | gppconio_init |
| ./targets/368/start | string | 1215892 |
| ./targets/368/end | string | 1216023 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | fputstring_body |
| ./targets/369/start | string | 1216032 |
| ./targets/369/end | string | 1216158 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | fopen |
| ./targets/370/start | string | 1216160 |
| ./targets/370/end | string | 1216470 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | fgetstring_body |
| ./targets/371/start | string | 1216480 |
| ./targets/371/end | string | 1216596 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | ferror |
| ./targets/372/start | string | 1216608 |
| ./targets/372/end | string | 1216623 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | putw |
| ./targets/373/start | string | 1216640 |
| ./targets/373/end | string | 1216693 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | getw |
| ./targets/374/start | string | 1216704 |
| ./targets/374/end | string | 1216764 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | memset |
| ./targets/375/start | string | 1216784 |
| ./targets/375/end | string | 1216844 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | sprintf |
| ./targets/376/start | string | 1216848 |
| ./targets/376/end | string | 1216901 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | printf |
| ./targets/377/start | string | 1216912 |
| ./targets/377/end | string | 1216951 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | exit |
| ./targets/378/start | string | 1216960 |
| ./targets/378/end | string | 1217058 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | StrToUpperCase_body |
| ./targets/379/start | string | 1217072 |
| ./targets/379/end | string | 1217108 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | INIreadint_body |
| ./targets/380/start | string | 1217120 |
| ./targets/380/end | string | 1217136 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | fprintf |
| ./targets/381/start | string | 1217152 |
| ./targets/381/end | string | 1217281 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | strnicmp |
| ./targets/382/start | string | 1217312 |
| ./targets/382/end | string | 1217398 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | rand |
| ./targets/383/start | string | 1217424 |
| ./targets/383/end | string | 1217539 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | srand |
| ./targets/384/start | string | 1217540 |
| ./targets/384/end | string | 1217561 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | strcat |
| ./targets/385/start | string | 1217568 |
| ./targets/385/end | string | 1217612 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | strncpy |
| ./targets/386/start | string | 1217712 |
| ./targets/386/end | string | 1217771 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | strncmp |
| ./targets/387/start | string | 1217776 |
| ./targets/387/end | string | 1217835 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | strchr |
| ./targets/388/start | string | 1217840 |
| ./targets/388/end | string | 1217881 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | gettime |
| ./targets/389/start | string | 1217888 |
| ./targets/389/end | string | 1217940 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | StrToLowerCase_body |
| ./targets/390/start | string | 1218016 |
| ./targets/390/end | string | 1218052 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | delay |
| ./targets/391/start | string | 1218064 |
| ./targets/391/end | string | 1218150 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | time |
| ./targets/392/start | string | 1218160 |
| ./targets/392/end | string | 1218208 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | _dos_getdiskfree |
| ./targets/393/start | string | 1218224 |
| ./targets/393/end | string | 1218338 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | strrchr |
| ./targets/394/start | string | 1218352 |
| ./targets/394/end | string | 1218389 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | itox |
| ./targets/395/start | string | 1218400 |
| ./targets/395/end | string | 1218474 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | show_call_frame |
| ./targets/396/start | string | 1218684 |
| ./targets/396/end | string | 1218834 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | dump_selector |
| ./targets/397/start | string | 1219120 |
| ./targets/397/end | string | 1219286 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | do_faulting_finish_message |
| ./targets/398/start | string | 1219460 |
| ./targets/398/end | string | 1220250 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | signal |
| ./targets/399/start | string | 1220256 |
| ./targets/399/end | string | 1220315 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | raise |
| ./targets/400/start | string | 1220452 |
| ./targets/400/end | string | 1220663 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | __djgpp_exception_toggle |
| ./targets/401/start | string | 1220820 |
| ./targets/401/end | string | 1221085 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./targets/402 | object | 4 |
| ./targets/402/name | string | __djgpp_exception_setup |
| ./targets/402/start | string | 1221088 |
| ./targets/402/end | string | 1221385 |
| ./targets/402/note | string | unmeasured: the object is missing () |
| ./targets/403 | object | 4 |
| ./targets/403/name | string | __djgpp_set_ctrl_c |
| ./targets/403/start | string | 1221388 |
| ./targets/403/end | string | 1221435 |
| ./targets/403/note | string | unmeasured: the object is missing () |
| ./targets/404 | object | 4 |
| ./targets/404/name | string | _exit |
| ./targets/404/start | string | 1221436 |
| ./targets/404/end | string | 1221475 |
| ./targets/404/note | string | unmeasured: the object is missing () |
| ./targets/405 | object | 4 |
| ./targets/405/name | string | _go32_dpmi_lock_data |
| ./targets/405/start | string | 1221488 |
| ./targets/405/end | string | 1221575 |
| ./targets/405/note | string | unmeasured: the object is missing () |
| ./targets/406 | object | 4 |
| ./targets/406/name | string | _go32_dpmi_lock_code |
| ./targets/406/start | string | 1221576 |
| ./targets/406/end | string | 1221663 |
| ./targets/406/note | string | unmeasured: the object is missing () |
| ./targets/407 | object | 4 |
| ./targets/407/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/407/start | string | 1221664 |
| ./targets/407/end | string | 1222160 |
| ./targets/407/note | string | unmeasured: the object is missing () |
| ./targets/408 | object | 4 |
| ./targets/408/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/408/start | string | 1222184 |
| ./targets/408/end | string | 1222604 |
| ./targets/408/note | string | unmeasured: the object is missing () |
| ./targets/409 | object | 4 |
| ./targets/409/name | string | __dpmi_int |
| ./targets/409/start | string | 1222672 |
| ./targets/409/end | string | 1222798 |
| ./targets/409/note | string | unmeasured: the object is missing () |
| ./targets/410 | object | 4 |
| ./targets/410/name | string | _get_volume_info |
| ./targets/410/start | string | 1222832 |
| ./targets/410/end | string | 1223259 |
| ./targets/410/note | string | unmeasured: the object is missing () |
| ./targets/411 | object | 4 |
| ./targets/411/name | string | _use_lfn |
| ./targets/411/start | string | 1223264 |
| ./targets/411/end | string | 1223538 |
| ./targets/411/note | string | unmeasured: the object is missing () |
| ./targets/412 | object | 4 |
| ./targets/412/name | string | memmove |
| ./targets/412/start | string | 1223552 |
| ./targets/412/end | string | 1223589 |
| ./targets/412/note | string | unmeasured: the object is missing () |
| ./targets/413 | object | 4 |
| ./targets/413/name | string | getenv |
| ./targets/413/start | string | 1223600 |
| ./targets/413/end | string | 1223690 |
| ./targets/413/note | string | unmeasured: the object is missing () |
| ./targets/414 | object | 4 |
| ./targets/414/name | string | strpbrk |
| ./targets/414/start | string | 1223728 |
| ./targets/414/end | string | 1223793 |
| ./targets/414/note | string | unmeasured: the object is missing () |
| ./targets/415 | object | 4 |
| ./targets/415/name | string | try |
| ./targets/415/start | string | 1223840 |
| ./targets/415/end | string | 1223972 |
| ./targets/415/note | string | unmeasured: the object is missing () |
| ./targets/416 | object | 4 |
| ./targets/416/name | string | tmpnam |
| ./targets/416/start | string | 1223992 |
| ./targets/416/end | string | 1224225 |
| ./targets/416/note | string | unmeasured: the object is missing () |
| ./targets/417 | object | 4 |
| ./targets/417/name | string | getw_body |
| ./targets/417/start | string | 1224272 |
| ./targets/417/end | string | 1224388 |
| ./targets/417/note | string | unmeasured: the object is missing () |
| ./targets/418 | object | 4 |
| ./targets/418/name | string | fputs |
| ./targets/418/start | string | 1224448 |
| ./targets/418/end | string | 1224727 |
| ./targets/418/note | string | unmeasured: the object is missing () |
| ./targets/419 | object | 4 |
| ./targets/419/name | string | fflush |
| ./targets/419/start | string | 1224736 |
| ./targets/419/end | string | 1224863 |
| ./targets/419/note | string | unmeasured: the object is missing () |
| ./targets/420 | object | 4 |
| ./targets/420/name | string | qst |
| ./targets/420/start | string | 1224880 |
| ./targets/420/end | string | 1225314 |
| ./targets/420/note | string | unmeasured: the object is missing () |
| ./targets/421 | object | 4 |
| ./targets/421/name | string | qsort |
| ./targets/421/start | string | 1225316 |
| ./targets/421/end | string | 1225607 |
| ./targets/421/note | string | unmeasured: the object is missing () |
| ./targets/422 | object | 4 |
| ./targets/422/name | string | fmod |
| ./targets/422/start | string | 1225616 |
| ./targets/422/end | string | 1225646 |
| ./targets/422/note | string | unmeasured: the object is missing () |
| ./targets/423 | object | 4 |
| ./targets/423/name | string | strtol |
| ./targets/423/start | string | 1225872 |
| ./targets/423/end | string | 1226253 |
| ./targets/423/note | string | unmeasured: the object is missing () |
| ./targets/424 | object | 4 |
| ./targets/424/name | string | strtod |
| ./targets/424/start | string | 1226280 |
| ./targets/424/end | string | 1226667 |
| ./targets/424/note | string | unmeasured: the object is missing () |
| ./targets/425 | object | 4 |
| ./targets/425/name | string | strerror |
| ./targets/425/start | string | 1226688 |
| ./targets/425/end | string | 1226878 |
| ./targets/425/note | string | unmeasured: the object is missing () |
| ./targets/426 | object | 4 |
| ./targets/426/name | string | detzcode |
| ./targets/426/start | string | 1229748 |
| ./targets/426/end | string | 1229781 |
| ./targets/426/note | string | unmeasured: the object is missing () |
| ./targets/427 | object | 4 |
| ./targets/427/name | string | settzname |
| ./targets/427/start | string | 1229784 |
| ./targets/427/end | string | 1229925 |
| ./targets/427/note | string | unmeasured: the object is missing () |
| ./targets/428 | object | 4 |
| ./targets/428/name | string | tzdir |
| ./targets/428/start | string | 1229952 |
| ./targets/428/end | string | 1230082 |
| ./targets/428/note | string | unmeasured: the object is missing () |
| ./targets/429 | object | 4 |
| ./targets/429/name | string | tzload |
| ./targets/429/start | string | 1230112 |
| ./targets/429/end | string | 1231083 |
| ./targets/429/note | string | unmeasured: the object is missing () |
| ./targets/430 | object | 4 |
| ./targets/430/name | string | getzname |
| ./targets/430/start | string | 1231188 |
| ./targets/430/end | string | 1231232 |
| ./targets/430/note | string | unmeasured: the object is missing () |
| ./targets/431 | object | 4 |
| ./targets/431/name | string | getnum |
| ./targets/431/start | string | 1231236 |
| ./targets/431/end | string | 1231337 |
| ./targets/431/note | string | unmeasured: the object is missing () |
| ./targets/432 | object | 4 |
| ./targets/432/name | string | getsecs |
| ./targets/432/start | string | 1231340 |
| ./targets/432/end | string | 1231478 |
| ./targets/432/note | string | unmeasured: the object is missing () |
| ./targets/433 | object | 4 |
| ./targets/433/name | string | getoffset |
| ./targets/433/start | string | 1231480 |
| ./targets/433/end | string | 1231562 |
| ./targets/433/note | string | unmeasured: the object is missing () |
| ./targets/434 | object | 4 |
| ./targets/434/name | string | getrule |
| ./targets/434/start | string | 1231564 |
| ./targets/434/end | string | 1231757 |
| ./targets/434/note | string | unmeasured: the object is missing () |
| ./targets/435 | object | 4 |
| ./targets/435/name | string | transtime |
| ./targets/435/start | string | 1231760 |
| ./targets/435/end | string | 1232275 |
| ./targets/435/note | string | unmeasured: the object is missing () |
| ./targets/436 | object | 4 |
| ./targets/436/name | string | tzparse |
| ./targets/436/start | string | 1232276 |
| ./targets/436/end | string | 1233425 |
| ./targets/436/note | string | unmeasured: the object is missing () |
| ./targets/437 | object | 4 |
| ./targets/437/name | string | gmtload |
| ./targets/437/start | string | 1233428 |
| ./targets/437/end | string | 1233470 |
| ./targets/437/note | string | unmeasured: the object is missing () |
| ./targets/438 | object | 4 |
| ./targets/438/name | string | __tzset |
| ./targets/438/start | string | 1233476 |
| ./targets/438/end | string | 1233653 |
| ./targets/438/note | string | unmeasured: the object is missing () |
| ./targets/439 | object | 4 |
| ./targets/439/name | string | tzsetwall |
| ./targets/439/start | string | 1233656 |
| ./targets/439/end | string | 1233707 |
| ./targets/439/note | string | unmeasured: the object is missing () |
| ./targets/440 | object | 4 |
| ./targets/440/name | string | localsub |
| ./targets/440/start | string | 1233708 |
| ./targets/440/end | string | 1233911 |
| ./targets/440/note | string | unmeasured: the object is missing () |
| ./targets/441 | object | 4 |
| ./targets/441/name | string | gmtsub |
| ./targets/441/start | string | 1233940 |
| ./targets/441/end | string | 1234025 |
| ./targets/441/note | string | unmeasured: the object is missing () |
| ./targets/442 | object | 4 |
| ./targets/442/name | string | timesub |
| ./targets/442/start | string | 1234056 |
| ./targets/442/end | string | 1234552 |
| ./targets/442/note | string | unmeasured: the object is missing () |
| ./targets/443 | object | 4 |
| ./targets/443/name | string | asctime |
| ./targets/443/start | string | 1234644 |
| ./targets/443/end | string | 1234713 |
| ./targets/443/note | string | unmeasured: the object is missing () |
| ./targets/444 | object | 4 |
| ./targets/444/name | string | normalize |
| ./targets/444/start | string | 1234736 |
| ./targets/444/end | string | 1234832 |
| ./targets/444/note | string | unmeasured: the object is missing () |
| ./targets/445 | object | 4 |
| ./targets/445/name | string | tmcomp |
| ./targets/445/start | string | 1234836 |
| ./targets/445/end | string | 1234890 |
| ./targets/445/note | string | unmeasured: the object is missing () |
| ./targets/446 | object | 4 |
| ./targets/446/name | string | time2 |
| ./targets/446/start | string | 1234892 |
| ./targets/446/end | string | 1235603 |
| ./targets/446/note | string | unmeasured: the object is missing () |
| ./targets/447 | object | 4 |
| ./targets/447/name | string | time1 |
| ./targets/447/start | string | 1235604 |
| ./targets/447/end | string | 1235902 |
| ./targets/447/note | string | unmeasured: the object is missing () |
| ./targets/448 | object | 4 |
| ./targets/448/name | string | mktime |
| ./targets/448/start | string | 1235904 |
| ./targets/448/end | string | 1235923 |
| ./targets/448/note | string | unmeasured: the object is missing () |
| ./targets/449 | object | 4 |
| ./targets/449/name | string | _dos_getdrive |
| ./targets/449/start | string | 1235936 |
| ./targets/449/end | string | 1235972 |
| ./targets/449/note | string | unmeasured: the object is missing () |
| ./targets/450 | object | 4 |
| ./targets/450/name | string | _write |
| ./targets/450/start | string | 1236032 |
| ./targets/450/end | string | 1236265 |
| ./targets/450/note | string | unmeasured: the object is missing () |
| ./targets/451 | object | 4 |
| ./targets/451/name | string | _get_dos_version |
| ./targets/451/start | string | 1236452 |
| ./targets/451/end | string | 1236716 |
| ./targets/451/note | string | unmeasured: the object is missing () |
| ./targets/452 | object | 4 |
| ./targets/452/name | string | ScreenRows |
| ./targets/452/start | string | 1236832 |
| ./targets/452/end | string | 1236859 |
| ./targets/452/note | string | unmeasured: the object is missing () |
| ./targets/453 | object | 4 |
| ./targets/453/name | string | __dpmi_physical_address_mapping |
| ./targets/453/start | string | 1236880 |
| ./targets/453/end | string | 1236945 |
| ./targets/453/note | string | unmeasured: the object is missing () |
| ./targets/454 | object | 4 |
| ./targets/454/name | string | __dpmi_lock_linear_region |
| ./targets/454/start | string | 1236960 |
| ./targets/454/end | string | 1237014 |
| ./targets/454/note | string | unmeasured: the object is missing () |
| ./targets/455 | object | 4 |
| ./targets/455/name | string | __dpmi_free_physical_address_mapping |
| ./targets/455/start | string | 1237024 |
| ./targets/455/end | string | 1237066 |
| ./targets/455/note | string | unmeasured: the object is missing () |
| ./targets/456 | object | 4 |
| ./targets/456/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/456/start | string | 1237072 |
| ./targets/456/end | string | 1237105 |
| ./targets/456/note | string | unmeasured: the object is missing () |
| ./targets/457 | object | 4 |
| ./targets/457/name | string | __dpmi_set_segment_base_address |
| ./targets/457/start | string | 1237120 |
| ./targets/457/end | string | 1237162 |
| ./targets/457/note | string | unmeasured: the object is missing () |
| ./targets/458 | object | 4 |
| ./targets/458/name | string | __dpmi_set_segment_limit |
| ./targets/458/start | string | 1237168 |
| ./targets/458/end | string | 1237210 |
| ./targets/458/note | string | unmeasured: the object is missing () |
| ./targets/459 | object | 4 |
| ./targets/459/name | string | __dpmi_free_ldt_descriptor |
| ./targets/459/start | string | 1237216 |
| ./targets/459/end | string | 1237250 |
| ./targets/459/note | string | unmeasured: the object is missing () |
| ./targets/460 | object | 4 |
| ./targets/460/name | string | __dpmi_get_segment_base_address |
| ./targets/460/start | string | 1237264 |
| ./targets/460/end | string | 1237307 |
| ./targets/460/note | string | unmeasured: the object is missing () |
| ./targets/461 | object | 4 |
| ./targets/461/name | string | __dpmi_unlock_linear_region |
| ./targets/461/start | string | 1237312 |
| ./targets/461/end | string | 1237366 |
| ./targets/461/note | string | unmeasured: the object is missing () |
| ./targets/462 | object | 4 |
| ./targets/462/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/462/start | string | 1237376 |
| ./targets/462/end | string | 1237703 |
| ./targets/462/note | string | unmeasured: the object is missing () |
| ./targets/463 | object | 4 |
| ./targets/463/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/463/start | string | 1237724 |
| ./targets/463/end | string | 1238055 |
| ./targets/463/note | string | unmeasured: the object is missing () |
| ./targets/464 | object | 4 |
| ./targets/464/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/464/start | string | 1238076 |
| ./targets/464/end | string | 1238126 |
| ./targets/464/note | string | unmeasured: the object is missing () |
| ./targets/465 | object | 4 |
| ./targets/465/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/465/start | string | 1238160 |
| ./targets/465/end | string | 1238203 |
| ./targets/465/note | string | unmeasured: the object is missing () |
| ./targets/466 | object | 4 |
| ./targets/466/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/466/start | string | 1238208 |
| ./targets/466/end | string | 1238251 |
| ./targets/466/note | string | unmeasured: the object is missing () |
| ./targets/467 | object | 4 |
| ./targets/467/name | string | __djgpp_nearptr_enable |
| ./targets/467/start | string | 1238256 |
| ./targets/467/end | string | 1238350 |
| ./targets/467/note | string | unmeasured: the object is missing () |
| ./targets/468 | object | 4 |
| ./targets/468/name | string | __djgpp_nearptr_disable |
| ./targets/468/start | string | 1238352 |
| ./targets/468/end | string | 1238432 |
| ./targets/468/note | string | unmeasured: the object is missing () |
| ./targets/469 | object | 4 |
| ./targets/469/name | string | __dpmi_allocate_dos_memory |
| ./targets/469/start | string | 1238448 |
| ./targets/469/end | string | 1238504 |
| ./targets/469/note | string | unmeasured: the object is missing () |
| ./targets/470 | object | 4 |
| ./targets/470/name | string | __dpmi_free_dos_memory |
| ./targets/470/start | string | 1238512 |
| ./targets/470/end | string | 1238544 |
| ./targets/470/note | string | unmeasured: the object is missing () |
| ./targets/471 | object | 4 |
| ./targets/471/name | string | fgets |
| ./targets/471/start | string | 1238624 |
| ./targets/471/end | string | 1238840 |
| ./targets/471/note | string | unmeasured: the object is missing () |
| ./targets/472 | object | 4 |
| ./targets/472/name | string | pow |
| ./targets/472/start | string | 1238930 |
| ./targets/472/end | string | 1239029 |
| ./targets/472/note | string | unmeasured: the object is missing () |
| ./targets/473 | object | 4 |
| ./targets/473/name | string | _dos_setfileattr |
| ./targets/473/start | string | 1239040 |
| ./targets/473/end | string | 1239138 |
| ./targets/473/note | string | unmeasured: the object is missing () |
| ./targets/474 | object | 4 |
| ./targets/474/name | string | _shell_command |
| ./targets/474/start | string | 1239240 |
| ./targets/474/end | string | 1239920 |
| ./targets/474/note | string | unmeasured: the object is missing () |
| ./targets/475 | object | 4 |
| ./targets/475/name | string | plainsystem |
| ./targets/475/start | string | 1239952 |
| ./targets/475/end | string | 1240611 |
| ./targets/475/note | string | unmeasured: the object is missing () |
| ./targets/476 | object | 4 |
| ./targets/476/name | string | check_for |
| ./targets/476/start | string | 1240612 |
| ./targets/476/end | string | 1240676 |
| ./targets/476/note | string | unmeasured: the object is missing () |
| ./targets/477 | object | 4 |
| ./targets/477/name | string | system1 |
| ./targets/477/start | string | 1240784 |
| ./targets/477/end | string | 1241216 |
| ./targets/477/note | string | unmeasured: the object is missing () |
| ./targets/478 | object | 4 |
| ./targets/478/name | string | __unquote |
| ./targets/478/start | string | 1241220 |
| ./targets/478/end | string | 1241340 |
| ./targets/478/note | string | unmeasured: the object is missing () |
| ./targets/479 | object | 4 |
| ./targets/479/name | string | get_sym |
| ./targets/479/start | string | 1241348 |
| ./targets/479/end | string | 1241691 |
| ./targets/479/note | string | unmeasured: the object is missing () |
| ./targets/480 | object | 4 |
| ./targets/480/name | string | remove |
| ./targets/480/start | string | 1243936 |
| ./targets/480/end | string | 1244120 |
| ./targets/480/note | string | unmeasured: the object is missing () |
| ./targets/481 | object | 4 |
| ./targets/481/name | string | init_stack |
| ./targets/481/start | string | 1244128 |
| ./targets/481/end | string | 1244287 |
| ./targets/481/note | string | unmeasured: the object is missing () |
| ./targets/482 | object | 4 |
| ./targets/482/name | string | push_dir |
| ./targets/482/start | string | 1244288 |
| ./targets/482/end | string | 1244528 |
| ./targets/482/note | string | unmeasured: the object is missing () |
| ./targets/483 | object | 4 |
| ./targets/483/name | string | pop_dir |
| ./targets/483/start | string | 1244532 |
| ./targets/483/end | string | 1244573 |
| ./targets/483/note | string | unmeasured: the object is missing () |
| ./targets/484 | object | 4 |
| ./targets/484/name | string | is_parent |
| ./targets/484/start | string | 1244576 |
| ./targets/484/end | string | 1244664 |
| ./targets/484/note | string | unmeasured: the object is missing () |
| ./targets/485 | object | 4 |
| ./targets/485/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/485/start | string | 1245888 |
| ./targets/485/end | string | 1245945 |
| ./targets/485/note | string | unmeasured: the object is missing () |
| ./targets/486 | object | 4 |
| ./targets/486/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/486/start | string | 1245952 |
| ./targets/486/end | string | 1246007 |
| ./targets/486/note | string | unmeasured: the object is missing () |
| ./targets/487 | object | 4 |
| ./targets/487/name | string | __dpmi_get_free_memory_information |
| ./targets/487/start | string | 1246016 |
| ./targets/487/end | string | 1246050 |
| ./targets/487/note | string | unmeasured: the object is missing () |
| ./targets/488 | object | 4 |
| ./targets/488/name | string | gethostname |
| ./targets/488/start | string | 1246076 |
| ./targets/488/end | string | 1246245 |
| ./targets/488/note | string | unmeasured: the object is missing () |
| ./targets/489 | object | 4 |
| ./targets/489/name | string | log10 |
| ./targets/489/start | string | 1246256 |
| ./targets/489/end | string | 1246264 |
| ./targets/489/note | string | unmeasured: the object is missing () |
| ./targets/490 | object | 4 |
| ./targets/490/name | string | random |
| ./targets/490/start | string | 1247080 |
| ./targets/490/end | string | 1247216 |
| ./targets/490/note | string | unmeasured: the object is missing () |
| ./targets/491 | object | 4 |
| ./targets/491/name | string | longjmp |
| ./targets/491/start | string | 1247232 |
| ./targets/491/end | string | 1247344 |
| ./targets/491/note | string | unmeasured: the object is missing () |
| ./targets/492 | object | 4 |
| ./targets/492/name | string | memchr |
| ./targets/492/start | string | 1247408 |
| ./targets/492/end | string | 1247453 |
| ./targets/492/note | string | unmeasured: the object is missing () |
| ./targets/493 | object | 4 |
| ./targets/493/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/493/start | string | 1247904 |
| ./targets/493/end | string | 1247942 |
| ./targets/493/note | string | unmeasured: the object is missing () |
| ./targets/494 | object | 4 |
| ./targets/494/name | string | _detect_80387 |
| ./targets/494/start | string | 1247952 |
| ./targets/494/end | string | 1248026 |
| ./targets/494/note | string | unmeasured: the object is missing () |
| ./targets/495 | object | 4 |
| ./targets/495/name | string | _control87 |
| ./targets/495/start | string | 1248032 |
| ./targets/495/end | string | 1248069 |
| ./targets/495/note | string | unmeasured: the object is missing () |
| ./targets/496 | object | 4 |
| ./targets/496/name | string | _dxe_load |
| ./targets/496/start | string | 1248080 |
| ./targets/496/end | string | 1248272 |
| ./targets/496/note | string | unmeasured: the object is missing () |
| ./targets/497 | object | 4 |
| ./targets/497/name | string | __dpmi_get_version |
| ./targets/497/start | string | 1248288 |
| ./targets/497/end | string | 1248342 |
| ./targets/497/note | string | unmeasured: the object is missing () |
| ./targets/498 | object | 4 |
| ./targets/498/name | string | __movedata |
| ./targets/498/start | string | 1248352 |
| ./targets/498/end | string | 1248392 |
| ./targets/498/note | string | unmeasured: the object is missing () |
| ./targets/499 | object | 4 |
| ./targets/499/name | string | __putenv |
| ./targets/499/start | string | 1248400 |
| ./targets/499/end | string | 1249011 |
| ./targets/499/note | string | unmeasured: the object is missing () |
| ./targets/500 | object | 4 |
| ./targets/500/name | string | c1xmalloc |
| ./targets/500/start | string | 1249056 |
| ./targets/500/end | string | 1249097 |
| ./targets/500/note | string | unmeasured: the object is missing () |
| ./targets/501 | object | 4 |
| ./targets/501/name | string | far_strlen |
| ./targets/501/start | string | 1249100 |
| ./targets/501/end | string | 1249129 |
| ./targets/501/note | string | unmeasured: the object is missing () |
| ./targets/502 | object | 4 |
| ./targets/502/name | string | atohex |
| ./targets/502/start | string | 1249132 |
| ./targets/502/end | string | 1249180 |
| ./targets/502/note | string | unmeasured: the object is missing () |
| ./targets/503 | object | 4 |
| ./targets/503/name | string | new_arg |
| ./targets/503/start | string | 1249184 |
| ./targets/503/end | string | 1249213 |
| ./targets/503/note | string | unmeasured: the object is missing () |
| ./targets/504 | object | 4 |
| ./targets/504/name | string | delete_arg |
| ./targets/504/start | string | 1249216 |
| ./targets/504/end | string | 1249316 |
| ./targets/504/note | string | unmeasured: the object is missing () |
| ./targets/505 | object | 4 |
| ./targets/505/name | string | new_arglist |
| ./targets/505/start | string | 1249320 |
| ./targets/505/end | string | 1249372 |
| ./targets/505/note | string | unmeasured: the object is missing () |
| ./targets/506 | object | 4 |
| ./targets/506/name | string | delete_arglist |
| ./targets/506/start | string | 1249376 |
| ./targets/506/end | string | 1249431 |
| ./targets/506/note | string | unmeasured: the object is missing () |
| ./targets/507 | object | 4 |
| ./targets/507/name | string | parse_arg |
| ./targets/507/start | string | 1249444 |
| ./targets/507/end | string | 1249650 |
| ./targets/507/note | string | unmeasured: the object is missing () |
| ./targets/508 | object | 4 |
| ./targets/508/name | string | parse_bytes |
| ./targets/508/start | string | 1249652 |
| ./targets/508/end | string | 1249840 |
| ./targets/508/note | string | unmeasured: the object is missing () |
| ./targets/509 | object | 4 |
| ./targets/509/name | string | count_args |
| ./targets/509/start | string | 1249844 |
| ./targets/509/end | string | 1249931 |
| ./targets/509/note | string | unmeasured: the object is missing () |
| ./targets/510 | object | 4 |
| ./targets/510/name | string | fill_args |
| ./targets/510/start | string | 1249932 |
| ./targets/510/end | string | 1250095 |
| ./targets/510/note | string | unmeasured: the object is missing () |
| ./targets/511 | object | 4 |
| ./targets/511/name | string | expand_response_files |
| ./targets/511/start | string | 1250096 |
| ./targets/511/end | string | 1250278 |
| ./targets/511/note | string | unmeasured: the object is missing () |
| ./targets/512 | object | 4 |
| ./targets/512/name | string | expand_wildcards |
| ./targets/512/start | string | 1250280 |
| ./targets/512/end | string | 1250358 |
| ./targets/512/note | string | unmeasured: the object is missing () |
| ./targets/513 | object | 4 |
| ./targets/513/name | string | __crt0_setup_arguments |
| ./targets/513/start | string | 1250360 |
| ./targets/513/end | string | 1251592 |
| ./targets/513/note | string | unmeasured: the object is missing () |
| ./targets/514 | object | 4 |
| ./targets/514/name | string | __main |
| ./targets/514/start | string | 1253024 |
| ./targets/514/end | string | 1253088 |
| ./targets/514/note | string | unmeasured: the object is missing () |
| ./targets/515 | object | 4 |
| ./targets/515/name | string | cd_sendrequest_body |
| ./targets/515/start | string | 1253104 |
| ./targets/515/end | string | 1253135 |
| ./targets/515/note | string | unmeasured: the object is missing () |
| ./targets/516 | object | 4 |
| ./targets/516/name | string | cd_getdriveletters_body |
| ./targets/516/start | string | 1253136 |
| ./targets/516/end | string | 1253167 |
| ./targets/516/note | string | unmeasured: the object is missing () |
| ./targets/517 | object | 4 |
| ./targets/517/name | string | __file_handle_set |
| ./targets/517/start | string | 1253360 |
| ./targets/517/end | string | 1253544 |
| ./targets/517/note | string | unmeasured: the object is missing () |
| ./targets/518 | object | 4 |
| ./targets/518/name | string | _filbuf |
| ./targets/518/start | string | 1253556 |
| ./targets/518/end | string | 1253932 |
| ./targets/518/note | string | unmeasured: the object is missing () |
| ./targets/519 | object | 4 |
| ./targets/519/name | string | __lseek |
| ./targets/519/start | string | 1253952 |
| ./targets/519/end | string | 1254049 |
| ./targets/519/note | string | unmeasured: the object is missing () |
| ./targets/520 | object | 4 |
| ./targets/520/name | string | _flsbuf |
| ./targets/520/start | string | 1254064 |
| ./targets/520/end | string | 1254366 |
| ./targets/520/note | string | unmeasured: the object is missing () |
| ./targets/521 | object | 4 |
| ./targets/521/name | string | __dj_movedata |
| ./targets/521/start | string | 1254368 |
| ./targets/521/end | string | 1254407 |
| ./targets/521/note | string | unmeasured: the object is missing () |
| ./targets/522 | object | 4 |
| ./targets/522/name | string | vsprintf_body |
| ./targets/522/start | string | 1254696 |
| ./targets/522/end | string | 1257942 |
| ./targets/522/note | string | unmeasured: the object is missing () |
| ./targets/523 | object | 4 |
| ./targets/523/name | string | roundl |
| ./targets/523/start | string | 1259888 |
| ./targets/523/end | string | 1260197 |
| ./targets/523/note | string | unmeasured: the object is missing () |
| ./targets/524 | object | 4 |
| ./targets/524/name | string | exponentl |
| ./targets/524/start | string | 1260200 |
| ./targets/524/end | string | 1260404 |
| ./targets/524/note | string | unmeasured: the object is missing () |
| ./targets/525 | object | 4 |
| ./targets/525/name | string | isspeciall |
| ./targets/525/start | string | 1260416 |
| ./targets/525/end | string | 1260501 |
| ./targets/525/note | string | unmeasured: the object is missing () |
| ./targets/526 | object | 4 |
| ./targets/526/name | string | ScreenSetCursor |
| ./targets/526/start | string | 1260512 |
| ./targets/526/end | string | 1260550 |
| ./targets/526/note | string | unmeasured: the object is missing () |
| ./targets/527 | object | 4 |
| ./targets/527/name | string | ScreenGetCursor |
| ./targets/527/start | string | 1260560 |
| ./targets/527/end | string | 1260611 |
| ./targets/527/note | string | unmeasured: the object is missing () |
| ./targets/528 | object | 4 |
| ./targets/528/name | string | ScreenPutChar |
| ./targets/528/start | string | 1260624 |
| ./targets/528/end | string | 1260725 |
| ./targets/528/note | string | unmeasured: the object is missing () |
| ./targets/529 | object | 4 |
| ./targets/529/name | string | kbhit |
| ./targets/529/start | string | 1260736 |
| ./targets/529/end | string | 1260815 |
| ./targets/529/note | string | unmeasured: the object is missing () |
| ./targets/530 | object | 4 |
| ./targets/530/name | string | _doscan |
| ./targets/530/start | string | 1260816 |
| ./targets/530/end | string | 1260844 |
| ./targets/530/note | string | unmeasured: the object is missing () |
| ./targets/531 | object | 4 |
| ./targets/531/name | string | _doscan_body |
| ./targets/531/start | string | 1260848 |
| ./targets/531/end | string | 1261593 |
| ./targets/531/note | string | unmeasured: the object is missing () |
| ./targets/532 | object | 4 |
| ./targets/532/name | string | _instr |
| ./targets/532/start | string | 1262664 |
| ./targets/532/end | string | 1262925 |
| ./targets/532/note | string | unmeasured: the object is missing () |
| ./targets/533 | object | 4 |
| ./targets/533/name | string | _getccl |
| ./targets/533/start | string | 1262928 |
| ./targets/533/end | string | 1263132 |
| ./targets/533/note | string | unmeasured: the object is missing () |
| ./targets/534 | object | 4 |
| ./targets/534/name | string | ScreenCols |
| ./targets/534/start | string | 1263136 |
| ./targets/534/end | string | 1263163 |
| ./targets/534/note | string | unmeasured: the object is missing () |
| ./targets/535 | object | 4 |
| ./targets/535/name | string | ScreenMode |
| ./targets/535/start | string | 1263168 |
| ./targets/535/end | string | 1263194 |
| ./targets/535/note | string | unmeasured: the object is missing () |
| ./targets/536 | object | 4 |
| ./targets/536/name | string | __alloc_file |
| ./targets/536/start | string | 1263204 |
| ./targets/536/end | string | 1263364 |
| ./targets/536/note | string | unmeasured: the object is missing () |
| ./targets/537 | object | 4 |
| ./targets/537/name | string | __open |
| ./targets/537/start | string | 1263376 |
| ./targets/537/end | string | 1263589 |
| ./targets/537/note | string | unmeasured: the object is missing () |
| ./targets/538 | object | 4 |
| ./targets/538/name | string | __stricmp |
| ./targets/538/start | string | 1263600 |
| ./targets/538/end | string | 1263678 |
| ./targets/538/note | string | unmeasured: the object is missing () |
| ./targets/539 | object | 4 |
| ./targets/539/name | string | putw_body |
| ./targets/539/start | string | 1263680 |
| ./targets/539/end | string | 1263806 |
| ./targets/539/note | string | unmeasured: the object is missing () |
| ./targets/540 | object | 4 |
| ./targets/540/name | string | __setmode |
| ./targets/540/start | string | 1263872 |
| ./targets/540/end | string | 1264099 |
| ./targets/540/note | string | unmeasured: the object is missing () |
| ./targets/541 | object | 4 |
| ./targets/541/name | string | __findfirst |
| ./targets/541/start | string | 1264120 |
| ./targets/541/end | string | 1264621 |
| ./targets/541/note | string | unmeasured: the object is missing () |
| ./targets/542 | object | 4 |
| ./targets/542/name | string | __findnext |
| ./targets/542/start | string | 1264624 |
| ./targets/542/end | string | 1265061 |
| ./targets/542/note | string | unmeasured: the object is missing () |
| ./targets/543 | object | 4 |
| ./targets/543/name | string | __chdir |
| ./targets/543/start | string | 1265072 |
| ./targets/543/end | string | 1265280 |
| ./targets/543/note | string | unmeasured: the object is missing () |
| ./targets/544 | object | 4 |
| ./targets/544/name | string | __getcwd |
| ./targets/544/start | string | 1265296 |
| ./targets/544/end | string | 1265822 |
| ./targets/544/note | string | unmeasured: the object is missing () |
| ./targets/545 | object | 4 |
| ./targets/545/name | string | talloc |
| ./targets/545/start | string | 1265824 |
| ./targets/545/end | string | 1265844 |
| ./targets/545/note | string | unmeasured: the object is missing () |
| ./targets/546 | object | 4 |
| ./targets/546/name | string | check_talloc |
| ./targets/546/start | string | 1265848 |
| ./targets/546/end | string | 1265887 |
| ./targets/546/note | string | unmeasured: the object is missing () |
| ./targets/547 | object | 4 |
| ./targets/547/name | string | direct_exec_tail |
| ./targets/547/start | string | 1265888 |
| ./targets/547/end | string | 1267458 |
| ./targets/547/note | string | unmeasured: the object is missing () |
| ./targets/548 | object | 4 |
| ./targets/548/name | string | _dos_exec |
| ./targets/548/start | string | 1267460 |
| ./targets/548/end | string | 1267518 |
| ./targets/548/note | string | unmeasured: the object is missing () |
| ./targets/549 | object | 4 |
| ./targets/549/name | string | list_member |
| ./targets/549/start | string | 1267592 |
| ./targets/549/end | string | 1267684 |
| ./targets/549/note | string | unmeasured: the object is missing () |
| ./targets/550 | object | 4 |
| ./targets/550/name | string | direct_exec |
| ./targets/550/start | string | 1267732 |
| ./targets/550/end | string | 1268171 |
| ./targets/550/note | string | unmeasured: the object is missing () |
| ./targets/551 | object | 4 |
| ./targets/551/name | string | go32_exec |
| ./targets/551/start | string | 1268228 |
| ./targets/551/end | string | 1269977 |
| ./targets/551/note | string | unmeasured: the object is missing () |
| ./targets/552 | object | 4 |
| ./targets/552/name | string | __dosexec_command_exec |
| ./targets/552/start | string | 1270020 |
| ./targets/552/end | string | 1270753 |
| ./targets/552/note | string | unmeasured: the object is missing () |
| ./targets/553 | object | 4 |
| ./targets/553/name | string | script_exec |
| ./targets/553/start | string | 1270772 |
| ./targets/553/end | string | 1271468 |
| ./targets/553/note | string | unmeasured: the object is missing () |
| ./targets/554 | object | 4 |
| ./targets/554/name | string | __dosexec_find_on_path |
| ./targets/554/start | string | 1271516 |
| ./targets/554/end | string | 1272124 |
| ./targets/554/note | string | unmeasured: the object is missing () |
| ./targets/555 | object | 4 |
| ./targets/555/name | string | __spawnve |
| ./targets/555/start | string | 1272128 |
| ./targets/555/end | string | 1272580 |
| ./targets/555/note | string | unmeasured: the object is missing () |
| ./targets/556 | object | 4 |
| ./targets/556/name | string | __gettimeofday |
| ./targets/556/start | string | 1272592 |
| ./targets/556/end | string | 1272807 |
| ./targets/556/note | string | unmeasured: the object is missing () |
| ./targets/557 | object | 4 |
| ./targets/557/name | string | __write |
| ./targets/557/start | string | 1272816 |
| ./targets/557/end | string | 1273148 |
| ./targets/557/note | string | unmeasured: the object is missing () |
| ./targets/558 | object | 4 |
| ./targets/558/name | string | __dpmi_get_segment_limit |
| ./targets/558/start | string | 1273152 |
| ./targets/558/end | string | 1273169 |
| ./targets/558/note | string | unmeasured: the object is missing () |
| ./targets/559 | object | 4 |
| ./targets/559/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/559/start | string | 1273184 |
| ./targets/559/end | string | 1273227 |
| ./targets/559/note | string | unmeasured: the object is missing () |
| ./targets/560 | object | 4 |
| ./targets/560/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/560/start | string | 1273232 |
| ./targets/560/end | string | 1273275 |
| ./targets/560/note | string | unmeasured: the object is missing () |
| ./targets/561 | object | 4 |
| ./targets/561/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/561/start | string | 1273280 |
| ./targets/561/end | string | 1273324 |
| ./targets/561/note | string | unmeasured: the object is missing () |
| ./targets/562 | object | 4 |
| ./targets/562/name | string | __dpmi_free_real_mode_callback |
| ./targets/562/start | string | 1273328 |
| ./targets/562/end | string | 1273367 |
| ./targets/562/note | string | unmeasured: the object is missing () |
| ./targets/563 | object | 4 |
| ./targets/563/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/563/start | string | 1273376 |
| ./targets/563/end | string | 1273420 |
| ./targets/563/note | string | unmeasured: the object is missing () |
| ./targets/564 | object | 4 |
| ./targets/564/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/564/start | string | 1273424 |
| ./targets/564/end | string | 1273488 |
| ./targets/564/note | string | unmeasured: the object is missing () |
| ./targets/565 | object | 4 |
| ./targets/565/name | string | __dup |
| ./targets/565/start | string | 1273504 |
| ./targets/565/end | string | 1273592 |
| ./targets/565/note | string | unmeasured: the object is missing () |
| ./targets/566 | object | 4 |
| ./targets/566/name | string | __access |
| ./targets/566/start | string | 1273600 |
| ./targets/566/end | string | 1273807 |
| ./targets/566/note | string | unmeasured: the object is missing () |
| ./targets/567 | object | 4 |
| ./targets/567/name | string | __read |
| ./targets/567/start | string | 1273808 |
| ./targets/567/end | string | 1273973 |
| ./targets/567/note | string | unmeasured: the object is missing () |
| ./targets/568 | object | 4 |
| ./targets/568/name | string | _file_time_stamp |
| ./targets/568/start | string | 1273984 |
| ./targets/568/end | string | 1274091 |
| ./targets/568/note | string | unmeasured: the object is missing () |
| ./targets/569 | object | 4 |
| ./targets/569/name | string | _invent_inode |
| ./targets/569/start | string | 1274184 |
| ./targets/569/end | string | 1274572 |
| ./targets/569/note | string | unmeasured: the object is missing () |
| ./targets/570 | object | 4 |
| ./targets/570/name | string | _truename |
| ./targets/570/start | string | 1274608 |
| ./targets/570/end | string | 1275112 |
| ./targets/570/note | string | unmeasured: the object is missing () |
| ./targets/571 | object | 4 |
| ./targets/571/name | string | strncat |
| ./targets/571/start | string | 1275120 |
| ./targets/571/end | string | 1275180 |
| ./targets/571/note | string | unmeasured: the object is missing () |
| ./targets/572 | object | 4 |
| ./targets/572/name | string | _get_magic |
| ./targets/572/start | string | 1275344 |
| ./targets/572/end | string | 1275800 |
| ./targets/572/note | string | unmeasured: the object is missing () |
| ./targets/573 | object | 4 |
| ./targets/573/name | string | _is_executable |
| ./targets/573/start | string | 1275804 |
| ./targets/573/end | string | 1276113 |
| ./targets/573/note | string | unmeasured: the object is missing () |
| ./targets/574 | object | 4 |
| ./targets/574/name | string | msdos_toupper_fname |
| ./targets/574/start | string | 1276128 |
| ./targets/574/end | string | 1276159 |
| ./targets/574/note | string | unmeasured: the object is missing () |
| ./targets/575 | object | 4 |
| ./targets/575/name | string | _lfn_gen_short_fname |
| ./targets/575/start | string | 1276160 |
| ./targets/575/end | string | 1276463 |
| ./targets/575/note | string | unmeasured: the object is missing () |
| ./targets/576 | object | 4 |
| ./targets/576/name | string | __get_current_directory |
| ./targets/576/start | string | 1276464 |
| ./targets/576/end | string | 1276653 |
| ./targets/576/note | string | unmeasured: the object is missing () |
| ./targets/577 | object | 4 |
| ./targets/577/name | string | _fixpath |
| ./targets/577/start | string | 1276656 |
| ./targets/577/end | string | 1277375 |
| ./targets/577/note | string | unmeasured: the object is missing () |
| ./targets/578 | object | 4 |
| ./targets/578/name | string | __FSEXT_set_function |
| ./targets/578/start | string | 1277524 |
| ./targets/578/end | string | 1277673 |
| ./targets/578/note | string | unmeasured: the object is missing () |
| ./targets/579 | object | 4 |
| ./targets/579/name | string | __FSEXT_get_function |
| ./targets/579/start | string | 1277676 |
| ./targets/579/end | string | 1277745 |
| ./targets/579/note | string | unmeasured: the object is missing () |
| ./targets/580 | object | 4 |
| ./targets/580/name | string | __doserr_to_errno |
| ./targets/580/start | string | 1277760 |
| ./targets/580/end | string | 1277790 |
| ./targets/580/note | string | unmeasured: the object is missing () |
| ./targets/581 | object | 4 |
| ./targets/581/name | string | __isatty |
| ./targets/581/start | string | 1277792 |
| ./targets/581/end | string | 1277846 |
| ./targets/581/note | string | unmeasured: the object is missing () |
| ./targets/582 | object | 4 |
| ./targets/582/name | string | _dos_setfileattr_body |
| ./targets/582/start | string | 1277856 |
| ./targets/582/end | string | 1277870 |
| ./targets/582/note | string | unmeasured: the object is missing () |
| ./targets/583 | object | 4 |
| ./targets/583/name | string | _put_path2 |
| ./targets/583/start | string | 1277900 |
| ./targets/583/end | string | 1278094 |
| ./targets/583/note | string | unmeasured: the object is missing () |
| ./targets/584 | object | 4 |
| ./targets/584/name | string | __fsync |
| ./targets/584/start | string | 1278096 |
| ./targets/584/end | string | 1278192 |
| ./targets/584/note | string | unmeasured: the object is missing () |
| ./targets/585 | object | 4 |
| ./targets/585/name | string | __dup2 |
| ./targets/585/start | string | 1278208 |
| ./targets/585/end | string | 1278330 |
| ./targets/585/note | string | unmeasured: the object is missing () |
| ./targets/586 | object | 4 |
| ./targets/586/name | string | _chmod |
| ./targets/586/start | string | 1278336 |
| ./targets/586/end | string | 1278473 |
| ./targets/586/note | string | unmeasured: the object is missing () |
| ./targets/587 | object | 4 |
| ./targets/587/name | string | __mkdir |
| ./targets/587/start | string | 1278480 |
| ./targets/587/end | string | 1278628 |
| ./targets/587/note | string | unmeasured: the object is missing () |
| ./targets/588 | object | 4 |
| ./targets/588/name | string | _rename |
| ./targets/588/start | string | 1278660 |
| ./targets/588/end | string | 1279352 |
| ./targets/588/note | string | unmeasured: the object is missing () |
| ./targets/589 | object | 4 |
| ./targets/589/name | string | __getdisk |
| ./targets/589/start | string | 1279360 |
| ./targets/589/end | string | 1279386 |
| ./targets/589/note | string | unmeasured: the object is missing () |
| ./targets/590 | object | 4 |
| ./targets/590/name | string | __file_tree_walk |
| ./targets/590/start | string | 1279400 |
| ./targets/590/end | string | 1279837 |
| ./targets/590/note | string | unmeasured: the object is missing () |
| ./targets/591 | object | 4 |
| ./targets/591/name | string | _open |
| ./targets/591/start | string | 1279840 |
| ./targets/591/end | string | 1280056 |
| ./targets/591/note | string | unmeasured: the object is missing () |
| ./targets/592 | object | 4 |
| ./targets/592/name | string | _read |
| ./targets/592/start | string | 1280064 |
| ./targets/592/end | string | 1280285 |
| ./targets/592/note | string | unmeasured: the object is missing () |
| ./targets/593 | object | 4 |
| ./targets/593/name | string | _close |
| ./targets/593/start | string | 1280288 |
| ./targets/593/end | string | 1280384 |
| ./targets/593/note | string | unmeasured: the object is missing () |
| ./targets/594 | object | 4 |
| ./targets/594/name | string | __crt0_glob_function |
| ./targets/594/start | string | 1280400 |
| ./targets/594/end | string | 1280435 |
| ./targets/594/note | string | unmeasured: the object is missing () |
| ./targets/595 | object | 4 |
| ./targets/595/name | string | __modfl |
| ./targets/595/start | string | 1280480 |
| ./targets/595/end | string | 1280523 |
| ./targets/595/note | string | unmeasured: the object is missing () |
| ./targets/596 | object | 4 |
| ./targets/596/name | string | __file_exists |
| ./targets/596/start | string | 1280656 |
| ./targets/596/end | string | 1280702 |
| ./targets/596/note | string | unmeasured: the object is missing () |
| ./targets/597 | object | 4 |
| ./targets/597/name | string | _creat |
| ./targets/597/start | string | 1280704 |
| ./targets/597/end | string | 1280918 |
| ./targets/597/note | string | unmeasured: the object is missing () |
| ./targets/598 | object | 4 |
| ./targets/598/name | string | _fwalk |
| ./targets/598/start | string | 1280928 |
| ./targets/598/end | string | 1280991 |
| ./targets/598/note | string | unmeasured: the object is missing () |
| ./targets/599 | object | 4 |
| ./targets/599/name | string | _preserve_fncase |
| ./targets/599/start | string | 1281000 |
| ./targets/599/end | string | 1281052 |
| ./targets/599/note | string | unmeasured: the object is missing () |
| ./targets/600 | object | 4 |
| ./targets/600/name | string | __sync |
| ./targets/600/start | string | 1281056 |
| ./targets/600/end | string | 1281088 |
| ./targets/600/note | string | unmeasured: the object is missing () |
| ./targets/601 | object | 4 |
| ./targets/601/name | string | sscanf |
| ./targets/601/start | string | 1281104 |
| ./targets/601/end | string | 1281170 |
| ./targets/601/note | string | unmeasured: the object is missing () |
| ./targets/602 | object | 4 |
| ./targets/602/name | string | __crlf2nl |
| ./targets/602/start | string | 1281264 |
| ./targets/602/end | string | 1281310 |
| ./targets/602/note | string | unmeasured: the object is missing () |
| ./targets/603 | object | 4 |
| ./targets/603/name | string | __FSEXT_call_open_handlers |
| ./targets/603/start | string | 1281364 |
| ./targets/603/end | string | 1281427 |
| ./targets/603/note | string | unmeasured: the object is missing () |
| ./targets/604 | object | 4 |
| ./targets/604/name | string | msdos_tolower_fname |
| ./targets/604/start | string | 1281440 |
| ./targets/604/end | string | 1281460 |
| ./targets/604/note | string | unmeasured: the object is missing () |
| ./targets/605 | object | 4 |
| ./targets/605/name | string | add |
| ./targets/605/start | string | 1281464 |
| ./targets/605/end | string | 1281602 |
| ./targets/605/note | string | unmeasured: the object is missing () |
| ./targets/606 | object | 4 |
| ./targets/606/name | string | glob_dirs |
| ./targets/606/start | string | 1281608 |
| ./targets/606/end | string | 1282113 |
| ./targets/606/note | string | unmeasured: the object is missing () |
| ./targets/607 | object | 4 |
| ./targets/607/name | string | glob2 |
| ./targets/607/start | string | 1282120 |
| ./targets/607/end | string | 1283615 |
| ./targets/607/note | string | unmeasured: the object is missing () |
| ./targets/608 | object | 4 |
| ./targets/608/name | string | __glob |
| ./targets/608/start | string | 1283636 |
| ./targets/608/end | string | 1284083 |
| ./targets/608/note | string | unmeasured: the object is missing () |
| ./targets/609 | object | 4 |
| ./targets/609/name | string | _strtold |
| ./targets/609/start | string | 1284120 |
| ./targets/609/end | string | 1284527 |
| ./targets/609/note | string | unmeasured: the object is missing () |
| ./targets/610 | object | 4 |
| ./targets/610/name | string | find_slash |
| ./targets/610/start | string | 1284560 |
| ./targets/610/end | string | 1284597 |
| ./targets/610/note | string | unmeasured: the object is missing () |
| ./targets/611 | object | 4 |
| ./targets/611/name | string | rangematch |
| ./targets/611/start | string | 1284600 |
| ./targets/611/end | string | 1284812 |
| ./targets/611/note | string | unmeasured: the object is missing () |
| ./targets/612 | object | 4 |
| ./targets/612/name | string | __fnmatch |
| ./targets/612/start | string | 1284820 |
| ./targets/612/end | string | 1285309 |
| ./targets/612/note | string | unmeasured: the object is missing () |
