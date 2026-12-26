# targets 207 legacy

> Lossless archived structured snapshot. Paths use JSON-Pointer escaping; type tags preserve arrays, objects and scalar distinctions.

| Path | Type | Value |
|---|---|---|
| . | object | 9 |
| ./version | string | 2.07 |
| ./generated_from | string | work/sweep_207_anchored.json |
| ./engine_functions | integer | 322 |
| ./matched | integer | 283 |
| ./mismatched | integer | 39 |
| ./insn_total | integer | 24126 |
| ./insn_matched | integer | 16402 |
| ./counts | object | 3 |
| ./counts/match | integer | 283 |
| ./counts/mismatch | integer | 39 |
| ./counts/not_in_objects | integer | 338 |
| ./targets | array | 39 |
| ./targets/0 | object | 7 |
| ./targets/0/name | string | printchar |
| ./targets/0/start | string | 8080 |
| ./targets/0/end | string | 8626 |
| ./targets/0/target_insns | integer | 180 |
| ./targets/0/object_insns | integer | 134 |
| ./targets/0/first_diff | object | 2 |
| ./targets/0/first_diff/target | object | 3 |
| ./targets/0/first_diff/target/addr | integer | 8083 |
| ./targets/0/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/0/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/0/first_diff/object | object | 3 |
| ./targets/0/first_diff/object/addr | integer | 2547 |
| ./targets/0/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/0/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/0/note | string |  |
| ./targets/1 | object | 7 |
| ./targets/1/name | string | wgettextwidth |
| ./targets/1/start | string | 8628 |
| ./targets/1/end | string | 8761 |
| ./targets/1/target_insns | integer | 41 |
| ./targets/1/object_insns | integer | 40 |
| ./targets/1/first_diff | object | 2 |
| ./targets/1/first_diff/target | object | 3 |
| ./targets/1/first_diff/target/addr | integer | 8747 |
| ./targets/1/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb54ac |
| ./targets/1/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/1/first_diff/object | object | 3 |
| ./targets/1/first_diff/object/addr | integer | 3063 |
| ./targets/1/first_diff/object/text | string | mov    eax,edx |
| ./targets/1/first_diff/object/norm | string | mov eax,edx |
| ./targets/1/note | string |  |
| ./targets/2 | object | 7 |
| ./targets/2/name | string | wgettextheight |
| ./targets/2/start | string | 8764 |
| ./targets/2/end | string | 8913 |
| ./targets/2/target_insns | integer | 47 |
| ./targets/2/object_insns | integer | 46 |
| ./targets/2/first_diff | object | 2 |
| ./targets/2/first_diff/target | object | 3 |
| ./targets/2/first_diff/target/addr | integer | 8899 |
| ./targets/2/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb54ac |
| ./targets/2/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/2/first_diff/object | object | 3 |
| ./targets/2/first_diff/object/addr | integer | 3207 |
| ./targets/2/first_diff/object/text | string | mov    eax,edx |
| ./targets/2/first_diff/object/norm | string | mov eax,edx |
| ./targets/2/note | string |  |
| ./targets/3 | object | 7 |
| ./targets/3/name | string | wremap |
| ./targets/3/start | string | 9180 |
| ./targets/3/end | string | 9731 |
| ./targets/3/target_insns | integer | 117 |
| ./targets/3/object_insns | integer | 117 |
| ./targets/3/first_diff | object | 2 |
| ./targets/3/first_diff/target | object | 3 |
| ./targets/3/first_diff/target/addr | integer | 9190 |
| ./targets/3/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],0x0 |
| ./targets/3/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],0x0 |
| ./targets/3/first_diff/object | object | 3 |
| ./targets/3/first_diff/object/addr | integer | 3490 |
| ./targets/3/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],0x1 |
| ./targets/3/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],0x1 |
| ./targets/3/note | string |  |
| ./targets/4 | object | 7 |
| ./targets/4/name | string | loadcompressed_allegro |
| ./targets/4/start | string | 13140 |
| ./targets/4/end | string | 13345 |
| ./targets/4/target_insns | integer | 71 |
| ./targets/4/object_insns | integer | 78 |
| ./targets/4/first_diff | object | 2 |
| ./targets/4/first_diff/target | object | 3 |
| ./targets/4/first_diff/target/addr | integer | 13146 |
| ./targets/4/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/4/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/4/first_diff/object | object | 3 |
| ./targets/4/first_diff/object/addr | integer | 7450 |
| ./targets/4/first_diff/object/text | string | push   0x0 |
| ./targets/4/first_diff/object/norm | string | push 0x0 |
| ./targets/4/note | string |  |
| ./targets/5 | object | 7 |
| ./targets/5/name | string | load_main_block |
| ./targets/5/start | string | 17916 |
| ./targets/5/end | string | 24066 |
| ./targets/5/target_insns | integer | 1332 |
| ./targets/5/object_insns | integer | 1323 |
| ./targets/5/first_diff | object | 2 |
| ./targets/5/first_diff/target | object | 3 |
| ./targets/5/first_diff/target/addr | integer | 23254 |
| ./targets/5/first_diff/target/text | string | push   0x0 |
| ./targets/5/first_diff/target/norm | string | push 0x0 |
| ./targets/5/first_diff/object | object | 3 |
| ./targets/5/first_diff/object/addr | integer | 17578 |
| ./targets/5/first_diff/object/text | string | jmp    4516 <_load_main_block__FP10roomstructPcP4FILEG16room_file_header+0x1546> |
| ./targets/5/first_diff/object/norm | string | jmp T |
| ./targets/5/note | string |  |
| ./targets/6 | object | 7 |
| ./targets/6/name | string | load_room |
| ./targets/6/start | string | 24348 |
| ./targets/6/end | string | 26283 |
| ./targets/6/target_insns | integer | 552 |
| ./targets/6/object_insns | integer | 543 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 26197 |
| ./targets/6/first_diff/target/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/6/first_diff/target/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 20481 |
| ./targets/6/first_diff/object/text | string | push   0x0 |
| ./targets/6/first_diff/object/norm | string | push 0x0 |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | post_script_cleanup |
| ./targets/7/start | string | 30388 |
| ./targets/7/end | string | 30615 |
| ./targets/7/target_insns | integer | 56 |
| ./targets/7/object_insns | integer | 44 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 30416 |
| ./targets/7/first_diff/target/text | string | dec    DWORD PTR ds:0xc9a84 |
| ./targets/7/first_diff/target/norm | string | dec DWORD PTR ds:G |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 23240 |
| ./targets/7/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a61c,0x0 |
| ./targets/7/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | enable_cursor_mode |
| ./targets/8/start | string | 40392 |
| ./targets/8/end | string | 40734 |
| ./targets/8/target_insns | integer | 100 |
| ./targets/8/object_insns | integer | 116 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 40398 |
| ./targets/8/first_diff/target/text | string | push   esi |
| ./targets/8/first_diff/target/norm | string | push esi |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 33414 |
| ./targets/8/first_diff/object/text | string | push   edi |
| ./targets/8/first_diff/object/norm | string | push edi |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | disable_cursor_mode |
| ./targets/9/start | string | 40736 |
| ./targets/9/end | string | 41100 |
| ./targets/9/target_insns | integer | 107 |
| ./targets/9/object_insns | integer | 123 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 40742 |
| ./targets/9/first_diff/target/text | string | push   esi |
| ./targets/9/first_diff/target/norm | string | push esi |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 33838 |
| ./targets/9/first_diff/object/text | string | push   edi |
| ./targets/9/first_diff/object/norm | string | push edi |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | fix_player_sprite |
| ./targets/10/start | string | 44144 |
| ./targets/10/end | string | 44492 |
| ./targets/10/target_insns | integer | 97 |
| ./targets/10/object_insns | integer | 97 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 44158 |
| ./targets/10/first_diff/target/text | string | mov    DWORD PTR [ebp-0x8],0x0 |
| ./targets/10/first_diff/target/norm | string | mov DWORD PTR [ebp-0x8],0x0 |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 36550 |
| ./targets/10/first_diff/object/text | string | mov    DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/10/first_diff/object/norm | string | mov DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | draw_screen_background |
| ./targets/11/start | string | 49276 |
| ./targets/11/end | string | 53315 |
| ./targets/11/target_insns | integer | 1090 |
| ./targets/11/object_insns | integer | 1015 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 49300 |
| ./targets/11/first_diff/target/text | string | mov    DWORD PTR ds:0xc9a24,0x1e |
| ./targets/11/first_diff/target/norm | string | mov DWORD PTR ds:G,0x1e |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 43664 |
| ./targets/11/first_diff/object/text | string | cmp    WORD PTR ds:0x1e87c,0x140 |
| ./targets/11/first_diff/object/norm | string | cmp WORD PTR ds:G,0x140 |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | quit |
| ./targets/12/start | string | 54896 |
| ./targets/12/end | string | 55177 |
| ./targets/12/target_insns | integer | 76 |
| ./targets/12/object_insns | integer | 57 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 54899 |
| ./targets/12/first_diff/target/text | string | sub    esp,0x128 |
| ./targets/12/first_diff/target/norm | string | sub esp,0x128 |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 49119 |
| ./targets/12/first_diff/object/text | string | push   0x0 |
| ./targets/12/first_diff/object/norm | string | push 0x0 |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | DisplaySpeech |
| ./targets/13/start | string | 61164 |
| ./targets/13/end | string | 62942 |
| ./targets/13/target_insns | integer | 494 |
| ./targets/13/object_insns | integer | 427 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 61173 |
| ./targets/13/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/13/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 55181 |
| ./targets/13/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x0 |
| ./targets/13/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x0 |
| ./targets/13/note | string | the real 494-insn DisplaySpeech body; built DisplaySpeech has 427 insns |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | __sc_displayspeech |
| ./targets/14/start | string | 63140 |
| ./targets/14/end | string | 63196 |
| ./targets/14/target_insns | integer | 20 |
| ./targets/14/object_insns | integer | 427 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 63143 |
| ./targets/14/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/14/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 55175 |
| ./targets/14/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/14/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/14/note | string | __sc_displayspeech wrapper (0xf6a4): 20 insns, push ebp/mov ebp,esp, arg guard (cmp [ebp+0x8],0 / jl), then call 0xeeec = 61164 (the real 494-insn DisplaySpeech body) + add esp,4, leave, ret; normalized stream differs from the 61164 body (20 vs 494 insns, not a duplicate); anchored table line 118 already has __sc_displayspeech;63140;63196; 2.07 anchored sweep matched the built ___sc_displayspeech__FiPc 20/20 insns (work/sweep_207_anchored.json). Renamed from DisplaySpeech so the two entries no longer share a name; the 61164-62942 entry stays DisplaySpeech. |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | AreCharObjColliding |
| ./targets/15/start | string | 67368 |
| ./targets/15/end | string | 68383 |
| ./targets/15/target_insns | integer | 304 |
| ./targets/15/object_insns | integer | 306 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 67371 |
| ./targets/15/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/15/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 60095 |
| ./targets/15/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/15/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | LoseInventory |
| ./targets/16/start | string | 69624 |
| ./targets/16/end | string | 69784 |
| ./targets/16/target_insns | integer | 46 |
| ./targets/16/object_insns | integer | 36 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 69627 |
| ./targets/16/first_diff/target/text | string | push   ebx |
| ./targets/16/first_diff/target/norm | string | push ebx |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 63283 |
| ./targets/16/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/16/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | run_event_block |
| ./targets/17/start | string | 70196 |
| ./targets/17/end | string | 72309 |
| ./targets/17/target_insns | integer | 577 |
| ./targets/17/object_insns | integer | 490 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 70199 |
| ./targets/17/first_diff/target/text | string | sub    esp,0xc |
| ./targets/17/first_diff/target/norm | string | sub esp,0xc |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 63803 |
| ./targets/17/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/17/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | is_pos_in_sprite |
| ./targets/18/start | string | 72392 |
| ./targets/18/end | string | 72712 |
| ./targets/18/target_insns | integer | 101 |
| ./targets/18/object_insns | integer | 98 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 72560 |
| ./targets/18/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x1c],0x0 |
| ./targets/18/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x1c],0x0 |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 65852 |
| ./targets/18/first_diff/object/text | string | cmp    BYTE PTR ds:0x1ea1d,0x0 |
| ./targets/18/first_diff/object/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | check_click_on_object |
| ./targets/19/start | string | 72724 |
| ./targets/19/end | string | 73185 |
| ./targets/19/target_insns | integer | 122 |
| ./targets/19/object_insns | integer | 121 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 72863 |
| ./targets/19/first_diff/target/text | string | push   0x0 |
| ./targets/19/first_diff/target/norm | string | push 0x0 |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 66143 |
| ./targets/19/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/19/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | RemoveWalkableArea |
| ./targets/20/start | string | 77020 |
| ./targets/20/end | string | 77084 |
| ./targets/20/target_insns | integer | 20 |
| ./targets/20/object_insns | integer | 16 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 77027 |
| ./targets/20/first_diff/target/text | string | setle  dl |
| ./targets/20/first_diff/target/norm | string | setle dl |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 25679 |
| ./targets/20/first_diff/object/text | string | jle    645c <_RemoveWalkableArea__Fi+0x14> |
| ./targets/20/first_diff/object/norm | string | jle T |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | RestoreWalkableArea |
| ./targets/21/start | string | 77148 |
| ./targets/21/end | string | 77212 |
| ./targets/21/target_insns | integer | 20 |
| ./targets/21/object_insns | integer | 16 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 77155 |
| ./targets/21/first_diff/target/text | string | setle  dl |
| ./targets/21/first_diff/target/norm | string | setle dl |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 25795 |
| ./targets/21/first_diff/object/text | string | jle    64d0 <_RestoreWalkableArea__Fi+0x14> |
| ./targets/21/first_diff/object/norm | string | jle T |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | SetMusicMasterVolume |
| ./targets/22/start | string | 77744 |
| ./targets/22/end | string | 77804 |
| ./targets/22/target_insns | integer | 21 |
| ./targets/22/object_insns | integer | 16 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 77747 |
| ./targets/22/first_diff/target/text | string | push   ebx |
| ./targets/22/first_diff/target/norm | string | push ebx |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 71335 |
| ./targets/22/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/22/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | SetSoundVolume |
| ./targets/23/start | string | 77860 |
| ./targets/23/end | string | 77916 |
| ./targets/23/target_insns | integer | 20 |
| ./targets/23/object_insns | integer | 17 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 77863 |
| ./targets/23/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/23/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 71439 |
| ./targets/23/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/23/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | FileReadInt |
| ./targets/24/start | string | 79320 |
| ./targets/24/end | string | 79377 |
| ./targets/24/target_insns | integer | 20 |
| ./targets/24/object_insns | integer | 22 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 79323 |
| ./targets/24/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/24/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 72259 |
| ./targets/24/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/24/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | InterfaceOn |
| ./targets/25/start | string | 79416 |
| ./targets/25/end | string | 79665 |
| ./targets/25/target_insns | integer | 72 |
| ./targets/25/object_insns | integer | 34 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 79419 |
| ./targets/25/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/25/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 72363 |
| ./targets/25/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/25/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | InterfaceOff |
| ./targets/26/start | string | 79704 |
| ./targets/26/end | string | 79953 |
| ./targets/26/target_insns | integer | 72 |
| ./targets/26/object_insns | integer | 34 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 79707 |
| ./targets/26/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/26/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 72531 |
| ./targets/26/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/26/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | SetLabelText |
| ./targets/27/start | string | 80152 |
| ./targets/27/end | string | 80447 |
| ./targets/27/target_insns | integer | 91 |
| ./targets/27/object_insns | integer | 82 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 80155 |
| ./targets/27/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/27/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 75831 |
| ./targets/27/first_diff/object/text | string | push   ebx |
| ./targets/27/first_diff/object/norm | string | push ebx |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | NewRoomEx |
| ./targets/28/start | string | 80704 |
| ./targets/28/end | string | 80783 |
| ./targets/28/target_insns | integer | 25 |
| ./targets/28/object_insns | integer | 33 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 80713 |
| ./targets/28/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x10] |
| ./targets/28/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x10] |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 72897 |
| ./targets/28/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x13f |
| ./targets/28/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x13f |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | ShakeScreen |
| ./targets/29/start | string | 81480 |
| ./targets/29/end | string | 81675 |
| ./targets/29/target_insns | integer | 66 |
| ./targets/29/object_insns | integer | 65 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 81577 |
| ./targets/29/first_diff/target/text | string | mov    edx,eax |
| ./targets/29/first_diff/target/norm | string | mov edx,eax |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 73981 |
| ./targets/29/first_diff/object/text | string | and    eax,0x1 |
| ./targets/29/first_diff/object/norm | string | and eax,0x1 |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | GetLocationName |
| ./targets/30/start | string | 82024 |
| ./targets/30/end | string | 83215 |
| ./targets/30/target_insns | integer | 339 |
| ./targets/30/object_insns | integer | 239 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 82030 |
| ./targets/30/first_diff/target/text | string | push   esi |
| ./targets/30/first_diff/target/norm | string | push esi |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 74242 |
| ./targets/30/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a600,0x0 |
| ./targets/30/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | FaceLocation |
| ./targets/31/start | string | 84008 |
| ./targets/31/end | string | 84270 |
| ./targets/31/target_insns | integer | 79 |
| ./targets/31/object_insns | integer | 77 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 84237 |
| ./targets/31/first_diff/target/text | string | jmp    0x14917 |
| ./targets/31/first_diff/target/norm | string | jmp T |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 76521 |
| ./targets/31/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/31/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | do_conversation |
| ./targets/32/start | string | 90676 |
| ./targets/32/end | string | 92104 |
| ./targets/32/target_insns | integer | 413 |
| ./targets/32/object_insns | integer | 399 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 91093 |
| ./targets/32/first_diff/target/text | string | movsx  eax,BYTE PTR ds:0xbde79 |
| ./targets/32/first_diff/target/norm | string | movsx eax,BYTE PTR ds:G |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 82261 |
| ./targets/32/first_diff/object/text | string | movsx  edx,BYTE PTR ds:0x1ea15 |
| ./targets/32/first_diff/object/norm | string | movsx edx,BYTE PTR ds:G |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | mainloop |
| ./targets/33/start | string | 104592 |
| ./targets/33/end | string | 105224 |
| ./targets/33/target_insns | integer | 156 |
| ./targets/33/object_insns | integer | 155 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 104757 |
| ./targets/33/first_diff/target/text | string | mov    DWORD PTR ds:0xc9a34,0xffffffff |
| ./targets/33/first_diff/target/norm | string | mov DWORD PTR ds:G,0xffffffff |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 96141 |
| ./targets/33/first_diff/object/text | string | call   88cc <_check_controls__Fv> |
| ./targets/33/first_diff/object/norm | string | call T |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | draw_box |
| ./targets/34/start | string | 138376 |
| ./targets/34/end | string | 139109 |
| ./targets/34/target_insns | integer | 200 |
| ./targets/34/object_insns | integer | 200 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 138559 |
| ./targets/34/first_diff/target/text | string | push   0x21c6c |
| ./targets/34/first_diff/target/norm | string | push T |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 187 |
| ./targets/34/first_diff/object/text | string | push   0x15ac |
| ./targets/34/first_diff/object/norm | string | push G |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | setupmain |
| ./targets/35/start | string | 142216 |
| ./targets/35/end | string | 143942 |
| ./targets/35/target_insns | integer | 466 |
| ./targets/35/object_insns | integer | 466 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 143288 |
| ./targets/35/first_diff/target/text | string | push   0x9 |
| ./targets/35/first_diff/target/norm | string | push 0x9 |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 4892 |
| ./targets/35/first_diff/object/text | string | push   0x8 |
| ./targets/35/first_diff/object/norm | string | push 0x8 |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | GetLanguageString |
| ./targets/36/start | string | 146004 |
| ./targets/36/end | string | 146085 |
| ./targets/36/target_insns | integer | 28 |
| ./targets/36/object_insns | integer | 28 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 146031 |
| ./targets/36/first_diff/target/text | string | je     0x23a84 |
| ./targets/36/first_diff/target/norm | string | je T |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 77271 |
| ./targets/36/first_diff/object/text | string | jne    12dec <_GetLanguageString__FiPc+0x30> |
| ./targets/36/first_diff/object/norm | string | jne T |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | clibfilesize |
| ./targets/37/start | string | 151092 |
| ./targets/37/end | string | 151241 |
| ./targets/37/target_insns | integer | 41 |
| ./targets/37/object_insns | integer | 41 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 151205 |
| ./targets/37/first_diff/target/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/37/first_diff/target/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 897 |
| ./targets/37/first_diff/object/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/37/first_diff/object/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | cliboffset |
| ./targets/38/start | string | 151244 |
| ./targets/38/end | string | 151413 |
| ./targets/38/target_insns | integer | 45 |
| ./targets/38/object_insns | integer | 45 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 151373 |
| ./targets/38/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/38/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 1065 |
| ./targets/38/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/38/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/38/note | string |  |
