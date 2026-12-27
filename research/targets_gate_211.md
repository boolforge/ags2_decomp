<!-- migrated-json-sha256: 9fd4145b10d018b5f3afec47fae31002e84efa073aff03f94b6be7c1dbcf82be -->
# targets_gate_211

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./version | string | 2.11 |
| ./generated_from | string | work/sweep_gate.json |
| ./engine_functions | integer | 309 |
| ./matched | integer | 256 |
| ./mismatched | integer | 53 |
| ./insn_total | integer | 21162 |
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
| ./targets/3/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb88b0 |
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
| ./targets/4/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb88b0 |
| ./targets/4/first_diff/target/norm | string | imul edx,DWORD PTR ds:G |
| ./targets/4/first_diff/object | object | 3 |
| ./targets/4/first_diff/object/addr | integer | 3207 |
| ./targets/4/first_diff/object/text | string | mov    eax,edx |
| ./targets/4/first_diff/object/norm | string | mov eax,edx |
| ./targets/4/note | string |  |
| ./targets/5 | object | 7 |
| ./targets/5/name | string | wremap |
| ./targets/5/start | string | 9504 |
| ./targets/5/end | string | 10055 |
| ./targets/5/target_insns | integer | 117 |
| ./targets/5/object_insns | integer | 117 |
| ./targets/5/first_diff | object | 2 |
| ./targets/5/first_diff/target | object | 3 |
| ./targets/5/first_diff/target/addr | integer | 9514 |
| ./targets/5/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],0x0 |
| ./targets/5/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],0x0 |
| ./targets/5/first_diff/object | object | 3 |
| ./targets/5/first_diff/object/addr | integer | 3490 |
| ./targets/5/first_diff/object/text | string | mov    DWORD PTR [ebp-0x4],0x1 |
| ./targets/5/first_diff/object/norm | string | mov DWORD PTR [ebp-0x4],0x1 |
| ./targets/5/note | string |  |
| ./targets/6 | object | 7 |
| ./targets/6/name | string | wbutt |
| ./targets/6/start | string | 10456 |
| ./targets/6/end | string | 10685 |
| ./targets/6/target_insns | integer | 93 |
| ./targets/6/object_insns | integer | 87 |
| ./targets/6/first_diff | object | 2 |
| ./targets/6/first_diff/target | object | 3 |
| ./targets/6/first_diff/target/addr | integer | 10459 |
| ./targets/6/first_diff/target/text | string | push   0xfe |
| ./targets/6/first_diff/target/norm | string | push 0xfe |
| ./targets/6/first_diff/object | object | 3 |
| ./targets/6/first_diff/object/addr | integer | 4435 |
| ./targets/6/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0xfe |
| ./targets/6/first_diff/object/norm | string | mov BYTE PTR ds:G,0xfe |
| ./targets/6/note | string |  |
| ./targets/7 | object | 7 |
| ./targets/7/name | string | save_lzw |
| ./targets/7/start | string | 12596 |
| ./targets/7/end | string | 13041 |
| ./targets/7/target_insns | integer | 152 |
| ./targets/7/object_insns | integer | 144 |
| ./targets/7/first_diff | object | 2 |
| ./targets/7/first_diff/target | object | 3 |
| ./targets/7/first_diff/target/addr | integer | 12633 |
| ./targets/7/first_diff/target/text | string | push   eax |
| ./targets/7/first_diff/target/norm | string | push eax |
| ./targets/7/first_diff/object | object | 3 |
| ./targets/7/first_diff/object/addr | integer | 6565 |
| ./targets/7/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/7/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/7/note | string |  |
| ./targets/8 | object | 7 |
| ./targets/8/name | string | load_lzw |
| ./targets/8/start | string | 13044 |
| ./targets/8/end | string | 13405 |
| ./targets/8/target_insns | integer | 116 |
| ./targets/8/object_insns | integer | 109 |
| ./targets/8/first_diff | object | 2 |
| ./targets/8/first_diff/target | object | 3 |
| ./targets/8/first_diff/target/addr | integer | 13256 |
| ./targets/8/first_diff/target/text | string | mov    ecx,DWORD PTR [eax] |
| ./targets/8/first_diff/target/norm | string | mov ecx,DWORD PTR [eax] |
| ./targets/8/first_diff/object | object | 3 |
| ./targets/8/first_diff/object/addr | integer | 7160 |
| ./targets/8/first_diff/object/text | string | mov    edx,DWORD PTR [eax] |
| ./targets/8/first_diff/object/norm | string | mov edx,DWORD PTR [eax] |
| ./targets/8/note | string |  |
| ./targets/9 | object | 7 |
| ./targets/9/name | string | loadcompressed_allegro |
| ./targets/9/start | string | 13564 |
| ./targets/9/end | string | 13773 |
| ./targets/9/target_insns | integer | 72 |
| ./targets/9/object_insns | integer | 78 |
| ./targets/9/first_diff | object | 2 |
| ./targets/9/first_diff/target | object | 3 |
| ./targets/9/first_diff/target/addr | integer | 13570 |
| ./targets/9/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0xc] |
| ./targets/9/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0xc] |
| ./targets/9/first_diff/object | object | 3 |
| ./targets/9/first_diff/object/addr | integer | 7450 |
| ./targets/9/first_diff/object/text | string | push   0x0 |
| ./targets/9/first_diff/object/norm | string | push 0x0 |
| ./targets/9/note | string |  |
| ./targets/10 | object | 7 |
| ./targets/10/name | string | load_main_block |
| ./targets/10/start | string | 18452 |
| ./targets/10/end | string | 24710 |
| ./targets/10/target_insns | integer | 1352 |
| ./targets/10/object_insns | integer | 1323 |
| ./targets/10/first_diff | object | 2 |
| ./targets/10/first_diff/target | object | 3 |
| ./targets/10/first_diff/target/addr | integer | 19014 |
| ./targets/10/first_diff/target/text | string | cmp    WORD PTR [ebp+0x14],0xb |
| ./targets/10/first_diff/target/norm | string | cmp WORD PTR [ebp+0x14],0xb |
| ./targets/10/first_diff/object | object | 3 |
| ./targets/10/first_diff/object/addr | integer | 12802 |
| ./targets/10/first_diff/object/text | string | mov    ebx,DWORD PTR [ebp+0x10] |
| ./targets/10/first_diff/object/norm | string | mov ebx,DWORD PTR [ebp+0x10] |
| ./targets/10/note | string |  |
| ./targets/11 | object | 7 |
| ./targets/11/name | string | load_room |
| ./targets/11/start | string | 24992 |
| ./targets/11/end | string | 26927 |
| ./targets/11/target_insns | integer | 552 |
| ./targets/11/object_insns | integer | 543 |
| ./targets/11/first_diff | object | 2 |
| ./targets/11/first_diff/target | object | 3 |
| ./targets/11/first_diff/target/addr | integer | 25239 |
| ./targets/11/first_diff/target/text | string | mov    eax,DWORD PTR [edx+eax*1+0x3880] |
| ./targets/11/first_diff/target/norm | string | mov eax,DWORD PTR [edx+eax*1+0x3880] |
| ./targets/11/first_diff/object | object | 3 |
| ./targets/11/first_diff/object/addr | integer | 18879 |
| ./targets/11/first_diff/object/text | string | mov    eax,DWORD PTR [edx+eax*1+0x387c] |
| ./targets/11/first_diff/object/norm | string | mov eax,DWORD PTR [edx+eax*1+0x387c] |
| ./targets/11/note | string |  |
| ./targets/12 | object | 7 |
| ./targets/12/name | string | post_script_cleanup |
| ./targets/12/start | string | 31032 |
| ./targets/12/end | string | 31331 |
| ./targets/12/target_insns | integer | 74 |
| ./targets/12/object_insns | integer | 44 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 31060 |
| ./targets/12/first_diff/target/text | string | dec    DWORD PTR ds:0xccea8 |
| ./targets/12/first_diff/target/norm | string | dec DWORD PTR ds:G |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 23240 |
| ./targets/12/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a624,0x0 |
| ./targets/12/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | FadeOut |
| ./targets/13/start | string | 32684 |
| ./targets/13/end | string | 32732 |
| ./targets/13/target_insns | integer | 17 |
| ./targets/13/object_insns | integer | 10 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 32687 |
| ./targets/13/first_diff/target/text | string | cmp    DWORD PTR ds:0xcb240,0x1 |
| ./targets/13/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x1 |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 24755 |
| ./targets/13/first_diff/object/text | string | push   0xff |
| ./targets/13/first_diff/object/norm | string | push 0xff |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | fix_bitmap_size |
| ./targets/14/start | string | 32772 |
| ./targets/14/end | string | 33037 |
| ./targets/14/target_insns | integer | 97 |
| ./targets/14/object_insns | integer | 92 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 32867 |
| ./targets/14/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/14/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 24907 |
| ./targets/14/first_diff/object/text | string | call   0 <.text> |
| ./targets/14/first_diff/object/norm | string | call T |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | enable_cursor_mode |
| ./targets/15/start | string | 41244 |
| ./targets/15/end | string | 41586 |
| ./targets/15/target_insns | integer | 100 |
| ./targets/15/object_insns | integer | 116 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 41250 |
| ./targets/15/first_diff/target/text | string | push   esi |
| ./targets/15/first_diff/target/norm | string | push esi |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 33414 |
| ./targets/15/first_diff/object/text | string | push   edi |
| ./targets/15/first_diff/object/norm | string | push edi |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | disable_cursor_mode |
| ./targets/16/start | string | 41588 |
| ./targets/16/end | string | 41952 |
| ./targets/16/target_insns | integer | 107 |
| ./targets/16/object_insns | integer | 123 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 41594 |
| ./targets/16/first_diff/target/text | string | push   esi |
| ./targets/16/first_diff/target/norm | string | push esi |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 33838 |
| ./targets/16/first_diff/object/text | string | push   edi |
| ./targets/16/first_diff/object/norm | string | push edi |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | fix_player_sprite |
| ./targets/17/start | string | 45052 |
| ./targets/17/end | string | 45400 |
| ./targets/17/target_insns | integer | 97 |
| ./targets/17/object_insns | integer | 97 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 45066 |
| ./targets/17/first_diff/target/text | string | mov    DWORD PTR [ebp-0x8],0x0 |
| ./targets/17/first_diff/target/norm | string | mov DWORD PTR [ebp-0x8],0x0 |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 36550 |
| ./targets/17/first_diff/object/text | string | mov    DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/17/first_diff/object/norm | string | mov DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | draw_sprite_list |
| ./targets/18/start | string | 49896 |
| ./targets/18/end | string | 50441 |
| ./targets/18/target_insns | integer | 126 |
| ./targets/18/object_insns | integer | 127 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 50347 |
| ./targets/18/first_diff/target/text | string | mov    eax,DWORD PTR [ebp-0xd0] |
| ./targets/18/first_diff/target/norm | string | mov eax,DWORD PTR [ebp-0xd0] |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 43539 |
| ./targets/18/first_diff/object/text | string | push   0x1 |
| ./targets/18/first_diff/object/norm | string | push 0x1 |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | update_screen |
| ./targets/19/start | string | 55056 |
| ./targets/19/end | string | 55944 |
| ./targets/19/target_insns | integer | 235 |
| ./targets/19/object_insns | integer | 202 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 55633 |
| ./targets/19/first_diff/target/text | string | cmp    WORD PTR ds:0xcf4ec,0x0 |
| ./targets/19/first_diff/target/norm | string | cmp WORD PTR ds:G,0x0 |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 48237 |
| ./targets/19/first_diff/object/text | string | push   0x0 |
| ./targets/19/first_diff/object/norm | string | push 0x0 |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | DisplaySpeech |
| ./targets/20/start | string | 62964 |
| ./targets/20/end | string | 64742 |
| ./targets/20/target_insns | integer | 494 |
| ./targets/20/object_insns | integer | 427 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 62973 |
| ./targets/20/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/20/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 55181 |
| ./targets/20/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x0 |
| ./targets/20/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x0 |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | DisplaySpeech |
| ./targets/21/start | string | 65136 |
| ./targets/21/end | string | 65192 |
| ./targets/21/target_insns | integer | 20 |
| ./targets/21/object_insns | integer | 427 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 65139 |
| ./targets/21/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/21/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 55175 |
| ./targets/21/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/21/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | DisplayMessage |
| ./targets/22/start | string | 65912 |
| ./targets/22/end | string | 66321 |
| ./targets/22/target_insns | integer | 96 |
| ./targets/22/object_insns | integer | 87 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 65915 |
| ./targets/22/first_diff/target/text | string | sub    esp,0x164 |
| ./targets/22/first_diff/target/norm | string | sub esp,0x164 |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 56979 |
| ./targets/22/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/22/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | AreCharObjColliding |
| ./targets/23/start | string | 70036 |
| ./targets/23/end | string | 71051 |
| ./targets/23/target_insns | integer | 304 |
| ./targets/23/object_insns | integer | 306 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 70039 |
| ./targets/23/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/23/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 60095 |
| ./targets/23/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/23/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | LoseInventory |
| ./targets/24/start | string | 73084 |
| ./targets/24/end | string | 73244 |
| ./targets/24/target_insns | integer | 46 |
| ./targets/24/object_insns | integer | 36 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 73087 |
| ./targets/24/first_diff/target/text | string | push   ebx |
| ./targets/24/first_diff/target/norm | string | push ebx |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 63283 |
| ./targets/24/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/24/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | run_event_block |
| ./targets/25/start | string | 73656 |
| ./targets/25/end | string | 75809 |
| ./targets/25/target_insns | integer | 588 |
| ./targets/25/object_insns | integer | 490 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 73659 |
| ./targets/25/first_diff/target/text | string | sub    esp,0xc |
| ./targets/25/first_diff/target/norm | string | sub esp,0xc |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 63803 |
| ./targets/25/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/25/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | is_pos_in_sprite |
| ./targets/26/start | string | 75892 |
| ./targets/26/end | string | 76212 |
| ./targets/26/target_insns | integer | 101 |
| ./targets/26/object_insns | integer | 98 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 76060 |
| ./targets/26/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x1c],0x0 |
| ./targets/26/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x1c],0x0 |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 65852 |
| ./targets/26/first_diff/object/text | string | cmp    BYTE PTR ds:0x1ea25,0x0 |
| ./targets/26/first_diff/object/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | check_click_on_object |
| ./targets/27/start | string | 76224 |
| ./targets/27/end | string | 76753 |
| ./targets/27/target_insns | integer | 141 |
| ./targets/27/object_insns | integer | 121 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 76363 |
| ./targets/27/first_diff/target/text | string | push   0x0 |
| ./targets/27/first_diff/target/norm | string | push 0x0 |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 66143 |
| ./targets/27/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/27/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | move_object |
| ./targets/28/start | string | 78084 |
| ./targets/28/end | string | 78404 |
| ./targets/28/target_insns | integer | 90 |
| ./targets/28/object_insns | integer | 81 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 78228 |
| ./targets/28/first_diff/target/text | string | push   0x8 |
| ./targets/28/first_diff/target/norm | string | push 0x8 |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 67732 |
| ./targets/28/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x18] |
| ./targets/28/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x18] |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | ProcessClick |
| ./targets/29/start | string | 78776 |
| ./targets/29/end | string | 79395 |
| ./targets/29/target_insns | integer | 175 |
| ./targets/29/object_insns | integer | 175 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 78849 |
| ./targets/29/first_diff/target/text | string | call   0xd6c0 |
| ./targets/29/first_diff/target/norm | string | call T |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 68229 |
| ./targets/29/first_diff/object/text | string | mov    eax,ds:0x1b178 |
| ./targets/29/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | RemoveWalkableArea |
| ./targets/30/start | string | 80664 |
| ./targets/30/end | string | 80728 |
| ./targets/30/target_insns | integer | 20 |
| ./targets/30/object_insns | integer | 16 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 80671 |
| ./targets/30/first_diff/target/text | string | setle  dl |
| ./targets/30/first_diff/target/norm | string | setle dl |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 25679 |
| ./targets/30/first_diff/object/text | string | jle    645c <_RemoveWalkableArea__Fi+0x14> |
| ./targets/30/first_diff/object/norm | string | jle T |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | RestoreWalkableArea |
| ./targets/31/start | string | 80792 |
| ./targets/31/end | string | 80856 |
| ./targets/31/target_insns | integer | 20 |
| ./targets/31/object_insns | integer | 16 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 80799 |
| ./targets/31/first_diff/target/text | string | setle  dl |
| ./targets/31/first_diff/target/norm | string | setle dl |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 25795 |
| ./targets/31/first_diff/object/text | string | jle    64d0 <_RestoreWalkableArea__Fi+0x14> |
| ./targets/31/first_diff/object/norm | string | jle T |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | SetMusicMasterVolume |
| ./targets/32/start | string | 81720 |
| ./targets/32/end | string | 81780 |
| ./targets/32/target_insns | integer | 21 |
| ./targets/32/object_insns | integer | 16 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 81723 |
| ./targets/32/first_diff/target/text | string | push   ebx |
| ./targets/32/first_diff/target/norm | string | push ebx |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 71335 |
| ./targets/32/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/32/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | SetSoundVolume |
| ./targets/33/start | string | 81836 |
| ./targets/33/end | string | 81892 |
| ./targets/33/target_insns | integer | 20 |
| ./targets/33/object_insns | integer | 17 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 81839 |
| ./targets/33/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/33/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 71439 |
| ./targets/33/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/33/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | FileReadInt |
| ./targets/34/start | string | 83328 |
| ./targets/34/end | string | 83385 |
| ./targets/34/target_insns | integer | 20 |
| ./targets/34/object_insns | integer | 22 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 83331 |
| ./targets/34/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/34/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 72259 |
| ./targets/34/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/34/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | InterfaceOn |
| ./targets/35/start | string | 83424 |
| ./targets/35/end | string | 83673 |
| ./targets/35/target_insns | integer | 72 |
| ./targets/35/object_insns | integer | 34 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 83427 |
| ./targets/35/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/35/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 72363 |
| ./targets/35/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/35/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | InterfaceOff |
| ./targets/36/start | string | 83712 |
| ./targets/36/end | string | 83961 |
| ./targets/36/target_insns | integer | 72 |
| ./targets/36/object_insns | integer | 34 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 83715 |
| ./targets/36/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/36/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 72531 |
| ./targets/36/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/36/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | SetLabelText |
| ./targets/37/start | string | 84160 |
| ./targets/37/end | string | 84455 |
| ./targets/37/target_insns | integer | 91 |
| ./targets/37/object_insns | integer | 82 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 84163 |
| ./targets/37/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/37/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 75839 |
| ./targets/37/first_diff/object/text | string | push   ebx |
| ./targets/37/first_diff/object/norm | string | push ebx |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | NewRoomEx |
| ./targets/38/start | string | 84712 |
| ./targets/38/end | string | 84791 |
| ./targets/38/target_insns | integer | 25 |
| ./targets/38/object_insns | integer | 33 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 84721 |
| ./targets/38/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x10] |
| ./targets/38/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x10] |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 72897 |
| ./targets/38/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x13f |
| ./targets/38/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x13f |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | ShakeScreen |
| ./targets/39/start | string | 85584 |
| ./targets/39/end | string | 85779 |
| ./targets/39/target_insns | integer | 66 |
| ./targets/39/object_insns | integer | 65 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 85681 |
| ./targets/39/first_diff/target/text | string | mov    edx,eax |
| ./targets/39/first_diff/target/norm | string | mov edx,eax |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 73981 |
| ./targets/39/first_diff/object/text | string | and    eax,0x1 |
| ./targets/39/first_diff/object/norm | string | and eax,0x1 |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | __Rand |
| ./targets/40/start | string | 85968 |
| ./targets/40/end | string | 86001 |
| ./targets/40/target_insns | integer | 14 |
| ./targets/40/object_insns | integer | 17 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 85974 |
| ./targets/40/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 74082 |
| ./targets/40/first_diff/object/text | string | push   ebx |
| ./targets/40/first_diff/object/norm | string | push ebx |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | GetLocationName |
| ./targets/41/start | string | 86636 |
| ./targets/41/end | string | 87821 |
| ./targets/41/target_insns | integer | 337 |
| ./targets/41/object_insns | integer | 239 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 86642 |
| ./targets/41/first_diff/target/text | string | push   esi |
| ./targets/41/first_diff/target/norm | string | push esi |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 74250 |
| ./targets/41/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a608,0x0 |
| ./targets/41/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | FaceLocation |
| ./targets/42/start | string | 89180 |
| ./targets/42/end | string | 89442 |
| ./targets/42/target_insns | integer | 79 |
| ./targets/42/object_insns | integer | 77 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 89409 |
| ./targets/42/first_diff/target/text | string | jmp    0x15d4b |
| ./targets/42/first_diff/target/norm | string | jmp T |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 76529 |
| ./targets/42/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/42/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | do_conversation |
| ./targets/43/start | string | 95720 |
| ./targets/43/end | string | 97156 |
| ./targets/43/target_insns | integer | 418 |
| ./targets/43/object_insns | integer | 399 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 96121 |
| ./targets/43/first_diff/target/text | string | push   0x0 |
| ./targets/43/first_diff/target/norm | string | push 0x0 |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 82249 |
| ./targets/43/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0x0 |
| ./targets/43/first_diff/object/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | __actual_invscreen |
| ./targets/44/start | string | 101140 |
| ./targets/44/end | string | 106405 |
| ./targets/44/target_insns | integer | 1045 |
| ./targets/44/object_insns | integer | 1039 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 102765 |
| ./targets/44/first_diff/target/text | string | push   0x0 |
| ./targets/44/first_diff/target/norm | string | push 0x0 |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 88725 |
| ./targets/44/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0x0 |
| ./targets/44/first_diff/object/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | mainloop |
| ./targets/45/start | string | 109960 |
| ./targets/45/end | string | 110588 |
| ./targets/45/target_insns | integer | 154 |
| ./targets/45/object_insns | integer | 155 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 110088 |
| ./targets/45/first_diff/target/text | string | call   0xd6c0 |
| ./targets/45/first_diff/target/norm | string | call T |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 96112 |
| ./targets/45/first_diff/object/text | string | mov    eax,ds:0x1b178 |
| ./targets/45/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | __my_wbutt |
| ./targets/46/start | string | 131872 |
| ./targets/46/end | string | 131968 |
| ./targets/46/target_insns | integer | 38 |
| ./targets/46/object_insns | integer | 34 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 131875 |
| ./targets/46/first_diff/target/text | string | push   0x7 |
| ./targets/46/first_diff/target/norm | string | push 0x7 |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 3 |
| ./targets/46/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/46/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | draw_box |
| ./targets/47/start | string | 145356 |
| ./targets/47/end | string | 146089 |
| ./targets/47/target_insns | integer | 200 |
| ./targets/47/object_insns | integer | 200 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 145539 |
| ./targets/47/first_diff/target/text | string | push   0x237b0 |
| ./targets/47/first_diff/target/norm | string | push T |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 187 |
| ./targets/47/first_diff/object/text | string | push   0x15ac |
| ./targets/47/first_diff/object/norm | string | push G |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | setupmain |
| ./targets/48/start | string | 149196 |
| ./targets/48/end | string | 150922 |
| ./targets/48/target_insns | integer | 466 |
| ./targets/48/object_insns | integer | 466 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 150268 |
| ./targets/48/first_diff/target/text | string | push   0x9 |
| ./targets/48/first_diff/target/norm | string | push 0x9 |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 4892 |
| ./targets/48/first_diff/object/text | string | push   0x8 |
| ./targets/48/first_diff/object/norm | string | push 0x8 |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | GetLanguageString |
| ./targets/49/start | string | 152984 |
| ./targets/49/end | string | 153065 |
| ./targets/49/target_insns | integer | 28 |
| ./targets/49/object_insns | integer | 28 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 153011 |
| ./targets/49/first_diff/target/text | string | je     0x255c8 |
| ./targets/49/first_diff/target/norm | string | je T |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 77279 |
| ./targets/49/first_diff/object/text | string | jne    12df4 <_GetLanguageString__FiPc+0x30> |
| ./targets/49/first_diff/object/norm | string | jne T |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | clibfilesize |
| ./targets/50/start | string | 158072 |
| ./targets/50/end | string | 158221 |
| ./targets/50/target_insns | integer | 41 |
| ./targets/50/object_insns | integer | 41 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 158185 |
| ./targets/50/first_diff/target/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/50/first_diff/target/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 897 |
| ./targets/50/first_diff/object/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/50/first_diff/object/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | cliboffset |
| ./targets/51/start | string | 158224 |
| ./targets/51/end | string | 158393 |
| ./targets/51/target_insns | integer | 45 |
| ./targets/51/object_insns | integer | 45 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 158353 |
| ./targets/51/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/51/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 1065 |
| ./targets/51/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/51/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | clibfopen |
| ./targets/52/start | string | 158396 |
| ./targets/52/end | string | 158805 |
| ./targets/52/target_insns | integer | 115 |
| ./targets/52/object_insns | integer | 113 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 158751 |
| ./targets/52/first_diff/target/text | string | cmp    DWORD PTR ds:0xde8e0,0x0 |
| ./targets/52/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 1463 |
| ./targets/52/first_diff/object/text | string | mov    eax,ds:0x910 |
| ./targets/52/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/52/note | string |  |
| ./targets/53 | object | 4 |
| ./targets/53/name | string | RestartGame |
| ./targets/53/start | string | 30192 |
| ./targets/53/end | string | 30228 |
| ./targets/53/note | string | unmeasured: the object is missing () |
| ./targets/54 | object | 4 |
| ./targets/54/name | string | RestoreGameDialog |
| ./targets/54/start | string | 30688 |
| ./targets/54/end | string | 30779 |
| ./targets/54/note | string | unmeasured: the object is missing () |
| ./targets/55 | object | 4 |
| ./targets/55/name | string | SaveGameDialog |
| ./targets/55/start | string | 30780 |
| ./targets/55/end | string | 30830 |
| ./targets/55/note | string | unmeasured: the object is missing () |
| ./targets/56 | object | 4 |
| ./targets/56/name | string | SetMouseCursor |
| ./targets/56/start | string | 40856 |
| ./targets/56/end | string | 41007 |
| ./targets/56/note | string | unmeasured: the object is missing () |
| ./targets/57 | object | 4 |
| ./targets/57/name | string | SetDefaultCursor |
| ./targets/57/start | string | 41008 |
| ./targets/57/end | string | 41026 |
| ./targets/57/note | string | unmeasured: the object is missing () |
| ./targets/58 | object | 4 |
| ./targets/58/name | string | SetCursorMode |
| ./targets/58/start | string | 41176 |
| ./targets/58/end | string | 41242 |
| ./targets/58/note | string | unmeasured: the object is missing () |
| ./targets/59 | object | 4 |
| ./targets/59/name | string | EnableCursorMode |
| ./targets/59/start | string | 41244 |
| ./targets/59/end | string | 41586 |
| ./targets/59/note | string | unmeasured: the object is missing () |
| ./targets/60 | object | 4 |
| ./targets/60/name | string | DisableCursorMode |
| ./targets/60/start | string | 41588 |
| ./targets/60/end | string | 41952 |
| ./targets/60/note | string | unmeasured: the object is missing () |
| ./targets/61 | object | 4 |
| ./targets/61/name | string | AreCharactersColliding |
| ./targets/61/start | string | 71132 |
| ./targets/61/end | string | 71843 |
| ./targets/61/note | string | unmeasured: the object is missing () |
| ./targets/62 | object | 4 |
| ./targets/62/name | string | PlayFlic |
| ./targets/62/start | string | 72168 |
| ./targets/62/end | string | 72572 |
| ./targets/62/note | string | unmeasured: the object is missing () |
| ./targets/63 | object | 4 |
| ./targets/63/name | string | PlaySound |
| ./targets/63/start | string | 72756 |
| ./targets/63/end | string | 72935 |
| ./targets/63/note | string | unmeasured: the object is missing () |
| ./targets/64 | object | 4 |
| ./targets/64/name | string | AddInventory |
| ./targets/64/start | string | 72976 |
| ./targets/64/end | string | 73042 |
| ./targets/64/note | string | unmeasured: the object is missing () |
| ./targets/65 | object | 4 |
| ./targets/65/name | string | DisableHotspot |
| ./targets/65/start | string | 80900 |
| ./targets/65/end | string | 80959 |
| ./targets/65/note | string | unmeasured: the object is missing () |
| ./targets/66 | object | 4 |
| ./targets/66/name | string | EnableHotspot |
| ./targets/66/start | string | 81004 |
| ./targets/66/end | string | 81063 |
| ./targets/66/note | string | unmeasured: the object is missing () |
| ./targets/67 | object | 4 |
| ./targets/67/name | string | FlipScreen |
| ./targets/67/start | string | 81100 |
| ./targets/67/end | string | 81148 |
| ./targets/67/note | string | unmeasured: the object is missing () |
| ./targets/68 | object | 4 |
| ./targets/68/name | string | SeekMODPattern |
| ./targets/68/start | string | 81320 |
| ./targets/68/end | string | 81356 |
| ./targets/68/note | string | unmeasured: the object is missing () |
| ./targets/69 | object | 4 |
| ./targets/69/name | string | PlayMusic |
| ./targets/69/start | string | 82028 |
| ./targets/69/end | string | 82719 |
| ./targets/69/note | string | unmeasured: the object is missing () |
| ./targets/70 | object | 4 |
| ./targets/70/name | string | InputBox |
| ./targets/70/start | string | 82956 |
| ./targets/70/end | string | 82986 |
| ./targets/70/note | string | unmeasured: the object is missing () |
| ./targets/71 | object | 4 |
| ./targets/71/name | string | CallGlobalScript |
| ./targets/71/start | string | 84812 |
| ./targets/71/end | string | 84884 |
| ./targets/71/note | string | unmeasured: the object is missing () |
| ./targets/72 | object | 4 |
| ./targets/72/name | string | SetPalette |
| ./targets/72/start | string | 85896 |
| ./targets/72/end | string | 85921 |
| ./targets/72/note | string | unmeasured: the object is missing () |
| ./targets/73 | object | 4 |
| ./targets/73/name | string | GetPalette |
| ./targets/73/start | string | 85924 |
| ./targets/73/end | string | 85940 |
| ./targets/73/note | string | unmeasured: the object is missing () |
| ./targets/74 | object | 4 |
| ./targets/74/name | string | Random |
| ./targets/74/start | string | 85968 |
| ./targets/74/end | string | 86001 |
| ./targets/74/note | string | unmeasured: the object is missing () |
| ./targets/75 | object | 4 |
| ./targets/75/name | string | GetLocationType |
| ./targets/75/start | string | 86124 |
| ./targets/75/end | string | 86625 |
| ./targets/75/note | string | unmeasured: the object is missing () |
| ./targets/76 | object | 4 |
| ./targets/76/name | string | SetCharacterSpeed |
| ./targets/76/start | string | 88204 |
| ./targets/76/end | string | 88347 |
| ./targets/76/note | string | unmeasured: the object is missing () |
| ./targets/77 | object | 4 |
| ./targets/77/name | string | SetTalkingColor |
| ./targets/77/start | string | 88428 |
| ./targets/77/end | string | 88639 |
| ./targets/77/note | string | unmeasured: the object is missing () |
| ./targets/78 | object | 4 |
| ./targets/78/name | string | Debug |
| ./targets/78/start | string | 90520 |
| ./targets/78/end | string | 91074 |
| ./targets/78/note | string | unmeasured: the object is missing () |
| ./targets/79 | object | 4 |
| ./targets/79/name | string | CDAudio |
| ./targets/79/start | string | 91108 |
| ./targets/79/end | string | 91513 |
| ./targets/79/note | string | unmeasured: the object is missing () |
| ./targets/80 | object | 4 |
| ./targets/80/name | string | StrCat |
| ./targets/80/start | string | 91516 |
| ./targets/80/end | string | 91630 |
| ./targets/80/note | string | unmeasured: the object is missing () |
| ./targets/81 | object | 4 |
| ./targets/81/name | string | StrFormat |
| ./targets/81/start | string | 91632 |
| ./targets/81/end | string | 91712 |
| ./targets/81/note | string | unmeasured: the object is missing () |
| ./targets/82 | object | 4 |
| ./targets/82/name | string | InventoryScreen |
| ./targets/82/start | string | 106472 |
| ./targets/82/end | string | 106486 |
| ./targets/82/note | string | unmeasured: the object is missing () |
| ./targets/83 | object | 4 |
| ./targets/83/name | string | GameStruct |
| ./targets/83/start | string | 124092 |
| ./targets/83/end | string | 124227 |
| ./targets/83/note | string | unmeasured: the object is missing () |
| ./targets/84 | object | 4 |
| ./targets/84/name | string | GameStruct |
| ./targets/84/start | string | 124228 |
| ./targets/84/end | string | 124252 |
| ./targets/84/note | string | unmeasured: the object is missing () |
| ./targets/85 | object | 4 |
| ./targets/85/name | string | GameSetup |
| ./targets/85/start | string | 124656 |
| ./targets/85/end | string | 124701 |
| ./targets/85/note | string | unmeasured: the object is missing () |
| ./targets/86 | object | 4 |
| ./targets/86/name | string | RoomStatus |
| ./targets/86/start | string | 124704 |
| ./targets/86/end | string | 124749 |
| ./targets/86/note | string | unmeasured: the object is missing () |
| ./targets/87 | object | 4 |
| ./targets/87/name | string | MouseCursor |
| ./targets/87/start | string | 127488 |
| ./targets/87/end | string | 127533 |
| ./targets/87/note | string | unmeasured: the object is missing () |
| ./targets/88 | object | 4 |
| ./targets/88/name | string | roomstruct |
| ./targets/88/start | string | 127536 |
| ./targets/88/end | string | 128007 |
| ./targets/88/note | string | unmeasured: the object is missing () |
| ./targets/89 | object | 4 |
| ./targets/89/name | string | InterfaceElement |
| ./targets/89/start | string | 128008 |
| ./targets/89/end | string | 128100 |
| ./targets/89/note | string | unmeasured: the object is missing () |
| ./targets/90 | object | 4 |
| ./targets/90/name | string | PolyPoints |
| ./targets/90/start | string | 128104 |
| ./targets/90/end | string | 128125 |
| ./targets/90/note | string | unmeasured: the object is missing () |
| ./targets/91 | object | 4 |
| ./targets/91/name | string | FullAnimation |
| ./targets/91/start | string | 128128 |
| ./targets/91/end | string | 128207 |
| ./targets/91/note | string | unmeasured: the object is missing () |
| ./targets/92 | object | 4 |
| ./targets/92/name | string | AnimationStruct |
| ./targets/92/start | string | 128208 |
| ./targets/92/end | string | 128241 |
| ./targets/92/note | string | unmeasured: the object is missing () |
| ./targets/93 | object | 4 |
| ./targets/93/name | string | sprstruc |
| ./targets/93/start | string | 128244 |
| ./targets/93/end | string | 128261 |
| ./targets/93/note | string | unmeasured: the object is missing () |
| ./targets/94 | object | 4 |
| ./targets/94/name | string | MyTextBox |
| ./targets/94/start | string | 139252 |
| ./targets/94/end | string | 139367 |
| ./targets/94/note | string | unmeasured: the object is missing () |
| ./targets/95 | object | 4 |
| ./targets/95/name | string | MyLabel |
| ./targets/95/start | string | 139368 |
| ./targets/95/end | string | 139463 |
| ./targets/95/note | string | unmeasured: the object is missing () |
| ./targets/96 | object | 4 |
| ./targets/96/name | string | MyListBox |
| ./targets/96/start | string | 139464 |
| ./targets/96/end | string | 139627 |
| ./targets/96/note | string | unmeasured: the object is missing () |
| ./targets/97 | object | 4 |
| ./targets/97/name | string | PushButton |
| ./targets/97/start | string | 139628 |
| ./targets/97/end | string | 139731 |
| ./targets/97/note | string | unmeasured: the object is missing () |
| ./targets/98 | object | 4 |
| ./targets/98/name | string | NewControl |
| ./targets/98/start | string | 139916 |
| ./targets/98/end | string | 139945 |
| ./targets/98/note | string | unmeasured: the object is missing () |
| ./targets/99 | object | 4 |
| ./targets/99/name | string | CD_IOCTL |
| ./targets/99/start | string | 157204 |
| ./targets/99/end | string | 157237 |
| ./targets/99/note | string | unmeasured: the object is missing () |
| ./targets/100 | object | 4 |
| ./targets/100/name | string | CD_DEVINFO |
| ./targets/100/start | string | 157240 |
| ./targets/100/end | string | 157261 |
| ./targets/100/note | string | unmeasured: the object is missing () |
| ./targets/101 | object | 4 |
| ./targets/101/name | string | xfree |
| ./targets/101/start | string | 667668 |
| ./targets/101/end | string | 667685 |
| ./targets/101/note | string | unmeasured: the object is missing () |
| ./targets/102 | object | 4 |
| ./targets/102/name | string | _npxsetup |
| ./targets/102/start | string | 676492 |
| ./targets/102/end | string | 676833 |
| ./targets/102/note | string | unmeasured: the object is missing () |
| ./targets/103 | object | 4 |
| ./targets/103/name | string | setup_core_selector |
| ./targets/103/start | string | 676888 |
| ./targets/103/end | string | 676940 |
| ./targets/103/note | string | unmeasured: the object is missing () |
| ./targets/104 | object | 4 |
| ./targets/104/name | string | setup_screens |
| ./targets/104/start | string | 676944 |
| ./targets/104/end | string | 677057 |
| ./targets/104/note | string | unmeasured: the object is missing () |
| ./targets/105 | object | 4 |
| ./targets/105/name | string | setup_go32_info_block |
| ./targets/105/start | string | 677060 |
| ./targets/105/end | string | 677198 |
| ./targets/105/note | string | unmeasured: the object is missing () |
| ./targets/106 | object | 4 |
| ./targets/106/name | string | setup_environment |
| ./targets/106/start | string | 677200 |
| ./targets/106/end | string | 677538 |
| ./targets/106/note | string | unmeasured: the object is missing () |
| ./targets/107 | object | 4 |
| ./targets/107/name | string | __djgpp_hw_exception |
| ./targets/107/start | string | 678524 |
| ./targets/107/end | string | 678583 |
| ./targets/107/note | string | unmeasured: the object is missing () |
| ./targets/108 | object | 4 |
| ./targets/108/name | string | fread |
| ./targets/108/start | string | 679520 |
| ./targets/108/end | string | 679817 |
| ./targets/108/note | string | unmeasured: the object is missing () |
| ./targets/109 | object | 4 |
| ./targets/109/name | string | fclose |
| ./targets/109/start | string | 679820 |
| ./targets/109/end | string | 679991 |
| ./targets/109/note | string | unmeasured: the object is missing () |
| ./targets/110 | object | 4 |
| ./targets/110/name | string | feof |
| ./targets/110/start | string | 679992 |
| ./targets/110/end | string | 680005 |
| ./targets/110/note | string | unmeasured: the object is missing () |
| ./targets/111 | object | 4 |
| ./targets/111/name | string | fseek |
| ./targets/111/start | string | 680008 |
| ./targets/111/end | string | 680247 |
| ./targets/111/note | string | unmeasured: the object is missing () |
| ./targets/112 | object | 4 |
| ./targets/112/name | string | fwrite |
| ./targets/112/start | string | 680248 |
| ./targets/112/end | string | 680777 |
| ./targets/112/note | string | unmeasured: the object is missing () |
| ./targets/113 | object | 4 |
| ./targets/113/name | string | StrComp |
| ./targets/113/start | string | 680780 |
| ./targets/113/end | string | 680819 |
| ./targets/113/note | string | unmeasured: the object is missing () |
| ./targets/114 | object | 4 |
| ./targets/114/name | string | strcmp |
| ./targets/114/start | string | 680780 |
| ./targets/114/end | string | 680819 |
| ./targets/114/note | string | unmeasured: the object is missing () |
| ./targets/115 | object | 4 |
| ./targets/115/name | string | fileno |
| ./targets/115/start | string | 680820 |
| ./targets/115/end | string | 680839 |
| ./targets/115/note | string | unmeasured: the object is missing () |
| ./targets/116 | object | 4 |
| ./targets/116/name | string | malloc |
| ./targets/116/start | string | 680848 |
| ./targets/116/end | string | 681064 |
| ./targets/116/note | string | unmeasured: the object is missing () |
| ./targets/117 | object | 4 |
| ./targets/117/name | string | morecore |
| ./targets/117/start | string | 681068 |
| ./targets/117/end | string | 681169 |
| ./targets/117/note | string | unmeasured: the object is missing () |
| ./targets/118 | object | 4 |
| ./targets/118/name | string | free |
| ./targets/118/start | string | 681172 |
| ./targets/118/end | string | 681217 |
| ./targets/118/note | string | unmeasured: the object is missing () |
| ./targets/119 | object | 4 |
| ./targets/119/name | string | realloc |
| ./targets/119/start | string | 681220 |
| ./targets/119/end | string | 681410 |
| ./targets/119/note | string | unmeasured: the object is missing () |
| ./targets/120 | object | 4 |
| ./targets/120/name | string | StrLen |
| ./targets/120/start | string | 681412 |
| ./targets/120/end | string | 681445 |
| ./targets/120/note | string | unmeasured: the object is missing () |
| ./targets/121 | object | 4 |
| ./targets/121/name | string | strlen |
| ./targets/121/start | string | 681412 |
| ./targets/121/end | string | 681445 |
| ./targets/121/note | string | unmeasured: the object is missing () |
| ./targets/122 | object | 4 |
| ./targets/122/name | string | vsprintf |
| ./targets/122/start | string | 681448 |
| ./targets/122/end | string | 681502 |
| ./targets/122/note | string | unmeasured: the object is missing () |
| ./targets/123 | object | 4 |
| ./targets/123/name | string | fopen |
| ./targets/123/start | string | 681632 |
| ./targets/123/end | string | 681942 |
| ./targets/123/note | string | unmeasured: the object is missing () |
| ./targets/124 | object | 4 |
| ./targets/124/name | string | ftell |
| ./targets/124/start | string | 681944 |
| ./targets/124/end | string | 682038 |
| ./targets/124/note | string | unmeasured: the object is missing () |
| ./targets/125 | object | 4 |
| ./targets/125/name | string | ferror |
| ./targets/125/start | string | 682160 |
| ./targets/125/end | string | 682175 |
| ./targets/125/note | string | unmeasured: the object is missing () |
| ./targets/126 | object | 4 |
| ./targets/126/name | string | putw |
| ./targets/126/start | string | 682176 |
| ./targets/126/end | string | 682229 |
| ./targets/126/note | string | unmeasured: the object is missing () |
| ./targets/127 | object | 4 |
| ./targets/127/name | string | memcpy |
| ./targets/127/start | string | 682240 |
| ./targets/127/end | string | 682265 |
| ./targets/127/note | string | unmeasured: the object is missing () |
| ./targets/128 | object | 4 |
| ./targets/128/name | string | getw |
| ./targets/128/start | string | 682268 |
| ./targets/128/end | string | 682328 |
| ./targets/128/note | string | unmeasured: the object is missing () |
| ./targets/129 | object | 4 |
| ./targets/129/name | string | memset |
| ./targets/129/start | string | 682332 |
| ./targets/129/end | string | 682392 |
| ./targets/129/note | string | unmeasured: the object is missing () |
| ./targets/130 | object | 4 |
| ./targets/130/name | string | sprintf |
| ./targets/130/start | string | 682396 |
| ./targets/130/end | string | 682449 |
| ./targets/130/note | string | unmeasured: the object is missing () |
| ./targets/131 | object | 4 |
| ./targets/131/name | string | StrCopy |
| ./targets/131/start | string | 682452 |
| ./targets/131/end | string | 682488 |
| ./targets/131/note | string | unmeasured: the object is missing () |
| ./targets/132 | object | 4 |
| ./targets/132/name | string | strcpy |
| ./targets/132/start | string | 682452 |
| ./targets/132/end | string | 682488 |
| ./targets/132/note | string | unmeasured: the object is missing () |
| ./targets/133 | object | 4 |
| ./targets/133/name | string | printf |
| ./targets/133/start | string | 682492 |
| ./targets/133/end | string | 682531 |
| ./targets/133/note | string | unmeasured: the object is missing () |
| ./targets/134 | object | 4 |
| ./targets/134/name | string | exit |
| ./targets/134/start | string | 682532 |
| ./targets/134/end | string | 682630 |
| ./targets/134/note | string | unmeasured: the object is missing () |
| ./targets/135 | object | 4 |
| ./targets/135/name | string | puttext |
| ./targets/135/start | string | 682704 |
| ./targets/135/end | string | 682818 |
| ./targets/135/note | string | unmeasured: the object is missing () |
| ./targets/136 | object | 4 |
| ./targets/136/name | string | gettext |
| ./targets/136/start | string | 682820 |
| ./targets/136/end | string | 682934 |
| ./targets/136/note | string | unmeasured: the object is missing () |
| ./targets/137 | object | 4 |
| ./targets/137/name | string | gotoxy |
| ./targets/137/start | string | 682936 |
| ./targets/137/end | string | 682996 |
| ./targets/137/note | string | unmeasured: the object is missing () |
| ./targets/138 | object | 4 |
| ./targets/138/name | string | wherex |
| ./targets/138/start | string | 683000 |
| ./targets/138/end | string | 683037 |
| ./targets/138/note | string | unmeasured: the object is missing () |
| ./targets/139 | object | 4 |
| ./targets/139/name | string | textcolor |
| ./targets/139/start | string | 683264 |
| ./targets/139/end | string | 683296 |
| ./targets/139/note | string | unmeasured: the object is missing () |
| ./targets/140 | object | 4 |
| ./targets/140/name | string | textbackground |
| ./targets/140/start | string | 683300 |
| ./targets/140/end | string | 683335 |
| ./targets/140/note | string | unmeasured: the object is missing () |
| ./targets/141 | object | 4 |
| ./targets/141/name | string | _setcursortype |
| ./targets/141/start | string | 683416 |
| ./targets/141/end | string | 683464 |
| ./targets/141/note | string | unmeasured: the object is missing () |
| ./targets/142 | object | 4 |
| ./targets/142/name | string | setcursor |
| ./targets/142/start | string | 683468 |
| ./targets/142/end | string | 683497 |
| ./targets/142/note | string | unmeasured: the object is missing () |
| ./targets/143 | object | 4 |
| ./targets/143/name | string | fillrow |
| ./targets/143/start | string | 683644 |
| ./targets/143/end | string | 683745 |
| ./targets/143/note | string | unmeasured: the object is missing () |
| ./targets/144 | object | 4 |
| ./targets/144/name | string | clrscr |
| ./targets/144/start | string | 683748 |
| ./targets/144/end | string | 683932 |
| ./targets/144/note | string | unmeasured: the object is missing () |
| ./targets/145 | object | 4 |
| ./targets/145/name | string | putch |
| ./targets/145/start | string | 683936 |
| ./targets/145/end | string | 684211 |
| ./targets/145/note | string | unmeasured: the object is missing () |
| ./targets/146 | object | 4 |
| ./targets/146/name | string | getche |
| ./targets/146/start | string | 684212 |
| ./targets/146/end | string | 684246 |
| ./targets/146/note | string | unmeasured: the object is missing () |
| ./targets/147 | object | 4 |
| ./targets/147/name | string | getch |
| ./targets/147/start | string | 684248 |
| ./targets/147/end | string | 684302 |
| ./targets/147/note | string | unmeasured: the object is missing () |
| ./targets/148 | object | 4 |
| ./targets/148/name | string | ungetch |
| ./targets/148/start | string | 684304 |
| ./targets/148/end | string | 684342 |
| ./targets/148/note | string | unmeasured: the object is missing () |
| ./targets/149 | object | 4 |
| ./targets/149/name | string | _conio_kbhit |
| ./targets/149/start | string | 684344 |
| ./targets/149/end | string | 684370 |
| ./targets/149/note | string | unmeasured: the object is missing () |
| ./targets/150 | object | 4 |
| ./targets/150/name | string | delline |
| ./targets/150/start | string | 684572 |
| ./targets/150/end | string | 684759 |
| ./targets/150/note | string | unmeasured: the object is missing () |
| ./targets/151 | object | 4 |
| ./targets/151/name | string | cputs |
| ./targets/151/start | string | 684856 |
| ./targets/151/end | string | 685313 |
| ./targets/151/note | string | unmeasured: the object is missing () |
| ./targets/152 | object | 4 |
| ./targets/152/name | string | cprintf |
| ./targets/152/start | string | 685316 |
| ./targets/152/end | string | 685365 |
| ./targets/152/note | string | unmeasured: the object is missing () |
| ./targets/153 | object | 4 |
| ./targets/153/name | string | _gettextinfo |
| ./targets/153/start | string | 685644 |
| ./targets/153/end | string | 685746 |
| ./targets/153/note | string | unmeasured: the object is missing () |
| ./targets/154 | object | 4 |
| ./targets/154/name | string | gettextinfo |
| ./targets/154/start | string | 685748 |
| ./targets/154/end | string | 685789 |
| ./targets/154/note | string | unmeasured: the object is missing () |
| ./targets/155 | object | 4 |
| ./targets/155/name | string | getvideomode |
| ./targets/155/start | string | 685792 |
| ./targets/155/end | string | 685829 |
| ./targets/155/note | string | unmeasured: the object is missing () |
| ./targets/156 | object | 4 |
| ./targets/156/name | string | bell |
| ./targets/156/start | string | 685832 |
| ./targets/156/end | string | 685858 |
| ./targets/156/note | string | unmeasured: the object is missing () |
| ./targets/157 | object | 4 |
| ./targets/157/name | string | get_screenattrib |
| ./targets/157/start | string | 685860 |
| ./targets/157/end | string | 685892 |
| ./targets/157/note | string | unmeasured: the object is missing () |
| ./targets/158 | object | 4 |
| ./targets/158/name | string | set_scan_lines_and_font |
| ./targets/158/start | string | 686084 |
| ./targets/158/end | string | 686176 |
| ./targets/158/note | string | unmeasured: the object is missing () |
| ./targets/159 | object | 4 |
| ./targets/159/name | string | maybe_create_8x10_font |
| ./targets/159/start | string | 686180 |
| ./targets/159/end | string | 686389 |
| ./targets/159/note | string | unmeasured: the object is missing () |
| ./targets/160 | object | 4 |
| ./targets/160/name | string | load_8x10_font |
| ./targets/160/start | string | 686392 |
| ./targets/160/end | string | 686461 |
| ./targets/160/note | string | unmeasured: the object is missing () |
| ./targets/161 | object | 4 |
| ./targets/161/name | string | set_scan_lines_and_8x10_font |
| ./targets/161/start | string | 686464 |
| ./targets/161/end | string | 686539 |
| ./targets/161/note | string | unmeasured: the object is missing () |
| ./targets/162 | object | 4 |
| ./targets/162/name | string | gppconio_init |
| ./targets/162/start | string | 686964 |
| ./targets/162/end | string | 687095 |
| ./targets/162/note | string | unmeasured: the object is missing () |
| ./targets/163 | object | 4 |
| ./targets/163/name | string | strcat |
| ./targets/163/start | string | 687112 |
| ./targets/163/end | string | 687156 |
| ./targets/163/note | string | unmeasured: the object is missing () |
| ./targets/164 | object | 4 |
| ./targets/164/name | string | calloc |
| ./targets/164/start | string | 687176 |
| ./targets/164/end | string | 687220 |
| ./targets/164/note | string | unmeasured: the object is missing () |
| ./targets/165 | object | 4 |
| ./targets/165/name | string | strncmp |
| ./targets/165/start | string | 687224 |
| ./targets/165/end | string | 687283 |
| ./targets/165/note | string | unmeasured: the object is missing () |
| ./targets/166 | object | 4 |
| ./targets/166/name | string | strstr |
| ./targets/166/start | string | 687284 |
| ./targets/166/end | string | 687375 |
| ./targets/166/note | string | unmeasured: the object is missing () |
| ./targets/167 | object | 4 |
| ./targets/167/name | string | strnicmp |
| ./targets/167/start | string | 687376 |
| ./targets/167/end | string | 687462 |
| ./targets/167/note | string | unmeasured: the object is missing () |
| ./targets/168 | object | 4 |
| ./targets/168/name | string | delay |
| ./targets/168/start | string | 687464 |
| ./targets/168/end | string | 687550 |
| ./targets/168/note | string | unmeasured: the object is missing () |
| ./targets/169 | object | 4 |
| ./targets/169/name | string | rand |
| ./targets/169/start | string | 687552 |
| ./targets/169/end | string | 687667 |
| ./targets/169/note | string | unmeasured: the object is missing () |
| ./targets/170 | object | 4 |
| ./targets/170/name | string | srand |
| ./targets/170/start | string | 687668 |
| ./targets/170/end | string | 687689 |
| ./targets/170/note | string | unmeasured: the object is missing () |
| ./targets/171 | object | 4 |
| ./targets/171/name | string | strncpy |
| ./targets/171/start | string | 687692 |
| ./targets/171/end | string | 687751 |
| ./targets/171/note | string | unmeasured: the object is missing () |
| ./targets/172 | object | 4 |
| ./targets/172/name | string | gettime |
| ./targets/172/start | string | 687752 |
| ./targets/172/end | string | 687804 |
| ./targets/172/note | string | unmeasured: the object is missing () |
| ./targets/173 | object | 4 |
| ./targets/173/name | string | _dos_getdiskfree |
| ./targets/173/start | string | 687808 |
| ./targets/173/end | string | 687922 |
| ./targets/173/note | string | unmeasured: the object is missing () |
| ./targets/174 | object | 4 |
| ./targets/174/name | string | atexit |
| ./targets/174/start | string | 687924 |
| ./targets/174/end | string | 687977 |
| ./targets/174/note | string | unmeasured: the object is missing () |
| ./targets/175 | object | 4 |
| ./targets/175/name | string | time |
| ./targets/175/start | string | 687980 |
| ./targets/175/end | string | 688028 |
| ./targets/175/note | string | unmeasured: the object is missing () |
| ./targets/176 | object | 4 |
| ./targets/176/name | string | _go32_dpmi_lock_data |
| ./targets/176/start | string | 688032 |
| ./targets/176/end | string | 688119 |
| ./targets/176/note | string | unmeasured: the object is missing () |
| ./targets/177 | object | 4 |
| ./targets/177/name | string | _go32_dpmi_lock_code |
| ./targets/177/start | string | 688120 |
| ./targets/177/end | string | 688207 |
| ./targets/177/note | string | unmeasured: the object is missing () |
| ./targets/178 | object | 4 |
| ./targets/178/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/178/start | string | 688208 |
| ./targets/178/end | string | 688704 |
| ./targets/178/note | string | unmeasured: the object is missing () |
| ./targets/179 | object | 4 |
| ./targets/179/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/179/start | string | 688728 |
| ./targets/179/end | string | 689148 |
| ./targets/179/note | string | unmeasured: the object is missing () |
| ./targets/180 | object | 4 |
| ./targets/180/name | string | fgets |
| ./targets/180/start | string | 689216 |
| ./targets/180/end | string | 689432 |
| ./targets/180/note | string | unmeasured: the object is missing () |
| ./targets/181 | object | 4 |
| ./targets/181/name | string | sscanf |
| ./targets/181/start | string | 689436 |
| ./targets/181/end | string | 689502 |
| ./targets/181/note | string | unmeasured: the object is missing () |
| ./targets/182 | object | 4 |
| ./targets/182/name | string | getenv |
| ./targets/182/start | string | 689504 |
| ./targets/182/end | string | 689594 |
| ./targets/182/note | string | unmeasured: the object is missing () |
| ./targets/183 | object | 4 |
| ./targets/183/name | string | fprintf |
| ./targets/183/start | string | 689596 |
| ./targets/183/end | string | 689725 |
| ./targets/183/note | string | unmeasured: the object is missing () |
| ./targets/184 | object | 4 |
| ./targets/184/name | string | __dpmi_int |
| ./targets/184/start | string | 689728 |
| ./targets/184/end | string | 689854 |
| ./targets/184/note | string | unmeasured: the object is missing () |
| ./targets/185 | object | 4 |
| ./targets/185/name | string | _get_volume_info |
| ./targets/185/start | string | 689872 |
| ./targets/185/end | string | 690299 |
| ./targets/185/note | string | unmeasured: the object is missing () |
| ./targets/186 | object | 4 |
| ./targets/186/name | string | _use_lfn |
| ./targets/186/start | string | 690304 |
| ./targets/186/end | string | 690578 |
| ./targets/186/note | string | unmeasured: the object is missing () |
| ./targets/187 | object | 4 |
| ./targets/187/name | string | strncat |
| ./targets/187/start | string | 690580 |
| ./targets/187/end | string | 690640 |
| ./targets/187/note | string | unmeasured: the object is missing () |
| ./targets/188 | object | 4 |
| ./targets/188/name | string | __get_current_directory |
| ./targets/188/start | string | 690644 |
| ./targets/188/end | string | 690833 |
| ./targets/188/note | string | unmeasured: the object is missing () |
| ./targets/189 | object | 4 |
| ./targets/189/name | string | _fixpath |
| ./targets/189/start | string | 690836 |
| ./targets/189/end | string | 691555 |
| ./targets/189/note | string | unmeasured: the object is missing () |
| ./targets/190 | object | 4 |
| ./targets/190/name | string | memmove |
| ./targets/190/start | string | 691556 |
| ./targets/190/end | string | 691593 |
| ./targets/190/note | string | unmeasured: the object is missing () |
| ./targets/191 | object | 4 |
| ./targets/191/name | string | strchr |
| ./targets/191/start | string | 691596 |
| ./targets/191/end | string | 691637 |
| ./targets/191/note | string | unmeasured: the object is missing () |
| ./targets/192 | object | 4 |
| ./targets/192/name | string | try |
| ./targets/192/start | string | 691664 |
| ./targets/192/end | string | 691796 |
| ./targets/192/note | string | unmeasured: the object is missing () |
| ./targets/193 | object | 4 |
| ./targets/193/name | string | tmpnam |
| ./targets/193/start | string | 691816 |
| ./targets/193/end | string | 692049 |
| ./targets/193/note | string | unmeasured: the object is missing () |
| ./targets/194 | object | 4 |
| ./targets/194/name | string | pow |
| ./targets/194/start | string | 692270 |
| ./targets/194/end | string | 692369 |
| ./targets/194/note | string | unmeasured: the object is missing () |
| ./targets/195 | object | 4 |
| ./targets/195/name | string | sin |
| ./targets/195/start | string | 692380 |
| ./targets/195/end | string | 692399 |
| ./targets/195/note | string | unmeasured: the object is missing () |
| ./targets/196 | object | 4 |
| ./targets/196/name | string | _get_dos_version |
| ./targets/196/start | string | 692580 |
| ./targets/196/end | string | 692844 |
| ./targets/196/note | string | unmeasured: the object is missing () |
| ./targets/197 | object | 4 |
| ./targets/197/name | string | itox |
| ./targets/197/start | string | 692848 |
| ./targets/197/end | string | 692922 |
| ./targets/197/note | string | unmeasured: the object is missing () |
| ./targets/198 | object | 4 |
| ./targets/198/name | string | show_call_frame |
| ./targets/198/start | string | 693132 |
| ./targets/198/end | string | 693282 |
| ./targets/198/note | string | unmeasured: the object is missing () |
| ./targets/199 | object | 4 |
| ./targets/199/name | string | dump_selector |
| ./targets/199/start | string | 693568 |
| ./targets/199/end | string | 693734 |
| ./targets/199/note | string | unmeasured: the object is missing () |
| ./targets/200 | object | 4 |
| ./targets/200/name | string | do_faulting_finish_message |
| ./targets/200/start | string | 693908 |
| ./targets/200/end | string | 694698 |
| ./targets/200/note | string | unmeasured: the object is missing () |
| ./targets/201 | object | 4 |
| ./targets/201/name | string | signal |
| ./targets/201/start | string | 694704 |
| ./targets/201/end | string | 694763 |
| ./targets/201/note | string | unmeasured: the object is missing () |
| ./targets/202 | object | 4 |
| ./targets/202/name | string | raise |
| ./targets/202/start | string | 694900 |
| ./targets/202/end | string | 695111 |
| ./targets/202/note | string | unmeasured: the object is missing () |
| ./targets/203 | object | 4 |
| ./targets/203/name | string | __djgpp_exception_toggle |
| ./targets/203/start | string | 695268 |
| ./targets/203/end | string | 695533 |
| ./targets/203/note | string | unmeasured: the object is missing () |
| ./targets/204 | object | 4 |
| ./targets/204/name | string | __djgpp_exception_setup |
| ./targets/204/start | string | 695536 |
| ./targets/204/end | string | 695833 |
| ./targets/204/note | string | unmeasured: the object is missing () |
| ./targets/205 | object | 4 |
| ./targets/205/name | string | __djgpp_set_ctrl_c |
| ./targets/205/start | string | 695836 |
| ./targets/205/end | string | 695883 |
| ./targets/205/note | string | unmeasured: the object is missing () |
| ./targets/206 | object | 4 |
| ./targets/206/name | string | _exit |
| ./targets/206/start | string | 695884 |
| ./targets/206/end | string | 695923 |
| ./targets/206/note | string | unmeasured: the object is missing () |
| ./targets/207 | object | 4 |
| ./targets/207/name | string | _write |
| ./targets/207/start | string | 695928 |
| ./targets/207/end | string | 696161 |
| ./targets/207/note | string | unmeasured: the object is missing () |
| ./targets/208 | object | 4 |
| ./targets/208/name | string | fmod |
| ./targets/208/start | string | 696164 |
| ./targets/208/end | string | 696194 |
| ./targets/208/note | string | unmeasured: the object is missing () |
| ./targets/209 | object | 4 |
| ./targets/209/name | string | strtol |
| ./targets/209/start | string | 696196 |
| ./targets/209/end | string | 696577 |
| ./targets/209/note | string | unmeasured: the object is missing () |
| ./targets/210 | object | 4 |
| ./targets/210/name | string | strpbrk |
| ./targets/210/start | string | 696580 |
| ./targets/210/end | string | 696645 |
| ./targets/210/note | string | unmeasured: the object is missing () |
| ./targets/211 | object | 4 |
| ./targets/211/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/211/start | string | 696664 |
| ./targets/211/end | string | 696991 |
| ./targets/211/note | string | unmeasured: the object is missing () |
| ./targets/212 | object | 4 |
| ./targets/212/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/212/start | string | 697012 |
| ./targets/212/end | string | 697343 |
| ./targets/212/note | string | unmeasured: the object is missing () |
| ./targets/213 | object | 4 |
| ./targets/213/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/213/start | string | 697364 |
| ./targets/213/end | string | 697414 |
| ./targets/213/note | string | unmeasured: the object is missing () |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/214/start | string | 697416 |
| ./targets/214/end | string | 697459 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/215/start | string | 697460 |
| ./targets/215/end | string | 697503 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | __dpmi_allocate_dos_memory |
| ./targets/216/start | string | 697504 |
| ./targets/216/end | string | 697560 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | __dpmi_physical_address_mapping |
| ./targets/217/start | string | 697564 |
| ./targets/217/end | string | 697629 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | __dpmi_lock_linear_region |
| ./targets/218/start | string | 697632 |
| ./targets/218/end | string | 697686 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | __dpmi_free_physical_address_mapping |
| ./targets/219/start | string | 697688 |
| ./targets/219/end | string | 697730 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/220/start | string | 697732 |
| ./targets/220/end | string | 697765 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | __dpmi_set_segment_base_address |
| ./targets/221/start | string | 697768 |
| ./targets/221/end | string | 697810 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | __dpmi_set_segment_limit |
| ./targets/222/start | string | 697812 |
| ./targets/222/end | string | 697854 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | __dpmi_free_ldt_descriptor |
| ./targets/223/start | string | 697856 |
| ./targets/223/end | string | 697890 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | __dpmi_get_segment_base_address |
| ./targets/224/start | string | 697892 |
| ./targets/224/end | string | 697935 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | __dpmi_unlock_linear_region |
| ./targets/225/start | string | 697936 |
| ./targets/225/end | string | 697990 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | __djgpp_nearptr_enable |
| ./targets/226/start | string | 697992 |
| ./targets/226/end | string | 698086 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | __djgpp_nearptr_disable |
| ./targets/227/start | string | 698088 |
| ./targets/227/end | string | 698168 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | strtok |
| ./targets/228/start | string | 698172 |
| ./targets/228/end | string | 698303 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | __dpmi_free_dos_memory |
| ./targets/229/start | string | 698304 |
| ./targets/229/end | string | 698336 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | abort |
| ./targets/230/start | string | 698340 |
| ./targets/230/end | string | 698359 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | _shell_command |
| ./targets/231/start | string | 698452 |
| ./targets/231/end | string | 699132 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | plainsystem |
| ./targets/232/start | string | 699164 |
| ./targets/232/end | string | 699823 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | check_for |
| ./targets/233/start | string | 699824 |
| ./targets/233/end | string | 699888 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | system1 |
| ./targets/234/start | string | 699996 |
| ./targets/234/end | string | 700428 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | __unquote |
| ./targets/235/start | string | 700432 |
| ./targets/235/end | string | 700552 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | get_sym |
| ./targets/236/start | string | 700560 |
| ./targets/236/end | string | 700903 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | remove |
| ./targets/237/start | string | 703128 |
| ./targets/237/end | string | 703312 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | init_stack |
| ./targets/238/start | string | 703316 |
| ./targets/238/end | string | 703475 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | push_dir |
| ./targets/239/start | string | 703476 |
| ./targets/239/end | string | 703716 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | pop_dir |
| ./targets/240/start | string | 703720 |
| ./targets/240/end | string | 703761 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | is_parent |
| ./targets/241/start | string | 703764 |
| ./targets/241/end | string | 703852 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | _dos_setfileattr |
| ./targets/242/start | string | 705068 |
| ./targets/242/end | string | 705166 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/243/start | string | 705168 |
| ./targets/243/end | string | 705225 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/244/start | string | 705228 |
| ./targets/244/end | string | 705283 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | __dpmi_get_free_memory_information |
| ./targets/245/start | string | 705284 |
| ./targets/245/end | string | 705318 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | fflush |
| ./targets/246/start | string | 705324 |
| ./targets/246/end | string | 705451 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | gethostname |
| ./targets/247/start | string | 705472 |
| ./targets/247/end | string | 705641 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | log10 |
| ./targets/248/start | string | 705644 |
| ./targets/248/end | string | 705652 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | init_dirent_table |
| ./targets/249/start | string | 705656 |
| ./targets/249/end | string | 706099 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | get_inode_from_sda |
| ./targets/250/start | string | 706100 |
| ./targets/250/end | string | 706449 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | stat_assist |
| ./targets/251/start | string | 706480 |
| ./targets/251/end | string | 708316 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | stat |
| ./targets/252/start | string | 708320 |
| ./targets/252/end | string | 708515 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | longjmp |
| ./targets/253/start | string | 708516 |
| ./targets/253/end | string | 708628 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | strdup |
| ./targets/254/start | string | 708632 |
| ./targets/254/end | string | 708705 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | strtoul |
| ./targets/255/start | string | 708708 |
| ./targets/255/end | string | 709049 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | itoa |
| ./targets/256/start | string | 709052 |
| ./targets/256/end | string | 709226 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | strtod |
| ./targets/257/start | string | 709256 |
| ./targets/257/end | string | 709643 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | setjmp |
| ./targets/258/start | string | 709644 |
| ./targets/258/end | string | 709731 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | random |
| ./targets/259/start | string | 710540 |
| ./targets/259/end | string | 710676 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/260/start | string | 710680 |
| ./targets/260/end | string | 710718 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | _detect_80387 |
| ./targets/261/start | string | 710720 |
| ./targets/261/end | string | 710794 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | _control87 |
| ./targets/262/start | string | 710796 |
| ./targets/262/end | string | 710833 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | _dxe_load |
| ./targets/263/start | string | 710836 |
| ./targets/263/end | string | 711028 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | __dpmi_get_version |
| ./targets/264/start | string | 711032 |
| ./targets/264/end | string | 711086 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | __movedata |
| ./targets/265/start | string | 711088 |
| ./targets/265/end | string | 711128 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | __putenv |
| ./targets/266/start | string | 711132 |
| ./targets/266/end | string | 711743 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | c1xmalloc |
| ./targets/267/start | string | 711776 |
| ./targets/267/end | string | 711817 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | far_strlen |
| ./targets/268/start | string | 711820 |
| ./targets/268/end | string | 711849 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | atohex |
| ./targets/269/start | string | 711852 |
| ./targets/269/end | string | 711900 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | new_arg |
| ./targets/270/start | string | 711904 |
| ./targets/270/end | string | 711933 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | delete_arg |
| ./targets/271/start | string | 711936 |
| ./targets/271/end | string | 712036 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | new_arglist |
| ./targets/272/start | string | 712040 |
| ./targets/272/end | string | 712092 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | delete_arglist |
| ./targets/273/start | string | 712096 |
| ./targets/273/end | string | 712151 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | parse_arg |
| ./targets/274/start | string | 712164 |
| ./targets/274/end | string | 712370 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | parse_bytes |
| ./targets/275/start | string | 712372 |
| ./targets/275/end | string | 712560 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | count_args |
| ./targets/276/start | string | 712564 |
| ./targets/276/end | string | 712651 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | fill_args |
| ./targets/277/start | string | 712652 |
| ./targets/277/end | string | 712815 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | expand_response_files |
| ./targets/278/start | string | 712816 |
| ./targets/278/end | string | 712998 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | expand_wildcards |
| ./targets/279/start | string | 713000 |
| ./targets/279/end | string | 713078 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | __crt0_setup_arguments |
| ./targets/280/start | string | 713080 |
| ./targets/280/end | string | 714312 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | __main |
| ./targets/281/start | string | 715728 |
| ./targets/281/end | string | 715792 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | __file_handle_set |
| ./targets/282/start | string | 716052 |
| ./targets/282/end | string | 716236 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | _filbuf |
| ./targets/283/start | string | 716244 |
| ./targets/283/end | string | 716620 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | __lseek |
| ./targets/284/start | string | 716640 |
| ./targets/284/end | string | 716737 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | _flsbuf |
| ./targets/285/start | string | 716740 |
| ./targets/285/end | string | 717042 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | roundl |
| ./targets/286/start | string | 722512 |
| ./targets/286/end | string | 722821 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | exponentl |
| ./targets/287/start | string | 722824 |
| ./targets/287/end | string | 723028 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | isspeciall |
| ./targets/288/start | string | 723040 |
| ./targets/288/end | string | 723125 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | __alloc_file |
| ./targets/289/start | string | 723132 |
| ./targets/289/end | string | 723292 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | __open |
| ./targets/290/start | string | 723296 |
| ./targets/290/end | string | 723509 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | __dj_movedata |
| ./targets/291/start | string | 723640 |
| ./targets/291/end | string | 723679 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | __setmode |
| ./targets/292/start | string | 723732 |
| ./targets/292/end | string | 723959 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | __stricmp |
| ./targets/293/start | string | 723960 |
| ./targets/293/end | string | 724038 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | ScreenSetCursor |
| ./targets/294/start | string | 724040 |
| ./targets/294/end | string | 724078 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | ScreenGetCursor |
| ./targets/295/start | string | 724080 |
| ./targets/295/end | string | 724131 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | ScreenPutChar |
| ./targets/296/start | string | 724132 |
| ./targets/296/end | string | 724233 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | kbhit |
| ./targets/297/start | string | 724236 |
| ./targets/297/end | string | 724315 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | _doscan |
| ./targets/298/start | string | 724316 |
| ./targets/298/end | string | 724344 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | _instr |
| ./targets/299/start | string | 726164 |
| ./targets/299/end | string | 726425 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | _getccl |
| ./targets/300/start | string | 726428 |
| ./targets/300/end | string | 726632 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | ScreenCols |
| ./targets/301/start | string | 726636 |
| ./targets/301/end | string | 726663 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | ScreenRows |
| ./targets/302/start | string | 726664 |
| ./targets/302/end | string | 726691 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | ScreenMode |
| ./targets/303/start | string | 726692 |
| ./targets/303/end | string | 726718 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | __findfirst |
| ./targets/304/start | string | 726728 |
| ./targets/304/end | string | 727229 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | __findnext |
| ./targets/305/start | string | 727232 |
| ./targets/305/end | string | 727669 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | __gettimeofday |
| ./targets/306/start | string | 727672 |
| ./targets/306/end | string | 727887 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/307/start | string | 727888 |
| ./targets/307/end | string | 727932 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/308/start | string | 727936 |
| ./targets/308/end | string | 727980 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/309/start | string | 727984 |
| ./targets/309/end | string | 728027 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/310/start | string | 728028 |
| ./targets/310/end | string | 728071 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/311/start | string | 728072 |
| ./targets/311/end | string | 728136 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | __dpmi_free_real_mode_callback |
| ./targets/312/start | string | 728140 |
| ./targets/312/end | string | 728179 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | __dpmi_get_segment_limit |
| ./targets/313/start | string | 728180 |
| ./targets/313/end | string | 728197 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | _dos_getdrive |
| ./targets/314/start | string | 728200 |
| ./targets/314/end | string | 728236 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | _preserve_fncase |
| ./targets/315/start | string | 728248 |
| ./targets/315/end | string | 728300 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | msdos_toupper_fname |
| ./targets/316/start | string | 728304 |
| ./targets/316/end | string | 728335 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | _lfn_gen_short_fname |
| ./targets/317/start | string | 728336 |
| ./targets/317/end | string | 728639 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | __access |
| ./targets/318/start | string | 728640 |
| ./targets/318/end | string | 728847 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | __read |
| ./targets/319/start | string | 728848 |
| ./targets/319/end | string | 729013 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | __write |
| ./targets/320/start | string | 729016 |
| ./targets/320/end | string | 729348 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | __FSEXT_set_function |
| ./targets/321/start | string | 729500 |
| ./targets/321/end | string | 729649 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | __FSEXT_get_function |
| ./targets/322/start | string | 729652 |
| ./targets/322/end | string | 729721 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | __doserr_to_errno |
| ./targets/323/start | string | 729724 |
| ./targets/323/end | string | 729754 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | talloc |
| ./targets/324/start | string | 729756 |
| ./targets/324/end | string | 729776 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | check_talloc |
| ./targets/325/start | string | 729780 |
| ./targets/325/end | string | 729819 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | direct_exec_tail |
| ./targets/326/start | string | 729820 |
| ./targets/326/end | string | 731390 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | _dos_exec |
| ./targets/327/start | string | 731392 |
| ./targets/327/end | string | 731450 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | list_member |
| ./targets/328/start | string | 731524 |
| ./targets/328/end | string | 731616 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | direct_exec |
| ./targets/329/start | string | 731664 |
| ./targets/329/end | string | 732103 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | go32_exec |
| ./targets/330/start | string | 732160 |
| ./targets/330/end | string | 733909 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | __dosexec_command_exec |
| ./targets/331/start | string | 733952 |
| ./targets/331/end | string | 734685 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | script_exec |
| ./targets/332/start | string | 734704 |
| ./targets/332/end | string | 735400 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | __dosexec_find_on_path |
| ./targets/333/start | string | 735448 |
| ./targets/333/end | string | 736056 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | __spawnve |
| ./targets/334/start | string | 736060 |
| ./targets/334/end | string | 736512 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | fputs |
| ./targets/335/start | string | 736516 |
| ./targets/335/end | string | 736795 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | strerror |
| ./targets/336/start | string | 736812 |
| ./targets/336/end | string | 737002 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | __fsync |
| ./targets/337/start | string | 737004 |
| ./targets/337/end | string | 737100 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | __chdir |
| ./targets/338/start | string | 737104 |
| ./targets/338/end | string | 737312 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | __getcwd |
| ./targets/339/start | string | 737316 |
| ./targets/339/end | string | 737842 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | __dup |
| ./targets/340/start | string | 737844 |
| ./targets/340/end | string | 737932 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | __dup2 |
| ./targets/341/start | string | 737936 |
| ./targets/341/end | string | 738058 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | __isatty |
| ./targets/342/start | string | 738060 |
| ./targets/342/end | string | 738114 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | _chmod |
| ./targets/343/start | string | 738116 |
| ./targets/343/end | string | 738253 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | __mkdir |
| ./targets/344/start | string | 738256 |
| ./targets/344/end | string | 738404 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | _rename |
| ./targets/345/start | string | 738428 |
| ./targets/345/end | string | 739120 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | __getdisk |
| ./targets/346/start | string | 739124 |
| ./targets/346/end | string | 739150 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | _truename |
| ./targets/347/start | string | 739152 |
| ./targets/347/end | string | 739656 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | strrchr |
| ./targets/348/start | string | 739660 |
| ./targets/348/end | string | 739697 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | __file_tree_walk |
| ./targets/349/start | string | 739708 |
| ./targets/349/end | string | 740145 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | _put_path2 |
| ./targets/350/start | string | 740192 |
| ./targets/350/end | string | 740386 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | _file_time_stamp |
| ./targets/351/start | string | 740388 |
| ./targets/351/end | string | 740495 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | _invent_inode |
| ./targets/352/start | string | 740588 |
| ./targets/352/end | string | 740976 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | _is_remote_drive |
| ./targets/353/start | string | 741004 |
| ./targets/353/end | string | 741153 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | _get_magic |
| ./targets/354/start | string | 741156 |
| ./targets/354/end | string | 741612 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | _is_executable |
| ./targets/355/start | string | 741616 |
| ./targets/355/end | string | 741925 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | memchr |
| ./targets/356/start | string | 741928 |
| ./targets/356/end | string | 741973 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | _open |
| ./targets/357/start | string | 741976 |
| ./targets/357/end | string | 742192 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | _read |
| ./targets/358/start | string | 742196 |
| ./targets/358/end | string | 742417 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | _close |
| ./targets/359/start | string | 742420 |
| ./targets/359/end | string | 742516 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | __crt0_glob_function |
| ./targets/360/start | string | 742520 |
| ./targets/360/end | string | 742555 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | __modfl |
| ./targets/361/start | string | 742572 |
| ./targets/361/end | string | 742615 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | __file_exists |
| ./targets/362/start | string | 742616 |
| ./targets/362/end | string | 742662 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | _creat |
| ./targets/363/start | string | 742664 |
| ./targets/363/end | string | 742878 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | _fwalk |
| ./targets/364/start | string | 742880 |
| ./targets/364/end | string | 742943 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | detzcode |
| ./targets/365/start | string | 743064 |
| ./targets/365/end | string | 743097 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | settzname |
| ./targets/366/start | string | 743100 |
| ./targets/366/end | string | 743241 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | tzdir |
| ./targets/367/start | string | 743268 |
| ./targets/367/end | string | 743398 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | tzload |
| ./targets/368/start | string | 743428 |
| ./targets/368/end | string | 744399 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | getzname |
| ./targets/369/start | string | 744504 |
| ./targets/369/end | string | 744548 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | getnum |
| ./targets/370/start | string | 744552 |
| ./targets/370/end | string | 744653 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | getsecs |
| ./targets/371/start | string | 744656 |
| ./targets/371/end | string | 744794 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | getoffset |
| ./targets/372/start | string | 744796 |
| ./targets/372/end | string | 744878 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | getrule |
| ./targets/373/start | string | 744880 |
| ./targets/373/end | string | 745073 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | transtime |
| ./targets/374/start | string | 745076 |
| ./targets/374/end | string | 745591 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | tzparse |
| ./targets/375/start | string | 745592 |
| ./targets/375/end | string | 746741 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | gmtload |
| ./targets/376/start | string | 746744 |
| ./targets/376/end | string | 746786 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | __tzset |
| ./targets/377/start | string | 746792 |
| ./targets/377/end | string | 746969 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | tzsetwall |
| ./targets/378/start | string | 746972 |
| ./targets/378/end | string | 747023 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | localsub |
| ./targets/379/start | string | 747024 |
| ./targets/379/end | string | 747227 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | gmtsub |
| ./targets/380/start | string | 747256 |
| ./targets/380/end | string | 747341 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | timesub |
| ./targets/381/start | string | 747372 |
| ./targets/381/end | string | 747868 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | asctime |
| ./targets/382/start | string | 747960 |
| ./targets/382/end | string | 748029 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | normalize |
| ./targets/383/start | string | 748052 |
| ./targets/383/end | string | 748148 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | tmcomp |
| ./targets/384/start | string | 748152 |
| ./targets/384/end | string | 748206 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | time2 |
| ./targets/385/start | string | 748208 |
| ./targets/385/end | string | 748919 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | time1 |
| ./targets/386/start | string | 748920 |
| ./targets/386/end | string | 749218 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | mktime |
| ./targets/387/start | string | 749220 |
| ./targets/387/end | string | 749239 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | __crlf2nl |
| ./targets/388/start | string | 749240 |
| ./targets/388/end | string | 749286 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | __sync |
| ./targets/389/start | string | 749288 |
| ./targets/389/end | string | 749320 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | __FSEXT_call_open_handlers |
| ./targets/390/start | string | 749456 |
| ./targets/390/end | string | 749519 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | msdos_tolower_fname |
| ./targets/391/start | string | 749520 |
| ./targets/391/end | string | 749540 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | add |
| ./targets/392/start | string | 749544 |
| ./targets/392/end | string | 749682 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | glob_dirs |
| ./targets/393/start | string | 749688 |
| ./targets/393/end | string | 750193 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | glob2 |
| ./targets/394/start | string | 750200 |
| ./targets/394/end | string | 751695 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | __glob |
| ./targets/395/start | string | 751716 |
| ./targets/395/end | string | 752163 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | _strtold |
| ./targets/396/start | string | 752196 |
| ./targets/396/end | string | 752603 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | find_slash |
| ./targets/397/start | string | 752604 |
| ./targets/397/end | string | 752641 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | rangematch |
| ./targets/398/start | string | 752644 |
| ./targets/398/end | string | 752856 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | __fnmatch |
| ./targets/399/start | string | 752864 |
| ./targets/399/end | string | 753353 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | qst |
| ./targets/400/start | string | 753356 |
| ./targets/400/end | string | 753790 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | qsort |
| ./targets/401/start | string | 753792 |
| ./targets/401/end | string | 754083 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./provenance | object | 5 |
| ./provenance/measured_by | string | the gate on the GitHub runners (ags-gate.yml) |
| ./provenance/run | string | 50585270082 |
| ./provenance/artifact | string | ags-gate-2.11 |
| ./provenance/judge | string | tools/judge.py OF THE REPOSITORY (with the shift1 fold) |
| ./provenance/repository | string | boolforge/ags2_decomp |
