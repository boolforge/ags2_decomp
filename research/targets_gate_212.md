<!-- migrated-json-sha256: 6fae2a44bec8d61e7519c1906a9bd82e5e1a50495acf6eb4f1b955e8fab0cef0 -->
# targets_gate_212

> Lossless structured metadata. Path uses JSON-Pointer escaping; Type preserves scalar and container types.

| Path | Type | Value |
|---|---|---|
| . | object | 10 |
| ./version | string | 2.12 |
| ./generated_from | string | work/sweep_gate.json |
| ./engine_functions | integer | 307 |
| ./matched | integer | 249 |
| ./mismatched | integer | 58 |
| ./insn_total | integer | 21241 |
| ./insn_matched | integer | 10309 |
| ./counts | object | 3 |
| ./counts/match | integer | 249 |
| ./counts/mismatch | integer | 58 |
| ./counts/not_in_objects | integer | 355 |
| ./targets | array | 413 |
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
| ./targets/3/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb90b0 |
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
| ./targets/4/first_diff/target/text | string | imul   edx,DWORD PTR ds:0xb90b0 |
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
| ./targets/12/name | string | INIreaditem |
| ./targets/12/start | string | 27296 |
| ./targets/12/end | string | 28452 |
| ./targets/12/target_insns | integer | 354 |
| ./targets/12/object_insns | integer | 348 |
| ./targets/12/first_diff | object | 2 |
| ./targets/12/first_diff/target | object | 3 |
| ./targets/12/first_diff/target/addr | integer | 27299 |
| ./targets/12/first_diff/target/text | string | sub    esp,0x6c |
| ./targets/12/first_diff/target/norm | string | sub esp,0x6c |
| ./targets/12/first_diff/object | object | 3 |
| ./targets/12/first_diff/object/addr | integer | 20955 |
| ./targets/12/first_diff/object/text | string | sub    esp,0x1c |
| ./targets/12/first_diff/object/norm | string | sub esp,0x1c |
| ./targets/12/note | string |  |
| ./targets/13 | object | 7 |
| ./targets/13/name | string | post_script_cleanup |
| ./targets/13/start | string | 31048 |
| ./targets/13/end | string | 31347 |
| ./targets/13/target_insns | integer | 74 |
| ./targets/13/object_insns | integer | 44 |
| ./targets/13/first_diff | object | 2 |
| ./targets/13/first_diff/target | object | 3 |
| ./targets/13/first_diff/target/addr | integer | 31076 |
| ./targets/13/first_diff/target/text | string | dec    DWORD PTR ds:0xcd6a8 |
| ./targets/13/first_diff/target/norm | string | dec DWORD PTR ds:G |
| ./targets/13/first_diff/object | object | 3 |
| ./targets/13/first_diff/object/addr | integer | 23240 |
| ./targets/13/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a624,0x0 |
| ./targets/13/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/13/note | string |  |
| ./targets/14 | object | 7 |
| ./targets/14/name | string | FadeOut |
| ./targets/14/start | string | 32848 |
| ./targets/14/end | string | 33347 |
| ./targets/14/target_insns | integer | 151 |
| ./targets/14/object_insns | integer | 10 |
| ./targets/14/first_diff | object | 2 |
| ./targets/14/first_diff/target | object | 3 |
| ./targets/14/first_diff/target/addr | integer | 32851 |
| ./targets/14/first_diff/target/text | string | sub    esp,0x20 |
| ./targets/14/first_diff/target/norm | string | sub esp,0x20 |
| ./targets/14/first_diff/object | object | 3 |
| ./targets/14/first_diff/object/addr | integer | 24755 |
| ./targets/14/first_diff/object/text | string | push   0xff |
| ./targets/14/first_diff/object/norm | string | push 0xff |
| ./targets/14/note | string |  |
| ./targets/15 | object | 7 |
| ./targets/15/name | string | fix_bitmap_size |
| ./targets/15/start | string | 33408 |
| ./targets/15/end | string | 33633 |
| ./targets/15/target_insns | integer | 86 |
| ./targets/15/object_insns | integer | 92 |
| ./targets/15/first_diff | object | 2 |
| ./targets/15/first_diff/target | object | 3 |
| ./targets/15/first_diff/target/addr | integer | 33419 |
| ./targets/15/first_diff/target/text | string | mov    DWORD PTR [ebp-0x4],edx |
| ./targets/15/first_diff/target/norm | string | mov DWORD PTR [ebp-0x4],edx |
| ./targets/15/first_diff/object | object | 3 |
| ./targets/15/first_diff/object/addr | integer | 24823 |
| ./targets/15/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a77c,edx |
| ./targets/15/first_diff/object/norm | string | cmp DWORD PTR ds:G,edx |
| ./targets/15/note | string |  |
| ./targets/16 | object | 7 |
| ./targets/16/name | string | enable_cursor_mode |
| ./targets/16/start | string | 41840 |
| ./targets/16/end | string | 42182 |
| ./targets/16/target_insns | integer | 100 |
| ./targets/16/object_insns | integer | 116 |
| ./targets/16/first_diff | object | 2 |
| ./targets/16/first_diff/target | object | 3 |
| ./targets/16/first_diff/target/addr | integer | 41846 |
| ./targets/16/first_diff/target/text | string | push   esi |
| ./targets/16/first_diff/target/norm | string | push esi |
| ./targets/16/first_diff/object | object | 3 |
| ./targets/16/first_diff/object/addr | integer | 33414 |
| ./targets/16/first_diff/object/text | string | push   edi |
| ./targets/16/first_diff/object/norm | string | push edi |
| ./targets/16/note | string |  |
| ./targets/17 | object | 7 |
| ./targets/17/name | string | disable_cursor_mode |
| ./targets/17/start | string | 42184 |
| ./targets/17/end | string | 42548 |
| ./targets/17/target_insns | integer | 107 |
| ./targets/17/object_insns | integer | 123 |
| ./targets/17/first_diff | object | 2 |
| ./targets/17/first_diff/target | object | 3 |
| ./targets/17/first_diff/target/addr | integer | 42190 |
| ./targets/17/first_diff/target/text | string | push   esi |
| ./targets/17/first_diff/target/norm | string | push esi |
| ./targets/17/first_diff/object | object | 3 |
| ./targets/17/first_diff/object/addr | integer | 33838 |
| ./targets/17/first_diff/object/text | string | push   edi |
| ./targets/17/first_diff/object/norm | string | push edi |
| ./targets/17/note | string |  |
| ./targets/18 | object | 7 |
| ./targets/18/name | string | fix_player_sprite |
| ./targets/18/start | string | 45484 |
| ./targets/18/end | string | 45832 |
| ./targets/18/target_insns | integer | 97 |
| ./targets/18/object_insns | integer | 97 |
| ./targets/18/first_diff | object | 2 |
| ./targets/18/first_diff/target | object | 3 |
| ./targets/18/first_diff/target/addr | integer | 45498 |
| ./targets/18/first_diff/target/text | string | mov    DWORD PTR [ebp-0x8],0x0 |
| ./targets/18/first_diff/target/norm | string | mov DWORD PTR [ebp-0x8],0x0 |
| ./targets/18/first_diff/object | object | 3 |
| ./targets/18/first_diff/object/addr | integer | 36550 |
| ./targets/18/first_diff/object/text | string | mov    DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/18/first_diff/object/norm | string | mov DWORD PTR [ebp-0x8],0xffffffff |
| ./targets/18/note | string |  |
| ./targets/19 | object | 7 |
| ./targets/19/name | string | update_stuff |
| ./targets/19/start | string | 45836 |
| ./targets/19/end | string | 48580 |
| ./targets/19/target_insns | integer | 702 |
| ./targets/19/object_insns | integer | 691 |
| ./targets/19/first_diff | object | 2 |
| ./targets/19/first_diff/target | object | 3 |
| ./targets/19/first_diff/target/addr | integer | 48386 |
| ./targets/19/first_diff/target/text | string | push   eax |
| ./targets/19/first_diff/target/norm | string | push eax |
| ./targets/19/first_diff/object | object | 3 |
| ./targets/19/first_diff/object/addr | integer | 39436 |
| ./targets/19/first_diff/object/text | string | push   0x0 |
| ./targets/19/first_diff/object/norm | string | push 0x0 |
| ./targets/19/note | string |  |
| ./targets/20 | object | 7 |
| ./targets/20/name | string | draw_sprite_list |
| ./targets/20/start | string | 50412 |
| ./targets/20/end | string | 50957 |
| ./targets/20/target_insns | integer | 126 |
| ./targets/20/object_insns | integer | 127 |
| ./targets/20/first_diff | object | 2 |
| ./targets/20/first_diff/target | object | 3 |
| ./targets/20/first_diff/target/addr | integer | 50863 |
| ./targets/20/first_diff/target/text | string | mov    eax,DWORD PTR [ebp-0xd0] |
| ./targets/20/first_diff/target/norm | string | mov eax,DWORD PTR [ebp-0xd0] |
| ./targets/20/first_diff/object | object | 3 |
| ./targets/20/first_diff/object/addr | integer | 43539 |
| ./targets/20/first_diff/object/text | string | push   0x1 |
| ./targets/20/first_diff/object/norm | string | push 0x1 |
| ./targets/20/note | string |  |
| ./targets/21 | object | 7 |
| ./targets/21/name | string | update_screen |
| ./targets/21/start | string | 55620 |
| ./targets/21/end | string | 56508 |
| ./targets/21/target_insns | integer | 235 |
| ./targets/21/object_insns | integer | 202 |
| ./targets/21/first_diff | object | 2 |
| ./targets/21/first_diff/target | object | 3 |
| ./targets/21/first_diff/target/addr | integer | 56197 |
| ./targets/21/first_diff/target/text | string | cmp    WORD PTR ds:0xcfcec,0x0 |
| ./targets/21/first_diff/target/norm | string | cmp WORD PTR ds:G,0x0 |
| ./targets/21/first_diff/object | object | 3 |
| ./targets/21/first_diff/object/addr | integer | 48237 |
| ./targets/21/first_diff/object/text | string | push   0x0 |
| ./targets/21/first_diff/object/norm | string | push 0x0 |
| ./targets/21/note | string |  |
| ./targets/22 | object | 7 |
| ./targets/22/name | string | break_up_text_into_lines |
| ./targets/22/start | string | 60612 |
| ./targets/22/end | string | 61380 |
| ./targets/22/target_insns | integer | 216 |
| ./targets/22/object_insns | integer | 216 |
| ./targets/22/first_diff | object | 2 |
| ./targets/22/first_diff/target | object | 3 |
| ./targets/22/first_diff/target/addr | integer | 60735 |
| ./targets/22/first_diff/target/text | string | cmp    DWORD PTR ds:0xda0ec,0x11 |
| ./targets/22/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x11 |
| ./targets/22/first_diff/object | object | 3 |
| ./targets/22/first_diff/object/addr | integer | 52491 |
| ./targets/22/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a6d8,0xe |
| ./targets/22/first_diff/object/norm | string | cmp DWORD PTR ds:G,0xe |
| ./targets/22/note | string |  |
| ./targets/23 | object | 7 |
| ./targets/23/name | string | DisplayAt |
| ./targets/23/start | string | 63852 |
| ./targets/23/end | string | 64066 |
| ./targets/23/target_insns | integer | 73 |
| ./targets/23/object_insns | integer | 73 |
| ./targets/23/first_diff | object | 2 |
| ./targets/23/first_diff/target | object | 3 |
| ./targets/23/first_diff/target/addr | integer | 63855 |
| ./targets/23/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/23/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/23/first_diff/object | object | 3 |
| ./targets/23/first_diff/object/addr | integer | 54959 |
| ./targets/23/first_diff/object/text | string | sub    esp,0x130 |
| ./targets/23/first_diff/object/norm | string | sub esp,0x130 |
| ./targets/23/note | string |  |
| ./targets/24 | object | 7 |
| ./targets/24/name | string | DisplaySpeech |
| ./targets/24/start | string | 64144 |
| ./targets/24/end | string | 65938 |
| ./targets/24/target_insns | integer | 499 |
| ./targets/24/object_insns | integer | 427 |
| ./targets/24/first_diff | object | 2 |
| ./targets/24/first_diff/target | object | 3 |
| ./targets/24/first_diff/target/addr | integer | 64153 |
| ./targets/24/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x10] |
| ./targets/24/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x10] |
| ./targets/24/first_diff/object | object | 3 |
| ./targets/24/first_diff/object/addr | integer | 55181 |
| ./targets/24/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x0 |
| ./targets/24/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x0 |
| ./targets/24/note | string |  |
| ./targets/25 | object | 7 |
| ./targets/25/name | string | Display |
| ./targets/25/start | string | 66136 |
| ./targets/25/end | string | 66284 |
| ./targets/25/target_insns | integer | 49 |
| ./targets/25/object_insns | integer | 49 |
| ./targets/25/first_diff | object | 2 |
| ./targets/25/first_diff/target | object | 3 |
| ./targets/25/first_diff/target/addr | integer | 66139 |
| ./targets/25/first_diff/target/text | string | sub    esp,0x1f8 |
| ./targets/25/first_diff/target/norm | string | sub esp,0x1f8 |
| ./targets/25/first_diff/object | object | 3 |
| ./targets/25/first_diff/object/addr | integer | 56631 |
| ./targets/25/first_diff/object/text | string | sub    esp,0x158 |
| ./targets/25/first_diff/object/norm | string | sub esp,0x158 |
| ./targets/25/note | string |  |
| ./targets/26 | object | 7 |
| ./targets/26/name | string | DisplaySpeech |
| ./targets/26/start | string | 66332 |
| ./targets/26/end | string | 66388 |
| ./targets/26/target_insns | integer | 20 |
| ./targets/26/object_insns | integer | 427 |
| ./targets/26/first_diff | object | 2 |
| ./targets/26/first_diff/target | object | 3 |
| ./targets/26/first_diff/target/addr | integer | 66335 |
| ./targets/26/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/26/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/26/first_diff/object | object | 3 |
| ./targets/26/first_diff/object/addr | integer | 55175 |
| ./targets/26/first_diff/object/text | string | sub    esp,0x34 |
| ./targets/26/first_diff/object/norm | string | sub esp,0x34 |
| ./targets/26/note | string |  |
| ./targets/27 | object | 7 |
| ./targets/27/name | string | DisplayMessage |
| ./targets/27/start | string | 67108 |
| ./targets/27/end | string | 67517 |
| ./targets/27/target_insns | integer | 96 |
| ./targets/27/object_insns | integer | 87 |
| ./targets/27/first_diff | object | 2 |
| ./targets/27/first_diff/target | object | 3 |
| ./targets/27/first_diff/target/addr | integer | 67111 |
| ./targets/27/first_diff/target/text | string | sub    esp,0x164 |
| ./targets/27/first_diff/target/norm | string | sub esp,0x164 |
| ./targets/27/first_diff/object | object | 3 |
| ./targets/27/first_diff/object/addr | integer | 56979 |
| ./targets/27/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/27/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/27/note | string |  |
| ./targets/28 | object | 7 |
| ./targets/28/name | string | AreCharObjColliding |
| ./targets/28/start | string | 71232 |
| ./targets/28/end | string | 72247 |
| ./targets/28/target_insns | integer | 304 |
| ./targets/28/object_insns | integer | 306 |
| ./targets/28/first_diff | object | 2 |
| ./targets/28/first_diff/target | object | 3 |
| ./targets/28/first_diff/target/addr | integer | 71235 |
| ./targets/28/first_diff/target/text | string | sub    esp,0x24 |
| ./targets/28/first_diff/target/norm | string | sub esp,0x24 |
| ./targets/28/first_diff/object | object | 3 |
| ./targets/28/first_diff/object/addr | integer | 60095 |
| ./targets/28/first_diff/object/text | string | sub    esp,0x2c |
| ./targets/28/first_diff/object/norm | string | sub esp,0x2c |
| ./targets/28/note | string |  |
| ./targets/29 | object | 7 |
| ./targets/29/name | string | LoseInventory |
| ./targets/29/start | string | 74504 |
| ./targets/29/end | string | 74686 |
| ./targets/29/target_insns | integer | 52 |
| ./targets/29/object_insns | integer | 36 |
| ./targets/29/first_diff | object | 2 |
| ./targets/29/first_diff/target | object | 3 |
| ./targets/29/first_diff/target/addr | integer | 74507 |
| ./targets/29/first_diff/target/text | string | push   ebx |
| ./targets/29/first_diff/target/norm | string | push ebx |
| ./targets/29/first_diff/object | object | 3 |
| ./targets/29/first_diff/object/addr | integer | 63283 |
| ./targets/29/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/29/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/29/note | string |  |
| ./targets/30 | object | 7 |
| ./targets/30/name | string | run_event_block |
| ./targets/30/start | string | 75100 |
| ./targets/30/end | string | 77253 |
| ./targets/30/target_insns | integer | 588 |
| ./targets/30/object_insns | integer | 490 |
| ./targets/30/first_diff | object | 2 |
| ./targets/30/first_diff/target | object | 3 |
| ./targets/30/first_diff/target/addr | integer | 75103 |
| ./targets/30/first_diff/target/text | string | sub    esp,0xc |
| ./targets/30/first_diff/target/norm | string | sub esp,0xc |
| ./targets/30/first_diff/object | object | 3 |
| ./targets/30/first_diff/object/addr | integer | 63803 |
| ./targets/30/first_diff/object/text | string | sub    esp,0x8 |
| ./targets/30/first_diff/object/norm | string | sub esp,0x8 |
| ./targets/30/note | string |  |
| ./targets/31 | object | 7 |
| ./targets/31/name | string | is_pos_in_sprite |
| ./targets/31/start | string | 77336 |
| ./targets/31/end | string | 77656 |
| ./targets/31/target_insns | integer | 101 |
| ./targets/31/object_insns | integer | 98 |
| ./targets/31/first_diff | object | 2 |
| ./targets/31/first_diff/target | object | 3 |
| ./targets/31/first_diff/target/addr | integer | 77504 |
| ./targets/31/first_diff/target/text | string | cmp    DWORD PTR [ebp+0x1c],0x0 |
| ./targets/31/first_diff/target/norm | string | cmp DWORD PTR [ebp+0x1c],0x0 |
| ./targets/31/first_diff/object | object | 3 |
| ./targets/31/first_diff/object/addr | integer | 65852 |
| ./targets/31/first_diff/object/text | string | cmp    BYTE PTR ds:0x1ea25,0x0 |
| ./targets/31/first_diff/object/norm | string | cmp BYTE PTR ds:G,0x0 |
| ./targets/31/note | string |  |
| ./targets/32 | object | 7 |
| ./targets/32/name | string | check_click_on_object |
| ./targets/32/start | string | 77668 |
| ./targets/32/end | string | 78197 |
| ./targets/32/target_insns | integer | 141 |
| ./targets/32/object_insns | integer | 121 |
| ./targets/32/first_diff | object | 2 |
| ./targets/32/first_diff/target | object | 3 |
| ./targets/32/first_diff/target/addr | integer | 77807 |
| ./targets/32/first_diff/target/text | string | push   0x0 |
| ./targets/32/first_diff/target/norm | string | push 0x0 |
| ./targets/32/first_diff/object | object | 3 |
| ./targets/32/first_diff/object/addr | integer | 66143 |
| ./targets/32/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/32/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/32/note | string |  |
| ./targets/33 | object | 7 |
| ./targets/33/name | string | move_object |
| ./targets/33/start | string | 79528 |
| ./targets/33/end | string | 79848 |
| ./targets/33/target_insns | integer | 90 |
| ./targets/33/object_insns | integer | 81 |
| ./targets/33/first_diff | object | 2 |
| ./targets/33/first_diff/target | object | 3 |
| ./targets/33/first_diff/target/addr | integer | 79672 |
| ./targets/33/first_diff/target/text | string | push   0x8 |
| ./targets/33/first_diff/target/norm | string | push 0x8 |
| ./targets/33/first_diff/object | object | 3 |
| ./targets/33/first_diff/object/addr | integer | 67732 |
| ./targets/33/first_diff/object/text | string | mov    eax,DWORD PTR [ebp+0x18] |
| ./targets/33/first_diff/object/norm | string | mov eax,DWORD PTR [ebp+0x18] |
| ./targets/33/note | string |  |
| ./targets/34 | object | 7 |
| ./targets/34/name | string | ProcessClick |
| ./targets/34/start | string | 80220 |
| ./targets/34/end | string | 80839 |
| ./targets/34/target_insns | integer | 175 |
| ./targets/34/object_insns | integer | 175 |
| ./targets/34/first_diff | object | 2 |
| ./targets/34/first_diff/target | object | 3 |
| ./targets/34/first_diff/target/addr | integer | 80293 |
| ./targets/34/first_diff/target/text | string | call   0xd8f4 |
| ./targets/34/first_diff/target/norm | string | call T |
| ./targets/34/first_diff/object | object | 3 |
| ./targets/34/first_diff/object/addr | integer | 68229 |
| ./targets/34/first_diff/object/text | string | mov    eax,ds:0x1b178 |
| ./targets/34/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/34/note | string |  |
| ./targets/35 | object | 7 |
| ./targets/35/name | string | RemoveWalkableArea |
| ./targets/35/start | string | 82108 |
| ./targets/35/end | string | 82172 |
| ./targets/35/target_insns | integer | 20 |
| ./targets/35/object_insns | integer | 16 |
| ./targets/35/first_diff | object | 2 |
| ./targets/35/first_diff/target | object | 3 |
| ./targets/35/first_diff/target/addr | integer | 82115 |
| ./targets/35/first_diff/target/text | string | setle  dl |
| ./targets/35/first_diff/target/norm | string | setle dl |
| ./targets/35/first_diff/object | object | 3 |
| ./targets/35/first_diff/object/addr | integer | 25679 |
| ./targets/35/first_diff/object/text | string | jle    645c <_RemoveWalkableArea__Fi+0x14> |
| ./targets/35/first_diff/object/norm | string | jle T |
| ./targets/35/note | string |  |
| ./targets/36 | object | 7 |
| ./targets/36/name | string | RestoreWalkableArea |
| ./targets/36/start | string | 82236 |
| ./targets/36/end | string | 82300 |
| ./targets/36/target_insns | integer | 20 |
| ./targets/36/object_insns | integer | 16 |
| ./targets/36/first_diff | object | 2 |
| ./targets/36/first_diff/target | object | 3 |
| ./targets/36/first_diff/target/addr | integer | 82243 |
| ./targets/36/first_diff/target/text | string | setle  dl |
| ./targets/36/first_diff/target/norm | string | setle dl |
| ./targets/36/first_diff/object | object | 3 |
| ./targets/36/first_diff/object/addr | integer | 25795 |
| ./targets/36/first_diff/object/text | string | jle    64d0 <_RestoreWalkableArea__Fi+0x14> |
| ./targets/36/first_diff/object/norm | string | jle T |
| ./targets/36/note | string |  |
| ./targets/37 | object | 7 |
| ./targets/37/name | string | SetMusicMasterVolume |
| ./targets/37/start | string | 83164 |
| ./targets/37/end | string | 83224 |
| ./targets/37/target_insns | integer | 21 |
| ./targets/37/object_insns | integer | 16 |
| ./targets/37/first_diff | object | 2 |
| ./targets/37/first_diff/target | object | 3 |
| ./targets/37/first_diff/target/addr | integer | 83167 |
| ./targets/37/first_diff/target/text | string | push   ebx |
| ./targets/37/first_diff/target/norm | string | push ebx |
| ./targets/37/first_diff/object | object | 3 |
| ./targets/37/first_diff/object/addr | integer | 71335 |
| ./targets/37/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/37/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/37/note | string |  |
| ./targets/38 | object | 7 |
| ./targets/38/name | string | SetSoundVolume |
| ./targets/38/start | string | 83280 |
| ./targets/38/end | string | 83336 |
| ./targets/38/target_insns | integer | 20 |
| ./targets/38/object_insns | integer | 17 |
| ./targets/38/first_diff | object | 2 |
| ./targets/38/first_diff/target | object | 3 |
| ./targets/38/first_diff/target/addr | integer | 83283 |
| ./targets/38/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/38/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/38/first_diff/object | object | 3 |
| ./targets/38/first_diff/object/addr | integer | 71439 |
| ./targets/38/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/38/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/38/note | string |  |
| ./targets/39 | object | 7 |
| ./targets/39/name | string | FileReadInt |
| ./targets/39/start | string | 84772 |
| ./targets/39/end | string | 84829 |
| ./targets/39/target_insns | integer | 20 |
| ./targets/39/object_insns | integer | 22 |
| ./targets/39/first_diff | object | 2 |
| ./targets/39/first_diff/target | object | 3 |
| ./targets/39/first_diff/target/addr | integer | 84775 |
| ./targets/39/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/39/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/39/first_diff/object | object | 3 |
| ./targets/39/first_diff/object/addr | integer | 72259 |
| ./targets/39/first_diff/object/text | string | sub    esp,0x4 |
| ./targets/39/first_diff/object/norm | string | sub esp,0x4 |
| ./targets/39/note | string |  |
| ./targets/40 | object | 7 |
| ./targets/40/name | string | InterfaceOn |
| ./targets/40/start | string | 84868 |
| ./targets/40/end | string | 85117 |
| ./targets/40/target_insns | integer | 72 |
| ./targets/40/object_insns | integer | 34 |
| ./targets/40/first_diff | object | 2 |
| ./targets/40/first_diff/target | object | 3 |
| ./targets/40/first_diff/target/addr | integer | 84871 |
| ./targets/40/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/40/first_diff/object | object | 3 |
| ./targets/40/first_diff/object/addr | integer | 72363 |
| ./targets/40/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/40/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/40/note | string |  |
| ./targets/41 | object | 7 |
| ./targets/41/name | string | InterfaceOff |
| ./targets/41/start | string | 85156 |
| ./targets/41/end | string | 85405 |
| ./targets/41/target_insns | integer | 72 |
| ./targets/41/object_insns | integer | 34 |
| ./targets/41/first_diff | object | 2 |
| ./targets/41/first_diff/target | object | 3 |
| ./targets/41/first_diff/target/addr | integer | 85159 |
| ./targets/41/first_diff/target/text | string | mov    eax,DWORD PTR [ebp+0x8] |
| ./targets/41/first_diff/target/norm | string | mov eax,DWORD PTR [ebp+0x8] |
| ./targets/41/first_diff/object | object | 3 |
| ./targets/41/first_diff/object/addr | integer | 72531 |
| ./targets/41/first_diff/object/text | string | cmp    DWORD PTR [ebp+0x8],0x0 |
| ./targets/41/first_diff/object/norm | string | cmp DWORD PTR [ebp+0x8],0x0 |
| ./targets/41/note | string |  |
| ./targets/42 | object | 7 |
| ./targets/42/name | string | SetLabelText |
| ./targets/42/start | string | 85608 |
| ./targets/42/end | string | 85903 |
| ./targets/42/target_insns | integer | 91 |
| ./targets/42/object_insns | integer | 82 |
| ./targets/42/first_diff | object | 2 |
| ./targets/42/first_diff/target | object | 3 |
| ./targets/42/first_diff/target/addr | integer | 85611 |
| ./targets/42/first_diff/target/text | string | sub    esp,0x4 |
| ./targets/42/first_diff/target/norm | string | sub esp,0x4 |
| ./targets/42/first_diff/object | object | 3 |
| ./targets/42/first_diff/object/addr | integer | 75839 |
| ./targets/42/first_diff/object/text | string | push   ebx |
| ./targets/42/first_diff/object/norm | string | push ebx |
| ./targets/42/note | string |  |
| ./targets/43 | object | 7 |
| ./targets/43/name | string | NewRoomEx |
| ./targets/43/start | string | 86644 |
| ./targets/43/end | string | 86723 |
| ./targets/43/target_insns | integer | 25 |
| ./targets/43/object_insns | integer | 33 |
| ./targets/43/first_diff | object | 2 |
| ./targets/43/first_diff/target | object | 3 |
| ./targets/43/first_diff/target/addr | integer | 86653 |
| ./targets/43/first_diff/target/text | string | mov    edx,DWORD PTR [ebp+0x10] |
| ./targets/43/first_diff/target/norm | string | mov edx,DWORD PTR [ebp+0x10] |
| ./targets/43/first_diff/object | object | 3 |
| ./targets/43/first_diff/object/addr | integer | 72897 |
| ./targets/43/first_diff/object/text | string | cmp    DWORD PTR [ebp+0xc],0x13f |
| ./targets/43/first_diff/object/norm | string | cmp DWORD PTR [ebp+0xc],0x13f |
| ./targets/43/note | string |  |
| ./targets/44 | object | 7 |
| ./targets/44/name | string | ShakeScreen |
| ./targets/44/start | string | 87516 |
| ./targets/44/end | string | 87711 |
| ./targets/44/target_insns | integer | 66 |
| ./targets/44/object_insns | integer | 65 |
| ./targets/44/first_diff | object | 2 |
| ./targets/44/first_diff/target | object | 3 |
| ./targets/44/first_diff/target/addr | integer | 87613 |
| ./targets/44/first_diff/target/text | string | mov    edx,eax |
| ./targets/44/first_diff/target/norm | string | mov edx,eax |
| ./targets/44/first_diff/object | object | 3 |
| ./targets/44/first_diff/object/addr | integer | 73981 |
| ./targets/44/first_diff/object/text | string | and    eax,0x1 |
| ./targets/44/first_diff/object/norm | string | and eax,0x1 |
| ./targets/44/note | string |  |
| ./targets/45 | object | 7 |
| ./targets/45/name | string | __Rand |
| ./targets/45/start | string | 87900 |
| ./targets/45/end | string | 87933 |
| ./targets/45/target_insns | integer | 14 |
| ./targets/45/object_insns | integer | 17 |
| ./targets/45/first_diff | object | 2 |
| ./targets/45/first_diff/target | object | 3 |
| ./targets/45/first_diff/target/addr | integer | 87906 |
| ./targets/45/first_diff/target/text | string | inc    DWORD PTR [ebp+0x8] |
| ./targets/45/first_diff/target/norm | string | inc DWORD PTR [ebp+0x8] |
| ./targets/45/first_diff/object | object | 3 |
| ./targets/45/first_diff/object/addr | integer | 74082 |
| ./targets/45/first_diff/object/text | string | push   ebx |
| ./targets/45/first_diff/object/norm | string | push ebx |
| ./targets/45/note | string |  |
| ./targets/46 | object | 7 |
| ./targets/46/name | string | GetLocationName |
| ./targets/46/start | string | 88568 |
| ./targets/46/end | string | 89753 |
| ./targets/46/target_insns | integer | 337 |
| ./targets/46/object_insns | integer | 239 |
| ./targets/46/first_diff | object | 2 |
| ./targets/46/first_diff/target | object | 3 |
| ./targets/46/first_diff/target/addr | integer | 88574 |
| ./targets/46/first_diff/target/text | string | push   esi |
| ./targets/46/first_diff/target/norm | string | push esi |
| ./targets/46/first_diff/object | object | 3 |
| ./targets/46/first_diff/object/addr | integer | 74250 |
| ./targets/46/first_diff/object/text | string | cmp    DWORD PTR ds:0x2a608,0x0 |
| ./targets/46/first_diff/object/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/46/note | string |  |
| ./targets/47 | object | 7 |
| ./targets/47/name | string | FaceLocation |
| ./targets/47/start | string | 91112 |
| ./targets/47/end | string | 91374 |
| ./targets/47/target_insns | integer | 79 |
| ./targets/47/object_insns | integer | 77 |
| ./targets/47/first_diff | object | 2 |
| ./targets/47/first_diff/target | object | 3 |
| ./targets/47/first_diff/target/addr | integer | 91341 |
| ./targets/47/first_diff/target/text | string | jmp    0x164d7 |
| ./targets/47/first_diff/target/norm | string | jmp T |
| ./targets/47/first_diff/object | object | 3 |
| ./targets/47/first_diff/object/addr | integer | 76529 |
| ./targets/47/first_diff/object/text | string | mov    eax,DWORD PTR [ebp-0x4] |
| ./targets/47/first_diff/object/norm | string | mov eax,DWORD PTR [ebp-0x4] |
| ./targets/47/note | string |  |
| ./targets/48 | object | 7 |
| ./targets/48/name | string | do_conversation |
| ./targets/48/start | string | 97700 |
| ./targets/48/end | string | 99136 |
| ./targets/48/target_insns | integer | 418 |
| ./targets/48/object_insns | integer | 399 |
| ./targets/48/first_diff | object | 2 |
| ./targets/48/first_diff/target | object | 3 |
| ./targets/48/first_diff/target/addr | integer | 98101 |
| ./targets/48/first_diff/target/text | string | push   0x0 |
| ./targets/48/first_diff/target/norm | string | push 0x0 |
| ./targets/48/first_diff/object | object | 3 |
| ./targets/48/first_diff/object/addr | integer | 82249 |
| ./targets/48/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0x0 |
| ./targets/48/first_diff/object/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/48/note | string |  |
| ./targets/49 | object | 7 |
| ./targets/49/name | string | __actual_invscreen |
| ./targets/49/start | string | 103120 |
| ./targets/49/end | string | 108385 |
| ./targets/49/target_insns | integer | 1045 |
| ./targets/49/object_insns | integer | 1039 |
| ./targets/49/first_diff | object | 2 |
| ./targets/49/first_diff/target | object | 3 |
| ./targets/49/first_diff/target/addr | integer | 104745 |
| ./targets/49/first_diff/target/text | string | push   0x0 |
| ./targets/49/first_diff/target/norm | string | push 0x0 |
| ./targets/49/first_diff/object | object | 3 |
| ./targets/49/first_diff/object/addr | integer | 88725 |
| ./targets/49/first_diff/object/text | string | mov    BYTE PTR ds:0x2a720,0x0 |
| ./targets/49/first_diff/object/norm | string | mov BYTE PTR ds:G,0x0 |
| ./targets/49/note | string |  |
| ./targets/50 | object | 7 |
| ./targets/50/name | string | mainloop |
| ./targets/50/start | string | 112128 |
| ./targets/50/end | string | 112756 |
| ./targets/50/target_insns | integer | 154 |
| ./targets/50/object_insns | integer | 155 |
| ./targets/50/first_diff | object | 2 |
| ./targets/50/first_diff/target | object | 3 |
| ./targets/50/first_diff/target/addr | integer | 112256 |
| ./targets/50/first_diff/target/text | string | call   0xd8f4 |
| ./targets/50/first_diff/target/norm | string | call T |
| ./targets/50/first_diff/object | object | 3 |
| ./targets/50/first_diff/object/addr | integer | 96112 |
| ./targets/50/first_diff/object/text | string | mov    eax,ds:0x1b178 |
| ./targets/50/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/50/note | string |  |
| ./targets/51 | object | 7 |
| ./targets/51/name | string | __my_wbutt |
| ./targets/51/start | string | 134224 |
| ./targets/51/end | string | 134320 |
| ./targets/51/target_insns | integer | 38 |
| ./targets/51/object_insns | integer | 34 |
| ./targets/51/first_diff | object | 2 |
| ./targets/51/first_diff/target | object | 3 |
| ./targets/51/first_diff/target/addr | integer | 134227 |
| ./targets/51/first_diff/target/text | string | push   0x7 |
| ./targets/51/first_diff/target/norm | string | push 0x7 |
| ./targets/51/first_diff/object | object | 3 |
| ./targets/51/first_diff/object/addr | integer | 3 |
| ./targets/51/first_diff/object/text | string | mov    BYTE PTR ds:0x0,0x7 |
| ./targets/51/first_diff/object/norm | string | mov BYTE PTR ds:G,0x7 |
| ./targets/51/note | string |  |
| ./targets/52 | object | 7 |
| ./targets/52/name | string | draw_box |
| ./targets/52/start | string | 147708 |
| ./targets/52/end | string | 148441 |
| ./targets/52/target_insns | integer | 200 |
| ./targets/52/object_insns | integer | 200 |
| ./targets/52/first_diff | object | 2 |
| ./targets/52/first_diff/target | object | 3 |
| ./targets/52/first_diff/target/addr | integer | 147891 |
| ./targets/52/first_diff/target/text | string | push   0x240e0 |
| ./targets/52/first_diff/target/norm | string | push T |
| ./targets/52/first_diff/object | object | 3 |
| ./targets/52/first_diff/object/addr | integer | 187 |
| ./targets/52/first_diff/object/text | string | push   0x15ac |
| ./targets/52/first_diff/object/norm | string | push G |
| ./targets/52/note | string |  |
| ./targets/53 | object | 7 |
| ./targets/53/name | string | setupmain |
| ./targets/53/start | string | 151548 |
| ./targets/53/end | string | 153274 |
| ./targets/53/target_insns | integer | 466 |
| ./targets/53/object_insns | integer | 466 |
| ./targets/53/first_diff | object | 2 |
| ./targets/53/first_diff/target | object | 3 |
| ./targets/53/first_diff/target/addr | integer | 152620 |
| ./targets/53/first_diff/target/text | string | push   0x9 |
| ./targets/53/first_diff/target/norm | string | push 0x9 |
| ./targets/53/first_diff/object | object | 3 |
| ./targets/53/first_diff/object/addr | integer | 4892 |
| ./targets/53/first_diff/object/text | string | push   0x8 |
| ./targets/53/first_diff/object/norm | string | push 0x8 |
| ./targets/53/note | string |  |
| ./targets/54 | object | 7 |
| ./targets/54/name | string | GetLanguageString |
| ./targets/54/start | string | 155336 |
| ./targets/54/end | string | 155417 |
| ./targets/54/target_insns | integer | 28 |
| ./targets/54/object_insns | integer | 28 |
| ./targets/54/first_diff | object | 2 |
| ./targets/54/first_diff/target | object | 3 |
| ./targets/54/first_diff/target/addr | integer | 155363 |
| ./targets/54/first_diff/target/text | string | je     0x25ef8 |
| ./targets/54/first_diff/target/norm | string | je T |
| ./targets/54/first_diff/object | object | 3 |
| ./targets/54/first_diff/object/addr | integer | 77279 |
| ./targets/54/first_diff/object/text | string | jne    12df4 <_GetLanguageString__FiPc+0x30> |
| ./targets/54/first_diff/object/norm | string | jne T |
| ./targets/54/note | string |  |
| ./targets/55 | object | 7 |
| ./targets/55/name | string | clibfilesize |
| ./targets/55/start | string | 160424 |
| ./targets/55/end | string | 160573 |
| ./targets/55/target_insns | integer | 41 |
| ./targets/55/object_insns | integer | 41 |
| ./targets/55/first_diff | object | 2 |
| ./targets/55/first_diff/target | object | 3 |
| ./targets/55/first_diff/target/addr | integer | 160537 |
| ./targets/55/first_diff/target/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/55/first_diff/target/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x328] |
| ./targets/55/first_diff/object | object | 3 |
| ./targets/55/first_diff/object/addr | integer | 897 |
| ./targets/55/first_diff/object/text | string | mov    ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/55/first_diff/object/norm | string | mov ecx,DWORD PTR [eax+edx*1+0x148] |
| ./targets/55/note | string |  |
| ./targets/56 | object | 7 |
| ./targets/56/name | string | cliboffset |
| ./targets/56/start | string | 160576 |
| ./targets/56/end | string | 160745 |
| ./targets/56/target_insns | integer | 45 |
| ./targets/56/object_insns | integer | 45 |
| ./targets/56/first_diff | object | 2 |
| ./targets/56/first_diff/target | object | 3 |
| ./targets/56/first_diff/target/addr | integer | 160705 |
| ./targets/56/first_diff/target/text | string | mov    eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/56/first_diff/target/norm | string | mov eax,DWORD PTR [eax+edx*1+0x328] |
| ./targets/56/first_diff/object | object | 3 |
| ./targets/56/first_diff/object/addr | integer | 1065 |
| ./targets/56/first_diff/object/text | string | mov    eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/56/first_diff/object/norm | string | mov eax,DWORD PTR [eax+edx*1+0x148] |
| ./targets/56/note | string |  |
| ./targets/57 | object | 7 |
| ./targets/57/name | string | clibfopen |
| ./targets/57/start | string | 160748 |
| ./targets/57/end | string | 161157 |
| ./targets/57/target_insns | integer | 115 |
| ./targets/57/object_insns | integer | 113 |
| ./targets/57/first_diff | object | 2 |
| ./targets/57/first_diff/target | object | 3 |
| ./targets/57/first_diff/target/addr | integer | 161103 |
| ./targets/57/first_diff/target/text | string | cmp    DWORD PTR ds:0xdf20c,0x0 |
| ./targets/57/first_diff/target/norm | string | cmp DWORD PTR ds:G,0x0 |
| ./targets/57/first_diff/object | object | 3 |
| ./targets/57/first_diff/object/addr | integer | 1463 |
| ./targets/57/first_diff/object/text | string | mov    eax,ds:0x910 |
| ./targets/57/first_diff/object/norm | string | mov eax,ds:G |
| ./targets/57/note | string |  |
| ./targets/58 | object | 4 |
| ./targets/58/name | string | RestartGame |
| ./targets/58/start | string | 30208 |
| ./targets/58/end | string | 30244 |
| ./targets/58/note | string | unmeasured: the object is missing () |
| ./targets/59 | object | 4 |
| ./targets/59/name | string | RestoreGameDialog |
| ./targets/59/start | string | 30704 |
| ./targets/59/end | string | 30795 |
| ./targets/59/note | string | unmeasured: the object is missing () |
| ./targets/60 | object | 4 |
| ./targets/60/name | string | SaveGameDialog |
| ./targets/60/start | string | 30796 |
| ./targets/60/end | string | 30846 |
| ./targets/60/note | string | unmeasured: the object is missing () |
| ./targets/61 | object | 4 |
| ./targets/61/name | string | SetMouseCursor |
| ./targets/61/start | string | 41452 |
| ./targets/61/end | string | 41603 |
| ./targets/61/note | string | unmeasured: the object is missing () |
| ./targets/62 | object | 4 |
| ./targets/62/name | string | SetDefaultCursor |
| ./targets/62/start | string | 41604 |
| ./targets/62/end | string | 41622 |
| ./targets/62/note | string | unmeasured: the object is missing () |
| ./targets/63 | object | 4 |
| ./targets/63/name | string | SetCursorMode |
| ./targets/63/start | string | 41772 |
| ./targets/63/end | string | 41838 |
| ./targets/63/note | string | unmeasured: the object is missing () |
| ./targets/64 | object | 4 |
| ./targets/64/name | string | EnableCursorMode |
| ./targets/64/start | string | 41840 |
| ./targets/64/end | string | 42182 |
| ./targets/64/note | string | unmeasured: the object is missing () |
| ./targets/65 | object | 4 |
| ./targets/65/name | string | DisableCursorMode |
| ./targets/65/start | string | 42184 |
| ./targets/65/end | string | 42548 |
| ./targets/65/note | string | unmeasured: the object is missing () |
| ./targets/66 | object | 4 |
| ./targets/66/name | string | CreateTextOverlay |
| ./targets/66/start | string | 63352 |
| ./targets/66/end | string | 63589 |
| ./targets/66/note | string | unmeasured: the object is missing () |
| ./targets/67 | object | 4 |
| ./targets/67/name | string | RemoveOverlay |
| ./targets/67/start | string | 63632 |
| ./targets/67/end | string | 63679 |
| ./targets/67/note | string | unmeasured: the object is missing () |
| ./targets/68 | object | 4 |
| ./targets/68/name | string | MoveOverlay |
| ./targets/68/start | string | 63724 |
| ./targets/68/end | string | 63851 |
| ./targets/68/note | string | unmeasured: the object is missing () |
| ./targets/69 | object | 4 |
| ./targets/69/name | string | AreCharactersColliding |
| ./targets/69/start | string | 72328 |
| ./targets/69/end | string | 73071 |
| ./targets/69/note | string | unmeasured: the object is missing () |
| ./targets/70 | object | 4 |
| ./targets/70/name | string | StringToInt |
| ./targets/70/start | string | 73100 |
| ./targets/70/end | string | 73125 |
| ./targets/70/note | string | unmeasured: the object is missing () |
| ./targets/71 | object | 4 |
| ./targets/71/name | string | GetTime |
| ./targets/71/start | string | 73164 |
| ./targets/71/end | string | 73293 |
| ./targets/71/note | string | unmeasured: the object is missing () |
| ./targets/72 | object | 4 |
| ./targets/72/name | string | PlayFlic |
| ./targets/72/start | string | 73588 |
| ./targets/72/end | string | 73992 |
| ./targets/72/note | string | unmeasured: the object is missing () |
| ./targets/73 | object | 4 |
| ./targets/73/name | string | PlaySound |
| ./targets/73/start | string | 74176 |
| ./targets/73/end | string | 74355 |
| ./targets/73/note | string | unmeasured: the object is missing () |
| ./targets/74 | object | 4 |
| ./targets/74/name | string | AddInventory |
| ./targets/74/start | string | 74396 |
| ./targets/74/end | string | 74462 |
| ./targets/74/note | string | unmeasured: the object is missing () |
| ./targets/75 | object | 4 |
| ./targets/75/name | string | DisableHotspot |
| ./targets/75/start | string | 82344 |
| ./targets/75/end | string | 82403 |
| ./targets/75/note | string | unmeasured: the object is missing () |
| ./targets/76 | object | 4 |
| ./targets/76/name | string | EnableHotspot |
| ./targets/76/start | string | 82448 |
| ./targets/76/end | string | 82507 |
| ./targets/76/note | string | unmeasured: the object is missing () |
| ./targets/77 | object | 4 |
| ./targets/77/name | string | FlipScreen |
| ./targets/77/start | string | 82544 |
| ./targets/77/end | string | 82592 |
| ./targets/77/note | string | unmeasured: the object is missing () |
| ./targets/78 | object | 4 |
| ./targets/78/name | string | SeekMODPattern |
| ./targets/78/start | string | 82764 |
| ./targets/78/end | string | 82800 |
| ./targets/78/note | string | unmeasured: the object is missing () |
| ./targets/79 | object | 4 |
| ./targets/79/name | string | PlayMusic |
| ./targets/79/start | string | 83472 |
| ./targets/79/end | string | 84163 |
| ./targets/79/note | string | unmeasured: the object is missing () |
| ./targets/80 | object | 4 |
| ./targets/80/name | string | InputBox |
| ./targets/80/start | string | 84400 |
| ./targets/80/end | string | 84430 |
| ./targets/80/note | string | unmeasured: the object is missing () |
| ./targets/81 | object | 4 |
| ./targets/81/name | string | SetButtonPic |
| ./targets/81/start | string | 86056 |
| ./targets/81/end | string | 86385 |
| ./targets/81/note | string | unmeasured: the object is missing () |
| ./targets/82 | object | 4 |
| ./targets/82/name | string | CallGlobalScript |
| ./targets/82/start | string | 86744 |
| ./targets/82/end | string | 86816 |
| ./targets/82/note | string | unmeasured: the object is missing () |
| ./targets/83 | object | 4 |
| ./targets/83/name | string | SetPalette |
| ./targets/83/start | string | 87828 |
| ./targets/83/end | string | 87853 |
| ./targets/83/note | string | unmeasured: the object is missing () |
| ./targets/84 | object | 4 |
| ./targets/84/name | string | GetPalette |
| ./targets/84/start | string | 87856 |
| ./targets/84/end | string | 87872 |
| ./targets/84/note | string | unmeasured: the object is missing () |
| ./targets/85 | object | 4 |
| ./targets/85/name | string | Random |
| ./targets/85/start | string | 87900 |
| ./targets/85/end | string | 87933 |
| ./targets/85/note | string | unmeasured: the object is missing () |
| ./targets/86 | object | 4 |
| ./targets/86/name | string | GetLocationType |
| ./targets/86/start | string | 88056 |
| ./targets/86/end | string | 88557 |
| ./targets/86/note | string | unmeasured: the object is missing () |
| ./targets/87 | object | 4 |
| ./targets/87/name | string | SetCharacterSpeed |
| ./targets/87/start | string | 90136 |
| ./targets/87/end | string | 90279 |
| ./targets/87/note | string | unmeasured: the object is missing () |
| ./targets/88 | object | 4 |
| ./targets/88/name | string | SetTalkingColor |
| ./targets/88/start | string | 90360 |
| ./targets/88/end | string | 90571 |
| ./targets/88/note | string | unmeasured: the object is missing () |
| ./targets/89 | object | 4 |
| ./targets/89/name | string | Debug |
| ./targets/89/start | string | 92452 |
| ./targets/89/end | string | 93006 |
| ./targets/89/note | string | unmeasured: the object is missing () |
| ./targets/90 | object | 4 |
| ./targets/90/name | string | CDAudio |
| ./targets/90/start | string | 93040 |
| ./targets/90/end | string | 93445 |
| ./targets/90/note | string | unmeasured: the object is missing () |
| ./targets/91 | object | 4 |
| ./targets/91/name | string | StrCat |
| ./targets/91/start | string | 93448 |
| ./targets/91/end | string | 93562 |
| ./targets/91/note | string | unmeasured: the object is missing () |
| ./targets/92 | object | 4 |
| ./targets/92/name | string | StrFormat |
| ./targets/92/start | string | 93564 |
| ./targets/92/end | string | 93644 |
| ./targets/92/note | string | unmeasured: the object is missing () |
| ./targets/93 | object | 4 |
| ./targets/93/name | string | InventoryScreen |
| ./targets/93/start | string | 108452 |
| ./targets/93/end | string | 108466 |
| ./targets/93/note | string | unmeasured: the object is missing () |
| ./targets/94 | object | 4 |
| ./targets/94/name | string | GameStruct |
| ./targets/94/start | string | 126284 |
| ./targets/94/end | string | 126419 |
| ./targets/94/note | string | unmeasured: the object is missing () |
| ./targets/95 | object | 4 |
| ./targets/95/name | string | GameStruct |
| ./targets/95/start | string | 126420 |
| ./targets/95/end | string | 126444 |
| ./targets/95/note | string | unmeasured: the object is missing () |
| ./targets/96 | object | 4 |
| ./targets/96/name | string | GameSetup |
| ./targets/96/start | string | 126848 |
| ./targets/96/end | string | 126893 |
| ./targets/96/note | string | unmeasured: the object is missing () |
| ./targets/97 | object | 4 |
| ./targets/97/name | string | RoomStatus |
| ./targets/97/start | string | 126896 |
| ./targets/97/end | string | 126941 |
| ./targets/97/note | string | unmeasured: the object is missing () |
| ./targets/98 | object | 4 |
| ./targets/98/name | string | MouseCursor |
| ./targets/98/start | string | 129680 |
| ./targets/98/end | string | 129725 |
| ./targets/98/note | string | unmeasured: the object is missing () |
| ./targets/99 | object | 4 |
| ./targets/99/name | string | roomstruct |
| ./targets/99/start | string | 129728 |
| ./targets/99/end | string | 130199 |
| ./targets/99/note | string | unmeasured: the object is missing () |
| ./targets/100 | object | 4 |
| ./targets/100/name | string | InterfaceElement |
| ./targets/100/start | string | 130200 |
| ./targets/100/end | string | 130292 |
| ./targets/100/note | string | unmeasured: the object is missing () |
| ./targets/101 | object | 4 |
| ./targets/101/name | string | PolyPoints |
| ./targets/101/start | string | 130296 |
| ./targets/101/end | string | 130317 |
| ./targets/101/note | string | unmeasured: the object is missing () |
| ./targets/102 | object | 4 |
| ./targets/102/name | string | FullAnimation |
| ./targets/102/start | string | 130320 |
| ./targets/102/end | string | 130399 |
| ./targets/102/note | string | unmeasured: the object is missing () |
| ./targets/103 | object | 4 |
| ./targets/103/name | string | AnimationStruct |
| ./targets/103/start | string | 130400 |
| ./targets/103/end | string | 130433 |
| ./targets/103/note | string | unmeasured: the object is missing () |
| ./targets/104 | object | 4 |
| ./targets/104/name | string | sprstruc |
| ./targets/104/start | string | 130436 |
| ./targets/104/end | string | 130453 |
| ./targets/104/note | string | unmeasured: the object is missing () |
| ./targets/105 | object | 4 |
| ./targets/105/name | string | MyTextBox |
| ./targets/105/start | string | 141604 |
| ./targets/105/end | string | 141719 |
| ./targets/105/note | string | unmeasured: the object is missing () |
| ./targets/106 | object | 4 |
| ./targets/106/name | string | MyLabel |
| ./targets/106/start | string | 141720 |
| ./targets/106/end | string | 141815 |
| ./targets/106/note | string | unmeasured: the object is missing () |
| ./targets/107 | object | 4 |
| ./targets/107/name | string | MyListBox |
| ./targets/107/start | string | 141816 |
| ./targets/107/end | string | 141979 |
| ./targets/107/note | string | unmeasured: the object is missing () |
| ./targets/108 | object | 4 |
| ./targets/108/name | string | PushButton |
| ./targets/108/start | string | 141980 |
| ./targets/108/end | string | 142083 |
| ./targets/108/note | string | unmeasured: the object is missing () |
| ./targets/109 | object | 4 |
| ./targets/109/name | string | NewControl |
| ./targets/109/start | string | 142268 |
| ./targets/109/end | string | 142297 |
| ./targets/109/note | string | unmeasured: the object is missing () |
| ./targets/110 | object | 4 |
| ./targets/110/name | string | CD_IOCTL |
| ./targets/110/start | string | 159556 |
| ./targets/110/end | string | 159589 |
| ./targets/110/note | string | unmeasured: the object is missing () |
| ./targets/111 | object | 4 |
| ./targets/111/name | string | CD_DEVINFO |
| ./targets/111/start | string | 159592 |
| ./targets/111/end | string | 159613 |
| ./targets/111/note | string | unmeasured: the object is missing () |
| ./targets/112 | object | 4 |
| ./targets/112/name | string | xfree |
| ./targets/112/start | string | 670020 |
| ./targets/112/end | string | 670037 |
| ./targets/112/note | string | unmeasured: the object is missing () |
| ./targets/113 | object | 4 |
| ./targets/113/name | string | _npxsetup |
| ./targets/113/start | string | 678844 |
| ./targets/113/end | string | 679185 |
| ./targets/113/note | string | unmeasured: the object is missing () |
| ./targets/114 | object | 4 |
| ./targets/114/name | string | setup_core_selector |
| ./targets/114/start | string | 679240 |
| ./targets/114/end | string | 679292 |
| ./targets/114/note | string | unmeasured: the object is missing () |
| ./targets/115 | object | 4 |
| ./targets/115/name | string | setup_screens |
| ./targets/115/start | string | 679296 |
| ./targets/115/end | string | 679409 |
| ./targets/115/note | string | unmeasured: the object is missing () |
| ./targets/116 | object | 4 |
| ./targets/116/name | string | setup_go32_info_block |
| ./targets/116/start | string | 679412 |
| ./targets/116/end | string | 679550 |
| ./targets/116/note | string | unmeasured: the object is missing () |
| ./targets/117 | object | 4 |
| ./targets/117/name | string | setup_environment |
| ./targets/117/start | string | 679552 |
| ./targets/117/end | string | 679890 |
| ./targets/117/note | string | unmeasured: the object is missing () |
| ./targets/118 | object | 4 |
| ./targets/118/name | string | __djgpp_hw_exception |
| ./targets/118/start | string | 680876 |
| ./targets/118/end | string | 680935 |
| ./targets/118/note | string | unmeasured: the object is missing () |
| ./targets/119 | object | 4 |
| ./targets/119/name | string | fread |
| ./targets/119/start | string | 681872 |
| ./targets/119/end | string | 682169 |
| ./targets/119/note | string | unmeasured: the object is missing () |
| ./targets/120 | object | 4 |
| ./targets/120/name | string | fclose |
| ./targets/120/start | string | 682172 |
| ./targets/120/end | string | 682343 |
| ./targets/120/note | string | unmeasured: the object is missing () |
| ./targets/121 | object | 4 |
| ./targets/121/name | string | feof |
| ./targets/121/start | string | 682344 |
| ./targets/121/end | string | 682357 |
| ./targets/121/note | string | unmeasured: the object is missing () |
| ./targets/122 | object | 4 |
| ./targets/122/name | string | fseek |
| ./targets/122/start | string | 682360 |
| ./targets/122/end | string | 682599 |
| ./targets/122/note | string | unmeasured: the object is missing () |
| ./targets/123 | object | 4 |
| ./targets/123/name | string | fwrite |
| ./targets/123/start | string | 682600 |
| ./targets/123/end | string | 683129 |
| ./targets/123/note | string | unmeasured: the object is missing () |
| ./targets/124 | object | 4 |
| ./targets/124/name | string | StrComp |
| ./targets/124/start | string | 683132 |
| ./targets/124/end | string | 683171 |
| ./targets/124/note | string | unmeasured: the object is missing () |
| ./targets/125 | object | 4 |
| ./targets/125/name | string | strcmp |
| ./targets/125/start | string | 683132 |
| ./targets/125/end | string | 683171 |
| ./targets/125/note | string | unmeasured: the object is missing () |
| ./targets/126 | object | 4 |
| ./targets/126/name | string | fileno |
| ./targets/126/start | string | 683172 |
| ./targets/126/end | string | 683191 |
| ./targets/126/note | string | unmeasured: the object is missing () |
| ./targets/127 | object | 4 |
| ./targets/127/name | string | malloc |
| ./targets/127/start | string | 683200 |
| ./targets/127/end | string | 683416 |
| ./targets/127/note | string | unmeasured: the object is missing () |
| ./targets/128 | object | 4 |
| ./targets/128/name | string | morecore |
| ./targets/128/start | string | 683420 |
| ./targets/128/end | string | 683521 |
| ./targets/128/note | string | unmeasured: the object is missing () |
| ./targets/129 | object | 4 |
| ./targets/129/name | string | free |
| ./targets/129/start | string | 683524 |
| ./targets/129/end | string | 683569 |
| ./targets/129/note | string | unmeasured: the object is missing () |
| ./targets/130 | object | 4 |
| ./targets/130/name | string | realloc |
| ./targets/130/start | string | 683572 |
| ./targets/130/end | string | 683762 |
| ./targets/130/note | string | unmeasured: the object is missing () |
| ./targets/131 | object | 4 |
| ./targets/131/name | string | StrLen |
| ./targets/131/start | string | 683764 |
| ./targets/131/end | string | 683797 |
| ./targets/131/note | string | unmeasured: the object is missing () |
| ./targets/132 | object | 4 |
| ./targets/132/name | string | strlen |
| ./targets/132/start | string | 683764 |
| ./targets/132/end | string | 683797 |
| ./targets/132/note | string | unmeasured: the object is missing () |
| ./targets/133 | object | 4 |
| ./targets/133/name | string | vsprintf |
| ./targets/133/start | string | 683800 |
| ./targets/133/end | string | 683854 |
| ./targets/133/note | string | unmeasured: the object is missing () |
| ./targets/134 | object | 4 |
| ./targets/134/name | string | fopen |
| ./targets/134/start | string | 683984 |
| ./targets/134/end | string | 684294 |
| ./targets/134/note | string | unmeasured: the object is missing () |
| ./targets/135 | object | 4 |
| ./targets/135/name | string | ftell |
| ./targets/135/start | string | 684296 |
| ./targets/135/end | string | 684390 |
| ./targets/135/note | string | unmeasured: the object is missing () |
| ./targets/136 | object | 4 |
| ./targets/136/name | string | ferror |
| ./targets/136/start | string | 684512 |
| ./targets/136/end | string | 684527 |
| ./targets/136/note | string | unmeasured: the object is missing () |
| ./targets/137 | object | 4 |
| ./targets/137/name | string | putw |
| ./targets/137/start | string | 684528 |
| ./targets/137/end | string | 684581 |
| ./targets/137/note | string | unmeasured: the object is missing () |
| ./targets/138 | object | 4 |
| ./targets/138/name | string | memcpy |
| ./targets/138/start | string | 684592 |
| ./targets/138/end | string | 684617 |
| ./targets/138/note | string | unmeasured: the object is missing () |
| ./targets/139 | object | 4 |
| ./targets/139/name | string | getw |
| ./targets/139/start | string | 684620 |
| ./targets/139/end | string | 684680 |
| ./targets/139/note | string | unmeasured: the object is missing () |
| ./targets/140 | object | 4 |
| ./targets/140/name | string | memset |
| ./targets/140/start | string | 684684 |
| ./targets/140/end | string | 684744 |
| ./targets/140/note | string | unmeasured: the object is missing () |
| ./targets/141 | object | 4 |
| ./targets/141/name | string | sprintf |
| ./targets/141/start | string | 684748 |
| ./targets/141/end | string | 684801 |
| ./targets/141/note | string | unmeasured: the object is missing () |
| ./targets/142 | object | 4 |
| ./targets/142/name | string | StrCopy |
| ./targets/142/start | string | 684804 |
| ./targets/142/end | string | 684840 |
| ./targets/142/note | string | unmeasured: the object is missing () |
| ./targets/143 | object | 4 |
| ./targets/143/name | string | strcpy |
| ./targets/143/start | string | 684804 |
| ./targets/143/end | string | 684840 |
| ./targets/143/note | string | unmeasured: the object is missing () |
| ./targets/144 | object | 4 |
| ./targets/144/name | string | printf |
| ./targets/144/start | string | 684844 |
| ./targets/144/end | string | 684883 |
| ./targets/144/note | string | unmeasured: the object is missing () |
| ./targets/145 | object | 4 |
| ./targets/145/name | string | exit |
| ./targets/145/start | string | 684884 |
| ./targets/145/end | string | 684982 |
| ./targets/145/note | string | unmeasured: the object is missing () |
| ./targets/146 | object | 4 |
| ./targets/146/name | string | puttext |
| ./targets/146/start | string | 685056 |
| ./targets/146/end | string | 685170 |
| ./targets/146/note | string | unmeasured: the object is missing () |
| ./targets/147 | object | 4 |
| ./targets/147/name | string | gettext |
| ./targets/147/start | string | 685172 |
| ./targets/147/end | string | 685286 |
| ./targets/147/note | string | unmeasured: the object is missing () |
| ./targets/148 | object | 4 |
| ./targets/148/name | string | gotoxy |
| ./targets/148/start | string | 685288 |
| ./targets/148/end | string | 685348 |
| ./targets/148/note | string | unmeasured: the object is missing () |
| ./targets/149 | object | 4 |
| ./targets/149/name | string | wherex |
| ./targets/149/start | string | 685352 |
| ./targets/149/end | string | 685389 |
| ./targets/149/note | string | unmeasured: the object is missing () |
| ./targets/150 | object | 4 |
| ./targets/150/name | string | textcolor |
| ./targets/150/start | string | 685616 |
| ./targets/150/end | string | 685648 |
| ./targets/150/note | string | unmeasured: the object is missing () |
| ./targets/151 | object | 4 |
| ./targets/151/name | string | textbackground |
| ./targets/151/start | string | 685652 |
| ./targets/151/end | string | 685687 |
| ./targets/151/note | string | unmeasured: the object is missing () |
| ./targets/152 | object | 4 |
| ./targets/152/name | string | _setcursortype |
| ./targets/152/start | string | 685768 |
| ./targets/152/end | string | 685816 |
| ./targets/152/note | string | unmeasured: the object is missing () |
| ./targets/153 | object | 4 |
| ./targets/153/name | string | setcursor |
| ./targets/153/start | string | 685820 |
| ./targets/153/end | string | 685849 |
| ./targets/153/note | string | unmeasured: the object is missing () |
| ./targets/154 | object | 4 |
| ./targets/154/name | string | fillrow |
| ./targets/154/start | string | 685996 |
| ./targets/154/end | string | 686097 |
| ./targets/154/note | string | unmeasured: the object is missing () |
| ./targets/155 | object | 4 |
| ./targets/155/name | string | clrscr |
| ./targets/155/start | string | 686100 |
| ./targets/155/end | string | 686284 |
| ./targets/155/note | string | unmeasured: the object is missing () |
| ./targets/156 | object | 4 |
| ./targets/156/name | string | putch |
| ./targets/156/start | string | 686288 |
| ./targets/156/end | string | 686563 |
| ./targets/156/note | string | unmeasured: the object is missing () |
| ./targets/157 | object | 4 |
| ./targets/157/name | string | getche |
| ./targets/157/start | string | 686564 |
| ./targets/157/end | string | 686598 |
| ./targets/157/note | string | unmeasured: the object is missing () |
| ./targets/158 | object | 4 |
| ./targets/158/name | string | getch |
| ./targets/158/start | string | 686600 |
| ./targets/158/end | string | 686654 |
| ./targets/158/note | string | unmeasured: the object is missing () |
| ./targets/159 | object | 4 |
| ./targets/159/name | string | ungetch |
| ./targets/159/start | string | 686656 |
| ./targets/159/end | string | 686694 |
| ./targets/159/note | string | unmeasured: the object is missing () |
| ./targets/160 | object | 4 |
| ./targets/160/name | string | _conio_kbhit |
| ./targets/160/start | string | 686696 |
| ./targets/160/end | string | 686722 |
| ./targets/160/note | string | unmeasured: the object is missing () |
| ./targets/161 | object | 4 |
| ./targets/161/name | string | delline |
| ./targets/161/start | string | 686924 |
| ./targets/161/end | string | 687111 |
| ./targets/161/note | string | unmeasured: the object is missing () |
| ./targets/162 | object | 4 |
| ./targets/162/name | string | cputs |
| ./targets/162/start | string | 687208 |
| ./targets/162/end | string | 687665 |
| ./targets/162/note | string | unmeasured: the object is missing () |
| ./targets/163 | object | 4 |
| ./targets/163/name | string | cprintf |
| ./targets/163/start | string | 687668 |
| ./targets/163/end | string | 687717 |
| ./targets/163/note | string | unmeasured: the object is missing () |
| ./targets/164 | object | 4 |
| ./targets/164/name | string | _gettextinfo |
| ./targets/164/start | string | 687996 |
| ./targets/164/end | string | 688098 |
| ./targets/164/note | string | unmeasured: the object is missing () |
| ./targets/165 | object | 4 |
| ./targets/165/name | string | gettextinfo |
| ./targets/165/start | string | 688100 |
| ./targets/165/end | string | 688141 |
| ./targets/165/note | string | unmeasured: the object is missing () |
| ./targets/166 | object | 4 |
| ./targets/166/name | string | getvideomode |
| ./targets/166/start | string | 688144 |
| ./targets/166/end | string | 688181 |
| ./targets/166/note | string | unmeasured: the object is missing () |
| ./targets/167 | object | 4 |
| ./targets/167/name | string | bell |
| ./targets/167/start | string | 688184 |
| ./targets/167/end | string | 688210 |
| ./targets/167/note | string | unmeasured: the object is missing () |
| ./targets/168 | object | 4 |
| ./targets/168/name | string | get_screenattrib |
| ./targets/168/start | string | 688212 |
| ./targets/168/end | string | 688244 |
| ./targets/168/note | string | unmeasured: the object is missing () |
| ./targets/169 | object | 4 |
| ./targets/169/name | string | set_scan_lines_and_font |
| ./targets/169/start | string | 688436 |
| ./targets/169/end | string | 688528 |
| ./targets/169/note | string | unmeasured: the object is missing () |
| ./targets/170 | object | 4 |
| ./targets/170/name | string | maybe_create_8x10_font |
| ./targets/170/start | string | 688532 |
| ./targets/170/end | string | 688741 |
| ./targets/170/note | string | unmeasured: the object is missing () |
| ./targets/171 | object | 4 |
| ./targets/171/name | string | load_8x10_font |
| ./targets/171/start | string | 688744 |
| ./targets/171/end | string | 688813 |
| ./targets/171/note | string | unmeasured: the object is missing () |
| ./targets/172 | object | 4 |
| ./targets/172/name | string | set_scan_lines_and_8x10_font |
| ./targets/172/start | string | 688816 |
| ./targets/172/end | string | 688891 |
| ./targets/172/note | string | unmeasured: the object is missing () |
| ./targets/173 | object | 4 |
| ./targets/173/name | string | gppconio_init |
| ./targets/173/start | string | 689316 |
| ./targets/173/end | string | 689447 |
| ./targets/173/note | string | unmeasured: the object is missing () |
| ./targets/174 | object | 4 |
| ./targets/174/name | string | strcat |
| ./targets/174/start | string | 689464 |
| ./targets/174/end | string | 689508 |
| ./targets/174/note | string | unmeasured: the object is missing () |
| ./targets/175 | object | 4 |
| ./targets/175/name | string | calloc |
| ./targets/175/start | string | 689528 |
| ./targets/175/end | string | 689572 |
| ./targets/175/note | string | unmeasured: the object is missing () |
| ./targets/176 | object | 4 |
| ./targets/176/name | string | strncmp |
| ./targets/176/start | string | 689576 |
| ./targets/176/end | string | 689635 |
| ./targets/176/note | string | unmeasured: the object is missing () |
| ./targets/177 | object | 4 |
| ./targets/177/name | string | gettime |
| ./targets/177/start | string | 689636 |
| ./targets/177/end | string | 689688 |
| ./targets/177/note | string | unmeasured: the object is missing () |
| ./targets/178 | object | 4 |
| ./targets/178/name | string | strstr |
| ./targets/178/start | string | 689744 |
| ./targets/178/end | string | 689835 |
| ./targets/178/note | string | unmeasured: the object is missing () |
| ./targets/179 | object | 4 |
| ./targets/179/name | string | strnicmp |
| ./targets/179/start | string | 689836 |
| ./targets/179/end | string | 689922 |
| ./targets/179/note | string | unmeasured: the object is missing () |
| ./targets/180 | object | 4 |
| ./targets/180/name | string | delay |
| ./targets/180/start | string | 689924 |
| ./targets/180/end | string | 690010 |
| ./targets/180/note | string | unmeasured: the object is missing () |
| ./targets/181 | object | 4 |
| ./targets/181/name | string | rand |
| ./targets/181/start | string | 690012 |
| ./targets/181/end | string | 690127 |
| ./targets/181/note | string | unmeasured: the object is missing () |
| ./targets/182 | object | 4 |
| ./targets/182/name | string | srand |
| ./targets/182/start | string | 690128 |
| ./targets/182/end | string | 690149 |
| ./targets/182/note | string | unmeasured: the object is missing () |
| ./targets/183 | object | 4 |
| ./targets/183/name | string | strncpy |
| ./targets/183/start | string | 690152 |
| ./targets/183/end | string | 690211 |
| ./targets/183/note | string | unmeasured: the object is missing () |
| ./targets/184 | object | 4 |
| ./targets/184/name | string | _dos_getdiskfree |
| ./targets/184/start | string | 690212 |
| ./targets/184/end | string | 690326 |
| ./targets/184/note | string | unmeasured: the object is missing () |
| ./targets/185 | object | 4 |
| ./targets/185/name | string | atexit |
| ./targets/185/start | string | 690328 |
| ./targets/185/end | string | 690381 |
| ./targets/185/note | string | unmeasured: the object is missing () |
| ./targets/186 | object | 4 |
| ./targets/186/name | string | time |
| ./targets/186/start | string | 690384 |
| ./targets/186/end | string | 690432 |
| ./targets/186/note | string | unmeasured: the object is missing () |
| ./targets/187 | object | 4 |
| ./targets/187/name | string | _go32_dpmi_lock_data |
| ./targets/187/start | string | 690436 |
| ./targets/187/end | string | 690523 |
| ./targets/187/note | string | unmeasured: the object is missing () |
| ./targets/188 | object | 4 |
| ./targets/188/name | string | _go32_dpmi_lock_code |
| ./targets/188/start | string | 690524 |
| ./targets/188/end | string | 690611 |
| ./targets/188/note | string | unmeasured: the object is missing () |
| ./targets/189 | object | 4 |
| ./targets/189/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./targets/189/start | string | 690612 |
| ./targets/189/end | string | 691108 |
| ./targets/189/note | string | unmeasured: the object is missing () |
| ./targets/190 | object | 4 |
| ./targets/190/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./targets/190/start | string | 691132 |
| ./targets/190/end | string | 691552 |
| ./targets/190/note | string | unmeasured: the object is missing () |
| ./targets/191 | object | 4 |
| ./targets/191/name | string | fgets |
| ./targets/191/start | string | 691620 |
| ./targets/191/end | string | 691836 |
| ./targets/191/note | string | unmeasured: the object is missing () |
| ./targets/192 | object | 4 |
| ./targets/192/name | string | sscanf |
| ./targets/192/start | string | 691840 |
| ./targets/192/end | string | 691906 |
| ./targets/192/note | string | unmeasured: the object is missing () |
| ./targets/193 | object | 4 |
| ./targets/193/name | string | getenv |
| ./targets/193/start | string | 691908 |
| ./targets/193/end | string | 691998 |
| ./targets/193/note | string | unmeasured: the object is missing () |
| ./targets/194 | object | 4 |
| ./targets/194/name | string | fprintf |
| ./targets/194/start | string | 692000 |
| ./targets/194/end | string | 692129 |
| ./targets/194/note | string | unmeasured: the object is missing () |
| ./targets/195 | object | 4 |
| ./targets/195/name | string | __dpmi_int |
| ./targets/195/start | string | 692132 |
| ./targets/195/end | string | 692258 |
| ./targets/195/note | string | unmeasured: the object is missing () |
| ./targets/196 | object | 4 |
| ./targets/196/name | string | _get_volume_info |
| ./targets/196/start | string | 692276 |
| ./targets/196/end | string | 692703 |
| ./targets/196/note | string | unmeasured: the object is missing () |
| ./targets/197 | object | 4 |
| ./targets/197/name | string | _use_lfn |
| ./targets/197/start | string | 692708 |
| ./targets/197/end | string | 692982 |
| ./targets/197/note | string | unmeasured: the object is missing () |
| ./targets/198 | object | 4 |
| ./targets/198/name | string | strncat |
| ./targets/198/start | string | 692984 |
| ./targets/198/end | string | 693044 |
| ./targets/198/note | string | unmeasured: the object is missing () |
| ./targets/199 | object | 4 |
| ./targets/199/name | string | __get_current_directory |
| ./targets/199/start | string | 693048 |
| ./targets/199/end | string | 693237 |
| ./targets/199/note | string | unmeasured: the object is missing () |
| ./targets/200 | object | 4 |
| ./targets/200/name | string | _fixpath |
| ./targets/200/start | string | 693240 |
| ./targets/200/end | string | 693959 |
| ./targets/200/note | string | unmeasured: the object is missing () |
| ./targets/201 | object | 4 |
| ./targets/201/name | string | memmove |
| ./targets/201/start | string | 693960 |
| ./targets/201/end | string | 693997 |
| ./targets/201/note | string | unmeasured: the object is missing () |
| ./targets/202 | object | 4 |
| ./targets/202/name | string | strchr |
| ./targets/202/start | string | 694000 |
| ./targets/202/end | string | 694041 |
| ./targets/202/note | string | unmeasured: the object is missing () |
| ./targets/203 | object | 4 |
| ./targets/203/name | string | try |
| ./targets/203/start | string | 694068 |
| ./targets/203/end | string | 694200 |
| ./targets/203/note | string | unmeasured: the object is missing () |
| ./targets/204 | object | 4 |
| ./targets/204/name | string | tmpnam |
| ./targets/204/start | string | 694220 |
| ./targets/204/end | string | 694453 |
| ./targets/204/note | string | unmeasured: the object is missing () |
| ./targets/205 | object | 4 |
| ./targets/205/name | string | pow |
| ./targets/205/start | string | 694674 |
| ./targets/205/end | string | 694773 |
| ./targets/205/note | string | unmeasured: the object is missing () |
| ./targets/206 | object | 4 |
| ./targets/206/name | string | sin |
| ./targets/206/start | string | 694784 |
| ./targets/206/end | string | 694803 |
| ./targets/206/note | string | unmeasured: the object is missing () |
| ./targets/207 | object | 4 |
| ./targets/207/name | string | _get_dos_version |
| ./targets/207/start | string | 694984 |
| ./targets/207/end | string | 695248 |
| ./targets/207/note | string | unmeasured: the object is missing () |
| ./targets/208 | object | 4 |
| ./targets/208/name | string | itox |
| ./targets/208/start | string | 695252 |
| ./targets/208/end | string | 695326 |
| ./targets/208/note | string | unmeasured: the object is missing () |
| ./targets/209 | object | 4 |
| ./targets/209/name | string | show_call_frame |
| ./targets/209/start | string | 695536 |
| ./targets/209/end | string | 695686 |
| ./targets/209/note | string | unmeasured: the object is missing () |
| ./targets/210 | object | 4 |
| ./targets/210/name | string | dump_selector |
| ./targets/210/start | string | 695972 |
| ./targets/210/end | string | 696138 |
| ./targets/210/note | string | unmeasured: the object is missing () |
| ./targets/211 | object | 4 |
| ./targets/211/name | string | do_faulting_finish_message |
| ./targets/211/start | string | 696312 |
| ./targets/211/end | string | 697102 |
| ./targets/211/note | string | unmeasured: the object is missing () |
| ./targets/212 | object | 4 |
| ./targets/212/name | string | signal |
| ./targets/212/start | string | 697108 |
| ./targets/212/end | string | 697167 |
| ./targets/212/note | string | unmeasured: the object is missing () |
| ./targets/213 | object | 4 |
| ./targets/213/name | string | raise |
| ./targets/213/start | string | 697304 |
| ./targets/213/end | string | 697515 |
| ./targets/213/note | string | unmeasured: the object is missing () |
| ./targets/214 | object | 4 |
| ./targets/214/name | string | __djgpp_exception_toggle |
| ./targets/214/start | string | 697672 |
| ./targets/214/end | string | 697937 |
| ./targets/214/note | string | unmeasured: the object is missing () |
| ./targets/215 | object | 4 |
| ./targets/215/name | string | __djgpp_exception_setup |
| ./targets/215/start | string | 697940 |
| ./targets/215/end | string | 698237 |
| ./targets/215/note | string | unmeasured: the object is missing () |
| ./targets/216 | object | 4 |
| ./targets/216/name | string | __djgpp_set_ctrl_c |
| ./targets/216/start | string | 698240 |
| ./targets/216/end | string | 698287 |
| ./targets/216/note | string | unmeasured: the object is missing () |
| ./targets/217 | object | 4 |
| ./targets/217/name | string | _exit |
| ./targets/217/start | string | 698288 |
| ./targets/217/end | string | 698327 |
| ./targets/217/note | string | unmeasured: the object is missing () |
| ./targets/218 | object | 4 |
| ./targets/218/name | string | _write |
| ./targets/218/start | string | 698332 |
| ./targets/218/end | string | 698565 |
| ./targets/218/note | string | unmeasured: the object is missing () |
| ./targets/219 | object | 4 |
| ./targets/219/name | string | fmod |
| ./targets/219/start | string | 698568 |
| ./targets/219/end | string | 698598 |
| ./targets/219/note | string | unmeasured: the object is missing () |
| ./targets/220 | object | 4 |
| ./targets/220/name | string | strtol |
| ./targets/220/start | string | 698600 |
| ./targets/220/end | string | 698981 |
| ./targets/220/note | string | unmeasured: the object is missing () |
| ./targets/221 | object | 4 |
| ./targets/221/name | string | strpbrk |
| ./targets/221/start | string | 698984 |
| ./targets/221/end | string | 699049 |
| ./targets/221/note | string | unmeasured: the object is missing () |
| ./targets/222 | object | 4 |
| ./targets/222/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./targets/222/start | string | 699068 |
| ./targets/222/end | string | 699395 |
| ./targets/222/note | string | unmeasured: the object is missing () |
| ./targets/223 | object | 4 |
| ./targets/223/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./targets/223/start | string | 699416 |
| ./targets/223/end | string | 699747 |
| ./targets/223/note | string | unmeasured: the object is missing () |
| ./targets/224 | object | 4 |
| ./targets/224/name | string | _go32_dpmi_free_real_mode_callback |
| ./targets/224/start | string | 699768 |
| ./targets/224/end | string | 699818 |
| ./targets/224/note | string | unmeasured: the object is missing () |
| ./targets/225 | object | 4 |
| ./targets/225/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./targets/225/start | string | 699820 |
| ./targets/225/end | string | 699863 |
| ./targets/225/note | string | unmeasured: the object is missing () |
| ./targets/226 | object | 4 |
| ./targets/226/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./targets/226/start | string | 699864 |
| ./targets/226/end | string | 699907 |
| ./targets/226/note | string | unmeasured: the object is missing () |
| ./targets/227 | object | 4 |
| ./targets/227/name | string | __dpmi_allocate_dos_memory |
| ./targets/227/start | string | 699908 |
| ./targets/227/end | string | 699964 |
| ./targets/227/note | string | unmeasured: the object is missing () |
| ./targets/228 | object | 4 |
| ./targets/228/name | string | __dpmi_physical_address_mapping |
| ./targets/228/start | string | 699968 |
| ./targets/228/end | string | 700033 |
| ./targets/228/note | string | unmeasured: the object is missing () |
| ./targets/229 | object | 4 |
| ./targets/229/name | string | __dpmi_lock_linear_region |
| ./targets/229/start | string | 700036 |
| ./targets/229/end | string | 700090 |
| ./targets/229/note | string | unmeasured: the object is missing () |
| ./targets/230 | object | 4 |
| ./targets/230/name | string | __dpmi_free_physical_address_mapping |
| ./targets/230/start | string | 700092 |
| ./targets/230/end | string | 700134 |
| ./targets/230/note | string | unmeasured: the object is missing () |
| ./targets/231 | object | 4 |
| ./targets/231/name | string | __dpmi_allocate_ldt_descriptors |
| ./targets/231/start | string | 700136 |
| ./targets/231/end | string | 700169 |
| ./targets/231/note | string | unmeasured: the object is missing () |
| ./targets/232 | object | 4 |
| ./targets/232/name | string | __dpmi_set_segment_base_address |
| ./targets/232/start | string | 700172 |
| ./targets/232/end | string | 700214 |
| ./targets/232/note | string | unmeasured: the object is missing () |
| ./targets/233 | object | 4 |
| ./targets/233/name | string | __dpmi_set_segment_limit |
| ./targets/233/start | string | 700216 |
| ./targets/233/end | string | 700258 |
| ./targets/233/note | string | unmeasured: the object is missing () |
| ./targets/234 | object | 4 |
| ./targets/234/name | string | __dpmi_free_ldt_descriptor |
| ./targets/234/start | string | 700260 |
| ./targets/234/end | string | 700294 |
| ./targets/234/note | string | unmeasured: the object is missing () |
| ./targets/235 | object | 4 |
| ./targets/235/name | string | __dpmi_get_segment_base_address |
| ./targets/235/start | string | 700296 |
| ./targets/235/end | string | 700339 |
| ./targets/235/note | string | unmeasured: the object is missing () |
| ./targets/236 | object | 4 |
| ./targets/236/name | string | __dpmi_unlock_linear_region |
| ./targets/236/start | string | 700340 |
| ./targets/236/end | string | 700394 |
| ./targets/236/note | string | unmeasured: the object is missing () |
| ./targets/237 | object | 4 |
| ./targets/237/name | string | __djgpp_nearptr_enable |
| ./targets/237/start | string | 700396 |
| ./targets/237/end | string | 700490 |
| ./targets/237/note | string | unmeasured: the object is missing () |
| ./targets/238 | object | 4 |
| ./targets/238/name | string | __djgpp_nearptr_disable |
| ./targets/238/start | string | 700492 |
| ./targets/238/end | string | 700572 |
| ./targets/238/note | string | unmeasured: the object is missing () |
| ./targets/239 | object | 4 |
| ./targets/239/name | string | strtok |
| ./targets/239/start | string | 700576 |
| ./targets/239/end | string | 700707 |
| ./targets/239/note | string | unmeasured: the object is missing () |
| ./targets/240 | object | 4 |
| ./targets/240/name | string | __dpmi_free_dos_memory |
| ./targets/240/start | string | 700708 |
| ./targets/240/end | string | 700740 |
| ./targets/240/note | string | unmeasured: the object is missing () |
| ./targets/241 | object | 4 |
| ./targets/241/name | string | abort |
| ./targets/241/start | string | 700744 |
| ./targets/241/end | string | 700763 |
| ./targets/241/note | string | unmeasured: the object is missing () |
| ./targets/242 | object | 4 |
| ./targets/242/name | string | _shell_command |
| ./targets/242/start | string | 700856 |
| ./targets/242/end | string | 701536 |
| ./targets/242/note | string | unmeasured: the object is missing () |
| ./targets/243 | object | 4 |
| ./targets/243/name | string | plainsystem |
| ./targets/243/start | string | 701568 |
| ./targets/243/end | string | 702227 |
| ./targets/243/note | string | unmeasured: the object is missing () |
| ./targets/244 | object | 4 |
| ./targets/244/name | string | check_for |
| ./targets/244/start | string | 702228 |
| ./targets/244/end | string | 702292 |
| ./targets/244/note | string | unmeasured: the object is missing () |
| ./targets/245 | object | 4 |
| ./targets/245/name | string | system1 |
| ./targets/245/start | string | 702400 |
| ./targets/245/end | string | 702832 |
| ./targets/245/note | string | unmeasured: the object is missing () |
| ./targets/246 | object | 4 |
| ./targets/246/name | string | __unquote |
| ./targets/246/start | string | 702836 |
| ./targets/246/end | string | 702956 |
| ./targets/246/note | string | unmeasured: the object is missing () |
| ./targets/247 | object | 4 |
| ./targets/247/name | string | get_sym |
| ./targets/247/start | string | 702964 |
| ./targets/247/end | string | 703307 |
| ./targets/247/note | string | unmeasured: the object is missing () |
| ./targets/248 | object | 4 |
| ./targets/248/name | string | remove |
| ./targets/248/start | string | 705532 |
| ./targets/248/end | string | 705716 |
| ./targets/248/note | string | unmeasured: the object is missing () |
| ./targets/249 | object | 4 |
| ./targets/249/name | string | init_stack |
| ./targets/249/start | string | 705720 |
| ./targets/249/end | string | 705879 |
| ./targets/249/note | string | unmeasured: the object is missing () |
| ./targets/250 | object | 4 |
| ./targets/250/name | string | push_dir |
| ./targets/250/start | string | 705880 |
| ./targets/250/end | string | 706120 |
| ./targets/250/note | string | unmeasured: the object is missing () |
| ./targets/251 | object | 4 |
| ./targets/251/name | string | pop_dir |
| ./targets/251/start | string | 706124 |
| ./targets/251/end | string | 706165 |
| ./targets/251/note | string | unmeasured: the object is missing () |
| ./targets/252 | object | 4 |
| ./targets/252/name | string | is_parent |
| ./targets/252/start | string | 706168 |
| ./targets/252/end | string | 706256 |
| ./targets/252/note | string | unmeasured: the object is missing () |
| ./targets/253 | object | 4 |
| ./targets/253/name | string | _dos_setfileattr |
| ./targets/253/start | string | 707472 |
| ./targets/253/end | string | 707570 |
| ./targets/253/note | string | unmeasured: the object is missing () |
| ./targets/254 | object | 4 |
| ./targets/254/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./targets/254/start | string | 707572 |
| ./targets/254/end | string | 707629 |
| ./targets/254/note | string | unmeasured: the object is missing () |
| ./targets/255 | object | 4 |
| ./targets/255/name | string | __dpmi_simulate_real_mode_interrupt |
| ./targets/255/start | string | 707632 |
| ./targets/255/end | string | 707687 |
| ./targets/255/note | string | unmeasured: the object is missing () |
| ./targets/256 | object | 4 |
| ./targets/256/name | string | __dpmi_get_free_memory_information |
| ./targets/256/start | string | 707688 |
| ./targets/256/end | string | 707722 |
| ./targets/256/note | string | unmeasured: the object is missing () |
| ./targets/257 | object | 4 |
| ./targets/257/name | string | fflush |
| ./targets/257/start | string | 707728 |
| ./targets/257/end | string | 707855 |
| ./targets/257/note | string | unmeasured: the object is missing () |
| ./targets/258 | object | 4 |
| ./targets/258/name | string | gethostname |
| ./targets/258/start | string | 707876 |
| ./targets/258/end | string | 708045 |
| ./targets/258/note | string | unmeasured: the object is missing () |
| ./targets/259 | object | 4 |
| ./targets/259/name | string | log10 |
| ./targets/259/start | string | 708048 |
| ./targets/259/end | string | 708056 |
| ./targets/259/note | string | unmeasured: the object is missing () |
| ./targets/260 | object | 4 |
| ./targets/260/name | string | init_dirent_table |
| ./targets/260/start | string | 708060 |
| ./targets/260/end | string | 708503 |
| ./targets/260/note | string | unmeasured: the object is missing () |
| ./targets/261 | object | 4 |
| ./targets/261/name | string | get_inode_from_sda |
| ./targets/261/start | string | 708504 |
| ./targets/261/end | string | 708853 |
| ./targets/261/note | string | unmeasured: the object is missing () |
| ./targets/262 | object | 4 |
| ./targets/262/name | string | stat_assist |
| ./targets/262/start | string | 708884 |
| ./targets/262/end | string | 710720 |
| ./targets/262/note | string | unmeasured: the object is missing () |
| ./targets/263 | object | 4 |
| ./targets/263/name | string | stat |
| ./targets/263/start | string | 710724 |
| ./targets/263/end | string | 710919 |
| ./targets/263/note | string | unmeasured: the object is missing () |
| ./targets/264 | object | 4 |
| ./targets/264/name | string | longjmp |
| ./targets/264/start | string | 710920 |
| ./targets/264/end | string | 711032 |
| ./targets/264/note | string | unmeasured: the object is missing () |
| ./targets/265 | object | 4 |
| ./targets/265/name | string | strdup |
| ./targets/265/start | string | 711036 |
| ./targets/265/end | string | 711109 |
| ./targets/265/note | string | unmeasured: the object is missing () |
| ./targets/266 | object | 4 |
| ./targets/266/name | string | strtoul |
| ./targets/266/start | string | 711112 |
| ./targets/266/end | string | 711453 |
| ./targets/266/note | string | unmeasured: the object is missing () |
| ./targets/267 | object | 4 |
| ./targets/267/name | string | itoa |
| ./targets/267/start | string | 711456 |
| ./targets/267/end | string | 711630 |
| ./targets/267/note | string | unmeasured: the object is missing () |
| ./targets/268 | object | 4 |
| ./targets/268/name | string | strtod |
| ./targets/268/start | string | 711660 |
| ./targets/268/end | string | 712047 |
| ./targets/268/note | string | unmeasured: the object is missing () |
| ./targets/269 | object | 4 |
| ./targets/269/name | string | setjmp |
| ./targets/269/start | string | 712048 |
| ./targets/269/end | string | 712135 |
| ./targets/269/note | string | unmeasured: the object is missing () |
| ./targets/270 | object | 4 |
| ./targets/270/name | string | random |
| ./targets/270/start | string | 712944 |
| ./targets/270/end | string | 713080 |
| ./targets/270/note | string | unmeasured: the object is missing () |
| ./targets/271 | object | 4 |
| ./targets/271/name | string | __dpmi_set_coprocessor_emulation |
| ./targets/271/start | string | 713084 |
| ./targets/271/end | string | 713122 |
| ./targets/271/note | string | unmeasured: the object is missing () |
| ./targets/272 | object | 4 |
| ./targets/272/name | string | _detect_80387 |
| ./targets/272/start | string | 713124 |
| ./targets/272/end | string | 713198 |
| ./targets/272/note | string | unmeasured: the object is missing () |
| ./targets/273 | object | 4 |
| ./targets/273/name | string | _control87 |
| ./targets/273/start | string | 713200 |
| ./targets/273/end | string | 713237 |
| ./targets/273/note | string | unmeasured: the object is missing () |
| ./targets/274 | object | 4 |
| ./targets/274/name | string | _dxe_load |
| ./targets/274/start | string | 713240 |
| ./targets/274/end | string | 713432 |
| ./targets/274/note | string | unmeasured: the object is missing () |
| ./targets/275 | object | 4 |
| ./targets/275/name | string | __dpmi_get_version |
| ./targets/275/start | string | 713436 |
| ./targets/275/end | string | 713490 |
| ./targets/275/note | string | unmeasured: the object is missing () |
| ./targets/276 | object | 4 |
| ./targets/276/name | string | __movedata |
| ./targets/276/start | string | 713492 |
| ./targets/276/end | string | 713532 |
| ./targets/276/note | string | unmeasured: the object is missing () |
| ./targets/277 | object | 4 |
| ./targets/277/name | string | __putenv |
| ./targets/277/start | string | 713536 |
| ./targets/277/end | string | 714147 |
| ./targets/277/note | string | unmeasured: the object is missing () |
| ./targets/278 | object | 4 |
| ./targets/278/name | string | c1xmalloc |
| ./targets/278/start | string | 714180 |
| ./targets/278/end | string | 714221 |
| ./targets/278/note | string | unmeasured: the object is missing () |
| ./targets/279 | object | 4 |
| ./targets/279/name | string | far_strlen |
| ./targets/279/start | string | 714224 |
| ./targets/279/end | string | 714253 |
| ./targets/279/note | string | unmeasured: the object is missing () |
| ./targets/280 | object | 4 |
| ./targets/280/name | string | atohex |
| ./targets/280/start | string | 714256 |
| ./targets/280/end | string | 714304 |
| ./targets/280/note | string | unmeasured: the object is missing () |
| ./targets/281 | object | 4 |
| ./targets/281/name | string | new_arg |
| ./targets/281/start | string | 714308 |
| ./targets/281/end | string | 714337 |
| ./targets/281/note | string | unmeasured: the object is missing () |
| ./targets/282 | object | 4 |
| ./targets/282/name | string | delete_arg |
| ./targets/282/start | string | 714340 |
| ./targets/282/end | string | 714440 |
| ./targets/282/note | string | unmeasured: the object is missing () |
| ./targets/283 | object | 4 |
| ./targets/283/name | string | new_arglist |
| ./targets/283/start | string | 714444 |
| ./targets/283/end | string | 714496 |
| ./targets/283/note | string | unmeasured: the object is missing () |
| ./targets/284 | object | 4 |
| ./targets/284/name | string | delete_arglist |
| ./targets/284/start | string | 714500 |
| ./targets/284/end | string | 714555 |
| ./targets/284/note | string | unmeasured: the object is missing () |
| ./targets/285 | object | 4 |
| ./targets/285/name | string | parse_arg |
| ./targets/285/start | string | 714568 |
| ./targets/285/end | string | 714774 |
| ./targets/285/note | string | unmeasured: the object is missing () |
| ./targets/286 | object | 4 |
| ./targets/286/name | string | parse_bytes |
| ./targets/286/start | string | 714776 |
| ./targets/286/end | string | 714964 |
| ./targets/286/note | string | unmeasured: the object is missing () |
| ./targets/287 | object | 4 |
| ./targets/287/name | string | count_args |
| ./targets/287/start | string | 714968 |
| ./targets/287/end | string | 715055 |
| ./targets/287/note | string | unmeasured: the object is missing () |
| ./targets/288 | object | 4 |
| ./targets/288/name | string | fill_args |
| ./targets/288/start | string | 715056 |
| ./targets/288/end | string | 715219 |
| ./targets/288/note | string | unmeasured: the object is missing () |
| ./targets/289 | object | 4 |
| ./targets/289/name | string | expand_response_files |
| ./targets/289/start | string | 715220 |
| ./targets/289/end | string | 715402 |
| ./targets/289/note | string | unmeasured: the object is missing () |
| ./targets/290 | object | 4 |
| ./targets/290/name | string | expand_wildcards |
| ./targets/290/start | string | 715404 |
| ./targets/290/end | string | 715482 |
| ./targets/290/note | string | unmeasured: the object is missing () |
| ./targets/291 | object | 4 |
| ./targets/291/name | string | __crt0_setup_arguments |
| ./targets/291/start | string | 715484 |
| ./targets/291/end | string | 716716 |
| ./targets/291/note | string | unmeasured: the object is missing () |
| ./targets/292 | object | 4 |
| ./targets/292/name | string | __main |
| ./targets/292/start | string | 718132 |
| ./targets/292/end | string | 718196 |
| ./targets/292/note | string | unmeasured: the object is missing () |
| ./targets/293 | object | 4 |
| ./targets/293/name | string | __file_handle_set |
| ./targets/293/start | string | 718456 |
| ./targets/293/end | string | 718640 |
| ./targets/293/note | string | unmeasured: the object is missing () |
| ./targets/294 | object | 4 |
| ./targets/294/name | string | _filbuf |
| ./targets/294/start | string | 718648 |
| ./targets/294/end | string | 719024 |
| ./targets/294/note | string | unmeasured: the object is missing () |
| ./targets/295 | object | 4 |
| ./targets/295/name | string | __lseek |
| ./targets/295/start | string | 719044 |
| ./targets/295/end | string | 719141 |
| ./targets/295/note | string | unmeasured: the object is missing () |
| ./targets/296 | object | 4 |
| ./targets/296/name | string | _flsbuf |
| ./targets/296/start | string | 719144 |
| ./targets/296/end | string | 719446 |
| ./targets/296/note | string | unmeasured: the object is missing () |
| ./targets/297 | object | 4 |
| ./targets/297/name | string | roundl |
| ./targets/297/start | string | 724916 |
| ./targets/297/end | string | 725225 |
| ./targets/297/note | string | unmeasured: the object is missing () |
| ./targets/298 | object | 4 |
| ./targets/298/name | string | exponentl |
| ./targets/298/start | string | 725228 |
| ./targets/298/end | string | 725432 |
| ./targets/298/note | string | unmeasured: the object is missing () |
| ./targets/299 | object | 4 |
| ./targets/299/name | string | isspeciall |
| ./targets/299/start | string | 725444 |
| ./targets/299/end | string | 725529 |
| ./targets/299/note | string | unmeasured: the object is missing () |
| ./targets/300 | object | 4 |
| ./targets/300/name | string | __alloc_file |
| ./targets/300/start | string | 725536 |
| ./targets/300/end | string | 725696 |
| ./targets/300/note | string | unmeasured: the object is missing () |
| ./targets/301 | object | 4 |
| ./targets/301/name | string | __open |
| ./targets/301/start | string | 725700 |
| ./targets/301/end | string | 725913 |
| ./targets/301/note | string | unmeasured: the object is missing () |
| ./targets/302 | object | 4 |
| ./targets/302/name | string | __dj_movedata |
| ./targets/302/start | string | 726044 |
| ./targets/302/end | string | 726083 |
| ./targets/302/note | string | unmeasured: the object is missing () |
| ./targets/303 | object | 4 |
| ./targets/303/name | string | __setmode |
| ./targets/303/start | string | 726136 |
| ./targets/303/end | string | 726363 |
| ./targets/303/note | string | unmeasured: the object is missing () |
| ./targets/304 | object | 4 |
| ./targets/304/name | string | __stricmp |
| ./targets/304/start | string | 726364 |
| ./targets/304/end | string | 726442 |
| ./targets/304/note | string | unmeasured: the object is missing () |
| ./targets/305 | object | 4 |
| ./targets/305/name | string | ScreenSetCursor |
| ./targets/305/start | string | 726444 |
| ./targets/305/end | string | 726482 |
| ./targets/305/note | string | unmeasured: the object is missing () |
| ./targets/306 | object | 4 |
| ./targets/306/name | string | ScreenGetCursor |
| ./targets/306/start | string | 726484 |
| ./targets/306/end | string | 726535 |
| ./targets/306/note | string | unmeasured: the object is missing () |
| ./targets/307 | object | 4 |
| ./targets/307/name | string | ScreenPutChar |
| ./targets/307/start | string | 726536 |
| ./targets/307/end | string | 726637 |
| ./targets/307/note | string | unmeasured: the object is missing () |
| ./targets/308 | object | 4 |
| ./targets/308/name | string | kbhit |
| ./targets/308/start | string | 726640 |
| ./targets/308/end | string | 726719 |
| ./targets/308/note | string | unmeasured: the object is missing () |
| ./targets/309 | object | 4 |
| ./targets/309/name | string | _doscan |
| ./targets/309/start | string | 726720 |
| ./targets/309/end | string | 726748 |
| ./targets/309/note | string | unmeasured: the object is missing () |
| ./targets/310 | object | 4 |
| ./targets/310/name | string | _instr |
| ./targets/310/start | string | 728568 |
| ./targets/310/end | string | 728829 |
| ./targets/310/note | string | unmeasured: the object is missing () |
| ./targets/311 | object | 4 |
| ./targets/311/name | string | _getccl |
| ./targets/311/start | string | 728832 |
| ./targets/311/end | string | 729036 |
| ./targets/311/note | string | unmeasured: the object is missing () |
| ./targets/312 | object | 4 |
| ./targets/312/name | string | ScreenCols |
| ./targets/312/start | string | 729040 |
| ./targets/312/end | string | 729067 |
| ./targets/312/note | string | unmeasured: the object is missing () |
| ./targets/313 | object | 4 |
| ./targets/313/name | string | ScreenRows |
| ./targets/313/start | string | 729068 |
| ./targets/313/end | string | 729095 |
| ./targets/313/note | string | unmeasured: the object is missing () |
| ./targets/314 | object | 4 |
| ./targets/314/name | string | ScreenMode |
| ./targets/314/start | string | 729096 |
| ./targets/314/end | string | 729122 |
| ./targets/314/note | string | unmeasured: the object is missing () |
| ./targets/315 | object | 4 |
| ./targets/315/name | string | __findfirst |
| ./targets/315/start | string | 729132 |
| ./targets/315/end | string | 729633 |
| ./targets/315/note | string | unmeasured: the object is missing () |
| ./targets/316 | object | 4 |
| ./targets/316/name | string | __findnext |
| ./targets/316/start | string | 729636 |
| ./targets/316/end | string | 730073 |
| ./targets/316/note | string | unmeasured: the object is missing () |
| ./targets/317 | object | 4 |
| ./targets/317/name | string | __gettimeofday |
| ./targets/317/start | string | 730076 |
| ./targets/317/end | string | 730291 |
| ./targets/317/note | string | unmeasured: the object is missing () |
| ./targets/318 | object | 4 |
| ./targets/318/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./targets/318/start | string | 730292 |
| ./targets/318/end | string | 730336 |
| ./targets/318/note | string | unmeasured: the object is missing () |
| ./targets/319 | object | 4 |
| ./targets/319/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./targets/319/start | string | 730340 |
| ./targets/319/end | string | 730384 |
| ./targets/319/note | string | unmeasured: the object is missing () |
| ./targets/320 | object | 4 |
| ./targets/320/name | string | __dpmi_get_processor_exception_handler_vector |
| ./targets/320/start | string | 730388 |
| ./targets/320/end | string | 730431 |
| ./targets/320/note | string | unmeasured: the object is missing () |
| ./targets/321 | object | 4 |
| ./targets/321/name | string | __dpmi_set_processor_exception_handler_vector |
| ./targets/321/start | string | 730432 |
| ./targets/321/end | string | 730475 |
| ./targets/321/note | string | unmeasured: the object is missing () |
| ./targets/322 | object | 4 |
| ./targets/322/name | string | __dpmi_allocate_real_mode_callback |
| ./targets/322/start | string | 730476 |
| ./targets/322/end | string | 730540 |
| ./targets/322/note | string | unmeasured: the object is missing () |
| ./targets/323 | object | 4 |
| ./targets/323/name | string | __dpmi_free_real_mode_callback |
| ./targets/323/start | string | 730544 |
| ./targets/323/end | string | 730583 |
| ./targets/323/note | string | unmeasured: the object is missing () |
| ./targets/324 | object | 4 |
| ./targets/324/name | string | __dpmi_get_segment_limit |
| ./targets/324/start | string | 730584 |
| ./targets/324/end | string | 730601 |
| ./targets/324/note | string | unmeasured: the object is missing () |
| ./targets/325 | object | 4 |
| ./targets/325/name | string | _dos_getdrive |
| ./targets/325/start | string | 730604 |
| ./targets/325/end | string | 730640 |
| ./targets/325/note | string | unmeasured: the object is missing () |
| ./targets/326 | object | 4 |
| ./targets/326/name | string | _preserve_fncase |
| ./targets/326/start | string | 730652 |
| ./targets/326/end | string | 730704 |
| ./targets/326/note | string | unmeasured: the object is missing () |
| ./targets/327 | object | 4 |
| ./targets/327/name | string | msdos_toupper_fname |
| ./targets/327/start | string | 730708 |
| ./targets/327/end | string | 730739 |
| ./targets/327/note | string | unmeasured: the object is missing () |
| ./targets/328 | object | 4 |
| ./targets/328/name | string | _lfn_gen_short_fname |
| ./targets/328/start | string | 730740 |
| ./targets/328/end | string | 731043 |
| ./targets/328/note | string | unmeasured: the object is missing () |
| ./targets/329 | object | 4 |
| ./targets/329/name | string | __access |
| ./targets/329/start | string | 731044 |
| ./targets/329/end | string | 731251 |
| ./targets/329/note | string | unmeasured: the object is missing () |
| ./targets/330 | object | 4 |
| ./targets/330/name | string | __read |
| ./targets/330/start | string | 731252 |
| ./targets/330/end | string | 731417 |
| ./targets/330/note | string | unmeasured: the object is missing () |
| ./targets/331 | object | 4 |
| ./targets/331/name | string | __write |
| ./targets/331/start | string | 731420 |
| ./targets/331/end | string | 731752 |
| ./targets/331/note | string | unmeasured: the object is missing () |
| ./targets/332 | object | 4 |
| ./targets/332/name | string | __FSEXT_set_function |
| ./targets/332/start | string | 731904 |
| ./targets/332/end | string | 732053 |
| ./targets/332/note | string | unmeasured: the object is missing () |
| ./targets/333 | object | 4 |
| ./targets/333/name | string | __FSEXT_get_function |
| ./targets/333/start | string | 732056 |
| ./targets/333/end | string | 732125 |
| ./targets/333/note | string | unmeasured: the object is missing () |
| ./targets/334 | object | 4 |
| ./targets/334/name | string | __doserr_to_errno |
| ./targets/334/start | string | 732128 |
| ./targets/334/end | string | 732158 |
| ./targets/334/note | string | unmeasured: the object is missing () |
| ./targets/335 | object | 4 |
| ./targets/335/name | string | talloc |
| ./targets/335/start | string | 732160 |
| ./targets/335/end | string | 732180 |
| ./targets/335/note | string | unmeasured: the object is missing () |
| ./targets/336 | object | 4 |
| ./targets/336/name | string | check_talloc |
| ./targets/336/start | string | 732184 |
| ./targets/336/end | string | 732223 |
| ./targets/336/note | string | unmeasured: the object is missing () |
| ./targets/337 | object | 4 |
| ./targets/337/name | string | direct_exec_tail |
| ./targets/337/start | string | 732224 |
| ./targets/337/end | string | 733794 |
| ./targets/337/note | string | unmeasured: the object is missing () |
| ./targets/338 | object | 4 |
| ./targets/338/name | string | _dos_exec |
| ./targets/338/start | string | 733796 |
| ./targets/338/end | string | 733854 |
| ./targets/338/note | string | unmeasured: the object is missing () |
| ./targets/339 | object | 4 |
| ./targets/339/name | string | list_member |
| ./targets/339/start | string | 733928 |
| ./targets/339/end | string | 734020 |
| ./targets/339/note | string | unmeasured: the object is missing () |
| ./targets/340 | object | 4 |
| ./targets/340/name | string | direct_exec |
| ./targets/340/start | string | 734068 |
| ./targets/340/end | string | 734507 |
| ./targets/340/note | string | unmeasured: the object is missing () |
| ./targets/341 | object | 4 |
| ./targets/341/name | string | go32_exec |
| ./targets/341/start | string | 734564 |
| ./targets/341/end | string | 736313 |
| ./targets/341/note | string | unmeasured: the object is missing () |
| ./targets/342 | object | 4 |
| ./targets/342/name | string | __dosexec_command_exec |
| ./targets/342/start | string | 736356 |
| ./targets/342/end | string | 737089 |
| ./targets/342/note | string | unmeasured: the object is missing () |
| ./targets/343 | object | 4 |
| ./targets/343/name | string | script_exec |
| ./targets/343/start | string | 737108 |
| ./targets/343/end | string | 737804 |
| ./targets/343/note | string | unmeasured: the object is missing () |
| ./targets/344 | object | 4 |
| ./targets/344/name | string | __dosexec_find_on_path |
| ./targets/344/start | string | 737852 |
| ./targets/344/end | string | 738460 |
| ./targets/344/note | string | unmeasured: the object is missing () |
| ./targets/345 | object | 4 |
| ./targets/345/name | string | __spawnve |
| ./targets/345/start | string | 738464 |
| ./targets/345/end | string | 738916 |
| ./targets/345/note | string | unmeasured: the object is missing () |
| ./targets/346 | object | 4 |
| ./targets/346/name | string | fputs |
| ./targets/346/start | string | 738920 |
| ./targets/346/end | string | 739199 |
| ./targets/346/note | string | unmeasured: the object is missing () |
| ./targets/347 | object | 4 |
| ./targets/347/name | string | strerror |
| ./targets/347/start | string | 739216 |
| ./targets/347/end | string | 739406 |
| ./targets/347/note | string | unmeasured: the object is missing () |
| ./targets/348 | object | 4 |
| ./targets/348/name | string | __fsync |
| ./targets/348/start | string | 739408 |
| ./targets/348/end | string | 739504 |
| ./targets/348/note | string | unmeasured: the object is missing () |
| ./targets/349 | object | 4 |
| ./targets/349/name | string | __chdir |
| ./targets/349/start | string | 739508 |
| ./targets/349/end | string | 739716 |
| ./targets/349/note | string | unmeasured: the object is missing () |
| ./targets/350 | object | 4 |
| ./targets/350/name | string | __getcwd |
| ./targets/350/start | string | 739720 |
| ./targets/350/end | string | 740246 |
| ./targets/350/note | string | unmeasured: the object is missing () |
| ./targets/351 | object | 4 |
| ./targets/351/name | string | __dup |
| ./targets/351/start | string | 740248 |
| ./targets/351/end | string | 740336 |
| ./targets/351/note | string | unmeasured: the object is missing () |
| ./targets/352 | object | 4 |
| ./targets/352/name | string | __dup2 |
| ./targets/352/start | string | 740340 |
| ./targets/352/end | string | 740462 |
| ./targets/352/note | string | unmeasured: the object is missing () |
| ./targets/353 | object | 4 |
| ./targets/353/name | string | __isatty |
| ./targets/353/start | string | 740464 |
| ./targets/353/end | string | 740518 |
| ./targets/353/note | string | unmeasured: the object is missing () |
| ./targets/354 | object | 4 |
| ./targets/354/name | string | _chmod |
| ./targets/354/start | string | 740520 |
| ./targets/354/end | string | 740657 |
| ./targets/354/note | string | unmeasured: the object is missing () |
| ./targets/355 | object | 4 |
| ./targets/355/name | string | __mkdir |
| ./targets/355/start | string | 740660 |
| ./targets/355/end | string | 740808 |
| ./targets/355/note | string | unmeasured: the object is missing () |
| ./targets/356 | object | 4 |
| ./targets/356/name | string | _rename |
| ./targets/356/start | string | 740832 |
| ./targets/356/end | string | 741524 |
| ./targets/356/note | string | unmeasured: the object is missing () |
| ./targets/357 | object | 4 |
| ./targets/357/name | string | __getdisk |
| ./targets/357/start | string | 741528 |
| ./targets/357/end | string | 741554 |
| ./targets/357/note | string | unmeasured: the object is missing () |
| ./targets/358 | object | 4 |
| ./targets/358/name | string | _truename |
| ./targets/358/start | string | 741556 |
| ./targets/358/end | string | 742060 |
| ./targets/358/note | string | unmeasured: the object is missing () |
| ./targets/359 | object | 4 |
| ./targets/359/name | string | strrchr |
| ./targets/359/start | string | 742064 |
| ./targets/359/end | string | 742101 |
| ./targets/359/note | string | unmeasured: the object is missing () |
| ./targets/360 | object | 4 |
| ./targets/360/name | string | __file_tree_walk |
| ./targets/360/start | string | 742112 |
| ./targets/360/end | string | 742549 |
| ./targets/360/note | string | unmeasured: the object is missing () |
| ./targets/361 | object | 4 |
| ./targets/361/name | string | _put_path2 |
| ./targets/361/start | string | 742596 |
| ./targets/361/end | string | 742790 |
| ./targets/361/note | string | unmeasured: the object is missing () |
| ./targets/362 | object | 4 |
| ./targets/362/name | string | _file_time_stamp |
| ./targets/362/start | string | 742792 |
| ./targets/362/end | string | 742899 |
| ./targets/362/note | string | unmeasured: the object is missing () |
| ./targets/363 | object | 4 |
| ./targets/363/name | string | _invent_inode |
| ./targets/363/start | string | 742992 |
| ./targets/363/end | string | 743380 |
| ./targets/363/note | string | unmeasured: the object is missing () |
| ./targets/364 | object | 4 |
| ./targets/364/name | string | _is_remote_drive |
| ./targets/364/start | string | 743408 |
| ./targets/364/end | string | 743557 |
| ./targets/364/note | string | unmeasured: the object is missing () |
| ./targets/365 | object | 4 |
| ./targets/365/name | string | _get_magic |
| ./targets/365/start | string | 743560 |
| ./targets/365/end | string | 744016 |
| ./targets/365/note | string | unmeasured: the object is missing () |
| ./targets/366 | object | 4 |
| ./targets/366/name | string | _is_executable |
| ./targets/366/start | string | 744020 |
| ./targets/366/end | string | 744329 |
| ./targets/366/note | string | unmeasured: the object is missing () |
| ./targets/367 | object | 4 |
| ./targets/367/name | string | memchr |
| ./targets/367/start | string | 744332 |
| ./targets/367/end | string | 744377 |
| ./targets/367/note | string | unmeasured: the object is missing () |
| ./targets/368 | object | 4 |
| ./targets/368/name | string | _open |
| ./targets/368/start | string | 744380 |
| ./targets/368/end | string | 744596 |
| ./targets/368/note | string | unmeasured: the object is missing () |
| ./targets/369 | object | 4 |
| ./targets/369/name | string | _read |
| ./targets/369/start | string | 744600 |
| ./targets/369/end | string | 744821 |
| ./targets/369/note | string | unmeasured: the object is missing () |
| ./targets/370 | object | 4 |
| ./targets/370/name | string | _close |
| ./targets/370/start | string | 744824 |
| ./targets/370/end | string | 744920 |
| ./targets/370/note | string | unmeasured: the object is missing () |
| ./targets/371 | object | 4 |
| ./targets/371/name | string | __crt0_glob_function |
| ./targets/371/start | string | 744924 |
| ./targets/371/end | string | 744959 |
| ./targets/371/note | string | unmeasured: the object is missing () |
| ./targets/372 | object | 4 |
| ./targets/372/name | string | __modfl |
| ./targets/372/start | string | 744976 |
| ./targets/372/end | string | 745019 |
| ./targets/372/note | string | unmeasured: the object is missing () |
| ./targets/373 | object | 4 |
| ./targets/373/name | string | __file_exists |
| ./targets/373/start | string | 745020 |
| ./targets/373/end | string | 745066 |
| ./targets/373/note | string | unmeasured: the object is missing () |
| ./targets/374 | object | 4 |
| ./targets/374/name | string | _creat |
| ./targets/374/start | string | 745068 |
| ./targets/374/end | string | 745282 |
| ./targets/374/note | string | unmeasured: the object is missing () |
| ./targets/375 | object | 4 |
| ./targets/375/name | string | _fwalk |
| ./targets/375/start | string | 745284 |
| ./targets/375/end | string | 745347 |
| ./targets/375/note | string | unmeasured: the object is missing () |
| ./targets/376 | object | 4 |
| ./targets/376/name | string | detzcode |
| ./targets/376/start | string | 745468 |
| ./targets/376/end | string | 745501 |
| ./targets/376/note | string | unmeasured: the object is missing () |
| ./targets/377 | object | 4 |
| ./targets/377/name | string | settzname |
| ./targets/377/start | string | 745504 |
| ./targets/377/end | string | 745645 |
| ./targets/377/note | string | unmeasured: the object is missing () |
| ./targets/378 | object | 4 |
| ./targets/378/name | string | tzdir |
| ./targets/378/start | string | 745672 |
| ./targets/378/end | string | 745802 |
| ./targets/378/note | string | unmeasured: the object is missing () |
| ./targets/379 | object | 4 |
| ./targets/379/name | string | tzload |
| ./targets/379/start | string | 745832 |
| ./targets/379/end | string | 746803 |
| ./targets/379/note | string | unmeasured: the object is missing () |
| ./targets/380 | object | 4 |
| ./targets/380/name | string | getzname |
| ./targets/380/start | string | 746908 |
| ./targets/380/end | string | 746952 |
| ./targets/380/note | string | unmeasured: the object is missing () |
| ./targets/381 | object | 4 |
| ./targets/381/name | string | getnum |
| ./targets/381/start | string | 746956 |
| ./targets/381/end | string | 747057 |
| ./targets/381/note | string | unmeasured: the object is missing () |
| ./targets/382 | object | 4 |
| ./targets/382/name | string | getsecs |
| ./targets/382/start | string | 747060 |
| ./targets/382/end | string | 747198 |
| ./targets/382/note | string | unmeasured: the object is missing () |
| ./targets/383 | object | 4 |
| ./targets/383/name | string | getoffset |
| ./targets/383/start | string | 747200 |
| ./targets/383/end | string | 747282 |
| ./targets/383/note | string | unmeasured: the object is missing () |
| ./targets/384 | object | 4 |
| ./targets/384/name | string | getrule |
| ./targets/384/start | string | 747284 |
| ./targets/384/end | string | 747477 |
| ./targets/384/note | string | unmeasured: the object is missing () |
| ./targets/385 | object | 4 |
| ./targets/385/name | string | transtime |
| ./targets/385/start | string | 747480 |
| ./targets/385/end | string | 747995 |
| ./targets/385/note | string | unmeasured: the object is missing () |
| ./targets/386 | object | 4 |
| ./targets/386/name | string | tzparse |
| ./targets/386/start | string | 747996 |
| ./targets/386/end | string | 749145 |
| ./targets/386/note | string | unmeasured: the object is missing () |
| ./targets/387 | object | 4 |
| ./targets/387/name | string | gmtload |
| ./targets/387/start | string | 749148 |
| ./targets/387/end | string | 749190 |
| ./targets/387/note | string | unmeasured: the object is missing () |
| ./targets/388 | object | 4 |
| ./targets/388/name | string | __tzset |
| ./targets/388/start | string | 749196 |
| ./targets/388/end | string | 749373 |
| ./targets/388/note | string | unmeasured: the object is missing () |
| ./targets/389 | object | 4 |
| ./targets/389/name | string | tzsetwall |
| ./targets/389/start | string | 749376 |
| ./targets/389/end | string | 749427 |
| ./targets/389/note | string | unmeasured: the object is missing () |
| ./targets/390 | object | 4 |
| ./targets/390/name | string | localsub |
| ./targets/390/start | string | 749428 |
| ./targets/390/end | string | 749631 |
| ./targets/390/note | string | unmeasured: the object is missing () |
| ./targets/391 | object | 4 |
| ./targets/391/name | string | gmtsub |
| ./targets/391/start | string | 749660 |
| ./targets/391/end | string | 749745 |
| ./targets/391/note | string | unmeasured: the object is missing () |
| ./targets/392 | object | 4 |
| ./targets/392/name | string | timesub |
| ./targets/392/start | string | 749776 |
| ./targets/392/end | string | 750272 |
| ./targets/392/note | string | unmeasured: the object is missing () |
| ./targets/393 | object | 4 |
| ./targets/393/name | string | asctime |
| ./targets/393/start | string | 750364 |
| ./targets/393/end | string | 750433 |
| ./targets/393/note | string | unmeasured: the object is missing () |
| ./targets/394 | object | 4 |
| ./targets/394/name | string | normalize |
| ./targets/394/start | string | 750456 |
| ./targets/394/end | string | 750552 |
| ./targets/394/note | string | unmeasured: the object is missing () |
| ./targets/395 | object | 4 |
| ./targets/395/name | string | tmcomp |
| ./targets/395/start | string | 750556 |
| ./targets/395/end | string | 750610 |
| ./targets/395/note | string | unmeasured: the object is missing () |
| ./targets/396 | object | 4 |
| ./targets/396/name | string | time2 |
| ./targets/396/start | string | 750612 |
| ./targets/396/end | string | 751323 |
| ./targets/396/note | string | unmeasured: the object is missing () |
| ./targets/397 | object | 4 |
| ./targets/397/name | string | time1 |
| ./targets/397/start | string | 751324 |
| ./targets/397/end | string | 751622 |
| ./targets/397/note | string | unmeasured: the object is missing () |
| ./targets/398 | object | 4 |
| ./targets/398/name | string | mktime |
| ./targets/398/start | string | 751624 |
| ./targets/398/end | string | 751643 |
| ./targets/398/note | string | unmeasured: the object is missing () |
| ./targets/399 | object | 4 |
| ./targets/399/name | string | __crlf2nl |
| ./targets/399/start | string | 751644 |
| ./targets/399/end | string | 751690 |
| ./targets/399/note | string | unmeasured: the object is missing () |
| ./targets/400 | object | 4 |
| ./targets/400/name | string | __sync |
| ./targets/400/start | string | 751692 |
| ./targets/400/end | string | 751724 |
| ./targets/400/note | string | unmeasured: the object is missing () |
| ./targets/401 | object | 4 |
| ./targets/401/name | string | __FSEXT_call_open_handlers |
| ./targets/401/start | string | 751860 |
| ./targets/401/end | string | 751923 |
| ./targets/401/note | string | unmeasured: the object is missing () |
| ./targets/402 | object | 4 |
| ./targets/402/name | string | msdos_tolower_fname |
| ./targets/402/start | string | 751924 |
| ./targets/402/end | string | 751944 |
| ./targets/402/note | string | unmeasured: the object is missing () |
| ./targets/403 | object | 4 |
| ./targets/403/name | string | add |
| ./targets/403/start | string | 751948 |
| ./targets/403/end | string | 752086 |
| ./targets/403/note | string | unmeasured: the object is missing () |
| ./targets/404 | object | 4 |
| ./targets/404/name | string | glob_dirs |
| ./targets/404/start | string | 752092 |
| ./targets/404/end | string | 752597 |
| ./targets/404/note | string | unmeasured: the object is missing () |
| ./targets/405 | object | 4 |
| ./targets/405/name | string | glob2 |
| ./targets/405/start | string | 752604 |
| ./targets/405/end | string | 754099 |
| ./targets/405/note | string | unmeasured: the object is missing () |
| ./targets/406 | object | 4 |
| ./targets/406/name | string | __glob |
| ./targets/406/start | string | 754120 |
| ./targets/406/end | string | 754567 |
| ./targets/406/note | string | unmeasured: the object is missing () |
| ./targets/407 | object | 4 |
| ./targets/407/name | string | _strtold |
| ./targets/407/start | string | 754600 |
| ./targets/407/end | string | 755007 |
| ./targets/407/note | string | unmeasured: the object is missing () |
| ./targets/408 | object | 4 |
| ./targets/408/name | string | find_slash |
| ./targets/408/start | string | 755008 |
| ./targets/408/end | string | 755045 |
| ./targets/408/note | string | unmeasured: the object is missing () |
| ./targets/409 | object | 4 |
| ./targets/409/name | string | rangematch |
| ./targets/409/start | string | 755048 |
| ./targets/409/end | string | 755260 |
| ./targets/409/note | string | unmeasured: the object is missing () |
| ./targets/410 | object | 4 |
| ./targets/410/name | string | __fnmatch |
| ./targets/410/start | string | 755268 |
| ./targets/410/end | string | 755757 |
| ./targets/410/note | string | unmeasured: the object is missing () |
| ./targets/411 | object | 4 |
| ./targets/411/name | string | qst |
| ./targets/411/start | string | 755760 |
| ./targets/411/end | string | 756194 |
| ./targets/411/note | string | unmeasured: the object is missing () |
| ./targets/412 | object | 4 |
| ./targets/412/name | string | qsort |
| ./targets/412/start | string | 756196 |
| ./targets/412/end | string | 756487 |
| ./targets/412/note | string | unmeasured: the object is missing () |
| ./provenance | object | 5 |
| ./provenance/measured_by | string | the gate on the GitHub runners (ags-gate.yml) |
| ./provenance/run | string | 50585271471 |
| ./provenance/artifact | string | ags-gate-2.12 |
| ./provenance/judge | string | tools/judge.py OF THE REPOSITORY (with the shift1 fold) |
| ./provenance/repository | string | boolforge/ags2_decomp |
