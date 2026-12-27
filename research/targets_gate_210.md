<!-- migrated-json-sha256: 51187243fc553331efd2ab16200efede7b61d827f1c627dd3f6da2c709b1e7af -->
# targets_gate_210

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./version | string | 2.10 |
| ./generated_from | string | work/sweep_gate.json |
| ./engine_functions | integer | 309 |
| ./matched | integer | 256 |
| ./mismatched | integer | 53 |
| ./insn_total | integer | 21161 |
| ./insn_matched | integer | 11758 |
| ./counts | object | 3 |
| ./counts/match | integer | 256 |
| ./counts/mismatch | integer | 53 |
| ./counts/not_in_objects | integer | 349 |
| ./targets | array | 402 |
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
| ./targets/2/start | string | 8168 |
| ./targets/2/end | string | 8710 |
| ./targets/2/target_insns | integer | 180 |
| ./targets/2/object_insns | integer | 134 |
| ./targets/2/first_diff | object | 2 |
| ./targets/2/first_diff/target | object | 3 |
| ./targets/2/first_diff/target/addr | integer | 8171 |
| ./targets/2/first_diff/target/text | string | sub    esp,0x18 |
| ./targets/2/first_diff/target/norm | string | sub esp,0x18 |
| ./targets/2/first_diff/object | object | 3 |
| ./targets/2/first_diff/object/addr | integer | 2547 |
| ./targets/2/first_diff/object/text | string | sub    esp,0x14 |
| ./targets/2/first_diff/object/norm | string | sub esp,0x14 |
| ./targets/2/note | string |  |
| ./targets/3 | object | 7 |
| ./targets/3/name | string | wgettextwidth |
| ./targets/3/start | string | 8712 |
| ./targets/3/end | string | 8845 |
| ./targets/3/target_insns | integer | 41 |
| ./targets/3/object_insns | integer | 40 |
| ./targets/3/first_diff | object | 2 |
| ./targets/3/first_diff/target | object | 3 |
| ./targets/3/first_diff/target/addr | integer | 8831 |
| ./targets/3/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb88ac |
| ./targets/3/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/3/first_diff/object | object | 3 |
| ./targets/3/first_diff/object/addr | integer | 3063 |
| ./targets/3/first_diff/object/text | string | mov    eax,edx |
| ./targets/3/first_diff/object/norm | string | mov eax,edx |
| ./targets/3/note | string |  |
| ./targets/4 | object | 7 |
| ./targets/4/name | string | wgettextheight |
| ./targets/4/start | string | 8848 |
| ./targets/4/end | string | 8997 |
| ./targets/4/target_insns | integer | 47 |
| ./targets/4/object_insns | integer | 46 |
| ./targets/4/first_diff | object | 2 |
| ./targets/4/first_diff/target | object | 3 |
| ./targets/4/first_diff/target/addr | integer | 8983 |
| ./targets/4/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb88ac |
| ./targets/4/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/4/first_diff/object | object | 3 |
| ./targets/4/first_diff/object/addr | integer | 3207 |
| ./targets/4/first_diff/object/text | string | mov    eax,edx |
| ./targets/4/first_diff/object/norm | string | mov eax,edx |
| ./targets/4/note | string |  |
| ./targets/5 | object | 7 |
| ./targets/5/name | string | wremap |
| ./targets/5/start | string | 9496 |
| ./targets/5/end | string | 10047 |
| ./targets/5/target_insns | integer | 117 |
| ./targets/5/object_insns | integer | 117 |
| ./targets/5/first_diff | object | 2 |
| ./targets/5/first_diff/target | object | 3 |
| ./targets/5/first_diff/target/addr | integer | 9506 |
| ./targets/5/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],0x0 |
| ./targets/5/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],0x0 |
| ./targets/5/first_diff/object | object | 3 |
| ./targets/5/first_diff/object/addr | integer | 3490 |
| ./targets/5/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],0x1 |
| ./targets/5/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],0x1 |
| ./targets/5/note | string |  |
| ./targets/6 | object | 7 |
| ./targets/6/name | string | wbutt |
| ./targets/6/start | string | 10448 |
| ./targets/6/end | string | 10677 |
| ./targets/6/target_insns | integer | 93 |
| ./targets/6/object_insns | integer | 87 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 10451 |
| ./targets/6/first_diff/target/text | string | push   0xfe |
| ./targets/6/first_diff/target/norm | string | push 0xfe |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 4435 |
| ./targets/6/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0xfe |
| ./targets/6/first_diff/object/norm | string | mov BYTE PTR ds:G,0xfe |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | save_lzw |
| ./targets/7/start | string | 12588 |
| ./targets/7/end | string | 13033 |
| ./targets/7/target_insns | integer | 152 |
| ./targets/7/object_insns | integer | 144 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 12625 |
| ./targets/7/first_diff/target/text | string | push   eax |
| ./targets/7/first_diff/target/norm | string | push eax |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 6565 |
| ./targets/7/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/7/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | load_lzw |
| ./targets/8/start | string | 13036 |
| ./targets/8/end | string | 13397 |
| ./targets/8/target_insns | integer | 116 |
| ./targets/8/object_insns | integer | 109 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 13248 |
| ./targets/8/first_diff/target/text | string | mov    ecx,DWORD PTR [eax] |
| ./targets/8/first_diff/target/norm | string | mov ecx,DWORD PTR [eax] |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 7160 |
| ./targets/8/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/8/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | loadcompressed_allegro |
| ./targets/9/start | string | 13556 |
| ./targets/9/end | string | 13761 |
| ./targets/9/target_insns | integer | 71 |
| ./targets/9/object_insns | integer | 78 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 13562 |
| ./targets/9/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/9/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 7450 |
| ./targets/9/first_diff/object/text | string | push   0x0 |
| ./targets/9/first_diff/object/norm | string | push 0x0 |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | load_main_block |
| ./targets/10/start | string | 18440 |
| ./targets/10/end | string | 24698 |
| ./targets/10/target_insns | integer | 1352 |
| ./targets/10/object_insns | integer | 1323 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 19002 |
| ./targets/10/first_diff/target/text | string | cmp    WORD PTR [ebp+0x14],0xb |
| ./targets/10/first_diff/target/norm | string | cmp WORD PTR [ebp+0x14],0xb |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 12802 |
| ./targets/10/first_diff/object/text | string | mov    ebx,DWORD PTR [ebp+0x10] |
| ./targets/10/first_diff/object/norm | string | mov ebx,DWORD PTR [ebp+0x10] |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | load_room |
| ./targets/11/start | string | 24980 |
| ./targets/11/end | string | 26915 |
| ./targets/11/target_insns | integer | 552 |
| ./targets/11/object_insns | integer | 543 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 25227 |
| ./targets/11/first_diff/target/text | string | mov    eax,DWORD PTR [edx+eax*1+0x3880] |
| ./targets/11/first_diff/target/norm | string | mov eax,DWORD PTR [edx+eax*1+0x3880] |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 18879 |
| ./targets/11/first_diff/object/text | string | mov    eax,DWORD PTR [edx+eax*1+0x387c] |
| ./targets/11/first_diff/object/norm | string | mov eax,DWORD PTR [edx+eax*1+0x387c] |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | post_script_cleanup |
| ./targets/12/start | string | 31020 |
| ./targets/12/end | string | 31319 |
| ./targets/12/target_insns | integer | 74 |
| ./targets/12/object_insns | integer | 44 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 31048 |
| ./targets/12/first_diff/target/text | string | dec    DWORD PTR ds:0xccea8 |
| ./targets/12/first_diff/target/norm | string | dec DWORD PTR ds:G |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 23240 |
| ./targets/12/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a624,0x0 |
| ./targets/12/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | FadeOut |
| ./targets/13/start | string | 32672 |
| ./targets/13/end | string | 32720 |
| ./targets/13/target_insns | integer | 17 |
| ./targets/13/object_insns | integer | 10 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 32675 |
| ./targets/13/first_diff/target/text | string | cmp    DWORD PTR ds:0xcb240,0x1 |
| ./targets/13/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x1 |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 24755 |
| ./targets/13/first_diff/object/text | string | push   0xff |
| ./targets/13/first_diff/object/norm | string | push 0xff |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | fix_bitmap_size |
| ./targets/14/start | string | 32760 |
| ./targets/14/end | string | 33025 |
| ./targets/14/target_insns | integer | 97 |
| ./targets/14/object_insns | integer | 92 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 32855 |
| ./targets/14/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/14/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 24907 |
| ./targets/14/first_diff/object/text | string | call   0 <.text> |
| ./targets/14/first_diff/object/norm | string | call T |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | enable_cursor_mode |
| ./targets/15/start | string | 41232 |
| ./targets/15/end | string | 41574 |
| ./targets/15/target_insns | integer | 100 |
| ./targets/15/object_insns | integer | 116 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 41238 |
| ./targets/15/first_diff/target/text | string | push   esi |
| ./targets/15/first_diff/target/norm | string | push esi |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 33414 |
| ./targets/15/first_diff/object/text | string | push   edi |
| ./targets/15/first_diff/object/norm | string | push edi |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | disable_cursor_mode |
| ./targets/16/start | string | 41576 |
| ./targets/16/end | string | 41940 |
| ./targets/16/target_insns | integer | 107 |
| ./targets/16/object_insns | integer | 123 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 41582 |
| ./targets/16/first_diff/target/text | string | push   esi |
| ./targets/16/first_diff/target/norm | string | push esi |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 33838 |
| ./targets/16/first_diff/object/text | string | push   edi |
| ./targets/16/first_diff/object/norm | string | push edi |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | fix_player_sprite |
| ./targets/17/start | string | 45040 |
| ./targets/17/end | string | 45388 |
| ./targets/17/target_insns | integer | 97 |
| ./targets/17/object_insns | integer | 97 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 45054 |
| ./targets/17/first_diff/target/text | string | mov    DWORD PTR [ebp-0x8],0x0 |
| ./targets/17/first_diff/target/norm | string | mov DWORD PTR [ebp-0x8],0x0 |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 36550 |
| ./targets/17/first_diff/object/text | string | mov    DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/17/first_diff/object/norm | string | mov DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | draw_sprite_list |
| ./targets/18/start | string | 49884 |
| ./targets/18/end | string | 50429 |
| ./targets/18/target_insns | integer | 126 |
| ./targets/18/object_insns | integer | 127 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 50335 |
| ./targets/18/first_diff/target/text | string | mov    eax,DWORD PTR [ebp-0xd0] |
| ./targets/18/first_diff/target/norm | string | mov eax,DWORD PTR [ebp-0xd0] |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 43539 |
| ./targets/18/first_diff/object/text | string | push   0x1 |
| ./targets/18/first_diff/object/norm | string | push 0x1 |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | update_screen |
| ./targets/19/start | string | 55044 |
| ./targets/19/end | string | 55932 |
| ./targets/19/target_insns | integer | 235 |
| ./targets/19/object_insns | integer | 202 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 55621 |
| ./targets/19/first_diff/target/text | string | cmp    WORD PTR ds:0xcf4ec,0x0 |
| ./targets/19/first_diff/target/norm | string | cmp WORD PTR ds:G,0x0 |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 48237 |
| ./targets/19/first_diff/object/text | string | push   0x0 |
| ./targets/19/first_diff/object/norm | string | push 0x0 |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | DisplaySpeech |
| ./targets/20/start | string | 62952 |
| ./targets/20/end | string | 64730 |
| ./targets/20/target_insns | integer | 494 |
| ./targets/20/object_insns | integer | 427 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 62961 |
| ./targets/20/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/20/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 55181 |
| ./targets/20/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x0 |
| ./targets/20/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x0 |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | DisplaySpeech |
| ./targets/21/start | string | 65124 |
| ./targets/21/end | string | 65180 |
| ./targets/21/target_insns | integer | 20 |
| ./targets/21/object_insns | integer | 427 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 65127 |
| ./targets/21/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/21/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 55175 |
| ./targets/21/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/21/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | DisplayMessage |
| ./targets/22/start | string | 65900 |
| ./targets/22/end | string | 66309 |
| ./targets/22/target_insns | integer | 96 |
| ./targets/22/object_insns | integer | 87 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 65903 |
| ./targets/22/first_diff/target/text | string | sub    esp,0x164 |
| ./targets/22/first_diff/target/norm | string | sub esp,0x164 |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 56979 |
| ./targets/22/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/22/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | AreCharObjColliding |
| ./targets/23/start | string | 70024 |
| ./targets/23/end | string | 71039 |
| ./targets/23/target_insns | integer | 304 |
| ./targets/23/object_insns | integer | 306 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 70027 |
| ./targets/23/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/23/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 60095 |
| ./targets/23/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/23/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | LoseInventory |
| ./targets/24/start | string | 73072 |
| ./targets/24/end | string | 73232 |
| ./targets/24/target_insns | integer | 46 |
| ./targets/24/object_insns | integer | 36 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 73075 |
| ./targets/24/first_diff/target/text | string | push   ebx |
| ./targets/24/first_diff/target/norm | string | push ebx |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 63283 |
| ./targets/24/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/24/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | run_event_block |
| ./targets/25/start | string | 73644 |
| ./targets/25/end | string | 75797 |
| ./targets/25/target_insns | integer | 588 |
| ./targets/25/object_insns | integer | 490 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 73647 |
| ./targets/25/first_diff/target/text | string | sub    esp,0xc |
| ./targets/25/first_diff/target/norm | string | sub esp,0xc |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 63803 |
| ./targets/25/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/25/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | is_pos_in_sprite |
| ./targets/26/start | string | 75880 |
| ./targets/26/end | string | 76200 |
| ./targets/26/target_insns | integer | 101 |
| ./targets/26/object_insns | integer | 98 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 76048 |
| ./targets/26/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x1c],0x0 |
| ./targets/26/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x1c],0x0 |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 65852 |
| ./targets/26/first_diff/object/text | string | cmp    BYTE PTR ds:0x1ea25,0x0 |
| ./targets/26/first_diff/object/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | check_click_on_object |
| ./targets/27/start | string | 76212 |
| ./targets/27/end | string | 76741 |
| ./targets/27/target_insns | integer | 141 |
| ./targets/27/object_insns | integer | 121 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 76351 |
| ./targets/27/first_diff/target/text | string | push   0x0 |
| ./targets/27/first_diff/target/norm | string | push 0x0 |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 66143 |
| ./targets/27/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/27/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | move_object |
| ./targets/28/start | string | 78072 |
| ./targets/28/end | string | 78392 |
| ./targets/28/target_insns | integer | 90 |
| ./targets/28/object_insns | integer | 81 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 78216 |
| ./targets/28/first_diff/target/text | string | push   0x8 |
| ./targets/28/first_diff/target/norm | string | push 0x8 |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 67732 |
| ./targets/28/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x18] |
| ./targets/28/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x18] |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | ProcessClick |
| ./targets/29/start | string | 78764 |
| ./targets/29/end | string | 79383 |
| ./targets/29/target_insns | integer | 175 |
| ./targets/29/object_insns | integer | 175 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 78837 |
| ./targets/29/first_diff/target/text | string | call   0xd6b4 |
| ./targets/29/first_diff/target/norm | string | call T |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 68229 |
| ./targets/29/first_diff/object/text | string | mov    eax,ds:0x1b178 |
| ./targets/29/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | RemoveWalkableArea |
| ./targets/30/start | string | 80652 |
| ./targets/30/end | string | 80716 |
| ./targets/30/target_insns | integer | 20 |
| ./targets/30/object_insns | integer | 16 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 80659 |
| ./targets/30/first_diff/target/text | string | setle  dl |
| ./targets/30/first_diff/target/norm | string | setle dl |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 25679 |
| ./targets/30/first_diff/object/text | string | jle    645c <_RemoveWalkableArea__Fi+0x14> |
| ./targets/30/first_diff/object/norm | string | jle T |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | RestoreWalkableArea |
| ./targets/31/start | string | 80780 |
| ./targets/31/end | string | 80844 |
| ./targets/31/target_insns | integer | 20 |
| ./targets/31/object_insns | integer | 16 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 80787 |
| ./targets/31/first_diff/target/text | string | setle  dl |
| ./targets/31/first_diff/target/norm | string | setle dl |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 25795 |
| ./targets/31/first_diff/object/text | string | jle    64d0 <_RestoreWalkableArea__Fi+0x14> |
| ./targets/31/first_diff/object/norm | string | jle T |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | SetMusicMasterVolume |
| ./targets/32/start | string | 81708 |
| ./targets/32/end | string | 81768 |
| ./targets/32/target_insns | integer | 21 |
| ./targets/32/object_insns | integer | 16 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 81711 |
| ./targets/32/first_diff/target/text | string | push   ebx |
| ./targets/32/first_diff/target/norm | string | push ebx |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 71335 |
| ./targets/32/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/32/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | SetSoundVolume |
| ./targets/33/start | string | 81824 |
| ./targets/33/end | string | 81880 |
| ./targets/33/target_insns | integer | 20 |
| ./targets/33/object_insns | integer | 17 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 81827 |
| ./targets/33/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/33/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 71439 |
| ./targets/33/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/33/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | FileReadInt |
| ./targets/34/start | string | 83316 |
| ./targets/34/end | string | 83373 |
| ./targets/34/target_insns | integer | 20 |
| ./targets/34/object_insns | integer | 22 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 83319 |
| ./targets/34/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/34/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 72259 |
| ./targets/34/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/34/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | InterfaceOn |
| ./targets/35/start | string | 83412 |
| ./targets/35/end | string | 83661 |
| ./targets/35/target_insns | integer | 72 |
| ./targets/35/object_insns | integer | 34 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 83415 |
| ./targets/35/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/35/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 72363 |
| ./targets/35/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/35/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | InterfaceOff |
| ./targets/36/start | string | 83700 |
| ./targets/36/end | string | 83949 |
| ./targets/36/target_insns | integer | 72 |
| ./targets/36/object_insns | integer | 34 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 83703 |
| ./targets/36/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/36/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 72531 |
| ./targets/36/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/36/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | SetLabelText |
| ./targets/37/start | string | 84148 |
| ./targets/37/end | string | 84443 |
| ./targets/37/target_insns | integer | 91 |
| ./targets/37/object_insns | integer | 82 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 84151 |
| ./targets/37/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/37/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 75839 |
| ./targets/37/first_diff/object/text | string | push   ebx |
| ./targets/37/first_diff/object/norm | string | push ebx |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | NewRoomEx |
| ./targets/38/start | string | 84700 |
| ./targets/38/end | string | 84779 |
| ./targets/38/target_insns | integer | 25 |
| ./targets/38/object_insns | integer | 33 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 84709 |
| ./targets/38/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x10] |
| ./targets/38/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x10] |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 72897 |
| ./targets/38/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x13f |
| ./targets/38/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x13f |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | ShakeScreen |
| ./targets/39/start | string | 85572 |
| ./targets/39/end | string | 85767 |
| ./targets/39/target_insns | integer | 66 |
| ./targets/39/object_insns | integer | 65 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 85669 |
| ./targets/39/first_diff/target/text | string | mov    edx,eax |
| ./targets/39/first_diff/target/norm | string | mov edx,eax |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 73981 |
| ./targets/39/first_diff/object/text | string | and    eax,0x1 |
| ./targets/39/first_diff/object/norm | string | and eax,0x1 |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | __Rand |
| ./targets/40/start | string | 85956 |
| ./targets/40/end | string | 85989 |
| ./targets/40/target_insns | integer | 14 |
| ./targets/40/object_insns | integer | 17 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 85962 |
| ./targets/40/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 74082 |
| ./targets/40/first_diff/object/text | string | push   ebx |
| ./targets/40/first_diff/object/norm | string | push ebx |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | GetLocationName |
| ./targets/41/start | string | 86624 |
| ./targets/41/end | string | 87809 |
| ./targets/41/target_insns | integer | 337 |
| ./targets/41/object_insns | integer | 239 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 86630 |
| ./targets/41/first_diff/target/text | string | push   esi |
| ./targets/41/first_diff/target/norm | string | push esi |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 74250 |
| ./targets/41/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a608,0x0 |
| ./targets/41/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | FaceLocation |
| ./targets/42/start | string | 89168 |
| ./targets/42/end | string | 89430 |
| ./targets/42/target_insns | integer | 79 |
| ./targets/42/object_insns | integer | 77 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 89397 |
| ./targets/42/first_diff/target/text | string | jmp    0x15d3f |
| ./targets/42/first_diff/target/norm | string | jmp T |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 76529 |
| ./targets/42/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/42/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | do_conversation |
| ./targets/43/start | string | 95708 |
| ./targets/43/end | string | 97144 |
| ./targets/43/target_insns | integer | 418 |
| ./targets/43/object_insns | integer | 399 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 96109 |
| ./targets/43/first_diff/target/text | string | push   0x0 |
| ./targets/43/first_diff/target/norm | string | push 0x0 |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 82249 |
| ./targets/43/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0x0 |
| ./targets/43/first_diff/object/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | __actual_invscreen |
| ./targets/44/start | string | 101128 |
| ./targets/44/end | string | 106393 |
| ./targets/44/target_insns | integer | 1045 |
| ./targets/44/object_insns | integer | 1039 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 102753 |
| ./targets/44/first_diff/target/text | string | push   0x0 |
| ./targets/44/first_diff/target/norm | string | push 0x0 |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 88725 |
| ./targets/44/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0x0 |
| ./targets/44/first_diff/object/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | mainloop |
| ./targets/45/start | string | 109948 |
| ./targets/45/end | string | 110576 |
| ./targets/45/target_insns | integer | 154 |
| ./targets/45/object_insns | integer | 155 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 110076 |
| ./targets/45/first_diff/target/text | string | call   0xd6b4 |
| ./targets/45/first_diff/target/norm | string | call T |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 96112 |
| ./targets/45/first_diff/object/text | string | mov    eax,ds:0x1b178 |
| ./targets/45/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | __my_wbutt |
| ./targets/46/start | string | 131860 |
| ./targets/46/end | string | 131956 |
| ./targets/46/target_insns | integer | 38 |
| ./targets/46/object_insns | integer | 34 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 131863 |
| ./targets/46/first_diff/target/text | string | push   0x7 |
| ./targets/46/first_diff/target/norm | string | push 0x7 |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 3 |
| ./targets/46/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/46/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | draw_box |
| ./targets/47/start | string | 145344 |
| ./targets/47/end | string | 146077 |
| ./targets/47/target_insns | integer | 200 |
| ./targets/47/object_insns | integer | 200 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 145527 |
| ./targets/47/first_diff/target/text | string | push   0x237a4 |
| ./targets/47/first_diff/target/norm | string | push T |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 187 |
| ./targets/47/first_diff/object/text | string | push   0x15ac |
| ./targets/47/first_diff/object/norm | string | push G |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | setupmain |
| ./targets/48/start | string | 149184 |
| ./targets/48/end | string | 150910 |
| ./targets/48/target_insns | integer | 466 |
| ./targets/48/object_insns | integer | 466 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 150256 |
| ./targets/48/first_diff/target/text | string | push   0x9 |
| ./targets/48/first_diff/target/norm | string | push 0x9 |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 4892 |
| ./targets/48/first_diff/object/text | string | push   0x8 |
| ./targets/48/first_diff/object/norm | string | push 0x8 |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | GetLanguageString |
| ./targets/49/start | string | 152972 |
| ./targets/49/end | string | 153053 |
| ./targets/49/target_insns | integer | 28 |
| ./targets/49/object_insns | integer | 28 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 152999 |
| ./targets/49/first_diff/target/text | string | je     0x255bc |
| ./targets/49/first_diff/target/norm | string | je T |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 77279 |
| ./targets/49/first_diff/object/text | string | jne    12df4 <_GetLanguageString__FiPc+0x30> |
| ./targets/49/first_diff/object/norm | string | jne T |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | clibfilesize |
| ./targets/50/start | string | 158060 |
| ./targets/50/end | string | 158209 |
| ./targets/50/target_insns | integer | 41 |
| ./targets/50/object_insns | integer | 41 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 158173 |
| ./targets/50/first_diff/target/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/50/first_diff/target/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 897 |
| ./targets/50/first_diff/object/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/50/first_diff/object/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | cliboffset |
| ./targets/51/start | string | 158212 |
| ./targets/51/end | string | 158381 |
| ./targets/51/target_insns | integer | 45 |
| ./targets/51/object_insns | integer | 45 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 158341 |
| ./targets/51/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/51/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 1065 |
| ./targets/51/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/51/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | clibfopen |
| ./targets/52/start | string | 158384 |
| ./targets/52/end | string | 158793 |
| ./targets/52/target_insns | integer | 115 |
| ./targets/52/object_insns | integer | 113 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 158739 |
| ./targets/52/first_diff/target/text | string | cmp    DWORD PTR ds:0xde8e0,0x0 |
| ./targets/52/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 1463 |
| ./targets/52/first_diff/object/text | string | mov    eax,ds:0x910 |
| ./targets/52/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/52/note | string |  |
| ./targets/53 | object | 4 |
| ./targets/53/name | string | RestartGame |
| ./targets/53/start | string | 30180 |
| ./targets/53/end | string | 30216 |
| ./targets/53/note | string | unmeasured: the object is missing () |
| ./targets/54 | object | 4 |
| ./targets/54/name | string | RestoreGameDialog |
| ./targets/54/start | string | 30676 |
| ./targets/54/end | string | 30767 |
| ./targets/54/note | string | unmeasured: the object is missing () |
| ./targets/55 | object | 4 |
| ./targets/55/name | string | SaveGameDialog |
| ./targets/55/start | string | 30768 |
| ./targets/55/end | string | 30818 |
| ./targets/55/note | string | unmeasured: the object is missing () |
| ./targets/56 | object | 4 |
| ./targets/56/name | string | SetMouseCursor |
| ./targets/56/start | string | 40844 |
| ./targets/56/end | string | 40995 |
| ./targets/56/note | string | unmeasured: the object is missing () |
| ./targets/57 | object | 4 |
| ./targets/57/name | string | SetDefaultCursor |
| ./targets/57/start | string | 40996 |
| ./targets/57/end | string | 41014 |
| ./targets/57/note | string | unmeasured: the object is missing () |
| ./targets/58 | object | 4 |
| ./targets/58/name | string | SetCursorMode |
| ./targets/58/start | string | 41164 |
| ./targets/58/end | string | 41230 |
| ./targets/58/note | string | unmeasured: the object is missing () |
| ./targets/59 | object | 4 |
| ./targets/59/name | string | EnableCursorMode |
| ./targets/59/start | string | 41232 |
| ./targets/59/end | string | 41574 |
| ./targets/59/note | string | unmeasured: the object is missing () |
| ./targets/60 | object | 4 |
| ./targets/60/name | string | DisableCursorMode |
| ./targets/60/start | string | 41576 |
| ./targets/60/end | string | 41940 |
| ./targets/60/note | string | unmeasured: the object is missing () |
| ./targets/61 | object | 4 |
| ./targets/61/name | string | AreCharactersColliding |
| ./targets/61/start | string | 71120 |
| ./targets/61/end | string | 71831 |
| ./targets/61/note | string | unmeasured: the object is missing () |
| ./targets/62 | object | 4 |
| ./targets/62/name | string | PlayFlic |
| ./targets/62/start | string | 72156 |
| ./targets/62/end | string | 72560 |
| ./targets/62/note | string | unmeasured: the object is missing () |
| ./targets/63 | object | 4 |
| ./targets/63/name | string | PlaySound |
| ./targets/63/start | string | 72744 |
| ./targets/63/end | string | 72923 |
| ./targets/63/note | string | unmeasured: the object is missing () |
| ./targets/64 | object | 4 |
| ./targets/64/name | string | AddInventory |
| ./targets/64/start | string | 72964 |
| ./targets/64/end | string | 73030 |
| ./targets/64/note | string | unmeasured: the object is missing () |
| ./targets/65 | object | 4 |
| ./targets/65/name | string | DisableHotspot |
| ./targets/65/start | string | 80888 |
| ./targets/65/end | string | 80947 |
| ./targets/65/note | string | unmeasured: the object is missing () |
| ./targets/66 | object | 4 |
| ./targets/66/name | string | EnableHotspot |
| ./targets/66/start | string | 80992 |
| ./targets/66/end | string | 81051 |
| ./targets/66/note | string | unmeasured: the object is missing () |
| ./targets/67 | object | 4 |
| ./targets/67/name | string | FlipScreen |
| ./targets/67/start | string | 81088 |
| ./targets/67/end | string | 81136 |
| ./targets/67/note | string | unmeasured: the object is missing () |
| ./targets/68 | object | 4 |
| ./targets/68/name | string | SeekMODPattern |
| ./targets/68/start | string | 81308 |
| ./targets/68/end | string | 81344 |
| ./targets/68/note | string | unmeasured: the object is missing () |
| ./targets/69 | object | 4 |
| ./targets/69/name | string | PlayMusic |
| ./targets/69/start | string | 82016 |
| ./targets/69/end | string | 82707 |
| ./targets/69/note | string | unmeasured: the object is missing () |
| ./targets/70 | object | 4 |
| ./targets/70/name | string | InputBox |
| ./targets/70/start | string | 82944 |
| ./targets/70/end | string | 82974 |
| ./targets/70/note | string | unmeasured: the object is missing () |
| ./targets/71 | object | 4 |
| ./targets/71/name | string | CallGlobalScript |
| ./targets/71/start | string | 84800 |
| ./targets/71/end | string | 84872 |
| ./targets/71/note | string | unmeasured: the object is missing () |
| ./targets/72 | object | 4 |
| ./targets/72/name | string | SetPalette |
| ./targets/72/start | string | 85884 |
| ./targets/72/end | string | 85909 |
| ./targets/72/note | string | unmeasured: the object is missing () |
| ./targets/73 | object | 4 |
| ./targets/73/name | string | GetPalette |
| ./targets/73/start | string | 85912 |
| ./targets/73/end | string | 85928 |
| ./targets/73/note | string | unmeasured: the object is missing () |
| ./targets/74 | object | 4 |
| ./targets/74/name | string | Random |
| ./targets/74/start | string | 85956 |
| ./targets/74/end | string | 85989 |
| ./targets/74/note | string | unmeasured: the object is missing () |
| ./targets/75 | object | 4 |
| ./targets/75/name | string | GetLocationType |
| ./targets/75/start | string | 86112 |
| ./targets/75/end | string | 86613 |
| ./targets/75/note | string | unmeasured: the object is missing () |
| ./targets/76 | object | 4 |
| ./targets/76/name | string | SetCharacterSpeed |
| ./targets/76/start | string | 88192 |
| ./targets/76/end | string | 88335 |
| ./targets/76/note | string | unmeasured: the object is missing () |
| ./targets/77 | object | 4 |
| ./targets/77/name | string | SetTalkingColor |
| ./targets/77/start | string | 88416 |
| ./targets/77/end | string | 88627 |
| ./targets/77/note | string | unmeasured: the object is missing () |
| ./targets/78 | object | 4 |
| ./targets/78/name | string | Debug |
| ./targets/78/start | string | 90508 |
| ./targets/78/end | string | 91062 |
| ./targets/78/note | string | unmeasured: the object is missing () |
| ./targets/79 | object | 4 |
| ./targets/79/name | string | CDAudio |
| ./targets/79/start | string | 91096 |
| ./targets/79/end | string | 91501 |
| ./targets/79/note | string | unmeasured: the object is missing () |
| ./targets/80 | object | 4 |
| ./targets/80/name | string | StrCat |
| ./targets/80/start | string | 91504 |
| ./targets/80/end | string | 91618 |
| ./targets/80/note | string | unmeasured: the object is missing () |
| ./targets/81 | object | 4 |
| ./targets/81/name | string | StrFormat |
| ./targets/81/start | string | 91620 |
| ./targets/81/end | string | 91700 |
| ./targets/81/note | string | unmeasured: the object is missing () |
| ./targets/82 | object | 4 |
| ./targets/82/name | string | InventoryScreen |
| ./targets/82/start | string | 106460 |
| ./targets/82/end | string | 106474 |
| ./targets/82/note | string | unmeasured: the object is missing () |
| ./targets/83 | object | 4 |
| ./targets/83/name | string | GameStruct |
| ./targets/83/start | string | 124080 |
| ./targets/83/end | string | 124215 |
| ./targets/83/note | string | unmeasured: the object is missing () |
| ./targets/84 | object | 4 |
| ./targets/84/name | string | GameStruct |
| ./targets/84/start | string | 124216 |
| ./targets/84/end | string | 124240 |
| ./targets/84/note | string | unmeasured: the object is missing () |
| ./targets/85 | object | 4 |
| ./targets/85/name | string | GameSetup |
| ./targets/85/start | string | 124644 |
| ./targets/85/end | string | 124689 |
| ./targets/85/note | string | unmeasured: the object is missing () |
| ./targets/86 | object | 4 |
| ./targets/86/name | string | RoomStatus |
| ./targets/86/start | string | 124692 |
| ./targets/86/end | string | 124737 |
| ./targets/86/note | string | unmeasured: the object is missing () |
| ./targets/87 | object | 4 |
| ./targets/87/name | string | MouseCursor |
| ./targets/87/start | string | 127476 |
| ./targets/87/end | string | 127521 |
| ./targets/87/note | string | unmeasured: the object is missing () |
| ./targets/88 | object | 4 |
| ./targets/88/name | string | roomstruct |
| ./targets/88/start | string | 127524 |
| ./targets/88/end | string | 127995 |
| ./targets/88/note | string | unmeasured: the object is missing () |
| ./targets/89 | object | 4 |
| ./targets/89/name | string | InterfaceElement |
| ./targets/89/start | string | 127996 |
| ./targets/89/end | string | 128088 |
| ./targets/89/note | string | unmeasured: the object is missing () |
| ./targets/90 | object | 4 |
| ./targets/90/name | string | PolyPoints |
| ./targets/90/start | string | 128092 |
| ./targets/90/end | string | 128113 |
| ./targets/90/note | string | unmeasured: the object is missing () |
| ./targets/91 | object | 4 |
| ./targets/91/name | string | FullAnimation |
| ./targets/91/start | string | 128116 |
| ./targets/91/end | string | 128195 |
| ./targets/91/note | string | unmeasured: the object is missing () |
| ./targets/92 | object | 4 |
| ./targets/92/name | string | AnimationStruct |
| ./targets/92/start | string | 128196 |
| ./targets/92/end | string | 128229 |
| ./targets/92/note | string | unmeasured: the object is missing () |
| ./targets/93 | object | 4 |
| ./targets/93/name | string | sprstruc |
| ./targets/93/start | string | 128232 |
| ./targets/93/end | string | 128249 |
| ./targets/93/note | string | unmeasured: the object is missing () |
| ./targets/94 | object | 4 |
| ./targets/94/name | string | MyTextBox |
| ./targets/94/start | string | 139240 |
| ./targets/94/end | string | 139355 |
| ./targets/94/note | string | unmeasured: the object is missing () |
| ./targets/95 | object | 4 |
| ./targets/95/name | string | MyLabel |
| ./targets/95/start | string | 139356 |
| ./targets/95/end | string | 139451 |
| ./targets/95/note | string | unmeasured: the object is missing () |
| ./targets/96 | object | 4 |
| ./targets/96/name | string | MyListBox |
| ./targets/96/start | string | 139452 |
| ./targets/96/end | string | 139615 |
| ./targets/96/note | string | unmeasured: the object is missing () |
| ./targets/97 | object | 4 |
| ./targets/97/name | string | PushButton |
| ./targets/97/start | string | 139616 |
| ./targets/97/end | string | 139719 |
| ./targets/97/note | string | unmeasured: the object is missing () |
| ./targets/98 | object | 4 |
| ./targets/98/name | string | NewControl |
| ./targets/98/start | string | 139904 |
| ./targets/98/end | string | 139933 |
| ./targets/98/note | string | unmeasured: the object is missing () |
| ./targets/99 | object | 4 |
| ./targets/99/name | string | CD_IOCTL |
| ./targets/99/start | string | 157192 |
| ./targets/99/end | string | 157225 |
| ./targets/99/note | string | unmeasured: the object is missing () |
| ./targets/100 | object | 4 |
| ./targets/100/name | string | CD_DEVINFO |
| ./targets/100/start | string | 157228 |
| ./targets/100/end | string | 157249 |
| ./targets/100/note | string | unmeasured: the object is missing () |
| ./targets/101 | object | 4 |
| ./targets/101/name | string | xfree |
| ./targets/101/start | string | 667656 |
| ./targets/101/end | string | 667673 |
| ./targets/101/note | string | unmeasured: the object is missing () |
| ./targets/102 | object | 4 |
| ./targets/102/name | string | _npxsetup |
| ./targets/102/start | string | 676480 |
| ./targets/102/end | string | 676821 |
| ./targets/102/note | string | unmeasured: the object is missing () |
| ./targets/103 | object | 4 |
| ./targets/103/name | string | setup_core_selector |
| ./targets/103/start | string | 676876 |
| ./targets/103/end | string | 676928 |
| ./targets/103/note | string | unmeasured: the object is missing () |
| ./targets/104 | object | 4 |
| ./targets/104/name | string | setup_screens |
| ./targets/104/start | string | 676932 |
| ./targets/104/end | string | 677045 |
| ./targets/104/note | string | unmeasured: the object is missing () |
| ./targets/105 | object | 4 |
| ./targets/105/name | string | setup_go32_info_block |
| ./targets/105/start | string | 677048 |
| ./targets/105/end | string | 677186 |
| ./targets/105/note | string | unmeasured: the object is missing () |
| ./targets/106 | object | 4 |
| ./targets/106/name | string | setup_environment |
| ./targets/106/start | string | 677188 |
| ./targets/106/end | string | 677526 |
| ./targets/106/note | string | unmeasured: the object is missing () |
| ./targets/107 | object | 4 |
| ./targets/107/name | string | __djgpp_hw_exception |
| ./targets/107/start | string | 678512 |
| ./targets/107/end | string | 678571 |
| ./targets/107/note | string | unmeasured: the object is missing () |
| ./targets/108 | object | 4 |
| ./targets/108/name | string | fread |
| ./targets/108/start | string | 679508 |
| ./targets/108/end | string | 679805 |
| ./targets/108/note | string | unmeasured: the object is missing () |
| ./targets/109 | object | 4 |
| ./targets/109/name | string | fclose |
| ./targets/109/start | string | 679808 |
| ./targets/109/end | string | 679979 |
| ./targets/109/note | string | unmeasured: the object is missing () |
| ./targets/110 | object | 4 |
| ./targets/110/name | string | feof |
| ./targets/110/start | string | 679980 |
| ./targets/110/end | string | 679993 |
| ./targets/110/note | string | unmeasured: the object is missing () |
| ./targets/111 | object | 4 |
| ./targets/111/name | string | fseek |
| ./targets/111/start | string | 679996 |
| ./targets/111/end | string | 680235 |
| ./targets/111/note | string | unmeasured: the object is missing () |
| ./targets/112 | object | 4 |
| ./targets/112/name | string | fwrite |
| ./targets/112/start | string | 680236 |
| ./targets/112/end | string | 680765 |
| ./targets/112/note | string | unmeasured: the object is missing () |
| ./targets/113 | object | 4 |
| ./targets/113/name | string | StrComp |
| ./targets/113/start | string | 680768 |
| ./targets/113/end | string | 680807 |
| ./targets/113/note | string | unmeasured: the object is missing () |
| ./targets/114 | object | 4 |
| ./targets/114/name | string | strcmp |
| ./targets/114/start | string | 680768 |
| ./targets/114/end | string | 680807 |
| ./targets/114/note | string | unmeasured: the object is missing () |
| ./targets/115 | object | 4 |
| ./targets/115/name | string | fileno |
| ./targets/115/start | string | 680808 |
| ./targets/115/end | string | 680827 |
| ./targets/115/note | string | unmeasured: the object is missing () |
| ./targets/116 | object | 4 |
| ./targets/116/name | string | malloc |
| ./targets/116/start | string | 680836 |
| ./targets/116/end | string | 681052 |
| ./targets/116/note | string | unmeasured: the object is missing () |
| ./targets/117 | object | 4 |
| ./targets/117/name | string | morecore |
| ./targets/117/start | string | 681056 |
| ./targets/117/end | string | 681157 |
| ./targets/117/note | string | unmeasured: the object is missing () |
| ./targets/118 | object | 4 |
| ./targets/118/name | string | free |
| ./targets/118/start | string | 681160 |
| ./targets/118/end | string | 681205 |
| ./targets/118/note | string | unmeasured: the object is missing () |
| ./targets/119 | object | 4 |
| ./targets/119/name | string | realloc |
| ./targets/119/start | string | 681208 |
| ./targets/119/end | string | 681398 |
| ./targets/119/note | string | unmeasured: the object is missing () |
| ./targets/120 | object | 4 |
| ./targets/120/name | string | StrLen |
| ./targets/120/start | string | 681400 |
| ./targets/120/end | string | 681433 |
| ./targets/120/note | string | unmeasured: the object is missing () |
| ./targets/121 | object | 4 |
| ./targets/121/name | string | strlen |
| ./targets/121/start | string | 681400 |
| ./targets/121/end | string | 681433 |
| ./targets/121/note | string | unmeasured: the object is missing () |
| ./targets/122 | object | 4 |
| ./targets/122/name | string | vsprintf |
| ./targets/122/start | string | 681436 |
| ./targets/122/end | string | 681490 |
| ./targets/122/note | string | unmeasured: the object is missing () |
| ./targets/123 | object | 4 |
| ./targets/123/name | string | fopen |
| ./targets/123/start | string | 681620 |
| ./targets/123/end | string | 681930 |
| ./targets/123/note | string | unmeasured: the object is missing () |
| ./targets/124 | object | 4 |
| ./targets/124/name | string | ftell |
| ./targets/124/start | string | 681932 |
| ./targets/124/end | string | 682026 |
| ./targets/124/note | string | unmeasured: the object is missing () |
| ./targets/125 | object | 4 |
| ./targets/125/name | string | ferror |
| ./targets/125/start | string | 682148 |
| ./targets/125/end | string | 682163 |
| ./targets/125/note | string | unmeasured: the object is missing () |
| ./targets/126 | object | 4 |
| ./targets/126/name | string | putw |
| ./targets/126/start | string | 682164 |
| ./targets/126/end | string | 682217 |
| ./targets/126/note | string | unmeasured: the object is missing () |
| ./targets/127 | object | 4 |
| ./targets/127/name | string | memcpy |
| ./targets/127/start | string | 682228 |
| ./targets/127/end | string | 682253 |
| ./targets/127/note | string | unmeasured: the object is missing () |
| ./targets/128 | object | 4 |
| ./targets/128/name | string | getw |
| ./targets/128/start | string | 682256 |
| ./targets/128/end | string | 682316 |
| ./targets/128/note | string | unmeasured: the object is missing () |
| ./targets/129 | object | 4 |
| ./targets/129/name | string | memset |
| ./targets/129/start | string | 682320 |
| ./targets/129/end | string | 682380 |
| ./targets/129/note | string | unmeasured: the object is missing () |
| ./targets/130 | object | 4 |
| ./targets/130/name | string | sprintf |
| ./targets/130/start | string | 682384 |
| ./targets/130/end | string | 682437 |
| ./targets/130/note | string | unmeasured: the object is missing () |
| ./targets/131 | object | 4 |
| ./targets/131/name | string | StrCopy |
| ./targets/131/start | string | 682440 |
| ./targets/131/end | string | 682476 |
| ./targets/131/note | string | unmeasured: the object is missing () |
| ./targets/132 | object | 4 |
| ./targets/132/name | string | strcpy |
| ./targets/132/start | string | 682440 |
| ./targets/132/end | string | 682476 |
| ./targets/132/note | string | unmeasured: the object is missing () |
| ./targets/133 | object | 4 |
| ./targets/133/name | string | printf |
| ./targets/133/start | string | 682480 |
| ./targets/133/end | string | 682519 |
| ./targets/133/note | string | unmeasured: the object is missing () |
| ./targets/134 | object | 4 |
| ./targets/134/name | string | exit |
| ./targets/134/start | string | 682520 |
| ./targets/134/end | string | 682618 |
| ./targets/134/note | string | unmeasured: the object is missing () |
| ./targets/135 | object | 4 |
| ./targets/135/name | string | puttext |
| ./targets/135/start | string | 682692 |
| ./targets/135/end | string | 682806 |
| ./targets/135/note | string | unmeasured: the object is missing () |
| ./targets/136 | object | 4 |
| ./targets/136/name | string | gettext |
| ./targets/136/start | string | 682808 |
| ./targets/136/end | string | 682922 |
| ./targets/136/note | string | unmeasured: the object is missing () |
| ./targets/137 | object | 4 |
| ./targets/137/name | string | gotoxy |
| ./targets/137/start | string | 682924 |
| ./targets/137/end | string | 682984 |
| ./targets/137/note | string | unmeasured: the object is missing () |
| ./targets/138 | object | 4 |
| ./targets/138/name | string | wherex |
| ./targets/138/start | string | 682988 |
| ./targets/138/end | string | 683025 |
| ./targets/138/note | string | unmeasured: the object is missing () |
| ./targets/139 | object | 4 |
| ./targets/139/name | string | textcolor |
| ./targets/139/start | string | 683252 |
| ./targets/139/end | string | 683284 |
| ./targets/139/note | string | unmeasured: the object is missing () |
| ./targets/140 | object | 4 |
| ./targets/140/name | string | textbackground |
| ./targets/140/start | string | 683288 |
| ./targets/140/end | string | 683323 |
| ./targets/140/note | string | unmeasured: the object is missing () |
| ./targets/141 | object | 4 |
| ./targets/141/name | string | _setcursortype |
| ./targets/141/start | string | 683404 |
| ./targets/141/end | string | 683452 |
| ./targets/141/note | string | unmeasured: the object is missing () |
| ./targets/142 | object | 4 |
| ./targets/142/name | string | setcursor |
| ./targets/142/start | string | 683456 |
| ./targets/142/end | string | 683485 |
| ./targets/142/note | string | unmeasured: the object is missing () |
| ./targets/143 | object | 4 |
| ./targets/143/name | string | fillrow |
| ./targets/143/start | string | 683632 |
| ./targets/143/end | string | 683733 |
| ./targets/143/note | string | unmeasured: the object is missing () |
| ./targets/144 | object | 4 |
| ./targets/144/name | string | clrscr |
| ./targets/144/start | string | 683736 |
| ./targets/144/end | string | 683920 |
| ./targets/144/note | string | unmeasured: the object is missing () |
| ./targets/145 | object | 4 |
| ./targets/145/name | string | putch |
| ./targets/145/start | string | 683924 |
| ./targets/145/end | string | 684199 |
| ./targets/145/note | string | unmeasured: the object is missing () |
| ./targets/146 | object | 4 |
| ./targets/146/name | string | getche |
| ./targets/146/start | string | 684200 |
| ./targets/146/end | string | 684234 |
| ./targets/146/note | string | unmeasured: the object is missing () |
| ./targets/147 | object | 4 |
| ./targets/147/name | string | getch |
| ./targets/147/start | string | 684236 |
| ./targets/147/end | string | 684290 |
| ./targets/147/note | string | unmeasured: the object is missing () |
| ./targets/148 | object | 4 |
| ./targets/148/name | string | ungetch |
| ./targets/148/start | string | 684292 |
| ./targets/148/end | string | 684330 |
| ./targets/148/note | string | unmeasured: the object is missing () |
| ./targets/149 | object | 4 |
| ./targets/149/name | string | _conio_kbhit |
| ./targets/149/start | string | 684332 |
| ./targets/149/end | string | 684358 |
| ./targets/149/note | string | unmeasured: the object is missing () |
| ./targets/150 | object | 4 |
| ./targets/150/name | string | delline |
| ./targets/150/start | string | 684560 |
| ./targets/150/end | string | 684747 |
| ./targets/150/note | string | unmeasured: the object is missing () |
| ./targets/151 | object | 4 |
| ./targets/151/name | string | cputs |
| ./targets/151/start | string | 684844 |
| ./targets/151/end | string | 685301 |
| ./targets/151/note | string | unmeasured: the object is missing () |
| ./targets/152 | object | 4 |
| ./targets/152/name | string | cprintf |
| ./targets/152/start | string | 685304 |
| ./targets/152/end | string | 685353 |
| ./targets/152/note | string | unmeasured: the object is missing () |
| ./targets/153 | object | 4 |
| ./targets/153/name | string | _gettextinfo |
| ./targets/153/start | string | 685632 |
| ./targets/153/end | string | 685734 |
| ./targets/153/note | string | unmeasured: the object is missing () |
| ./targets/154 | object | 4 |
| ./targets/154/name | string | gettextinfo |
| ./targets/154/start | string | 685736 |
| ./targets/154/end | string | 685777 |
| ./targets/154/note | string | unmeasured: the object is missing () |
| ./targets/155 | object | 4 |
| ./targets/155/name | string | getvideomode |
| ./targets/155/start | string | 685780 |
| ./targets/155/end | string | 685817 |
| ./targets/155/note | string | unmeasured: the object is missing () |
| ./targets/156 | object | 4 |
| ./targets/156/name | string | bell |
| ./targets/156/start | string | 685820 |
| ./targets/156/end | string | 685846 |
| ./targets/156/note | string | unmeasured: the object is missing () |
| ./targets/157 | object | 4 |
| ./targets/157/name | string | get_screenattrib |
| ./targets/157/start | string | 685848 |
| ./targets/157/end | string | 685880 |
| ./targets/157/note | string | unmeasured: the object is missing () |
| ./targets/158 | object | 4 |
| ./targets/158/name | string | set_scan_lines_and_font |
| ./targets/158/start | string | 686072 |
| ./targets/158/end | string | 686164 |
| ./targets/158/note | string | unmeasured: the object is missing () |
| ./targets/159 | object | 4 |
| ./targets/159/name | string | maybe_create_8x10_font |
| ./targets/159/start | string | 686168 |
| ./targets/159/end | string | 686377 |
| ./targets/159/note | string | unmeasured: the object is missing () |
| ./targets/160 | object | 4 |
| ./targets/160/name | string | load_8x10_font |
| ./targets/160/start | string | 686380 |
| ./targets/160/end | string | 686449 |
| ./targets/160/note | string | unmeasured: the object is missing () |
| ./targets/161 | object | 4 |
| ./targets/161/name | string | set_scan_lines_and_8x10_font |
| ./targets/161/start | string | 686452 |
| ./targets/161/end | string | 686527 |
| ./targets/161/note | string | unmeasured: the object is missing () |
| ./targets/162 | object | 4 |
| ./targets/162/name | string | gppconio_init |
| ./targets/162/start | string | 686952 |
| ./targets/162/end | string | 687083 |
| ./targets/162/note | string | unmeasured: the object is missing () |
| ./targets/163 | object | 4 |
| ./targets/163/name | string | strcat |
| ./targets/163/start | string | 687100 |
| ./targets/163/end | string | 687144 |
| ./targets/163/note | string | unmeasured: the object is missing () |
| ./targets/164 | object | 4 |
| ./targets/164/name | string | calloc |
| ./targets/164/start | string | 687164 |
| ./targets/164/end | string | 687208 |
| ./targets/164/note | string | unmeasured: the object is missing () |
| ./targets/165 | object | 4 |
| ./targets/165/name | string | strncmp |
| ./targets/165/start | string | 687212 |
| ./targets/165/end | string | 687271 |
| ./targets/165/note | string | unmeasured: the object is missing () |
| ./targets/166 | object | 4 |
| ./targets/166/name | string | strstr |
| ./targets/166/start | string | 687272 |
| ./targets/166/end | string | 687363 |
| ./targets/166/note | string | unmeasured: the object is missing () |
| ./targets/167 | object | 4 |
| ./targets/167/name | string | strnicmp |
| ./targets/167/start | string | 687364 |
| ./targets/167/end | string | 687450 |
| ./targets/167/note | string | unmeasured: the object is missing () |
| ./targets/168 | object | 4 |
| ./targets/168/name | string | delay |
| ./targets/168/start | string | 687452 |
| ./targets/168/end | string | 687538 |
| ./targets/168/note | string | unmeasured: the object is missing () |
| ./targets/169 | object | 4 |
| ./targets/169/name | string | rand |
| ./targets/169/start | string | 687540 |
| ./targets/169/end | string | 687655 |
| ./targets/169/note | string | unmeasured: the object is missing () |
| ./targets/170 | object | 4 |
| ./targets/170/name | string | srand |
| ./targets/170/start | string | 687656 |
| ./targets/170/end | string | 687677 |
| ./targets/170/note | string | unmeasured: the object is missing () |
| ./targets/171 | object | 4 |
| ./targets/171/name | string | strncpy |
| ./targets/171/start | string | 687680 |
| ./targets/171/end | string | 687739 |
| ./targets/171/note | string | unmeasured: the object is missing () |
| ./targets/172 | object | 4 |
| ./targets/172/name | string | gettime |
| ./targets/172/start | string | 687740 |
| ./targets/172/end | string | 687792 |
| ./targets/172/note | string | unmeasured: the object is missing () |
| ./targets/173 | object | 4 |
| ./targets/173/name | string | _dos_getdiskfree |
| ./targets/173/start | string | 687796 |
| ./targets/173/end | string | 687910 |
| ./targets/173/note | string | unmeasured: the object is missing () |
| ./targets/174 | object | 4 |
| ./targets/174/name | string | atexit |
| ./targets/174/start | string | 687912 |
| ./targets/174/end | string | 687965 |
| ./targets/174/note | string | unmeasured: the object is missing () |
| ./targets/175 | object | 4 |
| ./targets/175/name | string | time |
| ./targets/175/start | string | 687968 |
| ./targets/175/end | string | 688016 |
| ./targets/175/note | string | unmeasured: the object is missing () |
| ./targets/176 | object | 4 |
| ./targets/176/name | string | _go32_dpmi_lock_data |
| ./targets/176/start | string | 688020 |
| ./targets/176/end | string | 688107 |
| ./targets/176/note | string | unmeasured: the object is missing () |
| ./targets/177 | object | 4 |
| ./targets/177/name | string | _go32_dpmi_lock_code |
| ./targets/177/start | string | 688108 |
| ./targets/177/end | string | 688195 |
| ./targets/177/note | string | unmeasured: the object is missing () |
| ./targets/178 | object | 4 |
| ./targets/178/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/178/start | string | 688196 |
| ./targets/178/end | string | 688692 |
| ./targets/178/note | string | unmeasured: the object is missing () |
| ./targets/179 | object | 4 |
| ./targets/179/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/179/start | string | 688716 |
| ./targets/179/end | string | 689136 |
| ./targets/179/note | string | unmeasured: the object is missing () |
| ./targets/180 | object | 4 |
| ./targets/180/name | string | fgets |
| ./targets/180/start | string | 689204 |
| ./targets/180/end | string | 689420 |
| ./targets/180/note | string | unmeasured: the object is missing () |
| ./targets/181 | object | 4 |
| ./targets/181/name | string | sscanf |
| ./targets/181/start | string | 689424 |
| ./targets/181/end | string | 689490 |
| ./targets/181/note | string | unmeasured: the object is missing () |
| ./targets/182 | object | 4 |
| ./targets/182/name | string | getenv |
| ./targets/182/start | string | 689492 |
| ./targets/182/end | string | 689582 |
| ./targets/182/note | string | unmeasured: the object is missing () |
| ./targets/183 | object | 4 |
| ./targets/183/name | string | fprintf |
| ./targets/183/start | string | 689584 |
| ./targets/183/end | string | 689713 |
| ./targets/183/note | string | unmeasured: the object is missing () |
| ./targets/184 | object | 4 |
| ./targets/184/name | string | __dpmi_int |
| ./targets/184/start | string | 689716 |
| ./targets/184/end | string | 689842 |
| ./targets/184/note | string | unmeasured: the object is missing () |
| ./targets/185 | object | 4 |
| ./targets/185/name | string | _get_volume_info |
| ./targets/185/start | string | 689860 |
| ./targets/185/end | string | 690287 |
| ./targets/185/note | string | unmeasured: the object is missing () |
| ./targets/186 | object | 4 |
| ./targets/186/name | string | _use_lfn |
| ./targets/186/start | string | 690292 |
| ./targets/186/end | string | 690566 |
| ./targets/186/note | string | unmeasured: the object is missing () |
| ./targets/187 | object | 4 |
| ./targets/187/name | string | strncat |
| ./targets/187/start | string | 690568 |
| ./targets/187/end | string | 690628 |
| ./targets/187/note | string | unmeasured: the object is missing () |
| ./targets/188 | object | 4 |
| ./targets/188/name | string | __get_current_directory |
| ./targets/188/start | string | 690632 |
| ./targets/188/end | string | 690821 |
| ./targets/188/note | string | unmeasured: the object is missing () |
| ./targets/189 | object | 4 |
| ./targets/189/name | string | _fixpath |
| ./targets/189/start | string | 690824 |
| ./targets/189/end | string | 691543 |
| ./targets/189/note | string | unmeasured: the object is missing () |
| ./targets/190 | object | 4 |
| ./targets/190/name | string | memmove |
| ./targets/190/start | string | 691544 |
| ./targets/190/end | string | 691581 |
| ./targets/190/note | string | unmeasured: the object is missing () |
| ./targets/191 | object | 4 |
| ./targets/191/name | string | strchr |
| ./targets/191/start | string | 691584 |
| ./targets/191/end | string | 691625 |
| ./targets/191/note | string | unmeasured: the object is missing () |
| ./targets/192 | object | 4 |
| ./targets/192/name | string | try |
| ./targets/192/start | string | 691652 |
| ./targets/192/end | string | 691784 |
| ./targets/192/note | string | unmeasured: the object is missing () |
| ./targets/193 | object | 4 |
| ./targets/193/name | string | tmpnam |
| ./targets/193/start | string | 691804 |
| ./targets/193/end | string | 692037 |
| ./targets/193/note | string | unmeasured: the object is missing () |
| ./targets/194 | object | 4 |
| ./targets/194/name | string | pow |
| ./targets/194/start | string | 692258 |
| ./targets/194/end | string | 692357 |
| ./targets/194/note | string | unmeasured: the object is missing () |
| ./targets/195 | object | 4 |
| ./targets/195/name | string | sin |
| ./targets/195/start | string | 692368 |
| ./targets/195/end | string | 692387 |
| ./targets/195/note | string | unmeasured: the object is missing () |
| ./targets/196 | object | 4 |
| ./targets/196/name | string | _get_dos_version |
| ./targets/196/start | string | 692568 |
| ./targets/196/end | string | 692832 |
| ./targets/196/note | string | unmeasured: the object is missing () |
| ./targets/197 | object | 4 |
| ./targets/197/name | string | itox |
| ./targets/197/start | string | 692836 |
| ./targets/197/end | string | 692910 |
| ./targets/197/note | string | unmeasured: the object is missing () |
| ./targets/198 | object | 4 |
| ./targets/198/name | string | show_call_frame |
| ./targets/198/start | string | 693120 |
| ./targets/198/end | string | 693270 |
| ./targets/198/note | string | unmeasured: the object is missing () |
| ./targets/199 | object | 4 |
| ./targets/199/name | string | dump_selector |
| ./targets/199/start | string | 693556 |
| ./targets/199/end | string | 693722 |
| ./targets/199/note | string | unmeasured: the object is missing () |
| ./targets/200 | object | 4 |
| ./targets/200/name | string | do_faulting_finish_message |
| ./targets/200/start | string | 693896 |
| ./targets/200/end | string | 694686 |
| ./targets/200/note | string | unmeasured: the object is missing () |
| ./targets/201 | object | 4 |
| ./targets/201/name | string | signal |
| ./targets/201/start | string | 694692 |
| ./targets/201/end | string | 694751 |
| ./targets/201/note | string | unmeasured: the object is missing () |
| ./targets/202 | object | 4 |
| ./targets/202/name | string | raise |
| ./targets/202/start | string | 694888 |
| ./targets/202/end | string | 695099 |
| ./targets/202/note | string | unmeasured: the object is missing () |
| ./targets/203 | object | 4 |
| ./targets/203/name | string | __djgpp_exception_toggle |
| ./targets/203/start | string | 695256 |
| ./targets/203/end | string | 695521 |
| ./targets/203/note | string | unmeasured: the object is missing () |
| ./targets/204 | object | 4 |
| ./targets/204/name | string | __djgpp_exception_setup |
| ./targets/204/start | string | 695524 |
| ./targets/204/end | string | 695821 |
| ./targets/204/note | string | unmeasured: the object is missing () |
| ./targets/205 | object | 4 |
| ./targets/205/name | string | __djgpp_set_ctrl_c |
| ./targets/205/start | string | 695824 |
| ./targets/205/end | string | 695871 |
| ./targets/205/note | string | unmeasured: the object is missing () |
| ./targets/206 | object | 4 |
| ./targets/206/name | string | _exit |
| ./targets/206/start | string | 695872 |
| ./targets/206/end | string | 695911 |
| ./targets/206/note | string | unmeasured: the object is missing () |
| ./targets/207 | object | 4 |
| ./targets/207/name | string | _write |
| ./targets/207/start | string | 695916 |
| ./targets/207/end | string | 696149 |
| ./targets/207/note | string | unmeasured: the object is missing () |
| ./targets/208 | object | 4 |
| ./targets/208/name | string | fmod |
| ./targets/208/start | string | 696152 |
| ./targets/208/end | string | 696182 |
| ./targets/208/note | string | unmeasured: the object is missing () |
| ./targets/209 | object | 4 |
| ./targets/209/name | string | strtol |
| ./targets/209/start | string | 696184 |
| ./targets/209/end | string | 696565 |
| ./targets/209/note | string | unmeasured: the object is missing () |
| ./targets/210 | object | 4 |
| ./targets/210/name | string | strpbrk |
| ./targets/210/start | string | 696568 |
| ./targets/210/end | string | 696633 |
| ./targets/210/note | string | unmeasured: the object is missing () |
| ./targets/211 | object | 4 |
| ./targets/211/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/211/start | string | 696652 |
| ./targets/211/end | string | 696979 |
| ./targets/211/note | string | unmeasured: the object is missing () |
| ./targets/212 | object | 4 |
| ./targets/212/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/212/start | string | 697000 |
| ./targets/212/end | string | 697331 |
| ./targets/212/note | string | unmeasured: the object is missing () |
| ./targets/213 | object | 4 |
| ./targets/213/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/213/start | string | 697352 |
| ./targets/213/end | string | 697402 |
| ./targets/213/note | string | unmeasured: the object is missing () |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/214/start | string | 697404 |
| ./targets/214/end | string | 697447 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/215/start | string | 697448 |
| ./targets/215/end | string | 697491 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | __dpmi_allocate_dos_memory |
| ./targets/216/start | string | 697492 |
| ./targets/216/end | string | 697548 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | __dpmi_physical_address_mapping |
| ./targets/217/start | string | 697552 |
| ./targets/217/end | string | 697617 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | __dpmi_lock_linear_region |
| ./targets/218/start | string | 697620 |
| ./targets/218/end | string | 697674 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | __dpmi_free_physical_address_mapping |
| ./targets/219/start | string | 697676 |
| ./targets/219/end | string | 697718 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/220/start | string | 697720 |
| ./targets/220/end | string | 697753 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | __dpmi_set_segment_base_address |
| ./targets/221/start | string | 697756 |
| ./targets/221/end | string | 697798 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | __dpmi_set_segment_limit |
| ./targets/222/start | string | 697800 |
| ./targets/222/end | string | 697842 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | __dpmi_free_ldt_descriptor |
| ./targets/223/start | string | 697844 |
| ./targets/223/end | string | 697878 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | __dpmi_get_segment_base_address |
| ./targets/224/start | string | 697880 |
| ./targets/224/end | string | 697923 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | __dpmi_unlock_linear_region |
| ./targets/225/start | string | 697924 |
| ./targets/225/end | string | 697978 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | __djgpp_nearptr_enable |
| ./targets/226/start | string | 697980 |
| ./targets/226/end | string | 698074 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | __djgpp_nearptr_disable |
| ./targets/227/start | string | 698076 |
| ./targets/227/end | string | 698156 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | strtok |
| ./targets/228/start | string | 698160 |
| ./targets/228/end | string | 698291 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | __dpmi_free_dos_memory |
| ./targets/229/start | string | 698292 |
| ./targets/229/end | string | 698324 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | abort |
| ./targets/230/start | string | 698328 |
| ./targets/230/end | string | 698347 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | _shell_command |
| ./targets/231/start | string | 698440 |
| ./targets/231/end | string | 699120 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | plainsystem |
| ./targets/232/start | string | 699152 |
| ./targets/232/end | string | 699811 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | check_for |
| ./targets/233/start | string | 699812 |
| ./targets/233/end | string | 699876 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | system1 |
| ./targets/234/start | string | 699984 |
| ./targets/234/end | string | 700416 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | __unquote |
| ./targets/235/start | string | 700420 |
| ./targets/235/end | string | 700540 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | get_sym |
| ./targets/236/start | string | 700548 |
| ./targets/236/end | string | 700891 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | remove |
| ./targets/237/start | string | 703116 |
| ./targets/237/end | string | 703300 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | init_stack |
| ./targets/238/start | string | 703304 |
| ./targets/238/end | string | 703463 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | push_dir |
| ./targets/239/start | string | 703464 |
| ./targets/239/end | string | 703704 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | pop_dir |
| ./targets/240/start | string | 703708 |
| ./targets/240/end | string | 703749 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | is_parent |
| ./targets/241/start | string | 703752 |
| ./targets/241/end | string | 703840 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | _dos_setfileattr |
| ./targets/242/start | string | 705056 |
| ./targets/242/end | string | 705154 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/243/start | string | 705156 |
| ./targets/243/end | string | 705213 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/244/start | string | 705216 |
| ./targets/244/end | string | 705271 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | __dpmi_get_free_memory_information |
| ./targets/245/start | string | 705272 |
| ./targets/245/end | string | 705306 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | fflush |
| ./targets/246/start | string | 705312 |
| ./targets/246/end | string | 705439 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | gethostname |
| ./targets/247/start | string | 705460 |
| ./targets/247/end | string | 705629 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | log10 |
| ./targets/248/start | string | 705632 |
| ./targets/248/end | string | 705640 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | init_dirent_table |
| ./targets/249/start | string | 705644 |
| ./targets/249/end | string | 706087 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | get_inode_from_sda |
| ./targets/250/start | string | 706088 |
| ./targets/250/end | string | 706437 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | stat_assist |
| ./targets/251/start | string | 706468 |
| ./targets/251/end | string | 708304 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | stat |
| ./targets/252/start | string | 708308 |
| ./targets/252/end | string | 708503 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | longjmp |
| ./targets/253/start | string | 708504 |
| ./targets/253/end | string | 708616 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | strdup |
| ./targets/254/start | string | 708620 |
| ./targets/254/end | string | 708693 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | strtoul |
| ./targets/255/start | string | 708696 |
| ./targets/255/end | string | 709037 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | itoa |
| ./targets/256/start | string | 709040 |
| ./targets/256/end | string | 709214 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | strtod |
| ./targets/257/start | string | 709244 |
| ./targets/257/end | string | 709631 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | setjmp |
| ./targets/258/start | string | 709632 |
| ./targets/258/end | string | 709719 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | random |
| ./targets/259/start | string | 710528 |
| ./targets/259/end | string | 710664 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/260/start | string | 710668 |
| ./targets/260/end | string | 710706 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | _detect_80387 |
| ./targets/261/start | string | 710708 |
| ./targets/261/end | string | 710782 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | _control87 |
| ./targets/262/start | string | 710784 |
| ./targets/262/end | string | 710821 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | _dxe_load |
| ./targets/263/start | string | 710824 |
| ./targets/263/end | string | 711016 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | __dpmi_get_version |
| ./targets/264/start | string | 711020 |
| ./targets/264/end | string | 711074 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | __movedata |
| ./targets/265/start | string | 711076 |
| ./targets/265/end | string | 711116 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | __putenv |
| ./targets/266/start | string | 711120 |
| ./targets/266/end | string | 711731 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | c1xmalloc |
| ./targets/267/start | string | 711764 |
| ./targets/267/end | string | 711805 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | far_strlen |
| ./targets/268/start | string | 711808 |
| ./targets/268/end | string | 711837 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | atohex |
| ./targets/269/start | string | 711840 |
| ./targets/269/end | string | 711888 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | new_arg |
| ./targets/270/start | string | 711892 |
| ./targets/270/end | string | 711921 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | delete_arg |
| ./targets/271/start | string | 711924 |
| ./targets/271/end | string | 712024 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | new_arglist |
| ./targets/272/start | string | 712028 |
| ./targets/272/end | string | 712080 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | delete_arglist |
| ./targets/273/start | string | 712084 |
| ./targets/273/end | string | 712139 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | parse_arg |
| ./targets/274/start | string | 712152 |
| ./targets/274/end | string | 712358 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | parse_bytes |
| ./targets/275/start | string | 712360 |
| ./targets/275/end | string | 712548 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | count_args |
| ./targets/276/start | string | 712552 |
| ./targets/276/end | string | 712639 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | fill_args |
| ./targets/277/start | string | 712640 |
| ./targets/277/end | string | 712803 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | expand_response_files |
| ./targets/278/start | string | 712804 |
| ./targets/278/end | string | 712986 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | expand_wildcards |
| ./targets/279/start | string | 712988 |
| ./targets/279/end | string | 713066 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | __crt0_setup_arguments |
| ./targets/280/start | string | 713068 |
| ./targets/280/end | string | 714300 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | __main |
| ./targets/281/start | string | 715716 |
| ./targets/281/end | string | 715780 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | __file_handle_set |
| ./targets/282/start | string | 716040 |
| ./targets/282/end | string | 716224 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | _filbuf |
| ./targets/283/start | string | 716232 |
| ./targets/283/end | string | 716608 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | __lseek |
| ./targets/284/start | string | 716628 |
| ./targets/284/end | string | 716725 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | _flsbuf |
| ./targets/285/start | string | 716728 |
| ./targets/285/end | string | 717030 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | roundl |
| ./targets/286/start | string | 722500 |
| ./targets/286/end | string | 722809 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | exponentl |
| ./targets/287/start | string | 722812 |
| ./targets/287/end | string | 723016 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | isspeciall |
| ./targets/288/start | string | 723028 |
| ./targets/288/end | string | 723113 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | __alloc_file |
| ./targets/289/start | string | 723120 |
| ./targets/289/end | string | 723280 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | __open |
| ./targets/290/start | string | 723284 |
| ./targets/290/end | string | 723497 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | __dj_movedata |
| ./targets/291/start | string | 723628 |
| ./targets/291/end | string | 723667 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | __setmode |
| ./targets/292/start | string | 723720 |
| ./targets/292/end | string | 723947 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | __stricmp |
| ./targets/293/start | string | 723948 |
| ./targets/293/end | string | 724026 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | ScreenSetCursor |
| ./targets/294/start | string | 724028 |
| ./targets/294/end | string | 724066 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | ScreenGetCursor |
| ./targets/295/start | string | 724068 |
| ./targets/295/end | string | 724119 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | ScreenPutChar |
| ./targets/296/start | string | 724120 |
| ./targets/296/end | string | 724221 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | kbhit |
| ./targets/297/start | string | 724224 |
| ./targets/297/end | string | 724303 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | _doscan |
| ./targets/298/start | string | 724304 |
| ./targets/298/end | string | 724332 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | _instr |
| ./targets/299/start | string | 726152 |
| ./targets/299/end | string | 726413 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | _getccl |
| ./targets/300/start | string | 726416 |
| ./targets/300/end | string | 726620 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | ScreenCols |
| ./targets/301/start | string | 726624 |
| ./targets/301/end | string | 726651 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | ScreenRows |
| ./targets/302/start | string | 726652 |
| ./targets/302/end | string | 726679 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | ScreenMode |
| ./targets/303/start | string | 726680 |
| ./targets/303/end | string | 726706 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | __findfirst |
| ./targets/304/start | string | 726716 |
| ./targets/304/end | string | 727217 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | __findnext |
| ./targets/305/start | string | 727220 |
| ./targets/305/end | string | 727657 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | __gettimeofday |
| ./targets/306/start | string | 727660 |
| ./targets/306/end | string | 727875 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/307/start | string | 727876 |
| ./targets/307/end | string | 727920 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/308/start | string | 727924 |
| ./targets/308/end | string | 727968 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/309/start | string | 727972 |
| ./targets/309/end | string | 728015 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/310/start | string | 728016 |
| ./targets/310/end | string | 728059 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/311/start | string | 728060 |
| ./targets/311/end | string | 728124 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | __dpmi_free_real_mode_callback |
| ./targets/312/start | string | 728128 |
| ./targets/312/end | string | 728167 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | __dpmi_get_segment_limit |
| ./targets/313/start | string | 728168 |
| ./targets/313/end | string | 728185 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | _dos_getdrive |
| ./targets/314/start | string | 728188 |
| ./targets/314/end | string | 728224 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | _preserve_fncase |
| ./targets/315/start | string | 728236 |
| ./targets/315/end | string | 728288 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | msdos_toupper_fname |
| ./targets/316/start | string | 728292 |
| ./targets/316/end | string | 728323 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | _lfn_gen_short_fname |
| ./targets/317/start | string | 728324 |
| ./targets/317/end | string | 728627 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | __access |
| ./targets/318/start | string | 728628 |
| ./targets/318/end | string | 728835 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | __read |
| ./targets/319/start | string | 728836 |
| ./targets/319/end | string | 729001 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | __write |
| ./targets/320/start | string | 729004 |
| ./targets/320/end | string | 729336 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | __FSEXT_set_function |
| ./targets/321/start | string | 729488 |
| ./targets/321/end | string | 729637 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | __FSEXT_get_function |
| ./targets/322/start | string | 729640 |
| ./targets/322/end | string | 729709 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | __doserr_to_errno |
| ./targets/323/start | string | 729712 |
| ./targets/323/end | string | 729742 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | talloc |
| ./targets/324/start | string | 729744 |
| ./targets/324/end | string | 729764 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | check_talloc |
| ./targets/325/start | string | 729768 |
| ./targets/325/end | string | 729807 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | direct_exec_tail |
| ./targets/326/start | string | 729808 |
| ./targets/326/end | string | 731378 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | _dos_exec |
| ./targets/327/start | string | 731380 |
| ./targets/327/end | string | 731438 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | list_member |
| ./targets/328/start | string | 731512 |
| ./targets/328/end | string | 731604 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | direct_exec |
| ./targets/329/start | string | 731652 |
| ./targets/329/end | string | 732091 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | go32_exec |
| ./targets/330/start | string | 732148 |
| ./targets/330/end | string | 733897 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | __dosexec_command_exec |
| ./targets/331/start | string | 733940 |
| ./targets/331/end | string | 734673 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | script_exec |
| ./targets/332/start | string | 734692 |
| ./targets/332/end | string | 735388 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | __dosexec_find_on_path |
| ./targets/333/start | string | 735436 |
| ./targets/333/end | string | 736044 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | __spawnve |
| ./targets/334/start | string | 736048 |
| ./targets/334/end | string | 736500 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | fputs |
| ./targets/335/start | string | 736504 |
| ./targets/335/end | string | 736783 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | strerror |
| ./targets/336/start | string | 736800 |
| ./targets/336/end | string | 736990 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | __fsync |
| ./targets/337/start | string | 736992 |
| ./targets/337/end | string | 737088 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | __chdir |
| ./targets/338/start | string | 737092 |
| ./targets/338/end | string | 737300 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | __getcwd |
| ./targets/339/start | string | 737304 |
| ./targets/339/end | string | 737830 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | __dup |
| ./targets/340/start | string | 737832 |
| ./targets/340/end | string | 737920 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | __dup2 |
| ./targets/341/start | string | 737924 |
| ./targets/341/end | string | 738046 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | __isatty |
| ./targets/342/start | string | 738048 |
| ./targets/342/end | string | 738102 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | _chmod |
| ./targets/343/start | string | 738104 |
| ./targets/343/end | string | 738241 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | __mkdir |
| ./targets/344/start | string | 738244 |
| ./targets/344/end | string | 738392 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | _rename |
| ./targets/345/start | string | 738416 |
| ./targets/345/end | string | 739108 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | __getdisk |
| ./targets/346/start | string | 739112 |
| ./targets/346/end | string | 739138 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | _truename |
| ./targets/347/start | string | 739140 |
| ./targets/347/end | string | 739644 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | strrchr |
| ./targets/348/start | string | 739648 |
| ./targets/348/end | string | 739685 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | __file_tree_walk |
| ./targets/349/start | string | 739696 |
| ./targets/349/end | string | 740133 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | _put_path2 |
| ./targets/350/start | string | 740180 |
| ./targets/350/end | string | 740374 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | _file_time_stamp |
| ./targets/351/start | string | 740376 |
| ./targets/351/end | string | 740483 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | _invent_inode |
| ./targets/352/start | string | 740576 |
| ./targets/352/end | string | 740964 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | _is_remote_drive |
| ./targets/353/start | string | 740992 |
| ./targets/353/end | string | 741141 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | _get_magic |
| ./targets/354/start | string | 741144 |
| ./targets/354/end | string | 741600 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | _is_executable |
| ./targets/355/start | string | 741604 |
| ./targets/355/end | string | 741913 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | memchr |
| ./targets/356/start | string | 741916 |
| ./targets/356/end | string | 741961 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | _open |
| ./targets/357/start | string | 741964 |
| ./targets/357/end | string | 742180 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | _read |
| ./targets/358/start | string | 742184 |
| ./targets/358/end | string | 742405 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | _close |
| ./targets/359/start | string | 742408 |
| ./targets/359/end | string | 742504 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | __crt0_glob_function |
| ./targets/360/start | string | 742508 |
| ./targets/360/end | string | 742543 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | __modfl |
| ./targets/361/start | string | 742560 |
| ./targets/361/end | string | 742603 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | __file_exists |
| ./targets/362/start | string | 742604 |
| ./targets/362/end | string | 742650 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | _creat |
| ./targets/363/start | string | 742652 |
| ./targets/363/end | string | 742866 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | _fwalk |
| ./targets/364/start | string | 742868 |
| ./targets/364/end | string | 742931 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | detzcode |
| ./targets/365/start | string | 743052 |
| ./targets/365/end | string | 743085 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | settzname |
| ./targets/366/start | string | 743088 |
| ./targets/366/end | string | 743229 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | tzdir |
| ./targets/367/start | string | 743256 |
| ./targets/367/end | string | 743386 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | tzload |
| ./targets/368/start | string | 743416 |
| ./targets/368/end | string | 744387 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | getzname |
| ./targets/369/start | string | 744492 |
| ./targets/369/end | string | 744536 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | getnum |
| ./targets/370/start | string | 744540 |
| ./targets/370/end | string | 744641 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | getsecs |
| ./targets/371/start | string | 744644 |
| ./targets/371/end | string | 744782 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | getoffset |
| ./targets/372/start | string | 744784 |
| ./targets/372/end | string | 744866 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | getrule |
| ./targets/373/start | string | 744868 |
| ./targets/373/end | string | 745061 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | transtime |
| ./targets/374/start | string | 745064 |
| ./targets/374/end | string | 745579 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | tzparse |
| ./targets/375/start | string | 745580 |
| ./targets/375/end | string | 746729 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | gmtload |
| ./targets/376/start | string | 746732 |
| ./targets/376/end | string | 746774 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | __tzset |
| ./targets/377/start | string | 746780 |
| ./targets/377/end | string | 746957 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | tzsetwall |
| ./targets/378/start | string | 746960 |
| ./targets/378/end | string | 747011 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | localsub |
| ./targets/379/start | string | 747012 |
| ./targets/379/end | string | 747215 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | gmtsub |
| ./targets/380/start | string | 747244 |
| ./targets/380/end | string | 747329 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | timesub |
| ./targets/381/start | string | 747360 |
| ./targets/381/end | string | 747856 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | asctime |
| ./targets/382/start | string | 747948 |
| ./targets/382/end | string | 748017 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | normalize |
| ./targets/383/start | string | 748040 |
| ./targets/383/end | string | 748136 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | tmcomp |
| ./targets/384/start | string | 748140 |
| ./targets/384/end | string | 748194 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | time2 |
| ./targets/385/start | string | 748196 |
| ./targets/385/end | string | 748907 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | time1 |
| ./targets/386/start | string | 748908 |
| ./targets/386/end | string | 749206 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | mktime |
| ./targets/387/start | string | 749208 |
| ./targets/387/end | string | 749227 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | __crlf2nl |
| ./targets/388/start | string | 749228 |
| ./targets/388/end | string | 749274 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | __sync |
| ./targets/389/start | string | 749276 |
| ./targets/389/end | string | 749308 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | __FSEXT_call_open_handlers |
| ./targets/390/start | string | 749444 |
| ./targets/390/end | string | 749507 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | msdos_tolower_fname |
| ./targets/391/start | string | 749508 |
| ./targets/391/end | string | 749528 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | add |
| ./targets/392/start | string | 749532 |
| ./targets/392/end | string | 749670 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | glob_dirs |
| ./targets/393/start | string | 749676 |
| ./targets/393/end | string | 750181 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | glob2 |
| ./targets/394/start | string | 750188 |
| ./targets/394/end | string | 751683 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | __glob |
| ./targets/395/start | string | 751704 |
| ./targets/395/end | string | 752151 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | _strtold |
| ./targets/396/start | string | 752184 |
| ./targets/396/end | string | 752591 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | find_slash |
| ./targets/397/start | string | 752592 |
| ./targets/397/end | string | 752629 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | rangematch |
| ./targets/398/start | string | 752632 |
| ./targets/398/end | string | 752844 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | __fnmatch |
| ./targets/399/start | string | 752852 |
| ./targets/399/end | string | 753341 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | qst |
| ./targets/400/start | string | 753344 |
| ./targets/400/end | string | 753778 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | qsort |
| ./targets/401/start | string | 753780 |
| ./targets/401/end | string | 754071 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./provenance | object | 5 |
| ./provenance/measured_by | string | the gate on the GitHub runners (ags-gate.yml) |
| ./provenance/run | string | 50585268522 |
| ./provenance/artifact | string | ags-gate-2.10 |
| ./provenance/judge | string | tools/judge.py OF THE REPOSITORY (with the shift1 fold) |
| ./provenance/repository | string | boolforge/ags2_decomp |
