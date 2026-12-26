# AGS symbol transfer report — 2.62

> Lossless structured symbol-transfer evidence. Typed paths preserve all nested records, counts, addresses and provenance.

| Path | Type | Value |
|---|---|---|
| . | object | 18 |
| ./version | string | 2.62 |
| ./image | string | unpacked/ags-262/acdos.coff |
| ./image_md5 | string | 69256efaee2213583058f753afde3c21 |
| ./symbols_file | string | ags2_decomp/ags262/orig/ac_symbols.txt |
| ./format | string | name;start;end (decimal VMAs in .text; end = address of the last instruction of the function) |
| ./provenance | object | 6 |
| ./provenance/base_version | string | 2.50 |
| ./provenance/base_symbols_file | string | ags2_decomp/ags250/orig/ac_symbols.txt |
| ./provenance/target_stream | string | work/symtransfer_new/stream_262.json |
| ./provenance/method | string | anchored transfer from the nearest anchored neighbour (2.50): export anchors measured from the registration cluster in research/export_chain.json (extended for this version); exact normalised-instruction matching on a resynchronised disassembly stream; monotonic disambiguation; fuzzy matching >= 0.85 (or >= 0.80 with margin >= 0.10) at function starts inside neighbour bounds; exports without any transferred body get start from the registration table and end from the end rule |
| ./provenance/end_rule | string | last ret before the next function prologue (55 89 e5); validated 588/614 (95.8%) on the 2.06 base list |
| ./provenance/boundary_corrections | array | 0 |
| ./counts | object | 19 |
| ./counts/before | object | 6 |
| ./counts/before/entries | integer | 0 |
| ./counts/before/distinct_starts | integer | 0 |
| ./counts/before/export_functions_with_symbol_at_measured_address | integer | 0 |
| ./counts/before/export_functions_with_their_name_in_list | integer | 0 |
| ./counts/before/export_functions_total | integer | 355 |
| ./counts/before/note | string | no previous table for this version |
| ./counts/after | object | 5 |
| ./counts/after/entries | integer | 591 |
| ./counts/after/distinct_starts | integer | 572 |
| ./counts/after/export_functions_with_symbol_at_measured_address | integer | 355 |
| ./counts/after/export_functions_with_their_name_in_list | integer | 355 |
| ./counts/after/export_functions_total | integer | 355 |
| ./counts/entries_by_match | object | 3 |
| ./counts/entries_by_match/fuzzy | integer | 362 |
| ./counts/entries_by_match/export | integer | 112 |
| ./counts/entries_by_match/exact | integer | 117 |
| ./counts/entries_by_quality_class | object | 3 |
| ./counts/entries_by_quality_class/fuzzy | integer | 362 |
| ./counts/entries_by_quality_class/boundary-only | integer | 112 |
| ./counts/entries_by_quality_class/exact | integer | 117 |
| ./counts/entries_by_kind | object | 3 |
| ./counts/entries_by_kind/transferred | integer | 478 |
| ./counts/entries_by_kind/export-boundary | integer | 112 |
| ./counts/entries_by_kind/export-alias | integer | 1 |
| ./counts/entries_by_method | object | 6 |
| ./counts/entries_by_method/fuzzy | integer | 100 |
| ./counts/entries_by_method/export-boundary | integer | 112 |
| ./counts/entries_by_method/export-anchor-fuzzy | integer | 261 |
| ./counts/entries_by_method/export-alias | integer | 1 |
| ./counts/entries_by_method/exact | integer | 114 |
| ./counts/entries_by_method/exact-order | integer | 3 |
| ./counts/entries_by_source_version | object | 2 |
| ./counts/entries_by_source_version/2.50 | integer | 478 |
| ./counts/entries_by_source_version/2.62 | integer | 113 |
| ./counts/transferred_exact | integer | 117 |
| ./counts/transferred_fuzzy | integer | 361 |
| ./counts/export_aliases | integer | 1 |
| ./counts/export_boundary_only | integer | 112 |
| ./counts/boundary_corrections | integer | 0 |
| ./counts/unresolved_base_groups | integer | 295 |
| ./counts/unresolved_base_entries | integer | 295 |
| ./counts/not_reestablished_base_entries | integer | 295 |
| ./counts/not_reestablished_names | array | 295 |
| ./counts/not_reestablished_names/0 | string | AnimateCharacter_body |
| ./counts/not_reestablished_names/1 | string | AnimationStruct |
| ./counts/not_reestablished_names/2 | string | CSCIEraseWindow |
| ./counts/not_reestablished_names/3 | string | CSCIWaitMessage |
| ./counts/not_reestablished_names/4 | string | CallRoomScript_body |
| ./counts/not_reestablished_names/5 | string | ChangeCursorGraphic_body |
| ./counts/not_reestablished_names/6 | string | DisplaySpeech |
| ./counts/not_reestablished_names/7 | string | FadeIn_body |
| ./counts/not_reestablished_names/8 | string | FileClose |
| ./counts/not_reestablished_names/9 | string | FileClose_body |
| ./counts/not_reestablished_names/10 | string | FullAnimation |
| ./counts/not_reestablished_names/11 | string | GameSetup |
| ./counts/not_reestablished_names/12 | string | GameStruct |
| ./counts/not_reestablished_names/13 | string | GetCharacterAt_body |
| ./counts/not_reestablished_names/14 | string | GetMessageText_body |
| ./counts/not_reestablished_names/15 | string | INIeof |
| ./counts/not_reestablished_names/16 | string | INIgetdirec |
| ./counts/not_reestablished_names/17 | string | INIreadchar |
| ./counts/not_reestablished_names/18 | string | INIreadint |
| ./counts/not_reestablished_names/19 | string | INIreaditem |
| ./counts/not_reestablished_names/20 | string | InputBox_body |
| ./counts/not_reestablished_names/21 | string | InterfaceElement |
| ./counts/not_reestablished_names/22 | string | ListBoxAdd_body |
| ./counts/not_reestablished_names/23 | string | ListBoxClear_body_2a104 |
| ./counts/not_reestablished_names/24 | string | ListBoxClear_body_93a0 |
| ./counts/not_reestablished_names/25 | string | MoveCharacter_body |
| ./counts/not_reestablished_names/26 | string | MoveObject_body |
| ./counts/not_reestablished_names/27 | string | MoveToWalkableArea_body |
| ./counts/not_reestablished_names/28 | string | MyLabel |
| ./counts/not_reestablished_names/29 | string | MyListBox |
| ./counts/not_reestablished_names/30 | string | MyTextBox |
| ./counts/not_reestablished_names/31 | string | ParseText_body |
| ./counts/not_reestablished_names/32 | string | PushButton |
| ./counts/not_reestablished_names/33 | string | RawClearScreen_body_284c |
| ./counts/not_reestablished_names/34 | string | RawClearScreen_body_3de24 |
| ./counts/not_reestablished_names/35 | string | RawRestoreScreen_body |
| ./counts/not_reestablished_names/36 | string | RemoveOverlay_body |
| ./counts/not_reestablished_names/37 | string | RestartGame_body |
| ./counts/not_reestablished_names/38 | string | RunDialog_body |
| ./counts/not_reestablished_names/39 | string | SaveGameDialog_body |
| ./counts/not_reestablished_names/40 | string | SetAreaLightLevel_body |
| ./counts/not_reestablished_names/41 | string | SetBackgroundFrame_body |
| ./counts/not_reestablished_names/42 | string | SetMusicVolume_body |
| ./counts/not_reestablished_names/43 | string | SetNextCursorMode_body |
| ./counts/not_reestablished_names/44 | string | SetSoundVolume_body |
| ./counts/not_reestablished_names/45 | string | SetViewport_body |
| ./counts/not_reestablished_names/46 | string | StopAmbientSound_body |
| ./counts/not_reestablished_names/47 | string | StrCat_body |
| ./counts/not_reestablished_names/48 | string | StrToLowerCase_body |
| ./counts/not_reestablished_names/49 | string | StrToUpperCase_body |
| ./counts/not_reestablished_names/50 | string | __FSEXT_call_open_handlers |
| ./counts/not_reestablished_names/51 | string | __FSEXT_get_function |
| ./counts/not_reestablished_names/52 | string | __FSEXT_set_function |
| ./counts/not_reestablished_names/53 | string | __access |
| ./counts/not_reestablished_names/54 | string | __alloc_file |
| ./counts/not_reestablished_names/55 | string | __chdir |
| ./counts/not_reestablished_names/56 | string | __crlf2nl |
| ./counts/not_reestablished_names/57 | string | __crt0_setup_arguments |
| ./counts/not_reestablished_names/58 | string | __djgpp_exception_setup |
| ./counts/not_reestablished_names/59 | string | __djgpp_exception_toggle |
| ./counts/not_reestablished_names/60 | string | __djgpp_nearptr_enable |
| ./counts/not_reestablished_names/61 | string | __djgpp_set_ctrl_c |
| ./counts/not_reestablished_names/62 | string | __doserr_to_errno |
| ./counts/not_reestablished_names/63 | string | __dosexec_command_exec |
| ./counts/not_reestablished_names/64 | string | __dosexec_find_on_path |
| ./counts/not_reestablished_names/65 | string | __dup2 |
| ./counts/not_reestablished_names/66 | string | __file_tree_walk |
| ./counts/not_reestablished_names/67 | string | __findfirst |
| ./counts/not_reestablished_names/68 | string | __findnext |
| ./counts/not_reestablished_names/69 | string | __fsync |
| ./counts/not_reestablished_names/70 | string | __get_current_directory |
| ./counts/not_reestablished_names/71 | string | __getcwd |
| ./counts/not_reestablished_names/72 | string | __gettimeofday |
| ./counts/not_reestablished_names/73 | string | __lseek |
| ./counts/not_reestablished_names/74 | string | __mkdir |
| ./counts/not_reestablished_names/75 | string | __my_wbutt_body_2030 |
| ./counts/not_reestablished_names/76 | string | __open |
| ./counts/not_reestablished_names/77 | string | __putenv |
| ./counts/not_reestablished_names/78 | string | __read |
| ./counts/not_reestablished_names/79 | string | __setmode |
| ./counts/not_reestablished_names/80 | string | __spawnve |
| ./counts/not_reestablished_names/81 | string | __stricmp |
| ./counts/not_reestablished_names/82 | string | __sync |
| ./counts/not_reestablished_names/83 | string | __tzset |
| ./counts/not_reestablished_names/84 | string | __write |
| ./counts/not_reestablished_names/85 | string | _close |
| ./counts/not_reestablished_names/86 | string | _creat |
| ./counts/not_reestablished_names/87 | string | _doscan_body |
| ./counts/not_reestablished_names/88 | string | _dxe_load |
| ./counts/not_reestablished_names/89 | string | _exit |
| ./counts/not_reestablished_names/90 | string | _filbuf |
| ./counts/not_reestablished_names/91 | string | _fixpath |
| ./counts/not_reestablished_names/92 | string | _flsbuf |
| ./counts/not_reestablished_names/93 | string | _get_dos_version |
| ./counts/not_reestablished_names/94 | string | _get_magic |
| ./counts/not_reestablished_names/95 | string | _get_volume_info |
| ./counts/not_reestablished_names/96 | string | _getccl |
| ./counts/not_reestablished_names/97 | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./counts/not_reestablished_names/98 | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./counts/not_reestablished_names/99 | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./counts/not_reestablished_names/100 | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./counts/not_reestablished_names/101 | string | _go32_dpmi_lock_code |
| ./counts/not_reestablished_names/102 | string | _go32_dpmi_lock_data |
| ./counts/not_reestablished_names/103 | string | _invent_inode |
| ./counts/not_reestablished_names/104 | string | _is_executable |
| ./counts/not_reestablished_names/105 | string | _lfn_gen_short_fname |
| ./counts/not_reestablished_names/106 | string | _open |
| ./counts/not_reestablished_names/107 | string | _put_path2 |
| ./counts/not_reestablished_names/108 | string | _rename |
| ./counts/not_reestablished_names/109 | string | _strtold |
| ./counts/not_reestablished_names/110 | string | _truename |
| ./counts/not_reestablished_names/111 | string | _use_lfn |
| ./counts/not_reestablished_names/112 | string | add_to_eventblock |
| ./counts/not_reestablished_names/113 | string | additem |
| ./counts/not_reestablished_names/114 | string | atexit_handler |
| ./counts/not_reestablished_names/115 | string | bmp_read_line |
| ./counts/not_reestablished_names/116 | string | bmp_write_line |
| ./counts/not_reestablished_names/117 | string | check_write_access |
| ./counts/not_reestablished_names/118 | string | checkpassword |
| ./counts/not_reestablished_names/119 | string | clear_sprite_list |
| ./counts/not_reestablished_names/120 | string | clearlist |
| ./counts/not_reestablished_names/121 | string | clrscr |
| ./counts/not_reestablished_names/122 | string | cpackbitl |
| ./counts/not_reestablished_names/123 | string | cputs |
| ./counts/not_reestablished_names/124 | string | csavecompressed |
| ./counts/not_reestablished_names/125 | string | cunpackbitl |
| ./counts/not_reestablished_names/126 | string | decrypt_text |
| ./counts/not_reestablished_names/127 | string | delay |
| ./counts/not_reestablished_names/128 | string | direct_exec |
| ./counts/not_reestablished_names/129 | string | direct_exec_tail |
| ./counts/not_reestablished_names/130 | string | do_corner_body_19ec0 |
| ./counts/not_reestablished_names/131 | string | do_faulting_finish_message |
| ./counts/not_reestablished_names/132 | string | do_main_cycle |
| ./counts/not_reestablished_names/133 | string | do_main_cycle_body_36bf4 |
| ./counts/not_reestablished_names/134 | string | draw |
| ./counts/not_reestablished_names/135 | string | drawandmouse |
| ./counts/not_reestablished_names/136 | string | drawifneeded |
| ./counts/not_reestablished_names/137 | string | exit |
| ./counts/not_reestablished_names/138 | string | expand_response_files |
| ./counts/not_reestablished_names/139 | string | exponentl |
| ./counts/not_reestablished_names/140 | string | fflush |
| ./counts/not_reestablished_names/141 | string | fgets |
| ./counts/not_reestablished_names/142 | string | fgetstring |
| ./counts/not_reestablished_names/143 | string | fgetstring_body |
| ./counts/not_reestablished_names/144 | string | fillrow |
| ./counts/not_reestablished_names/145 | string | fixtof |
| ./counts/not_reestablished_names/146 | string | fmod |
| ./counts/not_reestablished_names/147 | string | fopen |
| ./counts/not_reestablished_names/148 | string | fprintf |
| ./counts/not_reestablished_names/149 | string | fputs |
| ./counts/not_reestablished_names/150 | string | fputstring |
| ./counts/not_reestablished_names/151 | string | fputstring_body |
| ./counts/not_reestablished_names/152 | string | fread |
| ./counts/not_reestablished_names/153 | string | free |
| ./counts/not_reestablished_names/154 | string | freemessage |
| ./counts/not_reestablished_names/155 | string | fseek |
| ./counts/not_reestablished_names/156 | string | fwrite |
| ./counts/not_reestablished_names/157 | string | getch |
| ./counts/not_reestablished_names/158 | string | getenv |
| ./counts/not_reestablished_names/159 | string | gethostname |
| ./counts/not_reestablished_names/160 | string | getnum |
| ./counts/not_reestablished_names/161 | string | getpixel |
| ./counts/not_reestablished_names/162 | string | gettext |
| ./counts/not_reestablished_names/163 | string | gettextinfo |
| ./counts/not_reestablished_names/164 | string | getw |
| ./counts/not_reestablished_names/165 | string | getw_body |
| ./counts/not_reestablished_names/166 | string | getzname |
| ./counts/not_reestablished_names/167 | string | glob2 |
| ./counts/not_reestablished_names/168 | string | glob_dirs |
| ./counts/not_reestablished_names/169 | string | go32_exec |
| ./counts/not_reestablished_names/170 | string | gppconio_init_body |
| ./counts/not_reestablished_names/171 | string | init_stack |
| ./counts/not_reestablished_names/172 | string | invscreen_body |
| ./counts/not_reestablished_names/173 | string | is_parent |
| ./counts/not_reestablished_names/174 | string | is_valid_character |
| ./counts/not_reestablished_names/175 | string | is_valid_object |
| ./counts/not_reestablished_names/176 | string | ismouseinbox |
| ./counts/not_reestablished_names/177 | string | isposinbox |
| ./counts/not_reestablished_names/178 | string | isspeciall |
| ./counts/not_reestablished_names/179 | string | kbhit |
| ./counts/not_reestablished_names/180 | string | line |
| ./counts/not_reestablished_names/181 | string | list_member |
| ./counts/not_reestablished_names/182 | string | loadgamedialog |
| ./counts/not_reestablished_names/183 | string | localsub |
| ./counts/not_reestablished_names/184 | string | log10 |
| ./counts/not_reestablished_names/185 | string | malloc |
| ./counts/not_reestablished_names/186 | string | maybe_create_8x10_font |
| ./counts/not_reestablished_names/187 | string | mbutrelease |
| ./counts/not_reestablished_names/188 | string | mchangestyle |
| ./counts/not_reestablished_names/189 | string | mconfine |
| ./counts/not_reestablished_names/190 | string | memchr |
| ./counts/not_reestablished_names/191 | string | memmove |
| ./counts/not_reestablished_names/192 | string | mfreemem |
| ./counts/not_reestablished_names/193 | string | mgetbuttonmask |
| ./counts/not_reestablished_names/194 | string | mgetgraphpos |
| ./counts/not_reestablished_names/195 | string | mgetpos |
| ./counts/not_reestablished_names/196 | string | mgraphconfine |
| ./counts/not_reestablished_names/197 | string | mhide |
| ./counts/not_reestablished_names/198 | string | minstalled |
| ./counts/not_reestablished_names/199 | string | misbuttondown |
| ./counts/not_reestablished_names/200 | string | mktime |
| ./counts/not_reestablished_names/201 | string | morecore |
| ./counts/not_reestablished_names/202 | string | mouseisinarea |
| ./counts/not_reestablished_names/203 | string | msdos_toupper_fname |
| ./counts/not_reestablished_names/204 | string | msetgraphpos |
| ./counts/not_reestablished_names/205 | string | msethotspot |
| ./counts/not_reestablished_names/206 | string | msetpos |
| ./counts/not_reestablished_names/207 | string | mshow |
| ./counts/not_reestablished_names/208 | string | my_fade_out |
| ./counts/not_reestablished_names/209 | string | my_fade_out_body_e7d8 |
| ./counts/not_reestablished_names/210 | string | myscimessagebox |
| ./counts/not_reestablished_names/211 | string | new_room |
| ./counts/not_reestablished_names/212 | string | new_room_body_131dc |
| ./counts/not_reestablished_names/213 | string | new_room_body_f4fc |
| ./counts/not_reestablished_names/214 | string | new_room_body_fec0 |
| ./counts/not_reestablished_names/215 | string | plainsystem |
| ./counts/not_reestablished_names/216 | string | pop_dir |
| ./counts/not_reestablished_names/217 | string | pow |
| ./counts/not_reestablished_names/218 | string | pressedon |
| ./counts/not_reestablished_names/219 | string | printchar |
| ./counts/not_reestablished_names/220 | string | printf |
| ./counts/not_reestablished_names/221 | string | processallevents |
| ./counts/not_reestablished_names/222 | string | processallevents_body |
| ./counts/not_reestablished_names/223 | string | processmessage |
| ./counts/not_reestablished_names/224 | string | processmessage |
| ./counts/not_reestablished_names/225 | string | push_dir |
| ./counts/not_reestablished_names/226 | string | putch |
| ./counts/not_reestablished_names/227 | string | puttext |
| ./counts/not_reestablished_names/228 | string | putw |
| ./counts/not_reestablished_names/229 | string | putw_body |
| ./counts/not_reestablished_names/230 | string | qsort |
| ./counts/not_reestablished_names/231 | string | qst |
| ./counts/not_reestablished_names/232 | string | quitdialog |
| ./counts/not_reestablished_names/233 | string | quitdialog_body |
| ./counts/not_reestablished_names/234 | string | raise |
| ./counts/not_reestablished_names/235 | string | rand |
| ./counts/not_reestablished_names/236 | string | rangematch |
| ./counts/not_reestablished_names/237 | string | readheader |
| ./counts/not_reestablished_names/238 | string | realloc |
| ./counts/not_reestablished_names/239 | string | rectfill |
| ./counts/not_reestablished_names/240 | string | remove |
| ./counts/not_reestablished_names/241 | string | remove_screen_overlay |
| ./counts/not_reestablished_names/242 | string | restore_after_dialog |
| ./counts/not_reestablished_names/243 | string | restore_after_dialog_body |
| ./counts/not_reestablished_names/244 | string | run_event_block_inv |
| ./counts/not_reestablished_names/245 | string | run_event_block_inv_body |
| ./counts/not_reestablished_names/246 | string | savecompressed_allegro |
| ./counts/not_reestablished_names/247 | string | savegamedialog |
| ./counts/not_reestablished_names/248 | string | script_exec |
| ./counts/not_reestablished_names/249 | string | settzname |
| ./counts/not_reestablished_names/250 | string | setup_core_selector |
| ./counts/not_reestablished_names/251 | string | setup_environment |
| ./counts/not_reestablished_names/252 | string | setup_go32_info_block |
| ./counts/not_reestablished_names/253 | string | show_call_frame |
| ./counts/not_reestablished_names/254 | string | signal |
| ./counts/not_reestablished_names/255 | string | sprintf |
| ./counts/not_reestablished_names/256 | string | sprstruc |
| ./counts/not_reestablished_names/257 | string | srand |
| ./counts/not_reestablished_names/258 | string | sscanf |
| ./counts/not_reestablished_names/259 | string | strcat |
| ./counts/not_reestablished_names/260 | string | strchr |
| ./counts/not_reestablished_names/261 | string | strerror |
| ./counts/not_reestablished_names/262 | string | strncpy |
| ./counts/not_reestablished_names/263 | string | strnicmp |
| ./counts/not_reestablished_names/264 | string | strstr |
| ./counts/not_reestablished_names/265 | string | strtod |
| ./counts/not_reestablished_names/266 | string | strtol |
| ./counts/not_reestablished_names/267 | string | textbackground |
| ./counts/not_reestablished_names/268 | string | textcolor |
| ./counts/not_reestablished_names/269 | string | time1 |
| ./counts/not_reestablished_names/270 | string | time2 |
| ./counts/not_reestablished_names/271 | string | timesub |
| ./counts/not_reestablished_names/272 | string | tmcomp |
| ./counts/not_reestablished_names/273 | string | tmpnam |
| ./counts/not_reestablished_names/274 | string | transtime |
| ./counts/not_reestablished_names/275 | string | try |
| ./counts/not_reestablished_names/276 | string | tzdir |
| ./counts/not_reestablished_names/277 | string | tzload |
| ./counts/not_reestablished_names/278 | string | tzparse |
| ./counts/not_reestablished_names/279 | string | vsprintf |
| ./counts/not_reestablished_names/280 | string | vsprintf_body |
| ./counts/not_reestablished_names/281 | string | wcolrotate |
| ./counts/not_reestablished_names/282 | string | wcopyscreen |
| ./counts/not_reestablished_names/283 | string | wfreesprites |
| ./counts/not_reestablished_names/284 | string | wgetmode |
| ./counts/not_reestablished_names/285 | string | wgettextheight |
| ./counts/not_reestablished_names/286 | string | wgtprintf_body |
| ./counts/not_reestablished_names/287 | string | wloadblock |
| ./counts/not_reestablished_names/288 | string | wputblock_body_3da94 |
| ./counts/not_reestablished_names/289 | string | wremap |
| ./counts/not_reestablished_names/290 | string | wremapall |
| ./counts/not_reestablished_names/291 | string | wsetmode |
| ./counts/not_reestablished_names/292 | string | wsetmode_body |
| ./counts/not_reestablished_names/293 | string | wtimer |
| ./counts/not_reestablished_names/294 | string | xfree |
| ./counts/mislabels_dropped | integer | 0 |
| ./counts/homonym_names | integer | 0 |
| ./counts/duplicate_names | integer | 0 |
| ./validation | object | 8 |
| ./validation/format_ok | boolean | true |
| ./validation/sorted_by_start | boolean | true |
| ./validation/duplicate_name_start | integer | 0 |
| ./validation/range_valid | boolean | true |
| ./validation/overlapping_starts | integer | 0 |
| ./validation/overlaps | array | 0 |
| ./validation/all_export_function_addresses_have_their_export_name | boolean | true |
| ./validation/end_boundary_bad | integer | 0 |
| ./exports | array | 355 |
| ./exports/0 | object | 4 |
| ./exports/0/name | string | AddInventory |
| ./exports/0/address | string | 0x37000 |
| ./exports/0/symbol_start | string | 0x37000 |
| ./exports/0/status | string | transferred |
| ./exports/1 | object | 4 |
| ./exports/1/name | string | AddInventoryToCharacter |
| ./exports/1/address | string | 0x37354 |
| ./exports/1/symbol_start | string | 0x37354 |
| ./exports/1/status | string | export-boundary |
| ./exports/2 | object | 4 |
| ./exports/2/name | string | AnimateButton |
| ./exports/2/address | string | 0x40ba8 |
| ./exports/2/symbol_start | string | 0x40ba8 |
| ./exports/2/status | string | export-boundary |
| ./exports/3 | object | 4 |
| ./exports/3/name | string | AnimateCharacter |
| ./exports/3/address | string | 0x33d3c |
| ./exports/3/symbol_start | string | 0x33d3c |
| ./exports/3/status | string | transferred |
| ./exports/4 | object | 4 |
| ./exports/4/name | string | AnimateCharacterEx |
| ./exports/4/address | string | 0x33da8 |
| ./exports/4/symbol_start | string | 0x33da8 |
| ./exports/4/status | string | export-boundary |
| ./exports/5 | object | 4 |
| ./exports/5/name | string | AnimateObject |
| ./exports/5/address | string | 0x34970 |
| ./exports/5/symbol_start | string | 0x34970 |
| ./exports/5/status | string | transferred |
| ./exports/6 | object | 4 |
| ./exports/6/name | string | AnimateObjectEx |
| ./exports/6/address | string | 0x343f8 |
| ./exports/6/symbol_start | string | 0x343f8 |
| ./exports/6/status | string | export-boundary |
| ./exports/7 | object | 4 |
| ./exports/7/name | string | AreCharactersColliding |
| ./exports/7/address | string | 0x35aa8 |
| ./exports/7/symbol_start | string | 0x35aa8 |
| ./exports/7/status | string | transferred |
| ./exports/8 | object | 4 |
| ./exports/8/name | string | AreCharObjColliding |
| ./exports/8/address | string | 0x356e8 |
| ./exports/8/symbol_start | string | 0x356e8 |
| ./exports/8/status | string | transferred |
| ./exports/9 | object | 4 |
| ./exports/9/name | string | AreObjectsColliding |
| ./exports/9/address | string | 0x35410 |
| ./exports/9/symbol_start | string | 0x35410 |
| ./exports/9/status | string | transferred |
| ./exports/10 | object | 4 |
| ./exports/10/name | string | AreThingsOverlapping |
| ./exports/10/address | string | 0x352bc |
| ./exports/10/symbol_start | string | 0x352bc |
| ./exports/10/status | string | export-boundary |
| ./exports/11 | object | 4 |
| ./exports/11/name | string | CallRoomScript |
| ./exports/11/address | string | 0x41d34 |
| ./exports/11/symbol_start | string | 0x41d34 |
| ./exports/11/status | string | transferred |
| ./exports/12 | object | 4 |
| ./exports/12/name | string | CDAudio |
| ./exports/12/address | string | 0x46900 |
| ./exports/12/symbol_start | string | 0x46900 |
| ./exports/12/status | string | transferred |
| ./exports/13 | object | 4 |
| ./exports/13/name | string | CentreGUI |
| ./exports/13/address | string | 0x3eae0 |
| ./exports/13/symbol_start | string | 0x3eae0 |
| ./exports/13/status | string | export-boundary |
| ./exports/14 | object | 4 |
| ./exports/14/name | string | ChangeCharacterView |
| ./exports/14/address | string | 0x44f74 |
| ./exports/14/symbol_start | string | 0x44f74 |
| ./exports/14/status | string | transferred |
| ./exports/15 | object | 4 |
| ./exports/15/name | string | ChangeCursorGraphic |
| ./exports/15/address | string | 0x1b16c |
| ./exports/15/symbol_start | string | 0x1b16c |
| ./exports/15/status | string | transferred |
| ./exports/16 | object | 4 |
| ./exports/16/name | string | ChangeCursorHotspot |
| ./exports/16/address | string | 0x1b22c |
| ./exports/16/symbol_start | string | 0x1b22c |
| ./exports/16/status | string | transferred |
| ./exports/17 | object | 4 |
| ./exports/17/name | string | ClaimEvent |
| ./exports/17/address | string | 0x2c940 |
| ./exports/17/symbol_start | string | 0x2c940 |
| ./exports/17/status | string | export-boundary |
| ./exports/18 | object | 4 |
| ./exports/18/name | string | CreateGraphicOverlay |
| ./exports/18/address | string | 0x2ec6c |
| ./exports/18/symbol_start | string | 0x2ec6c |
| ./exports/18/status | string | transferred |
| ./exports/19 | object | 4 |
| ./exports/19/name | string | CreateTextOverlay |
| ./exports/19/address | string | 0x2ed74 |
| ./exports/19/symbol_start | string | 0x2ed74 |
| ./exports/19/status | string | transferred |
| ./exports/20 | object | 4 |
| ./exports/20/name | string | CyclePalette |
| ./exports/20/address | string | 0x4262c |
| ./exports/20/symbol_start | string | 0x4262c |
| ./exports/20/status | string | transferred |
| ./exports/21 | object | 4 |
| ./exports/21/name | string | Debug |
| ./exports/21/address | string | 0x462b8 |
| ./exports/21/symbol_start | string | 0x462b8 |
| ./exports/21/status | string | transferred |
| ./exports/22 | object | 4 |
| ./exports/22/name | string | DeleteSaveSlot |
| ./exports/22/address | string | 0x14e48 |
| ./exports/22/symbol_start | string | 0x14e48 |
| ./exports/22/status | string | export-boundary |
| ./exports/23 | object | 4 |
| ./exports/23/name | string | DeleteSprite |
| ./exports/23/address | string | 0x4d574 |
| ./exports/23/symbol_start | string | 0x4d574 |
| ./exports/23/status | string | export-boundary |
| ./exports/24 | object | 4 |
| ./exports/24/name | string | DisableCursorMode |
| ./exports/24/address | string | 0x1b7b4 |
| ./exports/24/symbol_start | string | 0x1b7b4 |
| ./exports/24/status | string | transferred |
| ./exports/25 | object | 4 |
| ./exports/25/name | string | DisableGroundLevelAreas |
| ./exports/25/address | string | 0x3adf8 |
| ./exports/25/symbol_start | string | 0x3adf8 |
| ./exports/25/status | string | export-boundary |
| ./exports/26 | object | 4 |
| ./exports/26/name | string | DisableHotspot |
| ./exports/26/address | string | 0x3ab20 |
| ./exports/26/symbol_start | string | 0x3ab20 |
| ./exports/26/status | string | transferred |
| ./exports/27 | object | 4 |
| ./exports/27/name | string | DisableInterface |
| ./exports/27/address | string | 0x41490 |
| ./exports/27/symbol_start | string | 0x41490 |
| ./exports/27/status | string | transferred |
| ./exports/28 | object | 4 |
| ./exports/28/name | string | DisableRegion |
| ./exports/28/address | string | 0x3ac9c |
| ./exports/28/symbol_start | string | 0x3ac9c |
| ./exports/28/status | string | export-boundary |
| ./exports/29 | object | 4 |
| ./exports/29/name | string | Display |
| ./exports/29/address | string | 0x315b4 |
| ./exports/29/symbol_start | string | 0x315b4 |
| ./exports/29/status | string | transferred |
| ./exports/30 | object | 4 |
| ./exports/30/name | string | DisplayAt |
| ./exports/30/address | string | 0x2f1a4 |
| ./exports/30/symbol_start | string | 0x2f1a4 |
| ./exports/30/status | string | transferred |
| ./exports/31 | object | 4 |
| ./exports/31/name | string | DisplayAtY |
| ./exports/31/address | string | 0x314ac |
| ./exports/31/symbol_start | string | 0x314ac |
| ./exports/31/status | string | transferred |
| ./exports/32 | object | 4 |
| ./exports/32/name | string | DisplayMessage |
| ./exports/32/address | string | 0x321d4 |
| ./exports/32/symbol_start | string | 0x321d4 |
| ./exports/32/status | string | transferred |
| ./exports/33 | object | 4 |
| ./exports/33/name | string | DisplayMessageAtY |
| ./exports/33/address | string | 0x3202c |
| ./exports/33/symbol_start | string | 0x3202c |
| ./exports/33/status | string | transferred |
| ./exports/34 | object | 4 |
| ./exports/34/name | string | DisplayMessageBar |
| ./exports/34/address | string | 0x31840 |
| ./exports/34/symbol_start | string | 0x31840 |
| ./exports/34/status | string | export-boundary |
| ./exports/35 | object | 4 |
| ./exports/35/name | string | DisplaySpeech |
| ./exports/35/address | string | 0x3164c |
| ./exports/35/symbol_start | string | 0x3164c |
| ./exports/35/status | string | export-alias |
| ./exports/36 | object | 4 |
| ./exports/36/name | string | DisplaySpeechAt |
| ./exports/36/address | string | 0x30ea4 |
| ./exports/36/symbol_start | string | 0x30ea4 |
| ./exports/36/status | string | transferred |
| ./exports/37 | object | 4 |
| ./exports/37/name | string | DisplaySpeechBackground |
| ./exports/37/address | string | 0x2f07c |
| ./exports/37/symbol_start | string | 0x2f07c |
| ./exports/37/status | string | transferred |
| ./exports/38 | object | 4 |
| ./exports/38/name | string | DisplayThought |
| ./exports/38/address | string | 0x318d0 |
| ./exports/38/symbol_start | string | 0x318d0 |
| ./exports/38/status | string | export-boundary |
| ./exports/39 | object | 4 |
| ./exports/39/name | string | DisplayTopBar |
| ./exports/39/address | string | 0x31718 |
| ./exports/39/symbol_start | string | 0x31718 |
| ./exports/39/status | string | export-boundary |
| ./exports/40 | object | 4 |
| ./exports/40/name | string | EnableCursorMode |
| ./exports/40/address | string | 0x1b65c |
| ./exports/40/symbol_start | string | 0x1b65c |
| ./exports/40/status | string | transferred |
| ./exports/41 | object | 4 |
| ./exports/41/name | string | EnableGroundLevelAreas |
| ./exports/41/address | string | 0x3ae74 |
| ./exports/41/symbol_start | string | 0x3ae74 |
| ./exports/41/status | string | export-boundary |
| ./exports/42 | object | 4 |
| ./exports/42/name | string | EnableHotspot |
| ./exports/42/address | string | 0x3abe0 |
| ./exports/42/symbol_start | string | 0x3abe0 |
| ./exports/42/status | string | transferred |
| ./exports/43 | object | 4 |
| ./exports/43/name | string | EnableInterface |
| ./exports/43/address | string | 0x414b8 |
| ./exports/43/symbol_start | string | 0x414b8 |
| ./exports/43/status | string | transferred |
| ./exports/44 | object | 4 |
| ./exports/44/name | string | EnableRegion |
| ./exports/44/address | string | 0x3ad3c |
| ./exports/44/symbol_start | string | 0x3ad3c |
| ./exports/44/status | string | export-boundary |
| ./exports/45 | object | 4 |
| ./exports/45/name | string | EndCutscene |
| ./exports/45/address | string | 0x4ee20 |
| ./exports/45/symbol_start | string | 0x4ee20 |
| ./exports/45/status | string | transferred |
| ./exports/46 | object | 4 |
| ./exports/46/name | string | FaceCharacter |
| ./exports/46/address | string | 0x458d4 |
| ./exports/46/symbol_start | string | 0x458d4 |
| ./exports/46/status | string | transferred |
| ./exports/47 | object | 4 |
| ./exports/47/name | string | FaceLocation |
| ./exports/47/address | string | 0x45544 |
| ./exports/47/symbol_start | string | 0x45544 |
| ./exports/47/status | string | transferred |
| ./exports/48 | object | 4 |
| ./exports/48/name | string | FadeIn |
| ./exports/48/address | string | 0x4271c |
| ./exports/48/symbol_start | string | 0x4271c |
| ./exports/48/status | string | transferred |
| ./exports/49 | object | 4 |
| ./exports/49/name | string | FadeOut |
| ./exports/49/address | string | 0x16a08 |
| ./exports/49/symbol_start | string | 0x16a08 |
| ./exports/49/status | string | transferred |
| ./exports/50 | object | 4 |
| ./exports/50/name | string | FileClose |
| ./exports/50/address | string | 0x3d450 |
| ./exports/50/symbol_start | string | 0x3d450 |
| ./exports/50/status | string | transferred |
| ./exports/51 | object | 4 |
| ./exports/51/name | string | FileIsEOF |
| ./exports/51/address | string | 0x3d688 |
| ./exports/51/symbol_start | string | 0x3d688 |
| ./exports/51/status | string | transferred |
| ./exports/52 | object | 4 |
| ./exports/52/name | string | FileIsError |
| ./exports/52/address | string | 0x3d738 |
| ./exports/52/symbol_start | string | 0x3d738 |
| ./exports/52/status | string | export-boundary |
| ./exports/53 | object | 4 |
| ./exports/53/name | string | FileOpen |
| ./exports/53/address | string | 0x3d2d0 |
| ./exports/53/symbol_start | string | 0x3d2d0 |
| ./exports/53/status | string | transferred |
| ./exports/54 | object | 4 |
| ./exports/54/name | string | FileRead |
| ./exports/54/address | string | 0x3d5d0 |
| ./exports/54/symbol_start | string | 0x3d5d0 |
| ./exports/54/status | string | transferred |
| ./exports/55 | object | 4 |
| ./exports/55/name | string | FileReadInt |
| ./exports/55/address | string | 0x3d80c |
| ./exports/55/symbol_start | string | 0x3d80c |
| ./exports/55/status | string | transferred |
| ./exports/56 | object | 4 |
| ./exports/56/name | string | FileReadRawChar |
| ./exports/56/address | string | 0x3d894 |
| ./exports/56/symbol_start | string | 0x3d894 |
| ./exports/56/status | string | transferred |
| ./exports/57 | object | 4 |
| ./exports/57/name | string | FileReadRawInt |
| ./exports/57/address | string | 0x3d8fc |
| ./exports/57/symbol_start | string | 0x3d8fc |
| ./exports/57/status | string | transferred |
| ./exports/58 | object | 4 |
| ./exports/58/name | string | FileWrite |
| ./exports/58/address | string | 0x3d4a4 |
| ./exports/58/symbol_start | string | 0x3d4a4 |
| ./exports/58/status | string | transferred |
| ./exports/59 | object | 4 |
| ./exports/59/name | string | FileWriteInt |
| ./exports/59/address | string | 0x3d788 |
| ./exports/59/symbol_start | string | 0x3d788 |
| ./exports/59/status | string | transferred |
| ./exports/60 | object | 4 |
| ./exports/60/name | string | FileWriteRawChar |
| ./exports/60/address | string | 0x3d990 |
| ./exports/60/symbol_start | string | 0x3d990 |
| ./exports/60/status | string | export-boundary |
| ./exports/61 | object | 4 |
| ./exports/61/name | string | FileWriteRawLine |
| ./exports/61/address | string | 0x3d520 |
| ./exports/61/symbol_start | string | 0x3d520 |
| ./exports/61/status | string | transferred |
| ./exports/62 | object | 4 |
| ./exports/62/name | string | FindGUIID |
| ./exports/62/address | string | 0x37a3c |
| ./exports/62/symbol_start | string | 0x37a3c |
| ./exports/62/status | string | export-boundary |
| ./exports/63 | object | 4 |
| ./exports/63/name | string | FlipScreen |
| ./exports/63/address | string | 0x3afe4 |
| ./exports/63/symbol_start | string | 0x3afe4 |
| ./exports/63/status | string | transferred |
| ./exports/64 | object | 4 |
| ./exports/64/name | string | FollowCharacter |
| ./exports/64/address | string | 0x3c8a0 |
| ./exports/64/symbol_start | string | 0x3c8a0 |
| ./exports/64/status | string | transferred |
| ./exports/65 | object | 4 |
| ./exports/65/name | string | FollowCharacterEx |
| ./exports/65/address | string | 0x3c54c |
| ./exports/65/symbol_start | string | 0x3c54c |
| ./exports/65/status | string | transferred |
| ./exports/66 | object | 4 |
| ./exports/66/name | string | GetBackgroundFrame |
| ./exports/66/address | string | 0x4613c |
| ./exports/66/symbol_start | string | 0x4613c |
| ./exports/66/status | string | transferred |
| ./exports/67 | object | 4 |
| ./exports/67/name | string | GetButtonPic |
| ./exports/67/address | string | 0x40fc0 |
| ./exports/67/symbol_start | string | 0x40fc0 |
| ./exports/67/status | string | export-boundary |
| ./exports/68 | object | 4 |
| ./exports/68/name | string | GetCharacterAt |
| ./exports/68/address | string | 0x3843c |
| ./exports/68/symbol_start | string | 0x3843c |
| ./exports/68/status | string | transferred |
| ./exports/69 | object | 4 |
| ./exports/69/name | string | GetCharacterProperty |
| ./exports/69/address | string | 0x3a02c |
| ./exports/69/symbol_start | string | 0x3a02c |
| ./exports/69/status | string | export-boundary |
| ./exports/70 | object | 4 |
| ./exports/70/name | string | GetCharacterPropertyText |
| ./exports/70/address | string | 0x3a1d4 |
| ./exports/70/symbol_start | string | 0x3a1d4 |
| ./exports/70/status | string | export-boundary |
| ./exports/71 | object | 4 |
| ./exports/71/name | string | GetCurrentMusic |
| ./exports/71/address | string | 0x3b830 |
| ./exports/71/symbol_start | string | 0x3b830 |
| ./exports/71/status | string | transferred |
| ./exports/72 | object | 4 |
| ./exports/72/name | string | GetCursorMode |
| ./exports/72/address | string | 0x42828 |
| ./exports/72/symbol_start | string | 0x42828 |
| ./exports/72/status | string | transferred |
| ./exports/73 | object | 4 |
| ./exports/73/name | string | GetDialogOption |
| ./exports/73/address | string | 0x42354 |
| ./exports/73/symbol_start | string | 0x42354 |
| ./exports/73/status | string | export-boundary |
| ./exports/74 | object | 4 |
| ./exports/74/name | string | GetGameOption |
| ./exports/74/address | string | 0x41f4c |
| ./exports/74/symbol_start | string | 0x41f4c |
| ./exports/74/status | string | export-boundary |
| ./exports/75 | object | 4 |
| ./exports/75/name | string | GetGameParameter |
| ./exports/75/address | string | 0x396f0 |
| ./exports/75/symbol_start | string | 0x396f0 |
| ./exports/75/status | string | export-boundary |
| ./exports/76 | object | 4 |
| ./exports/76/name | string | GetGameSpeed |
| ./exports/76/address | string | 0x41df0 |
| ./exports/76/symbol_start | string | 0x41df0 |
| ./exports/76/status | string | transferred |
| ./exports/77 | object | 4 |
| ./exports/77/name | string | GetGlobalInt |
| ./exports/77/address | string | 0x30fb4 |
| ./exports/77/symbol_start | string | 0x30fb4 |
| ./exports/77/status | string | transferred |
| ./exports/78 | object | 4 |
| ./exports/78/name | string | GetGlobalString |
| ./exports/78/address | string | 0x31140 |
| ./exports/78/symbol_start | string | 0x31140 |
| ./exports/78/status | string | export-boundary |
| ./exports/79 | object | 4 |
| ./exports/79/name | string | GetGraphicalVariable |
| ./exports/79/address | string | 0x471bc |
| ./exports/79/symbol_start | string | 0x471bc |
| ./exports/79/status | string | export-boundary |
| ./exports/80 | object | 4 |
| ./exports/80/name | string | GetGUIAt |
| ./exports/80/address | string | 0x3767c |
| ./exports/80/symbol_start | string | 0x3767c |
| ./exports/80/status | string | transferred |
| ./exports/81 | object | 4 |
| ./exports/81/name | string | GetGUIObjectAt |
| ./exports/81/address | string | 0x37844 |
| ./exports/81/symbol_start | string | 0x37844 |
| ./exports/81/status | string | transferred |
| ./exports/82 | object | 4 |
| ./exports/82/name | string | GetHotspotAt |
| ./exports/82/address | string | 0x429e4 |
| ./exports/82/symbol_start | string | 0x429e4 |
| ./exports/82/status | string | transferred |
| ./exports/83 | object | 4 |
| ./exports/83/name | string | GetHotspotName |
| ./exports/83/address | string | 0x431a8 |
| ./exports/83/symbol_start | string | 0x431a8 |
| ./exports/83/status | string | export-boundary |
| ./exports/84 | object | 4 |
| ./exports/84/name | string | GetHotspotPointX |
| ./exports/84/address | string | 0x428e4 |
| ./exports/84/symbol_start | string | 0x428e4 |
| ./exports/84/status | string | export-boundary |
| ./exports/85 | object | 4 |
| ./exports/85/name | string | GetHotspotPointY |
| ./exports/85/address | string | 0x42984 |
| ./exports/85/symbol_start | string | 0x42984 |
| ./exports/85/status | string | export-boundary |
| ./exports/86 | object | 4 |
| ./exports/86/name | string | GetHotspotProperty |
| ./exports/86/address | string | 0x3a094 |
| ./exports/86/symbol_start | string | 0x3a094 |
| ./exports/86/status | string | export-boundary |
| ./exports/87 | object | 4 |
| ./exports/87/name | string | GetHotspotPropertyText |
| ./exports/87/address | string | 0x3a214 |
| ./exports/87/symbol_start | string | 0x3a214 |
| ./exports/87/status | string | export-boundary |
| ./exports/88 | object | 4 |
| ./exports/88/name | string | GetInvAt |
| ./exports/88/address | string | 0x42e14 |
| ./exports/88/symbol_start | string | 0x42e14 |
| ./exports/88/status | string | export-boundary |
| ./exports/89 | object | 4 |
| ./exports/89/name | string | GetInvGraphic |
| ./exports/89/address | string | 0x43634 |
| ./exports/89/symbol_start | string | 0x43634 |
| ./exports/89/status | string | export-boundary |
| ./exports/90 | object | 4 |
| ./exports/90/name | string | GetInvName |
| ./exports/90/address | string | 0x43570 |
| ./exports/90/symbol_start | string | 0x43570 |
| ./exports/90/status | string | transferred |
| ./exports/91 | object | 4 |
| ./exports/91/name | string | GetInvProperty |
| ./exports/91/address | string | 0x39fb4 |
| ./exports/91/symbol_start | string | 0x39fb4 |
| ./exports/91/status | string | export-boundary |
| ./exports/92 | object | 4 |
| ./exports/92/name | string | GetInvPropertyText |
| ./exports/92/address | string | 0x3a194 |
| ./exports/92/symbol_start | string | 0x3a194 |
| ./exports/92/status | string | export-boundary |
| ./exports/93 | object | 4 |
| ./exports/93/name | string | GetLocationName |
| ./exports/93/address | string | 0x43220 |
| ./exports/93/symbol_start | string | 0x43220 |
| ./exports/93/status | string | transferred |
| ./exports/94 | object | 4 |
| ./exports/94/name | string | GetLocationType |
| ./exports/94/address | string | 0x42dec |
| ./exports/94/symbol_start | string | 0x42dec |
| ./exports/94/status | string | transferred |
| ./exports/95 | object | 4 |
| ./exports/95/name | string | GetMessageText |
| ./exports/95/address | string | 0x31f60 |
| ./exports/95/symbol_start | string | 0x31f60 |
| ./exports/95/status | string | transferred |
| ./exports/96 | object | 4 |
| ./exports/96/name | string | GetMIDIPosition |
| ./exports/96/address | string | 0x282e8 |
| ./exports/96/symbol_start | string | 0x282e8 |
| ./exports/96/status | string | transferred |
| ./exports/97 | object | 4 |
| ./exports/97/name | string | GetMP3PosMillis |
| ./exports/97/address | string | 0x3b270 |
| ./exports/97/symbol_start | string | 0x3b270 |
| ./exports/97/status | string | transferred |
| ./exports/98 | object | 4 |
| ./exports/98/name | string | GetObjectAt |
| ./exports/98/address | string | 0x37c24 |
| ./exports/98/symbol_start | string | 0x37c24 |
| ./exports/98/status | string | transferred |
| ./exports/99 | object | 4 |
| ./exports/99/name | string | GetObjectGraphic |
| ./exports/99/address | string | 0x34f8c |
| ./exports/99/symbol_start | string | 0x34f8c |
| ./exports/99/status | string | transferred |
| ./exports/100 | object | 4 |
| ./exports/100/name | string | GetObjectName |
| ./exports/100/address | string | 0x430e8 |
| ./exports/100/symbol_start | string | 0x430e8 |
| ./exports/100/status | string | export-boundary |
| ./exports/101 | object | 4 |
| ./exports/101/name | string | GetObjectProperty |
| ./exports/101/address | string | 0x3a104 |
| ./exports/101/symbol_start | string | 0x3a104 |
| ./exports/101/status | string | export-boundary |
| ./exports/102 | object | 4 |
| ./exports/102/name | string | GetObjectPropertyText |
| ./exports/102/address | string | 0x3a254 |
| ./exports/102/symbol_start | string | 0x3a254 |
| ./exports/102/status | string | export-boundary |
| ./exports/103 | object | 4 |
| ./exports/103/name | string | GetObjectX |
| ./exports/103/address | string | 0x38684 |
| ./exports/103/symbol_start | string | 0x38684 |
| ./exports/103/status | string | transferred |
| ./exports/104 | object | 4 |
| ./exports/104/name | string | GetObjectY |
| ./exports/104/address | string | 0x38704 |
| ./exports/104/symbol_start | string | 0x38704 |
| ./exports/104/status | string | transferred |
| ./exports/105 | object | 4 |
| ./exports/105/name | string | GetPlayerCharacter |
| ./exports/105/address | string | 0x43b20 |
| ./exports/105/symbol_start | string | 0x43b20 |
| ./exports/105/status | string | transferred |
| ./exports/106 | object | 4 |
| ./exports/106/name | string | GetRawTime |
| ./exports/106/address | string | 0x35fb8 |
| ./exports/106/symbol_start | string | 0x35fb8 |
| ./exports/106/status | string | export-boundary |
| ./exports/107 | object | 4 |
| ./exports/107/name | string | GetRegionAt |
| ./exports/107/address | string | 0x24394 |
| ./exports/107/symbol_start | string | 0x24394 |
| ./exports/107/status | string | export-boundary |
| ./exports/108 | object | 4 |
| ./exports/108/name | string | GetRoomProperty |
| ./exports/108/address | string | 0x3a16c |
| ./exports/108/symbol_start | string | 0x3a16c |
| ./exports/108/status | string | export-boundary |
| ./exports/109 | object | 4 |
| ./exports/109/name | string | GetRoomPropertyText |
| ./exports/109/address | string | 0x3a294 |
| ./exports/109/symbol_start | string | 0x3a294 |
| ./exports/109/status | string | export-boundary |
| ./exports/110 | object | 4 |
| ./exports/110/name | string | GetSaveSlotDescription |
| ./exports/110/address | string | 0x14f1c |
| ./exports/110/symbol_start | string | 0x14f1c |
| ./exports/110/status | string | transferred |
| ./exports/111 | object | 4 |
| ./exports/111/name | string | GetScalingAt |
| ./exports/111/address | string | 0x257c4 |
| ./exports/111/symbol_start | string | 0x257c4 |
| ./exports/111/status | string | export-boundary |
| ./exports/112 | object | 4 |
| ./exports/112/name | string | GetSliderValue |
| ./exports/112/address | string | 0x40894 |
| ./exports/112/symbol_start | string | 0x40894 |
| ./exports/112/status | string | transferred |
| ./exports/113 | object | 4 |
| ./exports/113/name | string | GetTextBoxText |
| ./exports/113/address | string | 0x3ee38 |
| ./exports/113/symbol_start | string | 0x3ee38 |
| ./exports/113/status | string | transferred |
| ./exports/114 | object | 4 |
| ./exports/114/name | string | GetTextHeight |
| ./exports/114/address | string | 0x3ecc8 |
| ./exports/114/symbol_start | string | 0x3ecc8 |
| ./exports/114/status | string | export-boundary |
| ./exports/115 | object | 4 |
| ./exports/115/name | string | GetTextWidth |
| ./exports/115/address | string | 0x3ec24 |
| ./exports/115/symbol_start | string | 0x3ec24 |
| ./exports/115/status | string | export-boundary |
| ./exports/116 | object | 4 |
| ./exports/116/name | string | GetTime |
| ./exports/116/address | string | 0x35f24 |
| ./exports/116/symbol_start | string | 0x35f24 |
| ./exports/116/status | string | transferred |
| ./exports/117 | object | 4 |
| ./exports/117/name | string | GetTranslation |
| ./exports/117/address | string | 0x132b8 |
| ./exports/117/symbol_start | string | 0x132b8 |
| ./exports/117/status | string | transferred |
| ./exports/118 | object | 4 |
| ./exports/118/name | string | GetTranslationName |
| ./exports/118/address | string | 0x13438 |
| ./exports/118/symbol_start | string | 0x13438 |
| ./exports/118/status | string | transferred |
| ./exports/119 | object | 4 |
| ./exports/119/name | string | GetViewportX |
| ./exports/119/address | string | 0x45fd8 |
| ./exports/119/symbol_start | string | 0x45fd8 |
| ./exports/119/status | string | transferred |
| ./exports/120 | object | 4 |
| ./exports/120/name | string | GetViewportY |
| ./exports/120/address | string | 0x45ffc |
| ./exports/120/symbol_start | string | 0x45ffc |
| ./exports/120/status | string | transferred |
| ./exports/121 | object | 4 |
| ./exports/121/name | string | GetWalkableAreaAt |
| ./exports/121/address | string | 0x42a74 |
| ./exports/121/symbol_start | string | 0x42a74 |
| ./exports/121/status | string | transferred |
| ./exports/122 | object | 4 |
| ./exports/122/name | string | GiveScore |
| ./exports/122/address | string | 0x42854 |
| ./exports/122/symbol_start | string | 0x42854 |
| ./exports/122/status | string | transferred |
| ./exports/123 | object | 4 |
| ./exports/123/name | string | HasPlayerBeenInRoom |
| ./exports/123/address | string | 0x41c68 |
| ./exports/123/symbol_start | string | 0x41c68 |
| ./exports/123/status | string | export-boundary |
| ./exports/124 | object | 4 |
| ./exports/124/name | string | HideMouseCursor |
| ./exports/124/address | string | 0x17c08 |
| ./exports/124/symbol_start | string | 0x17c08 |
| ./exports/124/status | string | export-boundary |
| ./exports/125 | object | 4 |
| ./exports/125/name | string | InputBox |
| ./exports/125/address | string | 0x3cb74 |
| ./exports/125/symbol_start | string | 0x3cb74 |
| ./exports/125/status | string | transferred |
| ./exports/126 | object | 4 |
| ./exports/126/name | string | InterfaceOff |
| ./exports/126/address | string | 0x3dc54 |
| ./exports/126/symbol_start | string | 0x3dc54 |
| ./exports/126/status | string | transferred |
| ./exports/127 | object | 4 |
| ./exports/127/name | string | InterfaceOn |
| ./exports/127/address | string | 0x3da50 |
| ./exports/127/symbol_start | string | 0x3da50 |
| ./exports/127/status | string | transferred |
| ./exports/128 | object | 4 |
| ./exports/128/name | string | InventoryScreen |
| ./exports/128/address | string | 0x4ea94 |
| ./exports/128/symbol_start | string | 0x4ea94 |
| ./exports/128/status | string | transferred |
| ./exports/129 | object | 4 |
| ./exports/129/name | string | IsButtonDown |
| ./exports/129/address | string | 0x1be90 |
| ./exports/129/symbol_start | string | 0x1be90 |
| ./exports/129/status | string | transferred |
| ./exports/130 | object | 4 |
| ./exports/130/name | string | IsChannelPlaying |
| ./exports/130/address | string | 0x1e52c |
| ./exports/130/symbol_start | string | 0x1e52c |
| ./exports/130/status | string | export-boundary |
| ./exports/131 | object | 4 |
| ./exports/131/name | string | IsGamePaused |
| ./exports/131/address | string | 0x1be24 |
| ./exports/131/symbol_start | string | 0x1be24 |
| ./exports/131/status | string | transferred |
| ./exports/132 | object | 4 |
| ./exports/132/name | string | IsGUIOn |
| ./exports/132/address | string | 0x37988 |
| ./exports/132/symbol_start | string | 0x37988 |
| ./exports/132/status | string | transferred |
| ./exports/133 | object | 4 |
| ./exports/133/name | string | IsInteractionAvailable |
| ./exports/133/address | string | 0x3a36c |
| ./exports/133/symbol_start | string | 0x3a36c |
| ./exports/133/status | string | export-boundary |
| ./exports/134 | object | 4 |
| ./exports/134/name | string | IsInventoryInteractionAvailable |
| ./exports/134/address | string | 0x3a2fc |
| ./exports/134/symbol_start | string | 0x3a2fc |
| ./exports/134/status | string | export-boundary |
| ./exports/135 | object | 4 |
| ./exports/135/name | string | IsInterfaceEnabled |
| ./exports/135/address | string | 0x414ec |
| ./exports/135/symbol_start | string | 0x414ec |
| ./exports/135/status | string | transferred |
| ./exports/136 | object | 4 |
| ./exports/136/name | string | IsKeyPressed |
| ./exports/136/address | string | 0x1c288 |
| ./exports/136/symbol_start | string | 0x1c288 |
| ./exports/136/status | string | transferred |
| ./exports/137 | object | 4 |
| ./exports/137/name | string | IsMusicPlaying |
| ./exports/137/address | string | 0x2c2b8 |
| ./exports/137/symbol_start | string | 0x2c2b8 |
| ./exports/137/status | string | transferred |
| ./exports/138 | object | 4 |
| ./exports/138/name | string | IsMusicVoxAvailable |
| ./exports/138/address | string | 0x2f96c |
| ./exports/138/symbol_start | string | 0x2f96c |
| ./exports/138/status | string | transferred |
| ./exports/139 | object | 4 |
| ./exports/139/name | string | IsObjectAnimating |
| ./exports/139/address | string | 0x3880c |
| ./exports/139/symbol_start | string | 0x3880c |
| ./exports/139/status | string | transferred |
| ./exports/140 | object | 4 |
| ./exports/140/name | string | IsObjectMoving |
| ./exports/140/address | string | 0x388a8 |
| ./exports/140/symbol_start | string | 0x388a8 |
| ./exports/140/status | string | transferred |
| ./exports/141 | object | 4 |
| ./exports/141/name | string | IsObjectOn |
| ./exports/141/address | string | 0x38784 |
| ./exports/141/symbol_start | string | 0x38784 |
| ./exports/141/status | string | export-boundary |
| ./exports/142 | object | 4 |
| ./exports/142/name | string | IsOverlayValid |
| ./exports/142/address | string | 0x2f050 |
| ./exports/142/symbol_start | string | 0x2f050 |
| ./exports/142/status | string | export-boundary |
| ./exports/143 | object | 4 |
| ./exports/143/name | string | IsSoundPlaying |
| ./exports/143/address | string | 0x1e5a4 |
| ./exports/143/symbol_start | string | 0x1e5a4 |
| ./exports/143/status | string | transferred |
| ./exports/144 | object | 4 |
| ./exports/144/name | string | IsTimerExpired |
| ./exports/144/address | string | 0x46b88 |
| ./exports/144/symbol_start | string | 0x46b88 |
| ./exports/144/status | string | transferred |
| ./exports/145 | object | 4 |
| ./exports/145/name | string | IsTranslationAvailable |
| ./exports/145/address | string | 0x133b4 |
| ./exports/145/symbol_start | string | 0x133b4 |
| ./exports/145/status | string | transferred |
| ./exports/146 | object | 4 |
| ./exports/146/name | string | IsVoxAvailable |
| ./exports/146/address | string | 0x2f94c |
| ./exports/146/symbol_start | string | 0x2f94c |
| ./exports/146/status | string | transferred |
| ./exports/147 | object | 4 |
| ./exports/147/name | string | ListBoxAdd |
| ./exports/147/address | string | 0x3f394 |
| ./exports/147/symbol_start | string | 0x3f394 |
| ./exports/147/status | string | transferred |
| ./exports/148 | object | 4 |
| ./exports/148/name | string | ListBoxClear |
| ./exports/148/address | string | 0x3f318 |
| ./exports/148/symbol_start | string | 0x3f318 |
| ./exports/148/status | string | transferred |
| ./exports/149 | object | 4 |
| ./exports/149/name | string | ListBoxDirList |
| ./exports/149/address | string | 0x3faa0 |
| ./exports/149/symbol_start | string | 0x3faa0 |
| ./exports/149/status | string | transferred |
| ./exports/150 | object | 4 |
| ./exports/150/name | string | ListBoxGetItemText |
| ./exports/150/address | string | 0x3f52c |
| ./exports/150/symbol_start | string | 0x3f52c |
| ./exports/150/status | string | transferred |
| ./exports/151 | object | 4 |
| ./exports/151/name | string | ListBoxGetNumItems |
| ./exports/151/address | string | 0x3f4c4 |
| ./exports/151/symbol_start | string | 0x3f4c4 |
| ./exports/151/status | string | transferred |
| ./exports/152 | object | 4 |
| ./exports/152/name | string | ListBoxGetSelected |
| ./exports/152/address | string | 0x3f468 |
| ./exports/152/symbol_start | string | 0x3f468 |
| ./exports/152/status | string | transferred |
| ./exports/153 | object | 4 |
| ./exports/153/name | string | ListBoxRemove |
| ./exports/153/address | string | 0x3f40c |
| ./exports/153/symbol_start | string | 0x3f40c |
| ./exports/153/status | string | export-boundary |
| ./exports/154 | object | 4 |
| ./exports/154/name | string | ListBoxSaveGameList |
| ./exports/154/address | string | 0x3f730 |
| ./exports/154/symbol_start | string | 0x3f730 |
| ./exports/154/status | string | transferred |
| ./exports/155 | object | 4 |
| ./exports/155/name | string | ListBoxSetSelected |
| ./exports/155/address | string | 0x3f5d4 |
| ./exports/155/symbol_start | string | 0x3f5d4 |
| ./exports/155/status | string | transferred |
| ./exports/156 | object | 4 |
| ./exports/156/name | string | ListBoxSetTopItem |
| ./exports/156/address | string | 0x3f6a8 |
| ./exports/156/symbol_start | string | 0x3f6a8 |
| ./exports/156/status | string | transferred |
| ./exports/157 | object | 4 |
| ./exports/157/name | string | LoadImageFile |
| ./exports/157/address | string | 0x150dc |
| ./exports/157/symbol_start | string | 0x150dc |
| ./exports/157/status | string | export-boundary |
| ./exports/158 | object | 4 |
| ./exports/158/name | string | LoadSaveSlotScreenshot |
| ./exports/158/address | string | 0x14f84 |
| ./exports/158/symbol_start | string | 0x14f84 |
| ./exports/158/status | string | export-boundary |
| ./exports/159 | object | 4 |
| ./exports/159/name | string | LoseInventory |
| ./exports/159/address | string | 0x3714c |
| ./exports/159/symbol_start | string | 0x3714c |
| ./exports/159/status | string | transferred |
| ./exports/160 | object | 4 |
| ./exports/160/name | string | LoseInventoryFromCharacter |
| ./exports/160/address | string | 0x37478 |
| ./exports/160/symbol_start | string | 0x37478 |
| ./exports/160/status | string | export-boundary |
| ./exports/161 | object | 4 |
| ./exports/161/name | string | MergeObject |
| ./exports/161/address | string | 0x34a64 |
| ./exports/161/symbol_start | string | 0x34a64 |
| ./exports/161/status | string | transferred |
| ./exports/162 | object | 4 |
| ./exports/162/name | string | MoveCharacter |
| ./exports/162/address | string | 0x4368c |
| ./exports/162/symbol_start | string | 0x4368c |
| ./exports/162/status | string | transferred |
| ./exports/163 | object | 4 |
| ./exports/163/name | string | MoveCharacterBlocking |
| ./exports/163/address | string | 0x45bc4 |
| ./exports/163/symbol_start | string | 0x45bc4 |
| ./exports/163/status | string | transferred |
| ./exports/164 | object | 4 |
| ./exports/164/name | string | MoveCharacterDirect |
| ./exports/164/address | string | 0x436b4 |
| ./exports/164/symbol_start | string | 0x436b4 |
| ./exports/164/status | string | transferred |
| ./exports/165 | object | 4 |
| ./exports/165/name | string | MoveCharacterPath |
| ./exports/165/address | string | 0x43948 |
| ./exports/165/symbol_start | string | 0x43948 |
| ./exports/165/status | string | transferred |
| ./exports/166 | object | 4 |
| ./exports/166/name | string | MoveCharacterStraight |
| ./exports/166/address | string | 0x43760 |
| ./exports/166/symbol_start | string | 0x43760 |
| ./exports/166/status | string | transferred |
| ./exports/167 | object | 4 |
| ./exports/167/name | string | MoveCharacterToHotspot |
| ./exports/167/address | string | 0x45a6c |
| ./exports/167/symbol_start | string | 0x45a6c |
| ./exports/167/status | string | transferred |
| ./exports/168 | object | 4 |
| ./exports/168/name | string | MoveCharacterToObject |
| ./exports/168/address | string | 0x45998 |
| ./exports/168/symbol_start | string | 0x45998 |
| ./exports/168/status | string | transferred |
| ./exports/169 | object | 4 |
| ./exports/169/name | string | MoveObject |
| ./exports/169/address | string | 0x43ad0 |
| ./exports/169/symbol_start | string | 0x43ad0 |
| ./exports/169/status | string | transferred |
| ./exports/170 | object | 4 |
| ./exports/170/name | string | MoveObjectDirect |
| ./exports/170/address | string | 0x43af8 |
| ./exports/170/symbol_start | string | 0x43af8 |
| ./exports/170/status | string | transferred |
| ./exports/171 | object | 4 |
| ./exports/171/name | string | MoveOverlay |
| ./exports/171/address | string | 0x2efcc |
| ./exports/171/symbol_start | string | 0x2efcc |
| ./exports/171/status | string | transferred |
| ./exports/172 | object | 4 |
| ./exports/172/name | string | MoveToWalkableArea |
| ./exports/172/address | string | 0x17b14 |
| ./exports/172/symbol_start | string | 0x17b14 |
| ./exports/172/status | string | transferred |
| ./exports/173 | object | 4 |
| ./exports/173/name | string | NewRoom |
| ./exports/173/address | string | 0x41638 |
| ./exports/173/symbol_start | string | 0x41638 |
| ./exports/173/status | string | transferred |
| ./exports/174 | object | 4 |
| ./exports/174/name | string | NewRoomEx |
| ./exports/174/address | string | 0x417e8 |
| ./exports/174/symbol_start | string | 0x417e8 |
| ./exports/174/status | string | transferred |
| ./exports/175 | object | 4 |
| ./exports/175/name | string | NewRoomNPC |
| ./exports/175/address | string | 0x418e4 |
| ./exports/175/symbol_start | string | 0x418e4 |
| ./exports/175/status | string | export-boundary |
| ./exports/176 | object | 4 |
| ./exports/176/name | string | ObjectOff |
| ./exports/176/address | string | 0x34cbc |
| ./exports/176/symbol_start | string | 0x34cbc |
| ./exports/176/status | string | transferred |
| ./exports/177 | object | 4 |
| ./exports/177/name | string | ObjectOn |
| ./exports/177/address | string | 0x34d98 |
| ./exports/177/symbol_start | string | 0x34d98 |
| ./exports/177/status | string | transferred |
| ./exports/178 | object | 4 |
| ./exports/178/name | string | ParseText |
| ./exports/178/address | string | 0x3d0fc |
| ./exports/178/symbol_start | string | 0x3d0fc |
| ./exports/178/status | string | transferred |
| ./exports/179 | object | 4 |
| ./exports/179/name | string | PauseGame |
| ./exports/179/address | string | 0x1ac54 |
| ./exports/179/symbol_start | string | 0x1ac54 |
| ./exports/179/status | string | transferred |
| ./exports/180 | object | 4 |
| ./exports/180/name | string | PlayAmbientSound |
| ./exports/180/address | string | 0x12628 |
| ./exports/180/symbol_start | string | 0x12628 |
| ./exports/180/status | string | transferred |
| ./exports/181 | object | 4 |
| ./exports/181/name | string | PlayFlic |
| ./exports/181/address | string | 0x36564 |
| ./exports/181/symbol_start | string | 0x36564 |
| ./exports/181/status | string | transferred |
| ./exports/182 | object | 4 |
| ./exports/182/name | string | PlayMP3File |
| ./exports/182/address | string | 0x3ba30 |
| ./exports/182/symbol_start | string | 0x3ba30 |
| ./exports/182/status | string | transferred |
| ./exports/183 | object | 4 |
| ./exports/183/name | string | PlayMusic |
| ./exports/183/address | string | 0x12488 |
| ./exports/183/symbol_start | string | 0x12488 |
| ./exports/183/status | string | transferred |
| ./exports/184 | object | 4 |
| ./exports/184/name | string | PlayMusicQueued |
| ./exports/184/address | string | 0x2c3f8 |
| ./exports/184/symbol_start | string | 0x2c3f8 |
| ./exports/184/status | string | export-boundary |
| ./exports/185 | object | 4 |
| ./exports/185/name | string | PlaySilentMIDI |
| ./exports/185/address | string | 0x3bbe0 |
| ./exports/185/symbol_start | string | 0x3bbe0 |
| ./exports/185/status | string | export-boundary |
| ./exports/186 | object | 4 |
| ./exports/186/name | string | PlaySound |
| ./exports/186/address | string | 0x36f00 |
| ./exports/186/symbol_start | string | 0x36f00 |
| ./exports/186/status | string | transferred |
| ./exports/187 | object | 4 |
| ./exports/187/name | string | PlaySoundEx |
| ./exports/187/address | string | 0x369c8 |
| ./exports/187/symbol_start | string | 0x369c8 |
| ./exports/187/status | string | export-boundary |
| ./exports/188 | object | 4 |
| ./exports/188/name | string | PlaySpeech |
| ./exports/188/address | string | 0x2f8a0 |
| ./exports/188/symbol_start | string | 0x2f8a0 |
| ./exports/188/status | string | transferred |
| ./exports/189 | object | 4 |
| ./exports/189/name | string | PlayVideo |
| ./exports/189/address | string | 0x36888 |
| ./exports/189/symbol_start | string | 0x36888 |
| ./exports/189/status | string | transferred |
| ./exports/190 | object | 4 |
| ./exports/190/name | string | ProcessClick |
| ./exports/190/address | string | 0x393e4 |
| ./exports/190/symbol_start | string | 0x393e4 |
| ./exports/190/status | string | transferred |
| ./exports/191 | object | 4 |
| ./exports/191/name | string | QuitGame |
| ./exports/191/address | string | 0x3cb34 |
| ./exports/191/symbol_start | string | 0x3cb34 |
| ./exports/191/status | string | transferred |
| ./exports/192 | object | 4 |
| ./exports/192/name | string | Random |
| ./exports/192/address | string | 0x4274c |
| ./exports/192/symbol_start | string | 0x4274c |
| ./exports/192/status | string | transferred |
| ./exports/193 | object | 4 |
| ./exports/193/name | string | RawClearScreen |
| ./exports/193/address | string | 0x327dc |
| ./exports/193/symbol_start | string | 0x327dc |
| ./exports/193/status | string | transferred |
| ./exports/194 | object | 4 |
| ./exports/194/name | string | RawDrawCircle |
| ./exports/194/address | string | 0x3319c |
| ./exports/194/symbol_start | string | 0x3319c |
| ./exports/194/status | string | export-boundary |
| ./exports/195 | object | 4 |
| ./exports/195/name | string | RawDrawFrameTransparent |
| ./exports/195/address | string | 0x32608 |
| ./exports/195/symbol_start | string | 0x32608 |
| ./exports/195/status | string | export-boundary |
| ./exports/196 | object | 4 |
| ./exports/196/name | string | RawDrawImage |
| ./exports/196/address | string | 0x32c94 |
| ./exports/196/symbol_start | string | 0x32c94 |
| ./exports/196/status | string | transferred |
| ./exports/197 | object | 4 |
| ./exports/197/name | string | RawDrawImageResized |
| ./exports/197/address | string | 0x32ee4 |
| ./exports/197/symbol_start | string | 0x32ee4 |
| ./exports/197/status | string | export-boundary |
| ./exports/198 | object | 4 |
| ./exports/198/name | string | RawDrawImageTransparent |
| ./exports/198/address | string | 0x32d98 |
| ./exports/198/symbol_start | string | 0x32d98 |
| ./exports/198/status | string | export-boundary |
| ./exports/199 | object | 4 |
| ./exports/199/name | string | RawDrawLine |
| ./exports/199/address | string | 0x330b4 |
| ./exports/199/symbol_start | string | 0x330b4 |
| ./exports/199/status | string | transferred |
| ./exports/200 | object | 4 |
| ./exports/200/name | string | RawDrawRectangle |
| ./exports/200/address | string | 0x33220 |
| ./exports/200/symbol_start | string | 0x33220 |
| ./exports/200/status | string | export-boundary |
| ./exports/201 | object | 4 |
| ./exports/201/name | string | RawDrawTriangle |
| ./exports/201/address | string | 0x332cc |
| ./exports/201/symbol_start | string | 0x332cc |
| ./exports/201/status | string | transferred |
| ./exports/202 | object | 4 |
| ./exports/202/name | string | RawPrint |
| ./exports/202/address | string | 0x3299c |
| ./exports/202/symbol_start | string | 0x3299c |
| ./exports/202/status | string | transferred |
| ./exports/203 | object | 4 |
| ./exports/203/name | string | RawPrintMessageWrapped |
| ./exports/203/address | string | 0x32aec |
| ./exports/203/symbol_start | string | 0x32aec |
| ./exports/203/status | string | transferred |
| ./exports/204 | object | 4 |
| ./exports/204/name | string | RawRestoreScreen |
| ./exports/204/address | string | 0x322d4 |
| ./exports/204/symbol_start | string | 0x322d4 |
| ./exports/204/status | string | transferred |
| ./exports/205 | object | 4 |
| ./exports/205/name | string | RawRestoreScreenTinted |
| ./exports/205/address | string | 0x32424 |
| ./exports/205/symbol_start | string | 0x32424 |
| ./exports/205/status | string | export-boundary |
| ./exports/206 | object | 4 |
| ./exports/206/name | string | RawSaveScreen |
| ./exports/206/address | string | 0x321f0 |
| ./exports/206/symbol_start | string | 0x321f0 |
| ./exports/206/status | string | transferred |
| ./exports/207 | object | 4 |
| ./exports/207/name | string | RawSetColor |
| ./exports/207/address | string | 0x32840 |
| ./exports/207/symbol_start | string | 0x32840 |
| ./exports/207/status | string | transferred |
| ./exports/208 | object | 4 |
| ./exports/208/name | string | RawSetColorRGB |
| ./exports/208/address | string | 0x328d0 |
| ./exports/208/symbol_start | string | 0x328d0 |
| ./exports/208/status | string | export-boundary |
| ./exports/209 | object | 4 |
| ./exports/209/name | string | RefreshMouse |
| ./exports/209/address | string | 0x42774 |
| ./exports/209/symbol_start | string | 0x42774 |
| ./exports/209/status | string | transferred |
| ./exports/210 | object | 4 |
| ./exports/210/name | string | ReleaseCharacterView |
| ./exports/210/address | string | 0x44b64 |
| ./exports/210/symbol_start | string | 0x44b64 |
| ./exports/210/status | string | transferred |
| ./exports/211 | object | 4 |
| ./exports/211/name | string | ReleaseViewport |
| ./exports/211/address | string | 0x45fac |
| ./exports/211/symbol_start | string | 0x45fac |
| ./exports/211/status | string | transferred |
| ./exports/212 | object | 4 |
| ./exports/212/name | string | RemoveObjectTint |
| ./exports/212/address | string | 0x14a14 |
| ./exports/212/symbol_start | string | 0x14a14 |
| ./exports/212/status | string | export-boundary |
| ./exports/213 | object | 4 |
| ./exports/213/name | string | RemoveOverlay |
| ./exports/213/address | string | 0x2ec2c |
| ./exports/213/symbol_start | string | 0x2ec2c |
| ./exports/213/status | string | transferred |
| ./exports/214 | object | 4 |
| ./exports/214/name | string | RemoveWalkableArea |
| ./exports/214/address | string | 0x3a9b4 |
| ./exports/214/symbol_start | string | 0x3a9b4 |
| ./exports/214/status | string | transferred |
| ./exports/215 | object | 4 |
| ./exports/215/name | string | ResetRoom |
| ./exports/215/address | string | 0x41ac0 |
| ./exports/215/symbol_start | string | 0x41ac0 |
| ./exports/215/status | string | transferred |
| ./exports/216 | object | 4 |
| ./exports/216/name | string | RestartGame |
| ./exports/216/address | string | 0x129a4 |
| ./exports/216/symbol_start | string | 0x129a4 |
| ./exports/216/status | string | transferred |
| ./exports/217 | object | 4 |
| ./exports/217/name | string | RestoreGameDialog |
| ./exports/217/address | string | 0x151f4 |
| ./exports/217/symbol_start | string | 0x151f4 |
| ./exports/217/status | string | transferred |
| ./exports/218 | object | 4 |
| ./exports/218/name | string | RestoreGameSlot |
| ./exports/218/address | string | 0x14e0c |
| ./exports/218/symbol_start | string | 0x14e0c |
| ./exports/218/status | string | transferred |
| ./exports/219 | object | 4 |
| ./exports/219/name | string | RestoreWalkableArea |
| ./exports/219/address | string | 0x3aa78 |
| ./exports/219/symbol_start | string | 0x3aa78 |
| ./exports/219/status | string | transferred |
| ./exports/220 | object | 4 |
| ./exports/220/name | string | RunAGSGame |
| ./exports/220/address | string | 0x360a8 |
| ./exports/220/symbol_start | string | 0x360a8 |
| ./exports/220/status | string | export-boundary |
| ./exports/221 | object | 4 |
| ./exports/221/name | string | RunCharacterInteraction |
| ./exports/221/address | string | 0x384d8 |
| ./exports/221/symbol_start | string | 0x384d8 |
| ./exports/221/status | string | transferred |
| ./exports/222 | object | 4 |
| ./exports/222/name | string | RunDialog |
| ./exports/222/address | string | 0x375e4 |
| ./exports/222/symbol_start | string | 0x375e4 |
| ./exports/222/status | string | transferred |
| ./exports/223 | object | 4 |
| ./exports/223/name | string | RunHotspotInteraction |
| ./exports/223/address | string | 0x391f4 |
| ./exports/223/symbol_start | string | 0x391f4 |
| ./exports/223/status | string | transferred |
| ./exports/224 | object | 4 |
| ./exports/224/name | string | RunInventoryInteraction |
| ./exports/224/address | string | 0x1c734 |
| ./exports/224/symbol_start | string | 0x1c734 |
| ./exports/224/status | string | transferred |
| ./exports/225 | object | 4 |
| ./exports/225/name | string | RunObjectInteraction |
| ./exports/225/address | string | 0x37f28 |
| ./exports/225/symbol_start | string | 0x37f28 |
| ./exports/225/status | string | transferred |
| ./exports/226 | object | 4 |
| ./exports/226/name | string | RunRegionInteraction |
| ./exports/226/address | string | 0x39138 |
| ./exports/226/symbol_start | string | 0x39138 |
| ./exports/226/status | string | export-boundary |
| ./exports/227 | object | 4 |
| ./exports/227/name | string | Said |
| ./exports/227/address | string | 0x3d124 |
| ./exports/227/symbol_start | string | 0x3d124 |
| ./exports/227/status | string | transferred |
| ./exports/228 | object | 4 |
| ./exports/228/name | string | SaidUnknownWord |
| ./exports/228/address | string | 0x3ccbc |
| ./exports/228/symbol_start | string | 0x3ccbc |
| ./exports/228/status | string | transferred |
| ./exports/229 | object | 4 |
| ./exports/229/name | string | SaveCursorForLocationChange |
| ./exports/229/address | string | 0x43020 |
| ./exports/229/symbol_start | string | 0x43020 |
| ./exports/229/status | string | export-boundary |
| ./exports/230 | object | 4 |
| ./exports/230/name | string | SaveGameDialog |
| ./exports/230/address | string | 0x15264 |
| ./exports/230/symbol_start | string | 0x15264 |
| ./exports/230/status | string | transferred |
| ./exports/231 | object | 4 |
| ./exports/231/name | string | SaveGameSlot |
| ./exports/231/address | string | 0x4b728 |
| ./exports/231/symbol_start | string | 0x4b728 |
| ./exports/231/status | string | transferred |
| ./exports/232 | object | 4 |
| ./exports/232/name | string | SaveScreenShot |
| ./exports/232/address | string | 0x33388 |
| ./exports/232/symbol_start | string | 0x33388 |
| ./exports/232/status | string | transferred |
| ./exports/233 | object | 4 |
| ./exports/233/name | string | SeekMIDIPosition |
| ./exports/233/address | string | 0x28290 |
| ./exports/233/symbol_start | string | 0x28290 |
| ./exports/233/status | string | transferred |
| ./exports/234 | object | 4 |
| ./exports/234/name | string | SeekMODPattern |
| ./exports/234/address | string | 0x3b140 |
| ./exports/234/symbol_start | string | 0x3b140 |
| ./exports/234/status | string | transferred |
| ./exports/235 | object | 4 |
| ./exports/235/name | string | SeekMP3PosMillis |
| ./exports/235/address | string | 0x3b1b4 |
| ./exports/235/symbol_start | string | 0x3b1b4 |
| ./exports/235/status | string | transferred |
| ./exports/236 | object | 4 |
| ./exports/236/name | string | SetActiveInventory |
| ./exports/236/address | string | 0x1bd60 |
| ./exports/236/symbol_start | string | 0x1bd60 |
| ./exports/236/status | string | transferred |
| ./exports/237 | object | 4 |
| ./exports/237/name | string | SetAmbientTint |
| ./exports/237/address | string | 0x14624 |
| ./exports/237/symbol_start | string | 0x14624 |
| ./exports/237/status | string | export-boundary |
| ./exports/238 | object | 4 |
| ./exports/238/name | string | SetAreaLightLevel |
| ./exports/238/address | string | 0x175e0 |
| ./exports/238/symbol_start | string | 0x175e0 |
| ./exports/238/status | string | transferred |
| ./exports/239 | object | 4 |
| ./exports/239/name | string | SetAreaScaling |
| ./exports/239/address | string | 0x258b4 |
| ./exports/239/symbol_start | string | 0x258b4 |
| ./exports/239/status | string | export-boundary |
| ./exports/240 | object | 4 |
| ./exports/240/name | string | SetBackgroundFrame |
| ./exports/240/address | string | 0x460d4 |
| ./exports/240/symbol_start | string | 0x460d4 |
| ./exports/240/status | string | transferred |
| ./exports/241 | object | 4 |
| ./exports/241/name | string | SetButtonPic |
| ./exports/241/address | string | 0x41268 |
| ./exports/241/symbol_start | string | 0x41268 |
| ./exports/241/status | string | transferred |
| ./exports/242 | object | 4 |
| ./exports/242/name | string | SetButtonText |
| ./exports/242/address | string | 0x3fc54 |
| ./exports/242/symbol_start | string | 0x3fc54 |
| ./exports/242/status | string | export-boundary |
| ./exports/243 | object | 4 |
| ./exports/243/name | string | SetChannelVolume |
| ./exports/243/address | string | 0x3b6a8 |
| ./exports/243/symbol_start | string | 0x3b6a8 |
| ./exports/243/status | string | export-boundary |
| ./exports/244 | object | 4 |
| ./exports/244/name | string | SetCharacterBaseline |
| ./exports/244/address | string | 0x33b38 |
| ./exports/244/symbol_start | string | 0x33b38 |
| ./exports/244/status | string | transferred |
| ./exports/245 | object | 4 |
| ./exports/245/name | string | SetCharacterClickable |
| ./exports/245/address | string | 0x45134 |
| ./exports/245/symbol_start | string | 0x45134 |
| ./exports/245/status | string | transferred |
| ./exports/246 | object | 4 |
| ./exports/246/name | string | SetCharacterFrame |
| ./exports/246/address | string | 0x4444c |
| ./exports/246/symbol_start | string | 0x4444c |
| ./exports/246/status | string | export-boundary |
| ./exports/247 | object | 4 |
| ./exports/247/name | string | SetCharacterIdle |
| ./exports/247/address | string | 0x1c054 |
| ./exports/247/symbol_start | string | 0x1c054 |
| ./exports/247/status | string | transferred |
| ./exports/248 | object | 4 |
| ./exports/248/name | string | SetCharacterIgnoreLight |
| ./exports/248/address | string | 0x3c8f8 |
| ./exports/248/symbol_start | string | 0x3c8f8 |
| ./exports/248/status | string | transferred |
| ./exports/249 | object | 4 |
| ./exports/249/name | string | SetCharacterIgnoreWalkbehinds |
| ./exports/249/address | string | 0x4523c |
| ./exports/249/symbol_start | string | 0x4523c |
| ./exports/249/status | string | transferred |
| ./exports/250 | object | 4 |
| ./exports/250/name | string | SetCharacterProperty |
| ./exports/250/address | string | 0x3ca34 |
| ./exports/250/symbol_start | string | 0x3ca34 |
| ./exports/250/status | string | transferred |
| ./exports/251 | object | 4 |
| ./exports/251/name | string | SetCharacterBlinkView |
| ./exports/251/address | string | 0x440b0 |
| ./exports/251/symbol_start | string | 0x440b0 |
| ./exports/251/status | string | export-boundary |
| ./exports/252 | object | 4 |
| ./exports/252/name | string | SetCharacterSpeechView |
| ./exports/252/address | string | 0x43f70 |
| ./exports/252/symbol_start | string | 0x43f70 |
| ./exports/252/status | string | export-boundary |
| ./exports/253 | object | 4 |
| ./exports/253/name | string | SetCharacterSpeed |
| ./exports/253/address | string | 0x43bf8 |
| ./exports/253/symbol_start | string | 0x43bf8 |
| ./exports/253/status | string | transferred |
| ./exports/254 | object | 4 |
| ./exports/254/name | string | SetCharacterSpeedEx |
| ./exports/254/address | string | 0x43d98 |
| ./exports/254/symbol_start | string | 0x43d98 |
| ./exports/254/status | string | export-boundary |
| ./exports/255 | object | 4 |
| ./exports/255/name | string | SetCharacterTransparency |
| ./exports/255/address | string | 0x33c24 |
| ./exports/255/symbol_start | string | 0x33c24 |
| ./exports/255/status | string | transferred |
| ./exports/256 | object | 4 |
| ./exports/256/name | string | SetCharacterView |
| ./exports/256/address | string | 0x44218 |
| ./exports/256/symbol_start | string | 0x44218 |
| ./exports/256/status | string | transferred |
| ./exports/257 | object | 4 |
| ./exports/257/name | string | SetCharacterViewEx |
| ./exports/257/address | string | 0x44618 |
| ./exports/257/symbol_start | string | 0x44618 |
| ./exports/257/status | string | export-boundary |
| ./exports/258 | object | 4 |
| ./exports/258/name | string | SetCharacterViewOffset |
| ./exports/258/address | string | 0x44a14 |
| ./exports/258/symbol_start | string | 0x44a14 |
| ./exports/258/status | string | export-boundary |
| ./exports/259 | object | 4 |
| ./exports/259/name | string | SetCursorMode |
| ./exports/259/address | string | 0x1b3f0 |
| ./exports/259/symbol_start | string | 0x1b3f0 |
| ./exports/259/status | string | transferred |
| ./exports/260 | object | 4 |
| ./exports/260/name | string | SetDefaultCursor |
| ./exports/260/address | string | 0x1b124 |
| ./exports/260/symbol_start | string | 0x1b124 |
| ./exports/260/status | string | transferred |
| ./exports/261 | object | 4 |
| ./exports/261/name | string | SetDialogOption |
| ./exports/261/address | string | 0x42074 |
| ./exports/261/symbol_start | string | 0x42074 |
| ./exports/261/status | string | transferred |
| ./exports/262 | object | 4 |
| ./exports/262/name | string | SetDigitalMasterVolume |
| ./exports/262/address | string | 0x3b7c0 |
| ./exports/262/symbol_start | string | 0x3b7c0 |
| ./exports/262/status | string | export-boundary |
| ./exports/263 | object | 4 |
| ./exports/263/name | string | SetFadeColor |
| ./exports/263/address | string | 0x31354 |
| ./exports/263/symbol_start | string | 0x31354 |
| ./exports/263/status | string | export-boundary |
| ./exports/264 | object | 4 |
| ./exports/264/name | string | SetFrameSound |
| ./exports/264/address | string | 0x1e6c8 |
| ./exports/264/symbol_start | string | 0x1e6c8 |
| ./exports/264/status | string | transferred |
| ./exports/265 | object | 4 |
| ./exports/265/name | string | SetGameOption |
| ./exports/265/address | string | 0x41e6c |
| ./exports/265/symbol_start | string | 0x41e6c |
| ./exports/265/status | string | export-boundary |
| ./exports/266 | object | 4 |
| ./exports/266/name | string | SetGameSpeed |
| ./exports/266/address | string | 0x41d94 |
| ./exports/266/symbol_start | string | 0x41d94 |
| ./exports/266/status | string | transferred |
| ./exports/267 | object | 4 |
| ./exports/267/name | string | SetGlobalInt |
| ./exports/267/address | string | 0x30f28 |
| ./exports/267/symbol_start | string | 0x30f28 |
| ./exports/267/status | string | transferred |
| ./exports/268 | object | 4 |
| ./exports/268/name | string | SetGlobalString |
| ./exports/268/address | string | 0x3105c |
| ./exports/268/symbol_start | string | 0x3105c |
| ./exports/268/status | string | export-boundary |
| ./exports/269 | object | 4 |
| ./exports/269/name | string | SetGraphicalVariable |
| ./exports/269/address | string | 0x4727c |
| ./exports/269/symbol_start | string | 0x4727c |
| ./exports/269/status | string | export-boundary |
| ./exports/270 | object | 4 |
| ./exports/270/name | string | SetGUIBackgroundPic |
| ./exports/270/address | string | 0x4098c |
| ./exports/270/symbol_start | string | 0x4098c |
| ./exports/270/status | string | transferred |
| ./exports/271 | object | 4 |
| ./exports/271/name | string | SetGUIClickable |
| ./exports/271/address | string | 0x3e828 |
| ./exports/271/symbol_start | string | 0x3e828 |
| ./exports/271/status | string | export-boundary |
| ./exports/272 | object | 4 |
| ./exports/272/name | string | SetGUIObjectEnabled |
| ./exports/272/address | string | 0x3df4c |
| ./exports/272/symbol_start | string | 0x3df4c |
| ./exports/272/status | string | export-boundary |
| ./exports/273 | object | 4 |
| ./exports/273/name | string | SetGUIObjectPosition |
| ./exports/273/address | string | 0x3e0d0 |
| ./exports/273/symbol_start | string | 0x3e0d0 |
| ./exports/273/status | string | export-boundary |
| ./exports/274 | object | 4 |
| ./exports/274/name | string | SetGUIObjectSize |
| ./exports/274/address | string | 0x3e620 |
| ./exports/274/symbol_start | string | 0x3e620 |
| ./exports/274/status | string | export-boundary |
| ./exports/275 | object | 4 |
| ./exports/275/name | string | SetGUIPosition |
| ./exports/275/address | string | 0x3e280 |
| ./exports/275/symbol_start | string | 0x3e280 |
| ./exports/275/status | string | transferred |
| ./exports/276 | object | 4 |
| ./exports/276/name | string | SetGUISize |
| ./exports/276/address | string | 0x3e3bc |
| ./exports/276/symbol_start | string | 0x3e3bc |
| ./exports/276/status | string | export-boundary |
| ./exports/277 | object | 4 |
| ./exports/277/name | string | SetGUITransparency |
| ./exports/277/address | string | 0x3e984 |
| ./exports/277/symbol_start | string | 0x3e984 |
| ./exports/277/status | string | export-boundary |
| ./exports/278 | object | 4 |
| ./exports/278/name | string | SetGUIZOrder |
| ./exports/278/address | string | 0x3e7a4 |
| ./exports/278/symbol_start | string | 0x3e7a4 |
| ./exports/278/status | string | export-boundary |
| ./exports/279 | object | 4 |
| ./exports/279/name | string | SetInvItemName |
| ./exports/279/address | string | 0x1b5d0 |
| ./exports/279/symbol_start | string | 0x1b5d0 |
| ./exports/279/status | string | export-boundary |
| ./exports/280 | object | 4 |
| ./exports/280/name | string | SetInvItemPic |
| ./exports/280/address | string | 0x1b4f4 |
| ./exports/280/symbol_start | string | 0x1b4f4 |
| ./exports/280/status | string | transferred |
| ./exports/281 | object | 4 |
| ./exports/281/name | string | SetInvDimensions |
| ./exports/281/address | string | 0x4eaa8 |
| ./exports/281/symbol_start | string | 0x4eaa8 |
| ./exports/281/status | string | transferred |
| ./exports/282 | object | 4 |
| ./exports/282/name | string | SetLabelColor |
| ./exports/282/address | string | 0x3fe94 |
| ./exports/282/symbol_start | string | 0x3fe94 |
| ./exports/282/status | string | export-boundary |
| ./exports/283 | object | 4 |
| ./exports/283/name | string | SetLabelFont |
| ./exports/283/address | string | 0x40310 |
| ./exports/283/symbol_start | string | 0x40310 |
| ./exports/283/status | string | transferred |
| ./exports/284 | object | 4 |
| ./exports/284/name | string | SetLabelText |
| ./exports/284/address | string | 0x40090 |
| ./exports/284/symbol_start | string | 0x40090 |
| ./exports/284/status | string | transferred |
| ./exports/285 | object | 4 |
| ./exports/285/name | string | SetMouseBounds |
| ./exports/285/address | string | 0x17ccc |
| ./exports/285/symbol_start | string | 0x17ccc |
| ./exports/285/status | string | transferred |
| ./exports/286 | object | 4 |
| ./exports/286/name | string | SetMouseCursor |
| ./exports/286/address | string | 0x1aebc |
| ./exports/286/symbol_start | string | 0x1aebc |
| ./exports/286/status | string | transferred |
| ./exports/287 | object | 4 |
| ./exports/287/name | string | SetMousePosition |
| ./exports/287/address | string | 0x427b4 |
| ./exports/287/symbol_start | string | 0x427b4 |
| ./exports/287/status | string | export-boundary |
| ./exports/288 | object | 4 |
| ./exports/288/name | string | SetMultitaskingMode |
| ./exports/288/address | string | 0x362cc |
| ./exports/288/symbol_start | string | 0x362cc |
| ./exports/288/status | string | export-boundary |
| ./exports/289 | object | 4 |
| ./exports/289/name | string | SetMusicMasterVolume |
| ./exports/289/address | string | 0x3b4dc |
| ./exports/289/symbol_start | string | 0x3b4dc |
| ./exports/289/status | string | transferred |
| ./exports/290 | object | 4 |
| ./exports/290/name | string | SetMusicRepeat |
| ./exports/290/address | string | 0x3b844 |
| ./exports/290/symbol_start | string | 0x3b844 |
| ./exports/290/status | string | transferred |
| ./exports/291 | object | 4 |
| ./exports/291/name | string | SetMusicVolume |
| ./exports/291/address | string | 0x3b460 |
| ./exports/291/symbol_start | string | 0x3b460 |
| ./exports/291/status | string | transferred |
| ./exports/292 | object | 4 |
| ./exports/292/name | string | SetNextCursorMode |
| ./exports/292/address | string | 0x1b38c |
| ./exports/292/symbol_start | string | 0x1b38c |
| ./exports/292/status | string | transferred |
| ./exports/293 | object | 4 |
| ./exports/293/name | string | SetNextScreenTransition |
| ./exports/293/address | string | 0x312c0 |
| ./exports/293/symbol_start | string | 0x312c0 |
| ./exports/293/status | string | export-boundary |
| ./exports/294 | object | 4 |
| ./exports/294/name | string | SetNormalFont |
| ./exports/294/address | string | 0x2f7c8 |
| ./exports/294/symbol_start | string | 0x2f7c8 |
| ./exports/294/status | string | transferred |
| ./exports/295 | object | 4 |
| ./exports/295/name | string | SetObjectBaseline |
| ./exports/295/address | string | 0x33a74 |
| ./exports/295/symbol_start | string | 0x33a74 |
| ./exports/295/status | string | transferred |
| ./exports/296 | object | 4 |
| ./exports/296/name | string | SetObjectClickable |
| ./exports/296/address | string | 0x45350 |
| ./exports/296/symbol_start | string | 0x45350 |
| ./exports/296/status | string | transferred |
| ./exports/297 | object | 4 |
| ./exports/297/name | string | SetObjectFrame |
| ./exports/297/address | string | 0x336ec |
| ./exports/297/symbol_start | string | 0x336ec |
| ./exports/297/status | string | transferred |
| ./exports/298 | object | 4 |
| ./exports/298/name | string | SetObjectGraphic |
| ./exports/298/address | string | 0x34e88 |
| ./exports/298/symbol_start | string | 0x34e88 |
| ./exports/298/status | string | transferred |
| ./exports/299 | object | 4 |
| ./exports/299/name | string | SetObjectIgnoreWalkbehinds |
| ./exports/299/address | string | 0x45438 |
| ./exports/299/symbol_start | string | 0x45438 |
| ./exports/299/status | string | transferred |
| ./exports/300 | object | 4 |
| ./exports/300/name | string | SetObjectPosition |
| ./exports/300/address | string | 0x38bec |
| ./exports/300/symbol_start | string | 0x38bec |
| ./exports/300/status | string | export-boundary |
| ./exports/301 | object | 4 |
| ./exports/301/name | string | SetObjectTint |
| ./exports/301/address | string | 0x147e8 |
| ./exports/301/symbol_start | string | 0x147e8 |
| ./exports/301/status | string | export-boundary |
| ./exports/302 | object | 4 |
| ./exports/302/name | string | SetObjectTransparency |
| ./exports/302/address | string | 0x33924 |
| ./exports/302/symbol_start | string | 0x33924 |
| ./exports/302/status | string | transferred |
| ./exports/303 | object | 4 |
| ./exports/303/name | string | SetObjectView |
| ./exports/303/address | string | 0x334a0 |
| ./exports/303/symbol_start | string | 0x334a0 |
| ./exports/303/status | string | transferred |
| ./exports/304 | object | 4 |
| ./exports/304/name | string | SetPalRGB |
| ./exports/304/address | string | 0x426cc |
| ./exports/304/symbol_start | string | 0x426cc |
| ./exports/304/status | string | transferred |
| ./exports/305 | object | 4 |
| ./exports/305/name | string | SetPlayerCharacter |
| ./exports/305/address | string | 0x3c22c |
| ./exports/305/symbol_start | string | 0x3c22c |
| ./exports/305/status | string | transferred |
| ./exports/306 | object | 4 |
| ./exports/306/name | string | SetRegionTint |
| ./exports/306/address | string | 0x17760 |
| ./exports/306/symbol_start | string | 0x17760 |
| ./exports/306/status | string | export-boundary |
| ./exports/307 | object | 4 |
| ./exports/307/name | string | SetRestartPoint |
| ./exports/307/address | string | 0x41cd0 |
| ./exports/307/symbol_start | string | 0x41cd0 |
| ./exports/307/status | string | transferred |
| ./exports/308 | object | 4 |
| ./exports/308/name | string | SetScreenTransition |
| ./exports/308/address | string | 0x31208 |
| ./exports/308/symbol_start | string | 0x31208 |
| ./exports/308/status | string | transferred |
| ./exports/309 | object | 4 |
| ./exports/309/name | string | SetSkipSpeech |
| ./exports/309/address | string | 0x31410 |
| ./exports/309/symbol_start | string | 0x31410 |
| ./exports/309/status | string | transferred |
| ./exports/310 | object | 4 |
| ./exports/310/name | string | SetSliderValue |
| ./exports/310/address | string | 0x40714 |
| ./exports/310/symbol_start | string | 0x40714 |
| ./exports/310/status | string | transferred |
| ./exports/311 | object | 4 |
| ./exports/311/name | string | SetSoundVolume |
| ./exports/311/address | string | 0x3b558 |
| ./exports/311/symbol_start | string | 0x3b558 |
| ./exports/311/status | string | transferred |
| ./exports/312 | object | 4 |
| ./exports/312/name | string | SetSpeechFont |
| ./exports/312/address | string | 0x2f768 |
| ./exports/312/symbol_start | string | 0x2f768 |
| ./exports/312/status | string | transferred |
| ./exports/313 | object | 4 |
| ./exports/313/name | string | SetSpeechStyle |
| ./exports/313/address | string | 0x2f83c |
| ./exports/313/symbol_start | string | 0x2f83c |
| ./exports/313/status | string | transferred |
| ./exports/314 | object | 4 |
| ./exports/314/name | string | SetSpeechVolume |
| ./exports/314/address | string | 0x2f6b8 |
| ./exports/314/symbol_start | string | 0x2f6b8 |
| ./exports/314/status | string | transferred |
| ./exports/315 | object | 4 |
| ./exports/315/name | string | SetTalkingColor |
| ./exports/315/address | string | 0x43ea4 |
| ./exports/315/symbol_start | string | 0x43ea4 |
| ./exports/315/status | string | transferred |
| ./exports/316 | object | 4 |
| ./exports/316/name | string | SetTextBoxFont |
| ./exports/316/address | string | 0x40554 |
| ./exports/316/symbol_start | string | 0x40554 |
| ./exports/316/status | string | export-boundary |
| ./exports/317 | object | 4 |
| ./exports/317/name | string | SetTextBoxText |
| ./exports/317/address | string | 0x3f058 |
| ./exports/317/symbol_start | string | 0x3f058 |
| ./exports/317/status | string | transferred |
| ./exports/318 | object | 4 |
| ./exports/318/name | string | SetTextOverlay |
| ./exports/318/address | string | 0x2eef8 |
| ./exports/318/symbol_start | string | 0x2eef8 |
| ./exports/318/status | string | transferred |
| ./exports/319 | object | 4 |
| ./exports/319/name | string | SetTextWindowGUI |
| ./exports/319/address | string | 0x2eb58 |
| ./exports/319/symbol_start | string | 0x2eb58 |
| ./exports/319/status | string | export-boundary |
| ./exports/320 | object | 4 |
| ./exports/320/name | string | SetTimer |
| ./exports/320/address | string | 0x46b04 |
| ./exports/320/symbol_start | string | 0x46b04 |
| ./exports/320/status | string | transferred |
| ./exports/321 | object | 4 |
| ./exports/321/name | string | SetViewport |
| ./exports/321/address | string | 0x45f1c |
| ./exports/321/symbol_start | string | 0x45f1c |
| ./exports/321/status | string | transferred |
| ./exports/322 | object | 4 |
| ./exports/322/name | string | SetVoiceMode |
| ./exports/322/address | string | 0x2f8f4 |
| ./exports/322/symbol_start | string | 0x2f8f4 |
| ./exports/322/status | string | transferred |
| ./exports/323 | object | 4 |
| ./exports/323/name | string | SetWalkBehindBase |
| ./exports/323/address | string | 0x3af28 |
| ./exports/323/symbol_start | string | 0x3af28 |
| ./exports/323/status | string | transferred |
| ./exports/324 | object | 4 |
| ./exports/324/name | string | ShakeScreen |
| ./exports/324/address | string | 0x42488 |
| ./exports/324/symbol_start | string | 0x42488 |
| ./exports/324/status | string | transferred |
| ./exports/325 | object | 4 |
| ./exports/325/name | string | ShakeScreenBackground |
| ./exports/325/address | string | 0x425b0 |
| ./exports/325/symbol_start | string | 0x425b0 |
| ./exports/325/status | string | export-boundary |
| ./exports/326 | object | 4 |
| ./exports/326/name | string | ShowMouseCursor |
| ./exports/326/address | string | 0x17c1c |
| ./exports/326/symbol_start | string | 0x17c1c |
| ./exports/326/status | string | export-boundary |
| ./exports/327 | object | 4 |
| ./exports/327/name | string | SkipUntilCharacterStops |
| ./exports/327/address | string | 0x4ec1c |
| ./exports/327/symbol_start | string | 0x4ec1c |
| ./exports/327/status | string | export-boundary |
| ./exports/328 | object | 4 |
| ./exports/328/name | string | StartCutscene |
| ./exports/328/address | string | 0x4ed94 |
| ./exports/328/symbol_start | string | 0x4ed94 |
| ./exports/328/status | string | transferred |
| ./exports/329 | object | 4 |
| ./exports/329/name | string | StartRecording |
| ./exports/329/address | string | 0x28e84 |
| ./exports/329/symbol_start | string | 0x28e84 |
| ./exports/329/status | string | export-boundary |
| ./exports/330 | object | 4 |
| ./exports/330/name | string | StopAmbientSound |
| ./exports/330/address | string | 0x124e4 |
| ./exports/330/symbol_start | string | 0x124e4 |
| ./exports/330/status | string | transferred |
| ./exports/331 | object | 4 |
| ./exports/331/name | string | StopChannel |
| ./exports/331/address | string | 0x123c4 |
| ./exports/331/symbol_start | string | 0x123c4 |
| ./exports/331/status | string | export-boundary |
| ./exports/332 | object | 4 |
| ./exports/332/name | string | StopDialog |
| ./exports/332/address | string | 0x41fc4 |
| ./exports/332/symbol_start | string | 0x41fc4 |
| ./exports/332/status | string | transferred |
| ./exports/333 | object | 4 |
| ./exports/333/name | string | StopMoving |
| ./exports/333/address | string | 0x45ca0 |
| ./exports/333/symbol_start | string | 0x45ca0 |
| ./exports/333/status | string | transferred |
| ./exports/334 | object | 4 |
| ./exports/334/name | string | StopMusic |
| ./exports/334/address | string | 0x3b10c |
| ./exports/334/symbol_start | string | 0x3b10c |
| ./exports/334/status | string | transferred |
| ./exports/335 | object | 4 |
| ./exports/335/name | string | StopObjectMoving |
| ./exports/335/address | string | 0x34c00 |
| ./exports/335/symbol_start | string | 0x34c00 |
| ./exports/335/status | string | export-boundary |
| ./exports/336 | object | 4 |
| ./exports/336/name | string | StrCat |
| ./exports/336/address | string | 0x46c4c |
| ./exports/336/symbol_start | string | 0x46c4c |
| ./exports/336/status | string | transferred |
| ./exports/337 | object | 4 |
| ./exports/337/name | string | StrCaseComp |
| ./exports/337/address | string | 0x154ef0 |
| ./exports/337/symbol_start | string | 0x154ef0 |
| ./exports/337/status | string | transferred |
| ./exports/338 | object | 4 |
| ./exports/338/name | string | StrComp |
| ./exports/338/address | string | 0x1535e0 |
| ./exports/338/symbol_start | string | 0x1535e0 |
| ./exports/338/status | string | transferred |
| ./exports/339 | object | 4 |
| ./exports/339/name | string | StrContains |
| ./exports/339/address | string | 0x46d1c |
| ./exports/339/symbol_start | string | 0x46d1c |
| ./exports/339/status | string | export-boundary |
| ./exports/340 | object | 4 |
| ./exports/340/name | string | StrCopy |
| ./exports/340/address | string | 0x46cd8 |
| ./exports/340/symbol_start | string | 0x46cd8 |
| ./exports/340/status | string | transferred |
| ./exports/341 | object | 4 |
| ./exports/341/name | string | StrFormat |
| ./exports/341/address | string | 0x46e7c |
| ./exports/341/symbol_start | string | 0x46e7c |
| ./exports/341/status | string | transferred |
| ./exports/342 | object | 4 |
| ./exports/342/name | string | StrGetCharAt |
| ./exports/342/address | string | 0x35de8 |
| ./exports/342/symbol_start | string | 0x35de8 |
| ./exports/342/status | string | transferred |
| ./exports/343 | object | 4 |
| ./exports/343/name | string | StringToInt |
| ./exports/343/address | string | 0x35dc8 |
| ./exports/343/symbol_start | string | 0x35dc8 |
| ./exports/343/status | string | transferred |
| ./exports/344 | object | 4 |
| ./exports/344/name | string | StrLen |
| ./exports/344/address | string | 0x153610 |
| ./exports/344/symbol_start | string | 0x153610 |
| ./exports/344/status | string | transferred |
| ./exports/345 | object | 4 |
| ./exports/345/name | string | StrSetCharAt |
| ./exports/345/address | string | 0x35e74 |
| ./exports/345/symbol_start | string | 0x35e74 |
| ./exports/345/status | string | export-boundary |
| ./exports/346 | object | 4 |
| ./exports/346/name | string | StrToLowerCase |
| ./exports/346/address | string | 0x46df4 |
| ./exports/346/symbol_start | string | 0x46df4 |
| ./exports/346/status | string | transferred |
| ./exports/347 | object | 4 |
| ./exports/347/name | string | StrToUpperCase |
| ./exports/347/address | string | 0x46e38 |
| ./exports/347/symbol_start | string | 0x46e38 |
| ./exports/347/status | string | transferred |
| ./exports/348 | object | 4 |
| ./exports/348/name | string | TintScreen |
| ./exports/348/address | string | 0x14b08 |
| ./exports/348/symbol_start | string | 0x14b08 |
| ./exports/348/status | string | transferred |
| ./exports/349 | object | 4 |
| ./exports/349/name | string | UnPauseGame |
| ./exports/349/address | string | 0x1aca4 |
| ./exports/349/symbol_start | string | 0x1aca4 |
| ./exports/349/status | string | transferred |
| ./exports/350 | object | 4 |
| ./exports/350/name | string | UpdateInventory |
| ./exports/350/address | string | 0x235d0 |
| ./exports/350/symbol_start | string | 0x235d0 |
| ./exports/350/status | string | transferred |
| ./exports/351 | object | 4 |
| ./exports/351/name | string | UpdatePalette |
| ./exports/351/address | string | 0x4eacc |
| ./exports/351/symbol_start | string | 0x4eacc |
| ./exports/351/status | string | transferred |
| ./exports/352 | object | 4 |
| ./exports/352/name | string | Wait |
| ./exports/352/address | string | 0x35c64 |
| ./exports/352/symbol_start | string | 0x35c64 |
| ./exports/352/status | string | transferred |
| ./exports/353 | object | 4 |
| ./exports/353/name | string | WaitKey |
| ./exports/353/address | string | 0x35ce4 |
| ./exports/353/symbol_start | string | 0x35ce4 |
| ./exports/353/status | string | transferred |
| ./exports/354 | object | 4 |
| ./exports/354/name | string | WaitMouseKey |
| ./exports/354/address | string | 0x35d6c |
| ./exports/354/symbol_start | string | 0x35d6c |
| ./exports/354/status | string | transferred |
| ./exports_without_body_evidence | array | 112 |
| ./exports_without_body_evidence/0 | string | AddInventoryToCharacter |
| ./exports_without_body_evidence/1 | string | AnimateButton |
| ./exports_without_body_evidence/2 | string | AnimateCharacterEx |
| ./exports_without_body_evidence/3 | string | AnimateObjectEx |
| ./exports_without_body_evidence/4 | string | AreThingsOverlapping |
| ./exports_without_body_evidence/5 | string | CentreGUI |
| ./exports_without_body_evidence/6 | string | ClaimEvent |
| ./exports_without_body_evidence/7 | string | DeleteSaveSlot |
| ./exports_without_body_evidence/8 | string | DeleteSprite |
| ./exports_without_body_evidence/9 | string | DisableGroundLevelAreas |
| ./exports_without_body_evidence/10 | string | DisableRegion |
| ./exports_without_body_evidence/11 | string | DisplayMessageBar |
| ./exports_without_body_evidence/12 | string | DisplayThought |
| ./exports_without_body_evidence/13 | string | DisplayTopBar |
| ./exports_without_body_evidence/14 | string | EnableGroundLevelAreas |
| ./exports_without_body_evidence/15 | string | EnableRegion |
| ./exports_without_body_evidence/16 | string | FileIsError |
| ./exports_without_body_evidence/17 | string | FileWriteRawChar |
| ./exports_without_body_evidence/18 | string | FindGUIID |
| ./exports_without_body_evidence/19 | string | GetButtonPic |
| ./exports_without_body_evidence/20 | string | GetCharacterProperty |
| ./exports_without_body_evidence/21 | string | GetCharacterPropertyText |
| ./exports_without_body_evidence/22 | string | GetDialogOption |
| ./exports_without_body_evidence/23 | string | GetGameOption |
| ./exports_without_body_evidence/24 | string | GetGameParameter |
| ./exports_without_body_evidence/25 | string | GetGlobalString |
| ./exports_without_body_evidence/26 | string | GetGraphicalVariable |
| ./exports_without_body_evidence/27 | string | GetHotspotName |
| ./exports_without_body_evidence/28 | string | GetHotspotPointX |
| ./exports_without_body_evidence/29 | string | GetHotspotPointY |
| ./exports_without_body_evidence/30 | string | GetHotspotProperty |
| ./exports_without_body_evidence/31 | string | GetHotspotPropertyText |
| ./exports_without_body_evidence/32 | string | GetInvAt |
| ./exports_without_body_evidence/33 | string | GetInvGraphic |
| ./exports_without_body_evidence/34 | string | GetInvProperty |
| ./exports_without_body_evidence/35 | string | GetInvPropertyText |
| ./exports_without_body_evidence/36 | string | GetObjectName |
| ./exports_without_body_evidence/37 | string | GetObjectProperty |
| ./exports_without_body_evidence/38 | string | GetObjectPropertyText |
| ./exports_without_body_evidence/39 | string | GetRawTime |
| ./exports_without_body_evidence/40 | string | GetRegionAt |
| ./exports_without_body_evidence/41 | string | GetRoomProperty |
| ./exports_without_body_evidence/42 | string | GetRoomPropertyText |
| ./exports_without_body_evidence/43 | string | GetScalingAt |
| ./exports_without_body_evidence/44 | string | GetTextHeight |
| ./exports_without_body_evidence/45 | string | GetTextWidth |
| ./exports_without_body_evidence/46 | string | HasPlayerBeenInRoom |
| ./exports_without_body_evidence/47 | string | HideMouseCursor |
| ./exports_without_body_evidence/48 | string | IsChannelPlaying |
| ./exports_without_body_evidence/49 | string | IsInteractionAvailable |
| ./exports_without_body_evidence/50 | string | IsInventoryInteractionAvailable |
| ./exports_without_body_evidence/51 | string | IsObjectOn |
| ./exports_without_body_evidence/52 | string | IsOverlayValid |
| ./exports_without_body_evidence/53 | string | ListBoxRemove |
| ./exports_without_body_evidence/54 | string | LoadImageFile |
| ./exports_without_body_evidence/55 | string | LoadSaveSlotScreenshot |
| ./exports_without_body_evidence/56 | string | LoseInventoryFromCharacter |
| ./exports_without_body_evidence/57 | string | NewRoomNPC |
| ./exports_without_body_evidence/58 | string | PlayMusicQueued |
| ./exports_without_body_evidence/59 | string | PlaySilentMIDI |
| ./exports_without_body_evidence/60 | string | PlaySoundEx |
| ./exports_without_body_evidence/61 | string | RawDrawCircle |
| ./exports_without_body_evidence/62 | string | RawDrawFrameTransparent |
| ./exports_without_body_evidence/63 | string | RawDrawImageResized |
| ./exports_without_body_evidence/64 | string | RawDrawImageTransparent |
| ./exports_without_body_evidence/65 | string | RawDrawRectangle |
| ./exports_without_body_evidence/66 | string | RawRestoreScreenTinted |
| ./exports_without_body_evidence/67 | string | RawSetColorRGB |
| ./exports_without_body_evidence/68 | string | RemoveObjectTint |
| ./exports_without_body_evidence/69 | string | RunAGSGame |
| ./exports_without_body_evidence/70 | string | RunRegionInteraction |
| ./exports_without_body_evidence/71 | string | SaveCursorForLocationChange |
| ./exports_without_body_evidence/72 | string | SetAmbientTint |
| ./exports_without_body_evidence/73 | string | SetAreaScaling |
| ./exports_without_body_evidence/74 | string | SetButtonText |
| ./exports_without_body_evidence/75 | string | SetChannelVolume |
| ./exports_without_body_evidence/76 | string | SetCharacterBlinkView |
| ./exports_without_body_evidence/77 | string | SetCharacterFrame |
| ./exports_without_body_evidence/78 | string | SetCharacterSpeechView |
| ./exports_without_body_evidence/79 | string | SetCharacterSpeedEx |
| ./exports_without_body_evidence/80 | string | SetCharacterViewEx |
| ./exports_without_body_evidence/81 | string | SetCharacterViewOffset |
| ./exports_without_body_evidence/82 | string | SetDigitalMasterVolume |
| ./exports_without_body_evidence/83 | string | SetFadeColor |
| ./exports_without_body_evidence/84 | string | SetGUIClickable |
| ./exports_without_body_evidence/85 | string | SetGUIObjectEnabled |
| ./exports_without_body_evidence/86 | string | SetGUIObjectPosition |
| ./exports_without_body_evidence/87 | string | SetGUIObjectSize |
| ./exports_without_body_evidence/88 | string | SetGUISize |
| ./exports_without_body_evidence/89 | string | SetGUITransparency |
| ./exports_without_body_evidence/90 | string | SetGUIZOrder |
| ./exports_without_body_evidence/91 | string | SetGameOption |
| ./exports_without_body_evidence/92 | string | SetGlobalString |
| ./exports_without_body_evidence/93 | string | SetGraphicalVariable |
| ./exports_without_body_evidence/94 | string | SetInvItemName |
| ./exports_without_body_evidence/95 | string | SetLabelColor |
| ./exports_without_body_evidence/96 | string | SetMousePosition |
| ./exports_without_body_evidence/97 | string | SetMultitaskingMode |
| ./exports_without_body_evidence/98 | string | SetNextScreenTransition |
| ./exports_without_body_evidence/99 | string | SetObjectPosition |
| ./exports_without_body_evidence/100 | string | SetObjectTint |
| ./exports_without_body_evidence/101 | string | SetRegionTint |
| ./exports_without_body_evidence/102 | string | SetTextBoxFont |
| ./exports_without_body_evidence/103 | string | SetTextWindowGUI |
| ./exports_without_body_evidence/104 | string | ShakeScreenBackground |
| ./exports_without_body_evidence/105 | string | ShowMouseCursor |
| ./exports_without_body_evidence/106 | string | SkipUntilCharacterStops |
| ./exports_without_body_evidence/107 | string | StartRecording |
| ./exports_without_body_evidence/108 | string | StopChannel |
| ./exports_without_body_evidence/109 | string | StopObjectMoving |
| ./exports_without_body_evidence/110 | string | StrContains |
| ./exports_without_body_evidence/111 | string | StrSetCharAt |
| ./object_exports | array | 6 |
| ./object_exports/0 | object | 5 |
| ./object_exports/0/name | string | game |
| ./object_exports/0/address | string | 0x257de8 |
| ./object_exports/0/site | string | 0x0520d4 |
| ./object_exports/0/kind | string | object |
| ./object_exports/0/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/1 | object | 5 |
| ./object_exports/1/name | string | gs_globals |
| ./object_exports/1/address | string | 0x257dfc |
| ./object_exports/1/site | string | 0x0520e9 |
| ./object_exports/1/kind | string | object |
| ./object_exports/1/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/2 | object | 5 |
| ./object_exports/2/name | string | mouse |
| ./object_exports/2/address | string | 0x25cc30 |
| ./object_exports/2/site | string | 0x0520fe |
| ./object_exports/2/kind | string | object |
| ./object_exports/2/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/3 | object | 5 |
| ./object_exports/3/name | string | palette |
| ./object_exports/3/address | string | 0x25c488 |
| ./object_exports/3/site | string | 0x052113 |
| ./object_exports/3/kind | string | object |
| ./object_exports/3/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/4 | object | 5 |
| ./object_exports/4/name | string | system |
| ./object_exports/4/address | string | 0x26cc48 |
| ./object_exports/4/site | string | 0x052128 |
| ./object_exports/4/kind | string | object |
| ./object_exports/4/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./object_exports/5 | object | 5 |
| ./object_exports/5/name | string | savegameindex |
| ./object_exports/5/address | string | 0x2598f0 |
| ./object_exports/5/site | string | 0x05213d |
| ./object_exports/5/kind | string | object |
| ./object_exports/5/note | string | .data object export (not a function boundary; not in ac_symbols.txt) |
| ./boundary_corrections | array | 0 |
| ./export_aliases | array | 1 |
| ./export_aliases/0 | object | 5 |
| ./export_aliases/0/name | string | DisplaySpeech |
| ./export_aliases/0/addr | string | 0x3164c |
| ./export_aliases/0/transferred_names | array | 1 |
| ./export_aliases/0/transferred_names/0 | string | __sc_displayspeech |
| ./export_aliases/0/exact | boolean | false |
| ./export_aliases/0/quality | number | 0.4694 |
| ./mislabels_dropped | array | 0 |
| ./homonyms | array | 0 |
| ./unresolved | array | 295 |
| ./unresolved/0 | object | 7 |
| ./unresolved/0/names | array | 1 |
| ./unresolved/0/names/0 | string | wsetmode |
| ./unresolved/0/base_start | integer | 5712 |
| ./unresolved/0/base_end | integer | 5744 |
| ./unresolved/0/base_insns | integer | 11 |
| ./unresolved/0/exact_candidates | integer | 0 |
| ./unresolved/0/fuzzy_best | object | 5 |
| ./unresolved/0/fuzzy_best/ratio | number | 0.5455 |
| ./unresolved/0/fuzzy_best/second | number | 0.5217 |
| ./unresolved/0/fuzzy_best/margin | number | 0.0237 |
| ./unresolved/0/fuzzy_best/addr | string | 0x670c |
| ./unresolved/0/fuzzy_best/ninsn_target | integer | 11 |
| ./unresolved/0/notes | array | 0 |
| ./unresolved/1 | object | 7 |
| ./unresolved/1/names | array | 1 |
| ./unresolved/1/names/0 | string | wgetmode |
| ./unresolved/1/base_start | integer | 5748 |
| ./unresolved/1/base_end | integer | 5793 |
| ./unresolved/1/base_insns | integer | 13 |
| ./unresolved/1/exact_candidates | integer | 0 |
| ./unresolved/1/fuzzy_best | object | 5 |
| ./unresolved/1/fuzzy_best/ratio | number | 0.4667 |
| ./unresolved/1/fuzzy_best/second | number | 0.4138 |
| ./unresolved/1/fuzzy_best/margin | number | 0.0529 |
| ./unresolved/1/fuzzy_best/addr | string | 0x63dc |
| ./unresolved/1/fuzzy_best/ninsn_target | integer | 17 |
| ./unresolved/1/notes | array | 0 |
| ./unresolved/2 | object | 7 |
| ./unresolved/2/names | array | 1 |
| ./unresolved/2/names/0 | string | wcolrotate |
| ./unresolved/2/base_start | integer | 6024 |
| ./unresolved/2/base_end | integer | 6152 |
| ./unresolved/2/base_insns | integer | 41 |
| ./unresolved/2/exact_candidates | integer | 0 |
| ./unresolved/2/fuzzy_best | object | 5 |
| ./unresolved/2/fuzzy_best/ratio | number | 0.6585 |
| ./unresolved/2/fuzzy_best/second | number | 0.2105 |
| ./unresolved/2/fuzzy_best/margin | number | 0.448 |
| ./unresolved/2/fuzzy_best/addr | string | 0x59a8 |
| ./unresolved/2/fuzzy_best/ninsn_target | integer | 41 |
| ./unresolved/2/notes | array | 0 |
| ./unresolved/3 | object | 7 |
| ./unresolved/3/names | array | 1 |
| ./unresolved/3/names/0 | string | wloadblock |
| ./unresolved/3/base_start | integer | 6356 |
| ./unresolved/3/base_end | integer | 6553 |
| ./unresolved/3/base_insns | integer | 67 |
| ./unresolved/3/exact_candidates | integer | 0 |
| ./unresolved/3/fuzzy_best | object | 5 |
| ./unresolved/3/fuzzy_best/ratio | number | 0.3899 |
| ./unresolved/3/fuzzy_best/second | number | 0.2985 |
| ./unresolved/3/fuzzy_best/margin | number | 0.0914 |
| ./unresolved/3/fuzzy_best/addr | string | 0xa0f4 |
| ./unresolved/3/fuzzy_best/ninsn_target | integer | 92 |
| ./unresolved/3/notes | array | 0 |
| ./unresolved/4 | object | 7 |
| ./unresolved/4/names | array | 1 |
| ./unresolved/4/names/0 | string | wfreesprites |
| ./unresolved/4/base_start | integer | 7228 |
| ./unresolved/4/base_end | integer | 7325 |
| ./unresolved/4/base_insns | integer | 31 |
| ./unresolved/4/exact_candidates | integer | 0 |
| ./unresolved/4/fuzzy_best | object | 5 |
| ./unresolved/4/fuzzy_best/ratio | number | 0.5806 |
| ./unresolved/4/fuzzy_best/second | number | 0.4286 |
| ./unresolved/4/fuzzy_best/margin | number | 0.1521 |
| ./unresolved/4/fuzzy_best/addr | string | 0x7264 |
| ./unresolved/4/fuzzy_best/ninsn_target | integer | 31 |
| ./unresolved/4/notes | array | 0 |
| ./unresolved/5 | object | 7 |
| ./unresolved/5/names | array | 1 |
| ./unresolved/5/names/0 | string | __my_wbutt_body_2030 |
| ./unresolved/5/base_start | integer | 8240 |
| ./unresolved/5/base_end | integer | 8261 |
| ./unresolved/5/base_insns | integer | 9 |
| ./unresolved/5/exact_candidates | integer | 0 |
| ./unresolved/5/fuzzy_best | object | 5 |
| ./unresolved/5/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/5/fuzzy_best/second | number | 0.6667 |
| ./unresolved/5/fuzzy_best/margin | integer | 0 |
| ./unresolved/5/fuzzy_best/addr | string | 0x63bc |
| ./unresolved/5/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/5/notes | array | 0 |
| ./unresolved/6 | object | 7 |
| ./unresolved/6/names | array | 1 |
| ./unresolved/6/names/0 | string | printchar |
| ./unresolved/6/base_start | integer | 9036 |
| ./unresolved/6/base_end | integer | 9578 |
| ./unresolved/6/base_insns | integer | 186 |
| ./unresolved/6/exact_candidates | integer | 0 |
| ./unresolved/6/fuzzy_best | object | 5 |
| ./unresolved/6/fuzzy_best/ratio | number | 0.7914 |
| ./unresolved/6/fuzzy_best/second | number | 0.2312 |
| ./unresolved/6/fuzzy_best/margin | number | 0.5603 |
| ./unresolved/6/fuzzy_best/addr | string | 0x6748 |
| ./unresolved/6/fuzzy_best/ninsn_target | integer | 188 |
| ./unresolved/6/notes | array | 0 |
| ./unresolved/7 | object | 7 |
| ./unresolved/7/names | array | 1 |
| ./unresolved/7/names/0 | string | wgettextheight |
| ./unresolved/7/base_start | integer | 9756 |
| ./unresolved/7/base_end | integer | 9945 |
| ./unresolved/7/base_insns | integer | 65 |
| ./unresolved/7/exact_candidates | integer | 0 |
| ./unresolved/7/fuzzy_best | object | 5 |
| ./unresolved/7/fuzzy_best/ratio | number | 0.6769 |
| ./unresolved/7/fuzzy_best/second | number | 0.6308 |
| ./unresolved/7/fuzzy_best/margin | number | 0.0462 |
| ./unresolved/7/fuzzy_best/addr | string | 0x6a24 |
| ./unresolved/7/fuzzy_best/ninsn_target | integer | 65 |
| ./unresolved/7/notes | array | 0 |
| ./unresolved/8 | object | 7 |
| ./unresolved/8/names | array | 1 |
| ./unresolved/8/names/0 | string | wgtprintf_body |
| ./unresolved/8/base_start | integer | 9948 |
| ./unresolved/8/base_end | integer | 10109 |
| ./unresolved/8/base_insns | integer | 62 |
| ./unresolved/8/exact_candidates | integer | 0 |
| ./unresolved/8/fuzzy_best | object | 5 |
| ./unresolved/8/fuzzy_best/ratio | number | 0.5161 |
| ./unresolved/8/fuzzy_best/second | number | 0.2992 |
| ./unresolved/8/fuzzy_best/margin | number | 0.2169 |
| ./unresolved/8/fuzzy_best/addr | string | 0x6ae8 |
| ./unresolved/8/fuzzy_best/ninsn_target | integer | 62 |
| ./unresolved/8/notes | array | 0 |
| ./unresolved/9 | object | 7 |
| ./unresolved/9/names | array | 1 |
| ./unresolved/9/names/0 | string | RawClearScreen_body_284c |
| ./unresolved/9/base_start | integer | 10316 |
| ./unresolved/9/base_end | integer | 10349 |
| ./unresolved/9/base_insns | integer | 15 |
| ./unresolved/9/exact_candidates | integer | 0 |
| ./unresolved/9/fuzzy_best | object | 5 |
| ./unresolved/9/fuzzy_best/ratio | number | 0.7097 |
| ./unresolved/9/fuzzy_best/second | number | 0.4444 |
| ./unresolved/9/fuzzy_best/margin | number | 0.2652 |
| ./unresolved/9/fuzzy_best/addr | string | 0x6d00 |
| ./unresolved/9/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/9/notes | array | 0 |
| ./unresolved/10 | object | 7 |
| ./unresolved/10/names | array | 1 |
| ./unresolved/10/names/0 | string | wremap |
| ./unresolved/10/base_start | integer | 10352 |
| ./unresolved/10/base_end | integer | 10903 |
| ./unresolved/10/base_insns | integer | 121 |
| ./unresolved/10/exact_candidates | integer | 0 |
| ./unresolved/10/fuzzy_best | object | 5 |
| ./unresolved/10/fuzzy_best/ratio | number | 0.4793 |
| ./unresolved/10/fuzzy_best/second | number | 0.1653 |
| ./unresolved/10/fuzzy_best/margin | number | 0.314 |
| ./unresolved/10/fuzzy_best/addr | string | 0x6d24 |
| ./unresolved/10/fuzzy_best/ninsn_target | integer | 121 |
| ./unresolved/10/notes | array | 0 |
| ./unresolved/11 | object | 7 |
| ./unresolved/11/names | array | 1 |
| ./unresolved/11/names/0 | string | wremapall |
| ./unresolved/11/base_start | integer | 10904 |
| ./unresolved/11/base_end | integer | 10940 |
| ./unresolved/11/base_insns | integer | 14 |
| ./unresolved/11/exact_candidates | integer | 0 |
| ./unresolved/11/fuzzy_best | object | 5 |
| ./unresolved/11/fuzzy_best/ratio | number | 0.5714 |
| ./unresolved/11/fuzzy_best/second | number | 0.5 |
| ./unresolved/11/fuzzy_best/margin | number | 0.0714 |
| ./unresolved/11/fuzzy_best/addr | string | 0x8658 |
| ./unresolved/11/fuzzy_best/ninsn_target | integer | 14 |
| ./unresolved/11/notes | array | 0 |
| ./unresolved/12 | object | 7 |
| ./unresolved/12/names | array | 1 |
| ./unresolved/12/names/0 | string | readheader |
| ./unresolved/12/base_start | integer | 10944 |
| ./unresolved/12/base_end | integer | 10948 |
| ./unresolved/12/base_insns | integer | 4 |
| ./unresolved/12/exact_candidates | integer | 0 |
| ./unresolved/12/fuzzy_best | object | 5 |
| ./unresolved/12/fuzzy_best/ratio | number | 0.6 |
| ./unresolved/12/fuzzy_best/second | number | 0.5 |
| ./unresolved/12/fuzzy_best/margin | number | 0.1 |
| ./unresolved/12/fuzzy_best/addr | string | 0x1134c |
| ./unresolved/12/fuzzy_best/ninsn_target | integer | 6 |
| ./unresolved/12/notes | array | 0 |
| ./unresolved/13 | object | 7 |
| ./unresolved/13/names | array | 1 |
| ./unresolved/13/names/0 | string | checkpassword |
| ./unresolved/13/base_start | integer | 10960 |
| ./unresolved/13/base_end | integer | 10969 |
| ./unresolved/13/base_insns | integer | 7 |
| ./unresolved/13/exact_candidates | integer | 0 |
| ./unresolved/13/fuzzy_best | object | 5 |
| ./unresolved/13/fuzzy_best/ratio | number | 0.5263 |
| ./unresolved/13/fuzzy_best/second | number | 0.4615 |
| ./unresolved/13/fuzzy_best/margin | number | 0.0648 |
| ./unresolved/13/fuzzy_best/addr | string | 0xf6b0 |
| ./unresolved/13/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/13/notes | array | 0 |
| ./unresolved/14 | object | 7 |
| ./unresolved/14/names | array | 1 |
| ./unresolved/14/names/0 | string | wtimer |
| ./unresolved/14/base_start | integer | 10972 |
| ./unresolved/14/base_end | integer | 11210 |
| ./unresolved/14/base_insns | integer | 88 |
| ./unresolved/14/exact_candidates | integer | 0 |
| ./unresolved/14/fuzzy_best | object | 5 |
| ./unresolved/14/fuzzy_best/ratio | number | 0.1458 |
| ./unresolved/14/fuzzy_best/second | number | 0.1264 |
| ./unresolved/14/fuzzy_best/margin | number | 0.0194 |
| ./unresolved/14/fuzzy_best/addr | string | 0x8c9c |
| ./unresolved/14/fuzzy_best/ninsn_target | integer | 104 |
| ./unresolved/14/notes | array | 0 |
| ./unresolved/15 | object | 7 |
| ./unresolved/15/names | array | 1 |
| ./unresolved/15/names/0 | string | wcopyscreen |
| ./unresolved/15/base_start | integer | 11212 |
| ./unresolved/15/base_end | integer | 11300 |
| ./unresolved/15/base_insns | integer | 36 |
| ./unresolved/15/exact_candidates | integer | 0 |
| ./unresolved/15/fuzzy_best | object | 5 |
| ./unresolved/15/fuzzy_best/ratio | number | 0.3077 |
| ./unresolved/15/fuzzy_best/second | number | 0.2778 |
| ./unresolved/15/fuzzy_best/margin | number | 0.0299 |
| ./unresolved/15/fuzzy_best/addr | string | 0xa334 |
| ./unresolved/15/fuzzy_best/ninsn_target | integer | 29 |
| ./unresolved/15/notes | array | 0 |
| ./unresolved/16 | object | 7 |
| ./unresolved/16/names | array | 1 |
| ./unresolved/16/names/0 | string | ChangeCursorGraphic_body |
| ./unresolved/16/base_start | integer | 12352 |
| ./unresolved/16/base_end | integer | 12440 |
| ./unresolved/16/base_insns | integer | 32 |
| ./unresolved/16/exact_candidates | integer | 0 |
| ./unresolved/16/fuzzy_best | object | 5 |
| ./unresolved/16/fuzzy_best/ratio | number | 0.7042 |
| ./unresolved/16/fuzzy_best/second | number | 0.3438 |
| ./unresolved/16/fuzzy_best/margin | number | 0.3605 |
| ./unresolved/16/fuzzy_best/addr | string | 0x7814 |
| ./unresolved/16/fuzzy_best/ninsn_target | integer | 39 |
| ./unresolved/16/notes | array | 0 |
| ./unresolved/17 | object | 7 |
| ./unresolved/17/names | array | 1 |
| ./unresolved/17/names/0 | string | cpackbitl |
| ./unresolved/17/base_start | integer | 13828 |
| ./unresolved/17/base_end | integer | 14220 |
| ./unresolved/17/base_insns | integer | 153 |
| ./unresolved/17/exact_candidates | integer | 0 |
| ./unresolved/17/fuzzy_best | object | 5 |
| ./unresolved/17/fuzzy_best/ratio | number | 0.719 |
| ./unresolved/17/fuzzy_best/second | number | 0.2092 |
| ./unresolved/17/fuzzy_best/margin | number | 0.5098 |
| ./unresolved/17/fuzzy_best/addr | string | 0x7ebc |
| ./unresolved/17/fuzzy_best/ninsn_target | integer | 153 |
| ./unresolved/17/notes | array | 0 |
| ./unresolved/18 | object | 7 |
| ./unresolved/18/names | array | 1 |
| ./unresolved/18/names/0 | string | csavecompressed |
| ./unresolved/18/base_start | integer | 14228 |
| ./unresolved/18/base_end | integer | 14703 |
| ./unresolved/18/base_insns | integer | 169 |
| ./unresolved/18/exact_candidates | integer | 0 |
| ./unresolved/18/fuzzy_best | object | 5 |
| ./unresolved/18/fuzzy_best/ratio | number | 0.7549 |
| ./unresolved/18/fuzzy_best/second | number | 0.2045 |
| ./unresolved/18/fuzzy_best/margin | number | 0.5504 |
| ./unresolved/18/fuzzy_best/addr | string | 0x8068 |
| ./unresolved/18/fuzzy_best/ninsn_target | integer | 186 |
| ./unresolved/18/notes | array | 0 |
| ./unresolved/19 | object | 7 |
| ./unresolved/19/names | array | 1 |
| ./unresolved/19/names/0 | string | cunpackbitl |
| ./unresolved/19/base_start | integer | 14704 |
| ./unresolved/19/base_end | integer | 14982 |
| ./unresolved/19/base_insns | integer | 102 |
| ./unresolved/19/exact_candidates | integer | 0 |
| ./unresolved/19/fuzzy_best | object | 5 |
| ./unresolved/19/fuzzy_best/ratio | number | 0.7299 |
| ./unresolved/19/fuzzy_best/second | number | 0.2157 |
| ./unresolved/19/fuzzy_best/margin | number | 0.5142 |
| ./unresolved/19/fuzzy_best/addr | string | 0x8284 |
| ./unresolved/19/fuzzy_best/ninsn_target | integer | 109 |
| ./unresolved/19/notes | array | 0 |
| ./unresolved/20 | object | 7 |
| ./unresolved/20/names | array | 1 |
| ./unresolved/20/names/0 | string | fputstring |
| ./unresolved/20/base_start | integer | 15400 |
| ./unresolved/20/base_end | integer | 15475 |
| ./unresolved/20/base_insns | integer | 29 |
| ./unresolved/20/exact_candidates | integer | 0 |
| ./unresolved/20/fuzzy_best | object | 5 |
| ./unresolved/20/fuzzy_best/ratio | number | 0.7059 |
| ./unresolved/20/fuzzy_best/second | number | 0.4138 |
| ./unresolved/20/fuzzy_best/margin | number | 0.2921 |
| ./unresolved/20/fuzzy_best/addr | string | 0x85a0 |
| ./unresolved/20/fuzzy_best/ninsn_target | integer | 39 |
| ./unresolved/20/notes | array | 0 |
| ./unresolved/21 | object | 7 |
| ./unresolved/21/names | array | 1 |
| ./unresolved/21/names/0 | string | fgetstring |
| ./unresolved/21/base_start | integer | 15476 |
| ./unresolved/21/base_end | integer | 15557 |
| ./unresolved/21/base_insns | integer | 33 |
| ./unresolved/21/exact_candidates | integer | 0 |
| ./unresolved/21/fuzzy_best | object | 5 |
| ./unresolved/21/fuzzy_best/ratio | number | 0.7606 |
| ./unresolved/21/fuzzy_best/second | number | 0.3636 |
| ./unresolved/21/fuzzy_best/margin | number | 0.3969 |
| ./unresolved/21/fuzzy_best/addr | string | 0x85f8 |
| ./unresolved/21/fuzzy_best/ninsn_target | integer | 38 |
| ./unresolved/21/notes | array | 0 |
| ./unresolved/22 | object | 7 |
| ./unresolved/22/names | array | 1 |
| ./unresolved/22/names/0 | string | freemessage |
| ./unresolved/22/base_start | integer | 19688 |
| ./unresolved/22/base_end | integer | 19788 |
| ./unresolved/22/base_insns | integer | 33 |
| ./unresolved/22/exact_candidates | integer | 0 |
| ./unresolved/22/fuzzy_best | object | 5 |
| ./unresolved/22/fuzzy_best/ratio | number | 0.6364 |
| ./unresolved/22/fuzzy_best/second | number | 0.4516 |
| ./unresolved/22/fuzzy_best/margin | number | 0.1848 |
| ./unresolved/22/fuzzy_best/addr | string | 0x9b34 |
| ./unresolved/22/fuzzy_best/ninsn_target | integer | 33 |
| ./unresolved/22/notes | array | 0 |
| ./unresolved/23 | object | 7 |
| ./unresolved/23/names | array | 1 |
| ./unresolved/23/names/0 | string | savecompressed_allegro |
| ./unresolved/23/base_start | integer | 20868 |
| ./unresolved/23/base_end | integer | 21021 |
| ./unresolved/23/base_insns | integer | 58 |
| ./unresolved/23/exact_candidates | integer | 0 |
| ./unresolved/23/fuzzy_best | object | 5 |
| ./unresolved/23/fuzzy_best/ratio | number | 0.2931 |
| ./unresolved/23/fuzzy_best/second | number | 0.2586 |
| ./unresolved/23/fuzzy_best/margin | number | 0.0345 |
| ./unresolved/23/fuzzy_best/addr | string | 0x9e38 |
| ./unresolved/23/fuzzy_best/ninsn_target | integer | 58 |
| ./unresolved/23/notes | array | 0 |
| ./unresolved/24 | object | 7 |
| ./unresolved/24/names | array | 1 |
| ./unresolved/24/names/0 | string | decrypt_text |
| ./unresolved/24/base_start | integer | 21320 |
| ./unresolved/24/base_end | integer | 21412 |
| ./unresolved/24/base_insns | integer | 34 |
| ./unresolved/24/exact_candidates | integer | 0 |
| ./unresolved/24/fuzzy_best | object | 5 |
| ./unresolved/24/fuzzy_best/ratio | number | 0.7429 |
| ./unresolved/24/fuzzy_best/second | number | 0.274 |
| ./unresolved/24/fuzzy_best/margin | number | 0.4689 |
| ./unresolved/24/fuzzy_best/addr | string | 0xa204 |
| ./unresolved/24/fuzzy_best/ninsn_target | integer | 36 |
| ./unresolved/24/notes | array | 0 |
| ./unresolved/25 | object | 7 |
| ./unresolved/25/names | array | 1 |
| ./unresolved/25/names/0 | string | add_to_eventblock |
| ./unresolved/25/base_start | integer | 21696 |
| ./unresolved/25/base_end | integer | 21863 |
| ./unresolved/25/base_insns | integer | 44 |
| ./unresolved/25/exact_candidates | integer | 0 |
| ./unresolved/25/fuzzy_best | object | 5 |
| ./unresolved/25/fuzzy_best/ratio | number | 0.1818 |
| ./unresolved/25/fuzzy_best/second | number | 0.1591 |
| ./unresolved/25/fuzzy_best/margin | number | 0.0227 |
| ./unresolved/25/fuzzy_best/addr | string | 0xa578 |
| ./unresolved/25/fuzzy_best/ninsn_target | integer | 44 |
| ./unresolved/25/notes | array | 0 |
| ./unresolved/26 | object | 7 |
| ./unresolved/26/names | array | 1 |
| ./unresolved/26/names/0 | string | INIeof |
| ./unresolved/26/base_start | integer | 32100 |
| ./unresolved/26/base_end | integer | 32129 |
| ./unresolved/26/base_insns | integer | 12 |
| ./unresolved/26/exact_candidates | integer | 0 |
| ./unresolved/26/fuzzy_best | object | 5 |
| ./unresolved/26/fuzzy_best/ratio | number | 0.5833 |
| ./unresolved/26/fuzzy_best/second | number | 0.4516 |
| ./unresolved/26/fuzzy_best/margin | number | 0.1317 |
| ./unresolved/26/fuzzy_best/addr | string | 0xf6b0 |
| ./unresolved/26/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/26/notes | array | 0 |
| ./unresolved/27 | object | 7 |
| ./unresolved/27/names | array | 1 |
| ./unresolved/27/names/0 | string | INIreadchar |
| ./unresolved/27/base_start | integer | 32132 |
| ./unresolved/27/base_end | integer | 32161 |
| ./unresolved/27/base_insns | integer | 13 |
| ./unresolved/27/exact_candidates | integer | 0 |
| ./unresolved/27/fuzzy_best | object | 5 |
| ./unresolved/27/fuzzy_best/ratio | number | 0.4667 |
| ./unresolved/27/fuzzy_best/second | number | 0.3846 |
| ./unresolved/27/fuzzy_best/margin | number | 0.0821 |
| ./unresolved/27/fuzzy_best/addr | string | 0x101c8 |
| ./unresolved/27/fuzzy_best/ninsn_target | integer | 17 |
| ./unresolved/27/notes | array | 0 |
| ./unresolved/28 | object | 7 |
| ./unresolved/28/names | array | 1 |
| ./unresolved/28/names/0 | string | INIreaditem |
| ./unresolved/28/base_start | integer | 32164 |
| ./unresolved/28/base_end | integer | 33320 |
| ./unresolved/28/base_insns | integer | 405 |
| ./unresolved/28/exact_candidates | integer | 0 |
| ./unresolved/28/fuzzy_best | object | 5 |
| ./unresolved/28/fuzzy_best/ratio | number | 0.0963 |
| ./unresolved/28/fuzzy_best/second | number | 0.0914 |
| ./unresolved/28/fuzzy_best/margin | number | 0.0049 |
| ./unresolved/28/fuzzy_best/addr | string | 0xa578 |
| ./unresolved/28/fuzzy_best/ninsn_target | integer | 405 |
| ./unresolved/28/notes | array | 0 |
| ./unresolved/29 | object | 7 |
| ./unresolved/29/names | array | 1 |
| ./unresolved/29/names/0 | string | INIreadint |
| ./unresolved/29/base_start | integer | 33324 |
| ./unresolved/29/base_end | integer | 33409 |
| ./unresolved/29/base_insns | integer | 34 |
| ./unresolved/29/exact_candidates | integer | 0 |
| ./unresolved/29/fuzzy_best | object | 5 |
| ./unresolved/29/fuzzy_best/ratio | number | 0.4062 |
| ./unresolved/29/fuzzy_best/second | number | 0.321 |
| ./unresolved/29/fuzzy_best/margin | number | 0.0853 |
| ./unresolved/29/fuzzy_best/addr | string | 0x11e10 |
| ./unresolved/29/fuzzy_best/ninsn_target | integer | 30 |
| ./unresolved/29/notes | array | 0 |
| ./unresolved/30 | object | 7 |
| ./unresolved/30/names | array | 1 |
| ./unresolved/30/names/0 | string | INIgetdirec |
| ./unresolved/30/base_start | integer | 33412 |
| ./unresolved/30/base_end | integer | 33549 |
| ./unresolved/30/base_insns | integer | 54 |
| ./unresolved/30/exact_candidates | integer | 0 |
| ./unresolved/30/fuzzy_best | object | 5 |
| ./unresolved/30/fuzzy_best/ratio | number | 0.2963 |
| ./unresolved/30/fuzzy_best/second | number | 0.2963 |
| ./unresolved/30/fuzzy_best/margin | integer | 0 |
| ./unresolved/30/fuzzy_best/addr | string | 0x1074c |
| ./unresolved/30/fuzzy_best/ninsn_target | integer | 54 |
| ./unresolved/30/notes | array | 0 |
| ./unresolved/31 | object | 7 |
| ./unresolved/31/names | array | 1 |
| ./unresolved/31/names/0 | string | ListBoxAdd_body |
| ./unresolved/31/base_start | integer | 37648 |
| ./unresolved/31/base_end | integer | 37788 |
| ./unresolved/31/base_insns | integer | 42 |
| ./unresolved/31/exact_candidates | integer | 0 |
| ./unresolved/31/fuzzy_best | object | 5 |
| ./unresolved/31/fuzzy_best/ratio | number | 0.5778 |
| ./unresolved/31/fuzzy_best/second | number | 0.2857 |
| ./unresolved/31/fuzzy_best/margin | number | 0.2921 |
| ./unresolved/31/fuzzy_best/addr | string | 0xe6f4 |
| ./unresolved/31/fuzzy_best/ninsn_target | integer | 48 |
| ./unresolved/31/notes | array | 0 |
| ./unresolved/32 | object | 7 |
| ./unresolved/32/names | array | 1 |
| ./unresolved/32/names/0 | string | ListBoxClear_body_93a0 |
| ./unresolved/32/base_start | integer | 37792 |
| ./unresolved/32/base_end | integer | 37900 |
| ./unresolved/32/base_insns | integer | 28 |
| ./unresolved/32/exact_candidates | integer | 0 |
| ./unresolved/32/fuzzy_best | object | 5 |
| ./unresolved/32/fuzzy_best/ratio | number | 0.5263 |
| ./unresolved/32/fuzzy_best/second | number | 0.3571 |
| ./unresolved/32/fuzzy_best/margin | number | 0.1692 |
| ./unresolved/32/fuzzy_best/addr | string | 0xe794 |
| ./unresolved/32/fuzzy_best/ninsn_target | integer | 29 |
| ./unresolved/32/notes | array | 0 |
| ./unresolved/33 | object | 7 |
| ./unresolved/33/names | array | 1 |
| ./unresolved/33/names/0 | string | RawRestoreScreen_body |
| ./unresolved/33/base_start | integer | 46656 |
| ./unresolved/33/base_end | integer | 46831 |
| ./unresolved/33/base_insns | integer | 44 |
| ./unresolved/33/exact_candidates | integer | 0 |
| ./unresolved/33/fuzzy_best | object | 5 |
| ./unresolved/33/fuzzy_best/ratio | number | 0.6154 |
| ./unresolved/33/fuzzy_best/second | number | 0.2759 |
| ./unresolved/33/fuzzy_best/margin | number | 0.3395 |
| ./unresolved/33/fuzzy_best/addr | string | 0x11e80 |
| ./unresolved/33/fuzzy_best/ninsn_target | integer | 47 |
| ./unresolved/33/notes | array | 0 |
| ./unresolved/34 | object | 7 |
| ./unresolved/34/names | array | 1 |
| ./unresolved/34/names/0 | string | SetSoundVolume_body |
| ./unresolved/34/base_start | integer | 50316 |
| ./unresolved/34/base_end | integer | 50679 |
| ./unresolved/34/base_insns | integer | 118 |
| ./unresolved/34/exact_candidates | integer | 0 |
| ./unresolved/34/fuzzy_best | object | 5 |
| ./unresolved/34/fuzzy_best/ratio | number | 0.4874 |
| ./unresolved/34/fuzzy_best/second | number | 0.1205 |
| ./unresolved/34/fuzzy_best/margin | number | 0.3669 |
| ./unresolved/34/fuzzy_best/addr | string | 0x12210 |
| ./unresolved/34/fuzzy_best/ninsn_target | integer | 120 |
| ./unresolved/34/notes | array | 0 |
| ./unresolved/35 | object | 7 |
| ./unresolved/35/names | array | 1 |
| ./unresolved/35/names/0 | string | restore_after_dialog_body |
| ./unresolved/35/base_start | integer | 55540 |
| ./unresolved/35/base_end | integer | 55563 |
| ./unresolved/35/base_insns | integer | 9 |
| ./unresolved/35/exact_candidates | integer | 0 |
| ./unresolved/35/fuzzy_best | object | 5 |
| ./unresolved/35/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/35/fuzzy_best/second | number | 0.5556 |
| ./unresolved/35/fuzzy_best/margin | number | 0.1111 |
| ./unresolved/35/fuzzy_best/addr | string | 0x14d5c |
| ./unresolved/35/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/35/notes | array | 0 |
| ./unresolved/36 | object | 7 |
| ./unresolved/36/names | array | 1 |
| ./unresolved/36/names/0 | string | SaveGameDialog_body |
| ./unresolved/36/base_start | integer | 55564 |
| ./unresolved/36/base_end | integer | 55630 |
| ./unresolved/36/base_insns | integer | 19 |
| ./unresolved/36/exact_candidates | integer | 0 |
| ./unresolved/36/fuzzy_best | object | 5 |
| ./unresolved/36/fuzzy_best/ratio | number | 0.7273 |
| ./unresolved/36/fuzzy_best/second | number | 0.4 |
| ./unresolved/36/fuzzy_best/margin | number | 0.3273 |
| ./unresolved/36/fuzzy_best/addr | string | 0x14d84 |
| ./unresolved/36/fuzzy_best/ninsn_target | integer | 25 |
| ./unresolved/36/notes | array | 0 |
| ./unresolved/37 | object | 7 |
| ./unresolved/37/names | array | 1 |
| ./unresolved/37/names/0 | string | restore_after_dialog |
| ./unresolved/37/base_start | integer | 55632 |
| ./unresolved/37/base_end | integer | 55665 |
| ./unresolved/37/base_insns | integer | 12 |
| ./unresolved/37/exact_candidates | integer | 0 |
| ./unresolved/37/fuzzy_best | object | 5 |
| ./unresolved/37/fuzzy_best/ratio | number | 0.6429 |
| ./unresolved/37/fuzzy_best/second | number | 0.48 |
| ./unresolved/37/fuzzy_best/margin | number | 0.1629 |
| ./unresolved/37/fuzzy_best/addr | string | 0x14ddc |
| ./unresolved/37/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/37/notes | array | 0 |
| ./unresolved/38 | object | 7 |
| ./unresolved/38/names | array | 1 |
| ./unresolved/38/names/0 | string | remove_screen_overlay |
| ./unresolved/38/base_start | integer | 58568 |
| ./unresolved/38/base_end | integer | 58935 |
| ./unresolved/38/base_insns | integer | 111 |
| ./unresolved/38/exact_candidates | integer | 0 |
| ./unresolved/38/fuzzy_best | object | 5 |
| ./unresolved/38/fuzzy_best/ratio | number | 0.1351 |
| ./unresolved/38/fuzzy_best/second | number | 0.1171 |
| ./unresolved/38/fuzzy_best/margin | number | 0.018 |
| ./unresolved/38/fuzzy_best/addr | string | 0x164d4 |
| ./unresolved/38/fuzzy_best/ninsn_target | integer | 111 |
| ./unresolved/38/notes | array | 0 |
| ./unresolved/39 | object | 7 |
| ./unresolved/39/names | array | 1 |
| ./unresolved/39/names/0 | string | RemoveOverlay_body |
| ./unresolved/39/base_start | integer | 58936 |
| ./unresolved/39/base_end | integer | 59021 |
| ./unresolved/39/base_insns | integer | 30 |
| ./unresolved/39/exact_candidates | integer | 0 |
| ./unresolved/39/fuzzy_best | object | 5 |
| ./unresolved/39/fuzzy_best/ratio | number | 0.6 |
| ./unresolved/39/fuzzy_best/second | number | 0.4333 |
| ./unresolved/39/fuzzy_best/margin | number | 0.1667 |
| ./unresolved/39/fuzzy_best/addr | string | 0x1606c |
| ./unresolved/39/fuzzy_best/ninsn_target | integer | 30 |
| ./unresolved/39/notes | array | 0 |
| ./unresolved/40 | object | 7 |
| ./unresolved/40/names | array | 1 |
| ./unresolved/40/names/0 | string | my_fade_out_body_e7d8 |
| ./unresolved/40/base_start | integer | 59352 |
| ./unresolved/40/base_end | integer | 59998 |
| ./unresolved/40/base_insns | integer | 179 |
| ./unresolved/40/exact_candidates | integer | 0 |
| ./unresolved/40/fuzzy_best | object | 5 |
| ./unresolved/40/fuzzy_best/ratio | number | 0.1453 |
| ./unresolved/40/fuzzy_best/second | number | 0.1285 |
| ./unresolved/40/fuzzy_best/margin | number | 0.0168 |
| ./unresolved/40/fuzzy_best/addr | string | 0x16718 |
| ./unresolved/40/fuzzy_best/ninsn_target | integer | 179 |
| ./unresolved/40/notes | array | 0 |
| ./unresolved/41 | object | 7 |
| ./unresolved/41/names | array | 1 |
| ./unresolved/41/names/0 | string | my_fade_out |
| ./unresolved/41/base_start | integer | 60000 |
| ./unresolved/41/base_end | integer | 60057 |
| ./unresolved/41/base_insns | integer | 20 |
| ./unresolved/41/exact_candidates | integer | 0 |
| ./unresolved/41/fuzzy_best | object | 5 |
| ./unresolved/41/fuzzy_best/ratio | number | 0.6154 |
| ./unresolved/41/fuzzy_best/second | number | 0.5 |
| ./unresolved/41/fuzzy_best/margin | number | 0.1154 |
| ./unresolved/41/fuzzy_best/addr | string | 0x16474 |
| ./unresolved/41/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/41/notes | array | 0 |
| ./unresolved/42 | object | 7 |
| ./unresolved/42/names | array | 1 |
| ./unresolved/42/names/0 | string | FadeIn_body |
| ./unresolved/42/base_start | integer | 61164 |
| ./unresolved/42/base_end | integer | 62243 |
| ./unresolved/42/base_insns | integer | 334 |
| ./unresolved/42/exact_candidates | integer | 0 |
| ./unresolved/42/fuzzy_best | null |  |
| ./unresolved/42/notes | array | 0 |
| ./unresolved/43 | object | 7 |
| ./unresolved/43/names | array | 1 |
| ./unresolved/43/names/0 | string | new_room_body_f4fc |
| ./unresolved/43/base_start | integer | 62716 |
| ./unresolved/43/base_end | integer | 63320 |
| ./unresolved/43/base_insns | integer | 155 |
| ./unresolved/43/exact_candidates | integer | 0 |
| ./unresolved/43/fuzzy_best | object | 5 |
| ./unresolved/43/fuzzy_best/ratio | number | 0.1484 |
| ./unresolved/43/fuzzy_best/second | number | 0.1097 |
| ./unresolved/43/fuzzy_best/margin | number | 0.0387 |
| ./unresolved/43/fuzzy_best/addr | string | 0x17098 |
| ./unresolved/43/fuzzy_best/ninsn_target | integer | 155 |
| ./unresolved/43/notes | array | 0 |
| ./unresolved/44 | object | 7 |
| ./unresolved/44/names | array | 1 |
| ./unresolved/44/names/0 | string | SetAreaLightLevel_body |
| ./unresolved/44/base_start | integer | 63508 |
| ./unresolved/44/base_end | integer | 63625 |
| ./unresolved/44/base_insns | integer | 34 |
| ./unresolved/44/exact_candidates | integer | 0 |
| ./unresolved/44/fuzzy_best | object | 5 |
| ./unresolved/44/fuzzy_best/ratio | number | 0.7429 |
| ./unresolved/44/fuzzy_best/second | null |  |
| ./unresolved/44/fuzzy_best/margin | null |  |
| ./unresolved/44/fuzzy_best/addr | string | 0x174fc |
| ./unresolved/44/fuzzy_best/ninsn_target | integer | 36 |
| ./unresolved/44/notes | array | 0 |
| ./unresolved/45 | object | 7 |
| ./unresolved/45/names | array | 1 |
| ./unresolved/45/names/0 | string | MoveToWalkableArea_body |
| ./unresolved/45/base_start | integer | 63764 |
| ./unresolved/45/base_end | integer | 64147 |
| ./unresolved/45/base_insns | integer | 126 |
| ./unresolved/45/exact_candidates | integer | 0 |
| ./unresolved/45/fuzzy_best | object | 5 |
| ./unresolved/45/fuzzy_best/ratio | number | 0.7619 |
| ./unresolved/45/fuzzy_best/second | number | 0.1024 |
| ./unresolved/45/fuzzy_best/margin | number | 0.6595 |
| ./unresolved/45/fuzzy_best/addr | string | 0x17934 |
| ./unresolved/45/fuzzy_best/ninsn_target | integer | 126 |
| ./unresolved/45/notes | array | 0 |
| ./unresolved/46 | object | 7 |
| ./unresolved/46/names | array | 1 |
| ./unresolved/46/names/0 | string | new_room_body_fec0 |
| ./unresolved/46/base_start | integer | 65216 |
| ./unresolved/46/base_end | integer | 78218 |
| ./unresolved/46/base_insns | integer | 2544 |
| ./unresolved/46/exact_candidates | integer | 0 |
| ./unresolved/46/fuzzy_best | null |  |
| ./unresolved/46/notes | array | 0 |
| ./unresolved/47 | object | 7 |
| ./unresolved/47/names | array | 1 |
| ./unresolved/47/names/0 | string | new_room_body_131dc |
| ./unresolved/47/base_start | integer | 78300 |
| ./unresolved/47/base_end | integer | 78339 |
| ./unresolved/47/base_insns | integer | 13 |
| ./unresolved/47/exact_candidates | integer | 0 |
| ./unresolved/47/fuzzy_best | object | 5 |
| ./unresolved/47/fuzzy_best/ratio | number | 0.6286 |
| ./unresolved/47/fuzzy_best/second | number | 0.5385 |
| ./unresolved/47/fuzzy_best/margin | number | 0.0901 |
| ./unresolved/47/fuzzy_best/addr | string | 0x19af0 |
| ./unresolved/47/fuzzy_best/ninsn_target | integer | 22 |
| ./unresolved/47/notes | array | 0 |
| ./unresolved/48 | object | 7 |
| ./unresolved/48/names | array | 1 |
| ./unresolved/48/names/0 | string | new_room |
| ./unresolved/48/base_start | integer | 78340 |
| ./unresolved/48/base_end | integer | 78391 |
| ./unresolved/48/base_insns | integer | 19 |
| ./unresolved/48/exact_candidates | integer | 0 |
| ./unresolved/48/fuzzy_best | object | 5 |
| ./unresolved/48/fuzzy_best/ratio | number | 0.4737 |
| ./unresolved/48/fuzzy_best/second | number | 0.3913 |
| ./unresolved/48/fuzzy_best/margin | number | 0.0824 |
| ./unresolved/48/fuzzy_best/addr | string | 0x19b20 |
| ./unresolved/48/fuzzy_best/ninsn_target | integer | 19 |
| ./unresolved/48/notes | array | 0 |
| ./unresolved/49 | object | 7 |
| ./unresolved/49/names | array | 1 |
| ./unresolved/49/names/0 | string | processallevents_body |
| ./unresolved/49/base_start | integer | 78848 |
| ./unresolved/49/base_end | integer | 80774 |
| ./unresolved/49/base_insns | integer | 543 |
| ./unresolved/49/exact_candidates | integer | 0 |
| ./unresolved/49/fuzzy_best | object | 5 |
| ./unresolved/49/fuzzy_best/ratio | number | 0.4236 |
| ./unresolved/49/fuzzy_best/second | null |  |
| ./unresolved/49/fuzzy_best/margin | null |  |
| ./unresolved/49/fuzzy_best/addr | string | 0x19e08 |
| ./unresolved/49/fuzzy_best/ninsn_target | integer | 543 |
| ./unresolved/49/notes | array | 0 |
| ./unresolved/50 | object | 7 |
| ./unresolved/50/names | array | 1 |
| ./unresolved/50/names/0 | string | processallevents |
| ./unresolved/50/base_start | integer | 80828 |
| ./unresolved/50/base_end | integer | 80931 |
| ./unresolved/50/base_insns | integer | 34 |
| ./unresolved/50/exact_candidates | integer | 0 |
| ./unresolved/50/fuzzy_best | object | 5 |
| ./unresolved/50/fuzzy_best/ratio | number | 0.4286 |
| ./unresolved/50/fuzzy_best/second | number | 0.2353 |
| ./unresolved/50/fuzzy_best/margin | number | 0.1933 |
| ./unresolved/50/fuzzy_best/addr | string | 0x1ab6c |
| ./unresolved/50/fuzzy_best/ninsn_target | integer | 50 |
| ./unresolved/50/notes | array | 0 |
| ./unresolved/51 | object | 7 |
| ./unresolved/51/names | array | 1 |
| ./unresolved/51/names/0 | string | SetNextCursorMode_body |
| ./unresolved/51/base_start | integer | 82344 |
| ./unresolved/51/base_end | integer | 82525 |
| ./unresolved/51/base_insns | integer | 61 |
| ./unresolved/51/exact_candidates | integer | 0 |
| ./unresolved/51/fuzzy_best | object | 5 |
| ./unresolved/51/fuzzy_best/ratio | number | 0.7869 |
| ./unresolved/51/fuzzy_best/second | null |  |
| ./unresolved/51/fuzzy_best/margin | null |  |
| ./unresolved/51/fuzzy_best/addr | string | 0x1b2c4 |
| ./unresolved/51/fuzzy_best/ninsn_target | integer | 61 |
| ./unresolved/51/notes | array | 0 |
| ./unresolved/52 | object | 7 |
| ./unresolved/52/names | array | 1 |
| ./unresolved/52/names/0 | string | run_event_block_inv |
| ./unresolved/52/base_start | integer | 84424 |
| ./unresolved/52/base_end | integer | 84528 |
| ./unresolved/52/base_insns | integer | 33 |
| ./unresolved/52/exact_candidates | integer | 0 |
| ./unresolved/52/fuzzy_best | object | 5 |
| ./unresolved/52/fuzzy_best/ratio | number | 0.7733 |
| ./unresolved/52/fuzzy_best/second | number | 0.1515 |
| ./unresolved/52/fuzzy_best/margin | number | 0.6218 |
| ./unresolved/52/fuzzy_best/addr | string | 0x1bc58 |
| ./unresolved/52/fuzzy_best/ninsn_target | integer | 42 |
| ./unresolved/52/notes | array | 0 |
| ./unresolved/53 | object | 7 |
| ./unresolved/53/names | array | 1 |
| ./unresolved/53/names/0 | string | clear_sprite_list |
| ./unresolved/53/base_start | integer | 105928 |
| ./unresolved/53/base_end | integer | 105942 |
| ./unresolved/53/base_insns | integer | 5 |
| ./unresolved/53/exact_candidates | integer | 0 |
| ./unresolved/53/fuzzy_best | object | 5 |
| ./unresolved/53/fuzzy_best/ratio | number | 0.7273 |
| ./unresolved/53/fuzzy_best/second | number | 0.7273 |
| ./unresolved/53/fuzzy_best/margin | integer | 0 |
| ./unresolved/53/fuzzy_best/addr | string | 0x23c8c |
| ./unresolved/53/fuzzy_best/ninsn_target | integer | 6 |
| ./unresolved/53/notes | array | 0 |
| ./unresolved/54 | object | 7 |
| ./unresolved/54/names | array | 1 |
| ./unresolved/54/names/0 | string | do_corner_body_19ec0 |
| ./unresolved/54/base_start | integer | 106176 |
| ./unresolved/54/base_end | integer | 106604 |
| ./unresolved/54/base_insns | integer | 156 |
| ./unresolved/54/exact_candidates | integer | 0 |
| ./unresolved/54/fuzzy_best | object | 5 |
| ./unresolved/54/fuzzy_best/ratio | number | 0.25 |
| ./unresolved/54/fuzzy_best/second | number | 0.1987 |
| ./unresolved/54/fuzzy_best/margin | number | 0.0513 |
| ./unresolved/54/fuzzy_best/addr | string | 0x25d14 |
| ./unresolved/54/fuzzy_best/ninsn_target | integer | 156 |
| ./unresolved/54/notes | array | 0 |
| ./unresolved/55 | object | 7 |
| ./unresolved/55/names | array | 1 |
| ./unresolved/55/names/0 | string | SetViewport_body |
| ./unresolved/55/base_start | integer | 108000 |
| ./unresolved/55/base_end | integer | 108172 |
| ./unresolved/55/base_insns | integer | 40 |
| ./unresolved/55/exact_candidates | integer | 0 |
| ./unresolved/55/fuzzy_best | object | 5 |
| ./unresolved/55/fuzzy_best/ratio | number | 0.7848 |
| ./unresolved/55/fuzzy_best/second | number | 0.2118 |
| ./unresolved/55/fuzzy_best/margin | number | 0.573 |
| ./unresolved/55/fuzzy_best/addr | string | 0x2598c |
| ./unresolved/55/fuzzy_best/ninsn_target | integer | 39 |
| ./unresolved/55/notes | array | 0 |
| ./unresolved/56 | object | 7 |
| ./unresolved/56/names | array | 1 |
| ./unresolved/56/names/0 | string | atexit_handler |
| ./unresolved/56/base_start | integer | 119840 |
| ./unresolved/56/base_end | integer | 119890 |
| ./unresolved/56/base_insns | integer | 15 |
| ./unresolved/56/exact_candidates | integer | 0 |
| ./unresolved/56/fuzzy_best | object | 5 |
| ./unresolved/56/fuzzy_best/ratio | number | 0.5 |
| ./unresolved/56/fuzzy_best/second | number | 0.4667 |
| ./unresolved/56/fuzzy_best/margin | number | 0.0333 |
| ./unresolved/56/fuzzy_best/addr | string | 0x2c940 |
| ./unresolved/56/fuzzy_best/ninsn_target | integer | 13 |
| ./unresolved/56/notes | array | 0 |
| ./unresolved/57 | object | 7 |
| ./unresolved/57/names | array | 1 |
| ./unresolved/57/names/0 | string | StopAmbientSound_body |
| ./unresolved/57/base_start | integer | 120536 |
| ./unresolved/57/base_end | integer | 121293 |
| ./unresolved/57/base_insns | integer | 200 |
| ./unresolved/57/exact_candidates | integer | 0 |
| ./unresolved/57/fuzzy_best | object | 5 |
| ./unresolved/57/fuzzy_best/ratio | number | 0.4 |
| ./unresolved/57/fuzzy_best/second | number | 0.22 |
| ./unresolved/57/fuzzy_best/margin | number | 0.18 |
| ./unresolved/57/fuzzy_best/addr | string | 0x29450 |
| ./unresolved/57/fuzzy_best/ninsn_target | integer | 200 |
| ./unresolved/57/notes | array | 0 |
| ./unresolved/58 | object | 7 |
| ./unresolved/58/names | array | 1 |
| ./unresolved/58/names/0 | string | FileClose |
| ./unresolved/58/base_start | integer | 121296 |
| ./unresolved/58/base_end | integer | 121312 |
| ./unresolved/58/base_insns | integer | 8 |
| ./unresolved/58/exact_candidates | integer | 0 |
| ./unresolved/58/fuzzy_best | object | 5 |
| ./unresolved/58/fuzzy_best/ratio | number | 0.625 |
| ./unresolved/58/fuzzy_best/second | number | 0.625 |
| ./unresolved/58/fuzzy_best/margin | integer | 0 |
| ./unresolved/58/fuzzy_best/addr | string | 0x25d14 |
| ./unresolved/58/fuzzy_best/ninsn_target | integer | 8 |
| ./unresolved/58/notes | array | 0 |
| ./unresolved/59 | object | 7 |
| ./unresolved/59/names | array | 1 |
| ./unresolved/59/names/0 | string | DisplaySpeech |
| ./unresolved/59/base_start | integer | 134668 |
| ./unresolved/59/base_end | integer | 139844 |
| ./unresolved/59/base_insns | integer | 1489 |
| ./unresolved/59/exact_candidates | integer | 0 |
| ./unresolved/59/fuzzy_best | null |  |
| ./unresolved/59/notes | array | 0 |
| ./unresolved/60 | object | 7 |
| ./unresolved/60/names | array | 1 |
| ./unresolved/60/names/0 | string | quitdialog_body |
| ./unresolved/60/base_start | integer | 141556 |
| ./unresolved/60/base_end | integer | 141641 |
| ./unresolved/60/base_insns | integer | 24 |
| ./unresolved/60/exact_candidates | integer | 0 |
| ./unresolved/60/fuzzy_best | object | 5 |
| ./unresolved/60/fuzzy_best/ratio | number | 0.4211 |
| ./unresolved/60/fuzzy_best/second | number | 0.3333 |
| ./unresolved/60/fuzzy_best/margin | number | 0.0877 |
| ./unresolved/60/fuzzy_best/addr | string | 0x31d50 |
| ./unresolved/60/fuzzy_best/ninsn_target | integer | 33 |
| ./unresolved/60/notes | array | 0 |
| ./unresolved/61 | object | 7 |
| ./unresolved/61/names | array | 1 |
| ./unresolved/61/names/0 | string | GetMessageText_body |
| ./unresolved/61/base_start | integer | 141740 |
| ./unresolved/61/base_end | integer | 142027 |
| ./unresolved/61/base_insns | integer | 84 |
| ./unresolved/61/exact_candidates | integer | 0 |
| ./unresolved/61/fuzzy_best | object | 5 |
| ./unresolved/61/fuzzy_best/ratio | number | 0.7976 |
| ./unresolved/61/fuzzy_best/second | number | 0.202 |
| ./unresolved/61/fuzzy_best/margin | number | 0.5956 |
| ./unresolved/61/fuzzy_best/addr | string | 0x31e34 |
| ./unresolved/61/fuzzy_best/ninsn_target | integer | 84 |
| ./unresolved/61/notes | array | 0 |
| ./unresolved/62 | object | 7 |
| ./unresolved/62/names | array | 1 |
| ./unresolved/62/names/0 | string | AnimateCharacter_body |
| ./unresolved/62/base_start | integer | 146584 |
| ./unresolved/62/base_end | integer | 147066 |
| ./unresolved/62/base_insns | integer | 149 |
| ./unresolved/62/exact_candidates | integer | 0 |
| ./unresolved/62/fuzzy_best | object | 5 |
| ./unresolved/62/fuzzy_best/ratio | number | 0.5503 |
| ./unresolved/62/fuzzy_best/second | number | 0.1611 |
| ./unresolved/62/fuzzy_best/margin | number | 0.3893 |
| ./unresolved/62/fuzzy_best/addr | string | 0x33f34 |
| ./unresolved/62/fuzzy_best/ninsn_target | integer | 149 |
| ./unresolved/62/notes | array | 0 |
| ./unresolved/63 | object | 7 |
| ./unresolved/63/names | array | 1 |
| ./unresolved/63/names/0 | string | isposinbox |
| ./unresolved/63/base_start | integer | 156944 |
| ./unresolved/63/base_end | integer | 157021 |
| ./unresolved/63/base_insns | integer | 31 |
| ./unresolved/63/exact_candidates | integer | 0 |
| ./unresolved/63/fuzzy_best | object | 5 |
| ./unresolved/63/fuzzy_best/ratio | number | 0.5373 |
| ./unresolved/63/fuzzy_best/second | number | 0.1429 |
| ./unresolved/63/fuzzy_best/margin | number | 0.3945 |
| ./unresolved/63/fuzzy_best/addr | string | 0x37ac4 |
| ./unresolved/63/fuzzy_best/ninsn_target | integer | 36 |
| ./unresolved/63/notes | array | 0 |
| ./unresolved/64 | object | 7 |
| ./unresolved/64/names | array | 1 |
| ./unresolved/64/names/0 | string | GetCharacterAt_body |
| ./unresolved/64/base_start | integer | 158220 |
| ./unresolved/64/base_end | integer | 159395 |
| ./unresolved/64/base_insns | integer | 369 |
| ./unresolved/64/exact_candidates | integer | 0 |
| ./unresolved/64/fuzzy_best | null |  |
| ./unresolved/64/notes | array | 0 |
| ./unresolved/65 | object | 7 |
| ./unresolved/65/names | array | 1 |
| ./unresolved/65/names/0 | string | MoveObject_body |
| ./unresolved/65/base_start | integer | 160384 |
| ./unresolved/65/base_end | integer | 160645 |
| ./unresolved/65/base_insns | integer | 86 |
| ./unresolved/65/exact_candidates | integer | 0 |
| ./unresolved/65/fuzzy_best | object | 5 |
| ./unresolved/65/fuzzy_best/ratio | number | 0.3721 |
| ./unresolved/65/fuzzy_best/second | number | 0.1163 |
| ./unresolved/65/fuzzy_best/margin | number | 0.2558 |
| ./unresolved/65/fuzzy_best/addr | string | 0x38ca4 |
| ./unresolved/65/fuzzy_best/ninsn_target | integer | 86 |
| ./unresolved/65/notes | array | 0 |
| ./unresolved/66 | object | 7 |
| ./unresolved/66/names | array | 1 |
| ./unresolved/66/names/0 | string | MoveCharacter_body |
| ./unresolved/66/base_start | integer | 160716 |
| ./unresolved/66/base_end | integer | 161095 |
| ./unresolved/66/base_insns | integer | 125 |
| ./unresolved/66/exact_candidates | integer | 0 |
| ./unresolved/66/fuzzy_best | object | 5 |
| ./unresolved/66/fuzzy_best/ratio | number | 0.504 |
| ./unresolved/66/fuzzy_best/second | number | 0.1893 |
| ./unresolved/66/fuzzy_best/margin | number | 0.3147 |
| ./unresolved/66/fuzzy_best/addr | string | 0x38e5c |
| ./unresolved/66/fuzzy_best/ninsn_target | integer | 125 |
| ./unresolved/66/notes | array | 0 |
| ./unresolved/67 | object | 7 |
| ./unresolved/67/names | array | 1 |
| ./unresolved/67/names/0 | string | SetMusicVolume_body |
| ./unresolved/67/base_start | integer | 164176 |
| ./unresolved/67/base_end | integer | 164403 |
| ./unresolved/67/base_insns | integer | 69 |
| ./unresolved/67/exact_candidates | integer | 0 |
| ./unresolved/67/fuzzy_best | object | 5 |
| ./unresolved/67/fuzzy_best/ratio | number | 0.2754 |
| ./unresolved/67/fuzzy_best/second | number | 0.2649 |
| ./unresolved/67/fuzzy_best/margin | number | 0.0105 |
| ./unresolved/67/fuzzy_best/addr | string | 0x28c28 |
| ./unresolved/67/fuzzy_best/ninsn_target | integer | 69 |
| ./unresolved/67/notes | array | 0 |
| ./unresolved/68 | object | 7 |
| ./unresolved/68/names | array | 1 |
| ./unresolved/68/names/0 | string | ParseText_body |
| ./unresolved/68/base_start | integer | 167508 |
| ./unresolved/68/base_end | integer | 168294 |
| ./unresolved/68/base_insns | integer | 245 |
| ./unresolved/68/exact_candidates | integer | 0 |
| ./unresolved/68/fuzzy_best | object | 5 |
| ./unresolved/68/fuzzy_best/ratio | number | 0.7251 |
| ./unresolved/68/fuzzy_best/second | null |  |
| ./unresolved/68/fuzzy_best/margin | null |  |
| ./unresolved/68/fuzzy_best/addr | string | 0x3cda0 |
| ./unresolved/68/fuzzy_best/ninsn_target | integer | 257 |
| ./unresolved/68/notes | array | 0 |
| ./unresolved/69 | object | 7 |
| ./unresolved/69/names | array | 1 |
| ./unresolved/69/names/0 | string | FileClose_body |
| ./unresolved/69/base_start | integer | 168436 |
| ./unresolved/69/base_end | integer | 168545 |
| ./unresolved/69/base_insns | integer | 37 |
| ./unresolved/69/exact_candidates | integer | 0 |
| ./unresolved/69/fuzzy_best | object | 5 |
| ./unresolved/69/fuzzy_best/ratio | number | 0.6829 |
| ./unresolved/69/fuzzy_best/second | null |  |
| ./unresolved/69/fuzzy_best/margin | null |  |
| ./unresolved/69/fuzzy_best/addr | string | 0x3d1b8 |
| ./unresolved/69/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/69/notes | array | 0 |
| ./unresolved/70 | object | 7 |
| ./unresolved/70/names | array | 1 |
| ./unresolved/70/names/0 | string | ListBoxClear_body_2a104 |
| ./unresolved/70/base_start | integer | 172292 |
| ./unresolved/70/base_end | integer | 172536 |
| ./unresolved/70/base_insns | integer | 78 |
| ./unresolved/70/exact_candidates | integer | 0 |
| ./unresolved/70/fuzzy_best | object | 5 |
| ./unresolved/70/fuzzy_best/ratio | number | 0.773 |
| ./unresolved/70/fuzzy_best/second | null |  |
| ./unresolved/70/fuzzy_best/margin | null |  |
| ./unresolved/70/fuzzy_best/addr | string | 0x3f210 |
| ./unresolved/70/fuzzy_best/ninsn_target | integer | 85 |
| ./unresolved/70/notes | array | 0 |
| ./unresolved/71 | object | 7 |
| ./unresolved/71/names | array | 1 |
| ./unresolved/71/names/0 | string | SetBackgroundFrame_body |
| ./unresolved/71/base_start | integer | 186368 |
| ./unresolved/71/base_end | integer | 186430 |
| ./unresolved/71/base_insns | integer | 20 |
| ./unresolved/71/exact_candidates | integer | 0 |
| ./unresolved/71/fuzzy_best | object | 5 |
| ./unresolved/71/fuzzy_best/ratio | number | 0.6 |
| ./unresolved/71/fuzzy_best/second | null |  |
| ./unresolved/71/fuzzy_best/margin | null |  |
| ./unresolved/71/fuzzy_best/addr | string | 0x46024 |
| ./unresolved/71/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/71/notes | array | 0 |
| ./unresolved/72 | object | 7 |
| ./unresolved/72/names | array | 1 |
| ./unresolved/72/names/0 | string | StrCat_body |
| ./unresolved/72/base_start | integer | 189928 |
| ./unresolved/72/base_end | integer | 190013 |
| ./unresolved/72/base_insns | integer | 26 |
| ./unresolved/72/exact_candidates | integer | 0 |
| ./unresolved/72/fuzzy_best | object | 5 |
| ./unresolved/72/fuzzy_best/ratio | number | 0.6415 |
| ./unresolved/72/fuzzy_best/second | null |  |
| ./unresolved/72/fuzzy_best/margin | null |  |
| ./unresolved/72/fuzzy_best/addr | string | 0x46bf4 |
| ./unresolved/72/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/72/notes | array | 0 |
| ./unresolved/73 | object | 7 |
| ./unresolved/73/names | array | 1 |
| ./unresolved/73/names/0 | string | run_event_block_inv_body |
| ./unresolved/73/base_start | integer | 195252 |
| ./unresolved/73/base_end | integer | 195872 |
| ./unresolved/73/base_insns | integer | 195 |
| ./unresolved/73/exact_candidates | integer | 0 |
| ./unresolved/73/fuzzy_best | object | 5 |
| ./unresolved/73/fuzzy_best/ratio | number | 0.1385 |
| ./unresolved/73/fuzzy_best/second | number | 0.1282 |
| ./unresolved/73/fuzzy_best/margin | number | 0.0103 |
| ./unresolved/73/fuzzy_best/addr | string | 0x4abd4 |
| ./unresolved/73/fuzzy_best/ninsn_target | integer | 195 |
| ./unresolved/73/notes | array | 0 |
| ./unresolved/74 | object | 7 |
| ./unresolved/74/names | array | 1 |
| ./unresolved/74/names/0 | string | RunDialog_body |
| ./unresolved/74/base_start | integer | 197488 |
| ./unresolved/74/base_end | integer | 199961 |
| ./unresolved/74/base_insns | integer | 710 |
| ./unresolved/74/exact_candidates | integer | 0 |
| ./unresolved/74/fuzzy_best | object | 5 |
| ./unresolved/74/fuzzy_best/ratio | number | 0.2915 |
| ./unresolved/74/fuzzy_best/second | number | 0.1 |
| ./unresolved/74/fuzzy_best/margin | number | 0.1915 |
| ./unresolved/74/fuzzy_best/addr | string | 0x495a8 |
| ./unresolved/74/fuzzy_best/ninsn_target | integer | 710 |
| ./unresolved/74/notes | array | 0 |
| ./unresolved/75 | object | 7 |
| ./unresolved/75/names | array | 1 |
| ./unresolved/75/names/0 | string | RestartGame_body |
| ./unresolved/75/base_start | integer | 202496 |
| ./unresolved/75/base_end | integer | 206521 |
| ./unresolved/75/base_insns | integer | 1025 |
| ./unresolved/75/exact_candidates | integer | 0 |
| ./unresolved/75/fuzzy_best | object | 5 |
| ./unresolved/75/fuzzy_best/ratio | number | 0.2654 |
| ./unresolved/75/fuzzy_best/second | number | 0.0537 |
| ./unresolved/75/fuzzy_best/margin | number | 0.2117 |
| ./unresolved/75/fuzzy_best/addr | string | 0x4bd04 |
| ./unresolved/75/fuzzy_best/ninsn_target | integer | 1025 |
| ./unresolved/75/notes | array | 0 |
| ./unresolved/76 | object | 7 |
| ./unresolved/76/names | array | 1 |
| ./unresolved/76/names/0 | string | invscreen_body |
| ./unresolved/76/base_start | integer | 206560 |
| ./unresolved/76/base_end | integer | 213085 |
| ./unresolved/76/base_insns | integer | 1347 |
| ./unresolved/76/exact_candidates | integer | 0 |
| ./unresolved/76/fuzzy_best | object | 5 |
| ./unresolved/76/fuzzy_best/ratio | number | 0.0549 |
| ./unresolved/76/fuzzy_best/second | null |  |
| ./unresolved/76/fuzzy_best/margin | null |  |
| ./unresolved/76/fuzzy_best/addr | string | 0x4bd04 |
| ./unresolved/76/fuzzy_best/ninsn_target | integer | 1347 |
| ./unresolved/76/notes | array | 0 |
| ./unresolved/77 | object | 7 |
| ./unresolved/77/names | array | 1 |
| ./unresolved/77/names/0 | string | check_write_access |
| ./unresolved/77/base_start | integer | 223976 |
| ./unresolved/77/base_end | integer | 224145 |
| ./unresolved/77/base_insns | integer | 58 |
| ./unresolved/77/exact_candidates | integer | 0 |
| ./unresolved/77/fuzzy_best | object | 5 |
| ./unresolved/77/fuzzy_best/ratio | number | 0.3793 |
| ./unresolved/77/fuzzy_best/second | number | 0.3793 |
| ./unresolved/77/fuzzy_best/margin | integer | 0 |
| ./unresolved/77/fuzzy_best/addr | string | 0x6059c |
| ./unresolved/77/fuzzy_best/ninsn_target | integer | 58 |
| ./unresolved/77/notes | array | 0 |
| ./unresolved/78 | object | 7 |
| ./unresolved/78/names | array | 1 |
| ./unresolved/78/names/0 | string | do_main_cycle_body_36bf4 |
| ./unresolved/78/base_start | integer | 224244 |
| ./unresolved/78/base_end | integer | 224737 |
| ./unresolved/78/base_insns | integer | 117 |
| ./unresolved/78/exact_candidates | integer | 0 |
| ./unresolved/78/fuzzy_best | object | 5 |
| ./unresolved/78/fuzzy_best/ratio | number | 0.4274 |
| ./unresolved/78/fuzzy_best/second | number | 0.1709 |
| ./unresolved/78/fuzzy_best/margin | number | 0.2564 |
| ./unresolved/78/fuzzy_best/addr | string | 0x52d20 |
| ./unresolved/78/fuzzy_best/ninsn_target | integer | 117 |
| ./unresolved/78/notes | array | 0 |
| ./unresolved/79 | object | 7 |
| ./unresolved/79/names | array | 1 |
| ./unresolved/79/names/0 | string | do_main_cycle |
| ./unresolved/79/base_start | integer | 224740 |
| ./unresolved/79/base_end | integer | 224789 |
| ./unresolved/79/base_insns | integer | 19 |
| ./unresolved/79/exact_candidates | integer | 0 |
| ./unresolved/79/fuzzy_best | object | 5 |
| ./unresolved/79/fuzzy_best/ratio | number | 0.5818 |
| ./unresolved/79/fuzzy_best/second | number | 0.4737 |
| ./unresolved/79/fuzzy_best/margin | number | 0.1081 |
| ./unresolved/79/fuzzy_best/addr | string | 0x5310c |
| ./unresolved/79/fuzzy_best/ninsn_target | integer | 36 |
| ./unresolved/79/notes | array | 0 |
| ./unresolved/80 | object | 7 |
| ./unresolved/80/names | array | 1 |
| ./unresolved/80/names/0 | string | is_valid_object |
| ./unresolved/80/base_start | integer | 245392 |
| ./unresolved/80/base_end | integer | 245444 |
| ./unresolved/80/base_insns | integer | 22 |
| ./unresolved/80/exact_candidates | integer | 0 |
| ./unresolved/80/fuzzy_best | object | 5 |
| ./unresolved/80/fuzzy_best/ratio | number | 0.4211 |
| ./unresolved/80/fuzzy_best/second | number | 0.3636 |
| ./unresolved/80/fuzzy_best/margin | number | 0.0574 |
| ./unresolved/80/fuzzy_best/addr | string | 0x5b33c |
| ./unresolved/80/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/80/notes | array | 0 |
| ./unresolved/81 | object | 7 |
| ./unresolved/81/names | array | 1 |
| ./unresolved/81/names/0 | string | is_valid_character |
| ./unresolved/81/base_start | integer | 245448 |
| ./unresolved/81/base_end | integer | 245496 |
| ./unresolved/81/base_insns | integer | 21 |
| ./unresolved/81/exact_candidates | integer | 0 |
| ./unresolved/81/fuzzy_best | object | 5 |
| ./unresolved/81/fuzzy_best/ratio | number | 0.4324 |
| ./unresolved/81/fuzzy_best/second | number | 0.3429 |
| ./unresolved/81/fuzzy_best/margin | number | 0.0896 |
| ./unresolved/81/fuzzy_best/addr | string | 0x5b33c |
| ./unresolved/81/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/81/notes | array | 0 |
| ./unresolved/82 | object | 7 |
| ./unresolved/82/names | array | 1 |
| ./unresolved/82/names/0 | string | CallRoomScript_body |
| ./unresolved/82/base_start | integer | 246728 |
| ./unresolved/82/base_end | integer | 246854 |
| ./unresolved/82/base_insns | integer | 46 |
| ./unresolved/82/exact_candidates | integer | 0 |
| ./unresolved/82/fuzzy_best | object | 5 |
| ./unresolved/82/fuzzy_best/ratio | number | 0.5102 |
| ./unresolved/82/fuzzy_best/second | number | 0.3516 |
| ./unresolved/82/fuzzy_best/margin | number | 0.1586 |
| ./unresolved/82/fuzzy_best/addr | string | 0x5aeac |
| ./unresolved/82/fuzzy_best/ninsn_target | integer | 52 |
| ./unresolved/82/notes | array | 0 |
| ./unresolved/83 | object | 7 |
| ./unresolved/83/names | array | 1 |
| ./unresolved/83/names/0 | string | GameSetup |
| ./unresolved/83/base_start | integer | 246856 |
| ./unresolved/83/base_end | integer | 246937 |
| ./unresolved/83/base_insns | integer | 19 |
| ./unresolved/83/exact_candidates | integer | 0 |
| ./unresolved/83/fuzzy_best | object | 5 |
| ./unresolved/83/fuzzy_best/ratio | number | 0.6047 |
| ./unresolved/83/fuzzy_best/second | number | 0.4516 |
| ./unresolved/83/fuzzy_best/margin | number | 0.153 |
| ./unresolved/83/fuzzy_best/addr | string | 0x5ae3c |
| ./unresolved/83/fuzzy_best/ninsn_target | integer | 24 |
| ./unresolved/83/notes | array | 0 |
| ./unresolved/84 | object | 7 |
| ./unresolved/84/names | array | 1 |
| ./unresolved/84/names/0 | string | GameStruct |
| ./unresolved/84/base_start | integer | 249236 |
| ./unresolved/84/base_end | integer | 249371 |
| ./unresolved/84/base_insns | integer | 50 |
| ./unresolved/84/exact_candidates | integer | 0 |
| ./unresolved/84/fuzzy_best | object | 5 |
| ./unresolved/84/fuzzy_best/ratio | number | 0.5714 |
| ./unresolved/84/fuzzy_best/second | number | 0.4516 |
| ./unresolved/84/fuzzy_best/margin | number | 0.1198 |
| ./unresolved/84/fuzzy_best/addr | string | 0x5b9bc |
| ./unresolved/84/fuzzy_best/ninsn_target | integer | 55 |
| ./unresolved/84/notes | array | 0 |
| ./unresolved/85 | object | 7 |
| ./unresolved/85/names | array | 1 |
| ./unresolved/85/names/0 | string | InterfaceElement |
| ./unresolved/85/base_start | integer | 251480 |
| ./unresolved/85/base_end | integer | 251572 |
| ./unresolved/85/base_insns | integer | 23 |
| ./unresolved/85/exact_candidates | integer | 0 |
| ./unresolved/85/fuzzy_best | object | 5 |
| ./unresolved/85/fuzzy_best/ratio | number | 0.7917 |
| ./unresolved/85/fuzzy_best/second | number | 0.4103 |
| ./unresolved/85/fuzzy_best/margin | number | 0.3814 |
| ./unresolved/85/fuzzy_best/addr | string | 0x5ba50 |
| ./unresolved/85/fuzzy_best/ninsn_target | integer | 25 |
| ./unresolved/85/notes | array | 0 |
| ./unresolved/86 | object | 7 |
| ./unresolved/86/names | array | 1 |
| ./unresolved/86/names/0 | string | FullAnimation |
| ./unresolved/86/base_start | integer | 251600 |
| ./unresolved/86/base_end | integer | 251679 |
| ./unresolved/86/base_insns | integer | 34 |
| ./unresolved/86/exact_candidates | integer | 0 |
| ./unresolved/86/fuzzy_best | object | 5 |
| ./unresolved/86/fuzzy_best/ratio | number | 0.4494 |
| ./unresolved/86/fuzzy_best/second | number | 0.3514 |
| ./unresolved/86/fuzzy_best/margin | number | 0.0981 |
| ./unresolved/86/fuzzy_best/addr | string | 0x5b9bc |
| ./unresolved/86/fuzzy_best/ninsn_target | integer | 55 |
| ./unresolved/86/notes | array | 0 |
| ./unresolved/87 | object | 7 |
| ./unresolved/87/names | array | 1 |
| ./unresolved/87/names/0 | string | AnimationStruct |
| ./unresolved/87/base_start | integer | 251680 |
| ./unresolved/87/base_end | integer | 251713 |
| ./unresolved/87/base_insns | integer | 11 |
| ./unresolved/87/exact_candidates | integer | 0 |
| ./unresolved/87/fuzzy_best | object | 5 |
| ./unresolved/87/fuzzy_best/ratio | number | 0.7143 |
| ./unresolved/87/fuzzy_best/second | number | 0.6 |
| ./unresolved/87/fuzzy_best/margin | number | 0.1143 |
| ./unresolved/87/fuzzy_best/addr | string | 0x5b998 |
| ./unresolved/87/fuzzy_best/ninsn_target | integer | 17 |
| ./unresolved/87/notes | array | 0 |
| ./unresolved/88 | object | 7 |
| ./unresolved/88/names | array | 1 |
| ./unresolved/88/names/0 | string | sprstruc |
| ./unresolved/88/base_start | integer | 251716 |
| ./unresolved/88/base_end | integer | 251733 |
| ./unresolved/88/base_insns | integer | 8 |
| ./unresolved/88/exact_candidates | integer | 0 |
| ./unresolved/88/fuzzy_best | object | 5 |
| ./unresolved/88/fuzzy_best/ratio | number | 0.7059 |
| ./unresolved/88/fuzzy_best/second | number | 0.7059 |
| ./unresolved/88/fuzzy_best/margin | integer | 0 |
| ./unresolved/88/fuzzy_best/addr | string | 0x5b718 |
| ./unresolved/88/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/88/notes | array | 0 |
| ./unresolved/89 | object | 7 |
| ./unresolved/89/names | array | 1 |
| ./unresolved/89/names/0 | string | fixtof |
| ./unresolved/89/base_start | integer | 251816 |
| ./unresolved/89/base_end | integer | 251849 |
| ./unresolved/89/base_insns | integer | 14 |
| ./unresolved/89/exact_candidates | integer | 0 |
| ./unresolved/89/fuzzy_best | object | 5 |
| ./unresolved/89/fuzzy_best/ratio | number | 0.3571 |
| ./unresolved/89/fuzzy_best/second | number | 0.3478 |
| ./unresolved/89/fuzzy_best/margin | number | 0.0093 |
| ./unresolved/89/fuzzy_best/addr | string | 0x5d0dc |
| ./unresolved/89/fuzzy_best/ninsn_target | integer | 14 |
| ./unresolved/89/notes | array | 0 |
| ./unresolved/90 | object | 7 |
| ./unresolved/90/names | array | 1 |
| ./unresolved/90/names/0 | string | wputblock_body_3da94 |
| ./unresolved/90/base_start | integer | 252564 |
| ./unresolved/90/base_end | integer | 252653 |
| ./unresolved/90/base_insns | integer | 42 |
| ./unresolved/90/exact_candidates | integer | 0 |
| ./unresolved/90/fuzzy_best | object | 5 |
| ./unresolved/90/fuzzy_best/ratio | number | 0.3158 |
| ./unresolved/90/fuzzy_best/second | number | 0.2889 |
| ./unresolved/90/fuzzy_best/margin | number | 0.0269 |
| ./unresolved/90/fuzzy_best/addr | string | 0x5eef8 |
| ./unresolved/90/fuzzy_best/ninsn_target | integer | 53 |
| ./unresolved/90/notes | array | 0 |
| ./unresolved/91 | object | 7 |
| ./unresolved/91/names | array | 1 |
| ./unresolved/91/names/0 | string | RawClearScreen_body_3de24 |
| ./unresolved/91/base_start | integer | 253476 |
| ./unresolved/91/base_end | integer | 253511 |
| ./unresolved/91/base_insns | integer | 19 |
| ./unresolved/91/exact_candidates | integer | 0 |
| ./unresolved/91/fuzzy_best | object | 5 |
| ./unresolved/91/fuzzy_best/ratio | number | 0.4 |
| ./unresolved/91/fuzzy_best/second | number | 0.4 |
| ./unresolved/91/fuzzy_best/margin | integer | 0 |
| ./unresolved/91/fuzzy_best/addr | string | 0x5dc34 |
| ./unresolved/91/fuzzy_best/ninsn_target | integer | 31 |
| ./unresolved/91/notes | array | 0 |
| ./unresolved/92 | object | 7 |
| ./unresolved/92/names | array | 1 |
| ./unresolved/92/names/0 | string | bmp_read_line |
| ./unresolved/92/base_start | integer | 253528 |
| ./unresolved/92/base_end | integer | 253566 |
| ./unresolved/92/base_insns | integer | 20 |
| ./unresolved/92/exact_candidates | integer | 0 |
| ./unresolved/92/fuzzy_best | object | 5 |
| ./unresolved/92/fuzzy_best/ratio | number | 0.35 |
| ./unresolved/92/fuzzy_best/second | number | 0.35 |
| ./unresolved/92/fuzzy_best/margin | integer | 0 |
| ./unresolved/92/fuzzy_best/addr | string | 0x6059c |
| ./unresolved/92/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/92/notes | array | 0 |
| ./unresolved/93 | object | 7 |
| ./unresolved/93/names | array | 1 |
| ./unresolved/93/names/0 | string | bmp_write_line |
| ./unresolved/93/base_start | integer | 253568 |
| ./unresolved/93/base_end | integer | 253606 |
| ./unresolved/93/base_insns | integer | 20 |
| ./unresolved/93/exact_candidates | integer | 0 |
| ./unresolved/93/fuzzy_best | object | 5 |
| ./unresolved/93/fuzzy_best/ratio | number | 0.35 |
| ./unresolved/93/fuzzy_best/second | number | 0.35 |
| ./unresolved/93/fuzzy_best/margin | integer | 0 |
| ./unresolved/93/fuzzy_best/addr | string | 0x6059c |
| ./unresolved/93/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/93/notes | array | 0 |
| ./unresolved/94 | object | 7 |
| ./unresolved/94/names | array | 1 |
| ./unresolved/94/names/0 | string | CSCIEraseWindow |
| ./unresolved/94/base_start | integer | 257140 |
| ./unresolved/94/base_end | integer | 257318 |
| ./unresolved/94/base_insns | integer | 58 |
| ./unresolved/94/exact_candidates | integer | 0 |
| ./unresolved/94/fuzzy_best | object | 5 |
| ./unresolved/94/fuzzy_best/ratio | number | 0.7107 |
| ./unresolved/94/fuzzy_best/second | number | 0.2414 |
| ./unresolved/94/fuzzy_best/margin | number | 0.4694 |
| ./unresolved/94/fuzzy_best/addr | string | 0x5be1c |
| ./unresolved/94/fuzzy_best/ninsn_target | integer | 63 |
| ./unresolved/94/notes | array | 0 |
| ./unresolved/95 | object | 7 |
| ./unresolved/95/names | array | 1 |
| ./unresolved/95/names/0 | string | CSCIWaitMessage |
| ./unresolved/95/base_start | integer | 257664 |
| ./unresolved/95/base_end | integer | 258339 |
| ./unresolved/95/base_insns | integer | 211 |
| ./unresolved/95/exact_candidates | integer | 0 |
| ./unresolved/95/fuzzy_best | object | 5 |
| ./unresolved/95/fuzzy_best/ratio | number | 0.7523 |
| ./unresolved/95/fuzzy_best/second | number | 0.1517 |
| ./unresolved/95/fuzzy_best/margin | number | 0.6006 |
| ./unresolved/95/fuzzy_best/addr | string | 0x5c03c |
| ./unresolved/95/fuzzy_best/ninsn_target | integer | 225 |
| ./unresolved/95/notes | array | 0 |
| ./unresolved/96 | object | 7 |
| ./unresolved/96/names | array | 1 |
| ./unresolved/96/names/0 | string | loadgamedialog |
| ./unresolved/96/base_start | integer | 260416 |
| ./unresolved/96/base_end | integer | 261028 |
| ./unresolved/96/base_insns | integer | 203 |
| ./unresolved/96/exact_candidates | integer | 0 |
| ./unresolved/96/fuzzy_best | object | 5 |
| ./unresolved/96/fuzzy_best/ratio | number | 0.7933 |
| ./unresolved/96/fuzzy_best/second | number | 0.2512 |
| ./unresolved/96/fuzzy_best/margin | number | 0.5421 |
| ./unresolved/96/fuzzy_best/addr | string | 0x5cc6c |
| ./unresolved/96/fuzzy_best/ninsn_target | integer | 218 |
| ./unresolved/96/notes | array | 0 |
| ./unresolved/97 | object | 7 |
| ./unresolved/97/names | array | 1 |
| ./unresolved/97/names/0 | string | InputBox_body |
| ./unresolved/97/base_start | integer | 261032 |
| ./unresolved/97/base_end | integer | 261315 |
| ./unresolved/97/base_insns | integer | 101 |
| ./unresolved/97/exact_candidates | integer | 0 |
| ./unresolved/97/fuzzy_best | object | 5 |
| ./unresolved/97/fuzzy_best/ratio | number | 0.5248 |
| ./unresolved/97/fuzzy_best/second | number | 0.3168 |
| ./unresolved/97/fuzzy_best/margin | number | 0.2079 |
| ./unresolved/97/fuzzy_best/addr | string | 0x5cf0c |
| ./unresolved/97/fuzzy_best/ninsn_target | integer | 101 |
| ./unresolved/97/notes | array | 0 |
| ./unresolved/98 | object | 7 |
| ./unresolved/98/names | array | 1 |
| ./unresolved/98/names/0 | string | savegamedialog |
| ./unresolved/98/base_start | integer | 261416 |
| ./unresolved/98/base_end | integer | 263255 |
| ./unresolved/98/base_insns | integer | 545 |
| ./unresolved/98/exact_candidates | integer | 0 |
| ./unresolved/98/fuzzy_best | object | 5 |
| ./unresolved/98/fuzzy_best/ratio | number | 0.6349 |
| ./unresolved/98/fuzzy_best/second | number | 0.1268 |
| ./unresolved/98/fuzzy_best/margin | number | 0.508 |
| ./unresolved/98/fuzzy_best/addr | string | 0x5d15c |
| ./unresolved/98/fuzzy_best/ninsn_target | integer | 545 |
| ./unresolved/98/notes | array | 0 |
| ./unresolved/99 | object | 7 |
| ./unresolved/99/names | array | 1 |
| ./unresolved/99/names/0 | string | myscimessagebox |
| ./unresolved/99/base_start | integer | 263256 |
| ./unresolved/99/base_end | integer | 263533 |
| ./unresolved/99/base_insns | integer | 93 |
| ./unresolved/99/exact_candidates | integer | 0 |
| ./unresolved/99/fuzzy_best | object | 5 |
| ./unresolved/99/fuzzy_best/ratio | number | 0.7959 |
| ./unresolved/99/fuzzy_best/second | number | 0.2366 |
| ./unresolved/99/fuzzy_best/margin | number | 0.5594 |
| ./unresolved/99/fuzzy_best/addr | string | 0x5d9bc |
| ./unresolved/99/fuzzy_best/ninsn_target | integer | 103 |
| ./unresolved/99/notes | array | 0 |
| ./unresolved/100 | object | 7 |
| ./unresolved/100/names | array | 1 |
| ./unresolved/100/names/0 | string | quitdialog |
| ./unresolved/100/base_start | integer | 263536 |
| ./unresolved/100/base_end | integer | 263637 |
| ./unresolved/100/base_insns | integer | 37 |
| ./unresolved/100/exact_candidates | integer | 0 |
| ./unresolved/100/fuzzy_best | object | 5 |
| ./unresolved/100/fuzzy_best/ratio | number | 0.6098 |
| ./unresolved/100/fuzzy_best/second | number | 0.3784 |
| ./unresolved/100/fuzzy_best/margin | number | 0.2314 |
| ./unresolved/100/fuzzy_best/addr | string | 0x5daf4 |
| ./unresolved/100/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/100/notes | array | 0 |
| ./unresolved/101 | object | 7 |
| ./unresolved/101/names | array | 1 |
| ./unresolved/101/names/0 | string | MyTextBox |
| ./unresolved/101/base_start | integer | 263640 |
| ./unresolved/101/base_end | integer | 263755 |
| ./unresolved/101/base_insns | integer | 44 |
| ./unresolved/101/exact_candidates | integer | 0 |
| ./unresolved/101/fuzzy_best | object | 5 |
| ./unresolved/101/fuzzy_best/ratio | number | 0.587 |
| ./unresolved/101/fuzzy_best/second | number | 0.5217 |
| ./unresolved/101/fuzzy_best/margin | number | 0.0652 |
| ./unresolved/101/fuzzy_best/addr | string | 0x5de1c |
| ./unresolved/101/fuzzy_best/ninsn_target | integer | 48 |
| ./unresolved/101/notes | array | 0 |
| ./unresolved/102 | object | 7 |
| ./unresolved/102/names | array | 1 |
| ./unresolved/102/names/0 | string | MyLabel |
| ./unresolved/102/base_start | integer | 263756 |
| ./unresolved/102/base_end | integer | 263851 |
| ./unresolved/102/base_insns | integer | 37 |
| ./unresolved/102/exact_candidates | integer | 0 |
| ./unresolved/102/fuzzy_best | object | 5 |
| ./unresolved/102/fuzzy_best/ratio | number | 0.6585 |
| ./unresolved/102/fuzzy_best/second | number | 0.5647 |
| ./unresolved/102/fuzzy_best/margin | number | 0.0938 |
| ./unresolved/102/fuzzy_best/addr | string | 0x5dda0 |
| ./unresolved/102/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/102/notes | array | 0 |
| ./unresolved/103 | object | 7 |
| ./unresolved/103/names | array | 1 |
| ./unresolved/103/names/0 | string | MyListBox |
| ./unresolved/103/base_start | integer | 263852 |
| ./unresolved/103/base_end | integer | 264015 |
| ./unresolved/103/base_insns | integer | 56 |
| ./unresolved/103/exact_candidates | integer | 0 |
| ./unresolved/103/fuzzy_best | object | 5 |
| ./unresolved/103/fuzzy_best/ratio | number | 0.4821 |
| ./unresolved/103/fuzzy_best/second | number | 0.3393 |
| ./unresolved/103/fuzzy_best/margin | number | 0.1429 |
| ./unresolved/103/fuzzy_best/addr | string | 0x5dcfc |
| ./unresolved/103/fuzzy_best/ninsn_target | integer | 56 |
| ./unresolved/103/notes | array | 0 |
| ./unresolved/104 | object | 7 |
| ./unresolved/104/names | array | 1 |
| ./unresolved/104/names/0 | string | PushButton |
| ./unresolved/104/base_start | integer | 264016 |
| ./unresolved/104/base_end | integer | 264119 |
| ./unresolved/104/base_insns | integer | 39 |
| ./unresolved/104/exact_candidates | integer | 0 |
| ./unresolved/104/fuzzy_best | object | 5 |
| ./unresolved/104/fuzzy_best/ratio | number | 0.5977 |
| ./unresolved/104/fuzzy_best/second | number | 0.5287 |
| ./unresolved/104/fuzzy_best/margin | number | 0.069 |
| ./unresolved/104/fuzzy_best/addr | string | 0x5dc7c |
| ./unresolved/104/fuzzy_best/ninsn_target | integer | 48 |
| ./unresolved/104/notes | array | 0 |
| ./unresolved/105 | object | 7 |
| ./unresolved/105/names | array | 1 |
| ./unresolved/105/names/0 | string | drawifneeded |
| ./unresolved/105/base_start | integer | 264120 |
| ./unresolved/105/base_end | integer | 264182 |
| ./unresolved/105/base_insns | integer | 28 |
| ./unresolved/105/exact_candidates | integer | 0 |
| ./unresolved/105/fuzzy_best | object | 5 |
| ./unresolved/105/fuzzy_best/ratio | number | 0.7857 |
| ./unresolved/105/fuzzy_best/second | number | 0.5763 |
| ./unresolved/105/fuzzy_best/margin | number | 0.2094 |
| ./unresolved/105/fuzzy_best/addr | string | 0x5dc34 |
| ./unresolved/105/fuzzy_best/ninsn_target | integer | 28 |
| ./unresolved/105/notes | array | 0 |
| ./unresolved/106 | object | 7 |
| ./unresolved/106/names | array | 1 |
| ./unresolved/106/names/0 | string | mouseisinarea |
| ./unresolved/106/base_start | integer | 264184 |
| ./unresolved/106/base_end | integer | 264300 |
| ./unresolved/106/base_insns | integer | 42 |
| ./unresolved/106/exact_candidates | integer | 0 |
| ./unresolved/106/fuzzy_best | object | 5 |
| ./unresolved/106/fuzzy_best/ratio | number | 0.7191 |
| ./unresolved/106/fuzzy_best/second | number | 0.1905 |
| ./unresolved/106/fuzzy_best/margin | number | 0.5286 |
| ./unresolved/106/fuzzy_best/addr | string | 0x5dbb8 |
| ./unresolved/106/fuzzy_best/ninsn_target | integer | 47 |
| ./unresolved/106/notes | array | 0 |
| ./unresolved/107 | object | 7 |
| ./unresolved/107/names | array | 1 |
| ./unresolved/107/names/0 | string | rectfill |
| ./unresolved/107/base_start | integer | 264336 |
| ./unresolved/107/base_end | integer | 264393 |
| ./unresolved/107/base_insns | integer | 28 |
| ./unresolved/107/exact_candidates | integer | 0 |
| ./unresolved/107/fuzzy_best | object | 5 |
| ./unresolved/107/fuzzy_best/ratio | number | 0.4444 |
| ./unresolved/107/fuzzy_best/second | number | 0.3051 |
| ./unresolved/107/fuzzy_best/margin | number | 0.1394 |
| ./unresolved/107/fuzzy_best/addr | string | 0x5eef8 |
| ./unresolved/107/fuzzy_best/ninsn_target | integer | 53 |
| ./unresolved/107/notes | array | 0 |
| ./unresolved/108 | object | 7 |
| ./unresolved/108/names | array | 1 |
| ./unresolved/108/names/0 | string | pressedon |
| ./unresolved/108/base_start | integer | 264876 |
| ./unresolved/108/base_end | integer | 264889 |
| ./unresolved/108/base_insns | integer | 8 |
| ./unresolved/108/exact_candidates | integer | 0 |
| ./unresolved/108/fuzzy_best | object | 5 |
| ./unresolved/108/fuzzy_best/ratio | number | 0.5882 |
| ./unresolved/108/fuzzy_best/second | number | 0.3333 |
| ./unresolved/108/fuzzy_best/margin | number | 0.2549 |
| ./unresolved/108/fuzzy_best/addr | string | 0x614e4 |
| ./unresolved/108/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/108/notes | array | 0 |
| ./unresolved/109 | object | 7 |
| ./unresolved/109/names | array | 1 |
| ./unresolved/109/names/0 | string | processmessage |
| ./unresolved/109/base_start | integer | 265188 |
| ./unresolved/109/base_end | integer | 265218 |
| ./unresolved/109/base_insns | integer | 15 |
| ./unresolved/109/exact_candidates | integer | 0 |
| ./unresolved/109/fuzzy_best | object | 5 |
| ./unresolved/109/fuzzy_best/ratio | number | 0.4167 |
| ./unresolved/109/fuzzy_best/second | number | 0.3226 |
| ./unresolved/109/fuzzy_best/margin | number | 0.0941 |
| ./unresolved/109/fuzzy_best/addr | string | 0x614e4 |
| ./unresolved/109/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/109/notes | array | 0 |
| ./unresolved/110 | object | 7 |
| ./unresolved/110/names | array | 1 |
| ./unresolved/110/names/0 | string | draw |
| ./unresolved/110/base_start | integer | 265236 |
| ./unresolved/110/base_end | integer | 265551 |
| ./unresolved/110/base_insns | integer | 114 |
| ./unresolved/110/exact_candidates | integer | 0 |
| ./unresolved/110/fuzzy_best | object | 5 |
| ./unresolved/110/fuzzy_best/ratio | number | 0.1842 |
| ./unresolved/110/fuzzy_best/second | number | 0.1842 |
| ./unresolved/110/fuzzy_best/margin | integer | 0 |
| ./unresolved/110/fuzzy_best/addr | string | 0x6059c |
| ./unresolved/110/fuzzy_best/ninsn_target | integer | 114 |
| ./unresolved/110/notes | array | 0 |
| ./unresolved/111 | object | 7 |
| ./unresolved/111/names | array | 1 |
| ./unresolved/111/names/0 | string | processmessage |
| ./unresolved/111/base_start | integer | 265620 |
| ./unresolved/111/base_end | integer | 266215 |
| ./unresolved/111/base_insns | integer | 199 |
| ./unresolved/111/exact_candidates | integer | 0 |
| ./unresolved/111/fuzzy_best | object | 5 |
| ./unresolved/111/fuzzy_best/ratio | number | 0.1468 |
| ./unresolved/111/fuzzy_best/second | number | 0.1457 |
| ./unresolved/111/fuzzy_best/margin | number | 0.0011 |
| ./unresolved/111/fuzzy_best/addr | string | 0x6059c |
| ./unresolved/111/fuzzy_best/ninsn_target | integer | 196 |
| ./unresolved/111/notes | array | 0 |
| ./unresolved/112 | object | 7 |
| ./unresolved/112/names | array | 1 |
| ./unresolved/112/names/0 | string | additem |
| ./unresolved/112/base_start | integer | 266216 |
| ./unresolved/112/base_end | integer | 266326 |
| ./unresolved/112/base_insns | integer | 39 |
| ./unresolved/112/exact_candidates | integer | 0 |
| ./unresolved/112/fuzzy_best | object | 5 |
| ./unresolved/112/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/112/fuzzy_best/second | number | 0.2564 |
| ./unresolved/112/fuzzy_best/margin | number | 0.4103 |
| ./unresolved/112/fuzzy_best/addr | string | 0x5f004 |
| ./unresolved/112/fuzzy_best/ninsn_target | integer | 48 |
| ./unresolved/112/notes | array | 0 |
| ./unresolved/113 | object | 7 |
| ./unresolved/113/names | array | 1 |
| ./unresolved/113/names/0 | string | clearlist |
| ./unresolved/113/base_start | integer | 267508 |
| ./unresolved/113/base_end | integer | 267579 |
| ./unresolved/113/base_insns | integer | 25 |
| ./unresolved/113/exact_candidates | integer | 0 |
| ./unresolved/113/fuzzy_best | object | 5 |
| ./unresolved/113/fuzzy_best/ratio | number | 0.6154 |
| ./unresolved/113/fuzzy_best/second | number | 0.25 |
| ./unresolved/113/fuzzy_best/margin | number | 0.3654 |
| ./unresolved/113/fuzzy_best/addr | string | 0x5efb4 |
| ./unresolved/113/fuzzy_best/ninsn_target | integer | 27 |
| ./unresolved/113/notes | array | 0 |
| ./unresolved/114 | object | 7 |
| ./unresolved/114/names | array | 1 |
| ./unresolved/114/names/0 | string | drawandmouse |
| ./unresolved/114/base_start | integer | 268412 |
| ./unresolved/114/base_end | integer | 268469 |
| ./unresolved/114/base_insns | integer | 26 |
| ./unresolved/114/exact_candidates | integer | 0 |
| ./unresolved/114/fuzzy_best | object | 5 |
| ./unresolved/114/fuzzy_best/ratio | number | 0.7368 |
| ./unresolved/114/fuzzy_best/second | number | 0.2703 |
| ./unresolved/114/fuzzy_best/margin | number | 0.4666 |
| ./unresolved/114/fuzzy_best/addr | string | 0x5ef6c |
| ./unresolved/114/fuzzy_best/ninsn_target | integer | 31 |
| ./unresolved/114/notes | array | 0 |
| ./unresolved/115 | object | 7 |
| ./unresolved/115/names | array | 1 |
| ./unresolved/115/names/0 | string | line |
| ./unresolved/115/base_start | integer | 268528 |
| ./unresolved/115/base_end | integer | 268585 |
| ./unresolved/115/base_insns | integer | 28 |
| ./unresolved/115/exact_candidates | integer | 0 |
| ./unresolved/115/fuzzy_best | object | 5 |
| ./unresolved/115/fuzzy_best/ratio | number | 0.4691 |
| ./unresolved/115/fuzzy_best/second | number | 0.3051 |
| ./unresolved/115/fuzzy_best/margin | number | 0.1641 |
| ./unresolved/115/fuzzy_best/addr | string | 0x5eef8 |
| ./unresolved/115/fuzzy_best/ninsn_target | integer | 53 |
| ./unresolved/115/notes | array | 0 |
| ./unresolved/116 | object | 7 |
| ./unresolved/116/names | array | 1 |
| ./unresolved/116/names/0 | string | mgetgraphpos |
| ./unresolved/116/base_start | integer | 318960 |
| ./unresolved/116/base_end | integer | 319531 |
| ./unresolved/116/base_insns | integer | 154 |
| ./unresolved/116/exact_candidates | integer | 0 |
| ./unresolved/116/fuzzy_best | object | 5 |
| ./unresolved/116/fuzzy_best/ratio | number | 0.1104 |
| ./unresolved/116/fuzzy_best/second | number | 0.0779 |
| ./unresolved/116/fuzzy_best/margin | number | 0.0325 |
| ./unresolved/116/fuzzy_best/addr | string | 0x6e8b4 |
| ./unresolved/116/fuzzy_best/ninsn_target | integer | 154 |
| ./unresolved/116/notes | array | 0 |
| ./unresolved/117 | object | 7 |
| ./unresolved/117/names | array | 1 |
| ./unresolved/117/names/0 | string | ismouseinbox |
| ./unresolved/117/base_start | integer | 320268 |
| ./unresolved/117/base_end | integer | 320357 |
| ./unresolved/117/base_insns | integer | 32 |
| ./unresolved/117/exact_candidates | integer | 0 |
| ./unresolved/117/fuzzy_best | object | 5 |
| ./unresolved/117/fuzzy_best/ratio | number | 0.2623 |
| ./unresolved/117/fuzzy_best/second | number | 0.2192 |
| ./unresolved/117/fuzzy_best/margin | number | 0.0431 |
| ./unresolved/117/fuzzy_best/addr | string | 0x6ee3c |
| ./unresolved/117/fuzzy_best/ninsn_target | integer | 29 |
| ./unresolved/117/notes | array | 0 |
| ./unresolved/118 | object | 7 |
| ./unresolved/118/names | array | 1 |
| ./unresolved/118/names/0 | string | mfreemem |
| ./unresolved/118/base_start | integer | 320360 |
| ./unresolved/118/base_end | integer | 320449 |
| ./unresolved/118/base_insns | integer | 28 |
| ./unresolved/118/exact_candidates | integer | 0 |
| ./unresolved/118/fuzzy_best | object | 5 |
| ./unresolved/118/fuzzy_best/ratio | number | 0.3077 |
| ./unresolved/118/fuzzy_best/second | number | 0.25 |
| ./unresolved/118/fuzzy_best/margin | number | 0.0577 |
| ./unresolved/118/fuzzy_best/addr | string | 0x6f50c |
| ./unresolved/118/fuzzy_best/ninsn_target | integer | 24 |
| ./unresolved/118/notes | array | 0 |
| ./unresolved/119 | object | 7 |
| ./unresolved/119/names | array | 1 |
| ./unresolved/119/names/0 | string | mbutrelease |
| ./unresolved/119/base_start | integer | 320812 |
| ./unresolved/119/base_end | integer | 320901 |
| ./unresolved/119/base_insns | integer | 20 |
| ./unresolved/119/exact_candidates | integer | 0 |
| ./unresolved/119/fuzzy_best | object | 5 |
| ./unresolved/119/fuzzy_best/ratio | number | 0.5 |
| ./unresolved/119/fuzzy_best/second | number | 0.3673 |
| ./unresolved/119/fuzzy_best/margin | number | 0.1327 |
| ./unresolved/119/fuzzy_best/addr | string | 0x6f274 |
| ./unresolved/119/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/119/notes | array | 0 |
| ./unresolved/120 | object | 7 |
| ./unresolved/120/names | array | 1 |
| ./unresolved/120/names/0 | string | misbuttondown |
| ./unresolved/120/base_start | integer | 320904 |
| ./unresolved/120/base_end | integer | 320985 |
| ./unresolved/120/base_insns | integer | 25 |
| ./unresolved/120/exact_candidates | integer | 0 |
| ./unresolved/120/fuzzy_best | object | 5 |
| ./unresolved/120/fuzzy_best/ratio | number | 0.7778 |
| ./unresolved/120/fuzzy_best/second | number | 0.3636 |
| ./unresolved/120/fuzzy_best/margin | number | 0.4141 |
| ./unresolved/120/fuzzy_best/addr | string | 0x6ee3c |
| ./unresolved/120/fuzzy_best/ninsn_target | integer | 29 |
| ./unresolved/120/notes | array | 0 |
| ./unresolved/121 | object | 7 |
| ./unresolved/121/names | array | 1 |
| ./unresolved/121/names/0 | string | mgetbuttonmask |
| ./unresolved/121/base_start | integer | 320988 |
| ./unresolved/121/base_end | integer | 321029 |
| ./unresolved/121/base_insns | integer | 13 |
| ./unresolved/121/exact_candidates | integer | 0 |
| ./unresolved/121/fuzzy_best | object | 5 |
| ./unresolved/121/fuzzy_best/ratio | number | 0.4848 |
| ./unresolved/121/fuzzy_best/second | number | 0.4615 |
| ./unresolved/121/fuzzy_best/margin | number | 0.0233 |
| ./unresolved/121/fuzzy_best/addr | string | 0x6f274 |
| ./unresolved/121/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/121/notes | array | 0 |
| ./unresolved/122 | object | 7 |
| ./unresolved/122/names | array | 1 |
| ./unresolved/122/names/0 | string | mconfine |
| ./unresolved/122/base_start | integer | 321032 |
| ./unresolved/122/base_end | integer | 321156 |
| ./unresolved/122/base_insns | integer | 30 |
| ./unresolved/122/exact_candidates | integer | 0 |
| ./unresolved/122/fuzzy_best | object | 5 |
| ./unresolved/122/fuzzy_best/ratio | number | 0.5 |
| ./unresolved/122/fuzzy_best/second | number | 0.2667 |
| ./unresolved/122/fuzzy_best/margin | number | 0.2333 |
| ./unresolved/122/fuzzy_best/addr | string | 0x6ef54 |
| ./unresolved/122/fuzzy_best/ninsn_target | integer | 30 |
| ./unresolved/122/notes | array | 0 |
| ./unresolved/123 | object | 7 |
| ./unresolved/123/names | array | 1 |
| ./unresolved/123/names/0 | string | mgraphconfine |
| ./unresolved/123/base_start | integer | 321160 |
| ./unresolved/123/base_end | integer | 321266 |
| ./unresolved/123/base_insns | integer | 26 |
| ./unresolved/123/exact_candidates | integer | 0 |
| ./unresolved/123/fuzzy_best | object | 5 |
| ./unresolved/123/fuzzy_best/ratio | number | 0.7692 |
| ./unresolved/123/fuzzy_best/second | number | 0.3099 |
| ./unresolved/123/fuzzy_best/margin | number | 0.4594 |
| ./unresolved/123/fuzzy_best/addr | string | 0x6ef54 |
| ./unresolved/123/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/123/notes | array | 0 |
| ./unresolved/124 | object | 7 |
| ./unresolved/124/names | array | 1 |
| ./unresolved/124/names/0 | string | mgetpos |
| ./unresolved/124/base_start | integer | 321268 |
| ./unresolved/124/base_end | integer | 321346 |
| ./unresolved/124/base_insns | integer | 21 |
| ./unresolved/124/exact_candidates | integer | 0 |
| ./unresolved/124/fuzzy_best | object | 5 |
| ./unresolved/124/fuzzy_best/ratio | number | 0.3902 |
| ./unresolved/124/fuzzy_best/second | number | 0.2857 |
| ./unresolved/124/fuzzy_best/margin | number | 0.1045 |
| ./unresolved/124/fuzzy_best/addr | string | 0x6f274 |
| ./unresolved/124/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/124/notes | array | 0 |
| ./unresolved/125 | object | 7 |
| ./unresolved/125/names | array | 1 |
| ./unresolved/125/names/0 | string | msetpos |
| ./unresolved/125/base_start | integer | 321348 |
| ./unresolved/125/base_end | integer | 321412 |
| ./unresolved/125/base_insns | integer | 17 |
| ./unresolved/125/exact_candidates | integer | 0 |
| ./unresolved/125/fuzzy_best | object | 5 |
| ./unresolved/125/fuzzy_best/ratio | number | 0.3529 |
| ./unresolved/125/fuzzy_best/second | number | 0.3243 |
| ./unresolved/125/fuzzy_best/margin | number | 0.0286 |
| ./unresolved/125/fuzzy_best/addr | string | 0x6ef54 |
| ./unresolved/125/fuzzy_best/ninsn_target | integer | 17 |
| ./unresolved/125/notes | array | 0 |
| ./unresolved/126 | object | 7 |
| ./unresolved/126/names | array | 1 |
| ./unresolved/126/names/0 | string | msetgraphpos |
| ./unresolved/126/base_start | integer | 321416 |
| ./unresolved/126/base_end | integer | 321864 |
| ./unresolved/126/base_insns | integer | 122 |
| ./unresolved/126/exact_candidates | integer | 0 |
| ./unresolved/126/fuzzy_best | object | 5 |
| ./unresolved/126/fuzzy_best/ratio | number | 0.5514 |
| ./unresolved/126/fuzzy_best/second | number | 0.1066 |
| ./unresolved/126/fuzzy_best/margin | number | 0.4449 |
| ./unresolved/126/fuzzy_best/addr | string | 0x6f06c |
| ./unresolved/126/fuzzy_best/ninsn_target | integer | 121 |
| ./unresolved/126/notes | array | 0 |
| ./unresolved/127 | object | 7 |
| ./unresolved/127/names | array | 1 |
| ./unresolved/127/names/0 | string | mchangestyle |
| ./unresolved/127/base_start | integer | 321868 |
| ./unresolved/127/base_end | integer | 321923 |
| ./unresolved/127/base_insns | integer | 14 |
| ./unresolved/127/exact_candidates | integer | 0 |
| ./unresolved/127/fuzzy_best | object | 5 |
| ./unresolved/127/fuzzy_best/ratio | number | 0.5714 |
| ./unresolved/127/fuzzy_best/second | number | 0.4286 |
| ./unresolved/127/fuzzy_best/margin | number | 0.1429 |
| ./unresolved/127/fuzzy_best/addr | string | 0x6ef54 |
| ./unresolved/127/fuzzy_best/ninsn_target | integer | 14 |
| ./unresolved/127/notes | array | 0 |
| ./unresolved/128 | object | 7 |
| ./unresolved/128/names | array | 1 |
| ./unresolved/128/names/0 | string | mshow |
| ./unresolved/128/base_start | integer | 321924 |
| ./unresolved/128/base_end | integer | 321952 |
| ./unresolved/128/base_insns | integer | 9 |
| ./unresolved/128/exact_candidates | integer | 0 |
| ./unresolved/128/fuzzy_best | object | 5 |
| ./unresolved/128/fuzzy_best/ratio | number | 0.5556 |
| ./unresolved/128/fuzzy_best/second | number | 0.5556 |
| ./unresolved/128/fuzzy_best/margin | integer | 0 |
| ./unresolved/128/fuzzy_best/addr | string | 0x6ee3c |
| ./unresolved/128/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/128/notes | array | 0 |
| ./unresolved/129 | object | 7 |
| ./unresolved/129/names | array | 1 |
| ./unresolved/129/names/0 | string | mhide |
| ./unresolved/129/base_start | integer | 321956 |
| ./unresolved/129/base_end | integer | 321984 |
| ./unresolved/129/base_insns | integer | 9 |
| ./unresolved/129/exact_candidates | integer | 0 |
| ./unresolved/129/fuzzy_best | object | 5 |
| ./unresolved/129/fuzzy_best/ratio | number | 0.5556 |
| ./unresolved/129/fuzzy_best/second | number | 0.5556 |
| ./unresolved/129/fuzzy_best/margin | integer | 0 |
| ./unresolved/129/fuzzy_best/addr | string | 0x6ee3c |
| ./unresolved/129/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/129/notes | array | 0 |
| ./unresolved/130 | object | 7 |
| ./unresolved/130/names | array | 1 |
| ./unresolved/130/names/0 | string | msethotspot |
| ./unresolved/130/base_start | integer | 321988 |
| ./unresolved/130/base_end | integer | 322008 |
| ./unresolved/130/base_insns | integer | 8 |
| ./unresolved/130/exact_candidates | integer | 0 |
| ./unresolved/130/fuzzy_best | object | 5 |
| ./unresolved/130/fuzzy_best/ratio | number | 0.8235 |
| ./unresolved/130/fuzzy_best/second | number | 0.75 |
| ./unresolved/130/fuzzy_best/margin | number | 0.0735 |
| ./unresolved/130/fuzzy_best/addr | string | 0x6f25c |
| ./unresolved/130/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/130/notes | array | 0 |
| ./unresolved/131 | object | 7 |
| ./unresolved/131/names | array | 1 |
| ./unresolved/131/names/0 | string | minstalled |
| ./unresolved/131/base_start | integer | 322012 |
| ./unresolved/131/base_end | integer | 322069 |
| ./unresolved/131/base_insns | integer | 18 |
| ./unresolved/131/exact_candidates | integer | 0 |
| ./unresolved/131/fuzzy_best | object | 5 |
| ./unresolved/131/fuzzy_best/ratio | number | 0.6842 |
| ./unresolved/131/fuzzy_best/second | number | 0.3889 |
| ./unresolved/131/fuzzy_best/margin | number | 0.2953 |
| ./unresolved/131/fuzzy_best/addr | string | 0x6f274 |
| ./unresolved/131/fuzzy_best/ninsn_target | integer | 20 |
| ./unresolved/131/notes | array | 0 |
| ./unresolved/132 | object | 7 |
| ./unresolved/132/names | array | 1 |
| ./unresolved/132/names/0 | string | getpixel |
| ./unresolved/132/base_start | integer | 338640 |
| ./unresolved/132/base_end | integer | 338691 |
| ./unresolved/132/base_insns | integer | 27 |
| ./unresolved/132/exact_candidates | integer | 0 |
| ./unresolved/132/fuzzy_best | object | 5 |
| ./unresolved/132/fuzzy_best/ratio | number | 0.5 |
| ./unresolved/132/fuzzy_best/second | number | 0.2963 |
| ./unresolved/132/fuzzy_best/margin | number | 0.2037 |
| ./unresolved/132/fuzzy_best/addr | string | 0x72194 |
| ./unresolved/132/fuzzy_best/ninsn_target | integer | 21 |
| ./unresolved/132/notes | array | 0 |
| ./unresolved/133 | object | 7 |
| ./unresolved/133/names | array | 1 |
| ./unresolved/133/names/0 | string | xfree |
| ./unresolved/133/base_start | integer | 1196160 |
| ./unresolved/133/base_end | integer | 1196177 |
| ./unresolved/133/base_insns | integer | 9 |
| ./unresolved/133/exact_candidates | integer | 0 |
| ./unresolved/133/fuzzy_best | object | 5 |
| ./unresolved/133/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/133/fuzzy_best/second | number | 0.6667 |
| ./unresolved/133/fuzzy_best/margin | integer | 0 |
| ./unresolved/133/fuzzy_best/addr | string | 0x14fdec |
| ./unresolved/133/fuzzy_best/ninsn_target | integer | 9 |
| ./unresolved/133/notes | array | 0 |
| ./unresolved/134 | object | 7 |
| ./unresolved/134/names | array | 1 |
| ./unresolved/134/names/0 | string | setup_core_selector |
| ./unresolved/134/base_start | integer | 1206528 |
| ./unresolved/134/base_end | integer | 1206580 |
| ./unresolved/134/base_insns | integer | 18 |
| ./unresolved/134/exact_candidates | integer | 0 |
| ./unresolved/134/fuzzy_best | object | 5 |
| ./unresolved/134/fuzzy_best/ratio | number | 0.3889 |
| ./unresolved/134/fuzzy_best/second | number | 0.3889 |
| ./unresolved/134/fuzzy_best/margin | integer | 0 |
| ./unresolved/134/fuzzy_best/addr | string | 0x151f1c |
| ./unresolved/134/fuzzy_best/ninsn_target | integer | 18 |
| ./unresolved/134/notes | array | 0 |
| ./unresolved/135 | object | 7 |
| ./unresolved/135/names | array | 1 |
| ./unresolved/135/names/0 | string | setup_go32_info_block |
| ./unresolved/135/base_start | integer | 1206700 |
| ./unresolved/135/base_end | integer | 1206838 |
| ./unresolved/135/base_insns | integer | 32 |
| ./unresolved/135/exact_candidates | integer | 0 |
| ./unresolved/135/fuzzy_best | object | 5 |
| ./unresolved/135/fuzzy_best/ratio | number | 0.5758 |
| ./unresolved/135/fuzzy_best/second | number | 0.1875 |
| ./unresolved/135/fuzzy_best/margin | number | 0.3883 |
| ./unresolved/135/fuzzy_best/addr | string | 0x151ff8 |
| ./unresolved/135/fuzzy_best/ninsn_target | integer | 34 |
| ./unresolved/135/notes | array | 0 |
| ./unresolved/136 | object | 7 |
| ./unresolved/136/names | array | 1 |
| ./unresolved/136/names/0 | string | setup_environment |
| ./unresolved/136/base_start | integer | 1206840 |
| ./unresolved/136/base_end | integer | 1207178 |
| ./unresolved/136/base_insns | integer | 123 |
| ./unresolved/136/exact_candidates | integer | 0 |
| ./unresolved/136/fuzzy_best | object | 5 |
| ./unresolved/136/fuzzy_best/ratio | number | 0.0813 |
| ./unresolved/136/fuzzy_best/second | null |  |
| ./unresolved/136/fuzzy_best/margin | null |  |
| ./unresolved/136/fuzzy_best/addr | string | 0x152214 |
| ./unresolved/136/fuzzy_best/ninsn_target | integer | 123 |
| ./unresolved/136/notes | array | 0 |
| ./unresolved/137 | object | 7 |
| ./unresolved/137/names | array | 1 |
| ./unresolved/137/names/0 | string | wsetmode_body |
| ./unresolved/137/base_start | integer | 1208304 |
| ./unresolved/137/base_end | integer | 1209233 |
| ./unresolved/137/base_insns | integer | 294 |
| ./unresolved/137/exact_candidates | integer | 0 |
| ./unresolved/137/fuzzy_best | null |  |
| ./unresolved/137/notes | array | 0 |
| ./unresolved/138 | object | 7 |
| ./unresolved/138/names | array | 1 |
| ./unresolved/138/names/0 | string | fread |
| ./unresolved/138/base_start | integer | 1209248 |
| ./unresolved/138/base_end | integer | 1209545 |
| ./unresolved/138/base_insns | integer | 125 |
| ./unresolved/138/exact_candidates | integer | 0 |
| ./unresolved/138/fuzzy_best | object | 5 |
| ./unresolved/138/fuzzy_best/ratio | number | 0.5182 |
| ./unresolved/138/fuzzy_best/second | number | 0.08 |
| ./unresolved/138/fuzzy_best/margin | number | 0.4382 |
| ./unresolved/138/fuzzy_best/addr | string | 0x152bd0 |
| ./unresolved/138/fuzzy_best/ninsn_target | integer | 149 |
| ./unresolved/138/notes | array | 0 |
| ./unresolved/139 | object | 7 |
| ./unresolved/139/names | array | 1 |
| ./unresolved/139/names/0 | string | fseek |
| ./unresolved/139/base_start | integer | 1209744 |
| ./unresolved/139/base_end | integer | 1209983 |
| ./unresolved/139/base_insns | integer | 90 |
| ./unresolved/139/exact_candidates | integer | 0 |
| ./unresolved/139/fuzzy_best | object | 5 |
| ./unresolved/139/fuzzy_best/ratio | number | 0.7821 |
| ./unresolved/139/fuzzy_best/second | number | 0.1889 |
| ./unresolved/139/fuzzy_best/margin | number | 0.5932 |
| ./unresolved/139/fuzzy_best/addr | string | 0x152e10 |
| ./unresolved/139/fuzzy_best/ninsn_target | integer | 89 |
| ./unresolved/139/notes | array | 0 |
| ./unresolved/140 | object | 7 |
| ./unresolved/140/names | array | 1 |
| ./unresolved/140/names/0 | string | fwrite |
| ./unresolved/140/base_start | integer | 1209984 |
| ./unresolved/140/base_end | integer | 1210513 |
| ./unresolved/140/base_insns | integer | 210 |
| ./unresolved/140/exact_candidates | integer | 0 |
| ./unresolved/140/fuzzy_best | object | 5 |
| ./unresolved/140/fuzzy_best/ratio | number | 0.7722 |
| ./unresolved/140/fuzzy_best/second | null |  |
| ./unresolved/140/fuzzy_best/margin | null |  |
| ./unresolved/140/fuzzy_best/addr | string | 0x152f00 |
| ./unresolved/140/fuzzy_best/ninsn_target | integer | 207 |
| ./unresolved/140/notes | array | 0 |
| ./unresolved/141 | object | 7 |
| ./unresolved/141/names | array | 1 |
| ./unresolved/141/names/0 | string | strstr |
| ./unresolved/141/base_start | integer | 1210560 |
| ./unresolved/141/base_end | integer | 1210651 |
| ./unresolved/141/base_insns | integer | 49 |
| ./unresolved/141/exact_candidates | integer | 0 |
| ./unresolved/141/fuzzy_best | object | 5 |
| ./unresolved/141/fuzzy_best/ratio | number | 0.7021 |
| ./unresolved/141/fuzzy_best/second | null |  |
| ./unresolved/141/fuzzy_best/margin | null |  |
| ./unresolved/141/fuzzy_best/addr | string | 0x153130 |
| ./unresolved/141/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/141/notes | array | 0 |
| ./unresolved/142 | object | 7 |
| ./unresolved/142/names | array | 1 |
| ./unresolved/142/names/0 | string | malloc |
| ./unresolved/142/base_start | integer | 1210704 |
| ./unresolved/142/base_end | integer | 1210920 |
| ./unresolved/142/base_insns | integer | 74 |
| ./unresolved/142/exact_candidates | integer | 0 |
| ./unresolved/142/fuzzy_best | object | 5 |
| ./unresolved/142/fuzzy_best/ratio | number | 0.1486 |
| ./unresolved/142/fuzzy_best/second | number | 0.1486 |
| ./unresolved/142/fuzzy_best/margin | integer | 0 |
| ./unresolved/142/fuzzy_best/addr | string | 0x1531c0 |
| ./unresolved/142/fuzzy_best/ninsn_target | integer | 74 |
| ./unresolved/142/notes | array | 0 |
| ./unresolved/143 | object | 7 |
| ./unresolved/143/names | array | 1 |
| ./unresolved/143/names/0 | string | morecore |
| ./unresolved/143/base_start | integer | 1210924 |
| ./unresolved/143/base_end | integer | 1211025 |
| ./unresolved/143/base_insns | integer | 43 |
| ./unresolved/143/exact_candidates | integer | 0 |
| ./unresolved/143/fuzzy_best | object | 5 |
| ./unresolved/143/fuzzy_best/ratio | number | 0.3457 |
| ./unresolved/143/fuzzy_best/second | number | 0.2093 |
| ./unresolved/143/fuzzy_best/margin | number | 0.1364 |
| ./unresolved/143/fuzzy_best/addr | string | 0x15355c |
| ./unresolved/143/fuzzy_best/ninsn_target | integer | 38 |
| ./unresolved/143/notes | array | 0 |
| ./unresolved/144 | object | 7 |
| ./unresolved/144/names | array | 1 |
| ./unresolved/144/names/0 | string | free |
| ./unresolved/144/base_start | integer | 1211028 |
| ./unresolved/144/base_end | integer | 1211073 |
| ./unresolved/144/base_insns | integer | 16 |
| ./unresolved/144/exact_candidates | integer | 0 |
| ./unresolved/144/fuzzy_best | object | 5 |
| ./unresolved/144/fuzzy_best/ratio | number | 0.25 |
| ./unresolved/144/fuzzy_best/second | number | 0.25 |
| ./unresolved/144/fuzzy_best/margin | integer | 0 |
| ./unresolved/144/fuzzy_best/addr | string | 0x1531c0 |
| ./unresolved/144/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/144/notes | array | 0 |
| ./unresolved/145 | object | 7 |
| ./unresolved/145/names | array | 1 |
| ./unresolved/145/names/0 | string | realloc |
| ./unresolved/145/base_start | integer | 1211076 |
| ./unresolved/145/base_end | integer | 1211266 |
| ./unresolved/145/base_insns | integer | 75 |
| ./unresolved/145/exact_candidates | integer | 0 |
| ./unresolved/145/fuzzy_best | object | 5 |
| ./unresolved/145/fuzzy_best/ratio | number | 0.16 |
| ./unresolved/145/fuzzy_best/second | number | 0.16 |
| ./unresolved/145/fuzzy_best/margin | integer | 0 |
| ./unresolved/145/fuzzy_best/addr | string | 0x1531c0 |
| ./unresolved/145/fuzzy_best/ninsn_target | integer | 75 |
| ./unresolved/145/notes | array | 0 |
| ./unresolved/146 | object | 7 |
| ./unresolved/146/names | array | 1 |
| ./unresolved/146/names/0 | string | vsprintf |
| ./unresolved/146/base_start | integer | 1211424 |
| ./unresolved/146/base_end | integer | 1211478 |
| ./unresolved/146/base_insns | integer | 20 |
| ./unresolved/146/exact_candidates | integer | 0 |
| ./unresolved/146/fuzzy_best | object | 5 |
| ./unresolved/146/fuzzy_best/ratio | number | 0.5263 |
| ./unresolved/146/fuzzy_best/second | null |  |
| ./unresolved/146/fuzzy_best/margin | null |  |
| ./unresolved/146/fuzzy_best/addr | string | 0x153630 |
| ./unresolved/146/fuzzy_best/ninsn_target | integer | 18 |
| ./unresolved/146/notes | array | 0 |
| ./unresolved/147 | object | 7 |
| ./unresolved/147/names | array | 1 |
| ./unresolved/147/names/0 | string | puttext |
| ./unresolved/147/base_start | integer | 1211632 |
| ./unresolved/147/base_end | integer | 1211746 |
| ./unresolved/147/base_insns | integer | 46 |
| ./unresolved/147/exact_candidates | integer | 0 |
| ./unresolved/147/fuzzy_best | object | 5 |
| ./unresolved/147/fuzzy_best/ratio | number | 0.6444 |
| ./unresolved/147/fuzzy_best/second | number | 0.62 |
| ./unresolved/147/fuzzy_best/margin | number | 0.0244 |
| ./unresolved/147/fuzzy_best/addr | string | 0x153850 |
| ./unresolved/147/fuzzy_best/ninsn_target | integer | 44 |
| ./unresolved/147/notes | array | 0 |
| ./unresolved/148 | object | 7 |
| ./unresolved/148/names | array | 1 |
| ./unresolved/148/names/0 | string | gettext |
| ./unresolved/148/base_start | integer | 1211748 |
| ./unresolved/148/base_end | integer | 1211862 |
| ./unresolved/148/base_insns | integer | 46 |
| ./unresolved/148/exact_candidates | integer | 0 |
| ./unresolved/148/fuzzy_best | object | 5 |
| ./unresolved/148/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/148/fuzzy_best/second | number | 0.6 |
| ./unresolved/148/fuzzy_best/margin | number | 0.0667 |
| ./unresolved/148/fuzzy_best/addr | string | 0x153850 |
| ./unresolved/148/fuzzy_best/ninsn_target | integer | 44 |
| ./unresolved/148/notes | array | 0 |
| ./unresolved/149 | object | 7 |
| ./unresolved/149/names | array | 1 |
| ./unresolved/149/names/0 | string | textcolor |
| ./unresolved/149/base_start | integer | 1212192 |
| ./unresolved/149/base_end | integer | 1212224 |
| ./unresolved/149/base_insns | integer | 11 |
| ./unresolved/149/exact_candidates | integer | 0 |
| ./unresolved/149/fuzzy_best | object | 5 |
| ./unresolved/149/fuzzy_best/ratio | number | 0.4667 |
| ./unresolved/149/fuzzy_best/second | number | 0.4375 |
| ./unresolved/149/fuzzy_best/margin | number | 0.0292 |
| ./unresolved/149/fuzzy_best/addr | string | 0x153a04 |
| ./unresolved/149/fuzzy_best/ninsn_target | integer | 19 |
| ./unresolved/149/notes | array | 0 |
| ./unresolved/150 | object | 7 |
| ./unresolved/150/names | array | 1 |
| ./unresolved/150/names/0 | string | textbackground |
| ./unresolved/150/base_start | integer | 1212228 |
| ./unresolved/150/base_end | integer | 1212263 |
| ./unresolved/150/base_insns | integer | 12 |
| ./unresolved/150/exact_candidates | integer | 0 |
| ./unresolved/150/fuzzy_best | object | 5 |
| ./unresolved/150/fuzzy_best/ratio | number | 0.303 |
| ./unresolved/150/fuzzy_best/second | number | 0.2581 |
| ./unresolved/150/fuzzy_best/margin | number | 0.045 |
| ./unresolved/150/fuzzy_best/addr | string | 0x153a44 |
| ./unresolved/150/fuzzy_best/ninsn_target | integer | 21 |
| ./unresolved/150/notes | array | 0 |
| ./unresolved/151 | object | 7 |
| ./unresolved/151/names | array | 1 |
| ./unresolved/151/names/0 | string | fillrow |
| ./unresolved/151/base_start | integer | 1212572 |
| ./unresolved/151/base_end | integer | 1212673 |
| ./unresolved/151/base_insns | integer | 42 |
| ./unresolved/151/exact_candidates | integer | 0 |
| ./unresolved/151/fuzzy_best | object | 5 |
| ./unresolved/151/fuzzy_best/ratio | number | 0.4632 |
| ./unresolved/151/fuzzy_best/second | number | 0.3158 |
| ./unresolved/151/fuzzy_best/margin | number | 0.1474 |
| ./unresolved/151/fuzzy_best/addr | string | 0x153bbc |
| ./unresolved/151/fuzzy_best/ninsn_target | integer | 53 |
| ./unresolved/151/notes | array | 0 |
| ./unresolved/152 | object | 7 |
| ./unresolved/152/names | array | 1 |
| ./unresolved/152/names/0 | string | clrscr |
| ./unresolved/152/base_start | integer | 1212676 |
| ./unresolved/152/base_end | integer | 1212860 |
| ./unresolved/152/base_insns | integer | 58 |
| ./unresolved/152/exact_candidates | integer | 0 |
| ./unresolved/152/fuzzy_best | object | 5 |
| ./unresolved/152/fuzzy_best/ratio | number | 0.7231 |
| ./unresolved/152/fuzzy_best/second | number | 0.2703 |
| ./unresolved/152/fuzzy_best/margin | number | 0.4528 |
| ./unresolved/152/fuzzy_best/addr | string | 0x153c44 |
| ./unresolved/152/fuzzy_best/ninsn_target | integer | 72 |
| ./unresolved/152/notes | array | 0 |
| ./unresolved/153 | object | 7 |
| ./unresolved/153/names | array | 1 |
| ./unresolved/153/names/0 | string | putch |
| ./unresolved/153/base_start | integer | 1212864 |
| ./unresolved/153/base_end | integer | 1213139 |
| ./unresolved/153/base_insns | integer | 89 |
| ./unresolved/153/exact_candidates | integer | 0 |
| ./unresolved/153/fuzzy_best | object | 5 |
| ./unresolved/153/fuzzy_best/ratio | number | 0.6702 |
| ./unresolved/153/fuzzy_best/second | number | 0.1429 |
| ./unresolved/153/fuzzy_best/margin | number | 0.5274 |
| ./unresolved/153/fuzzy_best/addr | string | 0x153d28 |
| ./unresolved/153/fuzzy_best/ninsn_target | integer | 99 |
| ./unresolved/153/notes | array | 0 |
| ./unresolved/154 | object | 7 |
| ./unresolved/154/names | array | 1 |
| ./unresolved/154/names/0 | string | getch |
| ./unresolved/154/base_start | integer | 1213176 |
| ./unresolved/154/base_end | integer | 1213230 |
| ./unresolved/154/base_insns | integer | 17 |
| ./unresolved/154/exact_candidates | integer | 0 |
| ./unresolved/154/fuzzy_best | object | 5 |
| ./unresolved/154/fuzzy_best/ratio | number | 0.4848 |
| ./unresolved/154/fuzzy_best/second | number | 0.4839 |
| ./unresolved/154/fuzzy_best/margin | number | 0.001 |
| ./unresolved/154/fuzzy_best/addr | string | 0x153f4c |
| ./unresolved/154/fuzzy_best/ninsn_target | integer | 16 |
| ./unresolved/154/notes | array | 0 |
| ./unresolved/155 | object | 7 |
| ./unresolved/155/names | array | 1 |
| ./unresolved/155/names/0 | string | cputs |
| ./unresolved/155/base_start | integer | 1213784 |
| ./unresolved/155/base_end | integer | 1214241 |
| ./unresolved/155/base_insns | integer | 141 |
| ./unresolved/155/exact_candidates | integer | 0 |
| ./unresolved/155/fuzzy_best | object | 5 |
| ./unresolved/155/fuzzy_best/ratio | number | 0.4397 |
| ./unresolved/155/fuzzy_best/second | null |  |
| ./unresolved/155/fuzzy_best/margin | null |  |
| ./unresolved/155/fuzzy_best/addr | string | 0x154188 |
| ./unresolved/155/fuzzy_best/ninsn_target | integer | 141 |
| ./unresolved/155/notes | array | 0 |
| ./unresolved/156 | object | 7 |
| ./unresolved/156/names | array | 1 |
| ./unresolved/156/names/0 | string | gettextinfo |
| ./unresolved/156/base_start | integer | 1214676 |
| ./unresolved/156/base_end | integer | 1214717 |
| ./unresolved/156/base_insns | integer | 13 |
| ./unresolved/156/exact_candidates | integer | 0 |
| ./unresolved/156/fuzzy_best | null |  |
| ./unresolved/156/notes | array | 0 |
| ./unresolved/157 | object | 7 |
| ./unresolved/157/names | array | 1 |
| ./unresolved/157/names/0 | string | gppconio_init_body |
| ./unresolved/157/base_start | integer | 1214824 |
| ./unresolved/157/base_end | integer | 1215011 |
| ./unresolved/157/base_insns | integer | 53 |
| ./unresolved/157/exact_candidates | integer | 0 |
| ./unresolved/157/fuzzy_best | object | 5 |
| ./unresolved/157/fuzzy_best/ratio | number | 0.7156 |
| ./unresolved/157/fuzzy_best/second | number | 0.1835 |
| ./unresolved/157/fuzzy_best/margin | number | 0.5321 |
| ./unresolved/157/fuzzy_best/addr | string | 0x154690 |
| ./unresolved/157/fuzzy_best/ninsn_target | integer | 56 |
| ./unresolved/157/notes | array | 0 |
| ./unresolved/158 | object | 7 |
| ./unresolved/158/names | array | 1 |
| ./unresolved/158/names/0 | string | maybe_create_8x10_font |
| ./unresolved/158/base_start | integer | 1215108 |
| ./unresolved/158/base_end | integer | 1215317 |
| ./unresolved/158/base_insns | integer | 67 |
| ./unresolved/158/exact_candidates | integer | 0 |
| ./unresolved/158/fuzzy_best | null |  |
| ./unresolved/158/notes | array | 0 |
| ./unresolved/159 | object | 7 |
| ./unresolved/159/names | array | 1 |
| ./unresolved/159/names/0 | string | fputstring_body |
| ./unresolved/159/base_start | integer | 1216032 |
| ./unresolved/159/base_end | integer | 1216158 |
| ./unresolved/159/base_insns | integer | 55 |
| ./unresolved/159/exact_candidates | integer | 0 |
| ./unresolved/159/fuzzy_best | object | 5 |
| ./unresolved/159/fuzzy_best/ratio | number | 0.576 |
| ./unresolved/159/fuzzy_best/second | number | 0.3448 |
| ./unresolved/159/fuzzy_best/margin | number | 0.2312 |
| ./unresolved/159/fuzzy_best/addr | string | 0x154bc0 |
| ./unresolved/159/fuzzy_best/ninsn_target | integer | 70 |
| ./unresolved/159/notes | array | 0 |
| ./unresolved/160 | object | 7 |
| ./unresolved/160/names | array | 1 |
| ./unresolved/160/names/0 | string | fopen |
| ./unresolved/160/base_start | integer | 1216160 |
| ./unresolved/160/base_end | integer | 1216470 |
| ./unresolved/160/base_insns | integer | 111 |
| ./unresolved/160/exact_candidates | integer | 0 |
| ./unresolved/160/fuzzy_best | object | 5 |
| ./unresolved/160/fuzzy_best/ratio | number | 0.6574 |
| ./unresolved/160/fuzzy_best/second | null |  |
| ./unresolved/160/fuzzy_best/margin | null |  |
| ./unresolved/160/fuzzy_best/addr | string | 0x154c80 |
| ./unresolved/160/fuzzy_best/ninsn_target | integer | 105 |
| ./unresolved/160/notes | array | 0 |
| ./unresolved/161 | object | 7 |
| ./unresolved/161/names | array | 1 |
| ./unresolved/161/names/0 | string | fgetstring_body |
| ./unresolved/161/base_start | integer | 1216480 |
| ./unresolved/161/base_end | integer | 1216596 |
| ./unresolved/161/base_insns | integer | 50 |
| ./unresolved/161/exact_candidates | integer | 0 |
| ./unresolved/161/fuzzy_best | object | 5 |
| ./unresolved/161/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/161/fuzzy_best/second | number | 0.4833 |
| ./unresolved/161/fuzzy_best/margin | number | 0.1833 |
| ./unresolved/161/fuzzy_best/addr | string | 0x154dc0 |
| ./unresolved/161/fuzzy_best/ninsn_target | integer | 61 |
| ./unresolved/161/notes | array | 0 |
| ./unresolved/162 | object | 7 |
| ./unresolved/162/names | array | 1 |
| ./unresolved/162/names/0 | string | putw |
| ./unresolved/162/base_start | integer | 1216640 |
| ./unresolved/162/base_end | integer | 1216693 |
| ./unresolved/162/base_insns | integer | 26 |
| ./unresolved/162/exact_candidates | integer | 0 |
| ./unresolved/162/fuzzy_best | null |  |
| ./unresolved/162/notes | array | 0 |
| ./unresolved/163 | object | 7 |
| ./unresolved/163/names | array | 1 |
| ./unresolved/163/names/0 | string | getw |
| ./unresolved/163/base_start | integer | 1216704 |
| ./unresolved/163/base_end | integer | 1216764 |
| ./unresolved/163/base_insns | integer | 28 |
| ./unresolved/163/exact_candidates | integer | 0 |
| ./unresolved/163/fuzzy_best | null |  |
| ./unresolved/163/notes | array | 0 |
| ./unresolved/164 | object | 7 |
| ./unresolved/164/names | array | 1 |
| ./unresolved/164/names/0 | string | sprintf |
| ./unresolved/164/base_start | integer | 1216848 |
| ./unresolved/164/base_end | integer | 1216901 |
| ./unresolved/164/base_insns | integer | 19 |
| ./unresolved/164/exact_candidates | integer | 0 |
| ./unresolved/164/fuzzy_best | object | 5 |
| ./unresolved/164/fuzzy_best/ratio | number | 0.375 |
| ./unresolved/164/fuzzy_best/second | number | 0.2927 |
| ./unresolved/164/fuzzy_best/margin | number | 0.0823 |
| ./unresolved/164/fuzzy_best/addr | string | 0x155900 |
| ./unresolved/164/fuzzy_best/ninsn_target | integer | 13 |
| ./unresolved/164/notes | array | 0 |
| ./unresolved/165 | object | 7 |
| ./unresolved/165/names | array | 1 |
| ./unresolved/165/names/0 | string | printf |
| ./unresolved/165/base_start | integer | 1216912 |
| ./unresolved/165/base_end | integer | 1216951 |
| ./unresolved/165/base_insns | integer | 14 |
| ./unresolved/165/exact_candidates | integer | 0 |
| ./unresolved/165/fuzzy_best | object | 5 |
| ./unresolved/165/fuzzy_best/ratio | number | 0.6111 |
| ./unresolved/165/fuzzy_best/second | number | 0.381 |
| ./unresolved/165/fuzzy_best/margin | number | 0.2302 |
| ./unresolved/165/fuzzy_best/addr | string | 0x155d10 |
| ./unresolved/165/fuzzy_best/ninsn_target | integer | 22 |
| ./unresolved/165/notes | array | 0 |
| ./unresolved/166 | object | 7 |
| ./unresolved/166/names | array | 1 |
| ./unresolved/166/names/0 | string | exit |
| ./unresolved/166/base_start | integer | 1216960 |
| ./unresolved/166/base_end | integer | 1217058 |
| ./unresolved/166/base_insns | integer | 36 |
| ./unresolved/166/exact_candidates | integer | 0 |
| ./unresolved/166/fuzzy_best | object | 5 |
| ./unresolved/166/fuzzy_best/ratio | number | 0.7222 |
| ./unresolved/166/fuzzy_best/second | number | 0.25 |
| ./unresolved/166/fuzzy_best/margin | number | 0.4722 |
| ./unresolved/166/fuzzy_best/addr | string | 0x155d60 |
| ./unresolved/166/fuzzy_best/ninsn_target | integer | 36 |
| ./unresolved/166/notes | array | 0 |
| ./unresolved/167 | object | 7 |
| ./unresolved/167/names | array | 1 |
| ./unresolved/167/names/0 | string | StrToUpperCase_body |
| ./unresolved/167/base_start | integer | 1217072 |
| ./unresolved/167/base_end | integer | 1217108 |
| ./unresolved/167/base_insns | integer | 18 |
| ./unresolved/167/exact_candidates | integer | 0 |
| ./unresolved/167/fuzzy_best | object | 5 |
| ./unresolved/167/fuzzy_best/ratio | number | 0.45 |
| ./unresolved/167/fuzzy_best/second | number | 0.3529 |
| ./unresolved/167/fuzzy_best/margin | number | 0.0971 |
| ./unresolved/167/fuzzy_best/addr | string | 0x1558d0 |
| ./unresolved/167/fuzzy_best/ninsn_target | integer | 22 |
| ./unresolved/167/notes | array | 0 |
| ./unresolved/168 | object | 7 |
| ./unresolved/168/names | array | 1 |
| ./unresolved/168/names/0 | string | fprintf |
| ./unresolved/168/base_start | integer | 1217152 |
| ./unresolved/168/base_end | integer | 1217281 |
| ./unresolved/168/base_insns | integer | 43 |
| ./unresolved/168/exact_candidates | integer | 0 |
| ./unresolved/168/fuzzy_best | null |  |
| ./unresolved/168/notes | array | 0 |
| ./unresolved/169 | object | 7 |
| ./unresolved/169/names | array | 1 |
| ./unresolved/169/names/0 | string | strnicmp |
| ./unresolved/169/base_start | integer | 1217312 |
| ./unresolved/169/base_end | integer | 1217398 |
| ./unresolved/169/base_insns | integer | 35 |
| ./unresolved/169/exact_candidates | integer | 0 |
| ./unresolved/169/fuzzy_best | object | 5 |
| ./unresolved/169/fuzzy_best/ratio | number | 0.5075 |
| ./unresolved/169/fuzzy_best/second | null |  |
| ./unresolved/169/fuzzy_best/margin | null |  |
| ./unresolved/169/fuzzy_best/addr | string | 0x155e00 |
| ./unresolved/169/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/169/notes | array | 0 |
| ./unresolved/170 | object | 7 |
| ./unresolved/170/names | array | 1 |
| ./unresolved/170/names/0 | string | rand |
| ./unresolved/170/base_start | integer | 1217424 |
| ./unresolved/170/base_end | integer | 1217539 |
| ./unresolved/170/base_insns | integer | 38 |
| ./unresolved/170/exact_candidates | integer | 0 |
| ./unresolved/170/fuzzy_best | object | 5 |
| ./unresolved/170/fuzzy_best/ratio | number | 0.2286 |
| ./unresolved/170/fuzzy_best/second | null |  |
| ./unresolved/170/fuzzy_best/margin | null |  |
| ./unresolved/170/fuzzy_best/addr | string | 0x155e00 |
| ./unresolved/170/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/170/notes | array | 0 |
| ./unresolved/171 | object | 7 |
| ./unresolved/171/names | array | 1 |
| ./unresolved/171/names/0 | string | srand |
| ./unresolved/171/base_start | integer | 1217540 |
| ./unresolved/171/base_end | integer | 1217561 |
| ./unresolved/171/base_insns | integer | 8 |
| ./unresolved/171/exact_candidates | integer | 0 |
| ./unresolved/171/fuzzy_best | object | 5 |
| ./unresolved/171/fuzzy_best/ratio | number | 0.25 |
| ./unresolved/171/fuzzy_best/second | null |  |
| ./unresolved/171/fuzzy_best/margin | null |  |
| ./unresolved/171/fuzzy_best/addr | string | 0x155e00 |
| ./unresolved/171/fuzzy_best/ninsn_target | integer | 8 |
| ./unresolved/171/notes | array | 0 |
| ./unresolved/172 | object | 7 |
| ./unresolved/172/names | array | 1 |
| ./unresolved/172/names/0 | string | strcat |
| ./unresolved/172/base_start | integer | 1217568 |
| ./unresolved/172/base_end | integer | 1217612 |
| ./unresolved/172/base_insns | integer | 26 |
| ./unresolved/172/exact_candidates | integer | 0 |
| ./unresolved/172/fuzzy_best | object | 5 |
| ./unresolved/172/fuzzy_best/ratio | number | 0.2414 |
| ./unresolved/172/fuzzy_best/second | null |  |
| ./unresolved/172/fuzzy_best/margin | null |  |
| ./unresolved/172/fuzzy_best/addr | string | 0x155e00 |
| ./unresolved/172/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/172/notes | array | 0 |
| ./unresolved/173 | object | 7 |
| ./unresolved/173/names | array | 1 |
| ./unresolved/173/names/0 | string | strncpy |
| ./unresolved/173/base_start | integer | 1217712 |
| ./unresolved/173/base_end | integer | 1217771 |
| ./unresolved/173/base_insns | integer | 37 |
| ./unresolved/173/exact_candidates | integer | 0 |
| ./unresolved/173/fuzzy_best | object | 5 |
| ./unresolved/173/fuzzy_best/ratio | number | 0.4348 |
| ./unresolved/173/fuzzy_best/second | null |  |
| ./unresolved/173/fuzzy_best/margin | null |  |
| ./unresolved/173/fuzzy_best/addr | string | 0x155e00 |
| ./unresolved/173/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/173/notes | array | 0 |
| ./unresolved/174 | object | 7 |
| ./unresolved/174/names | array | 1 |
| ./unresolved/174/names/0 | string | strchr |
| ./unresolved/174/base_start | integer | 1217840 |
| ./unresolved/174/base_end | integer | 1217881 |
| ./unresolved/174/base_insns | integer | 26 |
| ./unresolved/174/exact_candidates | integer | 0 |
| ./unresolved/174/fuzzy_best | null |  |
| ./unresolved/174/notes | array | 0 |
| ./unresolved/175 | object | 7 |
| ./unresolved/175/names | array | 1 |
| ./unresolved/175/names/0 | string | StrToLowerCase_body |
| ./unresolved/175/base_start | integer | 1218016 |
| ./unresolved/175/base_end | integer | 1218052 |
| ./unresolved/175/base_insns | integer | 18 |
| ./unresolved/175/exact_candidates | integer | 0 |
| ./unresolved/175/fuzzy_best | object | 5 |
| ./unresolved/175/fuzzy_best/ratio | number | 0.2162 |
| ./unresolved/175/fuzzy_best/second | null |  |
| ./unresolved/175/fuzzy_best/margin | null |  |
| ./unresolved/175/fuzzy_best/addr | string | 0x155e80 |
| ./unresolved/175/fuzzy_best/ninsn_target | integer | 19 |
| ./unresolved/175/notes | array | 0 |
| ./unresolved/176 | object | 7 |
| ./unresolved/176/names | array | 1 |
| ./unresolved/176/names/0 | string | delay |
| ./unresolved/176/base_start | integer | 1218064 |
| ./unresolved/176/base_end | integer | 1218150 |
| ./unresolved/176/base_insns | integer | 35 |
| ./unresolved/176/exact_candidates | integer | 0 |
| ./unresolved/176/fuzzy_best | null |  |
| ./unresolved/176/notes | array | 0 |
| ./unresolved/177 | object | 7 |
| ./unresolved/177/names | array | 1 |
| ./unresolved/177/names/0 | string | show_call_frame |
| ./unresolved/177/base_start | integer | 1218684 |
| ./unresolved/177/base_end | integer | 1218834 |
| ./unresolved/177/base_insns | integer | 55 |
| ./unresolved/177/exact_candidates | integer | 0 |
| ./unresolved/177/fuzzy_best | object | 5 |
| ./unresolved/177/fuzzy_best/ratio | number | 0.7619 |
| ./unresolved/177/fuzzy_best/second | number | 0.1273 |
| ./unresolved/177/fuzzy_best/margin | number | 0.6346 |
| ./unresolved/177/fuzzy_best/addr | string | 0x156294 |
| ./unresolved/177/fuzzy_best/ninsn_target | integer | 71 |
| ./unresolved/177/notes | array | 0 |
| ./unresolved/178 | object | 7 |
| ./unresolved/178/names | array | 1 |
| ./unresolved/178/names/0 | string | do_faulting_finish_message |
| ./unresolved/178/base_start | integer | 1219460 |
| ./unresolved/178/base_end | integer | 1220250 |
| ./unresolved/178/base_insns | integer | 236 |
| ./unresolved/178/exact_candidates | integer | 0 |
| ./unresolved/178/fuzzy_best | object | 5 |
| ./unresolved/178/fuzzy_best/ratio | number | 0.6314 |
| ./unresolved/178/fuzzy_best/second | number | 0.1144 |
| ./unresolved/178/fuzzy_best/margin | number | 0.5169 |
| ./unresolved/178/fuzzy_best/addr | string | 0x15662c |
| ./unresolved/178/fuzzy_best/ninsn_target | integer | 236 |
| ./unresolved/178/notes | array | 0 |
| ./unresolved/179 | object | 7 |
| ./unresolved/179/names | array | 1 |
| ./unresolved/179/names/0 | string | signal |
| ./unresolved/179/base_start | integer | 1220256 |
| ./unresolved/179/base_end | integer | 1220315 |
| ./unresolved/179/base_insns | integer | 17 |
| ./unresolved/179/exact_candidates | integer | 0 |
| ./unresolved/179/fuzzy_best | object | 5 |
| ./unresolved/179/fuzzy_best/ratio | number | 0.6316 |
| ./unresolved/179/fuzzy_best/second | number | 0.3125 |
| ./unresolved/179/fuzzy_best/margin | number | 0.3191 |
| ./unresolved/179/fuzzy_best/addr | string | 0x156a54 |
| ./unresolved/179/fuzzy_best/ninsn_target | integer | 21 |
| ./unresolved/179/notes | array | 0 |
| ./unresolved/180 | object | 7 |
| ./unresolved/180/names | array | 1 |
| ./unresolved/180/names/0 | string | raise |
| ./unresolved/180/base_start | integer | 1220452 |
| ./unresolved/180/base_end | integer | 1220663 |
| ./unresolved/180/base_insns | integer | 69 |
| ./unresolved/180/exact_candidates | integer | 0 |
| ./unresolved/180/fuzzy_best | object | 5 |
| ./unresolved/180/fuzzy_best/ratio | number | 0.3768 |
| ./unresolved/180/fuzzy_best/second | number | 0.2897 |
| ./unresolved/180/fuzzy_best/margin | number | 0.0872 |
| ./unresolved/180/fuzzy_best/addr | string | 0x156c54 |
| ./unresolved/180/fuzzy_best/ninsn_target | integer | 69 |
| ./unresolved/180/notes | array | 0 |
| ./unresolved/181 | object | 7 |
| ./unresolved/181/names | array | 1 |
| ./unresolved/181/names/0 | string | __djgpp_exception_toggle |
| ./unresolved/181/base_start | integer | 1220820 |
| ./unresolved/181/base_end | integer | 1221085 |
| ./unresolved/181/base_insns | integer | 77 |
| ./unresolved/181/exact_candidates | integer | 0 |
| ./unresolved/181/fuzzy_best | object | 5 |
| ./unresolved/181/fuzzy_best/ratio | number | 0.7662 |
| ./unresolved/181/fuzzy_best/second | number | 0.2025 |
| ./unresolved/181/fuzzy_best/margin | number | 0.5637 |
| ./unresolved/181/fuzzy_best/addr | string | 0x156d2c |
| ./unresolved/181/fuzzy_best/ninsn_target | integer | 77 |
| ./unresolved/181/notes | array | 0 |
| ./unresolved/182 | object | 7 |
| ./unresolved/182/names | array | 1 |
| ./unresolved/182/names/0 | string | __djgpp_exception_setup |
| ./unresolved/182/base_start | integer | 1221088 |
| ./unresolved/182/base_end | integer | 1221385 |
| ./unresolved/182/base_insns | integer | 69 |
| ./unresolved/182/exact_candidates | integer | 0 |
| ./unresolved/182/fuzzy_best | object | 5 |
| ./unresolved/182/fuzzy_best/ratio | number | 0.5333 |
| ./unresolved/182/fuzzy_best/second | number | 0.1625 |
| ./unresolved/182/fuzzy_best/margin | number | 0.3708 |
| ./unresolved/182/fuzzy_best/addr | string | 0x156f30 |
| ./unresolved/182/fuzzy_best/ninsn_target | integer | 81 |
| ./unresolved/182/notes | array | 0 |
| ./unresolved/183 | object | 7 |
| ./unresolved/183/names | array | 1 |
| ./unresolved/183/names/0 | string | __djgpp_set_ctrl_c |
| ./unresolved/183/base_start | integer | 1221388 |
| ./unresolved/183/base_end | integer | 1221435 |
| ./unresolved/183/base_insns | integer | 17 |
| ./unresolved/183/exact_candidates | integer | 0 |
| ./unresolved/183/fuzzy_best | object | 5 |
| ./unresolved/183/fuzzy_best/ratio | number | 0.375 |
| ./unresolved/183/fuzzy_best/second | number | 0.2353 |
| ./unresolved/183/fuzzy_best/margin | number | 0.1397 |
| ./unresolved/183/fuzzy_best/addr | string | 0x15708c |
| ./unresolved/183/fuzzy_best/ninsn_target | integer | 15 |
| ./unresolved/183/notes | array | 0 |
| ./unresolved/184 | object | 7 |
| ./unresolved/184/names | array | 1 |
| ./unresolved/184/names/0 | string | _exit |
| ./unresolved/184/base_start | integer | 1221436 |
| ./unresolved/184/base_end | integer | 1221475 |
| ./unresolved/184/base_insns | integer | 11 |
| ./unresolved/184/exact_candidates | integer | 0 |
| ./unresolved/184/fuzzy_best | object | 5 |
| ./unresolved/184/fuzzy_best/ratio | number | 0.6364 |
| ./unresolved/184/fuzzy_best/second | number | 0.3636 |
| ./unresolved/184/fuzzy_best/margin | number | 0.2727 |
| ./unresolved/184/fuzzy_best/addr | string | 0x1570f8 |
| ./unresolved/184/fuzzy_best/ninsn_target | integer | 11 |
| ./unresolved/184/notes | array | 0 |
| ./unresolved/185 | object | 7 |
| ./unresolved/185/names | array | 1 |
| ./unresolved/185/names/0 | string | _go32_dpmi_lock_data |
| ./unresolved/185/base_start | integer | 1221488 |
| ./unresolved/185/base_end | integer | 1221575 |
| ./unresolved/185/base_insns | integer | 37 |
| ./unresolved/185/exact_candidates | integer | 0 |
| ./unresolved/185/fuzzy_best | object | 5 |
| ./unresolved/185/fuzzy_best/ratio | number | 0.7059 |
| ./unresolved/185/fuzzy_best/second | number | 0.6765 |
| ./unresolved/185/fuzzy_best/margin | number | 0.0294 |
| ./unresolved/185/fuzzy_best/addr | string | 0x157140 |
| ./unresolved/185/fuzzy_best/ninsn_target | integer | 31 |
| ./unresolved/185/notes | array | 0 |
| ./unresolved/186 | object | 7 |
| ./unresolved/186/names | array | 1 |
| ./unresolved/186/names/0 | string | _go32_dpmi_lock_code |
| ./unresolved/186/base_start | integer | 1221576 |
| ./unresolved/186/base_end | integer | 1221663 |
| ./unresolved/186/base_insns | integer | 37 |
| ./unresolved/186/exact_candidates | integer | 0 |
| ./unresolved/186/fuzzy_best | object | 5 |
| ./unresolved/186/fuzzy_best/ratio | number | 0.7059 |
| ./unresolved/186/fuzzy_best/second | number | 0.6765 |
| ./unresolved/186/fuzzy_best/margin | number | 0.0294 |
| ./unresolved/186/fuzzy_best/addr | string | 0x157190 |
| ./unresolved/186/fuzzy_best/ninsn_target | integer | 31 |
| ./unresolved/186/notes | array | 0 |
| ./unresolved/187 | object | 7 |
| ./unresolved/187/names | array | 1 |
| ./unresolved/187/names/0 | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./unresolved/187/base_start | integer | 1221664 |
| ./unresolved/187/base_end | integer | 1222160 |
| ./unresolved/187/base_insns | integer | 154 |
| ./unresolved/187/exact_candidates | integer | 0 |
| ./unresolved/187/fuzzy_best | object | 5 |
| ./unresolved/187/fuzzy_best/ratio | number | 0.1299 |
| ./unresolved/187/fuzzy_best/second | number | 0.1039 |
| ./unresolved/187/fuzzy_best/margin | number | 0.026 |
| ./unresolved/187/fuzzy_best/addr | string | 0x159758 |
| ./unresolved/187/fuzzy_best/ninsn_target | integer | 154 |
| ./unresolved/187/notes | array | 0 |
| ./unresolved/188 | object | 7 |
| ./unresolved/188/names | array | 1 |
| ./unresolved/188/names/0 | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./unresolved/188/base_start | integer | 1222184 |
| ./unresolved/188/base_end | integer | 1222604 |
| ./unresolved/188/base_insns | integer | 135 |
| ./unresolved/188/exact_candidates | integer | 0 |
| ./unresolved/188/fuzzy_best | object | 5 |
| ./unresolved/188/fuzzy_best/ratio | number | 0.3409 |
| ./unresolved/188/fuzzy_best/second | number | 0.1566 |
| ./unresolved/188/fuzzy_best/margin | number | 0.1843 |
| ./unresolved/188/fuzzy_best/addr | string | 0x1571e0 |
| ./unresolved/188/fuzzy_best/ninsn_target | integer | 129 |
| ./unresolved/188/notes | array | 0 |
| ./unresolved/189 | object | 7 |
| ./unresolved/189/names | array | 1 |
| ./unresolved/189/names/0 | string | _get_volume_info |
| ./unresolved/189/base_start | integer | 1222832 |
| ./unresolved/189/base_end | integer | 1223259 |
| ./unresolved/189/base_insns | integer | 145 |
| ./unresolved/189/exact_candidates | integer | 0 |
| ./unresolved/189/fuzzy_best | object | 5 |
| ./unresolved/189/fuzzy_best/ratio | number | 0.4948 |
| ./unresolved/189/fuzzy_best/second | number | 0.1517 |
| ./unresolved/189/fuzzy_best/margin | number | 0.3431 |
| ./unresolved/189/fuzzy_best/addr | string | 0x157560 |
| ./unresolved/189/fuzzy_best/ninsn_target | integer | 146 |
| ./unresolved/189/notes | array | 0 |
| ./unresolved/190 | object | 7 |
| ./unresolved/190/names | array | 1 |
| ./unresolved/190/names/0 | string | _use_lfn |
| ./unresolved/190/base_start | integer | 1223264 |
| ./unresolved/190/base_end | integer | 1223538 |
| ./unresolved/190/base_insns | integer | 83 |
| ./unresolved/190/exact_candidates | integer | 0 |
| ./unresolved/190/fuzzy_best | object | 5 |
| ./unresolved/190/fuzzy_best/ratio | number | 0.6224 |
| ./unresolved/190/fuzzy_best/second | number | 0.2893 |
| ./unresolved/190/fuzzy_best/margin | number | 0.3331 |
| ./unresolved/190/fuzzy_best/addr | string | 0x157708 |
| ./unresolved/190/fuzzy_best/ninsn_target | integer | 113 |
| ./unresolved/190/notes | array | 0 |
| ./unresolved/191 | object | 7 |
| ./unresolved/191/names | array | 1 |
| ./unresolved/191/names/0 | string | memmove |
| ./unresolved/191/base_start | integer | 1223552 |
| ./unresolved/191/base_end | integer | 1223589 |
| ./unresolved/191/base_insns | integer | 23 |
| ./unresolved/191/exact_candidates | integer | 0 |
| ./unresolved/191/fuzzy_best | object | 5 |
| ./unresolved/191/fuzzy_best/ratio | number | 0.7619 |
| ./unresolved/191/fuzzy_best/second | number | 0.2609 |
| ./unresolved/191/fuzzy_best/margin | number | 0.501 |
| ./unresolved/191/fuzzy_best/addr | string | 0x1578a0 |
| ./unresolved/191/fuzzy_best/ninsn_target | integer | 19 |
| ./unresolved/191/notes | array | 0 |
| ./unresolved/192 | object | 7 |
| ./unresolved/192/names | array | 1 |
| ./unresolved/192/names/0 | string | getenv |
| ./unresolved/192/base_start | integer | 1223600 |
| ./unresolved/192/base_end | integer | 1223690 |
| ./unresolved/192/base_insns | integer | 47 |
| ./unresolved/192/exact_candidates | integer | 0 |
| ./unresolved/192/fuzzy_best | object | 5 |
| ./unresolved/192/fuzzy_best/ratio | number | 0.7917 |
| ./unresolved/192/fuzzy_best/second | number | 0.3111 |
| ./unresolved/192/fuzzy_best/margin | number | 0.4806 |
| ./unresolved/192/fuzzy_best/addr | string | 0x1578d0 |
| ./unresolved/192/fuzzy_best/ninsn_target | integer | 49 |
| ./unresolved/192/notes | array | 0 |
| ./unresolved/193 | object | 7 |
| ./unresolved/193/names | array | 1 |
| ./unresolved/193/names/0 | string | try |
| ./unresolved/193/base_start | integer | 1223840 |
| ./unresolved/193/base_end | integer | 1223972 |
| ./unresolved/193/base_insns | integer | 41 |
| ./unresolved/193/exact_candidates | integer | 0 |
| ./unresolved/193/fuzzy_best | object | 5 |
| ./unresolved/193/fuzzy_best/ratio | number | 0.7356 |
| ./unresolved/193/fuzzy_best/second | number | 0.3171 |
| ./unresolved/193/fuzzy_best/margin | number | 0.4186 |
| ./unresolved/193/fuzzy_best/addr | string | 0x1579c0 |
| ./unresolved/193/fuzzy_best/ninsn_target | integer | 46 |
| ./unresolved/193/notes | array | 0 |
| ./unresolved/194 | object | 7 |
| ./unresolved/194/names | array | 1 |
| ./unresolved/194/names/0 | string | tmpnam |
| ./unresolved/194/base_start | integer | 1223992 |
| ./unresolved/194/base_end | integer | 1224225 |
| ./unresolved/194/base_insns | integer | 65 |
| ./unresolved/194/exact_candidates | integer | 0 |
| ./unresolved/194/fuzzy_best | object | 5 |
| ./unresolved/194/fuzzy_best/ratio | number | 0.7328 |
| ./unresolved/194/fuzzy_best/second | number | 0.2698 |
| ./unresolved/194/fuzzy_best/margin | number | 0.463 |
| ./unresolved/194/fuzzy_best/addr | string | 0x157a5c |
| ./unresolved/194/fuzzy_best/ninsn_target | integer | 66 |
| ./unresolved/194/notes | array | 0 |
| ./unresolved/195 | object | 7 |
| ./unresolved/195/names | array | 1 |
| ./unresolved/195/names/0 | string | getw_body |
| ./unresolved/195/base_start | integer | 1224272 |
| ./unresolved/195/base_end | integer | 1224388 |
| ./unresolved/195/base_insns | integer | 50 |
| ./unresolved/195/exact_candidates | integer | 0 |
| ./unresolved/195/fuzzy_best | object | 5 |
| ./unresolved/195/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/195/fuzzy_best/second | number | 0.2752 |
| ./unresolved/195/fuzzy_best/margin | number | 0.3914 |
| ./unresolved/195/fuzzy_best/addr | string | 0x157b70 |
| ./unresolved/195/fuzzy_best/ninsn_target | integer | 61 |
| ./unresolved/195/notes | array | 0 |
| ./unresolved/196 | object | 7 |
| ./unresolved/196/names | array | 1 |
| ./unresolved/196/names/0 | string | fputs |
| ./unresolved/196/base_start | integer | 1224448 |
| ./unresolved/196/base_end | integer | 1224727 |
| ./unresolved/196/base_insns | integer | 85 |
| ./unresolved/196/exact_candidates | integer | 0 |
| ./unresolved/196/fuzzy_best | object | 5 |
| ./unresolved/196/fuzzy_best/ratio | number | 0.6497 |
| ./unresolved/196/fuzzy_best/second | number | 0.2326 |
| ./unresolved/196/fuzzy_best/margin | number | 0.4172 |
| ./unresolved/196/fuzzy_best/addr | string | 0x157c50 |
| ./unresolved/196/fuzzy_best/ninsn_target | integer | 112 |
| ./unresolved/196/notes | array | 0 |
| ./unresolved/197 | object | 7 |
| ./unresolved/197/names | array | 1 |
| ./unresolved/197/names/0 | string | fflush |
| ./unresolved/197/base_start | integer | 1224736 |
| ./unresolved/197/base_end | integer | 1224863 |
| ./unresolved/197/base_insns | integer | 53 |
| ./unresolved/197/exact_candidates | integer | 0 |
| ./unresolved/197/fuzzy_best | object | 5 |
| ./unresolved/197/fuzzy_best/ratio | number | 0.3 |
| ./unresolved/197/fuzzy_best/second | number | 0.2679 |
| ./unresolved/197/fuzzy_best/margin | number | 0.0321 |
| ./unresolved/197/fuzzy_best/addr | string | 0x158c78 |
| ./unresolved/197/fuzzy_best/ninsn_target | integer | 47 |
| ./unresolved/197/notes | array | 0 |
| ./unresolved/198 | object | 7 |
| ./unresolved/198/names | array | 1 |
| ./unresolved/198/names/0 | string | qst |
| ./unresolved/198/base_start | integer | 1224880 |
| ./unresolved/198/base_end | integer | 1225314 |
| ./unresolved/198/base_insns | integer | 163 |
| ./unresolved/198/exact_candidates | integer | 0 |
| ./unresolved/198/fuzzy_best | object | 5 |
| ./unresolved/198/fuzzy_best/ratio | number | 0.0982 |
| ./unresolved/198/fuzzy_best/second | number | 0.0736 |
| ./unresolved/198/fuzzy_best/margin | number | 0.0245 |
| ./unresolved/198/fuzzy_best/addr | string | 0x159758 |
| ./unresolved/198/fuzzy_best/ninsn_target | integer | 163 |
| ./unresolved/198/notes | array | 0 |
| ./unresolved/199 | object | 7 |
| ./unresolved/199/names | array | 1 |
| ./unresolved/199/names/0 | string | qsort |
| ./unresolved/199/base_start | integer | 1225316 |
| ./unresolved/199/base_end | integer | 1225607 |
| ./unresolved/199/base_insns | integer | 110 |
| ./unresolved/199/exact_candidates | integer | 0 |
| ./unresolved/199/fuzzy_best | object | 5 |
| ./unresolved/199/fuzzy_best/ratio | number | 0.1622 |
| ./unresolved/199/fuzzy_best/second | number | 0.1455 |
| ./unresolved/199/fuzzy_best/margin | number | 0.0167 |
| ./unresolved/199/fuzzy_best/addr | string | 0x157c50 |
| ./unresolved/199/fuzzy_best/ninsn_target | integer | 112 |
| ./unresolved/199/notes | array | 0 |
| ./unresolved/200 | object | 7 |
| ./unresolved/200/names | array | 1 |
| ./unresolved/200/names/0 | string | fmod |
| ./unresolved/200/base_start | integer | 1225616 |
| ./unresolved/200/base_end | integer | 1225646 |
| ./unresolved/200/base_insns | integer | 15 |
| ./unresolved/200/exact_candidates | integer | 0 |
| ./unresolved/200/fuzzy_best | null |  |
| ./unresolved/200/notes | array | 0 |
| ./unresolved/201 | object | 7 |
| ./unresolved/201/names | array | 1 |
| ./unresolved/201/names/0 | string | strtol |
| ./unresolved/201/base_start | integer | 1225872 |
| ./unresolved/201/base_end | integer | 1226253 |
| ./unresolved/201/base_insns | integer | 132 |
| ./unresolved/201/exact_candidates | integer | 0 |
| ./unresolved/201/fuzzy_best | object | 5 |
| ./unresolved/201/fuzzy_best/ratio | number | 0.1136 |
| ./unresolved/201/fuzzy_best/second | number | 0.1136 |
| ./unresolved/201/fuzzy_best/margin | integer | 0 |
| ./unresolved/201/fuzzy_best/addr | string | 0x159484 |
| ./unresolved/201/fuzzy_best/ninsn_target | integer | 132 |
| ./unresolved/201/notes | array | 0 |
| ./unresolved/202 | object | 7 |
| ./unresolved/202/names | array | 1 |
| ./unresolved/202/names/0 | string | strtod |
| ./unresolved/202/base_start | integer | 1226280 |
| ./unresolved/202/base_end | integer | 1226667 |
| ./unresolved/202/base_insns | integer | 162 |
| ./unresolved/202/exact_candidates | integer | 0 |
| ./unresolved/202/fuzzy_best | object | 5 |
| ./unresolved/202/fuzzy_best/ratio | number | 0.0926 |
| ./unresolved/202/fuzzy_best/second | number | 0.0864 |
| ./unresolved/202/fuzzy_best/margin | number | 0.0062 |
| ./unresolved/202/fuzzy_best/addr | string | 0x159758 |
| ./unresolved/202/fuzzy_best/ninsn_target | integer | 162 |
| ./unresolved/202/notes | array | 0 |
| ./unresolved/203 | object | 7 |
| ./unresolved/203/names | array | 1 |
| ./unresolved/203/names/0 | string | strerror |
| ./unresolved/203/base_start | integer | 1226688 |
| ./unresolved/203/base_end | integer | 1226878 |
| ./unresolved/203/base_insns | integer | 66 |
| ./unresolved/203/exact_candidates | integer | 0 |
| ./unresolved/203/fuzzy_best | object | 5 |
| ./unresolved/203/fuzzy_best/ratio | number | 0.2535 |
| ./unresolved/203/fuzzy_best/second | number | 0.2353 |
| ./unresolved/203/fuzzy_best/margin | number | 0.0182 |
| ./unresolved/203/fuzzy_best/addr | string | 0x158b74 |
| ./unresolved/203/fuzzy_best/ninsn_target | integer | 76 |
| ./unresolved/203/notes | array | 0 |
| ./unresolved/204 | object | 7 |
| ./unresolved/204/names | array | 1 |
| ./unresolved/204/names/0 | string | settzname |
| ./unresolved/204/base_start | integer | 1229784 |
| ./unresolved/204/base_end | integer | 1229925 |
| ./unresolved/204/base_insns | integer | 38 |
| ./unresolved/204/exact_candidates | integer | 0 |
| ./unresolved/204/fuzzy_best | object | 5 |
| ./unresolved/204/fuzzy_best/ratio | number | 0.5176 |
| ./unresolved/204/fuzzy_best/second | number | 0.2716 |
| ./unresolved/204/fuzzy_best/margin | number | 0.246 |
| ./unresolved/204/fuzzy_best/addr | string | 0x158c78 |
| ./unresolved/204/fuzzy_best/ninsn_target | integer | 47 |
| ./unresolved/204/notes | array | 0 |
| ./unresolved/205 | object | 7 |
| ./unresolved/205/names | array | 1 |
| ./unresolved/205/names/0 | string | tzdir |
| ./unresolved/205/base_start | integer | 1229952 |
| ./unresolved/205/base_end | integer | 1230082 |
| ./unresolved/205/base_insns | integer | 36 |
| ./unresolved/205/exact_candidates | integer | 0 |
| ./unresolved/205/fuzzy_best | object | 5 |
| ./unresolved/205/fuzzy_best/ratio | number | 0.7595 |
| ./unresolved/205/fuzzy_best/second | number | 0.24 |
| ./unresolved/205/fuzzy_best/margin | number | 0.5195 |
| ./unresolved/205/fuzzy_best/addr | string | 0x158d28 |
| ./unresolved/205/fuzzy_best/ninsn_target | integer | 43 |
| ./unresolved/205/notes | array | 0 |
| ./unresolved/206 | object | 7 |
| ./unresolved/206/names | array | 1 |
| ./unresolved/206/names/0 | string | tzload |
| ./unresolved/206/base_start | integer | 1230112 |
| ./unresolved/206/base_end | integer | 1231083 |
| ./unresolved/206/base_insns | integer | 289 |
| ./unresolved/206/exact_candidates | integer | 0 |
| ./unresolved/206/fuzzy_best | object | 5 |
| ./unresolved/206/fuzzy_best/ratio | number | 0.4901 |
| ./unresolved/206/fuzzy_best/second | number | 0.1211 |
| ./unresolved/206/fuzzy_best/margin | number | 0.369 |
| ./unresolved/206/fuzzy_best/addr | string | 0x158dd8 |
| ./unresolved/206/fuzzy_best/ninsn_target | integer | 315 |
| ./unresolved/206/notes | array | 0 |
| ./unresolved/207 | object | 7 |
| ./unresolved/207/names | array | 1 |
| ./unresolved/207/names/0 | string | getzname |
| ./unresolved/207/base_start | integer | 1231188 |
| ./unresolved/207/base_end | integer | 1231232 |
| ./unresolved/207/base_insns | integer | 20 |
| ./unresolved/207/exact_candidates | integer | 0 |
| ./unresolved/207/fuzzy_best | object | 5 |
| ./unresolved/207/fuzzy_best/ratio | number | 0.625 |
| ./unresolved/207/fuzzy_best/second | number | 0.25 |
| ./unresolved/207/fuzzy_best/margin | number | 0.375 |
| ./unresolved/207/fuzzy_best/addr | string | 0x159248 |
| ./unresolved/207/fuzzy_best/ninsn_target | integer | 28 |
| ./unresolved/207/notes | array | 0 |
| ./unresolved/208 | object | 7 |
| ./unresolved/208/names | array | 1 |
| ./unresolved/208/names/0 | string | getnum |
| ./unresolved/208/base_start | integer | 1231236 |
| ./unresolved/208/base_end | integer | 1231337 |
| ./unresolved/208/base_insns | integer | 44 |
| ./unresolved/208/exact_candidates | integer | 0 |
| ./unresolved/208/fuzzy_best | object | 5 |
| ./unresolved/208/fuzzy_best/ratio | number | 0.6667 |
| ./unresolved/208/fuzzy_best/second | number | 0.2857 |
| ./unresolved/208/fuzzy_best/margin | number | 0.381 |
| ./unresolved/208/fuzzy_best/addr | string | 0x159288 |
| ./unresolved/208/fuzzy_best/ninsn_target | integer | 43 |
| ./unresolved/208/notes | array | 0 |
| ./unresolved/209 | object | 7 |
| ./unresolved/209/names | array | 1 |
| ./unresolved/209/names/0 | string | transtime |
| ./unresolved/209/base_start | integer | 1231760 |
| ./unresolved/209/base_end | integer | 1232275 |
| ./unresolved/209/base_insns | integer | 188 |
| ./unresolved/209/exact_candidates | integer | 0 |
| ./unresolved/209/fuzzy_best | object | 5 |
| ./unresolved/209/fuzzy_best/ratio | number | 0.2766 |
| ./unresolved/209/fuzzy_best/second | number | 0.0426 |
| ./unresolved/209/fuzzy_best/margin | number | 0.234 |
| ./unresolved/209/fuzzy_best/addr | string | 0x159484 |
| ./unresolved/209/fuzzy_best/ninsn_target | integer | 188 |
| ./unresolved/209/notes | array | 0 |
| ./unresolved/210 | object | 7 |
| ./unresolved/210/names | array | 1 |
| ./unresolved/210/names/0 | string | tzparse |
| ./unresolved/210/base_start | integer | 1232276 |
| ./unresolved/210/base_end | integer | 1233425 |
| ./unresolved/210/base_insns | integer | 347 |
| ./unresolved/210/exact_candidates | integer | 0 |
| ./unresolved/210/fuzzy_best | object | 5 |
| ./unresolved/210/fuzzy_best/ratio | number | 0.4454 |
| ./unresolved/210/fuzzy_best/second | null |  |
| ./unresolved/210/fuzzy_best/margin | null |  |
| ./unresolved/210/fuzzy_best/addr | string | 0x159758 |
| ./unresolved/210/fuzzy_best/ninsn_target | integer | 367 |
| ./unresolved/210/notes | array | 0 |
| ./unresolved/211 | object | 7 |
| ./unresolved/211/names | array | 1 |
| ./unresolved/211/names/0 | string | __tzset |
| ./unresolved/211/base_start | integer | 1233476 |
| ./unresolved/211/base_end | integer | 1233653 |
| ./unresolved/211/base_insns | integer | 47 |
| ./unresolved/211/exact_candidates | integer | 0 |
| ./unresolved/211/fuzzy_best | object | 5 |
| ./unresolved/211/fuzzy_best/ratio | number | 0.3617 |
| ./unresolved/211/fuzzy_best/second | number | 0.1739 |
| ./unresolved/211/fuzzy_best/margin | number | 0.1878 |
| ./unresolved/211/fuzzy_best/addr | string | 0x159c28 |
| ./unresolved/211/fuzzy_best/ninsn_target | integer | 47 |
| ./unresolved/211/notes | array | 0 |
| ./unresolved/212 | object | 7 |
| ./unresolved/212/names | array | 1 |
| ./unresolved/212/names/0 | string | localsub |
| ./unresolved/212/base_start | integer | 1233708 |
| ./unresolved/212/base_end | integer | 1233911 |
| ./unresolved/212/base_insns | integer | 70 |
| ./unresolved/212/exact_candidates | integer | 0 |
| ./unresolved/212/fuzzy_best | object | 5 |
| ./unresolved/212/fuzzy_best/ratio | number | 0.7101 |
| ./unresolved/212/fuzzy_best/second | null |  |
| ./unresolved/212/fuzzy_best/margin | null |  |
| ./unresolved/212/fuzzy_best/addr | string | 0x159d9c |
| ./unresolved/212/fuzzy_best/ninsn_target | integer | 68 |
| ./unresolved/212/notes | array | 0 |
| ./unresolved/213 | object | 7 |
| ./unresolved/213/names | array | 1 |
| ./unresolved/213/names/0 | string | timesub |
| ./unresolved/213/base_start | integer | 1234056 |
| ./unresolved/213/base_end | integer | 1234552 |
| ./unresolved/213/base_insns | integer | 170 |
| ./unresolved/213/exact_candidates | integer | 0 |
| ./unresolved/213/fuzzy_best | object | 5 |
| ./unresolved/213/fuzzy_best/ratio | number | 0.1882 |
| ./unresolved/213/fuzzy_best/second | number | 0.1618 |
| ./unresolved/213/fuzzy_best/margin | number | 0.0264 |
| ./unresolved/213/fuzzy_best/addr | string | 0x15a0b8 |
| ./unresolved/213/fuzzy_best/ninsn_target | integer | 170 |
| ./unresolved/213/notes | array | 0 |
| ./unresolved/214 | object | 7 |
| ./unresolved/214/names | array | 1 |
| ./unresolved/214/names/0 | string | tmcomp |
| ./unresolved/214/base_start | integer | 1234836 |
| ./unresolved/214/base_end | integer | 1234890 |
| ./unresolved/214/base_insns | integer | 23 |
| ./unresolved/214/exact_candidates | integer | 0 |
| ./unresolved/214/fuzzy_best | object | 5 |
| ./unresolved/214/fuzzy_best/ratio | number | 0.3385 |
| ./unresolved/214/fuzzy_best/second | number | 0.1739 |
| ./unresolved/214/fuzzy_best/margin | number | 0.1645 |
| ./unresolved/214/fuzzy_best/addr | string | 0x15a418 |
| ./unresolved/214/fuzzy_best/ninsn_target | integer | 42 |
| ./unresolved/214/notes | array | 0 |
| ./unresolved/215 | object | 7 |
| ./unresolved/215/names | array | 1 |
| ./unresolved/215/names/0 | string | time2 |
| ./unresolved/215/base_start | integer | 1234892 |
| ./unresolved/215/base_end | integer | 1235603 |
| ./unresolved/215/base_insns | integer | 245 |
| ./unresolved/215/exact_candidates | integer | 0 |
| ./unresolved/215/fuzzy_best | null |  |
| ./unresolved/215/notes | array | 0 |
| ./unresolved/216 | object | 7 |
| ./unresolved/216/names | array | 1 |
| ./unresolved/216/names/0 | string | time1 |
| ./unresolved/216/base_start | integer | 1235604 |
| ./unresolved/216/base_end | integer | 1235902 |
| ./unresolved/216/base_insns | integer | 87 |
| ./unresolved/216/exact_candidates | integer | 0 |
| ./unresolved/216/fuzzy_best | object | 5 |
| ./unresolved/216/fuzzy_best/ratio | number | 0.2935 |
| ./unresolved/216/fuzzy_best/second | number | 0.1494 |
| ./unresolved/216/fuzzy_best/margin | number | 0.1441 |
| ./unresolved/216/fuzzy_best/addr | string | 0x15a81c |
| ./unresolved/216/fuzzy_best/ninsn_target | integer | 97 |
| ./unresolved/216/notes | array | 0 |
| ./unresolved/217 | object | 7 |
| ./unresolved/217/names | array | 1 |
| ./unresolved/217/names/0 | string | mktime |
| ./unresolved/217/base_start | integer | 1235904 |
| ./unresolved/217/base_end | integer | 1235923 |
| ./unresolved/217/base_insns | integer | 8 |
| ./unresolved/217/exact_candidates | integer | 0 |
| ./unresolved/217/fuzzy_best | object | 5 |
| ./unresolved/217/fuzzy_best/ratio | number | 0.25 |
| ./unresolved/217/fuzzy_best/second | number | 0.25 |
| ./unresolved/217/fuzzy_best/margin | integer | 0 |
| ./unresolved/217/fuzzy_best/addr | string | 0x15a418 |
| ./unresolved/217/fuzzy_best/ninsn_target | integer | 8 |
| ./unresolved/217/notes | array | 0 |
| ./unresolved/218 | object | 7 |
| ./unresolved/218/names | array | 1 |
| ./unresolved/218/names/0 | string | _get_dos_version |
| ./unresolved/218/base_start | integer | 1236452 |
| ./unresolved/218/base_end | integer | 1236716 |
| ./unresolved/218/base_insns | integer | 79 |
| ./unresolved/218/exact_candidates | integer | 0 |
| ./unresolved/218/fuzzy_best | object | 5 |
| ./unresolved/218/fuzzy_best/ratio | number | 0.8354 |
| ./unresolved/218/fuzzy_best/second | null |  |
| ./unresolved/218/fuzzy_best/margin | null |  |
| ./unresolved/218/fuzzy_best/addr | string | 0x15b0b4 |
| ./unresolved/218/fuzzy_best/ninsn_target | integer | 79 |
| ./unresolved/218/notes | array | 0 |
| ./unresolved/219 | object | 7 |
| ./unresolved/219/names | array | 1 |
| ./unresolved/219/names/0 | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./unresolved/219/base_start | integer | 1237376 |
| ./unresolved/219/base_end | integer | 1237703 |
| ./unresolved/219/base_insns | integer | 107 |
| ./unresolved/219/exact_candidates | integer | 0 |
| ./unresolved/219/fuzzy_best | object | 5 |
| ./unresolved/219/fuzzy_best/ratio | number | 0.4444 |
| ./unresolved/219/fuzzy_best/second | number | 0.326 |
| ./unresolved/219/fuzzy_best/margin | number | 0.1185 |
| ./unresolved/219/fuzzy_best/addr | string | 0x15735c |
| ./unresolved/219/fuzzy_best/ninsn_target | integer | 100 |
| ./unresolved/219/notes | array | 1 |
| ./unresolved/219/notes/0 | string | bounds inverted (0x15b690 > 0x15b4a4); unbounded fuzzy search |
| ./unresolved/220 | object | 7 |
| ./unresolved/220/names | array | 1 |
| ./unresolved/220/names/0 | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./unresolved/220/base_start | integer | 1237724 |
| ./unresolved/220/base_end | integer | 1238055 |
| ./unresolved/220/base_insns | integer | 109 |
| ./unresolved/220/exact_candidates | integer | 0 |
| ./unresolved/220/fuzzy_best | object | 5 |
| ./unresolved/220/fuzzy_best/ratio | number | 0.422 |
| ./unresolved/220/fuzzy_best/second | number | 0.3231 |
| ./unresolved/220/fuzzy_best/margin | number | 0.0989 |
| ./unresolved/220/fuzzy_best/addr | string | 0x15735c |
| ./unresolved/220/fuzzy_best/ninsn_target | integer | 109 |
| ./unresolved/220/notes | array | 1 |
| ./unresolved/220/notes/0 | string | bounds inverted (0x15b690 > 0x15b4a4); unbounded fuzzy search |
| ./unresolved/221 | object | 7 |
| ./unresolved/221/names | array | 1 |
| ./unresolved/221/names/0 | string | __djgpp_nearptr_enable |
| ./unresolved/221/base_start | integer | 1238256 |
| ./unresolved/221/base_end | integer | 1238350 |
| ./unresolved/221/base_insns | integer | 38 |
| ./unresolved/221/exact_candidates | integer | 0 |
| ./unresolved/221/fuzzy_best | object | 5 |
| ./unresolved/221/fuzzy_best/ratio | number | 0.6579 |
| ./unresolved/221/fuzzy_best/second | number | 0.4096 |
| ./unresolved/221/fuzzy_best/margin | number | 0.2483 |
| ./unresolved/221/fuzzy_best/addr | string | 0x15b6d0 |
| ./unresolved/221/fuzzy_best/ninsn_target | integer | 38 |
| ./unresolved/221/notes | array | 1 |
| ./unresolved/221/notes/0 | string | bounds inverted (0x15b830 > 0x15b790); unbounded fuzzy search |
| ./unresolved/222 | object | 7 |
| ./unresolved/222/names | array | 1 |
| ./unresolved/222/names/0 | string | fgets |
| ./unresolved/222/base_start | integer | 1238624 |
| ./unresolved/222/base_end | integer | 1238840 |
| ./unresolved/222/base_insns | integer | 85 |
| ./unresolved/222/exact_candidates | integer | 0 |
| ./unresolved/222/fuzzy_best | object | 5 |
| ./unresolved/222/fuzzy_best/ratio | number | 0.2289 |
| ./unresolved/222/fuzzy_best/second | number | 0.1765 |
| ./unresolved/222/fuzzy_best/margin | number | 0.0524 |
| ./unresolved/222/fuzzy_best/addr | string | 0x15ce50 |
| ./unresolved/222/fuzzy_best/ninsn_target | integer | 81 |
| ./unresolved/222/notes | array | 0 |
| ./unresolved/223 | object | 7 |
| ./unresolved/223/names | array | 1 |
| ./unresolved/223/names/0 | string | pow |
| ./unresolved/223/base_start | integer | 1238930 |
| ./unresolved/223/base_end | integer | 1239029 |
| ./unresolved/223/base_insns | integer | 42 |
| ./unresolved/223/exact_candidates | integer | 0 |
| ./unresolved/223/fuzzy_best | null |  |
| ./unresolved/223/notes | array | 0 |
| ./unresolved/224 | object | 7 |
| ./unresolved/224/names | array | 1 |
| ./unresolved/224/names/0 | string | plainsystem |
| ./unresolved/224/base_start | integer | 1239952 |
| ./unresolved/224/base_end | integer | 1240611 |
| ./unresolved/224/base_insns | integer | 210 |
| ./unresolved/224/exact_candidates | integer | 0 |
| ./unresolved/224/fuzzy_best | object | 5 |
| ./unresolved/224/fuzzy_best/ratio | number | 0.7193 |
| ./unresolved/224/fuzzy_best/second | number | 0.0905 |
| ./unresolved/224/fuzzy_best/margin | number | 0.6288 |
| ./unresolved/224/fuzzy_best/addr | string | 0x15bc4c |
| ./unresolved/224/fuzzy_best/ninsn_target | integer | 221 |
| ./unresolved/224/notes | array | 0 |
| ./unresolved/225 | object | 7 |
| ./unresolved/225/names | array | 1 |
| ./unresolved/225/names/0 | string | remove |
| ./unresolved/225/base_start | integer | 1243936 |
| ./unresolved/225/base_end | integer | 1244120 |
| ./unresolved/225/base_insns | integer | 65 |
| ./unresolved/225/exact_candidates | integer | 0 |
| ./unresolved/225/fuzzy_best | object | 5 |
| ./unresolved/225/fuzzy_best/ratio | number | 0.8082 |
| ./unresolved/225/fuzzy_best/second | null |  |
| ./unresolved/225/fuzzy_best/margin | null |  |
| ./unresolved/225/fuzzy_best/addr | string | 0x15ce50 |
| ./unresolved/225/fuzzy_best/ninsn_target | integer | 81 |
| ./unresolved/225/notes | array | 0 |
| ./unresolved/226 | object | 7 |
| ./unresolved/226/names | array | 1 |
| ./unresolved/226/names/0 | string | init_stack |
| ./unresolved/226/base_start | integer | 1244128 |
| ./unresolved/226/base_end | integer | 1244287 |
| ./unresolved/226/base_insns | integer | 37 |
| ./unresolved/226/exact_candidates | integer | 0 |
| ./unresolved/226/fuzzy_best | object | 5 |
| ./unresolved/226/fuzzy_best/ratio | number | 0.1892 |
| ./unresolved/226/fuzzy_best/second | null |  |
| ./unresolved/226/fuzzy_best/margin | null |  |
| ./unresolved/226/fuzzy_best/addr | string | 0x15ce50 |
| ./unresolved/226/fuzzy_best/ninsn_target | integer | 37 |
| ./unresolved/226/notes | array | 0 |
| ./unresolved/227 | object | 7 |
| ./unresolved/227/names | array | 1 |
| ./unresolved/227/names/0 | string | push_dir |
| ./unresolved/227/base_start | integer | 1244288 |
| ./unresolved/227/base_end | integer | 1244528 |
| ./unresolved/227/base_insns | integer | 78 |
| ./unresolved/227/exact_candidates | integer | 0 |
| ./unresolved/227/fuzzy_best | object | 5 |
| ./unresolved/227/fuzzy_best/ratio | number | 0.239 |
| ./unresolved/227/fuzzy_best/second | null |  |
| ./unresolved/227/fuzzy_best/margin | null |  |
| ./unresolved/227/fuzzy_best/addr | string | 0x15ce50 |
| ./unresolved/227/fuzzy_best/ninsn_target | integer | 81 |
| ./unresolved/227/notes | array | 0 |
| ./unresolved/228 | object | 7 |
| ./unresolved/228/names | array | 1 |
| ./unresolved/228/names/0 | string | pop_dir |
| ./unresolved/228/base_start | integer | 1244532 |
| ./unresolved/228/base_end | integer | 1244573 |
| ./unresolved/228/base_insns | integer | 17 |
| ./unresolved/228/exact_candidates | integer | 0 |
| ./unresolved/228/fuzzy_best | object | 5 |
| ./unresolved/228/fuzzy_best/ratio | number | 0.1176 |
| ./unresolved/228/fuzzy_best/second | null |  |
| ./unresolved/228/fuzzy_best/margin | null |  |
| ./unresolved/228/fuzzy_best/addr | string | 0x15ce50 |
| ./unresolved/228/fuzzy_best/ninsn_target | integer | 17 |
| ./unresolved/228/notes | array | 0 |
| ./unresolved/229 | object | 7 |
| ./unresolved/229/names | array | 1 |
| ./unresolved/229/names/0 | string | is_parent |
| ./unresolved/229/base_start | integer | 1244576 |
| ./unresolved/229/base_end | integer | 1244664 |
| ./unresolved/229/base_insns | integer | 37 |
| ./unresolved/229/exact_candidates | integer | 0 |
| ./unresolved/229/fuzzy_best | object | 5 |
| ./unresolved/229/fuzzy_best/ratio | number | 0.1622 |
| ./unresolved/229/fuzzy_best/second | null |  |
| ./unresolved/229/fuzzy_best/margin | null |  |
| ./unresolved/229/fuzzy_best/addr | string | 0x15ce50 |
| ./unresolved/229/fuzzy_best/ninsn_target | integer | 37 |
| ./unresolved/229/notes | array | 0 |
| ./unresolved/230 | object | 7 |
| ./unresolved/230/names | array | 1 |
| ./unresolved/230/names/0 | string | gethostname |
| ./unresolved/230/base_start | integer | 1246076 |
| ./unresolved/230/base_end | integer | 1246245 |
| ./unresolved/230/base_insns | integer | 58 |
| ./unresolved/230/exact_candidates | integer | 0 |
| ./unresolved/230/fuzzy_best | object | 5 |
| ./unresolved/230/fuzzy_best/ratio | number | 0.5175 |
| ./unresolved/230/fuzzy_best/second | number | 0.1207 |
| ./unresolved/230/fuzzy_best/margin | number | 0.3968 |
| ./unresolved/230/fuzzy_best/addr | string | 0x15cffc |
| ./unresolved/230/fuzzy_best/ninsn_target | integer | 85 |
| ./unresolved/230/notes | array | 0 |
| ./unresolved/231 | object | 7 |
| ./unresolved/231/names | array | 1 |
| ./unresolved/231/names/0 | string | log10 |
| ./unresolved/231/base_start | integer | 1246256 |
| ./unresolved/231/base_end | integer | 1246264 |
| ./unresolved/231/base_insns | integer | 4 |
| ./unresolved/231/exact_candidates | integer | 0 |
| ./unresolved/231/fuzzy_best | null |  |
| ./unresolved/231/notes | array | 0 |
| ./unresolved/232 | object | 7 |
| ./unresolved/232/names | array | 1 |
| ./unresolved/232/names/0 | string | memchr |
| ./unresolved/232/base_start | integer | 1247408 |
| ./unresolved/232/base_end | integer | 1247453 |
| ./unresolved/232/base_insns | integer | 26 |
| ./unresolved/232/exact_candidates | integer | 0 |
| ./unresolved/232/fuzzy_best | null |  |
| ./unresolved/232/notes | array | 0 |
| ./unresolved/233 | object | 7 |
| ./unresolved/233/names | array | 1 |
| ./unresolved/233/names/0 | string | _dxe_load |
| ./unresolved/233/base_start | integer | 1248080 |
| ./unresolved/233/base_end | integer | 1248272 |
| ./unresolved/233/base_insns | integer | 72 |
| ./unresolved/233/exact_candidates | integer | 0 |
| ./unresolved/233/fuzzy_best | null |  |
| ./unresolved/233/notes | array | 0 |
| ./unresolved/234 | object | 7 |
| ./unresolved/234/names | array | 1 |
| ./unresolved/234/names/0 | string | __putenv |
| ./unresolved/234/base_start | integer | 1248400 |
| ./unresolved/234/base_end | integer | 1249011 |
| ./unresolved/234/base_insns | integer | 177 |
| ./unresolved/234/exact_candidates | integer | 0 |
| ./unresolved/234/fuzzy_best | object | 5 |
| ./unresolved/234/fuzzy_best/ratio | number | 0.4633 |
| ./unresolved/234/fuzzy_best/second | number | 0.1186 |
| ./unresolved/234/fuzzy_best/margin | number | 0.3446 |
| ./unresolved/234/fuzzy_best/addr | string | 0x15d6c0 |
| ./unresolved/234/fuzzy_best/ninsn_target | integer | 177 |
| ./unresolved/234/notes | array | 0 |
| ./unresolved/235 | object | 7 |
| ./unresolved/235/names | array | 1 |
| ./unresolved/235/names/0 | string | expand_response_files |
| ./unresolved/235/base_start | integer | 1250096 |
| ./unresolved/235/base_end | integer | 1250278 |
| ./unresolved/235/base_insns | integer | 72 |
| ./unresolved/235/exact_candidates | integer | 0 |
| ./unresolved/235/fuzzy_best | object | 5 |
| ./unresolved/235/fuzzy_best/ratio | number | 0.5139 |
| ./unresolved/235/fuzzy_best/second | number | 0.125 |
| ./unresolved/235/fuzzy_best/margin | number | 0.3889 |
| ./unresolved/235/fuzzy_best/addr | string | 0x15e45c |
| ./unresolved/235/fuzzy_best/ninsn_target | integer | 72 |
| ./unresolved/235/notes | array | 0 |
| ./unresolved/236 | object | 7 |
| ./unresolved/236/names | array | 1 |
| ./unresolved/236/names/0 | string | __crt0_setup_arguments |
| ./unresolved/236/base_start | integer | 1250360 |
| ./unresolved/236/base_end | integer | 1251592 |
| ./unresolved/236/base_insns | integer | 346 |
| ./unresolved/236/exact_candidates | integer | 0 |
| ./unresolved/236/fuzzy_best | object | 5 |
| ./unresolved/236/fuzzy_best/ratio | number | 0.6053 |
| ./unresolved/236/fuzzy_best/second | null |  |
| ./unresolved/236/fuzzy_best/margin | null |  |
| ./unresolved/236/fuzzy_best/addr | string | 0x15e5dc |
| ./unresolved/236/fuzzy_best/ninsn_target | integer | 371 |
| ./unresolved/236/notes | array | 0 |
| ./unresolved/237 | object | 7 |
| ./unresolved/237/names | array | 1 |
| ./unresolved/237/names/0 | string | _filbuf |
| ./unresolved/237/base_start | integer | 1253556 |
| ./unresolved/237/base_end | integer | 1253932 |
| ./unresolved/237/base_insns | integer | 129 |
| ./unresolved/237/exact_candidates | integer | 0 |
| ./unresolved/237/fuzzy_best | object | 5 |
| ./unresolved/237/fuzzy_best/ratio | number | 0.6279 |
| ./unresolved/237/fuzzy_best/second | number | 0.3475 |
| ./unresolved/237/fuzzy_best/margin | number | 0.2804 |
| ./unresolved/237/fuzzy_best/addr | string | 0x15ee24 |
| ./unresolved/237/fuzzy_best/ninsn_target | integer | 129 |
| ./unresolved/237/notes | array | 0 |
| ./unresolved/238 | object | 7 |
| ./unresolved/238/names | array | 1 |
| ./unresolved/238/names/0 | string | __lseek |
| ./unresolved/238/base_start | integer | 1253952 |
| ./unresolved/238/base_end | integer | 1254049 |
| ./unresolved/238/base_insns | integer | 34 |
| ./unresolved/238/exact_candidates | integer | 0 |
| ./unresolved/238/fuzzy_best | object | 5 |
| ./unresolved/238/fuzzy_best/ratio | number | 0.4828 |
| ./unresolved/238/fuzzy_best/second | number | 0.1176 |
| ./unresolved/238/fuzzy_best/margin | number | 0.3651 |
| ./unresolved/238/fuzzy_best/addr | string | 0x15f000 |
| ./unresolved/238/fuzzy_best/ninsn_target | integer | 53 |
| ./unresolved/238/notes | array | 0 |
| ./unresolved/239 | object | 7 |
| ./unresolved/239/names | array | 1 |
| ./unresolved/239/names/0 | string | _flsbuf |
| ./unresolved/239/base_start | integer | 1254064 |
| ./unresolved/239/base_end | integer | 1254366 |
| ./unresolved/239/base_insns | integer | 115 |
| ./unresolved/239/exact_candidates | integer | 0 |
| ./unresolved/239/fuzzy_best | object | 5 |
| ./unresolved/239/fuzzy_best/ratio | number | 0.5061 |
| ./unresolved/239/fuzzy_best/second | number | 0.2522 |
| ./unresolved/239/fuzzy_best/margin | number | 0.2539 |
| ./unresolved/239/fuzzy_best/addr | string | 0x15f210 |
| ./unresolved/239/fuzzy_best/ninsn_target | integer | 130 |
| ./unresolved/239/notes | array | 0 |
| ./unresolved/240 | object | 7 |
| ./unresolved/240/names | array | 1 |
| ./unresolved/240/names/0 | string | vsprintf_body |
| ./unresolved/240/base_start | integer | 1254696 |
| ./unresolved/240/base_end | integer | 1257942 |
| ./unresolved/240/base_insns | integer | 866 |
| ./unresolved/240/exact_candidates | integer | 0 |
| ./unresolved/240/fuzzy_best | object | 5 |
| ./unresolved/240/fuzzy_best/ratio | number | 0.1917 |
| ./unresolved/240/fuzzy_best/second | null |  |
| ./unresolved/240/fuzzy_best/margin | null |  |
| ./unresolved/240/fuzzy_best/addr | string | 0x15f498 |
| ./unresolved/240/fuzzy_best/ninsn_target | integer | 866 |
| ./unresolved/240/notes | array | 0 |
| ./unresolved/241 | object | 7 |
| ./unresolved/241/names | array | 1 |
| ./unresolved/241/names/0 | string | exponentl |
| ./unresolved/241/base_start | integer | 1260200 |
| ./unresolved/241/base_end | integer | 1260404 |
| ./unresolved/241/base_insns | integer | 92 |
| ./unresolved/241/exact_candidates | integer | 0 |
| ./unresolved/241/fuzzy_best | object | 5 |
| ./unresolved/241/fuzzy_best/ratio | number | 0.802 |
| ./unresolved/241/fuzzy_best/second | null |  |
| ./unresolved/241/fuzzy_best/margin | null |  |
| ./unresolved/241/fuzzy_best/addr | string | 0x160a84 |
| ./unresolved/241/fuzzy_best/ninsn_target | integer | 105 |
| ./unresolved/241/notes | array | 0 |
| ./unresolved/242 | object | 7 |
| ./unresolved/242/names | array | 1 |
| ./unresolved/242/names/0 | string | isspeciall |
| ./unresolved/242/base_start | integer | 1260416 |
| ./unresolved/242/base_end | integer | 1260501 |
| ./unresolved/242/base_insns | integer | 26 |
| ./unresolved/242/exact_candidates | integer | 0 |
| ./unresolved/242/fuzzy_best | object | 5 |
| ./unresolved/242/fuzzy_best/ratio | number | 0.1923 |
| ./unresolved/242/fuzzy_best/second | number | 0.1154 |
| ./unresolved/242/fuzzy_best/margin | number | 0.0769 |
| ./unresolved/242/fuzzy_best/addr | string | 0x160ba4 |
| ./unresolved/242/fuzzy_best/ninsn_target | integer | 26 |
| ./unresolved/242/notes | array | 0 |
| ./unresolved/243 | object | 7 |
| ./unresolved/243/names | array | 1 |
| ./unresolved/243/names/0 | string | kbhit |
| ./unresolved/243/base_start | integer | 1260736 |
| ./unresolved/243/base_end | integer | 1260815 |
| ./unresolved/243/base_insns | integer | 31 |
| ./unresolved/243/exact_candidates | integer | 0 |
| ./unresolved/243/fuzzy_best | object | 5 |
| ./unresolved/243/fuzzy_best/ratio | number | 0.7857 |
| ./unresolved/243/fuzzy_best/second | null |  |
| ./unresolved/243/fuzzy_best/margin | null |  |
| ./unresolved/243/fuzzy_best/addr | string | 0x160d40 |
| ./unresolved/243/fuzzy_best/ninsn_target | integer | 25 |
| ./unresolved/243/notes | array | 0 |
| ./unresolved/244 | object | 7 |
| ./unresolved/244/names | array | 1 |
| ./unresolved/244/names/0 | string | _doscan_body |
| ./unresolved/244/base_start | integer | 1260848 |
| ./unresolved/244/base_end | integer | 1261593 |
| ./unresolved/244/base_insns | integer | 301 |
| ./unresolved/244/exact_candidates | integer | 0 |
| ./unresolved/244/fuzzy_best | object | 5 |
| ./unresolved/244/fuzzy_best/ratio | number | 0.093 |
| ./unresolved/244/fuzzy_best/second | null |  |
| ./unresolved/244/fuzzy_best/margin | null |  |
| ./unresolved/244/fuzzy_best/addr | string | 0x1610bc |
| ./unresolved/244/fuzzy_best/ninsn_target | integer | 301 |
| ./unresolved/244/notes | array | 0 |
| ./unresolved/245 | object | 7 |
| ./unresolved/245/names | array | 1 |
| ./unresolved/245/names/0 | string | _getccl |
| ./unresolved/245/base_start | integer | 1262928 |
| ./unresolved/245/base_end | integer | 1263132 |
| ./unresolved/245/base_insns | integer | 84 |
| ./unresolved/245/exact_candidates | integer | 0 |
| ./unresolved/245/fuzzy_best | object | 5 |
| ./unresolved/245/fuzzy_best/ratio | number | 0.4598 |
| ./unresolved/245/fuzzy_best/second | number | 0.1905 |
| ./unresolved/245/fuzzy_best/margin | number | 0.2693 |
| ./unresolved/245/fuzzy_best/addr | string | 0x1615f8 |
| ./unresolved/245/fuzzy_best/ninsn_target | integer | 90 |
| ./unresolved/245/notes | array | 0 |
| ./unresolved/246 | object | 7 |
| ./unresolved/246/names | array | 1 |
| ./unresolved/246/names/0 | string | __alloc_file |
| ./unresolved/246/base_start | integer | 1263204 |
| ./unresolved/246/base_end | integer | 1263364 |
| ./unresolved/246/base_insns | integer | 65 |
| ./unresolved/246/exact_candidates | integer | 0 |
| ./unresolved/246/fuzzy_best | object | 5 |
| ./unresolved/246/fuzzy_best/ratio | number | 0.6614 |
| ./unresolved/246/fuzzy_best/second | number | 0.2667 |
| ./unresolved/246/fuzzy_best/margin | number | 0.3948 |
| ./unresolved/246/fuzzy_best/addr | string | 0x161724 |
| ./unresolved/246/fuzzy_best/ninsn_target | integer | 62 |
| ./unresolved/246/notes | array | 0 |
| ./unresolved/247 | object | 7 |
| ./unresolved/247/names | array | 1 |
| ./unresolved/247/names/0 | string | __open |
| ./unresolved/247/base_start | integer | 1263376 |
| ./unresolved/247/base_end | integer | 1263589 |
| ./unresolved/247/base_insns | integer | 78 |
| ./unresolved/247/exact_candidates | integer | 0 |
| ./unresolved/247/fuzzy_best | object | 5 |
| ./unresolved/247/fuzzy_best/ratio | number | 0.3718 |
| ./unresolved/247/fuzzy_best/second | number | 0.2821 |
| ./unresolved/247/fuzzy_best/margin | number | 0.0897 |
| ./unresolved/247/fuzzy_best/addr | string | 0x1617c0 |
| ./unresolved/247/fuzzy_best/ninsn_target | integer | 78 |
| ./unresolved/247/notes | array | 0 |
| ./unresolved/248 | object | 7 |
| ./unresolved/248/names | array | 1 |
| ./unresolved/248/names/0 | string | __stricmp |
| ./unresolved/248/base_start | integer | 1263600 |
| ./unresolved/248/base_end | integer | 1263678 |
| ./unresolved/248/base_insns | integer | 31 |
| ./unresolved/248/exact_candidates | integer | 0 |
| ./unresolved/248/fuzzy_best | object | 5 |
| ./unresolved/248/fuzzy_best/ratio | number | 0.4923 |
| ./unresolved/248/fuzzy_best/second | number | 0.2581 |
| ./unresolved/248/fuzzy_best/margin | number | 0.2342 |
| ./unresolved/248/fuzzy_best/addr | string | 0x161a00 |
| ./unresolved/248/fuzzy_best/ninsn_target | integer | 34 |
| ./unresolved/248/notes | array | 0 |
| ./unresolved/249 | object | 7 |
| ./unresolved/249/names | array | 1 |
| ./unresolved/249/names/0 | string | putw_body |
| ./unresolved/249/base_start | integer | 1263680 |
| ./unresolved/249/base_end | integer | 1263806 |
| ./unresolved/249/base_insns | integer | 55 |
| ./unresolved/249/exact_candidates | integer | 0 |
| ./unresolved/249/fuzzy_best | object | 5 |
| ./unresolved/249/fuzzy_best/ratio | number | 0.576 |
| ./unresolved/249/fuzzy_best/second | number | 0.2906 |
| ./unresolved/249/fuzzy_best/margin | number | 0.2854 |
| ./unresolved/249/fuzzy_best/addr | string | 0x161940 |
| ./unresolved/249/fuzzy_best/ninsn_target | integer | 70 |
| ./unresolved/249/notes | array | 0 |
| ./unresolved/250 | object | 7 |
| ./unresolved/250/names | array | 1 |
| ./unresolved/250/names/0 | string | __setmode |
| ./unresolved/250/base_start | integer | 1263872 |
| ./unresolved/250/base_end | integer | 1264099 |
| ./unresolved/250/base_insns | integer | 82 |
| ./unresolved/250/exact_candidates | integer | 0 |
| ./unresolved/250/fuzzy_best | object | 5 |
| ./unresolved/250/fuzzy_best/ratio | number | 0.4024 |
| ./unresolved/250/fuzzy_best/second | number | 0.327 |
| ./unresolved/250/fuzzy_best/margin | number | 0.0754 |
| ./unresolved/250/fuzzy_best/addr | string | 0x161a60 |
| ./unresolved/250/fuzzy_best/ninsn_target | integer | 82 |
| ./unresolved/250/notes | array | 0 |
| ./unresolved/251 | object | 7 |
| ./unresolved/251/names | array | 1 |
| ./unresolved/251/names/0 | string | __findfirst |
| ./unresolved/251/base_start | integer | 1264120 |
| ./unresolved/251/base_end | integer | 1264621 |
| ./unresolved/251/base_insns | integer | 143 |
| ./unresolved/251/exact_candidates | integer | 0 |
| ./unresolved/251/fuzzy_best | object | 5 |
| ./unresolved/251/fuzzy_best/ratio | number | 0.2177 |
| ./unresolved/251/fuzzy_best/second | number | 0.1958 |
| ./unresolved/251/fuzzy_best/margin | number | 0.0219 |
| ./unresolved/251/fuzzy_best/addr | string | 0x162030 |
| ./unresolved/251/fuzzy_best/ninsn_target | integer | 151 |
| ./unresolved/251/notes | array | 0 |
| ./unresolved/252 | object | 7 |
| ./unresolved/252/names | array | 1 |
| ./unresolved/252/names/0 | string | __findnext |
| ./unresolved/252/base_start | integer | 1264624 |
| ./unresolved/252/base_end | integer | 1265061 |
| ./unresolved/252/base_insns | integer | 117 |
| ./unresolved/252/exact_candidates | integer | 0 |
| ./unresolved/252/fuzzy_best | object | 5 |
| ./unresolved/252/fuzzy_best/ratio | number | 0.2479 |
| ./unresolved/252/fuzzy_best/second | number | 0.1538 |
| ./unresolved/252/fuzzy_best/margin | number | 0.094 |
| ./unresolved/252/fuzzy_best/addr | string | 0x162680 |
| ./unresolved/252/fuzzy_best/ninsn_target | integer | 117 |
| ./unresolved/252/notes | array | 0 |
| ./unresolved/253 | object | 7 |
| ./unresolved/253/names | array | 1 |
| ./unresolved/253/names/0 | string | __chdir |
| ./unresolved/253/base_start | integer | 1265072 |
| ./unresolved/253/base_end | integer | 1265280 |
| ./unresolved/253/base_insns | integer | 65 |
| ./unresolved/253/exact_candidates | integer | 0 |
| ./unresolved/253/fuzzy_best | object | 5 |
| ./unresolved/253/fuzzy_best/ratio | number | 0.5915 |
| ./unresolved/253/fuzzy_best/second | number | 0.4148 |
| ./unresolved/253/fuzzy_best/margin | number | 0.1767 |
| ./unresolved/253/fuzzy_best/addr | string | 0x162920 |
| ./unresolved/253/fuzzy_best/ninsn_target | integer | 77 |
| ./unresolved/253/notes | array | 0 |
| ./unresolved/254 | object | 7 |
| ./unresolved/254/names | array | 1 |
| ./unresolved/254/names/0 | string | __getcwd |
| ./unresolved/254/base_start | integer | 1265296 |
| ./unresolved/254/base_end | integer | 1265822 |
| ./unresolved/254/base_insns | integer | 169 |
| ./unresolved/254/exact_candidates | integer | 0 |
| ./unresolved/254/fuzzy_best | object | 5 |
| ./unresolved/254/fuzzy_best/ratio | number | 0.5266 |
| ./unresolved/254/fuzzy_best/second | number | 0.1381 |
| ./unresolved/254/fuzzy_best/margin | number | 0.3885 |
| ./unresolved/254/fuzzy_best/addr | string | 0x162680 |
| ./unresolved/254/fuzzy_best/ninsn_target | integer | 169 |
| ./unresolved/254/notes | array | 0 |
| ./unresolved/255 | object | 7 |
| ./unresolved/255/names | array | 1 |
| ./unresolved/255/names/0 | string | direct_exec_tail |
| ./unresolved/255/base_start | integer | 1265888 |
| ./unresolved/255/base_end | integer | 1267458 |
| ./unresolved/255/base_insns | integer | 418 |
| ./unresolved/255/exact_candidates | integer | 0 |
| ./unresolved/255/fuzzy_best | object | 5 |
| ./unresolved/255/fuzzy_best/ratio | number | 0.7509 |
| ./unresolved/255/fuzzy_best/second | null |  |
| ./unresolved/255/fuzzy_best/margin | null |  |
| ./unresolved/255/fuzzy_best/addr | string | 0x162a60 |
| ./unresolved/255/fuzzy_best/ninsn_target | integer | 429 |
| ./unresolved/255/notes | array | 0 |
| ./unresolved/256 | object | 7 |
| ./unresolved/256/names | array | 1 |
| ./unresolved/256/names/0 | string | list_member |
| ./unresolved/256/base_start | integer | 1267592 |
| ./unresolved/256/base_end | integer | 1267684 |
| ./unresolved/256/base_insns | integer | 43 |
| ./unresolved/256/exact_candidates | integer | 0 |
| ./unresolved/256/fuzzy_best | object | 5 |
| ./unresolved/256/fuzzy_best/ratio | number | 0.75 |
| ./unresolved/256/fuzzy_best/second | number | 0.2326 |
| ./unresolved/256/fuzzy_best/margin | number | 0.5174 |
| ./unresolved/256/fuzzy_best/addr | string | 0x16344c |
| ./unresolved/256/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/256/notes | array | 0 |
| ./unresolved/257 | object | 7 |
| ./unresolved/257/names | array | 1 |
| ./unresolved/257/names/0 | string | direct_exec |
| ./unresolved/257/base_start | integer | 1267732 |
| ./unresolved/257/base_end | integer | 1268171 |
| ./unresolved/257/base_insns | integer | 157 |
| ./unresolved/257/exact_candidates | integer | 0 |
| ./unresolved/257/fuzzy_best | object | 5 |
| ./unresolved/257/fuzzy_best/ratio | number | 0.7335 |
| ./unresolved/257/fuzzy_best/second | number | 0.1911 |
| ./unresolved/257/fuzzy_best/margin | number | 0.5425 |
| ./unresolved/257/fuzzy_best/addr | string | 0x1634d4 |
| ./unresolved/257/fuzzy_best/ninsn_target | integer | 162 |
| ./unresolved/257/notes | array | 0 |
| ./unresolved/258 | object | 7 |
| ./unresolved/258/names | array | 1 |
| ./unresolved/258/names/0 | string | go32_exec |
| ./unresolved/258/base_start | integer | 1268228 |
| ./unresolved/258/base_end | integer | 1269977 |
| ./unresolved/258/base_insns | integer | 447 |
| ./unresolved/258/exact_candidates | integer | 0 |
| ./unresolved/258/fuzzy_best | null |  |
| ./unresolved/258/notes | array | 0 |
| ./unresolved/259 | object | 7 |
| ./unresolved/259/names | array | 1 |
| ./unresolved/259/names/0 | string | __dosexec_command_exec |
| ./unresolved/259/base_start | integer | 1270020 |
| ./unresolved/259/base_end | integer | 1270753 |
| ./unresolved/259/base_insns | integer | 257 |
| ./unresolved/259/exact_candidates | integer | 0 |
| ./unresolved/259/fuzzy_best | object | 5 |
| ./unresolved/259/fuzzy_best/ratio | number | 0.56 |
| ./unresolved/259/fuzzy_best/second | number | 0.1401 |
| ./unresolved/259/fuzzy_best/margin | number | 0.4199 |
| ./unresolved/259/fuzzy_best/addr | string | 0x163bc8 |
| ./unresolved/259/fuzzy_best/ninsn_target | integer | 268 |
| ./unresolved/259/notes | array | 0 |
| ./unresolved/260 | object | 7 |
| ./unresolved/260/names | array | 1 |
| ./unresolved/260/names/0 | string | script_exec |
| ./unresolved/260/base_start | integer | 1270772 |
| ./unresolved/260/base_end | integer | 1271468 |
| ./unresolved/260/base_insns | integer | 188 |
| ./unresolved/260/exact_candidates | integer | 0 |
| ./unresolved/260/fuzzy_best | object | 5 |
| ./unresolved/260/fuzzy_best/ratio | number | 0.7074 |
| ./unresolved/260/fuzzy_best/second | number | 0.1968 |
| ./unresolved/260/fuzzy_best/margin | number | 0.5106 |
| ./unresolved/260/fuzzy_best/addr | string | 0x163edc |
| ./unresolved/260/fuzzy_best/ninsn_target | integer | 188 |
| ./unresolved/260/notes | array | 0 |
| ./unresolved/261 | object | 7 |
| ./unresolved/261/names | array | 1 |
| ./unresolved/261/names/0 | string | __dosexec_find_on_path |
| ./unresolved/261/base_start | integer | 1271516 |
| ./unresolved/261/base_end | integer | 1272124 |
| ./unresolved/261/base_insns | integer | 207 |
| ./unresolved/261/exact_candidates | integer | 0 |
| ./unresolved/261/fuzzy_best | object | 5 |
| ./unresolved/261/fuzzy_best/ratio | number | 0.4394 |
| ./unresolved/261/fuzzy_best/second | number | 0.1739 |
| ./unresolved/261/fuzzy_best/margin | number | 0.2654 |
| ./unresolved/261/fuzzy_best/addr | string | 0x164160 |
| ./unresolved/261/fuzzy_best/ninsn_target | integer | 230 |
| ./unresolved/261/notes | array | 0 |
| ./unresolved/262 | object | 7 |
| ./unresolved/262/names | array | 1 |
| ./unresolved/262/names/0 | string | __spawnve |
| ./unresolved/262/base_start | integer | 1272128 |
| ./unresolved/262/base_end | integer | 1272580 |
| ./unresolved/262/base_insns | integer | 131 |
| ./unresolved/262/exact_candidates | integer | 0 |
| ./unresolved/262/fuzzy_best | object | 5 |
| ./unresolved/262/fuzzy_best/ratio | number | 0.4427 |
| ./unresolved/262/fuzzy_best/second | number | 0.2519 |
| ./unresolved/262/fuzzy_best/margin | number | 0.1908 |
| ./unresolved/262/fuzzy_best/addr | string | 0x164400 |
| ./unresolved/262/fuzzy_best/ninsn_target | integer | 131 |
| ./unresolved/262/notes | array | 0 |
| ./unresolved/263 | object | 7 |
| ./unresolved/263/names | array | 1 |
| ./unresolved/263/names/0 | string | __gettimeofday |
| ./unresolved/263/base_start | integer | 1272592 |
| ./unresolved/263/base_end | integer | 1272807 |
| ./unresolved/263/base_insns | integer | 72 |
| ./unresolved/263/exact_candidates | integer | 0 |
| ./unresolved/263/fuzzy_best | object | 5 |
| ./unresolved/263/fuzzy_best/ratio | number | 0.1806 |
| ./unresolved/263/fuzzy_best/second | number | 0.1528 |
| ./unresolved/263/fuzzy_best/margin | number | 0.0278 |
| ./unresolved/263/fuzzy_best/addr | string | 0x163edc |
| ./unresolved/263/fuzzy_best/ninsn_target | integer | 72 |
| ./unresolved/263/notes | array | 0 |
| ./unresolved/264 | object | 7 |
| ./unresolved/264/names | array | 1 |
| ./unresolved/264/names/0 | string | __write |
| ./unresolved/264/base_start | integer | 1272816 |
| ./unresolved/264/base_end | integer | 1273148 |
| ./unresolved/264/base_insns | integer | 112 |
| ./unresolved/264/exact_candidates | integer | 0 |
| ./unresolved/264/fuzzy_best | object | 5 |
| ./unresolved/264/fuzzy_best/ratio | number | 0.1429 |
| ./unresolved/264/fuzzy_best/second | number | 0.1429 |
| ./unresolved/264/fuzzy_best/margin | integer | 0 |
| ./unresolved/264/fuzzy_best/addr | string | 0x1636c0 |
| ./unresolved/264/fuzzy_best/ninsn_target | integer | 112 |
| ./unresolved/264/notes | array | 0 |
| ./unresolved/265 | object | 7 |
| ./unresolved/265/names | array | 1 |
| ./unresolved/265/names/0 | string | __access |
| ./unresolved/265/base_start | integer | 1273600 |
| ./unresolved/265/base_end | integer | 1273807 |
| ./unresolved/265/base_insns | integer | 64 |
| ./unresolved/265/exact_candidates | integer | 0 |
| ./unresolved/265/fuzzy_best | object | 5 |
| ./unresolved/265/fuzzy_best/ratio | number | 0.4531 |
| ./unresolved/265/fuzzy_best/second | null |  |
| ./unresolved/265/fuzzy_best/margin | null |  |
| ./unresolved/265/fuzzy_best/addr | string | 0x164cc8 |
| ./unresolved/265/fuzzy_best/ninsn_target | integer | 64 |
| ./unresolved/265/notes | array | 0 |
| ./unresolved/266 | object | 7 |
| ./unresolved/266/names | array | 1 |
| ./unresolved/266/names/0 | string | __read |
| ./unresolved/266/base_start | integer | 1273808 |
| ./unresolved/266/base_end | integer | 1273973 |
| ./unresolved/266/base_insns | integer | 75 |
| ./unresolved/266/exact_candidates | integer | 0 |
| ./unresolved/266/fuzzy_best | object | 5 |
| ./unresolved/266/fuzzy_best/ratio | number | 0.2339 |
| ./unresolved/266/fuzzy_best/second | null |  |
| ./unresolved/266/fuzzy_best/margin | null |  |
| ./unresolved/266/fuzzy_best/addr | string | 0x164cc8 |
| ./unresolved/266/fuzzy_best/ninsn_target | integer | 96 |
| ./unresolved/266/notes | array | 0 |
| ./unresolved/267 | object | 7 |
| ./unresolved/267/names | array | 1 |
| ./unresolved/267/names/0 | string | _invent_inode |
| ./unresolved/267/base_start | integer | 1274184 |
| ./unresolved/267/base_end | integer | 1274572 |
| ./unresolved/267/base_insns | integer | 128 |
| ./unresolved/267/exact_candidates | integer | 0 |
| ./unresolved/267/fuzzy_best | object | 5 |
| ./unresolved/267/fuzzy_best/ratio | number | 0.6457 |
| ./unresolved/267/fuzzy_best/second | number | 0.2519 |
| ./unresolved/267/fuzzy_best/margin | number | 0.3938 |
| ./unresolved/267/fuzzy_best/addr | string | 0x164f00 |
| ./unresolved/267/fuzzy_best/ninsn_target | integer | 126 |
| ./unresolved/267/notes | array | 1 |
| ./unresolved/267/notes/0 | string | bounds inverted (0x164e40 > 0x162010); unbounded fuzzy search |
| ./unresolved/268 | object | 7 |
| ./unresolved/268/names | array | 1 |
| ./unresolved/268/names/0 | string | _truename |
| ./unresolved/268/base_start | integer | 1274608 |
| ./unresolved/268/base_end | integer | 1275112 |
| ./unresolved/268/base_insns | integer | 149 |
| ./unresolved/268/exact_candidates | integer | 0 |
| ./unresolved/268/fuzzy_best | object | 5 |
| ./unresolved/268/fuzzy_best/ratio | number | 0.6467 |
| ./unresolved/268/fuzzy_best/second | number | 0.2326 |
| ./unresolved/268/fuzzy_best/margin | number | 0.4141 |
| ./unresolved/268/fuzzy_best/addr | string | 0x162030 |
| ./unresolved/268/fuzzy_best/ninsn_target | integer | 151 |
| ./unresolved/268/notes | array | 1 |
| ./unresolved/268/notes/0 | string | bounds inverted (0x164e40 > 0x162010); unbounded fuzzy search |
| ./unresolved/269 | object | 7 |
| ./unresolved/269/names | array | 1 |
| ./unresolved/269/names/0 | string | _get_magic |
| ./unresolved/269/base_start | integer | 1275344 |
| ./unresolved/269/base_end | integer | 1275800 |
| ./unresolved/269/base_insns | integer | 138 |
| ./unresolved/269/exact_candidates | integer | 0 |
| ./unresolved/269/fuzzy_best | object | 5 |
| ./unresolved/269/fuzzy_best/ratio | number | 0.3235 |
| ./unresolved/269/fuzzy_best/second | number | 0.2536 |
| ./unresolved/269/fuzzy_best/margin | number | 0.0699 |
| ./unresolved/269/fuzzy_best/addr | string | 0x166280 |
| ./unresolved/269/fuzzy_best/ninsn_target | integer | 134 |
| ./unresolved/269/notes | array | 1 |
| ./unresolved/269/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/270 | object | 7 |
| ./unresolved/270/names | array | 1 |
| ./unresolved/270/names/0 | string | _is_executable |
| ./unresolved/270/base_start | integer | 1275804 |
| ./unresolved/270/base_end | integer | 1276113 |
| ./unresolved/270/base_insns | integer | 117 |
| ./unresolved/270/exact_candidates | integer | 0 |
| ./unresolved/270/fuzzy_best | object | 5 |
| ./unresolved/270/fuzzy_best/ratio | number | 0.7009 |
| ./unresolved/270/fuzzy_best/second | number | 0.2783 |
| ./unresolved/270/fuzzy_best/margin | number | 0.4226 |
| ./unresolved/270/fuzzy_best/addr | string | 0x165a68 |
| ./unresolved/270/fuzzy_best/ninsn_target | integer | 117 |
| ./unresolved/270/notes | array | 1 |
| ./unresolved/270/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/271 | object | 7 |
| ./unresolved/271/names | array | 1 |
| ./unresolved/271/names/0 | string | msdos_toupper_fname |
| ./unresolved/271/base_start | integer | 1276128 |
| ./unresolved/271/base_end | integer | 1276159 |
| ./unresolved/271/base_insns | integer | 14 |
| ./unresolved/271/exact_candidates | integer | 0 |
| ./unresolved/271/fuzzy_best | object | 5 |
| ./unresolved/271/fuzzy_best/ratio | number | 0.6923 |
| ./unresolved/271/fuzzy_best/second | number | 0.5 |
| ./unresolved/271/fuzzy_best/margin | number | 0.1923 |
| ./unresolved/271/fuzzy_best/addr | string | 0x165d40 |
| ./unresolved/271/fuzzy_best/ninsn_target | integer | 12 |
| ./unresolved/271/notes | array | 1 |
| ./unresolved/271/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/272 | object | 7 |
| ./unresolved/272/names | array | 1 |
| ./unresolved/272/names/0 | string | _lfn_gen_short_fname |
| ./unresolved/272/base_start | integer | 1276160 |
| ./unresolved/272/base_end | integer | 1276463 |
| ./unresolved/272/base_insns | integer | 116 |
| ./unresolved/272/exact_candidates | integer | 0 |
| ./unresolved/272/fuzzy_best | object | 5 |
| ./unresolved/272/fuzzy_best/ratio | number | 0.7583 |
| ./unresolved/272/fuzzy_best/second | number | 0.2672 |
| ./unresolved/272/fuzzy_best/margin | number | 0.4911 |
| ./unresolved/272/fuzzy_best/addr | string | 0x165d5c |
| ./unresolved/272/fuzzy_best/ninsn_target | integer | 124 |
| ./unresolved/272/notes | array | 1 |
| ./unresolved/272/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/273 | object | 7 |
| ./unresolved/273/names | array | 1 |
| ./unresolved/273/names/0 | string | __get_current_directory |
| ./unresolved/273/base_start | integer | 1276464 |
| ./unresolved/273/base_end | integer | 1276653 |
| ./unresolved/273/base_insns | integer | 64 |
| ./unresolved/273/exact_candidates | integer | 0 |
| ./unresolved/273/fuzzy_best | object | 5 |
| ./unresolved/273/fuzzy_best/ratio | number | 0.5 |
| ./unresolved/273/fuzzy_best/second | number | 0.4056 |
| ./unresolved/273/fuzzy_best/margin | number | 0.0944 |
| ./unresolved/273/fuzzy_best/addr | string | 0x1650a0 |
| ./unresolved/273/fuzzy_best/ninsn_target | integer | 64 |
| ./unresolved/273/notes | array | 1 |
| ./unresolved/273/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/274 | object | 7 |
| ./unresolved/274/names | array | 1 |
| ./unresolved/274/names/0 | string | _fixpath |
| ./unresolved/274/base_start | integer | 1276656 |
| ./unresolved/274/base_end | integer | 1277375 |
| ./unresolved/274/base_insns | integer | 246 |
| ./unresolved/274/exact_candidates | integer | 0 |
| ./unresolved/274/fuzzy_best | object | 5 |
| ./unresolved/274/fuzzy_best/ratio | number | 0.4797 |
| ./unresolved/274/fuzzy_best/second | number | 0.1626 |
| ./unresolved/274/fuzzy_best/margin | number | 0.3171 |
| ./unresolved/274/fuzzy_best/addr | string | 0x16524c |
| ./unresolved/274/fuzzy_best/ninsn_target | integer | 246 |
| ./unresolved/274/notes | array | 1 |
| ./unresolved/274/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/275 | object | 7 |
| ./unresolved/275/names | array | 1 |
| ./unresolved/275/names/0 | string | __FSEXT_set_function |
| ./unresolved/275/base_start | integer | 1277524 |
| ./unresolved/275/base_end | integer | 1277673 |
| ./unresolved/275/base_insns | integer | 47 |
| ./unresolved/275/exact_candidates | integer | 0 |
| ./unresolved/275/fuzzy_best | object | 5 |
| ./unresolved/275/fuzzy_best/ratio | number | 0.413 |
| ./unresolved/275/fuzzy_best/second | number | 0.3556 |
| ./unresolved/275/fuzzy_best/margin | number | 0.0575 |
| ./unresolved/275/fuzzy_best/addr | string | 0x16344c |
| ./unresolved/275/fuzzy_best/ninsn_target | integer | 45 |
| ./unresolved/275/notes | array | 1 |
| ./unresolved/275/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/276 | object | 7 |
| ./unresolved/276/names | array | 1 |
| ./unresolved/276/names/0 | string | __FSEXT_get_function |
| ./unresolved/276/base_start | integer | 1277676 |
| ./unresolved/276/base_end | integer | 1277745 |
| ./unresolved/276/base_insns | integer | 20 |
| ./unresolved/276/exact_candidates | integer | 0 |
| ./unresolved/276/fuzzy_best | object | 5 |
| ./unresolved/276/fuzzy_best/ratio | number | 0.6471 |
| ./unresolved/276/fuzzy_best/second | number | 0.4118 |
| ./unresolved/276/fuzzy_best/margin | number | 0.2353 |
| ./unresolved/276/fuzzy_best/addr | string | 0x165f10 |
| ./unresolved/276/fuzzy_best/ninsn_target | integer | 14 |
| ./unresolved/276/notes | array | 1 |
| ./unresolved/276/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/277 | object | 7 |
| ./unresolved/277/names | array | 1 |
| ./unresolved/277/names/0 | string | __doserr_to_errno |
| ./unresolved/277/base_start | integer | 1277760 |
| ./unresolved/277/base_end | integer | 1277790 |
| ./unresolved/277/base_insns | integer | 13 |
| ./unresolved/277/exact_candidates | integer | 0 |
| ./unresolved/277/fuzzy_best | object | 5 |
| ./unresolved/277/fuzzy_best/ratio | number | 0.5 |
| ./unresolved/277/fuzzy_best/second | number | 0.48 |
| ./unresolved/277/fuzzy_best/margin | number | 0.02 |
| ./unresolved/277/fuzzy_best/addr | string | 0x1558b0 |
| ./unresolved/277/fuzzy_best/ninsn_target | integer | 7 |
| ./unresolved/277/notes | array | 1 |
| ./unresolved/277/notes/0 | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search |
| ./unresolved/278 | object | 7 |
| ./unresolved/278/names | array | 1 |
| ./unresolved/278/names/0 | string | _put_path2 |
| ./unresolved/278/base_start | integer | 1277900 |
| ./unresolved/278/base_end | integer | 1278094 |
| ./unresolved/278/base_insns | integer | 68 |
| ./unresolved/278/exact_candidates | integer | 0 |
| ./unresolved/278/fuzzy_best | object | 5 |
| ./unresolved/278/fuzzy_best/ratio | number | 0.2462 |
| ./unresolved/278/fuzzy_best/second | number | 0.2029 |
| ./unresolved/278/fuzzy_best/margin | number | 0.0433 |
| ./unresolved/278/fuzzy_best/addr | string | 0x161724 |
| ./unresolved/278/fuzzy_best/ninsn_target | integer | 62 |
| ./unresolved/278/notes | array | 0 |
| ./unresolved/279 | object | 7 |
| ./unresolved/279/names | array | 1 |
| ./unresolved/279/names/0 | string | __fsync |
| ./unresolved/279/base_start | integer | 1278096 |
| ./unresolved/279/base_end | integer | 1278192 |
| ./unresolved/279/base_insns | integer | 32 |
| ./unresolved/279/exact_candidates | integer | 0 |
| ./unresolved/279/fuzzy_best | object | 5 |
| ./unresolved/279/fuzzy_best/ratio | number | 0.4062 |
| ./unresolved/279/fuzzy_best/second | number | 0.4 |
| ./unresolved/279/fuzzy_best/margin | number | 0.0062 |
| ./unresolved/279/fuzzy_best/addr | string | 0x161a60 |
| ./unresolved/279/fuzzy_best/ninsn_target | integer | 32 |
| ./unresolved/279/notes | array | 0 |
| ./unresolved/280 | object | 7 |
| ./unresolved/280/names | array | 1 |
| ./unresolved/280/names/0 | string | __dup2 |
| ./unresolved/280/base_start | integer | 1278208 |
| ./unresolved/280/base_end | integer | 1278330 |
| ./unresolved/280/base_insns | integer | 46 |
| ./unresolved/280/exact_candidates | integer | 0 |
| ./unresolved/280/fuzzy_best | object | 5 |
| ./unresolved/280/fuzzy_best/ratio | number | 0.4222 |
| ./unresolved/280/fuzzy_best/second | number | 0.3838 |
| ./unresolved/280/fuzzy_best/margin | number | 0.0384 |
| ./unresolved/280/fuzzy_best/addr | string | 0x161f80 |
| ./unresolved/280/fuzzy_best/ninsn_target | integer | 44 |
| ./unresolved/280/notes | array | 0 |
| ./unresolved/281 | object | 7 |
| ./unresolved/281/names | array | 1 |
| ./unresolved/281/names/0 | string | __mkdir |
| ./unresolved/281/base_start | integer | 1278480 |
| ./unresolved/281/base_end | integer | 1278628 |
| ./unresolved/281/base_insns | integer | 51 |
| ./unresolved/281/exact_candidates | integer | 0 |
| ./unresolved/281/fuzzy_best | null |  |
| ./unresolved/281/notes | array | 0 |
| ./unresolved/282 | object | 7 |
| ./unresolved/282/names | array | 1 |
| ./unresolved/282/names/0 | string | _rename |
| ./unresolved/282/base_start | integer | 1278660 |
| ./unresolved/282/base_end | integer | 1279352 |
| ./unresolved/282/base_insns | integer | 190 |
| ./unresolved/282/exact_candidates | integer | 0 |
| ./unresolved/282/fuzzy_best | null |  |
| ./unresolved/282/notes | array | 0 |
| ./unresolved/283 | object | 7 |
| ./unresolved/283/names | array | 1 |
| ./unresolved/283/names/0 | string | __file_tree_walk |
| ./unresolved/283/base_start | integer | 1279400 |
| ./unresolved/283/base_end | integer | 1279837 |
| ./unresolved/283/base_insns | integer | 150 |
| ./unresolved/283/exact_candidates | integer | 0 |
| ./unresolved/283/fuzzy_best | object | 5 |
| ./unresolved/283/fuzzy_best/ratio | number | 0.586 |
| ./unresolved/283/fuzzy_best/second | number | 0.2338 |
| ./unresolved/283/fuzzy_best/margin | number | 0.3521 |
| ./unresolved/283/fuzzy_best/addr | string | 0x162258 |
| ./unresolved/283/fuzzy_best/ninsn_target | integer | 164 |
| ./unresolved/283/notes | array | 0 |
| ./unresolved/284 | object | 7 |
| ./unresolved/284/names | array | 1 |
| ./unresolved/284/names/0 | string | _open |
| ./unresolved/284/base_start | integer | 1279840 |
| ./unresolved/284/base_end | integer | 1280056 |
| ./unresolved/284/base_insns | integer | 65 |
| ./unresolved/284/exact_candidates | integer | 0 |
| ./unresolved/284/fuzzy_best | object | 5 |
| ./unresolved/284/fuzzy_best/ratio | number | 0.4462 |
| ./unresolved/284/fuzzy_best/second | number | 0.4118 |
| ./unresolved/284/fuzzy_best/margin | number | 0.0344 |
| ./unresolved/284/fuzzy_best/addr | string | 0x166280 |
| ./unresolved/284/fuzzy_best/ninsn_target | integer | 65 |
| ./unresolved/284/notes | array | 0 |
| ./unresolved/285 | object | 7 |
| ./unresolved/285/names | array | 1 |
| ./unresolved/285/names/0 | string | _close |
| ./unresolved/285/base_start | integer | 1280288 |
| ./unresolved/285/base_end | integer | 1280384 |
| ./unresolved/285/base_insns | integer | 38 |
| ./unresolved/285/exact_candidates | integer | 0 |
| ./unresolved/285/fuzzy_best | object | 5 |
| ./unresolved/285/fuzzy_best/ratio | number | 0.7901 |
| ./unresolved/285/fuzzy_best/second | null |  |
| ./unresolved/285/fuzzy_best/margin | null |  |
| ./unresolved/285/fuzzy_best/addr | string | 0x166540 |
| ./unresolved/285/fuzzy_best/ninsn_target | integer | 43 |
| ./unresolved/285/notes | array | 0 |
| ./unresolved/286 | object | 7 |
| ./unresolved/286/names | array | 1 |
| ./unresolved/286/names/0 | string | _creat |
| ./unresolved/286/base_start | integer | 1280704 |
| ./unresolved/286/base_end | integer | 1280918 |
| ./unresolved/286/base_insns | integer | 67 |
| ./unresolved/286/exact_candidates | integer | 0 |
| ./unresolved/286/fuzzy_best | object | 5 |
| ./unresolved/286/fuzzy_best/ratio | number | 0.6418 |
| ./unresolved/286/fuzzy_best/second | number | 0.597 |
| ./unresolved/286/fuzzy_best/margin | number | 0.0448 |
| ./unresolved/286/fuzzy_best/addr | string | 0x166880 |
| ./unresolved/286/fuzzy_best/ninsn_target | integer | 67 |
| ./unresolved/286/notes | array | 1 |
| ./unresolved/286/notes/0 | string | bounds inverted (0x166700 > 0x164e00); unbounded fuzzy search |
| ./unresolved/287 | object | 7 |
| ./unresolved/287/names | array | 1 |
| ./unresolved/287/names/0 | string | __sync |
| ./unresolved/287/base_start | integer | 1281056 |
| ./unresolved/287/base_end | integer | 1281088 |
| ./unresolved/287/base_insns | integer | 15 |
| ./unresolved/287/exact_candidates | integer | 0 |
| ./unresolved/287/fuzzy_best | object | 5 |
| ./unresolved/287/fuzzy_best/ratio | number | 0.3333 |
| ./unresolved/287/fuzzy_best/second | number | 0.3333 |
| ./unresolved/287/fuzzy_best/margin | integer | 0 |
| ./unresolved/287/fuzzy_best/addr | string | 0x1669f0 |
| ./unresolved/287/fuzzy_best/ninsn_target | integer | 15 |
| ./unresolved/287/notes | array | 0 |
| ./unresolved/288 | object | 7 |
| ./unresolved/288/names | array | 1 |
| ./unresolved/288/names/0 | string | sscanf |
| ./unresolved/288/base_start | integer | 1281104 |
| ./unresolved/288/base_end | integer | 1281170 |
| ./unresolved/288/base_insns | integer | 25 |
| ./unresolved/288/exact_candidates | integer | 0 |
| ./unresolved/288/fuzzy_best | object | 5 |
| ./unresolved/288/fuzzy_best/ratio | number | 0.6531 |
| ./unresolved/288/fuzzy_best/second | number | 0.2727 |
| ./unresolved/288/fuzzy_best/margin | number | 0.3803 |
| ./unresolved/288/fuzzy_best/addr | string | 0x166dd0 |
| ./unresolved/288/fuzzy_best/ninsn_target | integer | 24 |
| ./unresolved/288/notes | array | 0 |
| ./unresolved/289 | object | 7 |
| ./unresolved/289/names | array | 1 |
| ./unresolved/289/names/0 | string | __crlf2nl |
| ./unresolved/289/base_start | integer | 1281264 |
| ./unresolved/289/base_end | integer | 1281310 |
| ./unresolved/289/base_insns | integer | 27 |
| ./unresolved/289/exact_candidates | integer | 0 |
| ./unresolved/289/fuzzy_best | object | 5 |
| ./unresolved/289/fuzzy_best/ratio | number | 0.2667 |
| ./unresolved/289/fuzzy_best/second | number | 0.2667 |
| ./unresolved/289/fuzzy_best/margin | integer | 0 |
| ./unresolved/289/fuzzy_best/addr | string | 0x1669f0 |
| ./unresolved/289/fuzzy_best/ninsn_target | integer | 48 |
| ./unresolved/289/notes | array | 0 |
| ./unresolved/290 | object | 7 |
| ./unresolved/290/names | array | 1 |
| ./unresolved/290/names/0 | string | __FSEXT_call_open_handlers |
| ./unresolved/290/base_start | integer | 1281364 |
| ./unresolved/290/base_end | integer | 1281427 |
| ./unresolved/290/base_insns | integer | 31 |
| ./unresolved/290/exact_candidates | integer | 0 |
| ./unresolved/290/fuzzy_best | object | 5 |
| ./unresolved/290/fuzzy_best/ratio | number | 0.3797 |
| ./unresolved/290/fuzzy_best/second | number | 0.3544 |
| ./unresolved/290/fuzzy_best/margin | number | 0.0253 |
| ./unresolved/290/fuzzy_best/addr | string | 0x1669f0 |
| ./unresolved/290/fuzzy_best/ninsn_target | integer | 48 |
| ./unresolved/290/notes | array | 0 |
| ./unresolved/291 | object | 7 |
| ./unresolved/291/names | array | 1 |
| ./unresolved/291/names/0 | string | glob_dirs |
| ./unresolved/291/base_start | integer | 1281608 |
| ./unresolved/291/base_end | integer | 1282113 |
| ./unresolved/291/base_insns | integer | 148 |
| ./unresolved/291/exact_candidates | integer | 0 |
| ./unresolved/291/fuzzy_best | object | 5 |
| ./unresolved/291/fuzzy_best/ratio | number | 0.4459 |
| ./unresolved/291/fuzzy_best/second | number | 0.2006 |
| ./unresolved/291/fuzzy_best/margin | number | 0.2453 |
| ./unresolved/291/fuzzy_best/addr | string | 0x167104 |
| ./unresolved/291/fuzzy_best/ninsn_target | integer | 148 |
| ./unresolved/291/notes | array | 0 |
| ./unresolved/292 | object | 7 |
| ./unresolved/292/names | array | 1 |
| ./unresolved/292/names/0 | string | glob2 |
| ./unresolved/292/base_start | integer | 1282120 |
| ./unresolved/292/base_end | integer | 1283615 |
| ./unresolved/292/base_insns | integer | 422 |
| ./unresolved/292/exact_candidates | integer | 0 |
| ./unresolved/292/fuzzy_best | object | 5 |
| ./unresolved/292/fuzzy_best/ratio | number | 0.6161 |
| ./unresolved/292/fuzzy_best/second | null |  |
| ./unresolved/292/fuzzy_best/margin | null |  |
| ./unresolved/292/fuzzy_best/addr | string | 0x1673a0 |
| ./unresolved/292/fuzzy_best/ninsn_target | integer | 422 |
| ./unresolved/292/notes | array | 0 |
| ./unresolved/293 | object | 7 |
| ./unresolved/293/names | array | 1 |
| ./unresolved/293/names/0 | string | _strtold |
| ./unresolved/293/base_start | integer | 1284120 |
| ./unresolved/293/base_end | integer | 1284527 |
| ./unresolved/293/base_insns | integer | 162 |
| ./unresolved/293/exact_candidates | integer | 0 |
| ./unresolved/293/fuzzy_best | object | 5 |
| ./unresolved/293/fuzzy_best/ratio | number | 0.6038 |
| ./unresolved/293/fuzzy_best/second | number | 0.1862 |
| ./unresolved/293/fuzzy_best/margin | number | 0.4176 |
| ./unresolved/293/fuzzy_best/addr | string | 0x167c68 |
| ./unresolved/293/fuzzy_best/ninsn_target | integer | 156 |
| ./unresolved/293/notes | array | 0 |
| ./unresolved/294 | object | 7 |
| ./unresolved/294/names | array | 1 |
| ./unresolved/294/names/0 | string | rangematch |
| ./unresolved/294/base_start | integer | 1284600 |
| ./unresolved/294/base_end | integer | 1284812 |
| ./unresolved/294/base_insns | integer | 77 |
| ./unresolved/294/exact_candidates | integer | 0 |
| ./unresolved/294/fuzzy_best | object | 5 |
| ./unresolved/294/fuzzy_best/ratio | number | 0.6164 |
| ./unresolved/294/fuzzy_best/second | number | 0.2338 |
| ./unresolved/294/fuzzy_best/margin | number | 0.3826 |
| ./unresolved/294/fuzzy_best/addr | string | 0x167e04 |
| ./unresolved/294/fuzzy_best/ninsn_target | integer | 82 |
| ./unresolved/294/notes | array | 0 |
| ./not_reestablished | array | 295 |
| ./not_reestablished/0 | object | 5 |
| ./not_reestablished/0/name | string | wsetmode |
| ./not_reestablished/0/base_start | integer | 5712 |
| ./not_reestablished/0/base_end | integer | 5744 |
| ./not_reestablished/0/base_insns | integer | 11 |
| ./not_reestablished/0/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/1 | object | 5 |
| ./not_reestablished/1/name | string | wgetmode |
| ./not_reestablished/1/base_start | integer | 5748 |
| ./not_reestablished/1/base_end | integer | 5793 |
| ./not_reestablished/1/base_insns | integer | 13 |
| ./not_reestablished/1/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/2 | object | 5 |
| ./not_reestablished/2/name | string | wcolrotate |
| ./not_reestablished/2/base_start | integer | 6024 |
| ./not_reestablished/2/base_end | integer | 6152 |
| ./not_reestablished/2/base_insns | integer | 41 |
| ./not_reestablished/2/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/3 | object | 5 |
| ./not_reestablished/3/name | string | wloadblock |
| ./not_reestablished/3/base_start | integer | 6356 |
| ./not_reestablished/3/base_end | integer | 6553 |
| ./not_reestablished/3/base_insns | integer | 67 |
| ./not_reestablished/3/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/4 | object | 5 |
| ./not_reestablished/4/name | string | wfreesprites |
| ./not_reestablished/4/base_start | integer | 7228 |
| ./not_reestablished/4/base_end | integer | 7325 |
| ./not_reestablished/4/base_insns | integer | 31 |
| ./not_reestablished/4/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/5 | object | 5 |
| ./not_reestablished/5/name | string | __my_wbutt_body_2030 |
| ./not_reestablished/5/base_start | integer | 8240 |
| ./not_reestablished/5/base_end | integer | 8261 |
| ./not_reestablished/5/base_insns | integer | 9 |
| ./not_reestablished/5/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/6 | object | 5 |
| ./not_reestablished/6/name | string | printchar |
| ./not_reestablished/6/base_start | integer | 9036 |
| ./not_reestablished/6/base_end | integer | 9578 |
| ./not_reestablished/6/base_insns | integer | 186 |
| ./not_reestablished/6/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/7 | object | 5 |
| ./not_reestablished/7/name | string | wgettextheight |
| ./not_reestablished/7/base_start | integer | 9756 |
| ./not_reestablished/7/base_end | integer | 9945 |
| ./not_reestablished/7/base_insns | integer | 65 |
| ./not_reestablished/7/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/8 | object | 5 |
| ./not_reestablished/8/name | string | wgtprintf_body |
| ./not_reestablished/8/base_start | integer | 9948 |
| ./not_reestablished/8/base_end | integer | 10109 |
| ./not_reestablished/8/base_insns | integer | 62 |
| ./not_reestablished/8/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/9 | object | 5 |
| ./not_reestablished/9/name | string | RawClearScreen_body_284c |
| ./not_reestablished/9/base_start | integer | 10316 |
| ./not_reestablished/9/base_end | integer | 10349 |
| ./not_reestablished/9/base_insns | integer | 15 |
| ./not_reestablished/9/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/10 | object | 5 |
| ./not_reestablished/10/name | string | wremap |
| ./not_reestablished/10/base_start | integer | 10352 |
| ./not_reestablished/10/base_end | integer | 10903 |
| ./not_reestablished/10/base_insns | integer | 121 |
| ./not_reestablished/10/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/11 | object | 5 |
| ./not_reestablished/11/name | string | wremapall |
| ./not_reestablished/11/base_start | integer | 10904 |
| ./not_reestablished/11/base_end | integer | 10940 |
| ./not_reestablished/11/base_insns | integer | 14 |
| ./not_reestablished/11/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/12 | object | 5 |
| ./not_reestablished/12/name | string | readheader |
| ./not_reestablished/12/base_start | integer | 10944 |
| ./not_reestablished/12/base_end | integer | 10948 |
| ./not_reestablished/12/base_insns | integer | 4 |
| ./not_reestablished/12/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/13 | object | 5 |
| ./not_reestablished/13/name | string | checkpassword |
| ./not_reestablished/13/base_start | integer | 10960 |
| ./not_reestablished/13/base_end | integer | 10969 |
| ./not_reestablished/13/base_insns | integer | 7 |
| ./not_reestablished/13/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/14 | object | 5 |
| ./not_reestablished/14/name | string | wtimer |
| ./not_reestablished/14/base_start | integer | 10972 |
| ./not_reestablished/14/base_end | integer | 11210 |
| ./not_reestablished/14/base_insns | integer | 88 |
| ./not_reestablished/14/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/15 | object | 5 |
| ./not_reestablished/15/name | string | wcopyscreen |
| ./not_reestablished/15/base_start | integer | 11212 |
| ./not_reestablished/15/base_end | integer | 11300 |
| ./not_reestablished/15/base_insns | integer | 36 |
| ./not_reestablished/15/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/16 | object | 5 |
| ./not_reestablished/16/name | string | ChangeCursorGraphic_body |
| ./not_reestablished/16/base_start | integer | 12352 |
| ./not_reestablished/16/base_end | integer | 12440 |
| ./not_reestablished/16/base_insns | integer | 32 |
| ./not_reestablished/16/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/17 | object | 5 |
| ./not_reestablished/17/name | string | cpackbitl |
| ./not_reestablished/17/base_start | integer | 13828 |
| ./not_reestablished/17/base_end | integer | 14220 |
| ./not_reestablished/17/base_insns | integer | 153 |
| ./not_reestablished/17/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/18 | object | 5 |
| ./not_reestablished/18/name | string | csavecompressed |
| ./not_reestablished/18/base_start | integer | 14228 |
| ./not_reestablished/18/base_end | integer | 14703 |
| ./not_reestablished/18/base_insns | integer | 169 |
| ./not_reestablished/18/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/19 | object | 5 |
| ./not_reestablished/19/name | string | cunpackbitl |
| ./not_reestablished/19/base_start | integer | 14704 |
| ./not_reestablished/19/base_end | integer | 14982 |
| ./not_reestablished/19/base_insns | integer | 102 |
| ./not_reestablished/19/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/20 | object | 5 |
| ./not_reestablished/20/name | string | fputstring |
| ./not_reestablished/20/base_start | integer | 15400 |
| ./not_reestablished/20/base_end | integer | 15475 |
| ./not_reestablished/20/base_insns | integer | 29 |
| ./not_reestablished/20/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/21 | object | 5 |
| ./not_reestablished/21/name | string | fgetstring |
| ./not_reestablished/21/base_start | integer | 15476 |
| ./not_reestablished/21/base_end | integer | 15557 |
| ./not_reestablished/21/base_insns | integer | 33 |
| ./not_reestablished/21/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/22 | object | 5 |
| ./not_reestablished/22/name | string | freemessage |
| ./not_reestablished/22/base_start | integer | 19688 |
| ./not_reestablished/22/base_end | integer | 19788 |
| ./not_reestablished/22/base_insns | integer | 33 |
| ./not_reestablished/22/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/23 | object | 5 |
| ./not_reestablished/23/name | string | savecompressed_allegro |
| ./not_reestablished/23/base_start | integer | 20868 |
| ./not_reestablished/23/base_end | integer | 21021 |
| ./not_reestablished/23/base_insns | integer | 58 |
| ./not_reestablished/23/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/24 | object | 5 |
| ./not_reestablished/24/name | string | decrypt_text |
| ./not_reestablished/24/base_start | integer | 21320 |
| ./not_reestablished/24/base_end | integer | 21412 |
| ./not_reestablished/24/base_insns | integer | 34 |
| ./not_reestablished/24/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/25 | object | 5 |
| ./not_reestablished/25/name | string | add_to_eventblock |
| ./not_reestablished/25/base_start | integer | 21696 |
| ./not_reestablished/25/base_end | integer | 21863 |
| ./not_reestablished/25/base_insns | integer | 44 |
| ./not_reestablished/25/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/26 | object | 5 |
| ./not_reestablished/26/name | string | INIeof |
| ./not_reestablished/26/base_start | integer | 32100 |
| ./not_reestablished/26/base_end | integer | 32129 |
| ./not_reestablished/26/base_insns | integer | 12 |
| ./not_reestablished/26/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/27 | object | 5 |
| ./not_reestablished/27/name | string | INIreadchar |
| ./not_reestablished/27/base_start | integer | 32132 |
| ./not_reestablished/27/base_end | integer | 32161 |
| ./not_reestablished/27/base_insns | integer | 13 |
| ./not_reestablished/27/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/28 | object | 5 |
| ./not_reestablished/28/name | string | INIreaditem |
| ./not_reestablished/28/base_start | integer | 32164 |
| ./not_reestablished/28/base_end | integer | 33320 |
| ./not_reestablished/28/base_insns | integer | 405 |
| ./not_reestablished/28/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/29 | object | 5 |
| ./not_reestablished/29/name | string | INIreadint |
| ./not_reestablished/29/base_start | integer | 33324 |
| ./not_reestablished/29/base_end | integer | 33409 |
| ./not_reestablished/29/base_insns | integer | 34 |
| ./not_reestablished/29/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/30 | object | 5 |
| ./not_reestablished/30/name | string | INIgetdirec |
| ./not_reestablished/30/base_start | integer | 33412 |
| ./not_reestablished/30/base_end | integer | 33549 |
| ./not_reestablished/30/base_insns | integer | 54 |
| ./not_reestablished/30/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/31 | object | 5 |
| ./not_reestablished/31/name | string | ListBoxAdd_body |
| ./not_reestablished/31/base_start | integer | 37648 |
| ./not_reestablished/31/base_end | integer | 37788 |
| ./not_reestablished/31/base_insns | integer | 42 |
| ./not_reestablished/31/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/32 | object | 5 |
| ./not_reestablished/32/name | string | ListBoxClear_body_93a0 |
| ./not_reestablished/32/base_start | integer | 37792 |
| ./not_reestablished/32/base_end | integer | 37900 |
| ./not_reestablished/32/base_insns | integer | 28 |
| ./not_reestablished/32/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/33 | object | 5 |
| ./not_reestablished/33/name | string | RawRestoreScreen_body |
| ./not_reestablished/33/base_start | integer | 46656 |
| ./not_reestablished/33/base_end | integer | 46831 |
| ./not_reestablished/33/base_insns | integer | 44 |
| ./not_reestablished/33/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/34 | object | 5 |
| ./not_reestablished/34/name | string | SetSoundVolume_body |
| ./not_reestablished/34/base_start | integer | 50316 |
| ./not_reestablished/34/base_end | integer | 50679 |
| ./not_reestablished/34/base_insns | integer | 118 |
| ./not_reestablished/34/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/35 | object | 5 |
| ./not_reestablished/35/name | string | restore_after_dialog_body |
| ./not_reestablished/35/base_start | integer | 55540 |
| ./not_reestablished/35/base_end | integer | 55563 |
| ./not_reestablished/35/base_insns | integer | 9 |
| ./not_reestablished/35/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/36 | object | 5 |
| ./not_reestablished/36/name | string | SaveGameDialog_body |
| ./not_reestablished/36/base_start | integer | 55564 |
| ./not_reestablished/36/base_end | integer | 55630 |
| ./not_reestablished/36/base_insns | integer | 19 |
| ./not_reestablished/36/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/37 | object | 5 |
| ./not_reestablished/37/name | string | restore_after_dialog |
| ./not_reestablished/37/base_start | integer | 55632 |
| ./not_reestablished/37/base_end | integer | 55665 |
| ./not_reestablished/37/base_insns | integer | 12 |
| ./not_reestablished/37/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/38 | object | 5 |
| ./not_reestablished/38/name | string | remove_screen_overlay |
| ./not_reestablished/38/base_start | integer | 58568 |
| ./not_reestablished/38/base_end | integer | 58935 |
| ./not_reestablished/38/base_insns | integer | 111 |
| ./not_reestablished/38/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/39 | object | 5 |
| ./not_reestablished/39/name | string | RemoveOverlay_body |
| ./not_reestablished/39/base_start | integer | 58936 |
| ./not_reestablished/39/base_end | integer | 59021 |
| ./not_reestablished/39/base_insns | integer | 30 |
| ./not_reestablished/39/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/40 | object | 5 |
| ./not_reestablished/40/name | string | my_fade_out_body_e7d8 |
| ./not_reestablished/40/base_start | integer | 59352 |
| ./not_reestablished/40/base_end | integer | 59998 |
| ./not_reestablished/40/base_insns | integer | 179 |
| ./not_reestablished/40/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/41 | object | 5 |
| ./not_reestablished/41/name | string | my_fade_out |
| ./not_reestablished/41/base_start | integer | 60000 |
| ./not_reestablished/41/base_end | integer | 60057 |
| ./not_reestablished/41/base_insns | integer | 20 |
| ./not_reestablished/41/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/42 | object | 5 |
| ./not_reestablished/42/name | string | FadeIn_body |
| ./not_reestablished/42/base_start | integer | 61164 |
| ./not_reestablished/42/base_end | integer | 62243 |
| ./not_reestablished/42/base_insns | integer | 334 |
| ./not_reestablished/42/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/43 | object | 5 |
| ./not_reestablished/43/name | string | new_room_body_f4fc |
| ./not_reestablished/43/base_start | integer | 62716 |
| ./not_reestablished/43/base_end | integer | 63320 |
| ./not_reestablished/43/base_insns | integer | 155 |
| ./not_reestablished/43/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/44 | object | 5 |
| ./not_reestablished/44/name | string | SetAreaLightLevel_body |
| ./not_reestablished/44/base_start | integer | 63508 |
| ./not_reestablished/44/base_end | integer | 63625 |
| ./not_reestablished/44/base_insns | integer | 34 |
| ./not_reestablished/44/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/45 | object | 5 |
| ./not_reestablished/45/name | string | MoveToWalkableArea_body |
| ./not_reestablished/45/base_start | integer | 63764 |
| ./not_reestablished/45/base_end | integer | 64147 |
| ./not_reestablished/45/base_insns | integer | 126 |
| ./not_reestablished/45/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/46 | object | 5 |
| ./not_reestablished/46/name | string | new_room_body_fec0 |
| ./not_reestablished/46/base_start | integer | 65216 |
| ./not_reestablished/46/base_end | integer | 78218 |
| ./not_reestablished/46/base_insns | integer | 2544 |
| ./not_reestablished/46/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/47 | object | 5 |
| ./not_reestablished/47/name | string | new_room_body_131dc |
| ./not_reestablished/47/base_start | integer | 78300 |
| ./not_reestablished/47/base_end | integer | 78339 |
| ./not_reestablished/47/base_insns | integer | 13 |
| ./not_reestablished/47/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/48 | object | 5 |
| ./not_reestablished/48/name | string | new_room |
| ./not_reestablished/48/base_start | integer | 78340 |
| ./not_reestablished/48/base_end | integer | 78391 |
| ./not_reestablished/48/base_insns | integer | 19 |
| ./not_reestablished/48/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/49 | object | 5 |
| ./not_reestablished/49/name | string | processallevents_body |
| ./not_reestablished/49/base_start | integer | 78848 |
| ./not_reestablished/49/base_end | integer | 80774 |
| ./not_reestablished/49/base_insns | integer | 543 |
| ./not_reestablished/49/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/50 | object | 5 |
| ./not_reestablished/50/name | string | processallevents |
| ./not_reestablished/50/base_start | integer | 80828 |
| ./not_reestablished/50/base_end | integer | 80931 |
| ./not_reestablished/50/base_insns | integer | 34 |
| ./not_reestablished/50/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/51 | object | 5 |
| ./not_reestablished/51/name | string | SetNextCursorMode_body |
| ./not_reestablished/51/base_start | integer | 82344 |
| ./not_reestablished/51/base_end | integer | 82525 |
| ./not_reestablished/51/base_insns | integer | 61 |
| ./not_reestablished/51/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/52 | object | 5 |
| ./not_reestablished/52/name | string | run_event_block_inv |
| ./not_reestablished/52/base_start | integer | 84424 |
| ./not_reestablished/52/base_end | integer | 84528 |
| ./not_reestablished/52/base_insns | integer | 33 |
| ./not_reestablished/52/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/53 | object | 5 |
| ./not_reestablished/53/name | string | clear_sprite_list |
| ./not_reestablished/53/base_start | integer | 105928 |
| ./not_reestablished/53/base_end | integer | 105942 |
| ./not_reestablished/53/base_insns | integer | 5 |
| ./not_reestablished/53/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/54 | object | 5 |
| ./not_reestablished/54/name | string | do_corner_body_19ec0 |
| ./not_reestablished/54/base_start | integer | 106176 |
| ./not_reestablished/54/base_end | integer | 106604 |
| ./not_reestablished/54/base_insns | integer | 156 |
| ./not_reestablished/54/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/55 | object | 5 |
| ./not_reestablished/55/name | string | SetViewport_body |
| ./not_reestablished/55/base_start | integer | 108000 |
| ./not_reestablished/55/base_end | integer | 108172 |
| ./not_reestablished/55/base_insns | integer | 40 |
| ./not_reestablished/55/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/56 | object | 5 |
| ./not_reestablished/56/name | string | atexit_handler |
| ./not_reestablished/56/base_start | integer | 119840 |
| ./not_reestablished/56/base_end | integer | 119890 |
| ./not_reestablished/56/base_insns | integer | 15 |
| ./not_reestablished/56/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/57 | object | 5 |
| ./not_reestablished/57/name | string | StopAmbientSound_body |
| ./not_reestablished/57/base_start | integer | 120536 |
| ./not_reestablished/57/base_end | integer | 121293 |
| ./not_reestablished/57/base_insns | integer | 200 |
| ./not_reestablished/57/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/58 | object | 5 |
| ./not_reestablished/58/name | string | FileClose |
| ./not_reestablished/58/base_start | integer | 121296 |
| ./not_reestablished/58/base_end | integer | 121312 |
| ./not_reestablished/58/base_insns | integer | 8 |
| ./not_reestablished/58/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/59 | object | 5 |
| ./not_reestablished/59/name | string | DisplaySpeech |
| ./not_reestablished/59/base_start | integer | 134668 |
| ./not_reestablished/59/base_end | integer | 139844 |
| ./not_reestablished/59/base_insns | integer | 1489 |
| ./not_reestablished/59/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/60 | object | 5 |
| ./not_reestablished/60/name | string | quitdialog_body |
| ./not_reestablished/60/base_start | integer | 141556 |
| ./not_reestablished/60/base_end | integer | 141641 |
| ./not_reestablished/60/base_insns | integer | 24 |
| ./not_reestablished/60/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/61 | object | 5 |
| ./not_reestablished/61/name | string | GetMessageText_body |
| ./not_reestablished/61/base_start | integer | 141740 |
| ./not_reestablished/61/base_end | integer | 142027 |
| ./not_reestablished/61/base_insns | integer | 84 |
| ./not_reestablished/61/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/62 | object | 5 |
| ./not_reestablished/62/name | string | AnimateCharacter_body |
| ./not_reestablished/62/base_start | integer | 146584 |
| ./not_reestablished/62/base_end | integer | 147066 |
| ./not_reestablished/62/base_insns | integer | 149 |
| ./not_reestablished/62/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/63 | object | 5 |
| ./not_reestablished/63/name | string | isposinbox |
| ./not_reestablished/63/base_start | integer | 156944 |
| ./not_reestablished/63/base_end | integer | 157021 |
| ./not_reestablished/63/base_insns | integer | 31 |
| ./not_reestablished/63/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/64 | object | 5 |
| ./not_reestablished/64/name | string | GetCharacterAt_body |
| ./not_reestablished/64/base_start | integer | 158220 |
| ./not_reestablished/64/base_end | integer | 159395 |
| ./not_reestablished/64/base_insns | integer | 369 |
| ./not_reestablished/64/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/65 | object | 5 |
| ./not_reestablished/65/name | string | MoveObject_body |
| ./not_reestablished/65/base_start | integer | 160384 |
| ./not_reestablished/65/base_end | integer | 160645 |
| ./not_reestablished/65/base_insns | integer | 86 |
| ./not_reestablished/65/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/66 | object | 5 |
| ./not_reestablished/66/name | string | MoveCharacter_body |
| ./not_reestablished/66/base_start | integer | 160716 |
| ./not_reestablished/66/base_end | integer | 161095 |
| ./not_reestablished/66/base_insns | integer | 125 |
| ./not_reestablished/66/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/67 | object | 5 |
| ./not_reestablished/67/name | string | SetMusicVolume_body |
| ./not_reestablished/67/base_start | integer | 164176 |
| ./not_reestablished/67/base_end | integer | 164403 |
| ./not_reestablished/67/base_insns | integer | 69 |
| ./not_reestablished/67/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/68 | object | 5 |
| ./not_reestablished/68/name | string | ParseText_body |
| ./not_reestablished/68/base_start | integer | 167508 |
| ./not_reestablished/68/base_end | integer | 168294 |
| ./not_reestablished/68/base_insns | integer | 245 |
| ./not_reestablished/68/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/69 | object | 5 |
| ./not_reestablished/69/name | string | FileClose_body |
| ./not_reestablished/69/base_start | integer | 168436 |
| ./not_reestablished/69/base_end | integer | 168545 |
| ./not_reestablished/69/base_insns | integer | 37 |
| ./not_reestablished/69/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/70 | object | 5 |
| ./not_reestablished/70/name | string | ListBoxClear_body_2a104 |
| ./not_reestablished/70/base_start | integer | 172292 |
| ./not_reestablished/70/base_end | integer | 172536 |
| ./not_reestablished/70/base_insns | integer | 78 |
| ./not_reestablished/70/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/71 | object | 5 |
| ./not_reestablished/71/name | string | SetBackgroundFrame_body |
| ./not_reestablished/71/base_start | integer | 186368 |
| ./not_reestablished/71/base_end | integer | 186430 |
| ./not_reestablished/71/base_insns | integer | 20 |
| ./not_reestablished/71/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/72 | object | 5 |
| ./not_reestablished/72/name | string | StrCat_body |
| ./not_reestablished/72/base_start | integer | 189928 |
| ./not_reestablished/72/base_end | integer | 190013 |
| ./not_reestablished/72/base_insns | integer | 26 |
| ./not_reestablished/72/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/73 | object | 5 |
| ./not_reestablished/73/name | string | run_event_block_inv_body |
| ./not_reestablished/73/base_start | integer | 195252 |
| ./not_reestablished/73/base_end | integer | 195872 |
| ./not_reestablished/73/base_insns | integer | 195 |
| ./not_reestablished/73/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/74 | object | 5 |
| ./not_reestablished/74/name | string | RunDialog_body |
| ./not_reestablished/74/base_start | integer | 197488 |
| ./not_reestablished/74/base_end | integer | 199961 |
| ./not_reestablished/74/base_insns | integer | 710 |
| ./not_reestablished/74/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/75 | object | 5 |
| ./not_reestablished/75/name | string | RestartGame_body |
| ./not_reestablished/75/base_start | integer | 202496 |
| ./not_reestablished/75/base_end | integer | 206521 |
| ./not_reestablished/75/base_insns | integer | 1025 |
| ./not_reestablished/75/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/76 | object | 5 |
| ./not_reestablished/76/name | string | invscreen_body |
| ./not_reestablished/76/base_start | integer | 206560 |
| ./not_reestablished/76/base_end | integer | 213085 |
| ./not_reestablished/76/base_insns | integer | 1347 |
| ./not_reestablished/76/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/77 | object | 5 |
| ./not_reestablished/77/name | string | check_write_access |
| ./not_reestablished/77/base_start | integer | 223976 |
| ./not_reestablished/77/base_end | integer | 224145 |
| ./not_reestablished/77/base_insns | integer | 58 |
| ./not_reestablished/77/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/78 | object | 5 |
| ./not_reestablished/78/name | string | do_main_cycle_body_36bf4 |
| ./not_reestablished/78/base_start | integer | 224244 |
| ./not_reestablished/78/base_end | integer | 224737 |
| ./not_reestablished/78/base_insns | integer | 117 |
| ./not_reestablished/78/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/79 | object | 5 |
| ./not_reestablished/79/name | string | do_main_cycle |
| ./not_reestablished/79/base_start | integer | 224740 |
| ./not_reestablished/79/base_end | integer | 224789 |
| ./not_reestablished/79/base_insns | integer | 19 |
| ./not_reestablished/79/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/80 | object | 5 |
| ./not_reestablished/80/name | string | is_valid_object |
| ./not_reestablished/80/base_start | integer | 245392 |
| ./not_reestablished/80/base_end | integer | 245444 |
| ./not_reestablished/80/base_insns | integer | 22 |
| ./not_reestablished/80/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/81 | object | 5 |
| ./not_reestablished/81/name | string | is_valid_character |
| ./not_reestablished/81/base_start | integer | 245448 |
| ./not_reestablished/81/base_end | integer | 245496 |
| ./not_reestablished/81/base_insns | integer | 21 |
| ./not_reestablished/81/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/82 | object | 5 |
| ./not_reestablished/82/name | string | CallRoomScript_body |
| ./not_reestablished/82/base_start | integer | 246728 |
| ./not_reestablished/82/base_end | integer | 246854 |
| ./not_reestablished/82/base_insns | integer | 46 |
| ./not_reestablished/82/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/83 | object | 5 |
| ./not_reestablished/83/name | string | GameSetup |
| ./not_reestablished/83/base_start | integer | 246856 |
| ./not_reestablished/83/base_end | integer | 246937 |
| ./not_reestablished/83/base_insns | integer | 19 |
| ./not_reestablished/83/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/84 | object | 5 |
| ./not_reestablished/84/name | string | GameStruct |
| ./not_reestablished/84/base_start | integer | 249236 |
| ./not_reestablished/84/base_end | integer | 249371 |
| ./not_reestablished/84/base_insns | integer | 50 |
| ./not_reestablished/84/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/85 | object | 5 |
| ./not_reestablished/85/name | string | InterfaceElement |
| ./not_reestablished/85/base_start | integer | 251480 |
| ./not_reestablished/85/base_end | integer | 251572 |
| ./not_reestablished/85/base_insns | integer | 23 |
| ./not_reestablished/85/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/86 | object | 5 |
| ./not_reestablished/86/name | string | FullAnimation |
| ./not_reestablished/86/base_start | integer | 251600 |
| ./not_reestablished/86/base_end | integer | 251679 |
| ./not_reestablished/86/base_insns | integer | 34 |
| ./not_reestablished/86/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/87 | object | 5 |
| ./not_reestablished/87/name | string | AnimationStruct |
| ./not_reestablished/87/base_start | integer | 251680 |
| ./not_reestablished/87/base_end | integer | 251713 |
| ./not_reestablished/87/base_insns | integer | 11 |
| ./not_reestablished/87/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/88 | object | 5 |
| ./not_reestablished/88/name | string | sprstruc |
| ./not_reestablished/88/base_start | integer | 251716 |
| ./not_reestablished/88/base_end | integer | 251733 |
| ./not_reestablished/88/base_insns | integer | 8 |
| ./not_reestablished/88/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/89 | object | 5 |
| ./not_reestablished/89/name | string | fixtof |
| ./not_reestablished/89/base_start | integer | 251816 |
| ./not_reestablished/89/base_end | integer | 251849 |
| ./not_reestablished/89/base_insns | integer | 14 |
| ./not_reestablished/89/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/90 | object | 5 |
| ./not_reestablished/90/name | string | wputblock_body_3da94 |
| ./not_reestablished/90/base_start | integer | 252564 |
| ./not_reestablished/90/base_end | integer | 252653 |
| ./not_reestablished/90/base_insns | integer | 42 |
| ./not_reestablished/90/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/91 | object | 5 |
| ./not_reestablished/91/name | string | RawClearScreen_body_3de24 |
| ./not_reestablished/91/base_start | integer | 253476 |
| ./not_reestablished/91/base_end | integer | 253511 |
| ./not_reestablished/91/base_insns | integer | 19 |
| ./not_reestablished/91/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/92 | object | 5 |
| ./not_reestablished/92/name | string | bmp_read_line |
| ./not_reestablished/92/base_start | integer | 253528 |
| ./not_reestablished/92/base_end | integer | 253566 |
| ./not_reestablished/92/base_insns | integer | 20 |
| ./not_reestablished/92/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/93 | object | 5 |
| ./not_reestablished/93/name | string | bmp_write_line |
| ./not_reestablished/93/base_start | integer | 253568 |
| ./not_reestablished/93/base_end | integer | 253606 |
| ./not_reestablished/93/base_insns | integer | 20 |
| ./not_reestablished/93/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/94 | object | 5 |
| ./not_reestablished/94/name | string | CSCIEraseWindow |
| ./not_reestablished/94/base_start | integer | 257140 |
| ./not_reestablished/94/base_end | integer | 257318 |
| ./not_reestablished/94/base_insns | integer | 58 |
| ./not_reestablished/94/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/95 | object | 5 |
| ./not_reestablished/95/name | string | CSCIWaitMessage |
| ./not_reestablished/95/base_start | integer | 257664 |
| ./not_reestablished/95/base_end | integer | 258339 |
| ./not_reestablished/95/base_insns | integer | 211 |
| ./not_reestablished/95/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/96 | object | 5 |
| ./not_reestablished/96/name | string | loadgamedialog |
| ./not_reestablished/96/base_start | integer | 260416 |
| ./not_reestablished/96/base_end | integer | 261028 |
| ./not_reestablished/96/base_insns | integer | 203 |
| ./not_reestablished/96/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/97 | object | 5 |
| ./not_reestablished/97/name | string | InputBox_body |
| ./not_reestablished/97/base_start | integer | 261032 |
| ./not_reestablished/97/base_end | integer | 261315 |
| ./not_reestablished/97/base_insns | integer | 101 |
| ./not_reestablished/97/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/98 | object | 5 |
| ./not_reestablished/98/name | string | savegamedialog |
| ./not_reestablished/98/base_start | integer | 261416 |
| ./not_reestablished/98/base_end | integer | 263255 |
| ./not_reestablished/98/base_insns | integer | 545 |
| ./not_reestablished/98/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/99 | object | 5 |
| ./not_reestablished/99/name | string | myscimessagebox |
| ./not_reestablished/99/base_start | integer | 263256 |
| ./not_reestablished/99/base_end | integer | 263533 |
| ./not_reestablished/99/base_insns | integer | 93 |
| ./not_reestablished/99/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/100 | object | 5 |
| ./not_reestablished/100/name | string | quitdialog |
| ./not_reestablished/100/base_start | integer | 263536 |
| ./not_reestablished/100/base_end | integer | 263637 |
| ./not_reestablished/100/base_insns | integer | 37 |
| ./not_reestablished/100/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/101 | object | 5 |
| ./not_reestablished/101/name | string | MyTextBox |
| ./not_reestablished/101/base_start | integer | 263640 |
| ./not_reestablished/101/base_end | integer | 263755 |
| ./not_reestablished/101/base_insns | integer | 44 |
| ./not_reestablished/101/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/102 | object | 5 |
| ./not_reestablished/102/name | string | MyLabel |
| ./not_reestablished/102/base_start | integer | 263756 |
| ./not_reestablished/102/base_end | integer | 263851 |
| ./not_reestablished/102/base_insns | integer | 37 |
| ./not_reestablished/102/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/103 | object | 5 |
| ./not_reestablished/103/name | string | MyListBox |
| ./not_reestablished/103/base_start | integer | 263852 |
| ./not_reestablished/103/base_end | integer | 264015 |
| ./not_reestablished/103/base_insns | integer | 56 |
| ./not_reestablished/103/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/104 | object | 5 |
| ./not_reestablished/104/name | string | PushButton |
| ./not_reestablished/104/base_start | integer | 264016 |
| ./not_reestablished/104/base_end | integer | 264119 |
| ./not_reestablished/104/base_insns | integer | 39 |
| ./not_reestablished/104/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/105 | object | 5 |
| ./not_reestablished/105/name | string | drawifneeded |
| ./not_reestablished/105/base_start | integer | 264120 |
| ./not_reestablished/105/base_end | integer | 264182 |
| ./not_reestablished/105/base_insns | integer | 28 |
| ./not_reestablished/105/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/106 | object | 5 |
| ./not_reestablished/106/name | string | mouseisinarea |
| ./not_reestablished/106/base_start | integer | 264184 |
| ./not_reestablished/106/base_end | integer | 264300 |
| ./not_reestablished/106/base_insns | integer | 42 |
| ./not_reestablished/106/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/107 | object | 5 |
| ./not_reestablished/107/name | string | rectfill |
| ./not_reestablished/107/base_start | integer | 264336 |
| ./not_reestablished/107/base_end | integer | 264393 |
| ./not_reestablished/107/base_insns | integer | 28 |
| ./not_reestablished/107/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/108 | object | 5 |
| ./not_reestablished/108/name | string | pressedon |
| ./not_reestablished/108/base_start | integer | 264876 |
| ./not_reestablished/108/base_end | integer | 264889 |
| ./not_reestablished/108/base_insns | integer | 8 |
| ./not_reestablished/108/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/109 | object | 5 |
| ./not_reestablished/109/name | string | processmessage |
| ./not_reestablished/109/base_start | integer | 265188 |
| ./not_reestablished/109/base_end | integer | 265218 |
| ./not_reestablished/109/base_insns | integer | 15 |
| ./not_reestablished/109/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/110 | object | 5 |
| ./not_reestablished/110/name | string | draw |
| ./not_reestablished/110/base_start | integer | 265236 |
| ./not_reestablished/110/base_end | integer | 265551 |
| ./not_reestablished/110/base_insns | integer | 114 |
| ./not_reestablished/110/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/111 | object | 5 |
| ./not_reestablished/111/name | string | processmessage |
| ./not_reestablished/111/base_start | integer | 265620 |
| ./not_reestablished/111/base_end | integer | 266215 |
| ./not_reestablished/111/base_insns | integer | 199 |
| ./not_reestablished/111/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/112 | object | 5 |
| ./not_reestablished/112/name | string | additem |
| ./not_reestablished/112/base_start | integer | 266216 |
| ./not_reestablished/112/base_end | integer | 266326 |
| ./not_reestablished/112/base_insns | integer | 39 |
| ./not_reestablished/112/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/113 | object | 5 |
| ./not_reestablished/113/name | string | clearlist |
| ./not_reestablished/113/base_start | integer | 267508 |
| ./not_reestablished/113/base_end | integer | 267579 |
| ./not_reestablished/113/base_insns | integer | 25 |
| ./not_reestablished/113/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/114 | object | 5 |
| ./not_reestablished/114/name | string | drawandmouse |
| ./not_reestablished/114/base_start | integer | 268412 |
| ./not_reestablished/114/base_end | integer | 268469 |
| ./not_reestablished/114/base_insns | integer | 26 |
| ./not_reestablished/114/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/115 | object | 5 |
| ./not_reestablished/115/name | string | line |
| ./not_reestablished/115/base_start | integer | 268528 |
| ./not_reestablished/115/base_end | integer | 268585 |
| ./not_reestablished/115/base_insns | integer | 28 |
| ./not_reestablished/115/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/116 | object | 5 |
| ./not_reestablished/116/name | string | mgetgraphpos |
| ./not_reestablished/116/base_start | integer | 318960 |
| ./not_reestablished/116/base_end | integer | 319531 |
| ./not_reestablished/116/base_insns | integer | 154 |
| ./not_reestablished/116/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/117 | object | 5 |
| ./not_reestablished/117/name | string | ismouseinbox |
| ./not_reestablished/117/base_start | integer | 320268 |
| ./not_reestablished/117/base_end | integer | 320357 |
| ./not_reestablished/117/base_insns | integer | 32 |
| ./not_reestablished/117/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/118 | object | 5 |
| ./not_reestablished/118/name | string | mfreemem |
| ./not_reestablished/118/base_start | integer | 320360 |
| ./not_reestablished/118/base_end | integer | 320449 |
| ./not_reestablished/118/base_insns | integer | 28 |
| ./not_reestablished/118/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/119 | object | 5 |
| ./not_reestablished/119/name | string | mbutrelease |
| ./not_reestablished/119/base_start | integer | 320812 |
| ./not_reestablished/119/base_end | integer | 320901 |
| ./not_reestablished/119/base_insns | integer | 20 |
| ./not_reestablished/119/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/120 | object | 5 |
| ./not_reestablished/120/name | string | misbuttondown |
| ./not_reestablished/120/base_start | integer | 320904 |
| ./not_reestablished/120/base_end | integer | 320985 |
| ./not_reestablished/120/base_insns | integer | 25 |
| ./not_reestablished/120/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/121 | object | 5 |
| ./not_reestablished/121/name | string | mgetbuttonmask |
| ./not_reestablished/121/base_start | integer | 320988 |
| ./not_reestablished/121/base_end | integer | 321029 |
| ./not_reestablished/121/base_insns | integer | 13 |
| ./not_reestablished/121/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/122 | object | 5 |
| ./not_reestablished/122/name | string | mconfine |
| ./not_reestablished/122/base_start | integer | 321032 |
| ./not_reestablished/122/base_end | integer | 321156 |
| ./not_reestablished/122/base_insns | integer | 30 |
| ./not_reestablished/122/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/123 | object | 5 |
| ./not_reestablished/123/name | string | mgraphconfine |
| ./not_reestablished/123/base_start | integer | 321160 |
| ./not_reestablished/123/base_end | integer | 321266 |
| ./not_reestablished/123/base_insns | integer | 26 |
| ./not_reestablished/123/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/124 | object | 5 |
| ./not_reestablished/124/name | string | mgetpos |
| ./not_reestablished/124/base_start | integer | 321268 |
| ./not_reestablished/124/base_end | integer | 321346 |
| ./not_reestablished/124/base_insns | integer | 21 |
| ./not_reestablished/124/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/125 | object | 5 |
| ./not_reestablished/125/name | string | msetpos |
| ./not_reestablished/125/base_start | integer | 321348 |
| ./not_reestablished/125/base_end | integer | 321412 |
| ./not_reestablished/125/base_insns | integer | 17 |
| ./not_reestablished/125/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/126 | object | 5 |
| ./not_reestablished/126/name | string | msetgraphpos |
| ./not_reestablished/126/base_start | integer | 321416 |
| ./not_reestablished/126/base_end | integer | 321864 |
| ./not_reestablished/126/base_insns | integer | 122 |
| ./not_reestablished/126/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/127 | object | 5 |
| ./not_reestablished/127/name | string | mchangestyle |
| ./not_reestablished/127/base_start | integer | 321868 |
| ./not_reestablished/127/base_end | integer | 321923 |
| ./not_reestablished/127/base_insns | integer | 14 |
| ./not_reestablished/127/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/128 | object | 5 |
| ./not_reestablished/128/name | string | mshow |
| ./not_reestablished/128/base_start | integer | 321924 |
| ./not_reestablished/128/base_end | integer | 321952 |
| ./not_reestablished/128/base_insns | integer | 9 |
| ./not_reestablished/128/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/129 | object | 5 |
| ./not_reestablished/129/name | string | mhide |
| ./not_reestablished/129/base_start | integer | 321956 |
| ./not_reestablished/129/base_end | integer | 321984 |
| ./not_reestablished/129/base_insns | integer | 9 |
| ./not_reestablished/129/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/130 | object | 5 |
| ./not_reestablished/130/name | string | msethotspot |
| ./not_reestablished/130/base_start | integer | 321988 |
| ./not_reestablished/130/base_end | integer | 322008 |
| ./not_reestablished/130/base_insns | integer | 8 |
| ./not_reestablished/130/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/131 | object | 5 |
| ./not_reestablished/131/name | string | minstalled |
| ./not_reestablished/131/base_start | integer | 322012 |
| ./not_reestablished/131/base_end | integer | 322069 |
| ./not_reestablished/131/base_insns | integer | 18 |
| ./not_reestablished/131/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/132 | object | 5 |
| ./not_reestablished/132/name | string | getpixel |
| ./not_reestablished/132/base_start | integer | 338640 |
| ./not_reestablished/132/base_end | integer | 338691 |
| ./not_reestablished/132/base_insns | integer | 27 |
| ./not_reestablished/132/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/133 | object | 5 |
| ./not_reestablished/133/name | string | xfree |
| ./not_reestablished/133/base_start | integer | 1196160 |
| ./not_reestablished/133/base_end | integer | 1196177 |
| ./not_reestablished/133/base_insns | integer | 9 |
| ./not_reestablished/133/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/134 | object | 5 |
| ./not_reestablished/134/name | string | setup_core_selector |
| ./not_reestablished/134/base_start | integer | 1206528 |
| ./not_reestablished/134/base_end | integer | 1206580 |
| ./not_reestablished/134/base_insns | integer | 18 |
| ./not_reestablished/134/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/135 | object | 5 |
| ./not_reestablished/135/name | string | setup_go32_info_block |
| ./not_reestablished/135/base_start | integer | 1206700 |
| ./not_reestablished/135/base_end | integer | 1206838 |
| ./not_reestablished/135/base_insns | integer | 32 |
| ./not_reestablished/135/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/136 | object | 5 |
| ./not_reestablished/136/name | string | setup_environment |
| ./not_reestablished/136/base_start | integer | 1206840 |
| ./not_reestablished/136/base_end | integer | 1207178 |
| ./not_reestablished/136/base_insns | integer | 123 |
| ./not_reestablished/136/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/137 | object | 5 |
| ./not_reestablished/137/name | string | wsetmode_body |
| ./not_reestablished/137/base_start | integer | 1208304 |
| ./not_reestablished/137/base_end | integer | 1209233 |
| ./not_reestablished/137/base_insns | integer | 294 |
| ./not_reestablished/137/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/138 | object | 5 |
| ./not_reestablished/138/name | string | fread |
| ./not_reestablished/138/base_start | integer | 1209248 |
| ./not_reestablished/138/base_end | integer | 1209545 |
| ./not_reestablished/138/base_insns | integer | 125 |
| ./not_reestablished/138/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/139 | object | 5 |
| ./not_reestablished/139/name | string | fseek |
| ./not_reestablished/139/base_start | integer | 1209744 |
| ./not_reestablished/139/base_end | integer | 1209983 |
| ./not_reestablished/139/base_insns | integer | 90 |
| ./not_reestablished/139/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/140 | object | 5 |
| ./not_reestablished/140/name | string | fwrite |
| ./not_reestablished/140/base_start | integer | 1209984 |
| ./not_reestablished/140/base_end | integer | 1210513 |
| ./not_reestablished/140/base_insns | integer | 210 |
| ./not_reestablished/140/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/141 | object | 5 |
| ./not_reestablished/141/name | string | strstr |
| ./not_reestablished/141/base_start | integer | 1210560 |
| ./not_reestablished/141/base_end | integer | 1210651 |
| ./not_reestablished/141/base_insns | integer | 49 |
| ./not_reestablished/141/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/142 | object | 5 |
| ./not_reestablished/142/name | string | malloc |
| ./not_reestablished/142/base_start | integer | 1210704 |
| ./not_reestablished/142/base_end | integer | 1210920 |
| ./not_reestablished/142/base_insns | integer | 74 |
| ./not_reestablished/142/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/143 | object | 5 |
| ./not_reestablished/143/name | string | morecore |
| ./not_reestablished/143/base_start | integer | 1210924 |
| ./not_reestablished/143/base_end | integer | 1211025 |
| ./not_reestablished/143/base_insns | integer | 43 |
| ./not_reestablished/143/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/144 | object | 5 |
| ./not_reestablished/144/name | string | free |
| ./not_reestablished/144/base_start | integer | 1211028 |
| ./not_reestablished/144/base_end | integer | 1211073 |
| ./not_reestablished/144/base_insns | integer | 16 |
| ./not_reestablished/144/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/145 | object | 5 |
| ./not_reestablished/145/name | string | realloc |
| ./not_reestablished/145/base_start | integer | 1211076 |
| ./not_reestablished/145/base_end | integer | 1211266 |
| ./not_reestablished/145/base_insns | integer | 75 |
| ./not_reestablished/145/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/146 | object | 5 |
| ./not_reestablished/146/name | string | vsprintf |
| ./not_reestablished/146/base_start | integer | 1211424 |
| ./not_reestablished/146/base_end | integer | 1211478 |
| ./not_reestablished/146/base_insns | integer | 20 |
| ./not_reestablished/146/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/147 | object | 5 |
| ./not_reestablished/147/name | string | puttext |
| ./not_reestablished/147/base_start | integer | 1211632 |
| ./not_reestablished/147/base_end | integer | 1211746 |
| ./not_reestablished/147/base_insns | integer | 46 |
| ./not_reestablished/147/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/148 | object | 5 |
| ./not_reestablished/148/name | string | gettext |
| ./not_reestablished/148/base_start | integer | 1211748 |
| ./not_reestablished/148/base_end | integer | 1211862 |
| ./not_reestablished/148/base_insns | integer | 46 |
| ./not_reestablished/148/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/149 | object | 5 |
| ./not_reestablished/149/name | string | textcolor |
| ./not_reestablished/149/base_start | integer | 1212192 |
| ./not_reestablished/149/base_end | integer | 1212224 |
| ./not_reestablished/149/base_insns | integer | 11 |
| ./not_reestablished/149/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/150 | object | 5 |
| ./not_reestablished/150/name | string | textbackground |
| ./not_reestablished/150/base_start | integer | 1212228 |
| ./not_reestablished/150/base_end | integer | 1212263 |
| ./not_reestablished/150/base_insns | integer | 12 |
| ./not_reestablished/150/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/151 | object | 5 |
| ./not_reestablished/151/name | string | fillrow |
| ./not_reestablished/151/base_start | integer | 1212572 |
| ./not_reestablished/151/base_end | integer | 1212673 |
| ./not_reestablished/151/base_insns | integer | 42 |
| ./not_reestablished/151/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/152 | object | 5 |
| ./not_reestablished/152/name | string | clrscr |
| ./not_reestablished/152/base_start | integer | 1212676 |
| ./not_reestablished/152/base_end | integer | 1212860 |
| ./not_reestablished/152/base_insns | integer | 58 |
| ./not_reestablished/152/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/153 | object | 5 |
| ./not_reestablished/153/name | string | putch |
| ./not_reestablished/153/base_start | integer | 1212864 |
| ./not_reestablished/153/base_end | integer | 1213139 |
| ./not_reestablished/153/base_insns | integer | 89 |
| ./not_reestablished/153/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/154 | object | 5 |
| ./not_reestablished/154/name | string | getch |
| ./not_reestablished/154/base_start | integer | 1213176 |
| ./not_reestablished/154/base_end | integer | 1213230 |
| ./not_reestablished/154/base_insns | integer | 17 |
| ./not_reestablished/154/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/155 | object | 5 |
| ./not_reestablished/155/name | string | cputs |
| ./not_reestablished/155/base_start | integer | 1213784 |
| ./not_reestablished/155/base_end | integer | 1214241 |
| ./not_reestablished/155/base_insns | integer | 141 |
| ./not_reestablished/155/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/156 | object | 5 |
| ./not_reestablished/156/name | string | gettextinfo |
| ./not_reestablished/156/base_start | integer | 1214676 |
| ./not_reestablished/156/base_end | integer | 1214717 |
| ./not_reestablished/156/base_insns | integer | 13 |
| ./not_reestablished/156/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/157 | object | 5 |
| ./not_reestablished/157/name | string | gppconio_init_body |
| ./not_reestablished/157/base_start | integer | 1214824 |
| ./not_reestablished/157/base_end | integer | 1215011 |
| ./not_reestablished/157/base_insns | integer | 53 |
| ./not_reestablished/157/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/158 | object | 5 |
| ./not_reestablished/158/name | string | maybe_create_8x10_font |
| ./not_reestablished/158/base_start | integer | 1215108 |
| ./not_reestablished/158/base_end | integer | 1215317 |
| ./not_reestablished/158/base_insns | integer | 67 |
| ./not_reestablished/158/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/159 | object | 5 |
| ./not_reestablished/159/name | string | fputstring_body |
| ./not_reestablished/159/base_start | integer | 1216032 |
| ./not_reestablished/159/base_end | integer | 1216158 |
| ./not_reestablished/159/base_insns | integer | 55 |
| ./not_reestablished/159/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/160 | object | 5 |
| ./not_reestablished/160/name | string | fopen |
| ./not_reestablished/160/base_start | integer | 1216160 |
| ./not_reestablished/160/base_end | integer | 1216470 |
| ./not_reestablished/160/base_insns | integer | 111 |
| ./not_reestablished/160/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/161 | object | 5 |
| ./not_reestablished/161/name | string | fgetstring_body |
| ./not_reestablished/161/base_start | integer | 1216480 |
| ./not_reestablished/161/base_end | integer | 1216596 |
| ./not_reestablished/161/base_insns | integer | 50 |
| ./not_reestablished/161/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/162 | object | 5 |
| ./not_reestablished/162/name | string | putw |
| ./not_reestablished/162/base_start | integer | 1216640 |
| ./not_reestablished/162/base_end | integer | 1216693 |
| ./not_reestablished/162/base_insns | integer | 26 |
| ./not_reestablished/162/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/163 | object | 5 |
| ./not_reestablished/163/name | string | getw |
| ./not_reestablished/163/base_start | integer | 1216704 |
| ./not_reestablished/163/base_end | integer | 1216764 |
| ./not_reestablished/163/base_insns | integer | 28 |
| ./not_reestablished/163/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/164 | object | 5 |
| ./not_reestablished/164/name | string | sprintf |
| ./not_reestablished/164/base_start | integer | 1216848 |
| ./not_reestablished/164/base_end | integer | 1216901 |
| ./not_reestablished/164/base_insns | integer | 19 |
| ./not_reestablished/164/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/165 | object | 5 |
| ./not_reestablished/165/name | string | printf |
| ./not_reestablished/165/base_start | integer | 1216912 |
| ./not_reestablished/165/base_end | integer | 1216951 |
| ./not_reestablished/165/base_insns | integer | 14 |
| ./not_reestablished/165/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/166 | object | 5 |
| ./not_reestablished/166/name | string | exit |
| ./not_reestablished/166/base_start | integer | 1216960 |
| ./not_reestablished/166/base_end | integer | 1217058 |
| ./not_reestablished/166/base_insns | integer | 36 |
| ./not_reestablished/166/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/167 | object | 5 |
| ./not_reestablished/167/name | string | StrToUpperCase_body |
| ./not_reestablished/167/base_start | integer | 1217072 |
| ./not_reestablished/167/base_end | integer | 1217108 |
| ./not_reestablished/167/base_insns | integer | 18 |
| ./not_reestablished/167/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/168 | object | 5 |
| ./not_reestablished/168/name | string | fprintf |
| ./not_reestablished/168/base_start | integer | 1217152 |
| ./not_reestablished/168/base_end | integer | 1217281 |
| ./not_reestablished/168/base_insns | integer | 43 |
| ./not_reestablished/168/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/169 | object | 5 |
| ./not_reestablished/169/name | string | strnicmp |
| ./not_reestablished/169/base_start | integer | 1217312 |
| ./not_reestablished/169/base_end | integer | 1217398 |
| ./not_reestablished/169/base_insns | integer | 35 |
| ./not_reestablished/169/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/170 | object | 5 |
| ./not_reestablished/170/name | string | rand |
| ./not_reestablished/170/base_start | integer | 1217424 |
| ./not_reestablished/170/base_end | integer | 1217539 |
| ./not_reestablished/170/base_insns | integer | 38 |
| ./not_reestablished/170/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/171 | object | 5 |
| ./not_reestablished/171/name | string | srand |
| ./not_reestablished/171/base_start | integer | 1217540 |
| ./not_reestablished/171/base_end | integer | 1217561 |
| ./not_reestablished/171/base_insns | integer | 8 |
| ./not_reestablished/171/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/172 | object | 5 |
| ./not_reestablished/172/name | string | strcat |
| ./not_reestablished/172/base_start | integer | 1217568 |
| ./not_reestablished/172/base_end | integer | 1217612 |
| ./not_reestablished/172/base_insns | integer | 26 |
| ./not_reestablished/172/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/173 | object | 5 |
| ./not_reestablished/173/name | string | strncpy |
| ./not_reestablished/173/base_start | integer | 1217712 |
| ./not_reestablished/173/base_end | integer | 1217771 |
| ./not_reestablished/173/base_insns | integer | 37 |
| ./not_reestablished/173/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/174 | object | 5 |
| ./not_reestablished/174/name | string | strchr |
| ./not_reestablished/174/base_start | integer | 1217840 |
| ./not_reestablished/174/base_end | integer | 1217881 |
| ./not_reestablished/174/base_insns | integer | 26 |
| ./not_reestablished/174/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/175 | object | 5 |
| ./not_reestablished/175/name | string | StrToLowerCase_body |
| ./not_reestablished/175/base_start | integer | 1218016 |
| ./not_reestablished/175/base_end | integer | 1218052 |
| ./not_reestablished/175/base_insns | integer | 18 |
| ./not_reestablished/175/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/176 | object | 5 |
| ./not_reestablished/176/name | string | delay |
| ./not_reestablished/176/base_start | integer | 1218064 |
| ./not_reestablished/176/base_end | integer | 1218150 |
| ./not_reestablished/176/base_insns | integer | 35 |
| ./not_reestablished/176/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/177 | object | 5 |
| ./not_reestablished/177/name | string | show_call_frame |
| ./not_reestablished/177/base_start | integer | 1218684 |
| ./not_reestablished/177/base_end | integer | 1218834 |
| ./not_reestablished/177/base_insns | integer | 55 |
| ./not_reestablished/177/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/178 | object | 5 |
| ./not_reestablished/178/name | string | do_faulting_finish_message |
| ./not_reestablished/178/base_start | integer | 1219460 |
| ./not_reestablished/178/base_end | integer | 1220250 |
| ./not_reestablished/178/base_insns | integer | 236 |
| ./not_reestablished/178/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/179 | object | 5 |
| ./not_reestablished/179/name | string | signal |
| ./not_reestablished/179/base_start | integer | 1220256 |
| ./not_reestablished/179/base_end | integer | 1220315 |
| ./not_reestablished/179/base_insns | integer | 17 |
| ./not_reestablished/179/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/180 | object | 5 |
| ./not_reestablished/180/name | string | raise |
| ./not_reestablished/180/base_start | integer | 1220452 |
| ./not_reestablished/180/base_end | integer | 1220663 |
| ./not_reestablished/180/base_insns | integer | 69 |
| ./not_reestablished/180/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/181 | object | 5 |
| ./not_reestablished/181/name | string | __djgpp_exception_toggle |
| ./not_reestablished/181/base_start | integer | 1220820 |
| ./not_reestablished/181/base_end | integer | 1221085 |
| ./not_reestablished/181/base_insns | integer | 77 |
| ./not_reestablished/181/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/182 | object | 5 |
| ./not_reestablished/182/name | string | __djgpp_exception_setup |
| ./not_reestablished/182/base_start | integer | 1221088 |
| ./not_reestablished/182/base_end | integer | 1221385 |
| ./not_reestablished/182/base_insns | integer | 69 |
| ./not_reestablished/182/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/183 | object | 5 |
| ./not_reestablished/183/name | string | __djgpp_set_ctrl_c |
| ./not_reestablished/183/base_start | integer | 1221388 |
| ./not_reestablished/183/base_end | integer | 1221435 |
| ./not_reestablished/183/base_insns | integer | 17 |
| ./not_reestablished/183/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/184 | object | 5 |
| ./not_reestablished/184/name | string | _exit |
| ./not_reestablished/184/base_start | integer | 1221436 |
| ./not_reestablished/184/base_end | integer | 1221475 |
| ./not_reestablished/184/base_insns | integer | 11 |
| ./not_reestablished/184/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/185 | object | 5 |
| ./not_reestablished/185/name | string | _go32_dpmi_lock_data |
| ./not_reestablished/185/base_start | integer | 1221488 |
| ./not_reestablished/185/base_end | integer | 1221575 |
| ./not_reestablished/185/base_insns | integer | 37 |
| ./not_reestablished/185/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/186 | object | 5 |
| ./not_reestablished/186/name | string | _go32_dpmi_lock_code |
| ./not_reestablished/186/base_start | integer | 1221576 |
| ./not_reestablished/186/base_end | integer | 1221663 |
| ./not_reestablished/186/base_insns | integer | 37 |
| ./not_reestablished/186/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/187 | object | 5 |
| ./not_reestablished/187/name | string | _go32_dpmi_chain_protected_mode_interrupt_vector_with_stack |
| ./not_reestablished/187/base_start | integer | 1221664 |
| ./not_reestablished/187/base_end | integer | 1222160 |
| ./not_reestablished/187/base_insns | integer | 154 |
| ./not_reestablished/187/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/188 | object | 5 |
| ./not_reestablished/188/name | string | _go32_dpmi_allocate_iret_wrapper_with_stack |
| ./not_reestablished/188/base_start | integer | 1222184 |
| ./not_reestablished/188/base_end | integer | 1222604 |
| ./not_reestablished/188/base_insns | integer | 135 |
| ./not_reestablished/188/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/189 | object | 5 |
| ./not_reestablished/189/name | string | _get_volume_info |
| ./not_reestablished/189/base_start | integer | 1222832 |
| ./not_reestablished/189/base_end | integer | 1223259 |
| ./not_reestablished/189/base_insns | integer | 145 |
| ./not_reestablished/189/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/190 | object | 5 |
| ./not_reestablished/190/name | string | _use_lfn |
| ./not_reestablished/190/base_start | integer | 1223264 |
| ./not_reestablished/190/base_end | integer | 1223538 |
| ./not_reestablished/190/base_insns | integer | 83 |
| ./not_reestablished/190/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/191 | object | 5 |
| ./not_reestablished/191/name | string | memmove |
| ./not_reestablished/191/base_start | integer | 1223552 |
| ./not_reestablished/191/base_end | integer | 1223589 |
| ./not_reestablished/191/base_insns | integer | 23 |
| ./not_reestablished/191/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/192 | object | 5 |
| ./not_reestablished/192/name | string | getenv |
| ./not_reestablished/192/base_start | integer | 1223600 |
| ./not_reestablished/192/base_end | integer | 1223690 |
| ./not_reestablished/192/base_insns | integer | 47 |
| ./not_reestablished/192/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/193 | object | 5 |
| ./not_reestablished/193/name | string | try |
| ./not_reestablished/193/base_start | integer | 1223840 |
| ./not_reestablished/193/base_end | integer | 1223972 |
| ./not_reestablished/193/base_insns | integer | 41 |
| ./not_reestablished/193/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/194 | object | 5 |
| ./not_reestablished/194/name | string | tmpnam |
| ./not_reestablished/194/base_start | integer | 1223992 |
| ./not_reestablished/194/base_end | integer | 1224225 |
| ./not_reestablished/194/base_insns | integer | 65 |
| ./not_reestablished/194/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/195 | object | 5 |
| ./not_reestablished/195/name | string | getw_body |
| ./not_reestablished/195/base_start | integer | 1224272 |
| ./not_reestablished/195/base_end | integer | 1224388 |
| ./not_reestablished/195/base_insns | integer | 50 |
| ./not_reestablished/195/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/196 | object | 5 |
| ./not_reestablished/196/name | string | fputs |
| ./not_reestablished/196/base_start | integer | 1224448 |
| ./not_reestablished/196/base_end | integer | 1224727 |
| ./not_reestablished/196/base_insns | integer | 85 |
| ./not_reestablished/196/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/197 | object | 5 |
| ./not_reestablished/197/name | string | fflush |
| ./not_reestablished/197/base_start | integer | 1224736 |
| ./not_reestablished/197/base_end | integer | 1224863 |
| ./not_reestablished/197/base_insns | integer | 53 |
| ./not_reestablished/197/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/198 | object | 5 |
| ./not_reestablished/198/name | string | qst |
| ./not_reestablished/198/base_start | integer | 1224880 |
| ./not_reestablished/198/base_end | integer | 1225314 |
| ./not_reestablished/198/base_insns | integer | 163 |
| ./not_reestablished/198/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/199 | object | 5 |
| ./not_reestablished/199/name | string | qsort |
| ./not_reestablished/199/base_start | integer | 1225316 |
| ./not_reestablished/199/base_end | integer | 1225607 |
| ./not_reestablished/199/base_insns | integer | 110 |
| ./not_reestablished/199/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/200 | object | 5 |
| ./not_reestablished/200/name | string | fmod |
| ./not_reestablished/200/base_start | integer | 1225616 |
| ./not_reestablished/200/base_end | integer | 1225646 |
| ./not_reestablished/200/base_insns | integer | 15 |
| ./not_reestablished/200/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/201 | object | 5 |
| ./not_reestablished/201/name | string | strtol |
| ./not_reestablished/201/base_start | integer | 1225872 |
| ./not_reestablished/201/base_end | integer | 1226253 |
| ./not_reestablished/201/base_insns | integer | 132 |
| ./not_reestablished/201/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/202 | object | 5 |
| ./not_reestablished/202/name | string | strtod |
| ./not_reestablished/202/base_start | integer | 1226280 |
| ./not_reestablished/202/base_end | integer | 1226667 |
| ./not_reestablished/202/base_insns | integer | 162 |
| ./not_reestablished/202/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/203 | object | 5 |
| ./not_reestablished/203/name | string | strerror |
| ./not_reestablished/203/base_start | integer | 1226688 |
| ./not_reestablished/203/base_end | integer | 1226878 |
| ./not_reestablished/203/base_insns | integer | 66 |
| ./not_reestablished/203/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/204 | object | 5 |
| ./not_reestablished/204/name | string | settzname |
| ./not_reestablished/204/base_start | integer | 1229784 |
| ./not_reestablished/204/base_end | integer | 1229925 |
| ./not_reestablished/204/base_insns | integer | 38 |
| ./not_reestablished/204/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/205 | object | 5 |
| ./not_reestablished/205/name | string | tzdir |
| ./not_reestablished/205/base_start | integer | 1229952 |
| ./not_reestablished/205/base_end | integer | 1230082 |
| ./not_reestablished/205/base_insns | integer | 36 |
| ./not_reestablished/205/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/206 | object | 5 |
| ./not_reestablished/206/name | string | tzload |
| ./not_reestablished/206/base_start | integer | 1230112 |
| ./not_reestablished/206/base_end | integer | 1231083 |
| ./not_reestablished/206/base_insns | integer | 289 |
| ./not_reestablished/206/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/207 | object | 5 |
| ./not_reestablished/207/name | string | getzname |
| ./not_reestablished/207/base_start | integer | 1231188 |
| ./not_reestablished/207/base_end | integer | 1231232 |
| ./not_reestablished/207/base_insns | integer | 20 |
| ./not_reestablished/207/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/208 | object | 5 |
| ./not_reestablished/208/name | string | getnum |
| ./not_reestablished/208/base_start | integer | 1231236 |
| ./not_reestablished/208/base_end | integer | 1231337 |
| ./not_reestablished/208/base_insns | integer | 44 |
| ./not_reestablished/208/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/209 | object | 5 |
| ./not_reestablished/209/name | string | transtime |
| ./not_reestablished/209/base_start | integer | 1231760 |
| ./not_reestablished/209/base_end | integer | 1232275 |
| ./not_reestablished/209/base_insns | integer | 188 |
| ./not_reestablished/209/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/210 | object | 5 |
| ./not_reestablished/210/name | string | tzparse |
| ./not_reestablished/210/base_start | integer | 1232276 |
| ./not_reestablished/210/base_end | integer | 1233425 |
| ./not_reestablished/210/base_insns | integer | 347 |
| ./not_reestablished/210/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/211 | object | 5 |
| ./not_reestablished/211/name | string | __tzset |
| ./not_reestablished/211/base_start | integer | 1233476 |
| ./not_reestablished/211/base_end | integer | 1233653 |
| ./not_reestablished/211/base_insns | integer | 47 |
| ./not_reestablished/211/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/212 | object | 5 |
| ./not_reestablished/212/name | string | localsub |
| ./not_reestablished/212/base_start | integer | 1233708 |
| ./not_reestablished/212/base_end | integer | 1233911 |
| ./not_reestablished/212/base_insns | integer | 70 |
| ./not_reestablished/212/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/213 | object | 5 |
| ./not_reestablished/213/name | string | timesub |
| ./not_reestablished/213/base_start | integer | 1234056 |
| ./not_reestablished/213/base_end | integer | 1234552 |
| ./not_reestablished/213/base_insns | integer | 170 |
| ./not_reestablished/213/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/214 | object | 5 |
| ./not_reestablished/214/name | string | tmcomp |
| ./not_reestablished/214/base_start | integer | 1234836 |
| ./not_reestablished/214/base_end | integer | 1234890 |
| ./not_reestablished/214/base_insns | integer | 23 |
| ./not_reestablished/214/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/215 | object | 5 |
| ./not_reestablished/215/name | string | time2 |
| ./not_reestablished/215/base_start | integer | 1234892 |
| ./not_reestablished/215/base_end | integer | 1235603 |
| ./not_reestablished/215/base_insns | integer | 245 |
| ./not_reestablished/215/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/216 | object | 5 |
| ./not_reestablished/216/name | string | time1 |
| ./not_reestablished/216/base_start | integer | 1235604 |
| ./not_reestablished/216/base_end | integer | 1235902 |
| ./not_reestablished/216/base_insns | integer | 87 |
| ./not_reestablished/216/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/217 | object | 5 |
| ./not_reestablished/217/name | string | mktime |
| ./not_reestablished/217/base_start | integer | 1235904 |
| ./not_reestablished/217/base_end | integer | 1235923 |
| ./not_reestablished/217/base_insns | integer | 8 |
| ./not_reestablished/217/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/218 | object | 5 |
| ./not_reestablished/218/name | string | _get_dos_version |
| ./not_reestablished/218/base_start | integer | 1236452 |
| ./not_reestablished/218/base_end | integer | 1236716 |
| ./not_reestablished/218/base_insns | integer | 79 |
| ./not_reestablished/218/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/219 | object | 5 |
| ./not_reestablished/219/name | string | _go32_dpmi_allocate_real_mode_callback_retf_with_stack |
| ./not_reestablished/219/base_start | integer | 1237376 |
| ./not_reestablished/219/base_end | integer | 1237703 |
| ./not_reestablished/219/base_insns | integer | 107 |
| ./not_reestablished/219/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/220 | object | 5 |
| ./not_reestablished/220/name | string | _go32_dpmi_allocate_real_mode_callback_iret_with_stack |
| ./not_reestablished/220/base_start | integer | 1237724 |
| ./not_reestablished/220/base_end | integer | 1238055 |
| ./not_reestablished/220/base_insns | integer | 109 |
| ./not_reestablished/220/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/221 | object | 5 |
| ./not_reestablished/221/name | string | __djgpp_nearptr_enable |
| ./not_reestablished/221/base_start | integer | 1238256 |
| ./not_reestablished/221/base_end | integer | 1238350 |
| ./not_reestablished/221/base_insns | integer | 38 |
| ./not_reestablished/221/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/222 | object | 5 |
| ./not_reestablished/222/name | string | fgets |
| ./not_reestablished/222/base_start | integer | 1238624 |
| ./not_reestablished/222/base_end | integer | 1238840 |
| ./not_reestablished/222/base_insns | integer | 85 |
| ./not_reestablished/222/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/223 | object | 5 |
| ./not_reestablished/223/name | string | pow |
| ./not_reestablished/223/base_start | integer | 1238930 |
| ./not_reestablished/223/base_end | integer | 1239029 |
| ./not_reestablished/223/base_insns | integer | 42 |
| ./not_reestablished/223/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/224 | object | 5 |
| ./not_reestablished/224/name | string | plainsystem |
| ./not_reestablished/224/base_start | integer | 1239952 |
| ./not_reestablished/224/base_end | integer | 1240611 |
| ./not_reestablished/224/base_insns | integer | 210 |
| ./not_reestablished/224/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/225 | object | 5 |
| ./not_reestablished/225/name | string | remove |
| ./not_reestablished/225/base_start | integer | 1243936 |
| ./not_reestablished/225/base_end | integer | 1244120 |
| ./not_reestablished/225/base_insns | integer | 65 |
| ./not_reestablished/225/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/226 | object | 5 |
| ./not_reestablished/226/name | string | init_stack |
| ./not_reestablished/226/base_start | integer | 1244128 |
| ./not_reestablished/226/base_end | integer | 1244287 |
| ./not_reestablished/226/base_insns | integer | 37 |
| ./not_reestablished/226/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/227 | object | 5 |
| ./not_reestablished/227/name | string | push_dir |
| ./not_reestablished/227/base_start | integer | 1244288 |
| ./not_reestablished/227/base_end | integer | 1244528 |
| ./not_reestablished/227/base_insns | integer | 78 |
| ./not_reestablished/227/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/228 | object | 5 |
| ./not_reestablished/228/name | string | pop_dir |
| ./not_reestablished/228/base_start | integer | 1244532 |
| ./not_reestablished/228/base_end | integer | 1244573 |
| ./not_reestablished/228/base_insns | integer | 17 |
| ./not_reestablished/228/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/229 | object | 5 |
| ./not_reestablished/229/name | string | is_parent |
| ./not_reestablished/229/base_start | integer | 1244576 |
| ./not_reestablished/229/base_end | integer | 1244664 |
| ./not_reestablished/229/base_insns | integer | 37 |
| ./not_reestablished/229/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/230 | object | 5 |
| ./not_reestablished/230/name | string | gethostname |
| ./not_reestablished/230/base_start | integer | 1246076 |
| ./not_reestablished/230/base_end | integer | 1246245 |
| ./not_reestablished/230/base_insns | integer | 58 |
| ./not_reestablished/230/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/231 | object | 5 |
| ./not_reestablished/231/name | string | log10 |
| ./not_reestablished/231/base_start | integer | 1246256 |
| ./not_reestablished/231/base_end | integer | 1246264 |
| ./not_reestablished/231/base_insns | integer | 4 |
| ./not_reestablished/231/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/232 | object | 5 |
| ./not_reestablished/232/name | string | memchr |
| ./not_reestablished/232/base_start | integer | 1247408 |
| ./not_reestablished/232/base_end | integer | 1247453 |
| ./not_reestablished/232/base_insns | integer | 26 |
| ./not_reestablished/232/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/233 | object | 5 |
| ./not_reestablished/233/name | string | _dxe_load |
| ./not_reestablished/233/base_start | integer | 1248080 |
| ./not_reestablished/233/base_end | integer | 1248272 |
| ./not_reestablished/233/base_insns | integer | 72 |
| ./not_reestablished/233/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/234 | object | 5 |
| ./not_reestablished/234/name | string | __putenv |
| ./not_reestablished/234/base_start | integer | 1248400 |
| ./not_reestablished/234/base_end | integer | 1249011 |
| ./not_reestablished/234/base_insns | integer | 177 |
| ./not_reestablished/234/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/235 | object | 5 |
| ./not_reestablished/235/name | string | expand_response_files |
| ./not_reestablished/235/base_start | integer | 1250096 |
| ./not_reestablished/235/base_end | integer | 1250278 |
| ./not_reestablished/235/base_insns | integer | 72 |
| ./not_reestablished/235/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/236 | object | 5 |
| ./not_reestablished/236/name | string | __crt0_setup_arguments |
| ./not_reestablished/236/base_start | integer | 1250360 |
| ./not_reestablished/236/base_end | integer | 1251592 |
| ./not_reestablished/236/base_insns | integer | 346 |
| ./not_reestablished/236/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/237 | object | 5 |
| ./not_reestablished/237/name | string | _filbuf |
| ./not_reestablished/237/base_start | integer | 1253556 |
| ./not_reestablished/237/base_end | integer | 1253932 |
| ./not_reestablished/237/base_insns | integer | 129 |
| ./not_reestablished/237/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/238 | object | 5 |
| ./not_reestablished/238/name | string | __lseek |
| ./not_reestablished/238/base_start | integer | 1253952 |
| ./not_reestablished/238/base_end | integer | 1254049 |
| ./not_reestablished/238/base_insns | integer | 34 |
| ./not_reestablished/238/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/239 | object | 5 |
| ./not_reestablished/239/name | string | _flsbuf |
| ./not_reestablished/239/base_start | integer | 1254064 |
| ./not_reestablished/239/base_end | integer | 1254366 |
| ./not_reestablished/239/base_insns | integer | 115 |
| ./not_reestablished/239/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/240 | object | 5 |
| ./not_reestablished/240/name | string | vsprintf_body |
| ./not_reestablished/240/base_start | integer | 1254696 |
| ./not_reestablished/240/base_end | integer | 1257942 |
| ./not_reestablished/240/base_insns | integer | 866 |
| ./not_reestablished/240/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/241 | object | 5 |
| ./not_reestablished/241/name | string | exponentl |
| ./not_reestablished/241/base_start | integer | 1260200 |
| ./not_reestablished/241/base_end | integer | 1260404 |
| ./not_reestablished/241/base_insns | integer | 92 |
| ./not_reestablished/241/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/242 | object | 5 |
| ./not_reestablished/242/name | string | isspeciall |
| ./not_reestablished/242/base_start | integer | 1260416 |
| ./not_reestablished/242/base_end | integer | 1260501 |
| ./not_reestablished/242/base_insns | integer | 26 |
| ./not_reestablished/242/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/243 | object | 5 |
| ./not_reestablished/243/name | string | kbhit |
| ./not_reestablished/243/base_start | integer | 1260736 |
| ./not_reestablished/243/base_end | integer | 1260815 |
| ./not_reestablished/243/base_insns | integer | 31 |
| ./not_reestablished/243/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/244 | object | 5 |
| ./not_reestablished/244/name | string | _doscan_body |
| ./not_reestablished/244/base_start | integer | 1260848 |
| ./not_reestablished/244/base_end | integer | 1261593 |
| ./not_reestablished/244/base_insns | integer | 301 |
| ./not_reestablished/244/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/245 | object | 5 |
| ./not_reestablished/245/name | string | _getccl |
| ./not_reestablished/245/base_start | integer | 1262928 |
| ./not_reestablished/245/base_end | integer | 1263132 |
| ./not_reestablished/245/base_insns | integer | 84 |
| ./not_reestablished/245/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/246 | object | 5 |
| ./not_reestablished/246/name | string | __alloc_file |
| ./not_reestablished/246/base_start | integer | 1263204 |
| ./not_reestablished/246/base_end | integer | 1263364 |
| ./not_reestablished/246/base_insns | integer | 65 |
| ./not_reestablished/246/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/247 | object | 5 |
| ./not_reestablished/247/name | string | __open |
| ./not_reestablished/247/base_start | integer | 1263376 |
| ./not_reestablished/247/base_end | integer | 1263589 |
| ./not_reestablished/247/base_insns | integer | 78 |
| ./not_reestablished/247/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/248 | object | 5 |
| ./not_reestablished/248/name | string | __stricmp |
| ./not_reestablished/248/base_start | integer | 1263600 |
| ./not_reestablished/248/base_end | integer | 1263678 |
| ./not_reestablished/248/base_insns | integer | 31 |
| ./not_reestablished/248/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/249 | object | 5 |
| ./not_reestablished/249/name | string | putw_body |
| ./not_reestablished/249/base_start | integer | 1263680 |
| ./not_reestablished/249/base_end | integer | 1263806 |
| ./not_reestablished/249/base_insns | integer | 55 |
| ./not_reestablished/249/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/250 | object | 5 |
| ./not_reestablished/250/name | string | __setmode |
| ./not_reestablished/250/base_start | integer | 1263872 |
| ./not_reestablished/250/base_end | integer | 1264099 |
| ./not_reestablished/250/base_insns | integer | 82 |
| ./not_reestablished/250/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/251 | object | 5 |
| ./not_reestablished/251/name | string | __findfirst |
| ./not_reestablished/251/base_start | integer | 1264120 |
| ./not_reestablished/251/base_end | integer | 1264621 |
| ./not_reestablished/251/base_insns | integer | 143 |
| ./not_reestablished/251/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/252 | object | 5 |
| ./not_reestablished/252/name | string | __findnext |
| ./not_reestablished/252/base_start | integer | 1264624 |
| ./not_reestablished/252/base_end | integer | 1265061 |
| ./not_reestablished/252/base_insns | integer | 117 |
| ./not_reestablished/252/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/253 | object | 5 |
| ./not_reestablished/253/name | string | __chdir |
| ./not_reestablished/253/base_start | integer | 1265072 |
| ./not_reestablished/253/base_end | integer | 1265280 |
| ./not_reestablished/253/base_insns | integer | 65 |
| ./not_reestablished/253/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/254 | object | 5 |
| ./not_reestablished/254/name | string | __getcwd |
| ./not_reestablished/254/base_start | integer | 1265296 |
| ./not_reestablished/254/base_end | integer | 1265822 |
| ./not_reestablished/254/base_insns | integer | 169 |
| ./not_reestablished/254/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/255 | object | 5 |
| ./not_reestablished/255/name | string | direct_exec_tail |
| ./not_reestablished/255/base_start | integer | 1265888 |
| ./not_reestablished/255/base_end | integer | 1267458 |
| ./not_reestablished/255/base_insns | integer | 418 |
| ./not_reestablished/255/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/256 | object | 5 |
| ./not_reestablished/256/name | string | list_member |
| ./not_reestablished/256/base_start | integer | 1267592 |
| ./not_reestablished/256/base_end | integer | 1267684 |
| ./not_reestablished/256/base_insns | integer | 43 |
| ./not_reestablished/256/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/257 | object | 5 |
| ./not_reestablished/257/name | string | direct_exec |
| ./not_reestablished/257/base_start | integer | 1267732 |
| ./not_reestablished/257/base_end | integer | 1268171 |
| ./not_reestablished/257/base_insns | integer | 157 |
| ./not_reestablished/257/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/258 | object | 5 |
| ./not_reestablished/258/name | string | go32_exec |
| ./not_reestablished/258/base_start | integer | 1268228 |
| ./not_reestablished/258/base_end | integer | 1269977 |
| ./not_reestablished/258/base_insns | integer | 447 |
| ./not_reestablished/258/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/259 | object | 5 |
| ./not_reestablished/259/name | string | __dosexec_command_exec |
| ./not_reestablished/259/base_start | integer | 1270020 |
| ./not_reestablished/259/base_end | integer | 1270753 |
| ./not_reestablished/259/base_insns | integer | 257 |
| ./not_reestablished/259/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/260 | object | 5 |
| ./not_reestablished/260/name | string | script_exec |
| ./not_reestablished/260/base_start | integer | 1270772 |
| ./not_reestablished/260/base_end | integer | 1271468 |
| ./not_reestablished/260/base_insns | integer | 188 |
| ./not_reestablished/260/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/261 | object | 5 |
| ./not_reestablished/261/name | string | __dosexec_find_on_path |
| ./not_reestablished/261/base_start | integer | 1271516 |
| ./not_reestablished/261/base_end | integer | 1272124 |
| ./not_reestablished/261/base_insns | integer | 207 |
| ./not_reestablished/261/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/262 | object | 5 |
| ./not_reestablished/262/name | string | __spawnve |
| ./not_reestablished/262/base_start | integer | 1272128 |
| ./not_reestablished/262/base_end | integer | 1272580 |
| ./not_reestablished/262/base_insns | integer | 131 |
| ./not_reestablished/262/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/263 | object | 5 |
| ./not_reestablished/263/name | string | __gettimeofday |
| ./not_reestablished/263/base_start | integer | 1272592 |
| ./not_reestablished/263/base_end | integer | 1272807 |
| ./not_reestablished/263/base_insns | integer | 72 |
| ./not_reestablished/263/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/264 | object | 5 |
| ./not_reestablished/264/name | string | __write |
| ./not_reestablished/264/base_start | integer | 1272816 |
| ./not_reestablished/264/base_end | integer | 1273148 |
| ./not_reestablished/264/base_insns | integer | 112 |
| ./not_reestablished/264/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/265 | object | 5 |
| ./not_reestablished/265/name | string | __access |
| ./not_reestablished/265/base_start | integer | 1273600 |
| ./not_reestablished/265/base_end | integer | 1273807 |
| ./not_reestablished/265/base_insns | integer | 64 |
| ./not_reestablished/265/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/266 | object | 5 |
| ./not_reestablished/266/name | string | __read |
| ./not_reestablished/266/base_start | integer | 1273808 |
| ./not_reestablished/266/base_end | integer | 1273973 |
| ./not_reestablished/266/base_insns | integer | 75 |
| ./not_reestablished/266/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/267 | object | 5 |
| ./not_reestablished/267/name | string | _invent_inode |
| ./not_reestablished/267/base_start | integer | 1274184 |
| ./not_reestablished/267/base_end | integer | 1274572 |
| ./not_reestablished/267/base_insns | integer | 128 |
| ./not_reestablished/267/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/268 | object | 5 |
| ./not_reestablished/268/name | string | _truename |
| ./not_reestablished/268/base_start | integer | 1274608 |
| ./not_reestablished/268/base_end | integer | 1275112 |
| ./not_reestablished/268/base_insns | integer | 149 |
| ./not_reestablished/268/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/269 | object | 5 |
| ./not_reestablished/269/name | string | _get_magic |
| ./not_reestablished/269/base_start | integer | 1275344 |
| ./not_reestablished/269/base_end | integer | 1275800 |
| ./not_reestablished/269/base_insns | integer | 138 |
| ./not_reestablished/269/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/270 | object | 5 |
| ./not_reestablished/270/name | string | _is_executable |
| ./not_reestablished/270/base_start | integer | 1275804 |
| ./not_reestablished/270/base_end | integer | 1276113 |
| ./not_reestablished/270/base_insns | integer | 117 |
| ./not_reestablished/270/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/271 | object | 5 |
| ./not_reestablished/271/name | string | msdos_toupper_fname |
| ./not_reestablished/271/base_start | integer | 1276128 |
| ./not_reestablished/271/base_end | integer | 1276159 |
| ./not_reestablished/271/base_insns | integer | 14 |
| ./not_reestablished/271/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/272 | object | 5 |
| ./not_reestablished/272/name | string | _lfn_gen_short_fname |
| ./not_reestablished/272/base_start | integer | 1276160 |
| ./not_reestablished/272/base_end | integer | 1276463 |
| ./not_reestablished/272/base_insns | integer | 116 |
| ./not_reestablished/272/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/273 | object | 5 |
| ./not_reestablished/273/name | string | __get_current_directory |
| ./not_reestablished/273/base_start | integer | 1276464 |
| ./not_reestablished/273/base_end | integer | 1276653 |
| ./not_reestablished/273/base_insns | integer | 64 |
| ./not_reestablished/273/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/274 | object | 5 |
| ./not_reestablished/274/name | string | _fixpath |
| ./not_reestablished/274/base_start | integer | 1276656 |
| ./not_reestablished/274/base_end | integer | 1277375 |
| ./not_reestablished/274/base_insns | integer | 246 |
| ./not_reestablished/274/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/275 | object | 5 |
| ./not_reestablished/275/name | string | __FSEXT_set_function |
| ./not_reestablished/275/base_start | integer | 1277524 |
| ./not_reestablished/275/base_end | integer | 1277673 |
| ./not_reestablished/275/base_insns | integer | 47 |
| ./not_reestablished/275/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/276 | object | 5 |
| ./not_reestablished/276/name | string | __FSEXT_get_function |
| ./not_reestablished/276/base_start | integer | 1277676 |
| ./not_reestablished/276/base_end | integer | 1277745 |
| ./not_reestablished/276/base_insns | integer | 20 |
| ./not_reestablished/276/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/277 | object | 5 |
| ./not_reestablished/277/name | string | __doserr_to_errno |
| ./not_reestablished/277/base_start | integer | 1277760 |
| ./not_reestablished/277/base_end | integer | 1277790 |
| ./not_reestablished/277/base_insns | integer | 13 |
| ./not_reestablished/277/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/278 | object | 5 |
| ./not_reestablished/278/name | string | _put_path2 |
| ./not_reestablished/278/base_start | integer | 1277900 |
| ./not_reestablished/278/base_end | integer | 1278094 |
| ./not_reestablished/278/base_insns | integer | 68 |
| ./not_reestablished/278/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/279 | object | 5 |
| ./not_reestablished/279/name | string | __fsync |
| ./not_reestablished/279/base_start | integer | 1278096 |
| ./not_reestablished/279/base_end | integer | 1278192 |
| ./not_reestablished/279/base_insns | integer | 32 |
| ./not_reestablished/279/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/280 | object | 5 |
| ./not_reestablished/280/name | string | __dup2 |
| ./not_reestablished/280/base_start | integer | 1278208 |
| ./not_reestablished/280/base_end | integer | 1278330 |
| ./not_reestablished/280/base_insns | integer | 46 |
| ./not_reestablished/280/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/281 | object | 5 |
| ./not_reestablished/281/name | string | __mkdir |
| ./not_reestablished/281/base_start | integer | 1278480 |
| ./not_reestablished/281/base_end | integer | 1278628 |
| ./not_reestablished/281/base_insns | integer | 51 |
| ./not_reestablished/281/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/282 | object | 5 |
| ./not_reestablished/282/name | string | _rename |
| ./not_reestablished/282/base_start | integer | 1278660 |
| ./not_reestablished/282/base_end | integer | 1279352 |
| ./not_reestablished/282/base_insns | integer | 190 |
| ./not_reestablished/282/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/283 | object | 5 |
| ./not_reestablished/283/name | string | __file_tree_walk |
| ./not_reestablished/283/base_start | integer | 1279400 |
| ./not_reestablished/283/base_end | integer | 1279837 |
| ./not_reestablished/283/base_insns | integer | 150 |
| ./not_reestablished/283/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/284 | object | 5 |
| ./not_reestablished/284/name | string | _open |
| ./not_reestablished/284/base_start | integer | 1279840 |
| ./not_reestablished/284/base_end | integer | 1280056 |
| ./not_reestablished/284/base_insns | integer | 65 |
| ./not_reestablished/284/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/285 | object | 5 |
| ./not_reestablished/285/name | string | _close |
| ./not_reestablished/285/base_start | integer | 1280288 |
| ./not_reestablished/285/base_end | integer | 1280384 |
| ./not_reestablished/285/base_insns | integer | 38 |
| ./not_reestablished/285/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/286 | object | 5 |
| ./not_reestablished/286/name | string | _creat |
| ./not_reestablished/286/base_start | integer | 1280704 |
| ./not_reestablished/286/base_end | integer | 1280918 |
| ./not_reestablished/286/base_insns | integer | 67 |
| ./not_reestablished/286/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/287 | object | 5 |
| ./not_reestablished/287/name | string | __sync |
| ./not_reestablished/287/base_start | integer | 1281056 |
| ./not_reestablished/287/base_end | integer | 1281088 |
| ./not_reestablished/287/base_insns | integer | 15 |
| ./not_reestablished/287/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/288 | object | 5 |
| ./not_reestablished/288/name | string | sscanf |
| ./not_reestablished/288/base_start | integer | 1281104 |
| ./not_reestablished/288/base_end | integer | 1281170 |
| ./not_reestablished/288/base_insns | integer | 25 |
| ./not_reestablished/288/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/289 | object | 5 |
| ./not_reestablished/289/name | string | __crlf2nl |
| ./not_reestablished/289/base_start | integer | 1281264 |
| ./not_reestablished/289/base_end | integer | 1281310 |
| ./not_reestablished/289/base_insns | integer | 27 |
| ./not_reestablished/289/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/290 | object | 5 |
| ./not_reestablished/290/name | string | __FSEXT_call_open_handlers |
| ./not_reestablished/290/base_start | integer | 1281364 |
| ./not_reestablished/290/base_end | integer | 1281427 |
| ./not_reestablished/290/base_insns | integer | 31 |
| ./not_reestablished/290/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/291 | object | 5 |
| ./not_reestablished/291/name | string | glob_dirs |
| ./not_reestablished/291/base_start | integer | 1281608 |
| ./not_reestablished/291/base_end | integer | 1282113 |
| ./not_reestablished/291/base_insns | integer | 148 |
| ./not_reestablished/291/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/292 | object | 5 |
| ./not_reestablished/292/name | string | glob2 |
| ./not_reestablished/292/base_start | integer | 1282120 |
| ./not_reestablished/292/base_end | integer | 1283615 |
| ./not_reestablished/292/base_insns | integer | 422 |
| ./not_reestablished/292/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/293 | object | 5 |
| ./not_reestablished/293/name | string | _strtold |
| ./not_reestablished/293/base_start | integer | 1284120 |
| ./not_reestablished/293/base_end | integer | 1284527 |
| ./not_reestablished/293/base_insns | integer | 162 |
| ./not_reestablished/293/reason | string | no exact or accepted fuzzy match; left out |
| ./not_reestablished/294 | object | 5 |
| ./not_reestablished/294/name | string | rangematch |
| ./not_reestablished/294/base_start | integer | 1284600 |
| ./not_reestablished/294/base_end | integer | 1284812 |
| ./not_reestablished/294/base_insns | integer | 77 |
| ./not_reestablished/294/reason | string | no exact or accepted fuzzy match; left out |
| ./entries | array | 591 |
| ./entries/0 | object | 18 |
| ./entries/0/name | string | wsetscreen |
| ./entries/0/start | integer | 22708 |
| ./entries/0/end | integer | 22747 |
| ./entries/0/kind | string | transferred |
| ./entries/0/source_version | string | 2.50 |
| ./entries/0/method | string | fuzzy |
| ./entries/0/quality | number | 0.8 |
| ./entries/0/exact | boolean | false |
| ./entries/0/base_start | integer | 5796 |
| ./entries/0/base_end | integer | 5829 |
| ./entries/0/base_insns | integer | 12 |
| ./entries/0/target_insns | integer | 13 |
| ./entries/0/export_name_of_target | null |  |
| ./entries/0/note | string | best similarity over ret-bounded windows at function starts (margin 0.2167) |
| ./entries/0/origin_version | string | 2.50 |
| ./entries/0/match | string | fuzzy |
| ./entries/0/boundary_source | string | matched instruction window |
| ./entries/0/quality_class | string | fuzzy |
| ./entries/1 | object | 18 |
| ./entries/1/name | string | wsetrgb |
| ./entries/1/start | integer | 22748 |
| ./entries/1/end | integer | 22813 |
| ./entries/1/kind | string | transferred |
| ./entries/1/source_version | string | 2.50 |
| ./entries/1/method | string | fuzzy |
| ./entries/1/quality | number | 0.9231 |
| ./entries/1/exact | boolean | false |
| ./entries/1/base_start | integer | 5832 |
| ./entries/1/base_end | integer | 5895 |
| ./entries/1/base_insns | integer | 19 |
| ./entries/1/target_insns | integer | 20 |
| ./entries/1/export_name_of_target | null |  |
| ./entries/1/note | string | best similarity over ret-bounded windows at function starts (margin 0.6599) |
| ./entries/1/origin_version | string | 2.50 |
| ./entries/1/match | string | fuzzy |
| ./entries/1/boundary_source | string | matched instruction window |
| ./entries/1/quality_class | string | fuzzy |
| ./entries/2 | object | 18 |
| ./entries/2/name | string | wnewblock |
| ./entries/2/start | integer | 23212 |
| ./entries/2/end | integer | 23371 |
| ./entries/2/kind | string | transferred |
| ./entries/2/source_version | string | 2.50 |
| ./entries/2/method | string | fuzzy |
| ./entries/2/quality | number | 0.8545 |
| ./entries/2/exact | boolean | false |
| ./entries/2/base_start | integer | 6156 |
| ./entries/2/base_end | integer | 6313 |
| ./entries/2/base_insns | integer | 55 |
| ./entries/2/target_insns | integer | 55 |
| ./entries/2/export_name_of_target | null |  |
| ./entries/2/note | string | best similarity over ret-bounded windows at function starts (margin 0.5273) |
| ./entries/2/origin_version | string | 2.50 |
| ./entries/2/match | string | fuzzy |
| ./entries/2/boundary_source | string | matched instruction window |
| ./entries/2/quality_class | string | fuzzy |
| ./entries/3 | object | 18 |
| ./entries/3/name | string | getshort |
| ./entries/3/start | integer | 23380 |
| ./entries/3/end | integer | 23417 |
| ./entries/3/kind | string | transferred |
| ./entries/3/source_version | string | 2.50 |
| ./entries/3/method | string | fuzzy |
| ./entries/3/quality | number | 0.8235 |
| ./entries/3/exact | boolean | false |
| ./entries/3/base_start | integer | 6316 |
| ./entries/3/base_end | integer | 6353 |
| ./entries/3/base_insns | integer | 17 |
| ./entries/3/target_insns | integer | 17 |
| ./entries/3/export_name_of_target | null |  |
| ./entries/3/note | string | best similarity over ret-bounded windows at function starts (margin 0.2175) |
| ./entries/3/origin_version | string | 2.50 |
| ./entries/3/match | string | fuzzy |
| ./entries/3/boundary_source | string | matched instruction window |
| ./entries/3/quality_class | string | fuzzy |
| ./entries/4 | object | 18 |
| ./entries/4/name | string | wloadsprites |
| ./entries/4/start | integer | 23636 |
| ./entries/4/end | integer | 24355 |
| ./entries/4/kind | string | transferred |
| ./entries/4/source_version | string | 2.50 |
| ./entries/4/method | string | fuzzy |
| ./entries/4/quality | number | 0.8027 |
| ./entries/4/exact | boolean | false |
| ./entries/4/base_start | integer | 6556 |
| ./entries/4/base_end | integer | 7225 |
| ./entries/4/base_insns | integer | 216 |
| ./entries/4/target_insns | integer | 230 |
| ./entries/4/export_name_of_target | null |  |
| ./entries/4/note | string | best similarity over ret-bounded windows at function starts (margin 0.5618) |
| ./entries/4/origin_version | string | 2.50 |
| ./entries/4/match | string | fuzzy |
| ./entries/4/boundary_source | string | matched instruction window |
| ./entries/4/quality_class | string | fuzzy |
| ./entries/5 | object | 18 |
| ./entries/5/name | string | wsavesprites |
| ./entries/5/start | integer | 24480 |
| ./entries/5/end | integer | 25058 |
| ./entries/5/kind | string | transferred |
| ./entries/5/source_version | string | 2.50 |
| ./entries/5/method | string | fuzzy |
| ./entries/5/quality | number | 0.8626 |
| ./entries/5/exact | boolean | false |
| ./entries/5/base_start | integer | 7344 |
| ./entries/5/base_end | integer | 7881 |
| ./entries/5/base_insns | integer | 177 |
| ./entries/5/target_insns | integer | 187 |
| ./entries/5/export_name_of_target | null |  |
| ./entries/5/note | string | best similarity over ret-bounded windows at function starts (margin 0.5802) |
| ./entries/5/origin_version | string | 2.50 |
| ./entries/5/match | string | fuzzy |
| ./entries/5/boundary_source | string | matched instruction window |
| ./entries/5/quality_class | string | fuzzy |
| ./entries/6 | object | 18 |
| ./entries/6/name | string | wputblock |
| ./entries/6/start | integer | 25104 |
| ./entries/6/end | integer | 25190 |
| ./entries/6/kind | string | transferred |
| ./entries/6/source_version | string | 2.50 |
| ./entries/6/method | string | fuzzy |
| ./entries/6/quality | number | 0.9315 |
| ./entries/6/exact | boolean | false |
| ./entries/6/base_start | integer | 7920 |
| ./entries/6/base_end | integer | 8004 |
| ./entries/6/base_insns | integer | 36 |
| ./entries/6/target_insns | integer | 37 |
| ./entries/6/export_name_of_target | null |  |
| ./entries/6/note | string | best similarity over ret-bounded windows at function starts (margin 0.5007) |
| ./entries/6/origin_version | string | 2.50 |
| ./entries/6/match | string | fuzzy |
| ./entries/6/boundary_source | string | matched instruction window |
| ./entries/6/quality_class | string | fuzzy |
| ./entries/7 | object | 18 |
| ./entries/7/name | string | wgtprintf |
| ./entries/7/start | integer | 27664 |
| ./entries/7/end | integer | 27741 |
| ./entries/7/kind | string | transferred |
| ./entries/7/source_version | string | 2.50 |
| ./entries/7/method | string | fuzzy |
| ./entries/7/quality | number | 0.8462 |
| ./entries/7/exact | boolean | false |
| ./entries/7/base_start | integer | 10112 |
| ./entries/7/base_end | integer | 10184 |
| ./entries/7/base_insns | integer | 25 |
| ./entries/7/target_insns | integer | 27 |
| ./entries/7/export_name_of_target | null |  |
| ./entries/7/note | string | best similarity over ret-bounded windows at function starts (margin 0.3933) |
| ./entries/7/origin_version | string | 2.50 |
| ./entries/7/match | string | fuzzy |
| ./entries/7/boundary_source | string | matched instruction window |
| ./entries/7/quality_class | string | fuzzy |
| ./entries/8 | object | 18 |
| ./entries/8/name | string | do_corner_body_2dd8 |
| ./entries/8/start | integer | 29616 |
| ./entries/8/end | integer | 30089 |
| ./entries/8/kind | string | transferred |
| ./entries/8/source_version | string | 2.50 |
| ./entries/8/method | string | fuzzy |
| ./entries/8/quality | number | 0.871 |
| ./entries/8/exact | boolean | false |
| ./entries/8/base_start | integer | 11736 |
| ./entries/8/base_end | integer | 12146 |
| ./entries/8/base_insns | integer | 116 |
| ./entries/8/target_insns | integer | 132 |
| ./entries/8/export_name_of_target | null |  |
| ./entries/8/note | string | best similarity over ret-bounded windows at function starts (margin 0.6899) |
| ./entries/8/origin_version | string | 2.50 |
| ./entries/8/match | string | fuzzy |
| ./entries/8/boundary_source | string | matched instruction window |
| ./entries/8/quality_class | string | fuzzy |
| ./entries/9 | object | 18 |
| ./entries/9/name | string | freadmissout |
| ./entries/9/start | integer | 41780 |
| ./entries/9/end | integer | 41854 |
| ./entries/9/kind | string | transferred |
| ./entries/9/source_version | string | 2.50 |
| ./entries/9/method | string | fuzzy |
| ./entries/9/quality | number | 0.9286 |
| ./entries/9/exact | boolean | false |
| ./entries/9/base_start | integer | 21624 |
| ./entries/9/base_end | integer | 21693 |
| ./entries/9/base_insns | integer | 27 |
| ./entries/9/target_insns | integer | 29 |
| ./entries/9/export_name_of_target | null |  |
| ./entries/9/note | string | best similarity over ret-bounded windows at function starts (margin 0.4796) |
| ./entries/9/origin_version | string | 2.50 |
| ./entries/9/match | string | fuzzy |
| ./entries/9/boundary_source | string | matched instruction window |
| ./entries/9/quality_class | string | fuzzy |
| ./entries/10 | object | 13 |
| ./entries/10/name | string | StopChannel |
| ./entries/10/start | integer | 74692 |
| ./entries/10/end | integer | 74887 |
| ./entries/10/kind | string | export-boundary |
| ./entries/10/source_version | string | 2.62 |
| ./entries/10/method | string | export-boundary |
| ./entries/10/quality | null |  |
| ./entries/10/exact | null |  |
| ./entries/10/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/10/origin_version | string | 2.62 |
| ./entries/10/match | string | export |
| ./entries/10/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/10/quality_class | string | boundary-only |
| ./entries/11 | object | 18 |
| ./entries/11/name | string | PlayMusic |
| ./entries/11/start | integer | 74888 |
| ./entries/11/end | integer | 74921 |
| ./entries/11/kind | string | transferred |
| ./entries/11/source_version | string | 2.50 |
| ./entries/11/method | string | export-anchor-fuzzy |
| ./entries/11/quality | number | 0.0543 |
| ./entries/11/exact | boolean | false |
| ./entries/11/base_start | integer | 165296 |
| ./entries/11/base_end | integer | 166025 |
| ./entries/11/base_insns | integer | 209 |
| ./entries/11/target_insns | integer | 12 |
| ./entries/11/export_name_of_target | string | PlayMusic |
| ./entries/11/note | string | base export PlayMusic -> target 0x12488; end by next-prologue+last-ret |
| ./entries/11/origin_version | string | 2.50 |
| ./entries/11/match | string | fuzzy |
| ./entries/11/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/11/quality_class | string | fuzzy |
| ./entries/12 | object | 18 |
| ./entries/12/name | string | StopAmbientSound |
| ./entries/12/start | integer | 74980 |
| ./entries/12/end | integer | 75036 |
| ./entries/12/kind | string | transferred |
| ./entries/12/source_version | string | 2.50 |
| ./entries/12/method | string | export-anchor-fuzzy |
| ./entries/12/quality | number | 0.3509 |
| ./entries/12/exact | boolean | false |
| ./entries/12/base_start | integer | 50716 |
| ./entries/12/base_end | integer | 50810 |
| ./entries/12/base_insns | integer | 31 |
| ./entries/12/target_insns | integer | 26 |
| ./entries/12/export_name_of_target | string | StopAmbientSound |
| ./entries/12/note | string | base export StopAmbientSound -> target 0x124e4; end by next-prologue+last-ret |
| ./entries/12/origin_version | string | 2.50 |
| ./entries/12/match | string | fuzzy |
| ./entries/12/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/12/quality_class | string | fuzzy |
| ./entries/13 | object | 18 |
| ./entries/13/name | string | PlayAmbientSound |
| ./entries/13/start | integer | 75304 |
| ./entries/13/end | integer | 75830 |
| ./entries/13/kind | string | transferred |
| ./entries/13/source_version | string | 2.50 |
| ./entries/13/method | string | export-anchor-fuzzy |
| ./entries/13/quality | number | 0.6159 |
| ./entries/13/exact | boolean | false |
| ./entries/13/base_start | integer | 50960 |
| ./entries/13/base_end | integer | 51325 |
| ./entries/13/base_insns | integer | 115 |
| ./entries/13/target_insns | integer | 161 |
| ./entries/13/export_name_of_target | string | PlayAmbientSound |
| ./entries/13/note | string | base export PlayAmbientSound -> target 0x12628; end by next-prologue+last-ret |
| ./entries/13/origin_version | string | 2.50 |
| ./entries/13/match | string | fuzzy |
| ./entries/13/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/13/quality_class | string | fuzzy |
| ./entries/14 | object | 18 |
| ./entries/14/name | string | RestartGame |
| ./entries/14/start | integer | 76196 |
| ./entries/14/end | integer | 76300 |
| ./entries/14/kind | string | transferred |
| ./entries/14/source_version | string | 2.50 |
| ./entries/14/method | string | export-anchor-fuzzy |
| ./entries/14/quality | number | 0.5676 |
| ./entries/14/exact | boolean | false |
| ./entries/14/base_start | integer | 51940 |
| ./entries/14/base_end | integer | 52046 |
| ./entries/14/base_insns | integer | 35 |
| ./entries/14/target_insns | integer | 39 |
| ./entries/14/export_name_of_target | string | RestartGame |
| ./entries/14/note | string | base export RestartGame -> target 0x129a4; end by next-prologue+last-ret |
| ./entries/14/origin_version | string | 2.50 |
| ./entries/14/match | string | fuzzy |
| ./entries/14/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/14/quality_class | string | fuzzy |
| ./entries/15 | object | 18 |
| ./entries/15/name | string | GetTranslation |
| ./entries/15/start | integer | 78520 |
| ./entries/15/end | integer | 78771 |
| ./entries/15/kind | string | transferred |
| ./entries/15/source_version | string | 2.50 |
| ./entries/15/method | string | export-anchor-fuzzy |
| ./entries/15/quality | number | 0.5753 |
| ./entries/15/exact | boolean | false |
| ./entries/15/base_start | integer | 53740 |
| ./entries/15/base_end | integer | 53897 |
| ./entries/15/base_insns | integer | 56 |
| ./entries/15/target_insns | integer | 90 |
| ./entries/15/export_name_of_target | string | GetTranslation |
| ./entries/15/note | string | base export GetTranslation -> target 0x132b8; end by next-prologue+last-ret |
| ./entries/15/origin_version | string | 2.50 |
| ./entries/15/match | string | fuzzy |
| ./entries/15/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/15/quality_class | string | fuzzy |
| ./entries/16 | object | 18 |
| ./entries/16/name | string | IsTranslationAvailable |
| ./entries/16/start | integer | 78772 |
| ./entries/16/end | integer | 78803 |
| ./entries/16/kind | string | transferred |
| ./entries/16/source_version | string | 2.50 |
| ./entries/16/method | string | export-anchor-fuzzy |
| ./entries/16/quality | number | 0.75 |
| ./entries/16/exact | boolean | false |
| ./entries/16/base_start | integer | 53900 |
| ./entries/16/base_end | integer | 53925 |
| ./entries/16/base_insns | integer | 11 |
| ./entries/16/target_insns | integer | 13 |
| ./entries/16/export_name_of_target | string | IsTranslationAvailable |
| ./entries/16/note | string | base export IsTranslationAvailable -> target 0x133b4; end by next-prologue+last-ret |
| ./entries/16/origin_version | string | 2.50 |
| ./entries/16/match | string | fuzzy |
| ./entries/16/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/16/quality_class | string | fuzzy |
| ./entries/17 | object | 18 |
| ./entries/17/name | string | GetTranslationName |
| ./entries/17/start | integer | 78904 |
| ./entries/17/end | integer | 79026 |
| ./entries/17/kind | string | transferred |
| ./entries/17/source_version | string | 2.50 |
| ./entries/17/method | string | export-anchor-fuzzy |
| ./entries/17/quality | number | 0.7317 |
| ./entries/17/exact | boolean | false |
| ./entries/17/base_start | integer | 54012 |
| ./entries/17/base_end | integer | 54120 |
| ./entries/17/base_insns | integer | 37 |
| ./entries/17/target_insns | integer | 45 |
| ./entries/17/export_name_of_target | string | GetTranslationName |
| ./entries/17/note | string | base export GetTranslationName -> target 0x13438; end by next-prologue+last-ret |
| ./entries/17/origin_version | string | 2.50 |
| ./entries/17/match | string | fuzzy |
| ./entries/17/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/17/quality_class | string | fuzzy |
| ./entries/18 | object | 18 |
| ./entries/18/name | string | set_game_speed |
| ./entries/18/start | integer | 79080 |
| ./entries/18/end | integer | 79152 |
| ./entries/18/kind | string | transferred |
| ./entries/18/source_version | string | 2.50 |
| ./entries/18/method | string | fuzzy |
| ./entries/18/quality | number | 0.88 |
| ./entries/18/exact | boolean | false |
| ./entries/18/base_start | integer | 54176 |
| ./entries/18/base_end | integer | 54246 |
| ./entries/18/base_insns | integer | 25 |
| ./entries/18/target_insns | integer | 25 |
| ./entries/18/export_name_of_target | null |  |
| ./entries/18/note | string | best similarity over ret-bounded windows at function starts (margin 0.6) |
| ./entries/18/origin_version | string | 2.50 |
| ./entries/18/match | string | fuzzy |
| ./entries/18/boundary_source | string | matched instruction window |
| ./entries/18/quality_class | string | fuzzy |
| ./entries/19 | object | 13 |
| ./entries/19/name | string | SetAmbientTint |
| ./entries/19/start | integer | 83492 |
| ./entries/19/end | integer | 83719 |
| ./entries/19/kind | string | export-boundary |
| ./entries/19/source_version | string | 2.62 |
| ./entries/19/method | string | export-boundary |
| ./entries/19/quality | null |  |
| ./entries/19/exact | null |  |
| ./entries/19/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/19/origin_version | string | 2.62 |
| ./entries/19/match | string | export |
| ./entries/19/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/19/quality_class | string | boundary-only |
| ./entries/20 | object | 13 |
| ./entries/20/name | string | SetObjectTint |
| ./entries/20/start | integer | 83944 |
| ./entries/20/end | integer | 84375 |
| ./entries/20/kind | string | export-boundary |
| ./entries/20/source_version | string | 2.62 |
| ./entries/20/method | string | export-boundary |
| ./entries/20/quality | null |  |
| ./entries/20/exact | null |  |
| ./entries/20/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/20/origin_version | string | 2.62 |
| ./entries/20/match | string | export |
| ./entries/20/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/20/quality_class | string | boundary-only |
| ./entries/21 | object | 13 |
| ./entries/21/name | string | RemoveObjectTint |
| ./entries/21/start | integer | 84500 |
| ./entries/21/end | integer | 84687 |
| ./entries/21/kind | string | export-boundary |
| ./entries/21/source_version | string | 2.62 |
| ./entries/21/method | string | export-boundary |
| ./entries/21/quality | null |  |
| ./entries/21/exact | null |  |
| ./entries/21/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/21/origin_version | string | 2.62 |
| ./entries/21/match | string | export |
| ./entries/21/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/21/quality_class | string | boundary-only |
| ./entries/22 | object | 18 |
| ./entries/22/name | string | TintScreen |
| ./entries/22/start | integer | 84744 |
| ./entries/22/end | integer | 85042 |
| ./entries/22/kind | string | transferred |
| ./entries/22/source_version | string | 2.50 |
| ./entries/22/method | string | export-anchor-fuzzy |
| ./entries/22/quality | number | 0.6632 |
| ./entries/22/exact | boolean | false |
| ./entries/22/base_start | integer | 55060 |
| ./entries/22/base_end | integer | 55361 |
| ./entries/22/base_insns | integer | 95 |
| ./entries/22/target_insns | integer | 98 |
| ./entries/22/export_name_of_target | string | TintScreen |
| ./entries/22/note | string | base export TintScreen -> target 0x14b08; end by next-prologue+last-ret |
| ./entries/22/origin_version | string | 2.50 |
| ./entries/22/match | string | fuzzy |
| ./entries/22/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/22/quality_class | string | fuzzy |
| ./entries/23 | object | 18 |
| ./entries/23/name | string | RestoreGameSlot |
| ./entries/23/start | integer | 85516 |
| ./entries/23/end | integer | 85574 |
| ./entries/23/kind | string | transferred |
| ./entries/23/source_version | string | 2.50 |
| ./entries/23/method | string | export-anchor-fuzzy |
| ./entries/23/quality | number | 0.7568 |
| ./entries/23/exact | boolean | false |
| ./entries/23/base_start | integer | 55668 |
| ./entries/23/base_end | integer | 55711 |
| ./entries/23/base_insns | integer | 16 |
| ./entries/23/target_insns | integer | 21 |
| ./entries/23/export_name_of_target | string | RestoreGameSlot |
| ./entries/23/note | string | base export RestoreGameSlot -> target 0x14e0c; end by next-prologue+last-ret |
| ./entries/23/origin_version | string | 2.50 |
| ./entries/23/match | string | fuzzy |
| ./entries/23/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/23/quality_class | string | fuzzy |
| ./entries/24 | object | 13 |
| ./entries/24/name | string | DeleteSaveSlot |
| ./entries/24/start | integer | 85576 |
| ./entries/24/end | integer | 85768 |
| ./entries/24/kind | string | export-boundary |
| ./entries/24/source_version | string | 2.62 |
| ./entries/24/method | string | export-boundary |
| ./entries/24/quality | null |  |
| ./entries/24/exact | null |  |
| ./entries/24/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/24/origin_version | string | 2.62 |
| ./entries/24/match | string | export |
| ./entries/24/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/24/quality_class | string | boundary-only |
| ./entries/25 | object | 18 |
| ./entries/25/name | string | GetSaveSlotDescription |
| ./entries/25/start | integer | 85788 |
| ./entries/25/end | integer | 85891 |
| ./entries/25/kind | string | transferred |
| ./entries/25/source_version | string | 2.50 |
| ./entries/25/method | string | export-anchor-fuzzy |
| ./entries/25/quality | number | 0.6944 |
| ./entries/25/exact | boolean | false |
| ./entries/25/base_start | integer | 55728 |
| ./entries/25/base_end | integer | 55813 |
| ./entries/25/base_insns | integer | 31 |
| ./entries/25/target_insns | integer | 41 |
| ./entries/25/export_name_of_target | string | GetSaveSlotDescription |
| ./entries/25/note | string | base export GetSaveSlotDescription -> target 0x14f1c; end by next-prologue+last-ret |
| ./entries/25/origin_version | string | 2.50 |
| ./entries/25/match | string | fuzzy |
| ./entries/25/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/25/quality_class | string | fuzzy |
| ./entries/26 | object | 13 |
| ./entries/26/name | string | LoadSaveSlotScreenshot |
| ./entries/26/start | integer | 85892 |
| ./entries/26/end | integer | 86233 |
| ./entries/26/kind | string | export-boundary |
| ./entries/26/source_version | string | 2.62 |
| ./entries/26/method | string | export-boundary |
| ./entries/26/quality | null |  |
| ./entries/26/exact | null |  |
| ./entries/26/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/26/origin_version | string | 2.62 |
| ./entries/26/match | string | export |
| ./entries/26/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/26/quality_class | string | boundary-only |
| ./entries/27 | object | 13 |
| ./entries/27/name | string | LoadImageFile |
| ./entries/27/start | integer | 86236 |
| ./entries/27/end | integer | 86339 |
| ./entries/27/kind | string | export-boundary |
| ./entries/27/source_version | string | 2.62 |
| ./entries/27/method | string | export-boundary |
| ./entries/27/quality | null |  |
| ./entries/27/exact | null |  |
| ./entries/27/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/27/origin_version | string | 2.62 |
| ./entries/27/match | string | export |
| ./entries/27/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/27/quality_class | string | boundary-only |
| ./entries/28 | object | 18 |
| ./entries/28/name | string | RestoreGameDialog |
| ./entries/28/start | integer | 86516 |
| ./entries/28/end | integer | 86627 |
| ./entries/28/kind | string | transferred |
| ./entries/28/source_version | string | 2.50 |
| ./entries/28/method | string | export-anchor-fuzzy |
| ./entries/28/quality | number | 0.6133 |
| ./entries/28/exact | boolean | false |
| ./entries/28/base_start | integer | 55848 |
| ./entries/28/base_end | integer | 55990 |
| ./entries/28/base_insns | integer | 43 |
| ./entries/28/target_insns | integer | 32 |
| ./entries/28/export_name_of_target | string | RestoreGameDialog |
| ./entries/28/note | string | base export RestoreGameDialog -> target 0x151f4; end by next-prologue+last-ret |
| ./entries/28/origin_version | string | 2.50 |
| ./entries/28/match | string | fuzzy |
| ./entries/28/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/28/quality_class | string | fuzzy |
| ./entries/29 | object | 18 |
| ./entries/29/name | string | restore_game_dialog |
| ./entries/29/start | integer | 86516 |
| ./entries/29/end | integer | 86627 |
| ./entries/29/kind | string | transferred |
| ./entries/29/source_version | string | 2.50 |
| ./entries/29/method | string | export-anchor-fuzzy |
| ./entries/29/quality | number | 0.6133 |
| ./entries/29/exact | boolean | false |
| ./entries/29/base_start | integer | 55848 |
| ./entries/29/base_end | integer | 55990 |
| ./entries/29/base_insns | integer | 43 |
| ./entries/29/target_insns | integer | 32 |
| ./entries/29/export_name_of_target | string | RestoreGameDialog |
| ./entries/29/note | string | base export RestoreGameDialog -> target 0x151f4; end by next-prologue+last-ret |
| ./entries/29/origin_version | string | 2.50 |
| ./entries/29/match | string | fuzzy |
| ./entries/29/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/29/quality_class | string | fuzzy |
| ./entries/30 | object | 18 |
| ./entries/30/name | string | SaveGameDialog |
| ./entries/30/start | integer | 86628 |
| ./entries/30/end | integer | 86710 |
| ./entries/30/kind | string | transferred |
| ./entries/30/source_version | string | 2.50 |
| ./entries/30/method | string | export-anchor-fuzzy |
| ./entries/30/quality | number | 0.76 |
| ./entries/30/exact | boolean | false |
| ./entries/30/base_start | integer | 55992 |
| ./entries/30/base_end | integer | 56068 |
| ./entries/30/base_insns | integer | 24 |
| ./entries/30/target_insns | integer | 26 |
| ./entries/30/export_name_of_target | string | SaveGameDialog |
| ./entries/30/note | string | base export SaveGameDialog -> target 0x15264; end by next-prologue+last-ret |
| ./entries/30/origin_version | string | 2.50 |
| ./entries/30/match | string | fuzzy |
| ./entries/30/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/30/quality_class | string | fuzzy |
| ./entries/31 | object | 18 |
| ./entries/31/name | string | save_game_dialog |
| ./entries/31/start | integer | 86628 |
| ./entries/31/end | integer | 86710 |
| ./entries/31/kind | string | transferred |
| ./entries/31/source_version | string | 2.50 |
| ./entries/31/method | string | export-anchor-fuzzy |
| ./entries/31/quality | number | 0.76 |
| ./entries/31/exact | boolean | false |
| ./entries/31/base_start | integer | 55992 |
| ./entries/31/base_end | integer | 56068 |
| ./entries/31/base_insns | integer | 24 |
| ./entries/31/target_insns | integer | 26 |
| ./entries/31/export_name_of_target | string | SaveGameDialog |
| ./entries/31/note | string | base export SaveGameDialog -> target 0x15264; end by next-prologue+last-ret |
| ./entries/31/origin_version | string | 2.50 |
| ./entries/31/match | string | fuzzy |
| ./entries/31/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/31/quality_class | string | fuzzy |
| ./entries/32 | object | 18 |
| ./entries/32/name | string | FadeOut |
| ./entries/32/start | integer | 92680 |
| ./entries/32/end | integer | 92777 |
| ./entries/32/kind | string | transferred |
| ./entries/32/source_version | string | 2.50 |
| ./entries/32/method | string | export-anchor-fuzzy |
| ./entries/32/quality | number | 0.1008 |
| ./entries/32/exact | boolean | false |
| ./entries/32/base_start | integer | 60060 |
| ./entries/32/base_end | integer | 61163 |
| ./entries/32/base_insns | integer | 347 |
| ./entries/32/target_insns | integer | 30 |
| ./entries/32/export_name_of_target | string | FadeOut |
| ./entries/32/note | string | base export FadeOut -> target 0x16a08; end by next-prologue+last-ret |
| ./entries/32/origin_version | string | 2.50 |
| ./entries/32/match | string | fuzzy |
| ./entries/32/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/32/quality_class | string | fuzzy |
| ./entries/33 | object | 18 |
| ./entries/33/name | string | fix_bitmap_size |
| ./entries/33/start | integer | 93004 |
| ./entries/33/end | integer | 93304 |
| ./entries/33/kind | string | transferred |
| ./entries/33/source_version | string | 2.50 |
| ./entries/33/method | string | fuzzy |
| ./entries/33/quality | number | 0.8679 |
| ./entries/33/exact | boolean | false |
| ./entries/33/base_start | integer | 62244 |
| ./entries/33/base_end | integer | 62525 |
| ./entries/33/base_insns | integer | 103 |
| ./entries/33/target_insns | integer | 109 |
| ./entries/33/export_name_of_target | null |  |
| ./entries/33/note | string | best similarity over ret-bounded windows at function starts (margin 0.7223) |
| ./entries/33/origin_version | string | 2.50 |
| ./entries/33/match | string | fuzzy |
| ./entries/33/boundary_source | string | matched instruction window |
| ./entries/33/quality_class | string | fuzzy |
| ./entries/34 | object | 18 |
| ./entries/34/name | string | RemoveWalkableArea_body |
| ./entries/34/start | integer | 95308 |
| ./entries/34/end | integer | 95483 |
| ./entries/34/kind | string | transferred |
| ./entries/34/source_version | string | 2.50 |
| ./entries/34/method | string | fuzzy |
| ./entries/34/quality | number | 0.8 |
| ./entries/34/exact | boolean | false |
| ./entries/34/base_start | integer | 63324 |
| ./entries/34/base_end | integer | 63505 |
| ./entries/34/base_insns | integer | 63 |
| ./entries/34/target_insns | integer | 62 |
| ./entries/34/export_name_of_target | null |  |
| ./entries/34/note | string | best similarity over ret-bounded windows at function starts (margin 0.5833) |
| ./entries/34/origin_version | string | 2.50 |
| ./entries/34/match | string | fuzzy |
| ./entries/34/boundary_source | string | matched instruction window |
| ./entries/34/quality_class | string | fuzzy |
| ./entries/35 | object | 18 |
| ./entries/35/name | string | SetAreaLightLevel |
| ./entries/35/start | integer | 95712 |
| ./entries/35/end | integer | 95888 |
| ./entries/35/kind | string | transferred |
| ./entries/35/source_version | string | 2.50 |
| ./entries/35/method | string | export-anchor-fuzzy |
| ./entries/35/quality | number | 0.4819 |
| ./entries/35/exact | boolean | false |
| ./entries/35/base_start | integer | 63668 |
| ./entries/35/base_end | integer | 63761 |
| ./entries/35/base_insns | integer | 26 |
| ./entries/35/target_insns | integer | 57 |
| ./entries/35/export_name_of_target | string | SetAreaLightLevel |
| ./entries/35/note | string | base export SetAreaLightLevel -> target 0x175e0; end by next-prologue+last-ret |
| ./entries/35/origin_version | string | 2.50 |
| ./entries/35/match | string | fuzzy |
| ./entries/35/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/35/quality_class | string | fuzzy |
| ./entries/36 | object | 13 |
| ./entries/36/name | string | SetRegionTint |
| ./entries/36/start | integer | 96096 |
| ./entries/36/end | integer | 96517 |
| ./entries/36/kind | string | export-boundary |
| ./entries/36/source_version | string | 2.62 |
| ./entries/36/method | string | export-boundary |
| ./entries/36/quality | null |  |
| ./entries/36/exact | null |  |
| ./entries/36/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/36/origin_version | string | 2.62 |
| ./entries/36/match | string | export |
| ./entries/36/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/36/quality_class | string | boundary-only |
| ./entries/37 | object | 18 |
| ./entries/37/name | string | MoveToWalkableArea |
| ./entries/37/start | integer | 97044 |
| ./entries/37/end | integer | 97171 |
| ./entries/37/kind | string | transferred |
| ./entries/37/source_version | string | 2.50 |
| ./entries/37/method | string | export-anchor-fuzzy |
| ./entries/37/quality | number | 0.8471 |
| ./entries/37/exact | boolean | false |
| ./entries/37/base_start | integer | 64200 |
| ./entries/37/base_end | integer | 64313 |
| ./entries/37/base_insns | integer | 40 |
| ./entries/37/target_insns | integer | 45 |
| ./entries/37/export_name_of_target | string | MoveToWalkableArea |
| ./entries/37/note | string | base export MoveToWalkableArea -> target 0x17b14; end by next-prologue+last-ret |
| ./entries/37/origin_version | string | 2.50 |
| ./entries/37/match | string | fuzzy |
| ./entries/37/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/37/quality_class | string | fuzzy |
| ./entries/38 | object | 18 |
| ./entries/38/name | string | new_room_body_fb50 |
| ./entries/38/start | integer | 97192 |
| ./entries/38/end | integer | 97266 |
| ./entries/38/kind | string | transferred |
| ./entries/38/source_version | string | 2.50 |
| ./entries/38/method | string | fuzzy |
| ./entries/38/quality | number | 0.9057 |
| ./entries/38/exact | boolean | false |
| ./entries/38/base_start | integer | 64336 |
| ./entries/38/base_end | integer | 64408 |
| ./entries/38/base_insns | integer | 26 |
| ./entries/38/target_insns | integer | 27 |
| ./entries/38/export_name_of_target | null |  |
| ./entries/38/note | string | best similarity over ret-bounded windows at function starts (margin 0.7903) |
| ./entries/38/origin_version | string | 2.50 |
| ./entries/38/match | string | fuzzy |
| ./entries/38/boundary_source | string | matched instruction window |
| ./entries/38/quality_class | string | fuzzy |
| ./entries/39 | object | 13 |
| ./entries/39/name | string | HideMouseCursor |
| ./entries/39/start | integer | 97288 |
| ./entries/39/end | integer | 97304 |
| ./entries/39/kind | string | export-boundary |
| ./entries/39/source_version | string | 2.62 |
| ./entries/39/method | string | export-boundary |
| ./entries/39/quality | null |  |
| ./entries/39/exact | null |  |
| ./entries/39/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/39/origin_version | string | 2.62 |
| ./entries/39/match | string | export |
| ./entries/39/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/39/quality_class | string | boundary-only |
| ./entries/40 | object | 13 |
| ./entries/40/name | string | ShowMouseCursor |
| ./entries/40/start | integer | 97308 |
| ./entries/40/end | integer | 97324 |
| ./entries/40/kind | string | export-boundary |
| ./entries/40/source_version | string | 2.62 |
| ./entries/40/method | string | export-boundary |
| ./entries/40/quality | null |  |
| ./entries/40/exact | null |  |
| ./entries/40/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/40/origin_version | string | 2.62 |
| ./entries/40/match | string | export |
| ./entries/40/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/40/quality_class | string | boundary-only |
| ./entries/41 | object | 18 |
| ./entries/41/name | string | SetMouseBounds |
| ./entries/41/start | integer | 97484 |
| ./entries/41/end | integer | 97858 |
| ./entries/41/kind | string | transferred |
| ./entries/41/source_version | string | 2.50 |
| ./entries/41/method | string | export-anchor-fuzzy |
| ./entries/41/quality | number | 0.6794 |
| ./entries/41/exact | boolean | false |
| ./entries/41/base_start | integer | 64484 |
| ./entries/41/base_end | integer | 64807 |
| ./entries/41/base_insns | integer | 94 |
| ./entries/41/target_insns | integer | 115 |
| ./entries/41/export_name_of_target | string | SetMouseBounds |
| ./entries/41/note | string | base export SetMouseBounds -> target 0x17ccc; end by next-prologue+last-ret |
| ./entries/41/origin_version | string | 2.50 |
| ./entries/41/match | string | fuzzy |
| ./entries/41/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/41/quality_class | string | fuzzy |
| ./entries/42 | object | 18 |
| ./entries/42/name | string | do_main_cycle_body_13238 |
| ./entries/42/start | integer | 105436 |
| ./entries/42/end | integer | 105508 |
| ./entries/42/kind | string | transferred |
| ./entries/42/source_version | string | 2.50 |
| ./entries/42/method | string | fuzzy |
| ./entries/42/quality | number | 0.8 |
| ./entries/42/exact | boolean | false |
| ./entries/42/base_start | integer | 78392 |
| ./entries/42/base_end | integer | 78461 |
| ./entries/42/base_insns | integer | 20 |
| ./entries/42/target_insns | integer | 20 |
| ./entries/42/export_name_of_target | null |  |
| ./entries/42/note | string | best similarity over ret-bounded windows at function starts (margin 0.497) |
| ./entries/42/origin_version | string | 2.50 |
| ./entries/42/match | string | fuzzy |
| ./entries/42/boundary_source | string | matched instruction window |
| ./entries/42/quality_class | string | fuzzy |
| ./entries/43 | object | 18 |
| ./entries/43/name | string | setevent |
| ./entries/43/start | integer | 105540 |
| ./entries/43/end | integer | 105738 |
| ./entries/43/kind | string | transferred |
| ./entries/43/source_version | string | 2.50 |
| ./entries/43/method | string | fuzzy |
| ./entries/43/quality | number | 0.8224 |
| ./entries/43/exact | boolean | false |
| ./entries/43/base_start | integer | 78488 |
| ./entries/43/base_end | integer | 78682 |
| ./entries/43/base_insns | integer | 50 |
| ./entries/43/target_insns | integer | 57 |
| ./entries/43/export_name_of_target | null |  |
| ./entries/43/note | string | best similarity over ret-bounded windows at function starts (margin 0.6424) |
| ./entries/43/origin_version | string | 2.50 |
| ./entries/43/match | string | fuzzy |
| ./entries/43/boundary_source | string | matched instruction window |
| ./entries/43/quality_class | string | fuzzy |
| ./entries/44 | object | 18 |
| ./entries/44/name | string | PauseGame |
| ./entries/44/start | integer | 109652 |
| ./entries/44/end | integer | 109692 |
| ./entries/44/kind | string | transferred |
| ./entries/44/source_version | string | 2.50 |
| ./entries/44/method | string | export-anchor-fuzzy |
| ./entries/44/quality | number | 0.4444 |
| ./entries/44/exact | boolean | false |
| ./entries/44/base_start | integer | 171288 |
| ./entries/44/base_end | integer | 171298 |
| ./entries/44/base_insns | integer | 5 |
| ./entries/44/target_insns | integer | 13 |
| ./entries/44/export_name_of_target | string | PauseGame |
| ./entries/44/note | string | base export PauseGame -> target 0x1ac54; end by next-prologue+last-ret |
| ./entries/44/origin_version | string | 2.50 |
| ./entries/44/match | string | fuzzy |
| ./entries/44/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/44/quality_class | string | fuzzy |
| ./entries/45 | object | 18 |
| ./entries/45/name | string | UnPauseGame |
| ./entries/45/start | integer | 109732 |
| ./entries/45/end | integer | 109787 |
| ./entries/45/kind | string | transferred |
| ./entries/45/source_version | string | 2.50 |
| ./entries/45/method | string | export-anchor-fuzzy |
| ./entries/45/quality | number | 0.5 |
| ./entries/45/exact | boolean | false |
| ./entries/45/base_start | integer | 171300 |
| ./entries/45/base_end | integer | 171319 |
| ./entries/45/base_insns | integer | 7 |
| ./entries/45/target_insns | integer | 17 |
| ./entries/45/export_name_of_target | string | UnPauseGame |
| ./entries/45/note | string | base export UnPauseGame -> target 0x1aca4; end by next-prologue+last-ret |
| ./entries/45/origin_version | string | 2.50 |
| ./entries/45/match | string | fuzzy |
| ./entries/45/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/45/quality_class | string | fuzzy |
| ./entries/46 | object | 18 |
| ./entries/46/name | string | SetCursorMode_body |
| ./entries/46/start | integer | 109788 |
| ./entries/46/end | integer | 110121 |
| ./entries/46/kind | string | transferred |
| ./entries/46/source_version | string | 2.50 |
| ./entries/46/method | string | fuzzy |
| ./entries/46/quality | number | 0.9119 |
| ./entries/46/exact | boolean | false |
| ./entries/46/base_start | integer | 80968 |
| ./entries/46/base_end | integer | 81327 |
| ./entries/46/base_insns | integer | 96 |
| ./entries/46/target_insns | integer | 97 |
| ./entries/46/export_name_of_target | null |  |
| ./entries/46/note | string | best similarity over ret-bounded windows at function starts (margin 0.8182) |
| ./entries/46/origin_version | string | 2.50 |
| ./entries/46/match | string | fuzzy |
| ./entries/46/boundary_source | string | matched instruction window |
| ./entries/46/quality_class | string | fuzzy |
| ./entries/47 | object | 18 |
| ./entries/47/name | string | SetMouseCursor |
| ./entries/47/start | integer | 110268 |
| ./entries/47/end | integer | 110883 |
| ./entries/47/kind | string | transferred |
| ./entries/47/source_version | string | 2.50 |
| ./entries/47/method | string | export-anchor-fuzzy |
| ./entries/47/quality | number | 0.8525 |
| ./entries/47/exact | boolean | false |
| ./entries/47/base_start | integer | 81388 |
| ./entries/47/base_end | integer | 81987 |
| ./entries/47/base_insns | integer | 178 |
| ./entries/47/target_insns | integer | 188 |
| ./entries/47/export_name_of_target | string | SetMouseCursor |
| ./entries/47/note | string | base export SetMouseCursor -> target 0x1aebc; end by next-prologue+last-ret |
| ./entries/47/origin_version | string | 2.50 |
| ./entries/47/match | string | fuzzy |
| ./entries/47/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/47/quality_class | string | fuzzy |
| ./entries/48 | object | 18 |
| ./entries/48/name | string | set_mouse_cursor |
| ./entries/48/start | integer | 110268 |
| ./entries/48/end | integer | 110883 |
| ./entries/48/kind | string | transferred |
| ./entries/48/source_version | string | 2.50 |
| ./entries/48/method | string | export-anchor-fuzzy |
| ./entries/48/quality | number | 0.8525 |
| ./entries/48/exact | boolean | false |
| ./entries/48/base_start | integer | 81388 |
| ./entries/48/base_end | integer | 81987 |
| ./entries/48/base_insns | integer | 178 |
| ./entries/48/target_insns | integer | 188 |
| ./entries/48/export_name_of_target | string | SetMouseCursor |
| ./entries/48/note | string | base export SetMouseCursor -> target 0x1aebc; end by next-prologue+last-ret |
| ./entries/48/origin_version | string | 2.50 |
| ./entries/48/match | string | fuzzy |
| ./entries/48/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/48/quality_class | string | fuzzy |
| ./entries/49 | object | 18 |
| ./entries/49/name | string | SetDefaultCursor |
| ./entries/49/start | integer | 110884 |
| ./entries/49/end | integer | 110910 |
| ./entries/49/kind | string | transferred |
| ./entries/49/source_version | string | 2.50 |
| ./entries/49/method | string | export-anchor-fuzzy |
| ./entries/49/quality | number | 0.6316 |
| ./entries/49/exact | boolean | false |
| ./entries/49/base_start | integer | 81988 |
| ./entries/49/base_end | integer | 82006 |
| ./entries/49/base_insns | integer | 8 |
| ./entries/49/target_insns | integer | 11 |
| ./entries/49/export_name_of_target | string | SetDefaultCursor |
| ./entries/49/note | string | base export SetDefaultCursor -> target 0x1b124; end by next-prologue+last-ret |
| ./entries/49/origin_version | string | 2.50 |
| ./entries/49/match | string | fuzzy |
| ./entries/49/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/49/quality_class | string | fuzzy |
| ./entries/50 | object | 18 |
| ./entries/50/name | string | set_default_cursor |
| ./entries/50/start | integer | 110884 |
| ./entries/50/end | integer | 110910 |
| ./entries/50/kind | string | transferred |
| ./entries/50/source_version | string | 2.50 |
| ./entries/50/method | string | export-anchor-fuzzy |
| ./entries/50/quality | number | 0.6316 |
| ./entries/50/exact | boolean | false |
| ./entries/50/base_start | integer | 81988 |
| ./entries/50/base_end | integer | 82006 |
| ./entries/50/base_insns | integer | 8 |
| ./entries/50/target_insns | integer | 11 |
| ./entries/50/export_name_of_target | string | SetDefaultCursor |
| ./entries/50/note | string | base export SetDefaultCursor -> target 0x1b124; end by next-prologue+last-ret |
| ./entries/50/origin_version | string | 2.50 |
| ./entries/50/match | string | fuzzy |
| ./entries/50/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/50/quality_class | string | fuzzy |
| ./entries/51 | object | 18 |
| ./entries/51/name | string | ChangeCursorGraphic |
| ./entries/51/start | integer | 110956 |
| ./entries/51/end | integer | 111073 |
| ./entries/51/kind | string | transferred |
| ./entries/51/source_version | string | 2.50 |
| ./entries/51/method | string | export-anchor-fuzzy |
| ./entries/51/quality | number | 0.6761 |
| ./entries/51/exact | boolean | false |
| ./entries/51/base_start | integer | 82052 |
| ./entries/51/base_end | integer | 82157 |
| ./entries/51/base_insns | integer | 33 |
| ./entries/51/target_insns | integer | 38 |
| ./entries/51/export_name_of_target | string | ChangeCursorGraphic |
| ./entries/51/note | string | base export ChangeCursorGraphic -> target 0x1b16c; end by next-prologue+last-ret |
| ./entries/51/origin_version | string | 2.50 |
| ./entries/51/match | string | fuzzy |
| ./entries/51/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/51/quality_class | string | fuzzy |
| ./entries/52 | object | 18 |
| ./entries/52/name | string | ChangeCursorHotspot |
| ./entries/52/start | integer | 111148 |
| ./entries/52/end | integer | 111298 |
| ./entries/52/kind | string | transferred |
| ./entries/52/source_version | string | 2.50 |
| ./entries/52/method | string | export-anchor-fuzzy |
| ./entries/52/quality | number | 0.775 |
| ./entries/52/exact | boolean | false |
| ./entries/52/base_start | integer | 82204 |
| ./entries/52/base_end | integer | 82341 |
| ./entries/52/base_insns | integer | 38 |
| ./entries/52/target_insns | integer | 42 |
| ./entries/52/export_name_of_target | string | ChangeCursorHotspot |
| ./entries/52/note | string | base export ChangeCursorHotspot -> target 0x1b22c; end by next-prologue+last-ret |
| ./entries/52/origin_version | string | 2.50 |
| ./entries/52/match | string | fuzzy |
| ./entries/52/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/52/quality_class | string | fuzzy |
| ./entries/53 | object | 18 |
| ./entries/53/name | string | SetNextCursorMode |
| ./entries/53/start | integer | 111500 |
| ./entries/53/end | integer | 111541 |
| ./entries/53/kind | string | transferred |
| ./entries/53/source_version | string | 2.50 |
| ./entries/53/method | string | export-anchor-fuzzy |
| ./entries/53/quality | number | 0.6667 |
| ./entries/53/exact | boolean | false |
| ./entries/53/base_start | integer | 82528 |
| ./entries/53/base_end | integer | 82558 |
| ./entries/53/base_insns | integer | 13 |
| ./entries/53/target_insns | integer | 17 |
| ./entries/53/export_name_of_target | string | SetNextCursorMode |
| ./entries/53/note | string | base export SetNextCursorMode -> target 0x1b38c; end by next-prologue+last-ret |
| ./entries/53/origin_version | string | 2.50 |
| ./entries/53/match | string | fuzzy |
| ./entries/53/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/53/quality_class | string | fuzzy |
| ./entries/54 | object | 18 |
| ./entries/54/name | string | SetCursorMode |
| ./entries/54/start | integer | 111600 |
| ./entries/54/end | integer | 111780 |
| ./entries/54/kind | string | transferred |
| ./entries/54/source_version | string | 2.50 |
| ./entries/54/method | string | export-anchor-fuzzy |
| ./entries/54/quality | number | 0.7312 |
| ./entries/54/exact | boolean | false |
| ./entries/54/base_start | integer | 82560 |
| ./entries/54/base_end | integer | 82687 |
| ./entries/54/base_insns | integer | 39 |
| ./entries/54/target_insns | integer | 54 |
| ./entries/54/export_name_of_target | string | SetCursorMode |
| ./entries/54/note | string | base export SetCursorMode -> target 0x1b3f0; end by next-prologue+last-ret |
| ./entries/54/origin_version | string | 2.50 |
| ./entries/54/match | string | fuzzy |
| ./entries/54/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/54/quality_class | string | fuzzy |
| ./entries/55 | object | 18 |
| ./entries/55/name | string | set_cursor_mode |
| ./entries/55/start | integer | 111600 |
| ./entries/55/end | integer | 111780 |
| ./entries/55/kind | string | transferred |
| ./entries/55/source_version | string | 2.50 |
| ./entries/55/method | string | export-anchor-fuzzy |
| ./entries/55/quality | number | 0.7312 |
| ./entries/55/exact | boolean | false |
| ./entries/55/base_start | integer | 82560 |
| ./entries/55/base_end | integer | 82687 |
| ./entries/55/base_insns | integer | 39 |
| ./entries/55/target_insns | integer | 54 |
| ./entries/55/export_name_of_target | string | SetCursorMode |
| ./entries/55/note | string | base export SetCursorMode -> target 0x1b3f0; end by next-prologue+last-ret |
| ./entries/55/origin_version | string | 2.50 |
| ./entries/55/match | string | fuzzy |
| ./entries/55/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/55/quality_class | string | fuzzy |
| ./entries/56 | object | 18 |
| ./entries/56/name | string | SetInvItemPic |
| ./entries/56/start | integer | 111860 |
| ./entries/56/end | integer | 112001 |
| ./entries/56/kind | string | transferred |
| ./entries/56/source_version | string | 2.50 |
| ./entries/56/method | string | export-anchor-fuzzy |
| ./entries/56/quality | number | 0.725 |
| ./entries/56/exact | boolean | false |
| ./entries/56/base_start | integer | 82740 |
| ./entries/56/base_end | integer | 82860 |
| ./entries/56/base_insns | integer | 37 |
| ./entries/56/target_insns | integer | 43 |
| ./entries/56/export_name_of_target | string | SetInvItemPic |
| ./entries/56/note | string | base export SetInvItemPic -> target 0x1b4f4; end by next-prologue+last-ret |
| ./entries/56/origin_version | string | 2.50 |
| ./entries/56/match | string | fuzzy |
| ./entries/56/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/56/quality_class | string | fuzzy |
| ./entries/57 | object | 13 |
| ./entries/57/name | string | SetInvItemName |
| ./entries/57/start | integer | 112080 |
| ./entries/57/end | integer | 112216 |
| ./entries/57/kind | string | export-boundary |
| ./entries/57/source_version | string | 2.62 |
| ./entries/57/method | string | export-boundary |
| ./entries/57/quality | null |  |
| ./entries/57/exact | null |  |
| ./entries/57/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/57/origin_version | string | 2.62 |
| ./entries/57/match | string | export |
| ./entries/57/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/57/quality_class | string | boundary-only |
| ./entries/58 | object | 18 |
| ./entries/58/name | string | EnableCursorMode |
| ./entries/58/start | integer | 112220 |
| ./entries/58/end | integer | 112562 |
| ./entries/58/kind | string | transferred |
| ./entries/58/source_version | string | 2.50 |
| ./entries/58/method | string | export-anchor-fuzzy |
| ./entries/58/quality | number | 0.5769 |
| ./entries/58/exact | boolean | false |
| ./entries/58/base_start | integer | 82864 |
| ./entries/58/base_end | integer | 83216 |
| ./entries/58/base_insns | integer | 105 |
| ./entries/58/target_insns | integer | 103 |
| ./entries/58/export_name_of_target | string | EnableCursorMode |
| ./entries/58/note | string | base export EnableCursorMode -> target 0x1b65c; end by next-prologue+last-ret |
| ./entries/58/origin_version | string | 2.50 |
| ./entries/58/match | string | fuzzy |
| ./entries/58/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/58/quality_class | string | fuzzy |
| ./entries/59 | object | 18 |
| ./entries/59/name | string | enable_cursor_mode |
| ./entries/59/start | integer | 112220 |
| ./entries/59/end | integer | 112562 |
| ./entries/59/kind | string | transferred |
| ./entries/59/source_version | string | 2.50 |
| ./entries/59/method | string | export-anchor-fuzzy |
| ./entries/59/quality | number | 0.5769 |
| ./entries/59/exact | boolean | false |
| ./entries/59/base_start | integer | 82864 |
| ./entries/59/base_end | integer | 83216 |
| ./entries/59/base_insns | integer | 105 |
| ./entries/59/target_insns | integer | 103 |
| ./entries/59/export_name_of_target | string | EnableCursorMode |
| ./entries/59/note | string | base export EnableCursorMode -> target 0x1b65c; end by next-prologue+last-ret |
| ./entries/59/origin_version | string | 2.50 |
| ./entries/59/match | string | fuzzy |
| ./entries/59/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/59/quality_class | string | fuzzy |
| ./entries/60 | object | 18 |
| ./entries/60/name | string | DisableCursorMode |
| ./entries/60/start | integer | 112564 |
| ./entries/60/end | integer | 112939 |
| ./entries/60/kind | string | transferred |
| ./entries/60/source_version | string | 2.50 |
| ./entries/60/method | string | export-anchor-fuzzy |
| ./entries/60/quality | number | 0.708 |
| ./entries/60/exact | boolean | false |
| ./entries/60/base_start | integer | 83220 |
| ./entries/60/base_end | integer | 83594 |
| ./entries/60/base_insns | integer | 112 |
| ./entries/60/target_insns | integer | 114 |
| ./entries/60/export_name_of_target | string | DisableCursorMode |
| ./entries/60/note | string | base export DisableCursorMode -> target 0x1b7b4; end by next-prologue+last-ret |
| ./entries/60/origin_version | string | 2.50 |
| ./entries/60/match | string | fuzzy |
| ./entries/60/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/60/quality_class | string | fuzzy |
| ./entries/61 | object | 18 |
| ./entries/61/name | string | disable_cursor_mode |
| ./entries/61/start | integer | 112564 |
| ./entries/61/end | integer | 112939 |
| ./entries/61/kind | string | transferred |
| ./entries/61/source_version | string | 2.50 |
| ./entries/61/method | string | export-anchor-fuzzy |
| ./entries/61/quality | number | 0.708 |
| ./entries/61/exact | boolean | false |
| ./entries/61/base_start | integer | 83220 |
| ./entries/61/base_end | integer | 83594 |
| ./entries/61/base_insns | integer | 112 |
| ./entries/61/target_insns | integer | 114 |
| ./entries/61/export_name_of_target | string | DisableCursorMode |
| ./entries/61/note | string | base export DisableCursorMode -> target 0x1b7b4; end by next-prologue+last-ret |
| ./entries/61/origin_version | string | 2.50 |
| ./entries/61/match | string | fuzzy |
| ./entries/61/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/61/quality_class | string | fuzzy |
| ./entries/62 | object | 18 |
| ./entries/62/name | string | SetActiveInventory |
| ./entries/62/start | integer | 114016 |
| ./entries/62/end | integer | 114208 |
| ./entries/62/kind | string | transferred |
| ./entries/62/source_version | string | 2.50 |
| ./entries/62/method | string | export-anchor-fuzzy |
| ./entries/62/quality | number | 0.6786 |
| ./entries/62/exact | boolean | false |
| ./entries/62/base_start | integer | 84640 |
| ./entries/62/base_end | integer | 84810 |
| ./entries/62/base_insns | integer | 49 |
| ./entries/62/target_insns | integer | 63 |
| ./entries/62/export_name_of_target | string | SetActiveInventory |
| ./entries/62/note | string | base export SetActiveInventory -> target 0x1bd60; end by next-prologue+last-ret |
| ./entries/62/origin_version | string | 2.50 |
| ./entries/62/match | string | fuzzy |
| ./entries/62/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/62/quality_class | string | fuzzy |
| ./entries/63 | object | 18 |
| ./entries/63/name | string | IsGamePaused |
| ./entries/63/start | integer | 114212 |
| ./entries/63/end | integer | 114243 |
| ./entries/63/kind | string | transferred |
| ./entries/63/source_version | string | 2.50 |
| ./entries/63/method | string | export-anchor-fuzzy |
| ./entries/63/quality | number | 0.75 |
| ./entries/63/exact | boolean | false |
| ./entries/63/base_start | integer | 84812 |
| ./entries/63/base_end | integer | 84837 |
| ./entries/63/base_insns | integer | 11 |
| ./entries/63/target_insns | integer | 13 |
| ./entries/63/export_name_of_target | string | IsGamePaused |
| ./entries/63/note | string | base export IsGamePaused -> target 0x1be24; end by next-prologue+last-ret |
| ./entries/63/origin_version | string | 2.50 |
| ./entries/63/match | string | fuzzy |
| ./entries/63/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/63/quality_class | string | fuzzy |
| ./entries/64 | object | 18 |
| ./entries/64/name | string | IsButtonDown |
| ./entries/64/start | integer | 114320 |
| ./entries/64/end | integer | 114392 |
| ./entries/64/kind | string | transferred |
| ./entries/64/source_version | string | 2.50 |
| ./entries/64/method | string | export-anchor-fuzzy |
| ./entries/64/quality | number | 0.7778 |
| ./entries/64/exact | boolean | false |
| ./entries/64/base_start | integer | 84888 |
| ./entries/64/base_end | integer | 84953 |
| ./entries/64/base_insns | integer | 26 |
| ./entries/64/target_insns | integer | 28 |
| ./entries/64/export_name_of_target | string | IsButtonDown |
| ./entries/64/note | string | base export IsButtonDown -> target 0x1be90; end by next-prologue+last-ret |
| ./entries/64/origin_version | string | 2.50 |
| ./entries/64/match | string | fuzzy |
| ./entries/64/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/64/quality_class | string | fuzzy |
| ./entries/65 | object | 18 |
| ./entries/65/name | string | SetCharacterIdle |
| ./entries/65/start | integer | 114772 |
| ./entries/65/end | integer | 115285 |
| ./entries/65/kind | string | transferred |
| ./entries/65/source_version | string | 2.50 |
| ./entries/65/method | string | export-anchor-fuzzy |
| ./entries/65/quality | number | 0.6875 |
| ./entries/65/exact | boolean | false |
| ./entries/65/base_start | integer | 85156 |
| ./entries/65/base_end | integer | 85471 |
| ./entries/65/base_insns | integer | 99 |
| ./entries/65/target_insns | integer | 157 |
| ./entries/65/export_name_of_target | string | SetCharacterIdle |
| ./entries/65/note | string | base export SetCharacterIdle -> target 0x1c054; end by next-prologue+last-ret |
| ./entries/65/origin_version | string | 2.50 |
| ./entries/65/match | string | fuzzy |
| ./entries/65/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/65/quality_class | string | fuzzy |
| ./entries/66 | object | 18 |
| ./entries/66/name | string | IsKeyPressed |
| ./entries/66/start | integer | 115336 |
| ./entries/66/end | integer | 116343 |
| ./entries/66/kind | string | transferred |
| ./entries/66/source_version | string | 2.50 |
| ./entries/66/method | string | export-anchor-fuzzy |
| ./entries/66/quality | number | 0.4571 |
| ./entries/66/exact | boolean | false |
| ./entries/66/base_start | integer | 85472 |
| ./entries/66/base_end | integer | 86161 |
| ./entries/66/base_insns | integer | 187 |
| ./entries/66/target_insns | integer | 268 |
| ./entries/66/export_name_of_target | string | IsKeyPressed |
| ./entries/66/note | string | base export IsKeyPressed -> target 0x1c288; end by next-prologue+last-ret |
| ./entries/66/origin_version | string | 2.50 |
| ./entries/66/match | string | fuzzy |
| ./entries/66/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/66/quality_class | string | fuzzy |
| ./entries/67 | object | 18 |
| ./entries/67/name | string | RunInventoryInteraction |
| ./entries/67/start | integer | 116532 |
| ./entries/67/end | integer | 116822 |
| ./entries/67/kind | string | transferred |
| ./entries/67/source_version | string | 2.50 |
| ./entries/67/method | string | export-anchor-fuzzy |
| ./entries/67/quality | number | 0.836 |
| ./entries/67/exact | boolean | false |
| ./entries/67/base_start | integer | 86280 |
| ./entries/67/base_end | integer | 86584 |
| ./entries/67/base_insns | integer | 91 |
| ./entries/67/target_insns | integer | 98 |
| ./entries/67/export_name_of_target | string | RunInventoryInteraction |
| ./entries/67/note | string | base export RunInventoryInteraction -> target 0x1c734; end by next-prologue+last-ret |
| ./entries/67/origin_version | string | 2.50 |
| ./entries/67/match | string | fuzzy |
| ./entries/67/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/67/quality_class | string | fuzzy |
| ./entries/68 | object | 13 |
| ./entries/68/name | string | IsChannelPlaying |
| ./entries/68/start | integer | 124204 |
| ./entries/68/end | integer | 124323 |
| ./entries/68/kind | string | export-boundary |
| ./entries/68/source_version | string | 2.62 |
| ./entries/68/method | string | export-boundary |
| ./entries/68/quality | null |  |
| ./entries/68/exact | null |  |
| ./entries/68/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/68/origin_version | string | 2.62 |
| ./entries/68/match | string | export |
| ./entries/68/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/68/quality_class | string | boundary-only |
| ./entries/69 | object | 18 |
| ./entries/69/name | string | IsSoundPlaying |
| ./entries/69/start | integer | 124324 |
| ./entries/69/end | integer | 124439 |
| ./entries/69/kind | string | transferred |
| ./entries/69/source_version | string | 2.50 |
| ./entries/69/method | string | export-anchor-fuzzy |
| ./entries/69/quality | number | 0.4314 |
| ./entries/69/exact | boolean | false |
| ./entries/69/base_start | integer | 92736 |
| ./entries/69/base_end | integer | 92773 |
| ./entries/69/base_insns | integer | 14 |
| ./entries/69/target_insns | integer | 37 |
| ./entries/69/export_name_of_target | string | IsSoundPlaying |
| ./entries/69/note | string | base export IsSoundPlaying -> target 0x1e5a4; end by next-prologue+last-ret |
| ./entries/69/origin_version | string | 2.50 |
| ./entries/69/match | string | fuzzy |
| ./entries/69/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/69/quality_class | string | fuzzy |
| ./entries/70 | object | 18 |
| ./entries/70/name | string | SetFrameSound |
| ./entries/70/start | integer | 124616 |
| ./entries/70/end | integer | 124919 |
| ./entries/70/kind | string | transferred |
| ./entries/70/source_version | string | 2.50 |
| ./entries/70/method | string | export-anchor-fuzzy |
| ./entries/70/quality | number | 0.6458 |
| ./entries/70/exact | boolean | false |
| ./entries/70/base_start | integer | 92884 |
| ./entries/70/base_end | integer | 93188 |
| ./entries/70/base_insns | integer | 91 |
| ./entries/70/target_insns | integer | 101 |
| ./entries/70/export_name_of_target | string | SetFrameSound |
| ./entries/70/note | string | base export SetFrameSound -> target 0x1e6c8; end by next-prologue+last-ret |
| ./entries/70/origin_version | string | 2.50 |
| ./entries/70/match | string | fuzzy |
| ./entries/70/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/70/quality_class | string | fuzzy |
| ./entries/71 | object | 18 |
| ./entries/71/name | string | UpdateInventory |
| ./entries/71/start | integer | 144848 |
| ./entries/71/end | integer | 145045 |
| ./entries/71/kind | string | transferred |
| ./entries/71/source_version | string | 2.50 |
| ./entries/71/method | string | export-anchor-fuzzy |
| ./entries/71/quality | number | 0.5316 |
| ./entries/71/exact | boolean | false |
| ./entries/71/base_start | integer | 104928 |
| ./entries/71/base_end | integer | 105047 |
| ./entries/71/base_insns | integer | 29 |
| ./entries/71/target_insns | integer | 50 |
| ./entries/71/export_name_of_target | string | UpdateInventory |
| ./entries/71/note | string | base export UpdateInventory -> target 0x235d0; end by next-prologue+last-ret |
| ./entries/71/origin_version | string | 2.50 |
| ./entries/71/match | string | fuzzy |
| ./entries/71/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/71/quality_class | string | fuzzy |
| ./entries/72 | object | 18 |
| ./entries/72/name | string | update_invorder |
| ./entries/72/start | integer | 144848 |
| ./entries/72/end | integer | 145045 |
| ./entries/72/kind | string | transferred |
| ./entries/72/source_version | string | 2.50 |
| ./entries/72/method | string | export-anchor-fuzzy |
| ./entries/72/quality | number | 0.5316 |
| ./entries/72/exact | boolean | false |
| ./entries/72/base_start | integer | 104928 |
| ./entries/72/base_end | integer | 105047 |
| ./entries/72/base_insns | integer | 29 |
| ./entries/72/target_insns | integer | 50 |
| ./entries/72/export_name_of_target | string | UpdateInventory |
| ./entries/72/note | string | base export UpdateInventory -> target 0x235d0; end by next-prologue+last-ret |
| ./entries/72/origin_version | string | 2.50 |
| ./entries/72/match | string | fuzzy |
| ./entries/72/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/72/quality_class | string | fuzzy |
| ./entries/73 | object | 13 |
| ./entries/73/name | string | GetRegionAt |
| ./entries/73/start | integer | 148372 |
| ./entries/73/end | integer | 148595 |
| ./entries/73/kind | string | export-boundary |
| ./entries/73/source_version | string | 2.62 |
| ./entries/73/method | string | export-boundary |
| ./entries/73/quality | null |  |
| ./entries/73/exact | null |  |
| ./entries/73/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/73/origin_version | string | 2.62 |
| ./entries/73/match | string | export |
| ./entries/73/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/73/quality_class | string | boundary-only |
| ./entries/74 | object | 13 |
| ./entries/74/name | string | GetScalingAt |
| ./entries/74/start | integer | 153540 |
| ./entries/74/end | integer | 153621 |
| ./entries/74/kind | string | export-boundary |
| ./entries/74/source_version | string | 2.62 |
| ./entries/74/method | string | export-boundary |
| ./entries/74/quality | null |  |
| ./entries/74/exact | null |  |
| ./entries/74/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/74/origin_version | string | 2.62 |
| ./entries/74/match | string | export |
| ./entries/74/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/74/quality_class | string | boundary-only |
| ./entries/75 | object | 13 |
| ./entries/75/name | string | SetAreaScaling |
| ./entries/75/start | integer | 153780 |
| ./entries/75/end | integer | 153995 |
| ./entries/75/kind | string | export-boundary |
| ./entries/75/source_version | string | 2.62 |
| ./entries/75/method | string | export-boundary |
| ./entries/75/quality | null |  |
| ./entries/75/exact | null |  |
| ./entries/75/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/75/origin_version | string | 2.62 |
| ./entries/75/match | string | export |
| ./entries/75/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/75/quality_class | string | boundary-only |
| ./entries/76 | object | 18 |
| ./entries/76/name | string | SeekMIDIPosition |
| ./entries/76/start | integer | 164496 |
| ./entries/76/end | integer | 164582 |
| ./entries/76/kind | string | transferred |
| ./entries/76/source_version | string | 2.50 |
| ./entries/76/method | string | export-anchor-fuzzy |
| ./entries/76/quality | number | 0.4211 |
| ./entries/76/exact | boolean | false |
| ./entries/76/base_start | integer | 164096 |
| ./entries/76/base_end | integer | 164121 |
| ./entries/76/base_insns | integer | 10 |
| ./entries/76/target_insns | integer | 28 |
| ./entries/76/export_name_of_target | string | SeekMIDIPosition |
| ./entries/76/note | string | base export SeekMIDIPosition -> target 0x28290; end by next-prologue+last-ret |
| ./entries/76/origin_version | string | 2.50 |
| ./entries/76/match | string | fuzzy |
| ./entries/76/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/76/quality_class | string | fuzzy |
| ./entries/77 | object | 18 |
| ./entries/77/name | string | GetMIDIPosition |
| ./entries/77/start | integer | 164584 |
| ./entries/77/end | integer | 164659 |
| ./entries/77/kind | string | transferred |
| ./entries/77/source_version | string | 2.50 |
| ./entries/77/method | string | export-anchor-fuzzy |
| ./entries/77/quality | number | 0.65 |
| ./entries/77/exact | boolean | false |
| ./entries/77/base_start | integer | 164124 |
| ./entries/77/base_end | integer | 164173 |
| ./entries/77/base_insns | integer | 17 |
| ./entries/77/target_insns | integer | 23 |
| ./entries/77/export_name_of_target | string | GetMIDIPosition |
| ./entries/77/note | string | base export GetMIDIPosition -> target 0x282e8; end by next-prologue+last-ret |
| ./entries/77/origin_version | string | 2.50 |
| ./entries/77/match | string | fuzzy |
| ./entries/77/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/77/quality_class | string | fuzzy |
| ./entries/78 | object | 13 |
| ./entries/78/name | string | StartRecording |
| ./entries/78/start | integer | 167556 |
| ./entries/78/end | integer | 167581 |
| ./entries/78/kind | string | export-boundary |
| ./entries/78/source_version | string | 2.62 |
| ./entries/78/method | string | export-boundary |
| ./entries/78/quality | null |  |
| ./entries/78/exact | null |  |
| ./entries/78/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/78/origin_version | string | 2.62 |
| ./entries/78/match | string | export |
| ./entries/78/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/78/quality_class | string | boundary-only |
| ./entries/79 | object | 18 |
| ./entries/79/name | string | IsMusicPlaying |
| ./entries/79/start | integer | 180920 |
| ./entries/79/end | integer | 181027 |
| ./entries/79/kind | string | transferred |
| ./entries/79/source_version | string | 2.50 |
| ./entries/79/method | string | export-anchor-fuzzy |
| ./entries/79/quality | number | 0.3855 |
| ./entries/79/exact | boolean | false |
| ./entries/79/base_start | integer | 163744 |
| ./entries/79/base_end | integer | 163901 |
| ./entries/79/base_insns | integer | 50 |
| ./entries/79/target_insns | integer | 33 |
| ./entries/79/export_name_of_target | string | IsMusicPlaying |
| ./entries/79/note | string | base export IsMusicPlaying -> target 0x2c2b8; end by next-prologue+last-ret |
| ./entries/79/origin_version | string | 2.50 |
| ./entries/79/match | string | fuzzy |
| ./entries/79/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/79/quality_class | string | fuzzy |
| ./entries/80 | object | 13 |
| ./entries/80/name | string | PlayMusicQueued |
| ./entries/80/start | integer | 181240 |
| ./entries/80/end | integer | 181531 |
| ./entries/80/kind | string | export-boundary |
| ./entries/80/source_version | string | 2.62 |
| ./entries/80/method | string | export-boundary |
| ./entries/80/quality | null |  |
| ./entries/80/exact | null |  |
| ./entries/80/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/80/origin_version | string | 2.62 |
| ./entries/80/match | string | export |
| ./entries/80/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/80/quality_class | string | boundary-only |
| ./entries/81 | object | 18 |
| ./entries/81/name | string | do_corner |
| ./entries/81/start | integer | 182364 |
| ./entries/81/end | integer | 182485 |
| ./entries/81/kind | string | transferred |
| ./entries/81/source_version | string | 2.50 |
| ./entries/81/method | string | fuzzy |
| ./entries/81/quality | number | 0.85 |
| ./entries/81/exact | boolean | false |
| ./entries/81/base_start | integer | 126504 |
| ./entries/81/base_end | integer | 126619 |
| ./entries/81/base_insns | integer | 40 |
| ./entries/81/target_insns | integer | 40 |
| ./entries/81/export_name_of_target | null |  |
| ./entries/81/note | string | best similarity over ret-bounded windows at function starts (margin 0.525) |
| ./entries/81/origin_version | string | 2.50 |
| ./entries/81/match | string | fuzzy |
| ./entries/81/boundary_source | string | matched instruction window |
| ./entries/81/quality_class | string | fuzzy |
| ./entries/82 | object | 13 |
| ./entries/82/name | string | ClaimEvent |
| ./entries/82/start | integer | 182592 |
| ./entries/82/end | integer | 182636 |
| ./entries/82/kind | string | export-boundary |
| ./entries/82/source_version | string | 2.62 |
| ./entries/82/method | string | export-boundary |
| ./entries/82/quality | null |  |
| ./entries/82/exact | null |  |
| ./entries/82/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/82/origin_version | string | 2.62 |
| ./entries/82/match | string | export |
| ./entries/82/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/82/quality_class | string | boundary-only |
| ./entries/83 | object | 13 |
| ./entries/83/name | string | SetTextWindowGUI |
| ./entries/83/start | integer | 191320 |
| ./entries/83/end | integer | 191480 |
| ./entries/83/kind | string | export-boundary |
| ./entries/83/source_version | string | 2.62 |
| ./entries/83/method | string | export-boundary |
| ./entries/83/quality | null |  |
| ./entries/83/exact | null |  |
| ./entries/83/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/83/origin_version | string | 2.62 |
| ./entries/83/match | string | export |
| ./entries/83/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/83/quality_class | string | boundary-only |
| ./entries/84 | object | 18 |
| ./entries/84/name | string | RemoveOverlay |
| ./entries/84/start | integer | 191532 |
| ./entries/84/end | integer | 191593 |
| ./entries/84/kind | string | transferred |
| ./entries/84/source_version | string | 2.50 |
| ./entries/84/method | string | export-anchor-fuzzy |
| ./entries/84/quality | number | 0.6829 |
| ./entries/84/exact | boolean | false |
| ./entries/84/base_start | integer | 131812 |
| ./entries/84/base_end | integer | 131859 |
| ./entries/84/base_insns | integer | 18 |
| ./entries/84/target_insns | integer | 23 |
| ./entries/84/export_name_of_target | string | RemoveOverlay |
| ./entries/84/note | string | base export RemoveOverlay -> target 0x2ec2c; end by next-prologue+last-ret |
| ./entries/84/origin_version | string | 2.50 |
| ./entries/84/match | string | fuzzy |
| ./entries/84/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/84/quality_class | string | fuzzy |
| ./entries/85 | object | 18 |
| ./entries/85/name | string | CreateGraphicOverlay |
| ./entries/85/start | integer | 191596 |
| ./entries/85/end | integer | 191859 |
| ./entries/85/kind | string | transferred |
| ./entries/85/source_version | string | 2.50 |
| ./entries/85/method | string | export-anchor-fuzzy |
| ./entries/85/quality | number | 0.8235 |
| ./entries/85/exact | boolean | false |
| ./entries/85/base_start | integer | 131860 |
| ./entries/85/base_end | integer | 132101 |
| ./entries/85/base_insns | integer | 81 |
| ./entries/85/target_insns | integer | 89 |
| ./entries/85/export_name_of_target | string | CreateGraphicOverlay |
| ./entries/85/note | string | base export CreateGraphicOverlay -> target 0x2ec6c; end by next-prologue+last-ret |
| ./entries/85/origin_version | string | 2.50 |
| ./entries/85/match | string | fuzzy |
| ./entries/85/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/85/quality_class | string | fuzzy |
| ./entries/86 | object | 18 |
| ./entries/86/name | string | CreateTextOverlay |
| ./entries/86/start | integer | 191860 |
| ./entries/86/end | integer | 192185 |
| ./entries/86/kind | string | transferred |
| ./entries/86/source_version | string | 2.50 |
| ./entries/86/method | string | export-anchor-fuzzy |
| ./entries/86/quality | number | 0.7692 |
| ./entries/86/exact | boolean | false |
| ./entries/86/base_start | integer | 132104 |
| ./entries/86/base_end | integer | 132389 |
| ./entries/86/base_insns | integer | 94 |
| ./entries/86/target_insns | integer | 101 |
| ./entries/86/export_name_of_target | string | CreateTextOverlay |
| ./entries/86/note | string | base export CreateTextOverlay -> target 0x2ed74; end by next-prologue+last-ret |
| ./entries/86/origin_version | string | 2.50 |
| ./entries/86/match | string | fuzzy |
| ./entries/86/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/86/quality_class | string | fuzzy |
| ./entries/87 | object | 18 |
| ./entries/87/name | string | SetTextOverlay |
| ./entries/87/start | integer | 192248 |
| ./entries/87/end | integer | 192396 |
| ./entries/87/kind | string | transferred |
| ./entries/87/source_version | string | 2.50 |
| ./entries/87/method | string | export-anchor-fuzzy |
| ./entries/87/quality | number | 0.6875 |
| ./entries/87/exact | boolean | false |
| ./entries/87/base_start | integer | 132444 |
| ./entries/87/base_end | integer | 132575 |
| ./entries/87/base_insns | integer | 45 |
| ./entries/87/target_insns | integer | 51 |
| ./entries/87/export_name_of_target | string | SetTextOverlay |
| ./entries/87/note | string | base export SetTextOverlay -> target 0x2eef8; end by next-prologue+last-ret |
| ./entries/87/origin_version | string | 2.50 |
| ./entries/87/match | string | fuzzy |
| ./entries/87/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/87/quality_class | string | fuzzy |
| ./entries/88 | object | 18 |
| ./entries/88/name | string | MoveOverlay |
| ./entries/88/start | integer | 192460 |
| ./entries/88/end | integer | 192591 |
| ./entries/88/kind | string | transferred |
| ./entries/88/source_version | string | 2.50 |
| ./entries/88/method | string | export-anchor-fuzzy |
| ./entries/88/quality | number | 0.6747 |
| ./entries/88/exact | boolean | false |
| ./entries/88/base_start | integer | 132620 |
| ./entries/88/base_end | integer | 132747 |
| ./entries/88/base_insns | integer | 38 |
| ./entries/88/target_insns | integer | 45 |
| ./entries/88/export_name_of_target | string | MoveOverlay |
| ./entries/88/note | string | base export MoveOverlay -> target 0x2efcc; end by next-prologue+last-ret |
| ./entries/88/origin_version | string | 2.50 |
| ./entries/88/match | string | fuzzy |
| ./entries/88/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/88/quality_class | string | fuzzy |
| ./entries/89 | object | 13 |
| ./entries/89/name | string | IsOverlayValid |
| ./entries/89/start | integer | 192592 |
| ./entries/89/end | integer | 192634 |
| ./entries/89/kind | string | export-boundary |
| ./entries/89/source_version | string | 2.62 |
| ./entries/89/method | string | export-boundary |
| ./entries/89/quality | null |  |
| ./entries/89/exact | null |  |
| ./entries/89/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/89/origin_version | string | 2.62 |
| ./entries/89/match | string | export |
| ./entries/89/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/89/quality_class | string | boundary-only |
| ./entries/90 | object | 18 |
| ./entries/90/name | string | DisplaySpeechBackground |
| ./entries/90/start | integer | 192636 |
| ./entries/90/end | integer | 192931 |
| ./entries/90/kind | string | transferred |
| ./entries/90/source_version | string | 2.50 |
| ./entries/90/method | string | export-anchor-fuzzy |
| ./entries/90/quality | number | 0.5366 |
| ./entries/90/exact | boolean | false |
| ./entries/90/base_start | integer | 132748 |
| ./entries/90/base_end | integer | 132918 |
| ./entries/90/base_insns | integer | 64 |
| ./entries/90/target_insns | integer | 100 |
| ./entries/90/export_name_of_target | string | DisplaySpeechBackground |
| ./entries/90/note | string | base export DisplaySpeechBackground -> target 0x2f07c; end by next-prologue+last-ret |
| ./entries/90/origin_version | string | 2.50 |
| ./entries/90/match | string | fuzzy |
| ./entries/90/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/90/quality_class | string | fuzzy |
| ./entries/91 | object | 18 |
| ./entries/91/name | string | DisplayAt |
| ./entries/91/start | integer | 192932 |
| ./entries/91/end | integer | 193163 |
| ./entries/91/kind | string | transferred |
| ./entries/91/source_version | string | 2.50 |
| ./entries/91/method | string | export-anchor-fuzzy |
| ./entries/91/quality | number | 0.7821 |
| ./entries/91/exact | boolean | false |
| ./entries/91/base_start | integer | 132920 |
| ./entries/91/base_end | integer | 133142 |
| ./entries/91/base_insns | integer | 77 |
| ./entries/91/target_insns | integer | 79 |
| ./entries/91/export_name_of_target | string | DisplayAt |
| ./entries/91/note | string | base export DisplayAt -> target 0x2f1a4; end by next-prologue+last-ret |
| ./entries/91/origin_version | string | 2.50 |
| ./entries/91/match | string | fuzzy |
| ./entries/91/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/91/quality_class | string | fuzzy |
| ./entries/92 | object | 18 |
| ./entries/92/name | string | SetSpeechVolume |
| ./entries/92/start | integer | 194232 |
| ./entries/92/end | integer | 194345 |
| ./entries/92/kind | string | transferred |
| ./entries/92/source_version | string | 2.50 |
| ./entries/92/method | string | export-anchor-fuzzy |
| ./entries/92/quality | number | 0.7792 |
| ./entries/92/exact | boolean | false |
| ./entries/92/base_start | integer | 133912 |
| ./entries/92/base_end | integer | 134013 |
| ./entries/92/base_insns | integer | 36 |
| ./entries/92/target_insns | integer | 41 |
| ./entries/92/export_name_of_target | string | SetSpeechVolume |
| ./entries/92/note | string | base export SetSpeechVolume -> target 0x2f6b8; end by next-prologue+last-ret |
| ./entries/92/origin_version | string | 2.50 |
| ./entries/92/match | string | fuzzy |
| ./entries/92/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/92/quality_class | string | fuzzy |
| ./entries/93 | object | 18 |
| ./entries/93/name | string | SetSpeechFont |
| ./entries/93/start | integer | 194408 |
| ./entries/93/end | integer | 194460 |
| ./entries/93/kind | string | transferred |
| ./entries/93/source_version | string | 2.50 |
| ./entries/93/method | string | export-anchor-fuzzy |
| ./entries/93/quality | number | 0.5641 |
| ./entries/93/exact | boolean | false |
| ./entries/93/base_start | integer | 134052 |
| ./entries/93/base_end | integer | 134098 |
| ./entries/93/base_insns | integer | 16 |
| ./entries/93/target_insns | integer | 23 |
| ./entries/93/export_name_of_target | string | SetSpeechFont |
| ./entries/93/note | string | base export SetSpeechFont -> target 0x2f768; end by next-prologue+last-ret |
| ./entries/93/origin_version | string | 2.50 |
| ./entries/93/match | string | fuzzy |
| ./entries/93/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/93/quality_class | string | fuzzy |
| ./entries/94 | object | 18 |
| ./entries/94/name | string | SetNormalFont |
| ./entries/94/start | integer | 194504 |
| ./entries/94/end | integer | 194556 |
| ./entries/94/kind | string | transferred |
| ./entries/94/source_version | string | 2.50 |
| ./entries/94/method | string | export-anchor-fuzzy |
| ./entries/94/quality | number | 0.5641 |
| ./entries/94/exact | boolean | false |
| ./entries/94/base_start | integer | 134136 |
| ./entries/94/base_end | integer | 134182 |
| ./entries/94/base_insns | integer | 16 |
| ./entries/94/target_insns | integer | 23 |
| ./entries/94/export_name_of_target | string | SetNormalFont |
| ./entries/94/note | string | base export SetNormalFont -> target 0x2f7c8; end by next-prologue+last-ret |
| ./entries/94/origin_version | string | 2.50 |
| ./entries/94/match | string | fuzzy |
| ./entries/94/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/94/quality_class | string | fuzzy |
| ./entries/95 | object | 18 |
| ./entries/95/name | string | SetSpeechStyle |
| ./entries/95/start | integer | 194620 |
| ./entries/95/end | integer | 194667 |
| ./entries/95/kind | string | transferred |
| ./entries/95/source_version | string | 2.50 |
| ./entries/95/method | string | export-anchor-fuzzy |
| ./entries/95/quality | number | 0.75 |
| ./entries/95/exact | boolean | false |
| ./entries/95/base_start | integer | 134244 |
| ./entries/95/base_end | integer | 134286 |
| ./entries/95/base_insns | integer | 15 |
| ./entries/95/target_insns | integer | 17 |
| ./entries/95/export_name_of_target | string | SetSpeechStyle |
| ./entries/95/note | string | base export SetSpeechStyle -> target 0x2f83c; end by next-prologue+last-ret |
| ./entries/95/origin_version | string | 2.50 |
| ./entries/95/match | string | fuzzy |
| ./entries/95/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/95/quality_class | string | fuzzy |
| ./entries/96 | object | 18 |
| ./entries/96/name | string | PlaySpeech |
| ./entries/96/start | integer | 194720 |
| ./entries/96/end | integer | 194745 |
| ./entries/96/kind | string | transferred |
| ./entries/96/source_version | string | 2.50 |
| ./entries/96/method | string | export-anchor-fuzzy |
| ./entries/96/quality | number | 0.4762 |
| ./entries/96/exact | boolean | false |
| ./entries/96/base_start | integer | 134320 |
| ./entries/96/base_end | integer | 134337 |
| ./entries/96/base_insns | integer | 7 |
| ./entries/96/target_insns | integer | 14 |
| ./entries/96/export_name_of_target | string | PlaySpeech |
| ./entries/96/note | string | base export PlaySpeech -> target 0x2f8a0; end by next-prologue+last-ret |
| ./entries/96/origin_version | string | 2.50 |
| ./entries/96/match | string | fuzzy |
| ./entries/96/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/96/quality_class | string | fuzzy |
| ./entries/97 | object | 18 |
| ./entries/97/name | string | SetVoiceMode |
| ./entries/97/start | integer | 194804 |
| ./entries/97/end | integer | 194891 |
| ./entries/97/kind | string | transferred |
| ./entries/97/source_version | string | 2.50 |
| ./entries/97/method | string | export-anchor-fuzzy |
| ./entries/97/quality | number | 0.6909 |
| ./entries/97/exact | boolean | false |
| ./entries/97/base_start | integer | 134392 |
| ./entries/97/base_end | integer | 134468 |
| ./entries/97/base_insns | integer | 26 |
| ./entries/97/target_insns | integer | 29 |
| ./entries/97/export_name_of_target | string | SetVoiceMode |
| ./entries/97/note | string | base export SetVoiceMode -> target 0x2f8f4; end by next-prologue+last-ret |
| ./entries/97/origin_version | string | 2.50 |
| ./entries/97/match | string | fuzzy |
| ./entries/97/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/97/quality_class | string | fuzzy |
| ./entries/98 | object | 18 |
| ./entries/98/name | string | IsVoxAvailable |
| ./entries/98/start | integer | 194892 |
| ./entries/98/end | integer | 194922 |
| ./entries/98/kind | string | transferred |
| ./entries/98/source_version | string | 2.50 |
| ./entries/98/method | string | export-anchor-fuzzy |
| ./entries/98/quality | number | 0.7826 |
| ./entries/98/exact | boolean | false |
| ./entries/98/base_start | integer | 134472 |
| ./entries/98/base_end | integer | 134497 |
| ./entries/98/base_insns | integer | 11 |
| ./entries/98/target_insns | integer | 12 |
| ./entries/98/export_name_of_target | string | IsVoxAvailable |
| ./entries/98/note | string | base export IsVoxAvailable -> target 0x2f94c; end by next-prologue+last-ret |
| ./entries/98/origin_version | string | 2.50 |
| ./entries/98/match | string | fuzzy |
| ./entries/98/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/98/quality_class | string | fuzzy |
| ./entries/99 | object | 18 |
| ./entries/99/name | string | IsMusicVoxAvailable |
| ./entries/99/start | integer | 194924 |
| ./entries/99/end | integer | 194947 |
| ./entries/99/kind | string | transferred |
| ./entries/99/source_version | string | 2.50 |
| ./entries/99/method | string | export-anchor-fuzzy |
| ./entries/99/quality | number | 0.7059 |
| ./entries/99/exact | boolean | false |
| ./entries/99/base_start | integer | 134500 |
| ./entries/99/base_end | integer | 134517 |
| ./entries/99/base_insns | integer | 8 |
| ./entries/99/target_insns | integer | 9 |
| ./entries/99/export_name_of_target | string | IsMusicVoxAvailable |
| ./entries/99/note | string | base export IsMusicVoxAvailable -> target 0x2f96c; end by next-prologue+last-ret |
| ./entries/99/origin_version | string | 2.50 |
| ./entries/99/match | string | fuzzy |
| ./entries/99/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/99/quality_class | string | fuzzy |
| ./entries/100 | object | 18 |
| ./entries/100/name | string | DisplaySpeechAt |
| ./entries/100/start | integer | 200356 |
| ./entries/100/end | integer | 200435 |
| ./entries/100/kind | string | transferred |
| ./entries/100/source_version | string | 2.50 |
| ./entries/100/method | string | export-anchor-fuzzy |
| ./entries/100/quality | number | 0.3944 |
| ./entries/100/exact | boolean | false |
| ./entries/100/base_start | integer | 139888 |
| ./entries/100/base_end | integer | 140012 |
| ./entries/100/base_insns | integer | 42 |
| ./entries/100/target_insns | integer | 29 |
| ./entries/100/export_name_of_target | string | DisplaySpeechAt |
| ./entries/100/note | string | base export DisplaySpeechAt -> target 0x30ea4; end by next-prologue+last-ret |
| ./entries/100/origin_version | string | 2.50 |
| ./entries/100/match | string | fuzzy |
| ./entries/100/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/100/quality_class | string | fuzzy |
| ./entries/101 | object | 18 |
| ./entries/101/name | string | SetGlobalInt |
| ./entries/101/start | integer | 200488 |
| ./entries/101/end | integer | 200595 |
| ./entries/101/kind | string | transferred |
| ./entries/101/source_version | string | 2.50 |
| ./entries/101/method | string | export-anchor-fuzzy |
| ./entries/101/quality | number | 0.5333 |
| ./entries/101/exact | boolean | false |
| ./entries/101/base_start | integer | 140044 |
| ./entries/101/base_end | integer | 140113 |
| ./entries/101/base_insns | integer | 21 |
| ./entries/101/target_insns | integer | 39 |
| ./entries/101/export_name_of_target | string | SetGlobalInt |
| ./entries/101/note | string | base export SetGlobalInt -> target 0x30f28; end by next-prologue+last-ret |
| ./entries/101/origin_version | string | 2.50 |
| ./entries/101/match | string | fuzzy |
| ./entries/101/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/101/quality_class | string | fuzzy |
| ./entries/102 | object | 18 |
| ./entries/102/name | string | GetGlobalInt |
| ./entries/102/start | integer | 200628 |
| ./entries/102/end | integer | 200707 |
| ./entries/102/kind | string | transferred |
| ./entries/102/source_version | string | 2.50 |
| ./entries/102/method | string | export-anchor-fuzzy |
| ./entries/102/quality | number | 0.6296 |
| ./entries/102/exact | boolean | false |
| ./entries/102/base_start | integer | 140144 |
| ./entries/102/base_end | integer | 140217 |
| ./entries/102/base_insns | integer | 23 |
| ./entries/102/target_insns | integer | 31 |
| ./entries/102/export_name_of_target | string | GetGlobalInt |
| ./entries/102/note | string | base export GetGlobalInt -> target 0x30fb4; end by next-prologue+last-ret |
| ./entries/102/origin_version | string | 2.50 |
| ./entries/102/match | string | fuzzy |
| ./entries/102/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/102/quality_class | string | fuzzy |
| ./entries/103 | object | 13 |
| ./entries/103/name | string | SetGlobalString |
| ./entries/103/start | integer | 200796 |
| ./entries/103/end | integer | 200965 |
| ./entries/103/kind | string | export-boundary |
| ./entries/103/source_version | string | 2.62 |
| ./entries/103/method | string | export-boundary |
| ./entries/103/quality | null |  |
| ./entries/103/exact | null |  |
| ./entries/103/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/103/origin_version | string | 2.62 |
| ./entries/103/match | string | export |
| ./entries/103/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/103/quality_class | string | boundary-only |
| ./entries/104 | object | 13 |
| ./entries/104/name | string | GetGlobalString |
| ./entries/104/start | integer | 201024 |
| ./entries/104/end | integer | 201120 |
| ./entries/104/kind | string | export-boundary |
| ./entries/104/source_version | string | 2.62 |
| ./entries/104/method | string | export-boundary |
| ./entries/104/quality | null |  |
| ./entries/104/exact | null |  |
| ./entries/104/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/104/origin_version | string | 2.62 |
| ./entries/104/match | string | export |
| ./entries/104/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/104/quality_class | string | boundary-only |
| ./entries/105 | object | 18 |
| ./entries/105/name | string | SetScreenTransition |
| ./entries/105/start | integer | 201224 |
| ./entries/105/end | integer | 201300 |
| ./entries/105/kind | string | transferred |
| ./entries/105/source_version | string | 2.50 |
| ./entries/105/method | string | export-anchor-fuzzy |
| ./entries/105/quality | number | 0.4783 |
| ./entries/105/exact | boolean | false |
| ./entries/105/base_start | integer | 140264 |
| ./entries/105/base_end | integer | 140306 |
| ./entries/105/base_insns | integer | 15 |
| ./entries/105/target_insns | integer | 31 |
| ./entries/105/export_name_of_target | string | SetScreenTransition |
| ./entries/105/note | string | base export SetScreenTransition -> target 0x31208; end by next-prologue+last-ret |
| ./entries/105/origin_version | string | 2.50 |
| ./entries/105/match | string | fuzzy |
| ./entries/105/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/105/quality_class | string | fuzzy |
| ./entries/106 | object | 13 |
| ./entries/106/name | string | SetNextScreenTransition |
| ./entries/106/start | integer | 201408 |
| ./entries/106/end | integer | 201480 |
| ./entries/106/kind | string | export-boundary |
| ./entries/106/source_version | string | 2.62 |
| ./entries/106/method | string | export-boundary |
| ./entries/106/quality | null |  |
| ./entries/106/exact | null |  |
| ./entries/106/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/106/origin_version | string | 2.62 |
| ./entries/106/match | string | export |
| ./entries/106/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/106/quality_class | string | boundary-only |
| ./entries/107 | object | 13 |
| ./entries/107/name | string | SetFadeColor |
| ./entries/107/start | integer | 201556 |
| ./entries/107/end | integer | 201659 |
| ./entries/107/kind | string | export-boundary |
| ./entries/107/source_version | string | 2.62 |
| ./entries/107/method | string | export-boundary |
| ./entries/107/quality | null |  |
| ./entries/107/exact | null |  |
| ./entries/107/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/107/origin_version | string | 2.62 |
| ./entries/107/match | string | export |
| ./entries/107/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/107/quality_class | string | boundary-only |
| ./entries/108 | object | 18 |
| ./entries/108/name | string | SetSkipSpeech |
| ./entries/108/start | integer | 201744 |
| ./entries/108/end | integer | 201834 |
| ./entries/108/kind | string | transferred |
| ./entries/108/source_version | string | 2.50 |
| ./entries/108/method | string | export-anchor-fuzzy |
| ./entries/108/quality | number | 0.4 |
| ./entries/108/exact | boolean | false |
| ./entries/108/base_start | integer | 140364 |
| ./entries/108/base_end | integer | 140406 |
| ./entries/108/base_insns | integer | 15 |
| ./entries/108/target_insns | integer | 40 |
| ./entries/108/export_name_of_target | string | SetSkipSpeech |
| ./entries/108/note | string | base export SetSkipSpeech -> target 0x31410; end by next-prologue+last-ret |
| ./entries/108/origin_version | string | 2.50 |
| ./entries/108/match | string | fuzzy |
| ./entries/108/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/108/quality_class | string | fuzzy |
| ./entries/109 | object | 18 |
| ./entries/109/name | string | DisplayAtY |
| ./entries/109/start | integer | 201900 |
| ./entries/109/end | integer | 202160 |
| ./entries/109/kind | string | transferred |
| ./entries/109/source_version | string | 2.50 |
| ./entries/109/method | string | export-anchor-fuzzy |
| ./entries/109/quality | number | 0.5772 |
| ./entries/109/exact | boolean | false |
| ./entries/109/base_start | integer | 140500 |
| ./entries/109/base_end | integer | 140673 |
| ./entries/109/base_insns | integer | 62 |
| ./entries/109/target_insns | integer | 87 |
| ./entries/109/export_name_of_target | string | DisplayAtY |
| ./entries/109/note | string | base export DisplayAtY -> target 0x314ac; end by next-prologue+last-ret |
| ./entries/109/origin_version | string | 2.50 |
| ./entries/109/match | string | fuzzy |
| ./entries/109/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/109/quality_class | string | fuzzy |
| ./entries/110 | object | 18 |
| ./entries/110/name | string | Display |
| ./entries/110/start | integer | 202164 |
| ./entries/110/end | integer | 202248 |
| ./entries/110/kind | string | transferred |
| ./entries/110/source_version | string | 2.50 |
| ./entries/110/method | string | export-anchor-fuzzy |
| ./entries/110/quality | number | 0.5769 |
| ./entries/110/exact | boolean | false |
| ./entries/110/base_start | integer | 140676 |
| ./entries/110/base_end | integer | 140749 |
| ./entries/110/base_insns | integer | 24 |
| ./entries/110/target_insns | integer | 28 |
| ./entries/110/export_name_of_target | string | Display |
| ./entries/110/note | string | base export Display -> target 0x315b4; end by next-prologue+last-ret |
| ./entries/110/origin_version | string | 2.50 |
| ./entries/110/match | string | fuzzy |
| ./entries/110/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/110/quality_class | string | fuzzy |
| ./entries/111 | object | 13 |
| ./entries/111/name | string | DisplaySpeech |
| ./entries/111/start | integer | 202316 |
| ./entries/111/end | integer | 202519 |
| ./entries/111/kind | string | export-alias |
| ./entries/111/source_version | string | 2.62 |
| ./entries/111/method | string | export-alias |
| ./entries/111/quality | number | 0.4694 |
| ./entries/111/exact | boolean | false |
| ./entries/111/note | string | script export name for transferred __sc_displayspeech |
| ./entries/111/origin_version | string | 2.62 |
| ./entries/111/match | string | fuzzy |
| ./entries/111/boundary_source | string | matched instruction window |
| ./entries/111/quality_class | string | fuzzy |
| ./entries/112 | object | 18 |
| ./entries/112/name | string | __sc_displayspeech |
| ./entries/112/start | integer | 202316 |
| ./entries/112/end | integer | 202519 |
| ./entries/112/kind | string | transferred |
| ./entries/112/source_version | string | 2.50 |
| ./entries/112/method | string | export-anchor-fuzzy |
| ./entries/112/quality | number | 0.4694 |
| ./entries/112/exact | boolean | false |
| ./entries/112/base_start | integer | 140796 |
| ./entries/112/base_end | integer | 140905 |
| ./entries/112/base_insns | integer | 35 |
| ./entries/112/target_insns | integer | 63 |
| ./entries/112/export_name_of_target | string | DisplaySpeech |
| ./entries/112/note | string | base export DisplaySpeech -> target 0x3164c; end by next-prologue+last-ret |
| ./entries/112/origin_version | string | 2.50 |
| ./entries/112/match | string | fuzzy |
| ./entries/112/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/112/quality_class | string | fuzzy |
| ./entries/113 | object | 13 |
| ./entries/113/name | string | DisplayTopBar |
| ./entries/113/start | integer | 202520 |
| ./entries/113/end | integer | 202812 |
| ./entries/113/kind | string | export-boundary |
| ./entries/113/source_version | string | 2.62 |
| ./entries/113/method | string | export-boundary |
| ./entries/113/quality | null |  |
| ./entries/113/exact | null |  |
| ./entries/113/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/113/origin_version | string | 2.62 |
| ./entries/113/match | string | export |
| ./entries/113/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/113/quality_class | string | boundary-only |
| ./entries/114 | object | 13 |
| ./entries/114/name | string | DisplayMessageBar |
| ./entries/114/start | integer | 202816 |
| ./entries/114/end | integer | 202891 |
| ./entries/114/kind | string | export-boundary |
| ./entries/114/source_version | string | 2.62 |
| ./entries/114/method | string | export-boundary |
| ./entries/114/quality | null |  |
| ./entries/114/exact | null |  |
| ./entries/114/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/114/origin_version | string | 2.62 |
| ./entries/114/match | string | export |
| ./entries/114/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/114/quality_class | string | boundary-only |
| ./entries/115 | object | 13 |
| ./entries/115/name | string | DisplayThought |
| ./entries/115/start | integer | 202960 |
| ./entries/115/end | integer | 203375 |
| ./entries/115/kind | string | export-boundary |
| ./entries/115/source_version | string | 2.62 |
| ./entries/115/method | string | export-boundary |
| ./entries/115/quality | null |  |
| ./entries/115/exact | null |  |
| ./entries/115/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/115/origin_version | string | 2.62 |
| ./entries/115/match | string | export |
| ./entries/115/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/115/quality_class | string | boundary-only |
| ./entries/116 | object | 18 |
| ./entries/116/name | string | GetMessageText |
| ./entries/116/start | integer | 204640 |
| ./entries/116/end | integer | 204695 |
| ./entries/116/kind | string | transferred |
| ./entries/116/source_version | string | 2.50 |
| ./entries/116/method | string | export-anchor-fuzzy |
| ./entries/116/quality | number | 0.7222 |
| ./entries/116/exact | boolean | false |
| ./entries/116/base_start | integer | 142028 |
| ./entries/116/base_end | integer | 142072 |
| ./entries/116/base_insns | integer | 16 |
| ./entries/116/target_insns | integer | 20 |
| ./entries/116/export_name_of_target | string | GetMessageText |
| ./entries/116/note | string | base export GetMessageText -> target 0x31f60; end by next-prologue+last-ret |
| ./entries/116/origin_version | string | 2.50 |
| ./entries/116/match | string | fuzzy |
| ./entries/116/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/116/quality_class | string | fuzzy |
| ./entries/117 | object | 18 |
| ./entries/117/name | string | DisplayMessageAtY |
| ./entries/117/start | integer | 204844 |
| ./entries/117/end | integer | 205267 |
| ./entries/117/kind | string | transferred |
| ./entries/117/source_version | string | 2.50 |
| ./entries/117/method | string | export-anchor-fuzzy |
| ./entries/117/quality | number | 0.5767 |
| ./entries/117/exact | boolean | false |
| ./entries/117/base_start | integer | 142212 |
| ./entries/117/base_end | integer | 142585 |
| ./entries/117/base_insns | integer | 97 |
| ./entries/117/target_insns | integer | 118 |
| ./entries/117/export_name_of_target | string | DisplayMessageAtY |
| ./entries/117/note | string | base export DisplayMessageAtY -> target 0x3202c; end by next-prologue+last-ret |
| ./entries/117/origin_version | string | 2.50 |
| ./entries/117/match | string | fuzzy |
| ./entries/117/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/117/quality_class | string | fuzzy |
| ./entries/118 | object | 18 |
| ./entries/118/name | string | DisplayMessage |
| ./entries/118/start | integer | 205268 |
| ./entries/118/end | integer | 205294 |
| ./entries/118/kind | string | transferred |
| ./entries/118/source_version | string | 2.50 |
| ./entries/118/method | string | export-anchor-fuzzy |
| ./entries/118/quality | number | 0.6667 |
| ./entries/118/exact | boolean | false |
| ./entries/118/base_start | integer | 142588 |
| ./entries/118/base_end | integer | 142606 |
| ./entries/118/base_insns | integer | 9 |
| ./entries/118/target_insns | integer | 12 |
| ./entries/118/export_name_of_target | string | DisplayMessage |
| ./entries/118/note | string | base export DisplayMessage -> target 0x321d4; end by next-prologue+last-ret |
| ./entries/118/origin_version | string | 2.50 |
| ./entries/118/match | string | fuzzy |
| ./entries/118/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/118/quality_class | string | fuzzy |
| ./entries/119 | object | 18 |
| ./entries/119/name | string | RawSaveScreen |
| ./entries/119/start | integer | 205296 |
| ./entries/119/end | integer | 205426 |
| ./entries/119/kind | string | transferred |
| ./entries/119/source_version | string | 2.50 |
| ./entries/119/method | string | export-anchor-fuzzy |
| ./entries/119/quality | number | 0.8539 |
| ./entries/119/exact | boolean | false |
| ./entries/119/base_start | integer | 142608 |
| ./entries/119/base_end | integer | 142734 |
| ./entries/119/base_insns | integer | 43 |
| ./entries/119/target_insns | integer | 46 |
| ./entries/119/export_name_of_target | string | RawSaveScreen |
| ./entries/119/note | string | base export RawSaveScreen -> target 0x321f0; end by next-prologue+last-ret |
| ./entries/119/origin_version | string | 2.50 |
| ./entries/119/match | string | fuzzy |
| ./entries/119/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/119/quality_class | string | fuzzy |
| ./entries/120 | object | 18 |
| ./entries/120/name | string | RawRestoreScreen |
| ./entries/120/start | integer | 205524 |
| ./entries/120/end | integer | 205629 |
| ./entries/120/kind | string | transferred |
| ./entries/120/source_version | string | 2.50 |
| ./entries/120/method | string | export-anchor-fuzzy |
| ./entries/120/quality | number | 0.7838 |
| ./entries/120/exact | boolean | false |
| ./entries/120/base_start | integer | 142820 |
| ./entries/120/base_end | integer | 142921 |
| ./entries/120/base_insns | integer | 34 |
| ./entries/120/target_insns | integer | 40 |
| ./entries/120/export_name_of_target | string | RawRestoreScreen |
| ./entries/120/note | string | base export RawRestoreScreen -> target 0x322d4; end by next-prologue+last-ret |
| ./entries/120/origin_version | string | 2.50 |
| ./entries/120/match | string | fuzzy |
| ./entries/120/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/120/quality_class | string | fuzzy |
| ./entries/121 | object | 13 |
| ./entries/121/name | string | RawRestoreScreenTinted |
| ./entries/121/start | integer | 205860 |
| ./entries/121/end | integer | 206087 |
| ./entries/121/kind | string | export-boundary |
| ./entries/121/source_version | string | 2.62 |
| ./entries/121/method | string | export-boundary |
| ./entries/121/quality | null |  |
| ./entries/121/exact | null |  |
| ./entries/121/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/121/origin_version | string | 2.62 |
| ./entries/121/match | string | export |
| ./entries/121/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/121/quality_class | string | boundary-only |
| ./entries/122 | object | 13 |
| ./entries/122/name | string | RawDrawFrameTransparent |
| ./entries/122/start | integer | 206344 |
| ./entries/122/end | integer | 206808 |
| ./entries/122/kind | string | export-boundary |
| ./entries/122/source_version | string | 2.62 |
| ./entries/122/method | string | export-boundary |
| ./entries/122/quality | null |  |
| ./entries/122/exact | null |  |
| ./entries/122/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/122/origin_version | string | 2.62 |
| ./entries/122/match | string | export |
| ./entries/122/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/122/quality_class | string | boundary-only |
| ./entries/123 | object | 18 |
| ./entries/123/name | string | RawClearScreen |
| ./entries/123/start | integer | 206812 |
| ./entries/123/end | integer | 206910 |
| ./entries/123/kind | string | transferred |
| ./entries/123/source_version | string | 2.50 |
| ./entries/123/method | string | export-anchor-fuzzy |
| ./entries/123/quality | number | 0.6275 |
| ./entries/123/exact | boolean | false |
| ./entries/123/base_start | integer | 142924 |
| ./entries/123/base_end | integer | 142994 |
| ./entries/123/base_insns | integer | 21 |
| ./entries/123/target_insns | integer | 30 |
| ./entries/123/export_name_of_target | string | RawClearScreen |
| ./entries/123/note | string | base export RawClearScreen -> target 0x327dc; end by next-prologue+last-ret |
| ./entries/123/origin_version | string | 2.50 |
| ./entries/123/match | string | fuzzy |
| ./entries/123/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/123/quality_class | string | fuzzy |
| ./entries/124 | object | 18 |
| ./entries/124/name | string | RawSetColor |
| ./entries/124/start | integer | 206912 |
| ./entries/124/end | integer | 206987 |
| ./entries/124/kind | string | transferred |
| ./entries/124/source_version | string | 2.50 |
| ./entries/124/method | string | export-anchor-fuzzy |
| ./entries/124/quality | number | 0.4706 |
| ./entries/124/exact | boolean | false |
| ./entries/124/base_start | integer | 142996 |
| ./entries/124/base_end | integer | 143019 |
| ./entries/124/base_insns | integer | 10 |
| ./entries/124/target_insns | integer | 24 |
| ./entries/124/export_name_of_target | string | RawSetColor |
| ./entries/124/note | string | base export RawSetColor -> target 0x32840; end by next-prologue+last-ret |
| ./entries/124/origin_version | string | 2.50 |
| ./entries/124/match | string | fuzzy |
| ./entries/124/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/124/quality_class | string | fuzzy |
| ./entries/125 | object | 13 |
| ./entries/125/name | string | RawSetColorRGB |
| ./entries/125/start | integer | 207056 |
| ./entries/125/end | integer | 207192 |
| ./entries/125/kind | string | export-boundary |
| ./entries/125/source_version | string | 2.62 |
| ./entries/125/method | string | export-boundary |
| ./entries/125/quality | null |  |
| ./entries/125/exact | null |  |
| ./entries/125/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/125/origin_version | string | 2.62 |
| ./entries/125/match | string | export |
| ./entries/125/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/125/quality_class | string | boundary-only |
| ./entries/126 | object | 18 |
| ./entries/126/name | string | RawPrint |
| ./entries/126/start | integer | 207260 |
| ./entries/126/end | integer | 207535 |
| ./entries/126/kind | string | transferred |
| ./entries/126/source_version | string | 2.50 |
| ./entries/126/method | string | export-anchor-fuzzy |
| ./entries/126/quality | number | 0.5366 |
| ./entries/126/exact | boolean | false |
| ./entries/126/base_start | integer | 143020 |
| ./entries/126/base_end | integer | 143206 |
| ./entries/126/base_insns | integer | 49 |
| ./entries/126/target_insns | integer | 74 |
| ./entries/126/export_name_of_target | string | RawPrint |
| ./entries/126/note | string | base export RawPrint -> target 0x3299c; end by next-prologue+last-ret |
| ./entries/126/origin_version | string | 2.50 |
| ./entries/126/match | string | fuzzy |
| ./entries/126/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/126/quality_class | string | fuzzy |
| ./entries/127 | object | 18 |
| ./entries/127/name | string | RawPrintMessageWrapped |
| ./entries/127/start | integer | 207596 |
| ./entries/127/end | integer | 207959 |
| ./entries/127/kind | string | transferred |
| ./entries/127/source_version | string | 2.50 |
| ./entries/127/method | string | export-anchor-fuzzy |
| ./entries/127/quality | number | 0.7166 |
| ./entries/127/exact | boolean | false |
| ./entries/127/base_start | integer | 143252 |
| ./entries/127/base_end | integer | 143596 |
| ./entries/127/base_insns | integer | 91 |
| ./entries/127/target_insns | integer | 96 |
| ./entries/127/export_name_of_target | string | RawPrintMessageWrapped |
| ./entries/127/note | string | base export RawPrintMessageWrapped -> target 0x32aec; end by next-prologue+last-ret |
| ./entries/127/origin_version | string | 2.50 |
| ./entries/127/match | string | fuzzy |
| ./entries/127/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/127/quality_class | string | fuzzy |
| ./entries/128 | object | 18 |
| ./entries/128/name | string | RawDrawImage |
| ./entries/128/start | integer | 208020 |
| ./entries/128/end | integer | 208218 |
| ./entries/128/kind | string | transferred |
| ./entries/128/source_version | string | 2.50 |
| ./entries/128/method | string | export-anchor-fuzzy |
| ./entries/128/quality | number | 0.7429 |
| ./entries/128/exact | boolean | false |
| ./entries/128/base_start | integer | 143652 |
| ./entries/128/base_end | integer | 143821 |
| ./entries/128/base_insns | integer | 48 |
| ./entries/128/target_insns | integer | 57 |
| ./entries/128/export_name_of_target | string | RawDrawImage |
| ./entries/128/note | string | base export RawDrawImage -> target 0x32c94; end by next-prologue+last-ret |
| ./entries/128/origin_version | string | 2.50 |
| ./entries/128/match | string | fuzzy |
| ./entries/128/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/128/quality_class | string | fuzzy |
| ./entries/129 | object | 13 |
| ./entries/129/name | string | RawDrawImageTransparent |
| ./entries/129/start | integer | 208280 |
| ./entries/129/end | integer | 208393 |
| ./entries/129/kind | string | export-boundary |
| ./entries/129/source_version | string | 2.62 |
| ./entries/129/method | string | export-boundary |
| ./entries/129/quality | null |  |
| ./entries/129/exact | null |  |
| ./entries/129/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/129/origin_version | string | 2.62 |
| ./entries/129/match | string | export |
| ./entries/129/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/129/quality_class | string | boundary-only |
| ./entries/130 | object | 13 |
| ./entries/130/name | string | RawDrawImageResized |
| ./entries/130/start | integer | 208612 |
| ./entries/130/end | integer | 209075 |
| ./entries/130/kind | string | export-boundary |
| ./entries/130/source_version | string | 2.62 |
| ./entries/130/method | string | export-boundary |
| ./entries/130/quality | null |  |
| ./entries/130/exact | null |  |
| ./entries/130/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/130/origin_version | string | 2.62 |
| ./entries/130/match | string | export |
| ./entries/130/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/130/quality_class | string | boundary-only |
| ./entries/131 | object | 18 |
| ./entries/131/name | string | RawDrawLine |
| ./entries/131/start | integer | 209076 |
| ./entries/131/end | integer | 209304 |
| ./entries/131/kind | string | transferred |
| ./entries/131/source_version | string | 2.50 |
| ./entries/131/method | string | export-anchor-fuzzy |
| ./entries/131/quality | number | 0.7812 |
| ./entries/131/exact | boolean | false |
| ./entries/131/base_start | integer | 143824 |
| ./entries/131/base_end | integer | 144025 |
| ./entries/131/base_insns | integer | 60 |
| ./entries/131/target_insns | integer | 68 |
| ./entries/131/export_name_of_target | string | RawDrawLine |
| ./entries/131/note | string | base export RawDrawLine -> target 0x330b4; end by next-prologue+last-ret |
| ./entries/131/origin_version | string | 2.50 |
| ./entries/131/match | string | fuzzy |
| ./entries/131/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/131/quality_class | string | fuzzy |
| ./entries/132 | object | 13 |
| ./entries/132/name | string | RawDrawCircle |
| ./entries/132/start | integer | 209308 |
| ./entries/132/end | integer | 209439 |
| ./entries/132/kind | string | export-boundary |
| ./entries/132/source_version | string | 2.62 |
| ./entries/132/method | string | export-boundary |
| ./entries/132/quality | null |  |
| ./entries/132/exact | null |  |
| ./entries/132/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/132/origin_version | string | 2.62 |
| ./entries/132/match | string | export |
| ./entries/132/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/132/quality_class | string | boundary-only |
| ./entries/133 | object | 13 |
| ./entries/133/name | string | RawDrawRectangle |
| ./entries/133/start | integer | 209440 |
| ./entries/133/end | integer | 209608 |
| ./entries/133/kind | string | export-boundary |
| ./entries/133/source_version | string | 2.62 |
| ./entries/133/method | string | export-boundary |
| ./entries/133/quality | null |  |
| ./entries/133/exact | null |  |
| ./entries/133/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/133/origin_version | string | 2.62 |
| ./entries/133/match | string | export |
| ./entries/133/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/133/quality_class | string | boundary-only |
| ./entries/134 | object | 18 |
| ./entries/134/name | string | RawDrawTriangle |
| ./entries/134/start | integer | 209612 |
| ./entries/134/end | integer | 209791 |
| ./entries/134/kind | string | transferred |
| ./entries/134/source_version | string | 2.50 |
| ./entries/134/method | string | export-anchor-fuzzy |
| ./entries/134/quality | number | 0.866 |
| ./entries/134/exact | boolean | false |
| ./entries/134/base_start | integer | 144028 |
| ./entries/134/base_end | integer | 144185 |
| ./entries/134/base_insns | integer | 45 |
| ./entries/134/target_insns | integer | 52 |
| ./entries/134/export_name_of_target | string | RawDrawTriangle |
| ./entries/134/note | string | base export RawDrawTriangle -> target 0x332cc; end by next-prologue+last-ret |
| ./entries/134/origin_version | string | 2.50 |
| ./entries/134/match | string | fuzzy |
| ./entries/134/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/134/quality_class | string | fuzzy |
| ./entries/135 | object | 18 |
| ./entries/135/name | string | SaveScreenShot |
| ./entries/135/start | integer | 209800 |
| ./entries/135/end | integer | 209898 |
| ./entries/135/kind | string | transferred |
| ./entries/135/source_version | string | 2.50 |
| ./entries/135/method | string | export-anchor-fuzzy |
| ./entries/135/quality | number | 0.7671 |
| ./entries/135/exact | boolean | false |
| ./entries/135/base_start | integer | 144192 |
| ./entries/135/base_end | integer | 144277 |
| ./entries/135/base_insns | integer | 33 |
| ./entries/135/target_insns | integer | 40 |
| ./entries/135/export_name_of_target | string | SaveScreenShot |
| ./entries/135/note | string | base export SaveScreenShot -> target 0x33388; end by next-prologue+last-ret |
| ./entries/135/origin_version | string | 2.50 |
| ./entries/135/match | string | fuzzy |
| ./entries/135/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/135/quality_class | string | fuzzy |
| ./entries/136 | object | 18 |
| ./entries/136/name | string | SetObjectView |
| ./entries/136/start | integer | 210080 |
| ./entries/136/end | integer | 210492 |
| ./entries/136/kind | string | transferred |
| ./entries/136/source_version | string | 2.50 |
| ./entries/136/method | string | export-anchor-fuzzy |
| ./entries/136/quality | number | 0.3604 |
| ./entries/136/exact | boolean | false |
| ./entries/136/base_start | integer | 144368 |
| ./entries/136/base_end | integer | 144673 |
| ./entries/136/base_insns | integer | 90 |
| ./entries/136/target_insns | integer | 132 |
| ./entries/136/export_name_of_target | string | SetObjectView |
| ./entries/136/note | string | base export SetObjectView -> target 0x334a0; end by next-prologue+last-ret |
| ./entries/136/origin_version | string | 2.50 |
| ./entries/136/match | string | fuzzy |
| ./entries/136/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/136/quality_class | string | fuzzy |
| ./entries/137 | object | 18 |
| ./entries/137/name | string | SetObjectFrame |
| ./entries/137/start | integer | 210668 |
| ./entries/137/end | integer | 211089 |
| ./entries/137/kind | string | transferred |
| ./entries/137/source_version | string | 2.50 |
| ./entries/137/method | string | export-anchor-fuzzy |
| ./entries/137/quality | number | 0.4494 |
| ./entries/137/exact | boolean | false |
| ./entries/137/base_start | integer | 144808 |
| ./entries/137/base_end | integer | 145214 |
| ./entries/137/base_insns | integer | 126 |
| ./entries/137/target_insns | integer | 141 |
| ./entries/137/export_name_of_target | string | SetObjectFrame |
| ./entries/137/note | string | base export SetObjectFrame -> target 0x336ec; end by next-prologue+last-ret |
| ./entries/137/origin_version | string | 2.50 |
| ./entries/137/match | string | fuzzy |
| ./entries/137/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/137/quality_class | string | fuzzy |
| ./entries/138 | object | 18 |
| ./entries/138/name | string | SetObjectTransparency |
| ./entries/138/start | integer | 211236 |
| ./entries/138/end | integer | 211488 |
| ./entries/138/kind | string | transferred |
| ./entries/138/source_version | string | 2.50 |
| ./entries/138/method | string | export-anchor-fuzzy |
| ./entries/138/quality | number | 0.4316 |
| ./entries/138/exact | boolean | false |
| ./entries/138/base_start | integer | 145340 |
| ./entries/138/base_end | integer | 145644 |
| ./entries/138/base_insns | integer | 98 |
| ./entries/138/target_insns | integer | 92 |
| ./entries/138/export_name_of_target | string | SetObjectTransparency |
| ./entries/138/note | string | base export SetObjectTransparency -> target 0x33924; end by next-prologue+last-ret |
| ./entries/138/origin_version | string | 2.50 |
| ./entries/138/match | string | fuzzy |
| ./entries/138/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/138/quality_class | string | fuzzy |
| ./entries/139 | object | 18 |
| ./entries/139/name | string | SetObjectBaseline |
| ./entries/139/start | integer | 211572 |
| ./entries/139/end | integer | 211696 |
| ./entries/139/kind | string | transferred |
| ./entries/139/source_version | string | 2.50 |
| ./entries/139/method | string | export-anchor-fuzzy |
| ./entries/139/quality | number | 0.5 |
| ./entries/139/exact | boolean | false |
| ./entries/139/base_start | integer | 145700 |
| ./entries/139/base_end | integer | 145759 |
| ./entries/139/base_insns | integer | 21 |
| ./entries/139/target_insns | integer | 43 |
| ./entries/139/export_name_of_target | string | SetObjectBaseline |
| ./entries/139/note | string | base export SetObjectBaseline -> target 0x33a74; end by next-prologue+last-ret |
| ./entries/139/origin_version | string | 2.50 |
| ./entries/139/match | string | fuzzy |
| ./entries/139/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/139/quality_class | string | fuzzy |
| ./entries/140 | object | 18 |
| ./entries/140/name | string | SetCharacterBaseline |
| ./entries/140/start | integer | 211768 |
| ./entries/140/end | integer | 211850 |
| ./entries/140/kind | string | transferred |
| ./entries/140/source_version | string | 2.50 |
| ./entries/140/method | string | export-anchor-fuzzy |
| ./entries/140/quality | number | 0.7333 |
| ./entries/140/exact | boolean | false |
| ./entries/140/base_start | integer | 145816 |
| ./entries/140/base_end | integer | 145887 |
| ./entries/140/base_insns | integer | 25 |
| ./entries/140/target_insns | integer | 35 |
| ./entries/140/export_name_of_target | string | SetCharacterBaseline |
| ./entries/140/note | string | base export SetCharacterBaseline -> target 0x33b38; end by next-prologue+last-ret |
| ./entries/140/origin_version | string | 2.50 |
| ./entries/140/match | string | fuzzy |
| ./entries/140/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/140/quality_class | string | fuzzy |
| ./entries/141 | object | 18 |
| ./entries/141/name | string | SetCharacterTransparency |
| ./entries/141/start | integer | 212004 |
| ./entries/141/end | integer | 212282 |
| ./entries/141/kind | string | transferred |
| ./entries/141/source_version | string | 2.50 |
| ./entries/141/method | string | export-anchor-fuzzy |
| ./entries/141/quality | number | 0.4444 |
| ./entries/141/exact | boolean | false |
| ./entries/141/base_start | integer | 146008 |
| ./entries/141/base_end | integer | 146381 |
| ./entries/141/base_insns | integer | 122 |
| ./entries/141/target_insns | integer | 94 |
| ./entries/141/export_name_of_target | string | SetCharacterTransparency |
| ./entries/141/note | string | base export SetCharacterTransparency -> target 0x33c24; end by next-prologue+last-ret |
| ./entries/141/origin_version | string | 2.50 |
| ./entries/141/match | string | fuzzy |
| ./entries/141/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/141/quality_class | string | fuzzy |
| ./entries/142 | object | 18 |
| ./entries/142/name | string | AnimateCharacter |
| ./entries/142/start | integer | 212284 |
| ./entries/142/end | integer | 212324 |
| ./entries/142/kind | string | transferred |
| ./entries/142/source_version | string | 2.50 |
| ./entries/142/method | string | export-anchor-fuzzy |
| ./entries/142/quality | number | 0.7647 |
| ./entries/142/exact | boolean | false |
| ./entries/142/base_start | integer | 146384 |
| ./entries/142/base_end | integer | 146414 |
| ./entries/142/base_insns | integer | 15 |
| ./entries/142/target_insns | integer | 19 |
| ./entries/142/export_name_of_target | string | AnimateCharacter |
| ./entries/142/note | string | base export AnimateCharacter -> target 0x33d3c; end by next-prologue+last-ret |
| ./entries/142/origin_version | string | 2.50 |
| ./entries/142/match | string | fuzzy |
| ./entries/142/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/142/quality_class | string | fuzzy |
| ./entries/143 | object | 13 |
| ./entries/143/name | string | AnimateCharacterEx |
| ./entries/143/start | integer | 212392 |
| ./entries/143/end | integer | 212522 |
| ./entries/143/kind | string | export-boundary |
| ./entries/143/source_version | string | 2.62 |
| ./entries/143/method | string | export-boundary |
| ./entries/143/quality | null |  |
| ./entries/143/exact | null |  |
| ./entries/143/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/143/origin_version | string | 2.62 |
| ./entries/143/match | string | export |
| ./entries/143/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/143/quality_class | string | boundary-only |
| ./entries/144 | object | 13 |
| ./entries/144/name | string | AnimateObjectEx |
| ./entries/144/start | integer | 214008 |
| ./entries/144/end | integer | 215406 |
| ./entries/144/kind | string | export-boundary |
| ./entries/144/source_version | string | 2.62 |
| ./entries/144/method | string | export-boundary |
| ./entries/144/quality | null |  |
| ./entries/144/exact | null |  |
| ./entries/144/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/144/origin_version | string | 2.62 |
| ./entries/144/match | string | export |
| ./entries/144/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/144/quality_class | string | boundary-only |
| ./entries/145 | object | 18 |
| ./entries/145/name | string | AnimateObject |
| ./entries/145/start | integer | 215408 |
| ./entries/145/end | integer | 215448 |
| ./entries/145/kind | string | transferred |
| ./entries/145/source_version | string | 2.50 |
| ./entries/145/method | string | export-anchor-fuzzy |
| ./entries/145/quality | number | 0.1327 |
| ./entries/145/exact | boolean | false |
| ./entries/145/base_start | integer | 147168 |
| ./entries/145/base_end | integer | 147743 |
| ./entries/145/base_insns | integer | 177 |
| ./entries/145/target_insns | integer | 19 |
| ./entries/145/export_name_of_target | string | AnimateObject |
| ./entries/145/note | string | base export AnimateObject -> target 0x34970; end by next-prologue+last-ret |
| ./entries/145/origin_version | string | 2.50 |
| ./entries/145/match | string | fuzzy |
| ./entries/145/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/145/quality_class | string | fuzzy |
| ./entries/146 | object | 18 |
| ./entries/146/name | string | MergeObject |
| ./entries/146/start | integer | 215652 |
| ./entries/146/end | integer | 215990 |
| ./entries/146/kind | string | transferred |
| ./entries/146/source_version | string | 2.50 |
| ./entries/146/method | string | export-anchor-fuzzy |
| ./entries/146/quality | number | 0.4577 |
| ./entries/146/exact | boolean | false |
| ./entries/146/base_start | integer | 147852 |
| ./entries/146/base_end | integer | 148163 |
| ./entries/146/base_insns | integer | 91 |
| ./entries/146/target_insns | integer | 110 |
| ./entries/146/export_name_of_target | string | MergeObject |
| ./entries/146/note | string | base export MergeObject -> target 0x34a64; end by next-prologue+last-ret |
| ./entries/146/origin_version | string | 2.50 |
| ./entries/146/match | string | fuzzy |
| ./entries/146/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/146/quality_class | string | fuzzy |
| ./entries/147 | object | 13 |
| ./entries/147/name | string | StopObjectMoving |
| ./entries/147/start | integer | 216064 |
| ./entries/147/end | integer | 216165 |
| ./entries/147/kind | string | export-boundary |
| ./entries/147/source_version | string | 2.62 |
| ./entries/147/method | string | export-boundary |
| ./entries/147/quality | null |  |
| ./entries/147/exact | null |  |
| ./entries/147/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/147/origin_version | string | 2.62 |
| ./entries/147/match | string | export |
| ./entries/147/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/147/quality_class | string | boundary-only |
| ./entries/148 | object | 18 |
| ./entries/148/name | string | ObjectOff |
| ./entries/148/start | integer | 216252 |
| ./entries/148/end | integer | 216392 |
| ./entries/148/kind | string | transferred |
| ./entries/148/source_version | string | 2.50 |
| ./entries/148/method | string | export-anchor-fuzzy |
| ./entries/148/quality | number | 0.3467 |
| ./entries/148/exact | boolean | false |
| ./entries/148/base_start | integer | 148204 |
| ./entries/148/base_end | integer | 148283 |
| ./entries/148/base_insns | integer | 27 |
| ./entries/148/target_insns | integer | 48 |
| ./entries/148/export_name_of_target | string | ObjectOff |
| ./entries/148/note | string | base export ObjectOff -> target 0x34cbc; end by next-prologue+last-ret |
| ./entries/148/origin_version | string | 2.50 |
| ./entries/148/match | string | fuzzy |
| ./entries/148/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/148/quality_class | string | fuzzy |
| ./entries/149 | object | 18 |
| ./entries/149/name | string | ObjectOn |
| ./entries/149/start | integer | 216472 |
| ./entries/149/end | integer | 216597 |
| ./entries/149/kind | string | transferred |
| ./entries/149/source_version | string | 2.50 |
| ./entries/149/method | string | export-anchor-fuzzy |
| ./entries/149/quality | number | 0.3158 |
| ./entries/149/exact | boolean | false |
| ./entries/149/base_start | integer | 148320 |
| ./entries/149/base_end | integer | 148399 |
| ./entries/149/base_insns | integer | 27 |
| ./entries/149/target_insns | integer | 49 |
| ./entries/149/export_name_of_target | string | ObjectOn |
| ./entries/149/note | string | base export ObjectOn -> target 0x34d98; end by next-prologue+last-ret |
| ./entries/149/origin_version | string | 2.50 |
| ./entries/149/match | string | fuzzy |
| ./entries/149/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/149/quality_class | string | fuzzy |
| ./entries/150 | object | 18 |
| ./entries/150/name | string | SetObjectGraphic |
| ./entries/150/start | integer | 216712 |
| ./entries/150/end | integer | 216920 |
| ./entries/150/kind | string | transferred |
| ./entries/150/source_version | string | 2.50 |
| ./entries/150/method | string | export-anchor-fuzzy |
| ./entries/150/quality | number | 0.2353 |
| ./entries/150/exact | boolean | false |
| ./entries/150/base_start | integer | 148444 |
| ./entries/150/base_end | integer | 148524 |
| ./entries/150/base_insns | integer | 27 |
| ./entries/150/target_insns | integer | 75 |
| ./entries/150/export_name_of_target | string | SetObjectGraphic |
| ./entries/150/note | string | base export SetObjectGraphic -> target 0x34e88; end by next-prologue+last-ret |
| ./entries/150/origin_version | string | 2.50 |
| ./entries/150/match | string | fuzzy |
| ./entries/150/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/150/quality_class | string | fuzzy |
| ./entries/151 | object | 18 |
| ./entries/151/name | string | GetObjectGraphic |
| ./entries/151/start | integer | 216972 |
| ./entries/151/end | integer | 217046 |
| ./entries/151/kind | string | transferred |
| ./entries/151/source_version | string | 2.50 |
| ./entries/151/method | string | export-anchor-fuzzy |
| ./entries/151/quality | number | 0.549 |
| ./entries/151/exact | boolean | false |
| ./entries/151/base_start | integer | 148572 |
| ./entries/151/base_end | integer | 148633 |
| ./entries/151/base_insns | integer | 23 |
| ./entries/151/target_insns | integer | 28 |
| ./entries/151/export_name_of_target | string | GetObjectGraphic |
| ./entries/151/note | string | base export GetObjectGraphic -> target 0x34f8c; end by next-prologue+last-ret |
| ./entries/151/origin_version | string | 2.50 |
| ./entries/151/match | string | fuzzy |
| ./entries/151/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/151/quality_class | string | fuzzy |
| ./entries/152 | object | 13 |
| ./entries/152/name | string | AreThingsOverlapping |
| ./entries/152/start | integer | 217788 |
| ./entries/152/end | integer | 218071 |
| ./entries/152/kind | string | export-boundary |
| ./entries/152/source_version | string | 2.62 |
| ./entries/152/method | string | export-boundary |
| ./entries/152/quality | null |  |
| ./entries/152/exact | null |  |
| ./entries/152/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/152/origin_version | string | 2.62 |
| ./entries/152/match | string | export |
| ./entries/152/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/152/quality_class | string | boundary-only |
| ./entries/153 | object | 18 |
| ./entries/153/name | string | AreObjectsColliding |
| ./entries/153/start | integer | 218128 |
| ./entries/153/end | integer | 218262 |
| ./entries/153/kind | string | transferred |
| ./entries/153/source_version | string | 2.50 |
| ./entries/153/method | string | export-anchor-fuzzy |
| ./entries/153/quality | number | 0.1107 |
| ./entries/153/exact | boolean | false |
| ./entries/153/base_start | integer | 148684 |
| ./entries/153/base_end | integer | 149451 |
| ./entries/153/base_insns | integer | 234 |
| ./entries/153/target_insns | integer | 55 |
| ./entries/153/export_name_of_target | string | AreObjectsColliding |
| ./entries/153/note | string | base export AreObjectsColliding -> target 0x35410; end by next-prologue+last-ret |
| ./entries/153/origin_version | string | 2.50 |
| ./entries/153/match | string | fuzzy |
| ./entries/153/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/153/quality_class | string | fuzzy |
| ./entries/154 | object | 18 |
| ./entries/154/name | string | AreCharObjColliding |
| ./entries/154/start | integer | 218856 |
| ./entries/154/end | integer | 219708 |
| ./entries/154/kind | string | transferred |
| ./entries/154/source_version | string | 2.50 |
| ./entries/154/method | string | export-anchor-fuzzy |
| ./entries/154/quality | number | 0.1863 |
| ./entries/154/exact | boolean | false |
| ./entries/154/base_start | integer | 149536 |
| ./entries/154/base_end | integer | 151143 |
| ./entries/154/base_insns | integer | 488 |
| ./entries/154/target_insns | integer | 285 |
| ./entries/154/export_name_of_target | string | AreCharObjColliding |
| ./entries/154/note | string | base export AreCharObjColliding -> target 0x356e8; end by next-prologue+last-ret |
| ./entries/154/origin_version | string | 2.50 |
| ./entries/154/match | string | fuzzy |
| ./entries/154/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/154/quality_class | string | fuzzy |
| ./entries/155 | object | 18 |
| ./entries/155/name | string | AreCharactersColliding |
| ./entries/155/start | integer | 219816 |
| ./entries/155/end | integer | 220218 |
| ./entries/155/kind | string | transferred |
| ./entries/155/source_version | string | 2.50 |
| ./entries/155/method | string | export-anchor-fuzzy |
| ./entries/155/quality | number | 0.5344 |
| ./entries/155/exact | boolean | false |
| ./entries/155/base_start | integer | 151224 |
| ./entries/155/base_end | integer | 151979 |
| ./entries/155/base_insns | integer | 233 |
| ./entries/155/target_insns | integer | 145 |
| ./entries/155/export_name_of_target | string | AreCharactersColliding |
| ./entries/155/note | string | base export AreCharactersColliding -> target 0x35aa8; end by next-prologue+last-ret |
| ./entries/155/origin_version | string | 2.50 |
| ./entries/155/match | string | fuzzy |
| ./entries/155/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/155/quality_class | string | fuzzy |
| ./entries/156 | object | 18 |
| ./entries/156/name | string | Wait |
| ./entries/156/start | integer | 220260 |
| ./entries/156/end | integer | 220325 |
| ./entries/156/kind | string | transferred |
| ./entries/156/source_version | string | 2.50 |
| ./entries/156/method | string | export-anchor-fuzzy |
| ./entries/156/quality | number | 0.5806 |
| ./entries/156/exact | boolean | false |
| ./entries/156/base_start | integer | 151980 |
| ./entries/156/base_end | integer | 152015 |
| ./entries/156/base_insns | integer | 11 |
| ./entries/156/target_insns | integer | 20 |
| ./entries/156/export_name_of_target | string | Wait |
| ./entries/156/note | string | base export Wait -> target 0x35c64; end by next-prologue+last-ret |
| ./entries/156/origin_version | string | 2.50 |
| ./entries/156/match | string | fuzzy |
| ./entries/156/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/156/quality_class | string | fuzzy |
| ./entries/157 | object | 18 |
| ./entries/157/name | string | WaitKey |
| ./entries/157/start | integer | 220388 |
| ./entries/157/end | integer | 220474 |
| ./entries/157/kind | string | transferred |
| ./entries/157/source_version | string | 2.50 |
| ./entries/157/method | string | export-anchor-fuzzy |
| ./entries/157/quality | number | 0.6818 |
| ./entries/157/exact | boolean | false |
| ./entries/157/base_start | integer | 152016 |
| ./entries/157/base_end | integer | 152073 |
| ./entries/157/base_insns | integer | 18 |
| ./entries/157/target_insns | integer | 26 |
| ./entries/157/export_name_of_target | string | WaitKey |
| ./entries/157/note | string | base export WaitKey -> target 0x35ce4; end by next-prologue+last-ret |
| ./entries/157/origin_version | string | 2.50 |
| ./entries/157/match | string | fuzzy |
| ./entries/157/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/157/quality_class | string | fuzzy |
| ./entries/158 | object | 18 |
| ./entries/158/name | string | WaitMouseKey |
| ./entries/158/start | integer | 220524 |
| ./entries/158/end | integer | 220615 |
| ./entries/158/kind | string | transferred |
| ./entries/158/source_version | string | 2.50 |
| ./entries/158/method | string | export-anchor-fuzzy |
| ./entries/158/quality | number | 0.6957 |
| ./entries/158/exact | boolean | false |
| ./entries/158/base_start | integer | 152076 |
| ./entries/158/base_end | integer | 152133 |
| ./entries/158/base_insns | integer | 18 |
| ./entries/158/target_insns | integer | 28 |
| ./entries/158/export_name_of_target | string | WaitMouseKey |
| ./entries/158/note | string | base export WaitMouseKey -> target 0x35d6c; end by next-prologue+last-ret |
| ./entries/158/origin_version | string | 2.50 |
| ./entries/158/match | string | fuzzy |
| ./entries/158/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/158/quality_class | string | fuzzy |
| ./entries/159 | object | 18 |
| ./entries/159/name | string | StringToInt |
| ./entries/159/start | integer | 220616 |
| ./entries/159/end | integer | 220646 |
| ./entries/159/kind | string | transferred |
| ./entries/159/source_version | string | 2.50 |
| ./entries/159/method | string | export-anchor-fuzzy |
| ./entries/159/quality | number | 0.6923 |
| ./entries/159/exact | boolean | false |
| ./entries/159/base_start | integer | 152136 |
| ./entries/159/base_end | integer | 152161 |
| ./entries/159/base_insns | integer | 12 |
| ./entries/159/target_insns | integer | 14 |
| ./entries/159/export_name_of_target | string | StringToInt |
| ./entries/159/note | string | base export StringToInt -> target 0x35dc8; end by next-prologue+last-ret |
| ./entries/159/origin_version | string | 2.50 |
| ./entries/159/match | string | fuzzy |
| ./entries/159/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/159/quality_class | string | fuzzy |
| ./entries/160 | object | 18 |
| ./entries/160/name | string | StrGetCharAt |
| ./entries/160/start | integer | 220648 |
| ./entries/160/end | integer | 220710 |
| ./entries/160/kind | string | transferred |
| ./entries/160/source_version | string | 2.50 |
| ./entries/160/method | string | export-anchor-fuzzy |
| ./entries/160/quality | number | 0.8 |
| ./entries/160/exact | boolean | false |
| ./entries/160/base_start | integer | 152164 |
| ./entries/160/base_end | integer | 152217 |
| ./entries/160/base_insns | integer | 24 |
| ./entries/160/target_insns | integer | 26 |
| ./entries/160/export_name_of_target | string | StrGetCharAt |
| ./entries/160/note | string | base export StrGetCharAt -> target 0x35de8; end by next-prologue+last-ret |
| ./entries/160/origin_version | string | 2.50 |
| ./entries/160/match | string | fuzzy |
| ./entries/160/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/160/quality_class | string | fuzzy |
| ./entries/161 | object | 13 |
| ./entries/161/name | string | StrSetCharAt |
| ./entries/161/start | integer | 220788 |
| ./entries/161/end | integer | 220901 |
| ./entries/161/kind | string | export-boundary |
| ./entries/161/source_version | string | 2.62 |
| ./entries/161/method | string | export-boundary |
| ./entries/161/quality | null |  |
| ./entries/161/exact | null |  |
| ./entries/161/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/161/origin_version | string | 2.62 |
| ./entries/161/match | string | export |
| ./entries/161/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/161/quality_class | string | boundary-only |
| ./entries/162 | object | 18 |
| ./entries/162/name | string | GetTime |
| ./entries/162/start | integer | 220964 |
| ./entries/162/end | integer | 221111 |
| ./entries/162/kind | string | transferred |
| ./entries/162/source_version | string | 2.50 |
| ./entries/162/method | string | export-anchor-fuzzy |
| ./entries/162/quality | number | 0.6542 |
| ./entries/162/exact | boolean | false |
| ./entries/162/base_start | integer | 152256 |
| ./entries/162/base_end | integer | 152385 |
| ./entries/162/base_insns | integer | 48 |
| ./entries/162/target_insns | integer | 59 |
| ./entries/162/export_name_of_target | string | GetTime |
| ./entries/162/note | string | base export GetTime -> target 0x35f24; end by next-prologue+last-ret |
| ./entries/162/origin_version | string | 2.50 |
| ./entries/162/match | string | fuzzy |
| ./entries/162/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/162/quality_class | string | fuzzy |
| ./entries/163 | object | 13 |
| ./entries/163/name | string | GetRawTime |
| ./entries/163/start | integer | 221112 |
| ./entries/163/end | integer | 221140 |
| ./entries/163/kind | string | export-boundary |
| ./entries/163/source_version | string | 2.62 |
| ./entries/163/method | string | export-boundary |
| ./entries/163/quality | null |  |
| ./entries/163/exact | null |  |
| ./entries/163/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/163/origin_version | string | 2.62 |
| ./entries/163/match | string | export |
| ./entries/163/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/163/quality_class | string | boundary-only |
| ./entries/164 | object | 13 |
| ./entries/164/name | string | RunAGSGame |
| ./entries/164/start | integer | 221352 |
| ./entries/164/end | integer | 221843 |
| ./entries/164/kind | string | export-boundary |
| ./entries/164/source_version | string | 2.62 |
| ./entries/164/method | string | export-boundary |
| ./entries/164/quality | null |  |
| ./entries/164/exact | null |  |
| ./entries/164/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/164/origin_version | string | 2.62 |
| ./entries/164/match | string | export |
| ./entries/164/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/164/quality_class | string | boundary-only |
| ./entries/165 | object | 13 |
| ./entries/165/name | string | SetMultitaskingMode |
| ./entries/165/start | integer | 221900 |
| ./entries/165/end | integer | 221984 |
| ./entries/165/kind | string | export-boundary |
| ./entries/165/source_version | string | 2.62 |
| ./entries/165/method | string | export-boundary |
| ./entries/165/quality | null |  |
| ./entries/165/exact | null |  |
| ./entries/165/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/165/origin_version | string | 2.62 |
| ./entries/165/match | string | export |
| ./entries/165/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/165/quality_class | string | boundary-only |
| ./entries/166 | object | 18 |
| ./entries/166/name | string | PlayFlic |
| ./entries/166/start | integer | 222564 |
| ./entries/166/end | integer | 223365 |
| ./entries/166/kind | string | transferred |
| ./entries/166/source_version | string | 2.50 |
| ./entries/166/method | string | export-anchor-fuzzy |
| ./entries/166/quality | number | 0.5908 |
| ./entries/166/exact | boolean | false |
| ./entries/166/base_start | integer | 153236 |
| ./entries/166/base_end | integer | 154389 |
| ./entries/166/base_insns | integer | 240 |
| ./entries/166/target_insns | integer | 217 |
| ./entries/166/export_name_of_target | string | PlayFlic |
| ./entries/166/note | string | base export PlayFlic -> target 0x36564; end by next-prologue+last-ret |
| ./entries/166/origin_version | string | 2.50 |
| ./entries/166/match | string | fuzzy |
| ./entries/166/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/166/quality_class | string | fuzzy |
| ./entries/167 | object | 18 |
| ./entries/167/name | string | play_flc_file |
| ./entries/167/start | integer | 222564 |
| ./entries/167/end | integer | 223365 |
| ./entries/167/kind | string | transferred |
| ./entries/167/source_version | string | 2.50 |
| ./entries/167/method | string | export-anchor-fuzzy |
| ./entries/167/quality | number | 0.5908 |
| ./entries/167/exact | boolean | false |
| ./entries/167/base_start | integer | 153236 |
| ./entries/167/base_end | integer | 154389 |
| ./entries/167/base_insns | integer | 240 |
| ./entries/167/target_insns | integer | 217 |
| ./entries/167/export_name_of_target | string | PlayFlic |
| ./entries/167/note | string | base export PlayFlic -> target 0x36564; end by next-prologue+last-ret |
| ./entries/167/origin_version | string | 2.50 |
| ./entries/167/match | string | fuzzy |
| ./entries/167/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/167/quality_class | string | fuzzy |
| ./entries/168 | object | 18 |
| ./entries/168/name | string | PlayVideo |
| ./entries/168/start | integer | 223368 |
| ./entries/168/end | integer | 223411 |
| ./entries/168/kind | string | transferred |
| ./entries/168/source_version | string | 2.50 |
| ./entries/168/method | string | export-anchor-fuzzy |
| ./entries/168/quality | number | 0.5833 |
| ./entries/168/exact | boolean | false |
| ./entries/168/base_start | integer | 154392 |
| ./entries/168/base_end | integer | 154409 |
| ./entries/168/base_insns | integer | 8 |
| ./entries/168/target_insns | integer | 16 |
| ./entries/168/export_name_of_target | string | PlayVideo |
| ./entries/168/note | string | base export PlayVideo -> target 0x36888; end by next-prologue+last-ret |
| ./entries/168/origin_version | string | 2.50 |
| ./entries/168/match | string | fuzzy |
| ./entries/168/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/168/quality_class | string | fuzzy |
| ./entries/169 | object | 13 |
| ./entries/169/name | string | PlaySoundEx |
| ./entries/169/start | integer | 223688 |
| ./entries/169/end | integer | 224648 |
| ./entries/169/kind | string | export-boundary |
| ./entries/169/source_version | string | 2.62 |
| ./entries/169/method | string | export-boundary |
| ./entries/169/quality | null |  |
| ./entries/169/exact | null |  |
| ./entries/169/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/169/origin_version | string | 2.62 |
| ./entries/169/match | string | export |
| ./entries/169/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/169/quality_class | string | boundary-only |
| ./entries/170 | object | 18 |
| ./entries/170/name | string | PlaySound |
| ./entries/170/start | integer | 225024 |
| ./entries/170/end | integer | 225050 |
| ./entries/170/kind | string | transferred |
| ./entries/170/source_version | string | 2.50 |
| ./entries/170/method | string | export-anchor-fuzzy |
| ./entries/170/quality | number | 0.0755 |
| ./entries/170/exact | boolean | false |
| ./entries/170/base_start | integer | 154768 |
| ./entries/170/base_end | integer | 155237 |
| ./entries/170/base_insns | integer | 147 |
| ./entries/170/target_insns | integer | 12 |
| ./entries/170/export_name_of_target | string | PlaySound |
| ./entries/170/note | string | base export PlaySound -> target 0x36f00; end by next-prologue+last-ret |
| ./entries/170/origin_version | string | 2.50 |
| ./entries/170/match | string | fuzzy |
| ./entries/170/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/170/quality_class | string | fuzzy |
| ./entries/171 | object | 18 |
| ./entries/171/name | string | play_audio_clip_by_index |
| ./entries/171/start | integer | 225024 |
| ./entries/171/end | integer | 225050 |
| ./entries/171/kind | string | transferred |
| ./entries/171/source_version | string | 2.50 |
| ./entries/171/method | string | export-anchor-fuzzy |
| ./entries/171/quality | number | 0.0755 |
| ./entries/171/exact | boolean | false |
| ./entries/171/base_start | integer | 154768 |
| ./entries/171/base_end | integer | 155237 |
| ./entries/171/base_insns | integer | 147 |
| ./entries/171/target_insns | integer | 12 |
| ./entries/171/export_name_of_target | string | PlaySound |
| ./entries/171/note | string | base export PlaySound -> target 0x36f00; end by next-prologue+last-ret |
| ./entries/171/origin_version | string | 2.50 |
| ./entries/171/match | string | fuzzy |
| ./entries/171/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/171/quality_class | string | fuzzy |
| ./entries/172 | object | 18 |
| ./entries/172/name | string | AddInventory |
| ./entries/172/start | integer | 225280 |
| ./entries/172/end | integer | 225563 |
| ./entries/172/kind | string | transferred |
| ./entries/172/source_version | string | 2.50 |
| ./entries/172/method | string | export-anchor-fuzzy |
| ./entries/172/quality | number | 0.3796 |
| ./entries/172/exact | boolean | false |
| ./entries/172/base_start | integer | 155280 |
| ./entries/172/base_end | integer | 155469 |
| ./entries/172/base_insns | integer | 51 |
| ./entries/172/target_insns | integer | 86 |
| ./entries/172/export_name_of_target | string | AddInventory |
| ./entries/172/note | string | base export AddInventory -> target 0x37000; end by next-prologue+last-ret |
| ./entries/172/origin_version | string | 2.50 |
| ./entries/172/match | string | fuzzy |
| ./entries/172/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/172/quality_class | string | fuzzy |
| ./entries/173 | object | 18 |
| ./entries/173/name | string | add_inventory |
| ./entries/173/start | integer | 225280 |
| ./entries/173/end | integer | 225563 |
| ./entries/173/kind | string | transferred |
| ./entries/173/source_version | string | 2.50 |
| ./entries/173/method | string | export-anchor-fuzzy |
| ./entries/173/quality | number | 0.3796 |
| ./entries/173/exact | boolean | false |
| ./entries/173/base_start | integer | 155280 |
| ./entries/173/base_end | integer | 155469 |
| ./entries/173/base_insns | integer | 51 |
| ./entries/173/target_insns | integer | 86 |
| ./entries/173/export_name_of_target | string | AddInventory |
| ./entries/173/note | string | base export AddInventory -> target 0x37000; end by next-prologue+last-ret |
| ./entries/173/origin_version | string | 2.50 |
| ./entries/173/match | string | fuzzy |
| ./entries/173/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/173/quality_class | string | fuzzy |
| ./entries/174 | object | 18 |
| ./entries/174/name | string | LoseInventory |
| ./entries/174/start | integer | 225612 |
| ./entries/174/end | integer | 225985 |
| ./entries/174/kind | string | transferred |
| ./entries/174/source_version | string | 2.50 |
| ./entries/174/method | string | export-anchor-fuzzy |
| ./entries/174/quality | number | 0.6188 |
| ./entries/174/exact | boolean | false |
| ./entries/174/base_start | integer | 155512 |
| ./entries/174/base_end | integer | 155892 |
| ./entries/174/base_insns | integer | 102 |
| ./entries/174/target_insns | integer | 121 |
| ./entries/174/export_name_of_target | string | LoseInventory |
| ./entries/174/note | string | base export LoseInventory -> target 0x3714c; end by next-prologue+last-ret |
| ./entries/174/origin_version | string | 2.50 |
| ./entries/174/match | string | fuzzy |
| ./entries/174/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/174/quality_class | string | fuzzy |
| ./entries/175 | object | 13 |
| ./entries/175/name | string | AddInventoryToCharacter |
| ./entries/175/start | integer | 226132 |
| ./entries/175/end | integer | 226290 |
| ./entries/175/kind | string | export-boundary |
| ./entries/175/source_version | string | 2.62 |
| ./entries/175/method | string | export-boundary |
| ./entries/175/quality | null |  |
| ./entries/175/exact | null |  |
| ./entries/175/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/175/origin_version | string | 2.62 |
| ./entries/175/match | string | export |
| ./entries/175/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/175/quality_class | string | boundary-only |
| ./entries/176 | object | 13 |
| ./entries/176/name | string | LoseInventoryFromCharacter |
| ./entries/176/start | integer | 226424 |
| ./entries/176/end | integer | 226626 |
| ./entries/176/kind | string | export-boundary |
| ./entries/176/source_version | string | 2.62 |
| ./entries/176/method | string | export-boundary |
| ./entries/176/quality | null |  |
| ./entries/176/exact | null |  |
| ./entries/176/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/176/origin_version | string | 2.62 |
| ./entries/176/match | string | export |
| ./entries/176/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/176/quality_class | string | boundary-only |
| ./entries/177 | object | 18 |
| ./entries/177/name | string | RunDialog |
| ./entries/177/start | integer | 226788 |
| ./entries/177/end | integer | 226938 |
| ./entries/177/kind | string | transferred |
| ./entries/177/source_version | string | 2.50 |
| ./entries/177/method | string | export-anchor-fuzzy |
| ./entries/177/quality | number | 0.5897 |
| ./entries/177/exact | boolean | false |
| ./entries/177/base_start | integer | 156016 |
| ./entries/177/base_end | integer | 156117 |
| ./entries/177/base_insns | integer | 32 |
| ./entries/177/target_insns | integer | 46 |
| ./entries/177/export_name_of_target | string | RunDialog |
| ./entries/177/note | string | base export RunDialog -> target 0x375e4; end by next-prologue+last-ret |
| ./entries/177/origin_version | string | 2.50 |
| ./entries/177/match | string | fuzzy |
| ./entries/177/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/177/quality_class | string | fuzzy |
| ./entries/178 | object | 18 |
| ./entries/178/name | string | GetGUIAt |
| ./entries/178/start | integer | 226940 |
| ./entries/178/end | integer | 227392 |
| ./entries/178/kind | string | transferred |
| ./entries/178/source_version | string | 2.50 |
| ./entries/178/method | string | export-anchor-fuzzy |
| ./entries/178/quality | number | 0.811 |
| ./entries/178/exact | boolean | false |
| ./entries/178/base_start | integer | 156120 |
| ./entries/178/base_end | integer | 156563 |
| ./entries/178/base_insns | integer | 143 |
| ./entries/178/target_insns | integer | 148 |
| ./entries/178/export_name_of_target | string | GetGUIAt |
| ./entries/178/note | string | base export GetGUIAt -> target 0x3767c; end by next-prologue+last-ret |
| ./entries/178/origin_version | string | 2.50 |
| ./entries/178/match | string | fuzzy |
| ./entries/178/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/178/quality_class | string | fuzzy |
| ./entries/179 | object | 18 |
| ./entries/179/name | string | GetGUIObjectAt |
| ./entries/179/start | integer | 227396 |
| ./entries/179/end | integer | 227651 |
| ./entries/179/kind | string | transferred |
| ./entries/179/source_version | string | 2.50 |
| ./entries/179/method | string | export-anchor-fuzzy |
| ./entries/179/quality | number | 0.8323 |
| ./entries/179/exact | boolean | false |
| ./entries/179/base_start | integer | 156564 |
| ./entries/179/base_end | integer | 156816 |
| ./entries/179/base_insns | integer | 80 |
| ./entries/179/target_insns | integer | 81 |
| ./entries/179/export_name_of_target | string | GetGUIObjectAt |
| ./entries/179/note | string | base export GetGUIObjectAt -> target 0x37844; end by next-prologue+last-ret |
| ./entries/179/origin_version | string | 2.50 |
| ./entries/179/match | string | fuzzy |
| ./entries/179/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/179/quality_class | string | fuzzy |
| ./entries/180 | object | 18 |
| ./entries/180/name | string | IsGUIOn |
| ./entries/180/start | integer | 227720 |
| ./entries/180/end | integer | 227812 |
| ./entries/180/kind | string | transferred |
| ./entries/180/source_version | string | 2.50 |
| ./entries/180/method | string | export-anchor-fuzzy |
| ./entries/180/quality | number | 0.6875 |
| ./entries/180/exact | boolean | false |
| ./entries/180/base_start | integer | 156856 |
| ./entries/180/base_end | integer | 156941 |
| ./entries/180/base_insns | integer | 28 |
| ./entries/180/target_insns | integer | 36 |
| ./entries/180/export_name_of_target | string | IsGUIOn |
| ./entries/180/note | string | base export IsGUIOn -> target 0x37988; end by next-prologue+last-ret |
| ./entries/180/origin_version | string | 2.50 |
| ./entries/180/match | string | fuzzy |
| ./entries/180/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/180/quality_class | string | fuzzy |
| ./entries/181 | object | 13 |
| ./entries/181/name | string | FindGUIID |
| ./entries/181/start | integer | 227900 |
| ./entries/181/end | integer | 228035 |
| ./entries/181/kind | string | export-boundary |
| ./entries/181/source_version | string | 2.62 |
| ./entries/181/method | string | export-boundary |
| ./entries/181/quality | null |  |
| ./entries/181/exact | null |  |
| ./entries/181/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/181/origin_version | string | 2.62 |
| ./entries/181/match | string | export |
| ./entries/181/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/181/quality_class | string | boundary-only |
| ./entries/182 | object | 18 |
| ./entries/182/name | string | GetObjectAt |
| ./entries/182/start | integer | 228388 |
| ./entries/182/end | integer | 229065 |
| ./entries/182/kind | string | transferred |
| ./entries/182/source_version | string | 2.50 |
| ./entries/182/method | string | export-anchor-fuzzy |
| ./entries/182/quality | number | 0.3116 |
| ./entries/182/exact | boolean | false |
| ./entries/182/base_start | integer | 157324 |
| ./entries/182/base_end | integer | 157713 |
| ./entries/182/base_insns | integer | 125 |
| ./entries/182/target_insns | integer | 228 |
| ./entries/182/export_name_of_target | string | GetObjectAt |
| ./entries/182/note | string | base export GetObjectAt -> target 0x37c24; end by next-prologue+last-ret |
| ./entries/182/origin_version | string | 2.50 |
| ./entries/182/match | string | fuzzy |
| ./entries/182/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/182/quality_class | string | fuzzy |
| ./entries/183 | object | 18 |
| ./entries/183/name | string | RunObjectInteraction |
| ./entries/183/start | integer | 229160 |
| ./entries/183/end | integer | 229509 |
| ./entries/183/kind | string | transferred |
| ./entries/183/source_version | string | 2.50 |
| ./entries/183/method | string | export-anchor-fuzzy |
| ./entries/183/quality | number | 0.8679 |
| ./entries/183/exact | boolean | false |
| ./entries/183/base_start | integer | 157788 |
| ./entries/183/base_end | integer | 158118 |
| ./entries/183/base_insns | integer | 100 |
| ./entries/183/target_insns | integer | 112 |
| ./entries/183/export_name_of_target | string | RunObjectInteraction |
| ./entries/183/note | string | base export RunObjectInteraction -> target 0x37f28; end by next-prologue+last-ret |
| ./entries/183/origin_version | string | 2.50 |
| ./entries/183/match | string | fuzzy |
| ./entries/183/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/183/quality_class | string | fuzzy |
| ./entries/184 | object | 18 |
| ./entries/184/name | string | GetCharacterAt |
| ./entries/184/start | integer | 230460 |
| ./entries/184/end | integer | 230531 |
| ./entries/184/kind | string | transferred |
| ./entries/184/source_version | string | 2.50 |
| ./entries/184/method | string | export-anchor-fuzzy |
| ./entries/184/quality | number | 0.8235 |
| ./entries/184/exact | boolean | false |
| ./entries/184/base_start | integer | 159396 |
| ./entries/184/base_end | integer | 159461 |
| ./entries/184/base_insns | integer | 24 |
| ./entries/184/target_insns | integer | 27 |
| ./entries/184/export_name_of_target | string | GetCharacterAt |
| ./entries/184/note | string | base export GetCharacterAt -> target 0x3843c; end by next-prologue+last-ret |
| ./entries/184/origin_version | string | 2.50 |
| ./entries/184/match | string | fuzzy |
| ./entries/184/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/184/quality_class | string | fuzzy |
| ./entries/185 | object | 18 |
| ./entries/185/name | string | RunCharacterInteraction |
| ./entries/185/start | integer | 230616 |
| ./entries/185/end | integer | 230906 |
| ./entries/185/kind | string | transferred |
| ./entries/185/source_version | string | 2.50 |
| ./entries/185/method | string | export-anchor-fuzzy |
| ./entries/185/quality | number | 0.7886 |
| ./entries/185/exact | boolean | false |
| ./entries/185/base_start | integer | 159520 |
| ./entries/185/base_end | integer | 159802 |
| ./entries/185/base_insns | integer | 81 |
| ./entries/185/target_insns | integer | 94 |
| ./entries/185/export_name_of_target | string | RunCharacterInteraction |
| ./entries/185/note | string | base export RunCharacterInteraction -> target 0x384d8; end by next-prologue+last-ret |
| ./entries/185/origin_version | string | 2.50 |
| ./entries/185/match | string | fuzzy |
| ./entries/185/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/185/quality_class | string | fuzzy |
| ./entries/186 | object | 18 |
| ./entries/186/name | string | GetObjectX |
| ./entries/186/start | integer | 231044 |
| ./entries/186/end | integer | 231123 |
| ./entries/186/kind | string | transferred |
| ./entries/186/source_version | string | 2.50 |
| ./entries/186/method | string | export-anchor-fuzzy |
| ./entries/186/quality | number | 0.4828 |
| ./entries/186/exact | boolean | false |
| ./entries/186/base_start | integer | 159904 |
| ./entries/186/base_end | integer | 159965 |
| ./entries/186/base_insns | integer | 23 |
| ./entries/186/target_insns | integer | 35 |
| ./entries/186/export_name_of_target | string | GetObjectX |
| ./entries/186/note | string | base export GetObjectX -> target 0x38684; end by next-prologue+last-ret |
| ./entries/186/origin_version | string | 2.50 |
| ./entries/186/match | string | fuzzy |
| ./entries/186/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/186/quality_class | string | fuzzy |
| ./entries/187 | object | 18 |
| ./entries/187/name | string | GetObjectY |
| ./entries/187/start | integer | 231172 |
| ./entries/187/end | integer | 231251 |
| ./entries/187/kind | string | transferred |
| ./entries/187/source_version | string | 2.50 |
| ./entries/187/method | string | export-anchor-fuzzy |
| ./entries/187/quality | number | 0.4912 |
| ./entries/187/exact | boolean | false |
| ./entries/187/base_start | integer | 160004 |
| ./entries/187/base_end | integer | 160065 |
| ./entries/187/base_insns | integer | 23 |
| ./entries/187/target_insns | integer | 34 |
| ./entries/187/export_name_of_target | string | GetObjectY |
| ./entries/187/note | string | base export GetObjectY -> target 0x38704; end by next-prologue+last-ret |
| ./entries/187/origin_version | string | 2.50 |
| ./entries/187/match | string | fuzzy |
| ./entries/187/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/187/quality_class | string | fuzzy |
| ./entries/188 | object | 13 |
| ./entries/188/name | string | IsObjectOn |
| ./entries/188/start | integer | 231300 |
| ./entries/188/end | integer | 231383 |
| ./entries/188/kind | string | export-boundary |
| ./entries/188/source_version | string | 2.62 |
| ./entries/188/method | string | export-boundary |
| ./entries/188/quality | null |  |
| ./entries/188/exact | null |  |
| ./entries/188/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/188/origin_version | string | 2.62 |
| ./entries/188/match | string | export |
| ./entries/188/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/188/quality_class | string | boundary-only |
| ./entries/189 | object | 18 |
| ./entries/189/name | string | IsObjectAnimating |
| ./entries/189/start | integer | 231436 |
| ./entries/189/end | integer | 231523 |
| ./entries/189/kind | string | transferred |
| ./entries/189/source_version | string | 2.50 |
| ./entries/189/method | string | export-anchor-fuzzy |
| ./entries/189/quality | number | 0.5614 |
| ./entries/189/exact | boolean | false |
| ./entries/189/base_start | integer | 160108 |
| ./entries/189/base_end | integer | 160177 |
| ./entries/189/base_insns | integer | 25 |
| ./entries/189/target_insns | integer | 32 |
| ./entries/189/export_name_of_target | string | IsObjectAnimating |
| ./entries/189/note | string | base export IsObjectAnimating -> target 0x3880c; end by next-prologue+last-ret |
| ./entries/189/origin_version | string | 2.50 |
| ./entries/189/match | string | fuzzy |
| ./entries/189/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/189/quality_class | string | fuzzy |
| ./entries/190 | object | 18 |
| ./entries/190/name | string | IsObjectMoving |
| ./entries/190/start | integer | 231592 |
| ./entries/190/end | integer | 231674 |
| ./entries/190/kind | string | transferred |
| ./entries/190/source_version | string | 2.50 |
| ./entries/190/method | string | export-anchor-fuzzy |
| ./entries/190/quality | number | 0.4918 |
| ./entries/190/exact | boolean | false |
| ./entries/190/base_start | integer | 160220 |
| ./entries/190/base_end | integer | 160289 |
| ./entries/190/base_insns | integer | 25 |
| ./entries/190/target_insns | integer | 36 |
| ./entries/190/export_name_of_target | string | IsObjectMoving |
| ./entries/190/note | string | base export IsObjectMoving -> target 0x388a8; end by next-prologue+last-ret |
| ./entries/190/origin_version | string | 2.50 |
| ./entries/190/match | string | fuzzy |
| ./entries/190/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/190/quality_class | string | fuzzy |
| ./entries/191 | object | 13 |
| ./entries/191/name | string | SetObjectPosition |
| ./entries/191/start | integer | 232428 |
| ./entries/191/end | integer | 232525 |
| ./entries/191/kind | string | export-boundary |
| ./entries/191/source_version | string | 2.62 |
| ./entries/191/method | string | export-boundary |
| ./entries/191/quality | null |  |
| ./entries/191/exact | null |  |
| ./entries/191/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/191/origin_version | string | 2.62 |
| ./entries/191/match | string | export |
| ./entries/191/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/191/quality_class | string | boundary-only |
| ./entries/192 | object | 13 |
| ./entries/192/name | string | RunRegionInteraction |
| ./entries/192/start | integer | 233784 |
| ./entries/192/end | integer | 233970 |
| ./entries/192/kind | string | export-boundary |
| ./entries/192/source_version | string | 2.62 |
| ./entries/192/method | string | export-boundary |
| ./entries/192/quality | null |  |
| ./entries/192/exact | null |  |
| ./entries/192/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/192/origin_version | string | 2.62 |
| ./entries/192/match | string | export |
| ./entries/192/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/192/quality_class | string | boundary-only |
| ./entries/193 | object | 18 |
| ./entries/193/name | string | RunHotspotInteraction |
| ./entries/193/start | integer | 233972 |
| ./entries/193/end | integer | 234430 |
| ./entries/193/kind | string | transferred |
| ./entries/193/source_version | string | 2.50 |
| ./entries/193/method | string | export-anchor-fuzzy |
| ./entries/193/quality | number | 0.7791 |
| ./entries/193/exact | boolean | false |
| ./entries/193/base_start | integer | 161096 |
| ./entries/193/base_end | integer | 161470 |
| ./entries/193/base_insns | integer | 114 |
| ./entries/193/target_insns | integer | 135 |
| ./entries/193/export_name_of_target | string | RunHotspotInteraction |
| ./entries/193/note | string | base export RunHotspotInteraction -> target 0x391f4; end by next-prologue+last-ret |
| ./entries/193/origin_version | string | 2.50 |
| ./entries/193/match | string | fuzzy |
| ./entries/193/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/193/quality_class | string | fuzzy |
| ./entries/194 | object | 18 |
| ./entries/194/name | string | ProcessClick |
| ./entries/194/start | integer | 234468 |
| ./entries/194/end | integer | 234896 |
| ./entries/194/kind | string | transferred |
| ./entries/194/source_version | string | 2.50 |
| ./entries/194/method | string | export-anchor-fuzzy |
| ./entries/194/quality | number | 0.6307 |
| ./entries/194/exact | boolean | false |
| ./entries/194/base_start | integer | 161472 |
| ./entries/194/base_end | integer | 161780 |
| ./entries/194/base_insns | integer | 100 |
| ./entries/194/target_insns | integer | 141 |
| ./entries/194/export_name_of_target | string | ProcessClick |
| ./entries/194/note | string | base export ProcessClick -> target 0x393e4; end by next-prologue+last-ret |
| ./entries/194/origin_version | string | 2.50 |
| ./entries/194/match | string | fuzzy |
| ./entries/194/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/194/quality_class | string | fuzzy |
| ./entries/195 | object | 13 |
| ./entries/195/name | string | GetGameParameter |
| ./entries/195/start | integer | 235248 |
| ./entries/195/end | integer | 236640 |
| ./entries/195/kind | string | export-boundary |
| ./entries/195/source_version | string | 2.62 |
| ./entries/195/method | string | export-boundary |
| ./entries/195/quality | null |  |
| ./entries/195/exact | null |  |
| ./entries/195/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/195/origin_version | string | 2.62 |
| ./entries/195/match | string | export |
| ./entries/195/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/195/quality_class | string | boundary-only |
| ./entries/196 | object | 13 |
| ./entries/196/name | string | GetInvProperty |
| ./entries/196/start | integer | 237492 |
| ./entries/196/end | integer | 237555 |
| ./entries/196/kind | string | export-boundary |
| ./entries/196/source_version | string | 2.62 |
| ./entries/196/method | string | export-boundary |
| ./entries/196/quality | null |  |
| ./entries/196/exact | null |  |
| ./entries/196/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/196/origin_version | string | 2.62 |
| ./entries/196/match | string | export |
| ./entries/196/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/196/quality_class | string | boundary-only |
| ./entries/197 | object | 13 |
| ./entries/197/name | string | GetCharacterProperty |
| ./entries/197/start | integer | 237612 |
| ./entries/197/end | integer | 237715 |
| ./entries/197/kind | string | export-boundary |
| ./entries/197/source_version | string | 2.62 |
| ./entries/197/method | string | export-boundary |
| ./entries/197/quality | null |  |
| ./entries/197/exact | null |  |
| ./entries/197/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/197/origin_version | string | 2.62 |
| ./entries/197/match | string | export |
| ./entries/197/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/197/quality_class | string | boundary-only |
| ./entries/198 | object | 13 |
| ./entries/198/name | string | GetHotspotProperty |
| ./entries/198/start | integer | 237716 |
| ./entries/198/end | integer | 237779 |
| ./entries/198/kind | string | export-boundary |
| ./entries/198/source_version | string | 2.62 |
| ./entries/198/method | string | export-boundary |
| ./entries/198/quality | null |  |
| ./entries/198/exact | null |  |
| ./entries/198/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/198/origin_version | string | 2.62 |
| ./entries/198/match | string | export |
| ./entries/198/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/198/quality_class | string | boundary-only |
| ./entries/199 | object | 13 |
| ./entries/199/name | string | GetObjectProperty |
| ./entries/199/start | integer | 237828 |
| ./entries/199/end | integer | 237928 |
| ./entries/199/kind | string | export-boundary |
| ./entries/199/source_version | string | 2.62 |
| ./entries/199/method | string | export-boundary |
| ./entries/199/quality | null |  |
| ./entries/199/exact | null |  |
| ./entries/199/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/199/origin_version | string | 2.62 |
| ./entries/199/match | string | export |
| ./entries/199/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/199/quality_class | string | boundary-only |
| ./entries/200 | object | 13 |
| ./entries/200/name | string | GetRoomProperty |
| ./entries/200/start | integer | 237932 |
| ./entries/200/end | integer | 237971 |
| ./entries/200/kind | string | export-boundary |
| ./entries/200/source_version | string | 2.62 |
| ./entries/200/method | string | export-boundary |
| ./entries/200/quality | null |  |
| ./entries/200/exact | null |  |
| ./entries/200/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/200/origin_version | string | 2.62 |
| ./entries/200/match | string | export |
| ./entries/200/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/200/quality_class | string | boundary-only |
| ./entries/201 | object | 13 |
| ./entries/201/name | string | GetInvPropertyText |
| ./entries/201/start | integer | 237972 |
| ./entries/201/end | integer | 238035 |
| ./entries/201/kind | string | export-boundary |
| ./entries/201/source_version | string | 2.62 |
| ./entries/201/method | string | export-boundary |
| ./entries/201/quality | null |  |
| ./entries/201/exact | null |  |
| ./entries/201/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/201/origin_version | string | 2.62 |
| ./entries/201/match | string | export |
| ./entries/201/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/201/quality_class | string | boundary-only |
| ./entries/202 | object | 13 |
| ./entries/202/name | string | GetCharacterPropertyText |
| ./entries/202/start | integer | 238036 |
| ./entries/202/end | integer | 238099 |
| ./entries/202/kind | string | export-boundary |
| ./entries/202/source_version | string | 2.62 |
| ./entries/202/method | string | export-boundary |
| ./entries/202/quality | null |  |
| ./entries/202/exact | null |  |
| ./entries/202/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/202/origin_version | string | 2.62 |
| ./entries/202/match | string | export |
| ./entries/202/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/202/quality_class | string | boundary-only |
| ./entries/203 | object | 13 |
| ./entries/203/name | string | GetHotspotPropertyText |
| ./entries/203/start | integer | 238100 |
| ./entries/203/end | integer | 238163 |
| ./entries/203/kind | string | export-boundary |
| ./entries/203/source_version | string | 2.62 |
| ./entries/203/method | string | export-boundary |
| ./entries/203/quality | null |  |
| ./entries/203/exact | null |  |
| ./entries/203/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/203/origin_version | string | 2.62 |
| ./entries/203/match | string | export |
| ./entries/203/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/203/quality_class | string | boundary-only |
| ./entries/204 | object | 13 |
| ./entries/204/name | string | GetObjectPropertyText |
| ./entries/204/start | integer | 238164 |
| ./entries/204/end | integer | 238227 |
| ./entries/204/kind | string | export-boundary |
| ./entries/204/source_version | string | 2.62 |
| ./entries/204/method | string | export-boundary |
| ./entries/204/quality | null |  |
| ./entries/204/exact | null |  |
| ./entries/204/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/204/origin_version | string | 2.62 |
| ./entries/204/match | string | export |
| ./entries/204/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/204/quality_class | string | boundary-only |
| ./entries/205 | object | 13 |
| ./entries/205/name | string | GetRoomPropertyText |
| ./entries/205/start | integer | 238228 |
| ./entries/205/end | integer | 238265 |
| ./entries/205/kind | string | export-boundary |
| ./entries/205/source_version | string | 2.62 |
| ./entries/205/method | string | export-boundary |
| ./entries/205/quality | null |  |
| ./entries/205/exact | null |  |
| ./entries/205/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/205/origin_version | string | 2.62 |
| ./entries/205/match | string | export |
| ./entries/205/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/205/quality_class | string | boundary-only |
| ./entries/206 | object | 13 |
| ./entries/206/name | string | IsInventoryInteractionAvailable |
| ./entries/206/start | integer | 238332 |
| ./entries/206/end | integer | 238443 |
| ./entries/206/kind | string | export-boundary |
| ./entries/206/source_version | string | 2.62 |
| ./entries/206/method | string | export-boundary |
| ./entries/206/quality | null |  |
| ./entries/206/exact | null |  |
| ./entries/206/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/206/origin_version | string | 2.62 |
| ./entries/206/match | string | export |
| ./entries/206/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/206/quality_class | string | boundary-only |
| ./entries/207 | object | 13 |
| ./entries/207/name | string | IsInteractionAvailable |
| ./entries/207/start | integer | 238444 |
| ./entries/207/end | integer | 238715 |
| ./entries/207/kind | string | export-boundary |
| ./entries/207/source_version | string | 2.62 |
| ./entries/207/method | string | export-boundary |
| ./entries/207/quality | null |  |
| ./entries/207/exact | null |  |
| ./entries/207/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/207/origin_version | string | 2.62 |
| ./entries/207/match | string | export |
| ./entries/207/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/207/quality_class | string | boundary-only |
| ./entries/208 | object | 18 |
| ./entries/208/name | string | RemoveWalkableArea |
| ./entries/208/start | integer | 240052 |
| ./entries/208/end | integer | 240151 |
| ./entries/208/kind | string | transferred |
| ./entries/208/source_version | string | 2.50 |
| ./entries/208/method | string | export-anchor-fuzzy |
| ./entries/208/quality | number | 0.4828 |
| ./entries/208/exact | boolean | false |
| ./entries/208/base_start | integer | 162932 |
| ./entries/208/base_end | integer | 162996 |
| ./entries/208/base_insns | integer | 20 |
| ./entries/208/target_insns | integer | 38 |
| ./entries/208/export_name_of_target | string | RemoveWalkableArea |
| ./entries/208/note | string | base export RemoveWalkableArea -> target 0x3a9b4; end by next-prologue+last-ret |
| ./entries/208/origin_version | string | 2.50 |
| ./entries/208/match | string | fuzzy |
| ./entries/208/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/208/quality_class | string | fuzzy |
| ./entries/209 | object | 18 |
| ./entries/209/name | string | RestoreWalkableArea |
| ./entries/209/start | integer | 240248 |
| ./entries/209/end | integer | 240347 |
| ./entries/209/kind | string | transferred |
| ./entries/209/source_version | string | 2.50 |
| ./entries/209/method | string | export-anchor-fuzzy |
| ./entries/209/quality | number | 0.5283 |
| ./entries/209/exact | boolean | false |
| ./entries/209/base_start | integer | 163060 |
| ./entries/209/base_end | integer | 163124 |
| ./entries/209/base_insns | integer | 20 |
| ./entries/209/target_insns | integer | 33 |
| ./entries/209/export_name_of_target | string | RestoreWalkableArea |
| ./entries/209/note | string | base export RestoreWalkableArea -> target 0x3aa78; end by next-prologue+last-ret |
| ./entries/209/origin_version | string | 2.50 |
| ./entries/209/match | string | fuzzy |
| ./entries/209/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/209/quality_class | string | fuzzy |
| ./entries/210 | object | 18 |
| ./entries/210/name | string | DisableHotspot |
| ./entries/210/start | integer | 240416 |
| ./entries/210/end | integer | 240516 |
| ./entries/210/kind | string | transferred |
| ./entries/210/source_version | string | 2.50 |
| ./entries/210/method | string | export-anchor-fuzzy |
| ./entries/210/quality | number | 0.4286 |
| ./entries/210/exact | boolean | false |
| ./entries/210/base_start | integer | 163168 |
| ./entries/210/base_end | integer | 163227 |
| ./entries/210/base_insns | integer | 19 |
| ./entries/210/target_insns | integer | 37 |
| ./entries/210/export_name_of_target | string | DisableHotspot |
| ./entries/210/note | string | base export DisableHotspot -> target 0x3ab20; end by next-prologue+last-ret |
| ./entries/210/origin_version | string | 2.50 |
| ./entries/210/match | string | fuzzy |
| ./entries/210/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/210/quality_class | string | fuzzy |
| ./entries/211 | object | 18 |
| ./entries/211/name | string | EnableHotspot |
| ./entries/211/start | integer | 240608 |
| ./entries/211/end | integer | 240708 |
| ./entries/211/kind | string | transferred |
| ./entries/211/source_version | string | 2.50 |
| ./entries/211/method | string | export-anchor-fuzzy |
| ./entries/211/quality | number | 0.4211 |
| ./entries/211/exact | boolean | false |
| ./entries/211/base_start | integer | 163272 |
| ./entries/211/base_end | integer | 163331 |
| ./entries/211/base_insns | integer | 19 |
| ./entries/211/target_insns | integer | 38 |
| ./entries/211/export_name_of_target | string | EnableHotspot |
| ./entries/211/note | string | base export EnableHotspot -> target 0x3abe0; end by next-prologue+last-ret |
| ./entries/211/origin_version | string | 2.50 |
| ./entries/211/match | string | fuzzy |
| ./entries/211/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/211/quality_class | string | fuzzy |
| ./entries/212 | object | 13 |
| ./entries/212/name | string | DisableRegion |
| ./entries/212/start | integer | 240796 |
| ./entries/212/end | integer | 240882 |
| ./entries/212/kind | string | export-boundary |
| ./entries/212/source_version | string | 2.62 |
| ./entries/212/method | string | export-boundary |
| ./entries/212/quality | null |  |
| ./entries/212/exact | null |  |
| ./entries/212/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/212/origin_version | string | 2.62 |
| ./entries/212/match | string | export |
| ./entries/212/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/212/quality_class | string | boundary-only |
| ./entries/213 | object | 13 |
| ./entries/213/name | string | EnableRegion |
| ./entries/213/start | integer | 240956 |
| ./entries/213/end | integer | 241042 |
| ./entries/213/kind | string | export-boundary |
| ./entries/213/source_version | string | 2.62 |
| ./entries/213/method | string | export-boundary |
| ./entries/213/quality | null |  |
| ./entries/213/exact | null |  |
| ./entries/213/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/213/origin_version | string | 2.62 |
| ./entries/213/match | string | export |
| ./entries/213/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/213/quality_class | string | boundary-only |
| ./entries/214 | object | 13 |
| ./entries/214/name | string | DisableGroundLevelAreas |
| ./entries/214/start | integer | 241144 |
| ./entries/214/end | integer | 241235 |
| ./entries/214/kind | string | export-boundary |
| ./entries/214/source_version | string | 2.62 |
| ./entries/214/method | string | export-boundary |
| ./entries/214/quality | null |  |
| ./entries/214/exact | null |  |
| ./entries/214/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/214/origin_version | string | 2.62 |
| ./entries/214/match | string | export |
| ./entries/214/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/214/quality_class | string | boundary-only |
| ./entries/215 | object | 13 |
| ./entries/215/name | string | EnableGroundLevelAreas |
| ./entries/215/start | integer | 241268 |
| ./entries/215/end | integer | 241312 |
| ./entries/215/kind | string | export-boundary |
| ./entries/215/source_version | string | 2.62 |
| ./entries/215/method | string | export-boundary |
| ./entries/215/quality | null |  |
| ./entries/215/exact | null |  |
| ./entries/215/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/215/origin_version | string | 2.62 |
| ./entries/215/match | string | export |
| ./entries/215/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/215/quality_class | string | boundary-only |
| ./entries/216 | object | 18 |
| ./entries/216/name | string | SetWalkBehindBase |
| ./entries/216/start | integer | 241448 |
| ./entries/216/end | integer | 241586 |
| ./entries/216/kind | string | transferred |
| ./entries/216/source_version | string | 2.50 |
| ./entries/216/method | string | export-anchor-fuzzy |
| ./entries/216/quality | number | 0.3125 |
| ./entries/216/exact | boolean | false |
| ./entries/216/base_start | integer | 163388 |
| ./entries/216/base_end | integer | 163459 |
| ./entries/216/base_insns | integer | 22 |
| ./entries/216/target_insns | integer | 42 |
| ./entries/216/export_name_of_target | string | SetWalkBehindBase |
| ./entries/216/note | string | base export SetWalkBehindBase -> target 0x3af28; end by next-prologue+last-ret |
| ./entries/216/origin_version | string | 2.50 |
| ./entries/216/match | string | fuzzy |
| ./entries/216/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/216/quality_class | string | fuzzy |
| ./entries/217 | object | 18 |
| ./entries/217/name | string | FlipScreen |
| ./entries/217/start | integer | 241636 |
| ./entries/217/end | integer | 241693 |
| ./entries/217/kind | string | transferred |
| ./entries/217/source_version | string | 2.50 |
| ./entries/217/method | string | export-anchor-fuzzy |
| ./entries/217/quality | number | 0.7368 |
| ./entries/217/exact | boolean | false |
| ./entries/217/base_start | integer | 163496 |
| ./entries/217/base_end | integer | 163544 |
| ./entries/217/base_insns | integer | 17 |
| ./entries/217/target_insns | integer | 21 |
| ./entries/217/export_name_of_target | string | FlipScreen |
| ./entries/217/note | string | base export FlipScreen -> target 0x3afe4; end by next-prologue+last-ret |
| ./entries/217/origin_version | string | 2.50 |
| ./entries/217/match | string | fuzzy |
| ./entries/217/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/217/quality_class | string | fuzzy |
| ./entries/218 | object | 18 |
| ./entries/218/name | string | StopMusic |
| ./entries/218/start | integer | 241932 |
| ./entries/218/end | integer | 241955 |
| ./entries/218/kind | string | transferred |
| ./entries/218/source_version | string | 2.50 |
| ./entries/218/method | string | export-anchor-fuzzy |
| ./entries/218/quality | number | 0.16 |
| ./entries/218/exact | boolean | false |
| ./entries/218/base_start | integer | 163548 |
| ./entries/218/base_end | integer | 163740 |
| ./entries/218/base_insns | integer | 42 |
| ./entries/218/target_insns | integer | 8 |
| ./entries/218/export_name_of_target | string | StopMusic |
| ./entries/218/note | string | base export StopMusic -> target 0x3b10c; end by next-prologue+last-ret |
| ./entries/218/origin_version | string | 2.50 |
| ./entries/218/match | string | fuzzy |
| ./entries/218/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/218/quality_class | string | fuzzy |
| ./entries/219 | object | 18 |
| ./entries/219/name | string | SeekMODPattern |
| ./entries/219/start | integer | 241984 |
| ./entries/219/end | integer | 242076 |
| ./entries/219/kind | string | transferred |
| ./entries/219/source_version | string | 2.50 |
| ./entries/219/method | string | export-anchor-fuzzy |
| ./entries/219/quality | number | 0.3333 |
| ./entries/219/exact | boolean | false |
| ./entries/219/base_start | integer | 163904 |
| ./entries/219/base_end | integer | 163940 |
| ./entries/219/base_insns | integer | 14 |
| ./entries/219/target_insns | integer | 34 |
| ./entries/219/export_name_of_target | string | SeekMODPattern |
| ./entries/219/note | string | base export SeekMODPattern -> target 0x3b140; end by next-prologue+last-ret |
| ./entries/219/origin_version | string | 2.50 |
| ./entries/219/match | string | fuzzy |
| ./entries/219/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/219/quality_class | string | fuzzy |
| ./entries/220 | object | 18 |
| ./entries/220/name | string | SeekMP3PosMillis |
| ./entries/220/start | integer | 242100 |
| ./entries/220/end | integer | 242287 |
| ./entries/220/kind | string | transferred |
| ./entries/220/source_version | string | 2.50 |
| ./entries/220/method | string | export-anchor-fuzzy |
| ./entries/220/quality | number | 0.2381 |
| ./entries/220/exact | boolean | false |
| ./entries/220/base_start | integer | 163944 |
| ./entries/220/base_end | integer | 164004 |
| ./entries/220/base_insns | integer | 21 |
| ./entries/220/target_insns | integer | 63 |
| ./entries/220/export_name_of_target | string | SeekMP3PosMillis |
| ./entries/220/note | string | base export SeekMP3PosMillis -> target 0x3b1b4; end by next-prologue+last-ret |
| ./entries/220/origin_version | string | 2.50 |
| ./entries/220/match | string | fuzzy |
| ./entries/220/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/220/quality_class | string | fuzzy |
| ./entries/221 | object | 18 |
| ./entries/221/name | string | GetMP3PosMillis |
| ./entries/221/start | integer | 242288 |
| ./entries/221/end | integer | 242380 |
| ./entries/221/kind | string | transferred |
| ./entries/221/source_version | string | 2.50 |
| ./entries/221/method | string | export-anchor-fuzzy |
| ./entries/221/quality | number | 0.3492 |
| ./entries/221/exact | boolean | false |
| ./entries/221/base_start | integer | 164008 |
| ./entries/221/base_end | integer | 164093 |
| ./entries/221/base_insns | integer | 29 |
| ./entries/221/target_insns | integer | 34 |
| ./entries/221/export_name_of_target | string | GetMP3PosMillis |
| ./entries/221/note | string | base export GetMP3PosMillis -> target 0x3b270; end by next-prologue+last-ret |
| ./entries/221/origin_version | string | 2.50 |
| ./entries/221/match | string | fuzzy |
| ./entries/221/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/221/quality_class | string | fuzzy |
| ./entries/222 | object | 18 |
| ./entries/222/name | string | SetMusicVolume |
| ./entries/222/start | integer | 242784 |
| ./entries/222/end | integer | 242836 |
| ./entries/222/kind | string | transferred |
| ./entries/222/source_version | string | 2.50 |
| ./entries/222/method | string | export-anchor-fuzzy |
| ./entries/222/quality | number | 0.6471 |
| ./entries/222/exact | boolean | false |
| ./entries/222/base_start | integer | 164468 |
| ./entries/222/base_end | integer | 164515 |
| ./entries/222/base_insns | integer | 16 |
| ./entries/222/target_insns | integer | 18 |
| ./entries/222/export_name_of_target | string | SetMusicVolume |
| ./entries/222/note | string | base export SetMusicVolume -> target 0x3b460; end by next-prologue+last-ret |
| ./entries/222/origin_version | string | 2.50 |
| ./entries/222/match | string | fuzzy |
| ./entries/222/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/222/quality_class | string | fuzzy |
| ./entries/223 | object | 18 |
| ./entries/223/name | string | SetMusicMasterVolume |
| ./entries/223/start | integer | 242908 |
| ./entries/223/end | integer | 242972 |
| ./entries/223/kind | string | transferred |
| ./entries/223/source_version | string | 2.50 |
| ./entries/223/method | string | export-anchor-fuzzy |
| ./entries/223/quality | number | 0.5909 |
| ./entries/223/exact | boolean | false |
| ./entries/223/base_start | integer | 164576 |
| ./entries/223/base_end | integer | 164636 |
| ./entries/223/base_insns | integer | 21 |
| ./entries/223/target_insns | integer | 23 |
| ./entries/223/export_name_of_target | string | SetMusicMasterVolume |
| ./entries/223/note | string | base export SetMusicMasterVolume -> target 0x3b4dc; end by next-prologue+last-ret |
| ./entries/223/origin_version | string | 2.50 |
| ./entries/223/match | string | fuzzy |
| ./entries/223/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/223/quality_class | string | fuzzy |
| ./entries/224 | object | 18 |
| ./entries/224/name | string | SetSoundVolume |
| ./entries/224/start | integer | 243032 |
| ./entries/224/end | integer | 243262 |
| ./entries/224/kind | string | transferred |
| ./entries/224/source_version | string | 2.50 |
| ./entries/224/method | string | export-anchor-fuzzy |
| ./entries/224/quality | number | 0.5225 |
| ./entries/224/exact | boolean | false |
| ./entries/224/base_start | integer | 164692 |
| ./entries/224/base_end | integer | 164800 |
| ./entries/224/base_insns | integer | 39 |
| ./entries/224/target_insns | integer | 72 |
| ./entries/224/export_name_of_target | string | SetSoundVolume |
| ./entries/224/note | string | base export SetSoundVolume -> target 0x3b558; end by next-prologue+last-ret |
| ./entries/224/origin_version | string | 2.50 |
| ./entries/224/match | string | fuzzy |
| ./entries/224/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/224/quality_class | string | fuzzy |
| ./entries/225 | object | 13 |
| ./entries/225/name | string | SetChannelVolume |
| ./entries/225/start | integer | 243368 |
| ./entries/225/end | integer | 243564 |
| ./entries/225/kind | string | export-boundary |
| ./entries/225/source_version | string | 2.62 |
| ./entries/225/method | string | export-boundary |
| ./entries/225/quality | null |  |
| ./entries/225/exact | null |  |
| ./entries/225/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/225/origin_version | string | 2.62 |
| ./entries/225/match | string | export |
| ./entries/225/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/225/quality_class | string | boundary-only |
| ./entries/226 | object | 13 |
| ./entries/226/name | string | SetDigitalMasterVolume |
| ./entries/226/start | integer | 243648 |
| ./entries/226/end | integer | 243759 |
| ./entries/226/kind | string | export-boundary |
| ./entries/226/source_version | string | 2.62 |
| ./entries/226/method | string | export-boundary |
| ./entries/226/quality | null |  |
| ./entries/226/exact | null |  |
| ./entries/226/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/226/origin_version | string | 2.62 |
| ./entries/226/match | string | export |
| ./entries/226/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/226/quality_class | string | boundary-only |
| ./entries/227 | object | 18 |
| ./entries/227/name | string | GetCurrentMusic |
| ./entries/227/start | integer | 243760 |
| ./entries/227/end | integer | 243779 |
| ./entries/227/kind | string | transferred |
| ./entries/227/source_version | string | 2.50 |
| ./entries/227/method | string | export-anchor-fuzzy |
| ./entries/227/quality | number | 0.8235 |
| ./entries/227/exact | boolean | false |
| ./entries/227/base_start | integer | 164804 |
| ./entries/227/base_end | integer | 164821 |
| ./entries/227/base_insns | integer | 8 |
| ./entries/227/target_insns | integer | 9 |
| ./entries/227/export_name_of_target | string | GetCurrentMusic |
| ./entries/227/note | string | base export GetCurrentMusic -> target 0x3b830; end by next-prologue+last-ret |
| ./entries/227/origin_version | string | 2.50 |
| ./entries/227/match | string | fuzzy |
| ./entries/227/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/227/quality_class | string | fuzzy |
| ./entries/228 | object | 18 |
| ./entries/228/name | string | SetMusicRepeat |
| ./entries/228/start | integer | 243780 |
| ./entries/228/end | integer | 243794 |
| ./entries/228/kind | string | transferred |
| ./entries/228/source_version | string | 2.50 |
| ./entries/228/method | string | export-anchor-fuzzy |
| ./entries/228/quality | number | 0.7692 |
| ./entries/228/exact | boolean | false |
| ./entries/228/base_start | integer | 164824 |
| ./entries/228/base_end | integer | 164836 |
| ./entries/228/base_insns | integer | 6 |
| ./entries/228/target_insns | integer | 7 |
| ./entries/228/export_name_of_target | string | SetMusicRepeat |
| ./entries/228/note | string | base export SetMusicRepeat -> target 0x3b844; end by next-prologue+last-ret |
| ./entries/228/origin_version | string | 2.50 |
| ./entries/228/match | string | fuzzy |
| ./entries/228/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/228/quality_class | string | fuzzy |
| ./entries/229 | object | 18 |
| ./entries/229/name | string | PlayMP3File |
| ./entries/229/start | integer | 244272 |
| ./entries/229/end | integer | 244635 |
| ./entries/229/kind | string | transferred |
| ./entries/229/source_version | string | 2.50 |
| ./entries/229/method | string | export-anchor-fuzzy |
| ./entries/229/quality | number | 0.5488 |
| ./entries/229/exact | boolean | false |
| ./entries/229/base_start | integer | 164920 |
| ./entries/229/base_end | integer | 165122 |
| ./entries/229/base_insns | integer | 58 |
| ./entries/229/target_insns | integer | 106 |
| ./entries/229/export_name_of_target | string | PlayMP3File |
| ./entries/229/note | string | base export PlayMP3File -> target 0x3ba30; end by next-prologue+last-ret |
| ./entries/229/origin_version | string | 2.50 |
| ./entries/229/match | string | fuzzy |
| ./entries/229/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/229/quality_class | string | fuzzy |
| ./entries/230 | object | 13 |
| ./entries/230/name | string | PlaySilentMIDI |
| ./entries/230/start | integer | 244704 |
| ./entries/230/end | integer | 244931 |
| ./entries/230/kind | string | export-boundary |
| ./entries/230/source_version | string | 2.62 |
| ./entries/230/method | string | export-boundary |
| ./entries/230/quality | null |  |
| ./entries/230/exact | null |  |
| ./entries/230/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/230/origin_version | string | 2.62 |
| ./entries/230/match | string | export |
| ./entries/230/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/230/quality_class | string | boundary-only |
| ./entries/231 | object | 18 |
| ./entries/231/name | string | SetPlayerCharacter |
| ./entries/231/start | integer | 246316 |
| ./entries/231/end | integer | 246650 |
| ./entries/231/kind | string | transferred |
| ./entries/231/source_version | string | 2.50 |
| ./entries/231/method | string | export-anchor-fuzzy |
| ./entries/231/quality | number | 0.4028 |
| ./entries/231/exact | boolean | false |
| ./entries/231/base_start | integer | 166076 |
| ./entries/231/base_end | integer | 166205 |
| ./entries/231/base_insns | integer | 41 |
| ./entries/231/target_insns | integer | 103 |
| ./entries/231/export_name_of_target | string | SetPlayerCharacter |
| ./entries/231/note | string | base export SetPlayerCharacter -> target 0x3c22c; end by next-prologue+last-ret |
| ./entries/231/origin_version | string | 2.50 |
| ./entries/231/match | string | fuzzy |
| ./entries/231/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/231/quality_class | string | fuzzy |
| ./entries/232 | object | 18 |
| ./entries/232/name | string | FollowCharacterEx |
| ./entries/232/start | integer | 247116 |
| ./entries/232/end | integer | 247966 |
| ./entries/232/kind | string | transferred |
| ./entries/232/source_version | string | 2.50 |
| ./entries/232/method | string | export-anchor-fuzzy |
| ./entries/232/quality | number | 0.2579 |
| ./entries/232/exact | boolean | false |
| ./entries/232/base_start | integer | 166252 |
| ./entries/232/base_end | integer | 166413 |
| ./entries/232/base_insns | integer | 55 |
| ./entries/232/target_insns | integer | 263 |
| ./entries/232/export_name_of_target | string | FollowCharacterEx |
| ./entries/232/note | string | base export FollowCharacterEx -> target 0x3c54c; end by next-prologue+last-ret |
| ./entries/232/origin_version | string | 2.50 |
| ./entries/232/match | string | fuzzy |
| ./entries/232/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/232/quality_class | string | fuzzy |
| ./entries/233 | object | 18 |
| ./entries/233/name | string | FollowCharacter |
| ./entries/233/start | integer | 247968 |
| ./entries/233/end | integer | 247997 |
| ./entries/233/kind | string | transferred |
| ./entries/233/source_version | string | 2.50 |
| ./entries/233/method | string | export-anchor-fuzzy |
| ./entries/233/quality | number | 0.8462 |
| ./entries/233/exact | boolean | false |
| ./entries/233/base_start | integer | 166416 |
| ./entries/233/base_end | integer | 166440 |
| ./entries/233/base_insns | integer | 12 |
| ./entries/233/target_insns | integer | 14 |
| ./entries/233/export_name_of_target | string | FollowCharacter |
| ./entries/233/note | string | base export FollowCharacter -> target 0x3c8a0; end by next-prologue+last-ret |
| ./entries/233/origin_version | string | 2.50 |
| ./entries/233/match | string | fuzzy |
| ./entries/233/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/233/quality_class | string | fuzzy |
| ./entries/234 | object | 18 |
| ./entries/234/name | string | SetCharacterIgnoreLight |
| ./entries/234/start | integer | 248056 |
| ./entries/234/end | integer | 248253 |
| ./entries/234/kind | string | transferred |
| ./entries/234/source_version | string | 2.50 |
| ./entries/234/method | string | export-anchor-fuzzy |
| ./entries/234/quality | number | 0.9077 |
| ./entries/234/exact | boolean | false |
| ./entries/234/base_start | integer | 166496 |
| ./entries/234/base_end | integer | 166682 |
| ./entries/234/base_insns | integer | 63 |
| ./entries/234/target_insns | integer | 67 |
| ./entries/234/export_name_of_target | string | SetCharacterIgnoreLight |
| ./entries/234/note | string | base export SetCharacterIgnoreLight -> target 0x3c8f8; end by next-prologue+last-ret |
| ./entries/234/origin_version | string | 2.50 |
| ./entries/234/match | string | fuzzy |
| ./entries/234/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/234/quality_class | string | fuzzy |
| ./entries/235 | object | 18 |
| ./entries/235/name | string | SetCharacterProperty |
| ./entries/235/start | integer | 248372 |
| ./entries/235/end | integer | 248606 |
| ./entries/235/kind | string | transferred |
| ./entries/235/source_version | string | 2.50 |
| ./entries/235/method | string | export-anchor-fuzzy |
| ./entries/235/quality | number | 0.8462 |
| ./entries/235/exact | boolean | false |
| ./entries/235/base_start | integer | 166784 |
| ./entries/235/base_end | integer | 167004 |
| ./entries/235/base_insns | integer | 76 |
| ./entries/235/target_insns | integer | 80 |
| ./entries/235/export_name_of_target | string | SetCharacterProperty |
| ./entries/235/note | string | base export SetCharacterProperty -> target 0x3ca34; end by next-prologue+last-ret |
| ./entries/235/origin_version | string | 2.50 |
| ./entries/235/match | string | fuzzy |
| ./entries/235/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/235/quality_class | string | fuzzy |
| ./entries/236 | object | 18 |
| ./entries/236/name | string | QuitGame |
| ./entries/236/start | integer | 248628 |
| ./entries/236/end | integer | 248691 |
| ./entries/236/kind | string | transferred |
| ./entries/236/source_version | string | 2.50 |
| ./entries/236/method | string | export-anchor-fuzzy |
| ./entries/236/quality | number | 0.6667 |
| ./entries/236/exact | boolean | false |
| ./entries/236/base_start | integer | 167024 |
| ./entries/236/base_end | integer | 167078 |
| ./entries/236/base_insns | integer | 18 |
| ./entries/236/target_insns | integer | 27 |
| ./entries/236/export_name_of_target | string | QuitGame |
| ./entries/236/note | string | base export QuitGame -> target 0x3cb34; end by next-prologue+last-ret |
| ./entries/236/origin_version | string | 2.50 |
| ./entries/236/match | string | fuzzy |
| ./entries/236/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/236/quality_class | string | fuzzy |
| ./entries/237 | object | 18 |
| ./entries/237/name | string | InputBox |
| ./entries/237/start | integer | 248692 |
| ./entries/237/end | integer | 248769 |
| ./entries/237/kind | string | transferred |
| ./entries/237/source_version | string | 2.50 |
| ./entries/237/method | string | export-anchor-fuzzy |
| ./entries/237/quality | number | 0.7234 |
| ./entries/237/exact | boolean | false |
| ./entries/237/base_start | integer | 167080 |
| ./entries/237/base_end | integer | 167143 |
| ./entries/237/base_insns | integer | 21 |
| ./entries/237/target_insns | integer | 26 |
| ./entries/237/export_name_of_target | string | InputBox |
| ./entries/237/note | string | base export InputBox -> target 0x3cb74; end by next-prologue+last-ret |
| ./entries/237/origin_version | string | 2.50 |
| ./entries/237/match | string | fuzzy |
| ./entries/237/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/237/quality_class | string | fuzzy |
| ./entries/238 | object | 18 |
| ./entries/238/name | string | SaidUnknownWord |
| ./entries/238/start | integer | 249020 |
| ./entries/238/end | integer | 249098 |
| ./entries/238/kind | string | transferred |
| ./entries/238/source_version | string | 2.50 |
| ./entries/238/method | string | export-anchor-fuzzy |
| ./entries/238/quality | number | 0.7234 |
| ./entries/238/exact | boolean | false |
| ./entries/238/base_start | integer | 167296 |
| ./entries/238/base_end | integer | 167361 |
| ./entries/238/base_insns | integer | 22 |
| ./entries/238/target_insns | integer | 25 |
| ./entries/238/export_name_of_target | string | SaidUnknownWord |
| ./entries/238/note | string | base export SaidUnknownWord -> target 0x3ccbc; end by next-prologue+last-ret |
| ./entries/238/origin_version | string | 2.50 |
| ./entries/238/match | string | fuzzy |
| ./entries/238/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/238/quality_class | string | fuzzy |
| ./entries/239 | object | 18 |
| ./entries/239/name | string | ParseText |
| ./entries/239/start | integer | 250108 |
| ./entries/239/end | integer | 250146 |
| ./entries/239/kind | string | transferred |
| ./entries/239/source_version | string | 2.50 |
| ./entries/239/method | string | export-anchor-fuzzy |
| ./entries/239/quality | number | 0.7407 |
| ./entries/239/exact | boolean | false |
| ./entries/239/base_start | integer | 168296 |
| ./entries/239/base_end | integer | 168326 |
| ./entries/239/base_insns | integer | 12 |
| ./entries/239/target_insns | integer | 15 |
| ./entries/239/export_name_of_target | string | ParseText |
| ./entries/239/note | string | base export ParseText -> target 0x3d0fc; end by next-prologue+last-ret |
| ./entries/239/origin_version | string | 2.50 |
| ./entries/239/match | string | fuzzy |
| ./entries/239/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/239/quality_class | string | fuzzy |
| ./entries/240 | object | 18 |
| ./entries/240/name | string | Said |
| ./entries/240/start | integer | 250148 |
| ./entries/240/end | integer | 250211 |
| ./entries/240/kind | string | transferred |
| ./entries/240/source_version | string | 2.50 |
| ./entries/240/method | string | export-anchor-fuzzy |
| ./entries/240/quality | number | 0.7727 |
| ./entries/240/exact | boolean | false |
| ./entries/240/base_start | integer | 168328 |
| ./entries/240/base_end | integer | 168381 |
| ./entries/240/base_insns | integer | 21 |
| ./entries/240/target_insns | integer | 23 |
| ./entries/240/export_name_of_target | string | Said |
| ./entries/240/note | string | base export Said -> target 0x3d124; end by next-prologue+last-ret |
| ./entries/240/origin_version | string | 2.50 |
| ./entries/240/match | string | fuzzy |
| ./entries/240/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/240/quality_class | string | fuzzy |
| ./entries/241 | object | 18 |
| ./entries/241/name | string | FileOpen |
| ./entries/241/start | integer | 250576 |
| ./entries/241/end | integer | 250949 |
| ./entries/241/kind | string | transferred |
| ./entries/241/source_version | string | 2.50 |
| ./entries/241/method | string | export-anchor-fuzzy |
| ./entries/241/quality | number | 0.7434 |
| ./entries/241/exact | boolean | false |
| ./entries/241/base_start | integer | 168684 |
| ./entries/241/base_end | integer | 169012 |
| ./entries/241/base_insns | integer | 108 |
| ./entries/241/target_insns | integer | 118 |
| ./entries/241/export_name_of_target | string | FileOpen |
| ./entries/241/note | string | base export FileOpen -> target 0x3d2d0; end by next-prologue+last-ret |
| ./entries/241/origin_version | string | 2.50 |
| ./entries/241/match | string | fuzzy |
| ./entries/241/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/241/quality_class | string | fuzzy |
| ./entries/242 | object | 18 |
| ./entries/242/name | string | FileClose |
| ./entries/242/start | integer | 250960 |
| ./entries/242/end | integer | 251031 |
| ./entries/242/kind | string | transferred |
| ./entries/242/source_version | string | 2.50 |
| ./entries/242/method | string | export-anchor-fuzzy |
| ./entries/242/quality | number | 0.6809 |
| ./entries/242/exact | boolean | false |
| ./entries/242/base_start | integer | 169024 |
| ./entries/242/base_end | integer | 169084 |
| ./entries/242/base_insns | integer | 20 |
| ./entries/242/target_insns | integer | 27 |
| ./entries/242/export_name_of_target | string | FileClose |
| ./entries/242/note | string | base export FileClose -> target 0x3d450; end by next-prologue+last-ret |
| ./entries/242/origin_version | string | 2.50 |
| ./entries/242/match | string | fuzzy |
| ./entries/242/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/242/quality_class | string | fuzzy |
| ./entries/243 | object | 18 |
| ./entries/243/name | string | FileWrite |
| ./entries/243/start | integer | 251044 |
| ./entries/243/end | integer | 251148 |
| ./entries/243/kind | string | transferred |
| ./entries/243/source_version | string | 2.50 |
| ./entries/243/method | string | export-anchor-fuzzy |
| ./entries/243/quality | number | 0.7838 |
| ./entries/243/exact | boolean | false |
| ./entries/243/base_start | integer | 169096 |
| ./entries/243/base_end | integer | 169183 |
| ./entries/243/base_insns | integer | 34 |
| ./entries/243/target_insns | integer | 40 |
| ./entries/243/export_name_of_target | string | FileWrite |
| ./entries/243/note | string | base export FileWrite -> target 0x3d4a4; end by next-prologue+last-ret |
| ./entries/243/origin_version | string | 2.50 |
| ./entries/243/match | string | fuzzy |
| ./entries/243/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/243/quality_class | string | fuzzy |
| ./entries/244 | object | 18 |
| ./entries/244/name | string | FileWriteRawLine |
| ./entries/244/start | integer | 251168 |
| ./entries/244/end | integer | 251267 |
| ./entries/244/kind | string | transferred |
| ./entries/244/source_version | string | 2.50 |
| ./entries/244/method | string | export-anchor-fuzzy |
| ./entries/244/quality | number | 0.7714 |
| ./entries/244/exact | boolean | false |
| ./entries/244/base_start | integer | 169204 |
| ./entries/244/base_end | integer | 169286 |
| ./entries/244/base_insns | integer | 32 |
| ./entries/244/target_insns | integer | 38 |
| ./entries/244/export_name_of_target | string | FileWriteRawLine |
| ./entries/244/note | string | base export FileWriteRawLine -> target 0x3d520; end by next-prologue+last-ret |
| ./entries/244/origin_version | string | 2.50 |
| ./entries/244/match | string | fuzzy |
| ./entries/244/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/244/quality_class | string | fuzzy |
| ./entries/245 | object | 18 |
| ./entries/245/name | string | FileRead |
| ./entries/245/start | integer | 251344 |
| ./entries/245/end | integer | 251516 |
| ./entries/245/kind | string | transferred |
| ./entries/245/source_version | string | 2.50 |
| ./entries/245/method | string | export-anchor-fuzzy |
| ./entries/245/quality | number | 0.735 |
| ./entries/245/exact | boolean | false |
| ./entries/245/base_start | integer | 169344 |
| ./entries/245/base_end | integer | 169498 |
| ./entries/245/base_insns | integer | 53 |
| ./entries/245/target_insns | integer | 64 |
| ./entries/245/export_name_of_target | string | FileRead |
| ./entries/245/note | string | base export FileRead -> target 0x3d5d0; end by next-prologue+last-ret |
| ./entries/245/origin_version | string | 2.50 |
| ./entries/245/match | string | fuzzy |
| ./entries/245/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/245/quality_class | string | fuzzy |
| ./entries/246 | object | 18 |
| ./entries/246/name | string | FileIsEOF |
| ./entries/246/start | integer | 251528 |
| ./entries/246/end | integer | 251690 |
| ./entries/246/kind | string | transferred |
| ./entries/246/source_version | string | 2.50 |
| ./entries/246/method | string | export-anchor-fuzzy |
| ./entries/246/quality | number | 0.7009 |
| ./entries/246/exact | boolean | false |
| ./entries/246/base_start | integer | 169512 |
| ./entries/246/base_end | integer | 169652 |
| ./entries/246/base_insns | integer | 54 |
| ./entries/246/target_insns | integer | 63 |
| ./entries/246/export_name_of_target | string | FileIsEOF |
| ./entries/246/note | string | base export FileIsEOF -> target 0x3d688; end by next-prologue+last-ret |
| ./entries/246/origin_version | string | 2.50 |
| ./entries/246/match | string | fuzzy |
| ./entries/246/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/246/quality_class | string | fuzzy |
| ./entries/247 | object | 13 |
| ./entries/247/name | string | FileIsError |
| ./entries/247/start | integer | 251704 |
| ./entries/247/end | integer | 251767 |
| ./entries/247/kind | string | export-boundary |
| ./entries/247/source_version | string | 2.62 |
| ./entries/247/method | string | export-boundary |
| ./entries/247/quality | null |  |
| ./entries/247/exact | null |  |
| ./entries/247/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/247/origin_version | string | 2.62 |
| ./entries/247/match | string | export |
| ./entries/247/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/247/quality_class | string | boundary-only |
| ./entries/248 | object | 18 |
| ./entries/248/name | string | FileWriteInt |
| ./entries/248/start | integer | 251784 |
| ./entries/248/end | integer | 251849 |
| ./entries/248/kind | string | transferred |
| ./entries/248/source_version | string | 2.50 |
| ./entries/248/method | string | export-anchor-fuzzy |
| ./entries/248/quality | number | 0.7111 |
| ./entries/248/exact | boolean | false |
| ./entries/248/base_start | integer | 169668 |
| ./entries/248/base_end | integer | 169719 |
| ./entries/248/base_insns | integer | 20 |
| ./entries/248/target_insns | integer | 25 |
| ./entries/248/export_name_of_target | string | FileWriteInt |
| ./entries/248/note | string | base export FileWriteInt -> target 0x3d788; end by next-prologue+last-ret |
| ./entries/248/origin_version | string | 2.50 |
| ./entries/248/match | string | fuzzy |
| ./entries/248/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/248/quality_class | string | fuzzy |
| ./entries/249 | object | 18 |
| ./entries/249/name | string | FileReadInt |
| ./entries/249/start | integer | 251916 |
| ./entries/249/end | integer | 252035 |
| ./entries/249/kind | string | transferred |
| ./entries/249/source_version | string | 2.50 |
| ./entries/249/method | string | export-anchor-fuzzy |
| ./entries/249/quality | number | 0.725 |
| ./entries/249/exact | boolean | false |
| ./entries/249/base_start | integer | 169776 |
| ./entries/249/base_end | integer | 169877 |
| ./entries/249/base_insns | integer | 37 |
| ./entries/249/target_insns | integer | 43 |
| ./entries/249/export_name_of_target | string | FileReadInt |
| ./entries/249/note | string | base export FileReadInt -> target 0x3d80c; end by next-prologue+last-ret |
| ./entries/249/origin_version | string | 2.50 |
| ./entries/249/match | string | fuzzy |
| ./entries/249/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/249/quality_class | string | fuzzy |
| ./entries/250 | object | 18 |
| ./entries/250/name | string | FileReadRawChar |
| ./entries/250/start | integer | 252052 |
| ./entries/250/end | integer | 252139 |
| ./entries/250/kind | string | transferred |
| ./entries/250/source_version | string | 2.50 |
| ./entries/250/method | string | export-anchor-fuzzy |
| ./entries/250/quality | number | 0.7119 |
| ./entries/250/exact | boolean | false |
| ./entries/250/base_start | integer | 169896 |
| ./entries/250/base_end | integer | 169965 |
| ./entries/250/base_insns | integer | 27 |
| ./entries/250/target_insns | integer | 32 |
| ./entries/250/export_name_of_target | string | FileReadRawChar |
| ./entries/250/note | string | base export FileReadRawChar -> target 0x3d894; end by next-prologue+last-ret |
| ./entries/250/origin_version | string | 2.50 |
| ./entries/250/match | string | fuzzy |
| ./entries/250/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/250/quality_class | string | fuzzy |
| ./entries/251 | object | 18 |
| ./entries/251/name | string | FileReadRawInt |
| ./entries/251/start | integer | 252156 |
| ./entries/251/end | integer | 252234 |
| ./entries/251/kind | string | transferred |
| ./entries/251/source_version | string | 2.50 |
| ./entries/251/method | string | export-anchor-fuzzy |
| ./entries/251/quality | number | 0.7368 |
| ./entries/251/exact | boolean | false |
| ./entries/251/base_start | integer | 169984 |
| ./entries/251/base_end | integer | 170053 |
| ./entries/251/base_insns | integer | 27 |
| ./entries/251/target_insns | integer | 30 |
| ./entries/251/export_name_of_target | string | FileReadRawInt |
| ./entries/251/note | string | base export FileReadRawInt -> target 0x3d8fc; end by next-prologue+last-ret |
| ./entries/251/origin_version | string | 2.50 |
| ./entries/251/match | string | fuzzy |
| ./entries/251/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/251/quality_class | string | fuzzy |
| ./entries/252 | object | 13 |
| ./entries/252/name | string | FileWriteRawChar |
| ./entries/252/start | integer | 252304 |
| ./entries/252/end | integer | 252390 |
| ./entries/252/kind | string | export-boundary |
| ./entries/252/source_version | string | 2.62 |
| ./entries/252/method | string | export-boundary |
| ./entries/252/quality | null |  |
| ./entries/252/exact | null |  |
| ./entries/252/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/252/origin_version | string | 2.62 |
| ./entries/252/match | string | export |
| ./entries/252/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/252/quality_class | string | boundary-only |
| ./entries/253 | object | 18 |
| ./entries/253/name | string | InterfaceOn |
| ./entries/253/start | integer | 252496 |
| ./entries/253/end | integer | 252911 |
| ./entries/253/kind | string | transferred |
| ./entries/253/source_version | string | 2.50 |
| ./entries/253/method | string | export-anchor-fuzzy |
| ./entries/253/quality | number | 0.6768 |
| ./entries/253/exact | boolean | false |
| ./entries/253/base_start | integer | 170092 |
| ./entries/253/base_end | integer | 170353 |
| ./entries/253/base_insns | integer | 75 |
| ./entries/253/target_insns | integer | 123 |
| ./entries/253/export_name_of_target | string | InterfaceOn |
| ./entries/253/note | string | base export InterfaceOn -> target 0x3da50; end by next-prologue+last-ret |
| ./entries/253/origin_version | string | 2.50 |
| ./entries/253/match | string | fuzzy |
| ./entries/253/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/253/quality_class | string | fuzzy |
| ./entries/254 | object | 18 |
| ./entries/254/name | string | InterfaceOff |
| ./entries/254/start | integer | 253012 |
| ./entries/254/end | integer | 253644 |
| ./entries/254/kind | string | transferred |
| ./entries/254/source_version | string | 2.50 |
| ./entries/254/method | string | export-anchor-fuzzy |
| ./entries/254/quality | number | 0.8476 |
| ./entries/254/exact | boolean | false |
| ./entries/254/base_start | integer | 170392 |
| ./entries/254/base_end | integer | 170971 |
| ./entries/254/base_insns | integer | 172 |
| ./entries/254/target_insns | integer | 189 |
| ./entries/254/export_name_of_target | string | InterfaceOff |
| ./entries/254/note | string | base export InterfaceOff -> target 0x3dc54; end by next-prologue+last-ret |
| ./entries/254/origin_version | string | 2.50 |
| ./entries/254/match | string | fuzzy |
| ./entries/254/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/254/quality_class | string | fuzzy |
| ./entries/255 | object | 13 |
| ./entries/255/name | string | SetGUIObjectEnabled |
| ./entries/255/start | integer | 253772 |
| ./entries/255/end | integer | 254031 |
| ./entries/255/kind | string | export-boundary |
| ./entries/255/source_version | string | 2.62 |
| ./entries/255/method | string | export-boundary |
| ./entries/255/quality | null |  |
| ./entries/255/exact | null |  |
| ./entries/255/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/255/origin_version | string | 2.62 |
| ./entries/255/match | string | export |
| ./entries/255/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/255/quality_class | string | boundary-only |
| ./entries/256 | object | 13 |
| ./entries/256/name | string | SetGUIObjectPosition |
| ./entries/256/start | integer | 254160 |
| ./entries/256/end | integer | 254416 |
| ./entries/256/kind | string | export-boundary |
| ./entries/256/source_version | string | 2.62 |
| ./entries/256/method | string | export-boundary |
| ./entries/256/quality | null |  |
| ./entries/256/exact | null |  |
| ./entries/256/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/256/origin_version | string | 2.62 |
| ./entries/256/match | string | export |
| ./entries/256/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/256/quality_class | string | boundary-only |
| ./entries/257 | object | 18 |
| ./entries/257/name | string | SetGUIPosition |
| ./entries/257/start | integer | 254592 |
| ./entries/257/end | integer | 254777 |
| ./entries/257/kind | string | transferred |
| ./entries/257/source_version | string | 2.50 |
| ./entries/257/method | string | export-anchor-fuzzy |
| ./entries/257/quality | number | 0.5556 |
| ./entries/257/exact | boolean | false |
| ./entries/257/base_start | integer | 171080 |
| ./entries/257/base_end | integer | 171285 |
| ./entries/257/base_insns | integer | 65 |
| ./entries/257/target_insns | integer | 61 |
| ./entries/257/export_name_of_target | string | SetGUIPosition |
| ./entries/257/note | string | base export SetGUIPosition -> target 0x3e280; end by next-prologue+last-ret |
| ./entries/257/origin_version | string | 2.50 |
| ./entries/257/match | string | fuzzy |
| ./entries/257/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/257/quality_class | string | fuzzy |
| ./entries/258 | object | 13 |
| ./entries/258/name | string | SetGUISize |
| ./entries/258/start | integer | 254908 |
| ./entries/258/end | integer | 255285 |
| ./entries/258/kind | string | export-boundary |
| ./entries/258/source_version | string | 2.62 |
| ./entries/258/method | string | export-boundary |
| ./entries/258/quality | null |  |
| ./entries/258/exact | null |  |
| ./entries/258/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/258/origin_version | string | 2.62 |
| ./entries/258/match | string | export |
| ./entries/258/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/258/quality_class | string | boundary-only |
| ./entries/259 | object | 13 |
| ./entries/259/name | string | SetGUIObjectSize |
| ./entries/259/start | integer | 255520 |
| ./entries/259/end | integer | 255849 |
| ./entries/259/kind | string | export-boundary |
| ./entries/259/source_version | string | 2.62 |
| ./entries/259/method | string | export-boundary |
| ./entries/259/quality | null |  |
| ./entries/259/exact | null |  |
| ./entries/259/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/259/origin_version | string | 2.62 |
| ./entries/259/match | string | export |
| ./entries/259/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/259/quality_class | string | boundary-only |
| ./entries/260 | object | 13 |
| ./entries/260/name | string | SetGUIZOrder |
| ./entries/260/start | integer | 255908 |
| ./entries/260/end | integer | 255996 |
| ./entries/260/kind | string | export-boundary |
| ./entries/260/source_version | string | 2.62 |
| ./entries/260/method | string | export-boundary |
| ./entries/260/quality | null |  |
| ./entries/260/exact | null |  |
| ./entries/260/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/260/origin_version | string | 2.62 |
| ./entries/260/match | string | export |
| ./entries/260/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/260/quality_class | string | boundary-only |
| ./entries/261 | object | 13 |
| ./entries/261/name | string | SetGUIClickable |
| ./entries/261/start | integer | 256040 |
| ./entries/261/end | integer | 256235 |
| ./entries/261/kind | string | export-boundary |
| ./entries/261/source_version | string | 2.62 |
| ./entries/261/method | string | export-boundary |
| ./entries/261/quality | null |  |
| ./entries/261/exact | null |  |
| ./entries/261/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/261/origin_version | string | 2.62 |
| ./entries/261/match | string | export |
| ./entries/261/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/261/quality_class | string | boundary-only |
| ./entries/262 | object | 13 |
| ./entries/262/name | string | SetGUITransparency |
| ./entries/262/start | integer | 256388 |
| ./entries/262/end | integer | 256678 |
| ./entries/262/kind | string | export-boundary |
| ./entries/262/source_version | string | 2.62 |
| ./entries/262/method | string | export-boundary |
| ./entries/262/quality | null |  |
| ./entries/262/exact | null |  |
| ./entries/262/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/262/origin_version | string | 2.62 |
| ./entries/262/match | string | export |
| ./entries/262/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/262/quality_class | string | boundary-only |
| ./entries/263 | object | 13 |
| ./entries/263/name | string | CentreGUI |
| ./entries/263/start | integer | 256736 |
| ./entries/263/end | integer | 257018 |
| ./entries/263/kind | string | export-boundary |
| ./entries/263/source_version | string | 2.62 |
| ./entries/263/method | string | export-boundary |
| ./entries/263/quality | null |  |
| ./entries/263/exact | null |  |
| ./entries/263/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/263/origin_version | string | 2.62 |
| ./entries/263/match | string | export |
| ./entries/263/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/263/quality_class | string | boundary-only |
| ./entries/264 | object | 13 |
| ./entries/264/name | string | GetTextWidth |
| ./entries/264/start | integer | 257060 |
| ./entries/264/end | integer | 257171 |
| ./entries/264/kind | string | export-boundary |
| ./entries/264/source_version | string | 2.62 |
| ./entries/264/method | string | export-boundary |
| ./entries/264/quality | null |  |
| ./entries/264/exact | null |  |
| ./entries/264/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/264/origin_version | string | 2.62 |
| ./entries/264/match | string | export |
| ./entries/264/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/264/quality_class | string | boundary-only |
| ./entries/265 | object | 13 |
| ./entries/265/name | string | GetTextHeight |
| ./entries/265/start | integer | 257224 |
| ./entries/265/end | integer | 257379 |
| ./entries/265/kind | string | export-boundary |
| ./entries/265/source_version | string | 2.62 |
| ./entries/265/method | string | export-boundary |
| ./entries/265/quality | null |  |
| ./entries/265/exact | null |  |
| ./entries/265/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/265/origin_version | string | 2.62 |
| ./entries/265/match | string | export |
| ./entries/265/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/265/quality_class | string | boundary-only |
| ./entries/266 | object | 18 |
| ./entries/266/name | string | GetTextBoxText |
| ./entries/266/start | integer | 257592 |
| ./entries/266/end | integer | 257891 |
| ./entries/266/kind | string | transferred |
| ./entries/266/source_version | string | 2.50 |
| ./entries/266/method | string | export-anchor-fuzzy |
| ./entries/266/quality | number | 0.7553 |
| ./entries/266/exact | boolean | false |
| ./entries/266/base_start | integer | 171448 |
| ./entries/266/base_end | integer | 171724 |
| ./entries/266/base_insns | integer | 88 |
| ./entries/266/target_insns | integer | 100 |
| ./entries/266/export_name_of_target | string | GetTextBoxText |
| ./entries/266/note | string | base export GetTextBoxText -> target 0x3ee38; end by next-prologue+last-ret |
| ./entries/266/origin_version | string | 2.50 |
| ./entries/266/match | string | fuzzy |
| ./entries/266/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/266/quality_class | string | fuzzy |
| ./entries/267 | object | 18 |
| ./entries/267/name | string | SetTextBoxText |
| ./entries/267/start | integer | 258136 |
| ./entries/267/end | integer | 258460 |
| ./entries/267/kind | string | transferred |
| ./entries/267/source_version | string | 2.50 |
| ./entries/267/method | string | export-anchor-fuzzy |
| ./entries/267/quality | number | 0.7562 |
| ./entries/267/exact | boolean | false |
| ./entries/267/base_start | integer | 171884 |
| ./entries/267/base_end | integer | 172182 |
| ./entries/267/base_insns | integer | 94 |
| ./entries/267/target_insns | integer | 107 |
| ./entries/267/export_name_of_target | string | SetTextBoxText |
| ./entries/267/note | string | base export SetTextBoxText -> target 0x3f058; end by next-prologue+last-ret |
| ./entries/267/origin_version | string | 2.50 |
| ./entries/267/match | string | fuzzy |
| ./entries/267/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/267/quality_class | string | fuzzy |
| ./entries/268 | object | 18 |
| ./entries/268/name | string | ListBoxClear |
| ./entries/268/start | integer | 258840 |
| ./entries/268/end | integer | 258888 |
| ./entries/268/kind | string | transferred |
| ./entries/268/source_version | string | 2.50 |
| ./entries/268/method | string | export-anchor-fuzzy |
| ./entries/268/quality | number | 0.7027 |
| ./entries/268/exact | boolean | false |
| ./entries/268/base_start | integer | 172540 |
| ./entries/268/base_end | integer | 172580 |
| ./entries/268/base_insns | integer | 17 |
| ./entries/268/target_insns | integer | 20 |
| ./entries/268/export_name_of_target | string | ListBoxClear |
| ./entries/268/note | string | base export ListBoxClear -> target 0x3f318; end by next-prologue+last-ret |
| ./entries/268/origin_version | string | 2.50 |
| ./entries/268/match | string | fuzzy |
| ./entries/268/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/268/quality_class | string | fuzzy |
| ./entries/269 | object | 18 |
| ./entries/269/name | string | ListBoxAdd |
| ./entries/269/start | integer | 258964 |
| ./entries/269/end | integer | 259038 |
| ./entries/269/kind | string | transferred |
| ./entries/269/source_version | string | 2.50 |
| ./entries/269/method | string | export-anchor-fuzzy |
| ./entries/269/quality | number | 0.6897 |
| ./entries/269/exact | boolean | false |
| ./entries/269/base_start | integer | 172632 |
| ./entries/269/base_end | integer | 172695 |
| ./entries/269/base_insns | integer | 25 |
| ./entries/269/target_insns | integer | 33 |
| ./entries/269/export_name_of_target | string | ListBoxAdd |
| ./entries/269/note | string | base export ListBoxAdd -> target 0x3f394; end by next-prologue+last-ret |
| ./entries/269/origin_version | string | 2.50 |
| ./entries/269/match | string | fuzzy |
| ./entries/269/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/269/quality_class | string | fuzzy |
| ./entries/270 | object | 13 |
| ./entries/270/name | string | ListBoxRemove |
| ./entries/270/start | integer | 259084 |
| ./entries/270/end | integer | 259174 |
| ./entries/270/kind | string | export-boundary |
| ./entries/270/source_version | string | 2.62 |
| ./entries/270/method | string | export-boundary |
| ./entries/270/quality | null |  |
| ./entries/270/exact | null |  |
| ./entries/270/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/270/origin_version | string | 2.62 |
| ./entries/270/match | string | export |
| ./entries/270/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/270/quality_class | string | boundary-only |
| ./entries/271 | object | 18 |
| ./entries/271/name | string | ListBoxGetSelected |
| ./entries/271/start | integer | 259176 |
| ./entries/271/end | integer | 259267 |
| ./entries/271/kind | string | transferred |
| ./entries/271/source_version | string | 2.50 |
| ./entries/271/method | string | export-anchor-fuzzy |
| ./entries/271/quality | number | 0.6984 |
| ./entries/271/exact | boolean | false |
| ./entries/271/base_start | integer | 172696 |
| ./entries/271/base_end | integer | 172785 |
| ./entries/271/base_insns | integer | 31 |
| ./entries/271/target_insns | integer | 32 |
| ./entries/271/export_name_of_target | string | ListBoxGetSelected |
| ./entries/271/note | string | base export ListBoxGetSelected -> target 0x3f468; end by next-prologue+last-ret |
| ./entries/271/origin_version | string | 2.50 |
| ./entries/271/match | string | fuzzy |
| ./entries/271/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/271/quality_class | string | fuzzy |
| ./entries/272 | object | 18 |
| ./entries/272/name | string | ListBoxGetNumItems |
| ./entries/272/start | integer | 259268 |
| ./entries/272/end | integer | 259315 |
| ./entries/272/kind | string | transferred |
| ./entries/272/source_version | string | 2.50 |
| ./entries/272/method | string | export-anchor-fuzzy |
| ./entries/272/quality | number | 0.7027 |
| ./entries/272/exact | boolean | false |
| ./entries/272/base_start | integer | 172788 |
| ./entries/272/base_end | integer | 172829 |
| ./entries/272/base_insns | integer | 17 |
| ./entries/272/target_insns | integer | 20 |
| ./entries/272/export_name_of_target | string | ListBoxGetNumItems |
| ./entries/272/note | string | base export ListBoxGetNumItems -> target 0x3f4c4; end by next-prologue+last-ret |
| ./entries/272/origin_version | string | 2.50 |
| ./entries/272/match | string | fuzzy |
| ./entries/272/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/272/quality_class | string | fuzzy |
| ./entries/273 | object | 18 |
| ./entries/273/name | string | ListBoxGetItemText |
| ./entries/273/start | integer | 259372 |
| ./entries/273/end | integer | 259539 |
| ./entries/273/kind | string | transferred |
| ./entries/273/source_version | string | 2.50 |
| ./entries/273/method | string | export-anchor-fuzzy |
| ./entries/273/quality | number | 0.6087 |
| ./entries/273/exact | boolean | false |
| ./entries/273/base_start | integer | 172876 |
| ./entries/273/base_end | integer | 172994 |
| ./entries/273/base_insns | integer | 39 |
| ./entries/273/target_insns | integer | 53 |
| ./entries/273/export_name_of_target | string | ListBoxGetItemText |
| ./entries/273/note | string | base export ListBoxGetItemText -> target 0x3f52c; end by next-prologue+last-ret |
| ./entries/273/origin_version | string | 2.50 |
| ./entries/273/match | string | fuzzy |
| ./entries/273/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/273/quality_class | string | fuzzy |
| ./entries/274 | object | 18 |
| ./entries/274/name | string | ListBoxSetSelected |
| ./entries/274/start | integer | 259540 |
| ./entries/274/end | integer | 259674 |
| ./entries/274/kind | string | transferred |
| ./entries/274/source_version | string | 2.50 |
| ./entries/274/method | string | export-anchor-fuzzy |
| ./entries/274/quality | number | 0.4 |
| ./entries/274/exact | boolean | false |
| ./entries/274/base_start | integer | 172996 |
| ./entries/274/base_end | integer | 173036 |
| ./entries/274/base_insns | integer | 16 |
| ./entries/274/target_insns | integer | 44 |
| ./entries/274/export_name_of_target | string | ListBoxSetSelected |
| ./entries/274/note | string | base export ListBoxSetSelected -> target 0x3f5d4; end by next-prologue+last-ret |
| ./entries/274/origin_version | string | 2.50 |
| ./entries/274/match | string | fuzzy |
| ./entries/274/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/274/quality_class | string | fuzzy |
| ./entries/275 | object | 18 |
| ./entries/275/name | string | ListBoxSetTopItem |
| ./entries/275/start | integer | 259752 |
| ./entries/275/end | integer | 259871 |
| ./entries/275/kind | string | transferred |
| ./entries/275/source_version | string | 2.50 |
| ./entries/275/method | string | export-anchor-fuzzy |
| ./entries/275/quality | number | 0.6944 |
| ./entries/275/exact | boolean | false |
| ./entries/275/base_start | integer | 173108 |
| ./entries/275/base_end | integer | 173216 |
| ./entries/275/base_insns | integer | 35 |
| ./entries/275/target_insns | integer | 37 |
| ./entries/275/export_name_of_target | string | ListBoxSetTopItem |
| ./entries/275/note | string | base export ListBoxSetTopItem -> target 0x3f6a8; end by next-prologue+last-ret |
| ./entries/275/origin_version | string | 2.50 |
| ./entries/275/match | string | fuzzy |
| ./entries/275/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/275/quality_class | string | fuzzy |
| ./entries/276 | object | 18 |
| ./entries/276/name | string | ListBoxSaveGameList |
| ./entries/276/start | integer | 259888 |
| ./entries/276/end | integer | 260767 |
| ./entries/276/kind | string | transferred |
| ./entries/276/source_version | string | 2.50 |
| ./entries/276/method | string | export-anchor-fuzzy |
| ./entries/276/quality | number | 0.4877 |
| ./entries/276/exact | boolean | false |
| ./entries/276/base_start | integer | 173232 |
| ./entries/276/base_end | integer | 174114 |
| ./entries/276/base_insns | integer | 217 |
| ./entries/276/target_insns | integer | 230 |
| ./entries/276/export_name_of_target | string | ListBoxSaveGameList |
| ./entries/276/note | string | base export ListBoxSaveGameList -> target 0x3f730; end by next-prologue+last-ret |
| ./entries/276/origin_version | string | 2.50 |
| ./entries/276/match | string | fuzzy |
| ./entries/276/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/276/quality_class | string | fuzzy |
| ./entries/277 | object | 18 |
| ./entries/277/name | string | ListBoxDirList |
| ./entries/277/start | integer | 260768 |
| ./entries/277/end | integer | 260938 |
| ./entries/277/kind | string | transferred |
| ./entries/277/source_version | string | 2.50 |
| ./entries/277/method | string | export-anchor-fuzzy |
| ./entries/277/quality | number | 0.5545 |
| ./entries/277/exact | boolean | false |
| ./entries/277/base_start | integer | 174116 |
| ./entries/277/base_end | integer | 174249 |
| ./entries/277/base_insns | integer | 45 |
| ./entries/277/target_insns | integer | 56 |
| ./entries/277/export_name_of_target | string | ListBoxDirList |
| ./entries/277/note | string | base export ListBoxDirList -> target 0x3faa0; end by next-prologue+last-ret |
| ./entries/277/origin_version | string | 2.50 |
| ./entries/277/match | string | fuzzy |
| ./entries/277/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/277/quality_class | string | fuzzy |
| ./entries/278 | object | 13 |
| ./entries/278/name | string | SetButtonText |
| ./entries/278/start | integer | 261204 |
| ./entries/278/end | integer | 261599 |
| ./entries/278/kind | string | export-boundary |
| ./entries/278/source_version | string | 2.62 |
| ./entries/278/method | string | export-boundary |
| ./entries/278/quality | null |  |
| ./entries/278/exact | null |  |
| ./entries/278/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/278/origin_version | string | 2.62 |
| ./entries/278/match | string | export |
| ./entries/278/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/278/quality_class | string | boundary-only |
| ./entries/279 | object | 13 |
| ./entries/279/name | string | SetLabelColor |
| ./entries/279/start | integer | 261780 |
| ./entries/279/end | integer | 262068 |
| ./entries/279/kind | string | export-boundary |
| ./entries/279/source_version | string | 2.62 |
| ./entries/279/method | string | export-boundary |
| ./entries/279/quality | null |  |
| ./entries/279/exact | null |  |
| ./entries/279/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/279/origin_version | string | 2.62 |
| ./entries/279/match | string | export |
| ./entries/279/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/279/quality_class | string | boundary-only |
| ./entries/280 | object | 18 |
| ./entries/280/name | string | SetLabelText |
| ./entries/280/start | integer | 262288 |
| ./entries/280/end | integer | 262685 |
| ./entries/280/kind | string | transferred |
| ./entries/280/source_version | string | 2.50 |
| ./entries/280/method | string | export-anchor-fuzzy |
| ./entries/280/quality | number | 0.7469 |
| ./entries/280/exact | boolean | false |
| ./entries/280/base_start | integer | 174400 |
| ./entries/280/base_end | integer | 174740 |
| ./entries/280/base_insns | integer | 110 |
| ./entries/280/target_insns | integer | 131 |
| ./entries/280/export_name_of_target | string | SetLabelText |
| ./entries/280/note | string | base export SetLabelText -> target 0x40090; end by next-prologue+last-ret |
| ./entries/280/origin_version | string | 2.50 |
| ./entries/280/match | string | fuzzy |
| ./entries/280/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/280/quality_class | string | fuzzy |
| ./entries/281 | object | 18 |
| ./entries/281/name | string | SetLabelFont |
| ./entries/281/start | integer | 262928 |
| ./entries/281/end | integer | 263243 |
| ./entries/281/kind | string | transferred |
| ./entries/281/source_version | string | 2.50 |
| ./entries/281/method | string | export-anchor-fuzzy |
| ./entries/281/quality | number | 0.7435 |
| ./entries/281/exact | boolean | false |
| ./entries/281/base_start | integer | 174896 |
| ./entries/281/base_end | integer | 175187 |
| ./entries/281/base_insns | integer | 90 |
| ./entries/281/target_insns | integer | 101 |
| ./entries/281/export_name_of_target | string | SetLabelFont |
| ./entries/281/note | string | base export SetLabelFont -> target 0x40310; end by next-prologue+last-ret |
| ./entries/281/origin_version | string | 2.50 |
| ./entries/281/match | string | fuzzy |
| ./entries/281/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/281/quality_class | string | fuzzy |
| ./entries/282 | object | 13 |
| ./entries/282/name | string | SetTextBoxFont |
| ./entries/282/start | integer | 263508 |
| ./entries/282/end | integer | 263819 |
| ./entries/282/kind | string | export-boundary |
| ./entries/282/source_version | string | 2.62 |
| ./entries/282/method | string | export-boundary |
| ./entries/282/quality | null |  |
| ./entries/282/exact | null |  |
| ./entries/282/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/282/origin_version | string | 2.62 |
| ./entries/282/match | string | export |
| ./entries/282/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/282/quality_class | string | boundary-only |
| ./entries/283 | object | 18 |
| ./entries/283/name | string | SetSliderValue |
| ./entries/283/start | integer | 263956 |
| ./entries/283/end | integer | 264196 |
| ./entries/283/kind | string | transferred |
| ./entries/283/source_version | string | 2.50 |
| ./entries/283/method | string | export-anchor-fuzzy |
| ./entries/283/quality | number | 0.7532 |
| ./entries/283/exact | boolean | false |
| ./entries/283/base_start | integer | 175276 |
| ./entries/283/base_end | integer | 175503 |
| ./entries/283/base_insns | integer | 73 |
| ./entries/283/target_insns | integer | 81 |
| ./entries/283/export_name_of_target | string | SetSliderValue |
| ./entries/283/note | string | base export SetSliderValue -> target 0x40714; end by next-prologue+last-ret |
| ./entries/283/origin_version | string | 2.50 |
| ./entries/283/match | string | fuzzy |
| ./entries/283/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/283/quality_class | string | fuzzy |
| ./entries/284 | object | 18 |
| ./entries/284/name | string | GetSliderValue |
| ./entries/284/start | integer | 264340 |
| ./entries/284/end | integer | 264534 |
| ./entries/284/kind | string | transferred |
| ./entries/284/source_version | string | 2.50 |
| ./entries/284/method | string | export-anchor-fuzzy |
| ./entries/284/quality | number | 0.75 |
| ./entries/284/exact | boolean | false |
| ./entries/284/base_start | integer | 175592 |
| ./entries/284/base_end | integer | 175772 |
| ./entries/284/base_insns | integer | 60 |
| ./entries/284/target_insns | integer | 68 |
| ./entries/284/export_name_of_target | string | GetSliderValue |
| ./entries/284/note | string | base export GetSliderValue -> target 0x40894; end by next-prologue+last-ret |
| ./entries/284/origin_version | string | 2.50 |
| ./entries/284/match | string | fuzzy |
| ./entries/284/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/284/quality_class | string | fuzzy |
| ./entries/285 | object | 18 |
| ./entries/285/name | string | SetGUIBackgroundPic |
| ./entries/285/start | integer | 264588 |
| ./entries/285/end | integer | 264687 |
| ./entries/285/kind | string | transferred |
| ./entries/285/source_version | string | 2.50 |
| ./entries/285/method | string | export-anchor-fuzzy |
| ./entries/285/quality | number | 0.7188 |
| ./entries/285/exact | boolean | false |
| ./entries/285/base_start | integer | 175816 |
| ./entries/285/base_end | integer | 175906 |
| ./entries/285/base_insns | integer | 28 |
| ./entries/285/target_insns | integer | 36 |
| ./entries/285/export_name_of_target | string | SetGUIBackgroundPic |
| ./entries/285/note | string | base export SetGUIBackgroundPic -> target 0x4098c; end by next-prologue+last-ret |
| ./entries/285/origin_version | string | 2.50 |
| ./entries/285/match | string | fuzzy |
| ./entries/285/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/285/quality_class | string | fuzzy |
| ./entries/286 | object | 13 |
| ./entries/286/name | string | AnimateButton |
| ./entries/286/start | integer | 265128 |
| ./entries/286/end | integer | 265908 |
| ./entries/286/kind | string | export-boundary |
| ./entries/286/source_version | string | 2.62 |
| ./entries/286/method | string | export-boundary |
| ./entries/286/quality | null |  |
| ./entries/286/exact | null |  |
| ./entries/286/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/286/origin_version | string | 2.62 |
| ./entries/286/match | string | export |
| ./entries/286/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/286/quality_class | string | boundary-only |
| ./entries/287 | object | 13 |
| ./entries/287/name | string | GetButtonPic |
| ./entries/287/start | integer | 266176 |
| ./entries/287/end | integer | 266566 |
| ./entries/287/kind | string | export-boundary |
| ./entries/287/source_version | string | 2.62 |
| ./entries/287/method | string | export-boundary |
| ./entries/287/quality | null |  |
| ./entries/287/exact | null |  |
| ./entries/287/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/287/origin_version | string | 2.62 |
| ./entries/287/match | string | export |
| ./entries/287/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/287/quality_class | string | boundary-only |
| ./entries/288 | object | 18 |
| ./entries/288/name | string | SetButtonPic |
| ./entries/288/start | integer | 266856 |
| ./entries/288/end | integer | 267406 |
| ./entries/288/kind | string | transferred |
| ./entries/288/source_version | string | 2.50 |
| ./entries/288/method | string | export-anchor-fuzzy |
| ./entries/288/quality | number | 0.7308 |
| ./entries/288/exact | boolean | false |
| ./entries/288/base_start | integer | 176060 |
| ./entries/288/base_end | integer | 176473 |
| ./entries/288/base_insns | integer | 133 |
| ./entries/288/target_insns | integer | 179 |
| ./entries/288/export_name_of_target | string | SetButtonPic |
| ./entries/288/note | string | base export SetButtonPic -> target 0x41268; end by next-prologue+last-ret |
| ./entries/288/origin_version | string | 2.50 |
| ./entries/288/match | string | fuzzy |
| ./entries/288/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/288/quality_class | string | fuzzy |
| ./entries/289 | object | 18 |
| ./entries/289/name | string | DisableInterface |
| ./entries/289/start | integer | 267408 |
| ./entries/289/end | integer | 267446 |
| ./entries/289/kind | string | transferred |
| ./entries/289/source_version | string | 2.50 |
| ./entries/289/method | string | export-anchor-fuzzy |
| ./entries/289/quality | number | 0.6667 |
| ./entries/289/exact | boolean | false |
| ./entries/289/base_start | integer | 176476 |
| ./entries/289/base_end | integer | 176506 |
| ./entries/289/base_insns | integer | 9 |
| ./entries/289/target_insns | integer | 12 |
| ./entries/289/export_name_of_target | string | DisableInterface |
| ./entries/289/note | string | base export DisableInterface -> target 0x41490; end by next-prologue+last-ret |
| ./entries/289/origin_version | string | 2.50 |
| ./entries/289/match | string | fuzzy |
| ./entries/289/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/289/quality_class | string | fuzzy |
| ./entries/290 | object | 18 |
| ./entries/290/name | string | EnableInterface |
| ./entries/290/start | integer | 267448 |
| ./entries/290/end | integer | 267497 |
| ./entries/290/kind | string | transferred |
| ./entries/290/source_version | string | 2.50 |
| ./entries/290/method | string | export-anchor-fuzzy |
| ./entries/290/quality | number | 0.8182 |
| ./entries/290/exact | boolean | false |
| ./entries/290/base_start | integer | 176508 |
| ./entries/290/base_end | integer | 176552 |
| ./entries/290/base_insns | integer | 10 |
| ./entries/290/target_insns | integer | 12 |
| ./entries/290/export_name_of_target | string | EnableInterface |
| ./entries/290/note | string | base export EnableInterface -> target 0x414b8; end by next-prologue+last-ret |
| ./entries/290/origin_version | string | 2.50 |
| ./entries/290/match | string | fuzzy |
| ./entries/290/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/290/quality_class | string | fuzzy |
| ./entries/291 | object | 18 |
| ./entries/291/name | string | IsInterfaceEnabled |
| ./entries/291/start | integer | 267500 |
| ./entries/291/end | integer | 267524 |
| ./entries/291/kind | string | transferred |
| ./entries/291/source_version | string | 2.50 |
| ./entries/291/method | string | export-anchor-fuzzy |
| ./entries/291/quality | number | 0.7 |
| ./entries/291/exact | boolean | false |
| ./entries/291/base_start | integer | 176556 |
| ./entries/291/base_end | integer | 176577 |
| ./entries/291/base_insns | integer | 9 |
| ./entries/291/target_insns | integer | 11 |
| ./entries/291/export_name_of_target | string | IsInterfaceEnabled |
| ./entries/291/note | string | base export IsInterfaceEnabled -> target 0x414ec; end by next-prologue+last-ret |
| ./entries/291/origin_version | string | 2.50 |
| ./entries/291/match | string | fuzzy |
| ./entries/291/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/291/quality_class | string | fuzzy |
| ./entries/292 | object | 18 |
| ./entries/292/name | string | NewRoom |
| ./entries/292/start | integer | 267832 |
| ./entries/292/end | integer | 268260 |
| ./entries/292/kind | string | transferred |
| ./entries/292/source_version | string | 2.50 |
| ./entries/292/method | string | export-anchor-fuzzy |
| ./entries/292/quality | number | 0.5269 |
| ./entries/292/exact | boolean | false |
| ./entries/292/base_start | integer | 176688 |
| ./entries/292/base_end | integer | 176897 |
| ./entries/292/base_insns | integer | 62 |
| ./entries/292/target_insns | integer | 124 |
| ./entries/292/export_name_of_target | string | NewRoom |
| ./entries/292/note | string | base export NewRoom -> target 0x41638; end by next-prologue+last-ret |
| ./entries/292/origin_version | string | 2.50 |
| ./entries/292/match | string | fuzzy |
| ./entries/292/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/292/quality_class | string | fuzzy |
| ./entries/293 | object | 18 |
| ./entries/293/name | string | NewRoomEx |
| ./entries/293/start | integer | 268264 |
| ./entries/293/end | integer | 268352 |
| ./entries/293/kind | string | transferred |
| ./entries/293/source_version | string | 2.50 |
| ./entries/293/method | string | export-anchor-fuzzy |
| ./entries/293/quality | number | 0.619 |
| ./entries/293/exact | boolean | false |
| ./entries/293/base_start | integer | 176900 |
| ./entries/293/base_end | integer | 176948 |
| ./entries/293/base_insns | integer | 15 |
| ./entries/293/target_insns | integer | 27 |
| ./entries/293/export_name_of_target | string | NewRoomEx |
| ./entries/293/note | string | base export NewRoomEx -> target 0x417e8; end by next-prologue+last-ret |
| ./entries/293/origin_version | string | 2.50 |
| ./entries/293/match | string | fuzzy |
| ./entries/293/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/293/quality_class | string | fuzzy |
| ./entries/294 | object | 13 |
| ./entries/294/name | string | NewRoomNPC |
| ./entries/294/start | integer | 268516 |
| ./entries/294/end | integer | 268839 |
| ./entries/294/kind | string | export-boundary |
| ./entries/294/source_version | string | 2.62 |
| ./entries/294/method | string | export-boundary |
| ./entries/294/quality | null |  |
| ./entries/294/exact | null |  |
| ./entries/294/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/294/origin_version | string | 2.62 |
| ./entries/294/match | string | export |
| ./entries/294/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/294/quality_class | string | boundary-only |
| ./entries/295 | object | 18 |
| ./entries/295/name | string | ResetRoom |
| ./entries/295/start | integer | 268992 |
| ./entries/295/end | integer | 269413 |
| ./entries/295/kind | string | transferred |
| ./entries/295/source_version | string | 2.50 |
| ./entries/295/method | string | export-anchor-fuzzy |
| ./entries/295/quality | number | 0.3333 |
| ./entries/295/exact | boolean | false |
| ./entries/295/base_start | integer | 177020 |
| ./entries/295/base_end | integer | 177445 |
| ./entries/295/base_insns | integer | 104 |
| ./entries/295/target_insns | integer | 136 |
| ./entries/295/export_name_of_target | string | ResetRoom |
| ./entries/295/note | string | base export ResetRoom -> target 0x41ac0; end by next-prologue+last-ret |
| ./entries/295/origin_version | string | 2.50 |
| ./entries/295/match | string | fuzzy |
| ./entries/295/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/295/quality_class | string | fuzzy |
| ./entries/296 | object | 13 |
| ./entries/296/name | string | HasPlayerBeenInRoom |
| ./entries/296/start | integer | 269416 |
| ./entries/296/end | integer | 269495 |
| ./entries/296/kind | string | export-boundary |
| ./entries/296/source_version | string | 2.62 |
| ./entries/296/method | string | export-boundary |
| ./entries/296/quality | null |  |
| ./entries/296/exact | null |  |
| ./entries/296/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/296/origin_version | string | 2.62 |
| ./entries/296/match | string | export |
| ./entries/296/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/296/quality_class | string | boundary-only |
| ./entries/297 | object | 18 |
| ./entries/297/name | string | SetRestartPoint |
| ./entries/297/start | integer | 269520 |
| ./entries/297/end | integer | 269550 |
| ./entries/297/kind | string | transferred |
| ./entries/297/source_version | string | 2.50 |
| ./entries/297/method | string | export-anchor-fuzzy |
| ./entries/297/quality | number | 0.6316 |
| ./entries/297/exact | boolean | false |
| ./entries/297/base_start | integer | 177468 |
| ./entries/297/base_end | integer | 177490 |
| ./entries/297/base_insns | integer | 8 |
| ./entries/297/target_insns | integer | 11 |
| ./entries/297/export_name_of_target | string | SetRestartPoint |
| ./entries/297/note | string | base export SetRestartPoint -> target 0x41cd0; end by next-prologue+last-ret |
| ./entries/297/origin_version | string | 2.50 |
| ./entries/297/match | string | fuzzy |
| ./entries/297/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/297/quality_class | string | fuzzy |
| ./entries/298 | object | 18 |
| ./entries/298/name | string | CallRoomScript |
| ./entries/298/start | integer | 269620 |
| ./entries/298/end | integer | 269694 |
| ./entries/298/kind | string | transferred |
| ./entries/298/source_version | string | 2.50 |
| ./entries/298/method | string | export-anchor-fuzzy |
| ./entries/298/quality | number | 0.6809 |
| ./entries/298/exact | boolean | false |
| ./entries/298/base_start | integer | 177540 |
| ./entries/298/base_end | integer | 177601 |
| ./entries/298/base_insns | integer | 18 |
| ./entries/298/target_insns | integer | 29 |
| ./entries/298/export_name_of_target | string | CallRoomScript |
| ./entries/298/note | string | base export CallRoomScript -> target 0x41d34; end by next-prologue+last-ret |
| ./entries/298/origin_version | string | 2.50 |
| ./entries/298/match | string | fuzzy |
| ./entries/298/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/298/quality_class | string | fuzzy |
| ./entries/299 | object | 18 |
| ./entries/299/name | string | SetGameSpeed |
| ./entries/299/start | integer | 269716 |
| ./entries/299/end | integer | 269806 |
| ./entries/299/kind | string | transferred |
| ./entries/299/source_version | string | 2.50 |
| ./entries/299/method | string | export-anchor-fuzzy |
| ./entries/299/quality | number | 0.4545 |
| ./entries/299/exact | boolean | false |
| ./entries/299/base_start | integer | 177604 |
| ./entries/299/base_end | integer | 177646 |
| ./entries/299/base_insns | integer | 14 |
| ./entries/299/target_insns | integer | 30 |
| ./entries/299/export_name_of_target | string | SetGameSpeed |
| ./entries/299/note | string | base export SetGameSpeed -> target 0x41d94; end by next-prologue+last-ret |
| ./entries/299/origin_version | string | 2.50 |
| ./entries/299/match | string | fuzzy |
| ./entries/299/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/299/quality_class | string | fuzzy |
| ./entries/300 | object | 18 |
| ./entries/300/name | string | GetGameSpeed |
| ./entries/300/start | integer | 269808 |
| ./entries/300/end | integer | 269833 |
| ./entries/300/kind | string | transferred |
| ./entries/300/source_version | string | 2.50 |
| ./entries/300/method | string | export-anchor-fuzzy |
| ./entries/300/quality | number | 0.5263 |
| ./entries/300/exact | boolean | false |
| ./entries/300/base_start | integer | 177648 |
| ./entries/300/base_end | integer | 177665 |
| ./entries/300/base_insns | integer | 8 |
| ./entries/300/target_insns | integer | 11 |
| ./entries/300/export_name_of_target | string | GetGameSpeed |
| ./entries/300/note | string | base export GetGameSpeed -> target 0x41df0; end by next-prologue+last-ret |
| ./entries/300/origin_version | string | 2.50 |
| ./entries/300/match | string | fuzzy |
| ./entries/300/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/300/quality_class | string | fuzzy |
| ./entries/301 | object | 13 |
| ./entries/301/name | string | SetGameOption |
| ./entries/301/start | integer | 269932 |
| ./entries/301/end | integer | 270099 |
| ./entries/301/kind | string | export-boundary |
| ./entries/301/source_version | string | 2.62 |
| ./entries/301/method | string | export-boundary |
| ./entries/301/quality | null |  |
| ./entries/301/exact | null |  |
| ./entries/301/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/301/origin_version | string | 2.62 |
| ./entries/301/match | string | export |
| ./entries/301/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/301/quality_class | string | boundary-only |
| ./entries/302 | object | 13 |
| ./entries/302/name | string | GetGameOption |
| ./entries/302/start | integer | 270156 |
| ./entries/302/end | integer | 270227 |
| ./entries/302/kind | string | export-boundary |
| ./entries/302/source_version | string | 2.62 |
| ./entries/302/method | string | export-boundary |
| ./entries/302/quality | null |  |
| ./entries/302/exact | null |  |
| ./entries/302/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/302/origin_version | string | 2.62 |
| ./entries/302/match | string | export |
| ./entries/302/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/302/quality_class | string | boundary-only |
| ./entries/303 | object | 18 |
| ./entries/303/name | string | StopDialog |
| ./entries/303/start | integer | 270276 |
| ./entries/303/end | integer | 270320 |
| ./entries/303/kind | string | transferred |
| ./entries/303/source_version | string | 2.50 |
| ./entries/303/method | string | export-anchor-fuzzy |
| ./entries/303/quality | number | 0.5926 |
| ./entries/303/exact | boolean | false |
| ./entries/303/base_start | integer | 177704 |
| ./entries/303/base_end | integer | 177740 |
| ./entries/303/base_insns | integer | 10 |
| ./entries/303/target_insns | integer | 17 |
| ./entries/303/export_name_of_target | string | StopDialog |
| ./entries/303/note | string | base export StopDialog -> target 0x41fc4; end by next-prologue+last-ret |
| ./entries/303/origin_version | string | 2.50 |
| ./entries/303/match | string | fuzzy |
| ./entries/303/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/303/quality_class | string | fuzzy |
| ./entries/304 | object | 18 |
| ./entries/304/name | string | SetDialogOption |
| ./entries/304/start | integer | 270452 |
| ./entries/304/end | integer | 271066 |
| ./entries/304/kind | string | transferred |
| ./entries/304/source_version | string | 2.50 |
| ./entries/304/method | string | export-anchor-fuzzy |
| ./entries/304/quality | number | 0.799 |
| ./entries/304/exact | boolean | false |
| ./entries/304/base_start | integer | 177840 |
| ./entries/304/base_end | integer | 178452 |
| ./entries/304/base_insns | integer | 190 |
| ./entries/304/target_insns | integer | 193 |
| ./entries/304/export_name_of_target | string | SetDialogOption |
| ./entries/304/note | string | base export SetDialogOption -> target 0x42074; end by next-prologue+last-ret |
| ./entries/304/origin_version | string | 2.50 |
| ./entries/304/match | string | fuzzy |
| ./entries/304/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/304/quality_class | string | fuzzy |
| ./entries/305 | object | 13 |
| ./entries/305/name | string | GetDialogOption |
| ./entries/305/start | integer | 271188 |
| ./entries/305/end | integer | 271494 |
| ./entries/305/kind | string | export-boundary |
| ./entries/305/source_version | string | 2.62 |
| ./entries/305/method | string | export-boundary |
| ./entries/305/quality | null |  |
| ./entries/305/exact | null |  |
| ./entries/305/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/305/origin_version | string | 2.62 |
| ./entries/305/match | string | export |
| ./entries/305/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/305/quality_class | string | boundary-only |
| ./entries/306 | object | 18 |
| ./entries/306/name | string | ShakeScreen |
| ./entries/306/start | integer | 271496 |
| ./entries/306/end | integer | 271724 |
| ./entries/306/kind | string | transferred |
| ./entries/306/source_version | string | 2.50 |
| ./entries/306/method | string | export-anchor-fuzzy |
| ./entries/306/quality | number | 0.8947 |
| ./entries/306/exact | boolean | false |
| ./entries/306/base_start | integer | 178456 |
| ./entries/306/base_end | integer | 178671 |
| ./entries/306/base_insns | integer | 74 |
| ./entries/306/target_insns | integer | 78 |
| ./entries/306/export_name_of_target | string | ShakeScreen |
| ./entries/306/note | string | base export ShakeScreen -> target 0x42488; end by next-prologue+last-ret |
| ./entries/306/origin_version | string | 2.50 |
| ./entries/306/match | string | fuzzy |
| ./entries/306/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/306/quality_class | string | fuzzy |
| ./entries/307 | object | 13 |
| ./entries/307/name | string | ShakeScreenBackground |
| ./entries/307/start | integer | 271792 |
| ./entries/307/end | integer | 271847 |
| ./entries/307/kind | string | export-boundary |
| ./entries/307/source_version | string | 2.62 |
| ./entries/307/method | string | export-boundary |
| ./entries/307/quality | null |  |
| ./entries/307/exact | null |  |
| ./entries/307/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/307/origin_version | string | 2.62 |
| ./entries/307/match | string | export |
| ./entries/307/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/307/quality_class | string | boundary-only |
| ./entries/308 | object | 18 |
| ./entries/308/name | string | CyclePalette |
| ./entries/308/start | integer | 271916 |
| ./entries/308/end | integer | 272074 |
| ./entries/308/kind | string | transferred |
| ./entries/308/source_version | string | 2.50 |
| ./entries/308/method | string | export-anchor-fuzzy |
| ./entries/308/quality | number | 0.4595 |
| ./entries/308/exact | boolean | false |
| ./entries/308/base_start | integer | 178672 |
| ./entries/308/base_end | integer | 178724 |
| ./entries/308/base_insns | integer | 20 |
| ./entries/308/target_insns | integer | 54 |
| ./entries/308/export_name_of_target | string | CyclePalette |
| ./entries/308/note | string | base export CyclePalette -> target 0x4262c; end by next-prologue+last-ret |
| ./entries/308/origin_version | string | 2.50 |
| ./entries/308/match | string | fuzzy |
| ./entries/308/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/308/quality_class | string | fuzzy |
| ./entries/309 | object | 18 |
| ./entries/309/name | string | SetPalRGB |
| ./entries/309/start | integer | 272076 |
| ./entries/309/end | integer | 272154 |
| ./entries/309/kind | string | transferred |
| ./entries/309/source_version | string | 2.50 |
| ./entries/309/method | string | export-anchor-fuzzy |
| ./entries/309/quality | number | 0.8077 |
| ./entries/309/exact | boolean | false |
| ./entries/309/base_start | integer | 178728 |
| ./entries/309/base_end | integer | 178784 |
| ./entries/309/base_insns | integer | 23 |
| ./entries/309/target_insns | integer | 29 |
| ./entries/309/export_name_of_target | string | SetPalRGB |
| ./entries/309/note | string | base export SetPalRGB -> target 0x426cc; end by next-prologue+last-ret |
| ./entries/309/origin_version | string | 2.50 |
| ./entries/309/match | string | fuzzy |
| ./entries/309/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/309/quality_class | string | fuzzy |
| ./entries/310 | object | 18 |
| ./entries/310/name | string | FadeIn |
| ./entries/310/start | integer | 272156 |
| ./entries/310/end | integer | 272201 |
| ./entries/310/kind | string | transferred |
| ./entries/310/source_version | string | 2.50 |
| ./entries/310/method | string | export-anchor-fuzzy |
| ./entries/310/quality | number | 0.56 |
| ./entries/310/exact | boolean | false |
| ./entries/310/base_start | integer | 178788 |
| ./entries/310/base_end | integer | 178809 |
| ./entries/310/base_insns | integer | 9 |
| ./entries/310/target_insns | integer | 16 |
| ./entries/310/export_name_of_target | string | FadeIn |
| ./entries/310/note | string | base export FadeIn -> target 0x4271c; end by next-prologue+last-ret |
| ./entries/310/origin_version | string | 2.50 |
| ./entries/310/match | string | fuzzy |
| ./entries/310/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/310/quality_class | string | fuzzy |
| ./entries/311 | object | 18 |
| ./entries/311/name | string | Random |
| ./entries/311/start | integer | 272204 |
| ./entries/311/end | integer | 272243 |
| ./entries/311/kind | string | transferred |
| ./entries/311/source_version | string | 2.50 |
| ./entries/311/method | string | export-anchor-fuzzy |
| ./entries/311/quality | number | 0.7742 |
| ./entries/311/exact | boolean | false |
| ./entries/311/base_start | integer | 178812 |
| ./entries/311/base_end | integer | 178845 |
| ./entries/311/base_insns | integer | 15 |
| ./entries/311/target_insns | integer | 16 |
| ./entries/311/export_name_of_target | string | Random |
| ./entries/311/note | string | base export Random -> target 0x4274c; end by next-prologue+last-ret |
| ./entries/311/origin_version | string | 2.50 |
| ./entries/311/match | string | fuzzy |
| ./entries/311/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/311/quality_class | string | fuzzy |
| ./entries/312 | object | 18 |
| ./entries/312/name | string | __Rand |
| ./entries/312/start | integer | 272204 |
| ./entries/312/end | integer | 272243 |
| ./entries/312/kind | string | transferred |
| ./entries/312/source_version | string | 2.50 |
| ./entries/312/method | string | export-anchor-fuzzy |
| ./entries/312/quality | number | 0.7742 |
| ./entries/312/exact | boolean | false |
| ./entries/312/base_start | integer | 178812 |
| ./entries/312/base_end | integer | 178845 |
| ./entries/312/base_insns | integer | 15 |
| ./entries/312/target_insns | integer | 16 |
| ./entries/312/export_name_of_target | string | Random |
| ./entries/312/note | string | base export Random -> target 0x4274c; end by next-prologue+last-ret |
| ./entries/312/origin_version | string | 2.50 |
| ./entries/312/match | string | fuzzy |
| ./entries/312/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/312/quality_class | string | fuzzy |
| ./entries/313 | object | 18 |
| ./entries/313/name | string | RefreshMouse |
| ./entries/313/start | integer | 272244 |
| ./entries/313/end | integer | 272306 |
| ./entries/313/kind | string | transferred |
| ./entries/313/source_version | string | 2.50 |
| ./entries/313/method | string | export-anchor-fuzzy |
| ./entries/313/quality | number | 0.8 |
| ./entries/313/exact | boolean | false |
| ./entries/313/base_start | integer | 178848 |
| ./entries/313/base_end | integer | 178897 |
| ./entries/313/base_insns | integer | 15 |
| ./entries/313/target_insns | integer | 20 |
| ./entries/313/export_name_of_target | string | RefreshMouse |
| ./entries/313/note | string | base export RefreshMouse -> target 0x42774; end by next-prologue+last-ret |
| ./entries/313/origin_version | string | 2.50 |
| ./entries/313/match | string | fuzzy |
| ./entries/313/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/313/quality_class | string | fuzzy |
| ./entries/314 | object | 13 |
| ./entries/314/name | string | SetMousePosition |
| ./entries/314/start | integer | 272308 |
| ./entries/314/end | integer | 272421 |
| ./entries/314/kind | string | export-boundary |
| ./entries/314/source_version | string | 2.62 |
| ./entries/314/method | string | export-boundary |
| ./entries/314/quality | null |  |
| ./entries/314/exact | null |  |
| ./entries/314/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/314/origin_version | string | 2.62 |
| ./entries/314/match | string | export |
| ./entries/314/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/314/quality_class | string | boundary-only |
| ./entries/315 | object | 18 |
| ./entries/315/name | string | GetCursorMode |
| ./entries/315/start | integer | 272424 |
| ./entries/315/end | integer | 272440 |
| ./entries/315/kind | string | transferred |
| ./entries/315/source_version | string | 2.50 |
| ./entries/315/method | string | export-anchor-fuzzy |
| ./entries/315/quality | number | 0.75 |
| ./entries/315/exact | boolean | false |
| ./entries/315/base_start | integer | 178900 |
| ./entries/315/base_end | integer | 178917 |
| ./entries/315/base_insns | integer | 8 |
| ./entries/315/target_insns | integer | 8 |
| ./entries/315/export_name_of_target | string | GetCursorMode |
| ./entries/315/note | string | base export GetCursorMode -> target 0x42828; end by next-prologue+last-ret |
| ./entries/315/origin_version | string | 2.50 |
| ./entries/315/match | string | fuzzy |
| ./entries/315/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/315/quality_class | string | fuzzy |
| ./entries/316 | object | 18 |
| ./entries/316/name | string | GiveScore |
| ./entries/316/start | integer | 272468 |
| ./entries/316/end | integer | 272545 |
| ./entries/316/kind | string | transferred |
| ./entries/316/source_version | string | 2.50 |
| ./entries/316/method | string | export-anchor-fuzzy |
| ./entries/316/quality | number | 0.7727 |
| ./entries/316/exact | boolean | false |
| ./entries/316/base_start | integer | 178920 |
| ./entries/316/base_end | integer | 178986 |
| ./entries/316/base_insns | integer | 20 |
| ./entries/316/target_insns | integer | 24 |
| ./entries/316/export_name_of_target | string | GiveScore |
| ./entries/316/note | string | base export GiveScore -> target 0x42854; end by next-prologue+last-ret |
| ./entries/316/origin_version | string | 2.50 |
| ./entries/316/match | string | fuzzy |
| ./entries/316/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/316/quality_class | string | fuzzy |
| ./entries/317 | object | 13 |
| ./entries/317/name | string | GetHotspotPointX |
| ./entries/317/start | integer | 272612 |
| ./entries/317/end | integer | 272707 |
| ./entries/317/kind | string | export-boundary |
| ./entries/317/source_version | string | 2.62 |
| ./entries/317/method | string | export-boundary |
| ./entries/317/quality | null |  |
| ./entries/317/exact | null |  |
| ./entries/317/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/317/origin_version | string | 2.62 |
| ./entries/317/match | string | export |
| ./entries/317/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/317/quality_class | string | boundary-only |
| ./entries/318 | object | 13 |
| ./entries/318/name | string | GetHotspotPointY |
| ./entries/318/start | integer | 272772 |
| ./entries/318/end | integer | 272867 |
| ./entries/318/kind | string | export-boundary |
| ./entries/318/source_version | string | 2.62 |
| ./entries/318/method | string | export-boundary |
| ./entries/318/quality | null |  |
| ./entries/318/exact | null |  |
| ./entries/318/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/318/origin_version | string | 2.62 |
| ./entries/318/match | string | export |
| ./entries/318/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/318/quality_class | string | boundary-only |
| ./entries/319 | object | 18 |
| ./entries/319/name | string | GetHotspotAt |
| ./entries/319/start | integer | 272868 |
| ./entries/319/end | integer | 273011 |
| ./entries/319/kind | string | transferred |
| ./entries/319/source_version | string | 2.50 |
| ./entries/319/method | string | export-anchor-fuzzy |
| ./entries/319/quality | number | 0.8387 |
| ./entries/319/exact | boolean | false |
| ./entries/319/base_start | integer | 178988 |
| ./entries/319/base_end | integer | 179113 |
| ./entries/319/base_insns | integer | 44 |
| ./entries/319/target_insns | integer | 49 |
| ./entries/319/export_name_of_target | string | GetHotspotAt |
| ./entries/319/note | string | base export GetHotspotAt -> target 0x429e4; end by next-prologue+last-ret |
| ./entries/319/origin_version | string | 2.50 |
| ./entries/319/match | string | fuzzy |
| ./entries/319/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/319/quality_class | string | fuzzy |
| ./entries/320 | object | 18 |
| ./entries/320/name | string | GetWalkableAreaAt |
| ./entries/320/start | integer | 273012 |
| ./entries/320/end | integer | 273171 |
| ./entries/320/kind | string | transferred |
| ./entries/320/source_version | string | 2.50 |
| ./entries/320/method | string | export-anchor-fuzzy |
| ./entries/320/quality | number | 0.8545 |
| ./entries/320/exact | boolean | false |
| ./entries/320/base_start | integer | 179116 |
| ./entries/320/base_end | integer | 179265 |
| ./entries/320/base_insns | integer | 53 |
| ./entries/320/target_insns | integer | 57 |
| ./entries/320/export_name_of_target | string | GetWalkableAreaAt |
| ./entries/320/note | string | base export GetWalkableAreaAt -> target 0x42a74; end by next-prologue+last-ret |
| ./entries/320/origin_version | string | 2.50 |
| ./entries/320/match | string | fuzzy |
| ./entries/320/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/320/quality_class | string | fuzzy |
| ./entries/321 | object | 18 |
| ./entries/321/name | string | GetLocationType |
| ./entries/321/start | integer | 273900 |
| ./entries/321/end | integer | 273939 |
| ./entries/321/kind | string | transferred |
| ./entries/321/source_version | string | 2.50 |
| ./entries/321/method | string | export-anchor-fuzzy |
| ./entries/321/quality | number | 0.1905 |
| ./entries/321/exact | boolean | false |
| ./entries/321/base_start | integer | 179268 |
| ./entries/321/base_end | integer | 179521 |
| ./entries/321/base_insns | integer | 87 |
| ./entries/321/target_insns | integer | 18 |
| ./entries/321/export_name_of_target | string | GetLocationType |
| ./entries/321/note | string | base export GetLocationType -> target 0x42dec; end by next-prologue+last-ret |
| ./entries/321/origin_version | string | 2.50 |
| ./entries/321/match | string | fuzzy |
| ./entries/321/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/321/quality_class | string | fuzzy |
| ./entries/322 | object | 13 |
| ./entries/322/name | string | GetInvAt |
| ./entries/322/start | integer | 273940 |
| ./entries/322/end | integer | 274406 |
| ./entries/322/kind | string | export-boundary |
| ./entries/322/source_version | string | 2.62 |
| ./entries/322/method | string | export-boundary |
| ./entries/322/quality | null |  |
| ./entries/322/exact | null |  |
| ./entries/322/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/322/origin_version | string | 2.62 |
| ./entries/322/match | string | export |
| ./entries/322/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/322/quality_class | string | boundary-only |
| ./entries/323 | object | 13 |
| ./entries/323/name | string | SaveCursorForLocationChange |
| ./entries/323/start | integer | 274464 |
| ./entries/323/end | integer | 274604 |
| ./entries/323/kind | string | export-boundary |
| ./entries/323/source_version | string | 2.62 |
| ./entries/323/method | string | export-boundary |
| ./entries/323/quality | null |  |
| ./entries/323/exact | null |  |
| ./entries/323/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/323/origin_version | string | 2.62 |
| ./entries/323/match | string | export |
| ./entries/323/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/323/quality_class | string | boundary-only |
| ./entries/324 | object | 13 |
| ./entries/324/name | string | GetObjectName |
| ./entries/324/start | integer | 274664 |
| ./entries/324/end | integer | 274786 |
| ./entries/324/kind | string | export-boundary |
| ./entries/324/source_version | string | 2.62 |
| ./entries/324/method | string | export-boundary |
| ./entries/324/quality | null |  |
| ./entries/324/exact | null |  |
| ./entries/324/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/324/origin_version | string | 2.62 |
| ./entries/324/match | string | export |
| ./entries/324/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/324/quality_class | string | boundary-only |
| ./entries/325 | object | 13 |
| ./entries/325/name | string | GetHotspotName |
| ./entries/325/start | integer | 274856 |
| ./entries/325/end | integer | 274971 |
| ./entries/325/kind | string | export-boundary |
| ./entries/325/source_version | string | 2.62 |
| ./entries/325/method | string | export-boundary |
| ./entries/325/quality | null |  |
| ./entries/325/exact | null |  |
| ./entries/325/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/325/origin_version | string | 2.62 |
| ./entries/325/match | string | export |
| ./entries/325/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/325/quality_class | string | boundary-only |
| ./entries/326 | object | 18 |
| ./entries/326/name | string | GetLocationName |
| ./entries/326/start | integer | 274976 |
| ./entries/326/end | integer | 275747 |
| ./entries/326/kind | string | transferred |
| ./entries/326/source_version | string | 2.50 |
| ./entries/326/method | string | export-anchor-fuzzy |
| ./entries/326/quality | number | 0.4659 |
| ./entries/326/exact | boolean | false |
| ./entries/326/base_start | integer | 179524 |
| ./entries/326/base_end | integer | 180700 |
| ./entries/326/base_insns | integer | 339 |
| ./entries/326/target_insns | integer | 219 |
| ./entries/326/export_name_of_target | string | GetLocationName |
| ./entries/326/note | string | base export GetLocationName -> target 0x43220; end by next-prologue+last-ret |
| ./entries/326/origin_version | string | 2.50 |
| ./entries/326/match | string | fuzzy |
| ./entries/326/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/326/quality_class | string | fuzzy |
| ./entries/327 | object | 18 |
| ./entries/327/name | string | GetInvName |
| ./entries/327/start | integer | 275824 |
| ./entries/327/end | integer | 275958 |
| ./entries/327/kind | string | transferred |
| ./entries/327/source_version | string | 2.50 |
| ./entries/327/method | string | export-anchor-fuzzy |
| ./entries/327/quality | number | 0.7317 |
| ./entries/327/exact | boolean | false |
| ./entries/327/base_start | integer | 180748 |
| ./entries/327/base_end | integer | 180866 |
| ./entries/327/base_insns | integer | 38 |
| ./entries/327/target_insns | integer | 44 |
| ./entries/327/export_name_of_target | string | GetInvName |
| ./entries/327/note | string | base export GetInvName -> target 0x43570; end by next-prologue+last-ret |
| ./entries/327/origin_version | string | 2.50 |
| ./entries/327/match | string | fuzzy |
| ./entries/327/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/327/quality_class | string | fuzzy |
| ./entries/328 | object | 13 |
| ./entries/328/name | string | GetInvGraphic |
| ./entries/328/start | integer | 276020 |
| ./entries/328/end | integer | 276105 |
| ./entries/328/kind | string | export-boundary |
| ./entries/328/source_version | string | 2.62 |
| ./entries/328/method | string | export-boundary |
| ./entries/328/quality | null |  |
| ./entries/328/exact | null |  |
| ./entries/328/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/328/origin_version | string | 2.62 |
| ./entries/328/match | string | export |
| ./entries/328/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/328/quality_class | string | boundary-only |
| ./entries/329 | object | 18 |
| ./entries/329/name | string | MoveCharacter |
| ./entries/329/start | integer | 276108 |
| ./entries/329/end | integer | 276144 |
| ./entries/329/kind | string | transferred |
| ./entries/329/source_version | string | 2.50 |
| ./entries/329/method | string | export-anchor-fuzzy |
| ./entries/329/quality | number | 0.7742 |
| ./entries/329/exact | boolean | false |
| ./entries/329/base_start | integer | 180868 |
| ./entries/329/base_end | integer | 180896 |
| ./entries/329/base_insns | integer | 14 |
| ./entries/329/target_insns | integer | 17 |
| ./entries/329/export_name_of_target | string | MoveCharacter |
| ./entries/329/note | string | base export MoveCharacter -> target 0x4368c; end by next-prologue+last-ret |
| ./entries/329/origin_version | string | 2.50 |
| ./entries/329/match | string | fuzzy |
| ./entries/329/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/329/quality_class | string | fuzzy |
| ./entries/330 | object | 18 |
| ./entries/330/name | string | MoveCharacterDirect |
| ./entries/330/start | integer | 276148 |
| ./entries/330/end | integer | 276184 |
| ./entries/330/kind | string | transferred |
| ./entries/330/source_version | string | 2.50 |
| ./entries/330/method | string | export-anchor-fuzzy |
| ./entries/330/quality | number | 0.7742 |
| ./entries/330/exact | boolean | false |
| ./entries/330/base_start | integer | 180900 |
| ./entries/330/base_end | integer | 180928 |
| ./entries/330/base_insns | integer | 14 |
| ./entries/330/target_insns | integer | 17 |
| ./entries/330/export_name_of_target | string | MoveCharacterDirect |
| ./entries/330/note | string | base export MoveCharacterDirect -> target 0x436b4; end by next-prologue+last-ret |
| ./entries/330/origin_version | string | 2.50 |
| ./entries/330/match | string | fuzzy |
| ./entries/330/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/330/quality_class | string | fuzzy |
| ./entries/331 | object | 18 |
| ./entries/331/name | string | MoveCharacterStraight |
| ./entries/331/start | integer | 276320 |
| ./entries/331/end | integer | 276602 |
| ./entries/331/kind | string | transferred |
| ./entries/331/source_version | string | 2.50 |
| ./entries/331/method | string | export-anchor-fuzzy |
| ./entries/331/quality | number | 0.8042 |
| ./entries/331/exact | boolean | false |
| ./entries/331/base_start | integer | 181048 |
| ./entries/331/base_end | integer | 181301 |
| ./entries/331/base_insns | integer | 85 |
| ./entries/331/target_insns | integer | 104 |
| ./entries/331/export_name_of_target | string | MoveCharacterStraight |
| ./entries/331/note | string | base export MoveCharacterStraight -> target 0x43760; end by next-prologue+last-ret |
| ./entries/331/origin_version | string | 2.50 |
| ./entries/331/match | string | fuzzy |
| ./entries/331/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/331/quality_class | string | fuzzy |
| ./entries/332 | object | 18 |
| ./entries/332/name | string | MoveCharacterPath |
| ./entries/332/start | integer | 276808 |
| ./entries/332/end | integer | 277199 |
| ./entries/332/kind | string | transferred |
| ./entries/332/source_version | string | 2.50 |
| ./entries/332/method | string | export-anchor-fuzzy |
| ./entries/332/quality | number | 0.8197 |
| ./entries/332/exact | boolean | false |
| ./entries/332/base_start | integer | 181480 |
| ./entries/332/base_end | integer | 181855 |
| ./entries/332/base_insns | integer | 120 |
| ./entries/332/target_insns | integer | 124 |
| ./entries/332/export_name_of_target | string | MoveCharacterPath |
| ./entries/332/note | string | base export MoveCharacterPath -> target 0x43948; end by next-prologue+last-ret |
| ./entries/332/origin_version | string | 2.50 |
| ./entries/332/match | string | fuzzy |
| ./entries/332/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/332/quality_class | string | fuzzy |
| ./entries/333 | object | 18 |
| ./entries/333/name | string | MoveObject |
| ./entries/333/start | integer | 277200 |
| ./entries/333/end | integer | 277238 |
| ./entries/333/kind | string | transferred |
| ./entries/333/source_version | string | 2.50 |
| ./entries/333/method | string | export-anchor-fuzzy |
| ./entries/333/quality | number | 0.7879 |
| ./entries/333/exact | boolean | false |
| ./entries/333/base_start | integer | 181856 |
| ./entries/333/base_end | integer | 181886 |
| ./entries/333/base_insns | integer | 15 |
| ./entries/333/target_insns | integer | 18 |
| ./entries/333/export_name_of_target | string | MoveObject |
| ./entries/333/note | string | base export MoveObject -> target 0x43ad0; end by next-prologue+last-ret |
| ./entries/333/origin_version | string | 2.50 |
| ./entries/333/match | string | fuzzy |
| ./entries/333/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/333/quality_class | string | fuzzy |
| ./entries/334 | object | 18 |
| ./entries/334/name | string | MoveObjectDirect |
| ./entries/334/start | integer | 277240 |
| ./entries/334/end | integer | 277278 |
| ./entries/334/kind | string | transferred |
| ./entries/334/source_version | string | 2.50 |
| ./entries/334/method | string | export-anchor-fuzzy |
| ./entries/334/quality | number | 0.7879 |
| ./entries/334/exact | boolean | false |
| ./entries/334/base_start | integer | 181888 |
| ./entries/334/base_end | integer | 181918 |
| ./entries/334/base_insns | integer | 15 |
| ./entries/334/target_insns | integer | 18 |
| ./entries/334/export_name_of_target | string | MoveObjectDirect |
| ./entries/334/note | string | base export MoveObjectDirect -> target 0x43af8; end by next-prologue+last-ret |
| ./entries/334/origin_version | string | 2.50 |
| ./entries/334/match | string | fuzzy |
| ./entries/334/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/334/quality_class | string | fuzzy |
| ./entries/335 | object | 18 |
| ./entries/335/name | string | GetPlayerCharacter |
| ./entries/335/start | integer | 277280 |
| ./entries/335/end | integer | 277299 |
| ./entries/335/kind | string | transferred |
| ./entries/335/source_version | string | 2.50 |
| ./entries/335/method | string | export-anchor-fuzzy |
| ./entries/335/quality | number | 0.8235 |
| ./entries/335/exact | boolean | false |
| ./entries/335/base_start | integer | 181920 |
| ./entries/335/base_end | integer | 181937 |
| ./entries/335/base_insns | integer | 8 |
| ./entries/335/target_insns | integer | 9 |
| ./entries/335/export_name_of_target | string | GetPlayerCharacter |
| ./entries/335/note | string | base export GetPlayerCharacter -> target 0x43b20; end by next-prologue+last-ret |
| ./entries/335/origin_version | string | 2.50 |
| ./entries/335/match | string | fuzzy |
| ./entries/335/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/335/quality_class | string | fuzzy |
| ./entries/336 | object | 18 |
| ./entries/336/name | string | SetCharacterSpeed |
| ./entries/336/start | integer | 277496 |
| ./entries/336/end | integer | 277709 |
| ./entries/336/kind | string | transferred |
| ./entries/336/source_version | string | 2.50 |
| ./entries/336/method | string | export-anchor-fuzzy |
| ./entries/336/quality | number | 0.7333 |
| ./entries/336/exact | boolean | false |
| ./entries/336/base_start | integer | 182072 |
| ./entries/336/base_end | integer | 182231 |
| ./entries/336/base_insns | integer | 51 |
| ./entries/336/target_insns | integer | 69 |
| ./entries/336/export_name_of_target | string | SetCharacterSpeed |
| ./entries/336/note | string | base export SetCharacterSpeed -> target 0x43bf8; end by next-prologue+last-ret |
| ./entries/336/origin_version | string | 2.50 |
| ./entries/336/match | string | fuzzy |
| ./entries/336/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/336/quality_class | string | fuzzy |
| ./entries/337 | object | 13 |
| ./entries/337/name | string | SetCharacterSpeedEx |
| ./entries/337/start | integer | 277912 |
| ./entries/337/end | integer | 278127 |
| ./entries/337/kind | string | export-boundary |
| ./entries/337/source_version | string | 2.62 |
| ./entries/337/method | string | export-boundary |
| ./entries/337/quality | null |  |
| ./entries/337/exact | null |  |
| ./entries/337/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/337/origin_version | string | 2.62 |
| ./entries/337/match | string | export |
| ./entries/337/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/337/quality_class | string | boundary-only |
| ./entries/338 | object | 18 |
| ./entries/338/name | string | SetTalkingColor |
| ./entries/338/start | integer | 278180 |
| ./entries/338/end | integer | 278261 |
| ./entries/338/kind | string | transferred |
| ./entries/338/source_version | string | 2.50 |
| ./entries/338/method | string | export-anchor-fuzzy |
| ./entries/338/quality | number | 0.7213 |
| ./entries/338/exact | boolean | false |
| ./entries/338/base_start | integer | 182268 |
| ./entries/338/base_end | integer | 182338 |
| ./entries/338/base_insns | integer | 25 |
| ./entries/338/target_insns | integer | 36 |
| ./entries/338/export_name_of_target | string | SetTalkingColor |
| ./entries/338/note | string | base export SetTalkingColor -> target 0x43ea4; end by next-prologue+last-ret |
| ./entries/338/origin_version | string | 2.50 |
| ./entries/338/match | string | fuzzy |
| ./entries/338/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/338/quality_class | string | fuzzy |
| ./entries/339 | object | 13 |
| ./entries/339/name | string | SetCharacterSpeechView |
| ./entries/339/start | integer | 278384 |
| ./entries/339/end | integer | 278505 |
| ./entries/339/kind | string | export-boundary |
| ./entries/339/source_version | string | 2.62 |
| ./entries/339/method | string | export-boundary |
| ./entries/339/quality | null |  |
| ./entries/339/exact | null |  |
| ./entries/339/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/339/origin_version | string | 2.62 |
| ./entries/339/match | string | export |
| ./entries/339/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/339/quality_class | string | boundary-only |
| ./entries/340 | object | 13 |
| ./entries/340/name | string | SetCharacterBlinkView |
| ./entries/340/start | integer | 278704 |
| ./entries/340/end | integer | 278884 |
| ./entries/340/kind | string | export-boundary |
| ./entries/340/source_version | string | 2.62 |
| ./entries/340/method | string | export-boundary |
| ./entries/340/quality | null |  |
| ./entries/340/exact | null |  |
| ./entries/340/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/340/origin_version | string | 2.62 |
| ./entries/340/match | string | export |
| ./entries/340/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/340/quality_class | string | boundary-only |
| ./entries/341 | object | 18 |
| ./entries/341/name | string | SetCharacterView |
| ./entries/341/start | integer | 279064 |
| ./entries/341/end | integer | 279502 |
| ./entries/341/kind | string | transferred |
| ./entries/341/source_version | string | 2.50 |
| ./entries/341/method | string | export-anchor-fuzzy |
| ./entries/341/quality | number | 0.4757 |
| ./entries/341/exact | boolean | false |
| ./entries/341/base_start | integer | 182428 |
| ./entries/341/base_end | integer | 182709 |
| ./entries/341/base_insns | integer | 87 |
| ./entries/341/target_insns | integer | 119 |
| ./entries/341/export_name_of_target | string | SetCharacterView |
| ./entries/341/note | string | base export SetCharacterView -> target 0x44218; end by next-prologue+last-ret |
| ./entries/341/origin_version | string | 2.50 |
| ./entries/341/match | string | fuzzy |
| ./entries/341/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/341/quality_class | string | fuzzy |
| ./entries/342 | object | 13 |
| ./entries/342/name | string | SetCharacterFrame |
| ./entries/342/start | integer | 279628 |
| ./entries/342/end | integer | 279902 |
| ./entries/342/kind | string | export-boundary |
| ./entries/342/source_version | string | 2.62 |
| ./entries/342/method | string | export-boundary |
| ./entries/342/quality | null |  |
| ./entries/342/exact | null |  |
| ./entries/342/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/342/origin_version | string | 2.62 |
| ./entries/342/match | string | export |
| ./entries/342/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/342/quality_class | string | boundary-only |
| ./entries/343 | object | 13 |
| ./entries/343/name | string | SetCharacterViewEx |
| ./entries/343/start | integer | 280088 |
| ./entries/343/end | integer | 281107 |
| ./entries/343/kind | string | export-boundary |
| ./entries/343/source_version | string | 2.62 |
| ./entries/343/method | string | export-boundary |
| ./entries/343/quality | null |  |
| ./entries/343/exact | null |  |
| ./entries/343/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/343/origin_version | string | 2.62 |
| ./entries/343/match | string | export |
| ./entries/343/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/343/quality_class | string | boundary-only |
| ./entries/344 | object | 13 |
| ./entries/344/name | string | SetCharacterViewOffset |
| ./entries/344/start | integer | 281108 |
| ./entries/344/end | integer | 281319 |
| ./entries/344/kind | string | export-boundary |
| ./entries/344/source_version | string | 2.62 |
| ./entries/344/method | string | export-boundary |
| ./entries/344/quality | null |  |
| ./entries/344/exact | null |  |
| ./entries/344/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/344/origin_version | string | 2.62 |
| ./entries/344/match | string | export |
| ./entries/344/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/344/quality_class | string | boundary-only |
| ./entries/345 | object | 18 |
| ./entries/345/name | string | ReleaseCharacterView |
| ./entries/345/start | integer | 281444 |
| ./entries/345/end | integer | 282211 |
| ./entries/345/kind | string | transferred |
| ./entries/345/source_version | string | 2.50 |
| ./entries/345/method | string | export-anchor-fuzzy |
| ./entries/345/quality | number | 0.7797 |
| ./entries/345/exact | boolean | false |
| ./entries/345/base_start | integer | 182760 |
| ./entries/345/base_end | integer | 183336 |
| ./entries/345/base_insns | integer | 177 |
| ./entries/345/target_insns | integer | 236 |
| ./entries/345/export_name_of_target | string | ReleaseCharacterView |
| ./entries/345/note | string | base export ReleaseCharacterView -> target 0x44b64; end by next-prologue+last-ret |
| ./entries/345/origin_version | string | 2.50 |
| ./entries/345/match | string | fuzzy |
| ./entries/345/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/345/quality_class | string | fuzzy |
| ./entries/346 | object | 18 |
| ./entries/346/name | string | ChangeCharacterView |
| ./entries/346/start | integer | 282484 |
| ./entries/346/end | integer | 282854 |
| ./entries/346/kind | string | transferred |
| ./entries/346/source_version | string | 2.50 |
| ./entries/346/method | string | export-anchor-fuzzy |
| ./entries/346/quality | number | 0.555 |
| ./entries/346/exact | boolean | false |
| ./entries/346/base_start | integer | 183440 |
| ./entries/346/base_end | integer | 183675 |
| ./entries/346/base_insns | integer | 74 |
| ./entries/346/target_insns | integer | 117 |
| ./entries/346/export_name_of_target | string | ChangeCharacterView |
| ./entries/346/note | string | base export ChangeCharacterView -> target 0x44f74; end by next-prologue+last-ret |
| ./entries/346/origin_version | string | 2.50 |
| ./entries/346/match | string | fuzzy |
| ./entries/346/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/346/quality_class | string | fuzzy |
| ./entries/347 | object | 18 |
| ./entries/347/name | string | SetCharacterClickable |
| ./entries/347/start | integer | 282932 |
| ./entries/347/end | integer | 283129 |
| ./entries/347/kind | string | transferred |
| ./entries/347/source_version | string | 2.50 |
| ./entries/347/method | string | export-anchor-fuzzy |
| ./entries/347/quality | number | 0.9077 |
| ./entries/347/exact | boolean | false |
| ./entries/347/base_start | integer | 183728 |
| ./entries/347/base_end | integer | 183914 |
| ./entries/347/base_insns | integer | 63 |
| ./entries/347/target_insns | integer | 67 |
| ./entries/347/export_name_of_target | string | SetCharacterClickable |
| ./entries/347/note | string | base export SetCharacterClickable -> target 0x45134; end by next-prologue+last-ret |
| ./entries/347/origin_version | string | 2.50 |
| ./entries/347/match | string | fuzzy |
| ./entries/347/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/347/quality_class | string | fuzzy |
| ./entries/348 | object | 18 |
| ./entries/348/name | string | SetCharacterIgnoreWalkbehinds |
| ./entries/348/start | integer | 283196 |
| ./entries/348/end | integer | 283399 |
| ./entries/348/kind | string | transferred |
| ./entries/348/source_version | string | 2.50 |
| ./entries/348/method | string | export-anchor-fuzzy |
| ./entries/348/quality | number | 0.9077 |
| ./entries/348/exact | boolean | false |
| ./entries/348/base_start | integer | 183976 |
| ./entries/348/base_end | integer | 184168 |
| ./entries/348/base_insns | integer | 63 |
| ./entries/348/target_insns | integer | 67 |
| ./entries/348/export_name_of_target | string | SetCharacterIgnoreWalkbehinds |
| ./entries/348/note | string | base export SetCharacterIgnoreWalkbehinds -> target 0x4523c; end by next-prologue+last-ret |
| ./entries/348/origin_version | string | 2.50 |
| ./entries/348/match | string | fuzzy |
| ./entries/348/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/348/quality_class | string | fuzzy |
| ./entries/349 | object | 18 |
| ./entries/349/name | string | SetObjectClickable |
| ./entries/349/start | integer | 283472 |
| ./entries/349/end | integer | 283645 |
| ./entries/349/kind | string | transferred |
| ./entries/349/source_version | string | 2.50 |
| ./entries/349/method | string | export-anchor-fuzzy |
| ./entries/349/quality | number | 0.4348 |
| ./entries/349/exact | boolean | false |
| ./entries/349/base_start | integer | 184216 |
| ./entries/349/base_end | integer | 184369 |
| ./entries/349/base_insns | integer | 52 |
| ./entries/349/target_insns | integer | 63 |
| ./entries/349/export_name_of_target | string | SetObjectClickable |
| ./entries/349/note | string | base export SetObjectClickable -> target 0x45350; end by next-prologue+last-ret |
| ./entries/349/origin_version | string | 2.50 |
| ./entries/349/match | string | fuzzy |
| ./entries/349/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/349/quality_class | string | fuzzy |
| ./entries/350 | object | 18 |
| ./entries/350/name | string | SetObjectIgnoreWalkbehinds |
| ./entries/350/start | integer | 283704 |
| ./entries/350/end | integer | 283899 |
| ./entries/350/kind | string | transferred |
| ./entries/350/source_version | string | 2.50 |
| ./entries/350/method | string | export-anchor-fuzzy |
| ./entries/350/quality | number | 0.3802 |
| ./entries/350/exact | boolean | false |
| ./entries/350/base_start | integer | 184424 |
| ./entries/350/base_end | integer | 184577 |
| ./entries/350/base_insns | integer | 52 |
| ./entries/350/target_insns | integer | 69 |
| ./entries/350/export_name_of_target | string | SetObjectIgnoreWalkbehinds |
| ./entries/350/note | string | base export SetObjectIgnoreWalkbehinds -> target 0x45438; end by next-prologue+last-ret |
| ./entries/350/origin_version | string | 2.50 |
| ./entries/350/match | string | fuzzy |
| ./entries/350/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/350/quality_class | string | fuzzy |
| ./entries/351 | object | 18 |
| ./entries/351/name | string | FaceLocation |
| ./entries/351/start | integer | 283972 |
| ./entries/351/end | integer | 284761 |
| ./entries/351/kind | string | transferred |
| ./entries/351/source_version | string | 2.50 |
| ./entries/351/method | string | export-anchor-fuzzy |
| ./entries/351/quality | number | 0.3702 |
| ./entries/351/exact | boolean | false |
| ./entries/351/base_start | integer | 184624 |
| ./entries/351/base_end | integer | 185348 |
| ./entries/351/base_insns | integer | 236 |
| ./entries/351/target_insns | integer | 261 |
| ./entries/351/export_name_of_target | string | FaceLocation |
| ./entries/351/note | string | base export FaceLocation -> target 0x45544; end by next-prologue+last-ret |
| ./entries/351/origin_version | string | 2.50 |
| ./entries/351/match | string | fuzzy |
| ./entries/351/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/351/quality_class | string | fuzzy |
| ./entries/352 | object | 18 |
| ./entries/352/name | string | FaceCharacter |
| ./entries/352/start | integer | 284884 |
| ./entries/352/end | integer | 285078 |
| ./entries/352/kind | string | transferred |
| ./entries/352/source_version | string | 2.50 |
| ./entries/352/method | string | export-anchor-fuzzy |
| ./entries/352/quality | number | 0.705 |
| ./entries/352/exact | boolean | false |
| ./entries/352/base_start | integer | 185444 |
| ./entries/352/base_end | integer | 185636 |
| ./entries/352/base_insns | integer | 70 |
| ./entries/352/target_insns | integer | 69 |
| ./entries/352/export_name_of_target | string | FaceCharacter |
| ./entries/352/note | string | base export FaceCharacter -> target 0x458d4; end by next-prologue+last-ret |
| ./entries/352/origin_version | string | 2.50 |
| ./entries/352/match | string | fuzzy |
| ./entries/352/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/352/quality_class | string | fuzzy |
| ./entries/353 | object | 18 |
| ./entries/353/name | string | MoveCharacterToObject |
| ./entries/353/start | integer | 285080 |
| ./entries/353/end | integer | 285232 |
| ./entries/353/kind | string | transferred |
| ./entries/353/source_version | string | 2.50 |
| ./entries/353/method | string | export-anchor-fuzzy |
| ./entries/353/quality | number | 0.5051 |
| ./entries/353/exact | boolean | false |
| ./entries/353/base_start | integer | 185640 |
| ./entries/353/base_end | integer | 185752 |
| ./entries/353/base_insns | integer | 41 |
| ./entries/353/target_insns | integer | 58 |
| ./entries/353/export_name_of_target | string | MoveCharacterToObject |
| ./entries/353/note | string | base export MoveCharacterToObject -> target 0x45998; end by next-prologue+last-ret |
| ./entries/353/origin_version | string | 2.50 |
| ./entries/353/match | string | fuzzy |
| ./entries/353/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/353/quality_class | string | fuzzy |
| ./entries/354 | object | 18 |
| ./entries/354/name | string | MoveCharacterToHotspot |
| ./entries/354/start | integer | 285292 |
| ./entries/354/end | integer | 285474 |
| ./entries/354/kind | string | transferred |
| ./entries/354/source_version | string | 2.50 |
| ./entries/354/method | string | export-anchor-fuzzy |
| ./entries/354/quality | number | 0.7857 |
| ./entries/354/exact | boolean | false |
| ./entries/354/base_start | integer | 185796 |
| ./entries/354/base_end | integer | 185974 |
| ./entries/354/base_insns | integer | 54 |
| ./entries/354/target_insns | integer | 58 |
| ./entries/354/export_name_of_target | string | MoveCharacterToHotspot |
| ./entries/354/note | string | base export MoveCharacterToHotspot -> target 0x45a6c; end by next-prologue+last-ret |
| ./entries/354/origin_version | string | 2.50 |
| ./entries/354/match | string | fuzzy |
| ./entries/354/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/354/quality_class | string | fuzzy |
| ./entries/355 | object | 18 |
| ./entries/355/name | string | MoveCharacterBlocking |
| ./entries/355/start | integer | 285636 |
| ./entries/355/end | integer | 285838 |
| ./entries/355/kind | string | transferred |
| ./entries/355/source_version | string | 2.50 |
| ./entries/355/method | string | export-anchor-fuzzy |
| ./entries/355/quality | number | 0.6562 |
| ./entries/355/exact | boolean | false |
| ./entries/355/base_start | integer | 186020 |
| ./entries/355/base_end | integer | 186150 |
| ./entries/355/base_insns | integer | 49 |
| ./entries/355/target_insns | integer | 79 |
| ./entries/355/export_name_of_target | string | MoveCharacterBlocking |
| ./entries/355/note | string | base export MoveCharacterBlocking -> target 0x45bc4; end by next-prologue+last-ret |
| ./entries/355/origin_version | string | 2.50 |
| ./entries/355/match | string | fuzzy |
| ./entries/355/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/355/quality_class | string | fuzzy |
| ./entries/356 | object | 18 |
| ./entries/356/name | string | StopMoving |
| ./entries/356/start | integer | 285856 |
| ./entries/356/end | integer | 286465 |
| ./entries/356/kind | string | transferred |
| ./entries/356/source_version | string | 2.50 |
| ./entries/356/method | string | export-anchor-fuzzy |
| ./entries/356/quality | number | 0.2222 |
| ./entries/356/exact | boolean | false |
| ./entries/356/base_start | integer | 186152 |
| ./entries/356/base_end | integer | 186226 |
| ./entries/356/base_insns | integer | 24 |
| ./entries/356/target_insns | integer | 183 |
| ./entries/356/export_name_of_target | string | StopMoving |
| ./entries/356/note | string | base export StopMoving -> target 0x45ca0; end by next-prologue+last-ret |
| ./entries/356/origin_version | string | 2.50 |
| ./entries/356/match | string | fuzzy |
| ./entries/356/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/356/quality_class | string | fuzzy |
| ./entries/357 | object | 18 |
| ./entries/357/name | string | SetViewport |
| ./entries/357/start | integer | 286492 |
| ./entries/357/end | integer | 286578 |
| ./entries/357/kind | string | transferred |
| ./entries/357/source_version | string | 2.50 |
| ./entries/357/method | string | export-anchor-fuzzy |
| ./entries/357/quality | number | 0.5641 |
| ./entries/357/exact | boolean | false |
| ./entries/357/base_start | integer | 186228 |
| ./entries/357/base_end | integer | 186276 |
| ./entries/357/base_insns | integer | 12 |
| ./entries/357/target_insns | integer | 27 |
| ./entries/357/export_name_of_target | string | SetViewport |
| ./entries/357/note | string | base export SetViewport -> target 0x45f1c; end by next-prologue+last-ret |
| ./entries/357/origin_version | string | 2.50 |
| ./entries/357/match | string | fuzzy |
| ./entries/357/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/357/quality_class | string | fuzzy |
| ./entries/358 | object | 18 |
| ./entries/358/name | string | ReleaseViewport |
| ./entries/358/start | integer | 286636 |
| ./entries/358/end | integer | 286679 |
| ./entries/358/kind | string | transferred |
| ./entries/358/source_version | string | 2.50 |
| ./entries/358/method | string | export-anchor-fuzzy |
| ./entries/358/quality | number | 0.3478 |
| ./entries/358/exact | boolean | false |
| ./entries/358/base_start | integer | 186280 |
| ./entries/358/base_end | integer | 186293 |
| ./entries/358/base_insns | integer | 5 |
| ./entries/358/target_insns | integer | 18 |
| ./entries/358/export_name_of_target | string | ReleaseViewport |
| ./entries/358/note | string | base export ReleaseViewport -> target 0x45fac; end by next-prologue+last-ret |
| ./entries/358/origin_version | string | 2.50 |
| ./entries/358/match | string | fuzzy |
| ./entries/358/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/358/quality_class | string | fuzzy |
| ./entries/359 | object | 18 |
| ./entries/359/name | string | GetViewportX |
| ./entries/359/start | integer | 286680 |
| ./entries/359/end | integer | 286713 |
| ./entries/359/kind | string | transferred |
| ./entries/359/source_version | string | 2.50 |
| ./entries/359/method | string | export-anchor-fuzzy |
| ./entries/359/quality | number | 0.7857 |
| ./entries/359/exact | boolean | false |
| ./entries/359/base_start | integer | 186296 |
| ./entries/359/base_end | integer | 186329 |
| ./entries/359/base_insns | integer | 14 |
| ./entries/359/target_insns | integer | 14 |
| ./entries/359/export_name_of_target | string | GetViewportX |
| ./entries/359/note | string | base export GetViewportX -> target 0x45fd8; end by next-prologue+last-ret |
| ./entries/359/origin_version | string | 2.50 |
| ./entries/359/match | string | fuzzy |
| ./entries/359/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/359/quality_class | string | fuzzy |
| ./entries/360 | object | 18 |
| ./entries/360/name | string | GetViewportY |
| ./entries/360/start | integer | 286716 |
| ./entries/360/end | integer | 286755 |
| ./entries/360/kind | string | transferred |
| ./entries/360/source_version | string | 2.50 |
| ./entries/360/method | string | export-anchor-fuzzy |
| ./entries/360/quality | number | 0.7586 |
| ./entries/360/exact | boolean | false |
| ./entries/360/base_start | integer | 186332 |
| ./entries/360/base_end | integer | 186365 |
| ./entries/360/base_insns | integer | 14 |
| ./entries/360/target_insns | integer | 15 |
| ./entries/360/export_name_of_target | string | GetViewportY |
| ./entries/360/note | string | base export GetViewportY -> target 0x45ffc; end by next-prologue+last-ret |
| ./entries/360/origin_version | string | 2.50 |
| ./entries/360/match | string | fuzzy |
| ./entries/360/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/360/quality_class | string | fuzzy |
| ./entries/361 | object | 18 |
| ./entries/361/name | string | SetBackgroundFrame |
| ./entries/361/start | integer | 286932 |
| ./entries/361/end | integer | 287034 |
| ./entries/361/kind | string | transferred |
| ./entries/361/source_version | string | 2.50 |
| ./entries/361/method | string | export-anchor-fuzzy |
| ./entries/361/quality | number | 0.6452 |
| ./entries/361/exact | boolean | false |
| ./entries/361/base_start | integer | 186484 |
| ./entries/361/base_end | integer | 186576 |
| ./entries/361/base_insns | integer | 26 |
| ./entries/361/target_insns | integer | 36 |
| ./entries/361/export_name_of_target | string | SetBackgroundFrame |
| ./entries/361/note | string | base export SetBackgroundFrame -> target 0x460d4; end by next-prologue+last-ret |
| ./entries/361/origin_version | string | 2.50 |
| ./entries/361/match | string | fuzzy |
| ./entries/361/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/361/quality_class | string | fuzzy |
| ./entries/362 | object | 18 |
| ./entries/362/name | string | GetBackgroundFrame |
| ./entries/362/start | integer | 287036 |
| ./entries/362/end | integer | 287059 |
| ./entries/362/kind | string | transferred |
| ./entries/362/source_version | string | 2.50 |
| ./entries/362/method | string | export-anchor-fuzzy |
| ./entries/362/quality | number | 0.7059 |
| ./entries/362/exact | boolean | false |
| ./entries/362/base_start | integer | 186580 |
| ./entries/362/base_end | integer | 186597 |
| ./entries/362/base_insns | integer | 8 |
| ./entries/362/target_insns | integer | 9 |
| ./entries/362/export_name_of_target | string | GetBackgroundFrame |
| ./entries/362/note | string | base export GetBackgroundFrame -> target 0x4613c; end by next-prologue+last-ret |
| ./entries/362/origin_version | string | 2.50 |
| ./entries/362/match | string | fuzzy |
| ./entries/362/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/362/quality_class | string | fuzzy |
| ./entries/363 | object | 18 |
| ./entries/363/name | string | Debug |
| ./entries/363/start | integer | 287416 |
| ./entries/363/end | integer | 288985 |
| ./entries/363/kind | string | transferred |
| ./entries/363/source_version | string | 2.50 |
| ./entries/363/method | string | export-anchor-fuzzy |
| ./entries/363/quality | number | 0.3952 |
| ./entries/363/exact | boolean | false |
| ./entries/363/base_start | integer | 186916 |
| ./entries/363/base_end | integer | 189234 |
| ./entries/363/base_insns | integer | 483 |
| ./entries/363/target_insns | integer | 433 |
| ./entries/363/export_name_of_target | string | Debug |
| ./entries/363/note | string | base export Debug -> target 0x462b8; end by next-prologue+last-ret |
| ./entries/363/origin_version | string | 2.50 |
| ./entries/363/match | string | fuzzy |
| ./entries/363/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/363/quality_class | string | fuzzy |
| ./entries/364 | object | 18 |
| ./entries/364/name | string | CDAudio |
| ./entries/364/start | integer | 289024 |
| ./entries/364/end | integer | 289480 |
| ./entries/364/kind | string | transferred |
| ./entries/364/source_version | string | 2.50 |
| ./entries/364/method | string | export-anchor-fuzzy |
| ./entries/364/quality | number | 0.7491 |
| ./entries/364/exact | boolean | false |
| ./entries/364/base_start | integer | 189268 |
| ./entries/364/base_end | integer | 189689 |
| ./entries/364/base_insns | integer | 127 |
| ./entries/364/target_insns | integer | 140 |
| ./entries/364/export_name_of_target | string | CDAudio |
| ./entries/364/note | string | base export CDAudio -> target 0x46900; end by next-prologue+last-ret |
| ./entries/364/origin_version | string | 2.50 |
| ./entries/364/match | string | fuzzy |
| ./entries/364/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/364/quality_class | string | fuzzy |
| ./entries/365 | object | 18 |
| ./entries/365/name | string | SetTimer |
| ./entries/365/start | integer | 289540 |
| ./entries/365/end | integer | 289602 |
| ./entries/365/kind | string | transferred |
| ./entries/365/source_version | string | 2.50 |
| ./entries/365/method | string | export-anchor-fuzzy |
| ./entries/365/quality | number | 0.75 |
| ./entries/365/exact | boolean | false |
| ./entries/365/base_start | integer | 189724 |
| ./entries/365/base_end | integer | 189785 |
| ./entries/365/base_insns | integer | 19 |
| ./entries/365/target_insns | integer | 21 |
| ./entries/365/export_name_of_target | string | SetTimer |
| ./entries/365/note | string | base export SetTimer -> target 0x46b04; end by next-prologue+last-ret |
| ./entries/365/origin_version | string | 2.50 |
| ./entries/365/match | string | fuzzy |
| ./entries/365/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/365/quality_class | string | fuzzy |
| ./entries/366 | object | 18 |
| ./entries/366/name | string | IsTimerExpired |
| ./entries/366/start | integer | 289672 |
| ./entries/366/end | integer | 289779 |
| ./entries/366/kind | string | transferred |
| ./entries/366/source_version | string | 2.50 |
| ./entries/366/method | string | export-anchor-fuzzy |
| ./entries/366/quality | number | 0.7541 |
| ./entries/366/exact | boolean | false |
| ./entries/366/base_start | integer | 189824 |
| ./entries/366/base_end | integer | 189925 |
| ./entries/366/base_insns | integer | 29 |
| ./entries/366/target_insns | integer | 32 |
| ./entries/366/export_name_of_target | string | IsTimerExpired |
| ./entries/366/note | string | base export IsTimerExpired -> target 0x46b88; end by next-prologue+last-ret |
| ./entries/366/origin_version | string | 2.50 |
| ./entries/366/match | string | fuzzy |
| ./entries/366/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/366/quality_class | string | fuzzy |
| ./entries/367 | object | 18 |
| ./entries/367/name | string | StrCat |
| ./entries/367/start | integer | 289868 |
| ./entries/367/end | integer | 290006 |
| ./entries/367/kind | string | transferred |
| ./entries/367/source_version | string | 2.50 |
| ./entries/367/method | string | export-anchor-fuzzy |
| ./entries/367/quality | number | 0.6824 |
| ./entries/367/exact | boolean | false |
| ./entries/367/base_start | integer | 190016 |
| ./entries/367/base_end | integer | 190115 |
| ./entries/367/base_insns | integer | 37 |
| ./entries/367/target_insns | integer | 48 |
| ./entries/367/export_name_of_target | string | StrCat |
| ./entries/367/note | string | base export StrCat -> target 0x46c4c; end by next-prologue+last-ret |
| ./entries/367/origin_version | string | 2.50 |
| ./entries/367/match | string | fuzzy |
| ./entries/367/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/367/quality_class | string | fuzzy |
| ./entries/368 | object | 18 |
| ./entries/368/name | string | _sc_strcat |
| ./entries/368/start | integer | 289868 |
| ./entries/368/end | integer | 290006 |
| ./entries/368/kind | string | transferred |
| ./entries/368/source_version | string | 2.50 |
| ./entries/368/method | string | export-anchor-fuzzy |
| ./entries/368/quality | number | 0.6824 |
| ./entries/368/exact | boolean | false |
| ./entries/368/base_start | integer | 190016 |
| ./entries/368/base_end | integer | 190115 |
| ./entries/368/base_insns | integer | 37 |
| ./entries/368/target_insns | integer | 48 |
| ./entries/368/export_name_of_target | string | StrCat |
| ./entries/368/note | string | base export StrCat -> target 0x46c4c; end by next-prologue+last-ret |
| ./entries/368/origin_version | string | 2.50 |
| ./entries/368/match | string | fuzzy |
| ./entries/368/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/368/quality_class | string | fuzzy |
| ./entries/369 | object | 18 |
| ./entries/369/name | string | StrCopy |
| ./entries/369/start | integer | 290008 |
| ./entries/369/end | integer | 290074 |
| ./entries/369/kind | string | transferred |
| ./entries/369/source_version | string | 2.50 |
| ./entries/369/method | string | export-anchor-fuzzy |
| ./entries/369/quality | number | 0.7917 |
| ./entries/369/exact | boolean | false |
| ./entries/369/base_start | integer | 190116 |
| ./entries/369/base_end | integer | 190171 |
| ./entries/369/base_insns | integer | 22 |
| ./entries/369/target_insns | integer | 26 |
| ./entries/369/export_name_of_target | string | StrCopy |
| ./entries/369/note | string | base export StrCopy -> target 0x46cd8; end by next-prologue+last-ret |
| ./entries/369/origin_version | string | 2.50 |
| ./entries/369/match | string | fuzzy |
| ./entries/369/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/369/quality_class | string | fuzzy |
| ./entries/370 | object | 18 |
| ./entries/370/name | string | strcpy |
| ./entries/370/start | integer | 290008 |
| ./entries/370/end | integer | 290074 |
| ./entries/370/kind | string | transferred |
| ./entries/370/source_version | string | 2.50 |
| ./entries/370/method | string | export-anchor-fuzzy |
| ./entries/370/quality | number | 0.7917 |
| ./entries/370/exact | boolean | false |
| ./entries/370/base_start | integer | 190116 |
| ./entries/370/base_end | integer | 190171 |
| ./entries/370/base_insns | integer | 22 |
| ./entries/370/target_insns | integer | 26 |
| ./entries/370/export_name_of_target | string | StrCopy |
| ./entries/370/note | string | base export StrCopy -> target 0x46cd8; end by next-prologue+last-ret |
| ./entries/370/origin_version | string | 2.50 |
| ./entries/370/match | string | fuzzy |
| ./entries/370/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/370/quality_class | string | fuzzy |
| ./entries/371 | object | 13 |
| ./entries/371/name | string | StrContains |
| ./entries/371/start | integer | 290076 |
| ./entries/371/end | integer | 290291 |
| ./entries/371/kind | string | export-boundary |
| ./entries/371/source_version | string | 2.62 |
| ./entries/371/method | string | export-boundary |
| ./entries/371/quality | null |  |
| ./entries/371/exact | null |  |
| ./entries/371/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/371/origin_version | string | 2.62 |
| ./entries/371/match | string | export |
| ./entries/371/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/371/quality_class | string | boundary-only |
| ./entries/372 | object | 18 |
| ./entries/372/name | string | StrToLowerCase |
| ./entries/372/start | integer | 290292 |
| ./entries/372/end | integer | 290356 |
| ./entries/372/kind | string | transferred |
| ./entries/372/source_version | string | 2.50 |
| ./entries/372/method | string | export-anchor-fuzzy |
| ./entries/372/quality | number | 0.6667 |
| ./entries/372/exact | boolean | false |
| ./entries/372/base_start | integer | 190172 |
| ./entries/372/base_end | integer | 190222 |
| ./entries/372/base_insns | integer | 17 |
| ./entries/372/target_insns | integer | 22 |
| ./entries/372/export_name_of_target | string | StrToLowerCase |
| ./entries/372/note | string | base export StrToLowerCase -> target 0x46df4; end by next-prologue+last-ret |
| ./entries/372/origin_version | string | 2.50 |
| ./entries/372/match | string | fuzzy |
| ./entries/372/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/372/quality_class | string | fuzzy |
| ./entries/373 | object | 18 |
| ./entries/373/name | string | StrToUpperCase |
| ./entries/373/start | integer | 290360 |
| ./entries/373/end | integer | 290424 |
| ./entries/373/kind | string | transferred |
| ./entries/373/source_version | string | 2.50 |
| ./entries/373/method | string | export-anchor-fuzzy |
| ./entries/373/quality | number | 0.6667 |
| ./entries/373/exact | boolean | false |
| ./entries/373/base_start | integer | 190224 |
| ./entries/373/base_end | integer | 190274 |
| ./entries/373/base_insns | integer | 17 |
| ./entries/373/target_insns | integer | 22 |
| ./entries/373/export_name_of_target | string | StrToUpperCase |
| ./entries/373/note | string | base export StrToUpperCase -> target 0x46e38; end by next-prologue+last-ret |
| ./entries/373/origin_version | string | 2.50 |
| ./entries/373/match | string | fuzzy |
| ./entries/373/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/373/quality_class | string | fuzzy |
| ./entries/374 | object | 18 |
| ./entries/374/name | string | StrFormat |
| ./entries/374/start | integer | 290428 |
| ./entries/374/end | integer | 290576 |
| ./entries/374/kind | string | transferred |
| ./entries/374/source_version | string | 2.50 |
| ./entries/374/method | string | export-anchor-fuzzy |
| ./entries/374/quality | number | 0.6818 |
| ./entries/374/exact | boolean | false |
| ./entries/374/base_start | integer | 190276 |
| ./entries/374/base_end | integer | 190407 |
| ./entries/374/base_insns | integer | 41 |
| ./entries/374/target_insns | integer | 47 |
| ./entries/374/export_name_of_target | string | StrFormat |
| ./entries/374/note | string | base export StrFormat -> target 0x46e7c; end by next-prologue+last-ret |
| ./entries/374/origin_version | string | 2.50 |
| ./entries/374/match | string | fuzzy |
| ./entries/374/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/374/quality_class | string | fuzzy |
| ./entries/375 | object | 13 |
| ./entries/375/name | string | GetGraphicalVariable |
| ./entries/375/start | integer | 291260 |
| ./entries/375/end | integer | 291363 |
| ./entries/375/kind | string | export-boundary |
| ./entries/375/source_version | string | 2.62 |
| ./entries/375/method | string | export-boundary |
| ./entries/375/quality | null |  |
| ./entries/375/exact | null |  |
| ./entries/375/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/375/origin_version | string | 2.62 |
| ./entries/375/match | string | export |
| ./entries/375/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/375/quality_class | string | boundary-only |
| ./entries/376 | object | 13 |
| ./entries/376/name | string | SetGraphicalVariable |
| ./entries/376/start | integer | 291452 |
| ./entries/376/end | integer | 291540 |
| ./entries/376/kind | string | export-boundary |
| ./entries/376/source_version | string | 2.62 |
| ./entries/376/method | string | export-boundary |
| ./entries/376/quality | null |  |
| ./entries/376/exact | null |  |
| ./entries/376/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/376/origin_version | string | 2.62 |
| ./entries/376/match | string | export |
| ./entries/376/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/376/quality_class | string | boundary-only |
| ./entries/377 | object | 18 |
| ./entries/377/name | string | SaveGameSlot |
| ./entries/377/start | integer | 309032 |
| ./entries/377/end | integer | 309484 |
| ./entries/377/kind | string | transferred |
| ./entries/377/source_version | string | 2.50 |
| ./entries/377/method | string | export-anchor-fuzzy |
| ./entries/377/quality | number | 0.1384 |
| ./entries/377/exact | boolean | false |
| ./entries/377/base_start | integer | 200356 |
| ./entries/377/base_end | integer | 201985 |
| ./entries/377/base_insns | integer | 493 |
| ./entries/377/target_insns | integer | 143 |
| ./entries/377/export_name_of_target | string | SaveGameSlot |
| ./entries/377/note | string | base export SaveGameSlot -> target 0x4b728; end by next-prologue+last-ret |
| ./entries/377/origin_version | string | 2.50 |
| ./entries/377/match | string | fuzzy |
| ./entries/377/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/377/quality_class | string | fuzzy |
| ./entries/378 | object | 13 |
| ./entries/378/name | string | DeleteSprite |
| ./entries/378/start | integer | 316788 |
| ./entries/378/end | integer | 316984 |
| ./entries/378/kind | string | export-boundary |
| ./entries/378/source_version | string | 2.62 |
| ./entries/378/method | string | export-boundary |
| ./entries/378/quality | null |  |
| ./entries/378/exact | null |  |
| ./entries/378/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/378/origin_version | string | 2.62 |
| ./entries/378/match | string | export |
| ./entries/378/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/378/quality_class | string | boundary-only |
| ./entries/379 | object | 18 |
| ./entries/379/name | string | invscreen |
| ./entries/379/start | integer | 322112 |
| ./entries/379/end | integer | 322195 |
| ./entries/379/kind | string | transferred |
| ./entries/379/source_version | string | 2.50 |
| ./entries/379/method | string | fuzzy |
| ./entries/379/quality | number | 0.8 |
| ./entries/379/exact | boolean | false |
| ./entries/379/base_start | integer | 213088 |
| ./entries/379/base_end | integer | 213161 |
| ./entries/379/base_insns | integer | 24 |
| ./entries/379/target_insns | integer | 26 |
| ./entries/379/export_name_of_target | null |  |
| ./entries/379/note | string | best similarity over ret-bounded windows at function starts (margin 0.55) |
| ./entries/379/origin_version | string | 2.50 |
| ./entries/379/match | string | fuzzy |
| ./entries/379/boundary_source | string | matched instruction window |
| ./entries/379/quality_class | string | fuzzy |
| ./entries/380 | object | 18 |
| ./entries/380/name | string | InventoryScreen |
| ./entries/380/start | integer | 322196 |
| ./entries/380/end | integer | 322214 |
| ./entries/380/kind | string | transferred |
| ./entries/380/source_version | string | 2.50 |
| ./entries/380/method | string | export-anchor-fuzzy |
| ./entries/380/quality | number | 0.7692 |
| ./entries/380/exact | boolean | false |
| ./entries/380/base_start | integer | 213164 |
| ./entries/380/base_end | integer | 213180 |
| ./entries/380/base_insns | integer | 6 |
| ./entries/380/target_insns | integer | 7 |
| ./entries/380/export_name_of_target | string | InventoryScreen |
| ./entries/380/note | string | base export InventoryScreen -> target 0x4ea94; end by next-prologue+last-ret |
| ./entries/380/origin_version | string | 2.50 |
| ./entries/380/match | string | fuzzy |
| ./entries/380/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/380/quality_class | string | fuzzy |
| ./entries/381 | object | 18 |
| ./entries/381/name | string | sc_invscreen |
| ./entries/381/start | integer | 322196 |
| ./entries/381/end | integer | 322214 |
| ./entries/381/kind | string | transferred |
| ./entries/381/source_version | string | 2.50 |
| ./entries/381/method | string | export-anchor-fuzzy |
| ./entries/381/quality | number | 0.7692 |
| ./entries/381/exact | boolean | false |
| ./entries/381/base_start | integer | 213164 |
| ./entries/381/base_end | integer | 213180 |
| ./entries/381/base_insns | integer | 6 |
| ./entries/381/target_insns | integer | 7 |
| ./entries/381/export_name_of_target | string | InventoryScreen |
| ./entries/381/note | string | base export InventoryScreen -> target 0x4ea94; end by next-prologue+last-ret |
| ./entries/381/origin_version | string | 2.50 |
| ./entries/381/match | string | fuzzy |
| ./entries/381/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/381/quality_class | string | fuzzy |
| ./entries/382 | object | 18 |
| ./entries/382/name | string | SetInvDimensions |
| ./entries/382/start | integer | 322216 |
| ./entries/382/end | integer | 322248 |
| ./entries/382/kind | string | transferred |
| ./entries/382/source_version | string | 2.50 |
| ./entries/382/method | string | export-anchor-fuzzy |
| ./entries/382/quality | number | 0.8421 |
| ./entries/382/exact | boolean | false |
| ./entries/382/base_start | integer | 213184 |
| ./entries/382/base_end | integer | 213214 |
| ./entries/382/base_insns | integer | 9 |
| ./entries/382/target_insns | integer | 10 |
| ./entries/382/export_name_of_target | string | SetInvDimensions |
| ./entries/382/note | string | base export SetInvDimensions -> target 0x4eaa8; end by next-prologue+last-ret |
| ./entries/382/origin_version | string | 2.50 |
| ./entries/382/match | string | fuzzy |
| ./entries/382/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/382/quality_class | string | fuzzy |
| ./entries/383 | object | 18 |
| ./entries/383/name | string | UpdatePalette |
| ./entries/383/start | integer | 322252 |
| ./entries/383/end | integer | 322289 |
| ./entries/383/kind | string | transferred |
| ./entries/383/source_version | string | 2.50 |
| ./entries/383/method | string | export-anchor-fuzzy |
| ./entries/383/quality | number | 0.3636 |
| ./entries/383/exact | boolean | false |
| ./entries/383/base_start | integer | 52048 |
| ./entries/383/base_end | integer | 52074 |
| ./entries/383/base_insns | integer | 10 |
| ./entries/383/target_insns | integer | 12 |
| ./entries/383/export_name_of_target | string | UpdatePalette |
| ./entries/383/note | string | base export UpdatePalette -> target 0x4eacc; end by next-prologue+last-ret |
| ./entries/383/origin_version | string | 2.50 |
| ./entries/383/match | string | fuzzy |
| ./entries/383/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/383/quality_class | string | fuzzy |
| ./entries/384 | object | 18 |
| ./entries/384/name | string | setpal |
| ./entries/384/start | integer | 322252 |
| ./entries/384/end | integer | 322289 |
| ./entries/384/kind | string | transferred |
| ./entries/384/source_version | string | 2.50 |
| ./entries/384/method | string | export-anchor-fuzzy |
| ./entries/384/quality | number | 0.3636 |
| ./entries/384/exact | boolean | false |
| ./entries/384/base_start | integer | 52048 |
| ./entries/384/base_end | integer | 52074 |
| ./entries/384/base_insns | integer | 10 |
| ./entries/384/target_insns | integer | 12 |
| ./entries/384/export_name_of_target | string | UpdatePalette |
| ./entries/384/note | string | base export UpdatePalette -> target 0x4eacc; end by next-prologue+last-ret |
| ./entries/384/origin_version | string | 2.50 |
| ./entries/384/match | string | fuzzy |
| ./entries/384/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/384/quality_class | string | fuzzy |
| ./entries/385 | object | 13 |
| ./entries/385/name | string | SkipUntilCharacterStops |
| ./entries/385/start | integer | 322588 |
| ./entries/385/end | integer | 322776 |
| ./entries/385/kind | string | export-boundary |
| ./entries/385/source_version | string | 2.62 |
| ./entries/385/method | string | export-boundary |
| ./entries/385/quality | null |  |
| ./entries/385/exact | null |  |
| ./entries/385/note | string | registered export address; end by next-prologue+last-ret |
| ./entries/385/origin_version | string | 2.62 |
| ./entries/385/match | string | export |
| ./entries/385/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/385/quality_class | string | boundary-only |
| ./entries/386 | object | 18 |
| ./entries/386/name | string | StartCutscene |
| ./entries/386/start | integer | 322964 |
| ./entries/386/end | integer | 323046 |
| ./entries/386/kind | string | transferred |
| ./entries/386/source_version | string | 2.50 |
| ./entries/386/method | string | export-anchor-fuzzy |
| ./entries/386/quality | number | 0.7111 |
| ./entries/386/exact | boolean | false |
| ./entries/386/base_start | integer | 213304 |
| ./entries/386/base_end | integer | 213366 |
| ./entries/386/base_insns | integer | 20 |
| ./entries/386/target_insns | integer | 25 |
| ./entries/386/export_name_of_target | string | StartCutscene |
| ./entries/386/note | string | base export StartCutscene -> target 0x4ed94; end by next-prologue+last-ret |
| ./entries/386/origin_version | string | 2.50 |
| ./entries/386/match | string | fuzzy |
| ./entries/386/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/386/quality_class | string | fuzzy |
| ./entries/387 | object | 18 |
| ./entries/387/name | string | EndCutscene |
| ./entries/387/start | integer | 323104 |
| ./entries/387/end | integer | 323171 |
| ./entries/387/kind | string | transferred |
| ./entries/387/source_version | string | 2.50 |
| ./entries/387/method | string | export-anchor-fuzzy |
| ./entries/387/quality | number | 0.6667 |
| ./entries/387/exact | boolean | false |
| ./entries/387/base_start | integer | 213400 |
| ./entries/387/base_end | integer | 213469 |
| ./entries/387/base_insns | integer | 18 |
| ./entries/387/target_insns | integer | 24 |
| ./entries/387/export_name_of_target | string | EndCutscene |
| ./entries/387/note | string | base export EndCutscene -> target 0x4ee20; end by next-prologue+last-ret |
| ./entries/387/origin_version | string | 2.50 |
| ./entries/387/match | string | fuzzy |
| ./entries/387/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/387/quality_class | string | fuzzy |
| ./entries/388 | object | 18 |
| ./entries/388/name | string | init_cd_player |
| ./entries/388/start | integer | 340352 |
| ./entries/388/end | integer | 340467 |
| ./entries/388/kind | string | transferred |
| ./entries/388/source_version | string | 2.50 |
| ./entries/388/method | string | fuzzy |
| ./entries/388/quality | number | 0.8333 |
| ./entries/388/exact | boolean | false |
| ./entries/388/base_start | integer | 224792 |
| ./entries/388/base_end | integer | 224901 |
| ./entries/388/base_insns | integer | 29 |
| ./entries/388/target_insns | integer | 31 |
| ./entries/388/export_name_of_target | null |  |
| ./entries/388/note | string | best similarity over ret-bounded windows at function starts (margin 0.454) |
| ./entries/388/origin_version | string | 2.50 |
| ./entries/388/match | string | fuzzy |
| ./entries/388/boundary_source | string | matched instruction window |
| ./entries/388/quality_class | string | fuzzy |
| ./entries/389 | object | 18 |
| ./entries/389/name | string | MouseCursor |
| ./entries/389/start | integer | 369692 |
| ./entries/389/end | integer | 369737 |
| ./entries/389/kind | string | transferred |
| ./entries/389/source_version | string | 2.50 |
| ./entries/389/method | string | fuzzy |
| ./entries/389/quality | number | 0.8571 |
| ./entries/389/exact | boolean | false |
| ./entries/389/base_start | integer | 249372 |
| ./entries/389/base_end | integer | 249417 |
| ./entries/389/base_insns | integer | 14 |
| ./entries/389/target_insns | integer | 14 |
| ./entries/389/export_name_of_target | null |  |
| ./entries/389/note | string | best similarity over ret-bounded windows at function starts (margin 0.2418) |
| ./entries/389/origin_version | string | 2.50 |
| ./entries/389/match | string | fuzzy |
| ./entries/389/boundary_source | string | matched instruction window |
| ./entries/389/quality_class | string | fuzzy |
| ./entries/390 | object | 18 |
| ./entries/390/name | string | PolyPoints |
| ./entries/390/start | integer | 374380 |
| ./entries/390/end | integer | 374403 |
| ./entries/390/kind | string | transferred |
| ./entries/390/source_version | string | 2.50 |
| ./entries/390/method | string | fuzzy |
| ./entries/390/quality | number | 0.8235 |
| ./entries/390/exact | boolean | false |
| ./entries/390/base_start | integer | 251576 |
| ./entries/390/base_end | integer | 251597 |
| ./entries/390/base_insns | integer | 8 |
| ./entries/390/target_insns | integer | 9 |
| ./entries/390/export_name_of_target | null |  |
| ./entries/390/note | string | best similarity over ret-bounded windows at function starts (margin 0.1176) |
| ./entries/390/origin_version | string | 2.50 |
| ./entries/390/match | string | fuzzy |
| ./entries/390/boundary_source | string | matched instruction window |
| ./entries/390/quality_class | string | fuzzy |
| ./entries/391 | object | 18 |
| ./entries/391/name | string | __my_wbutt |
| ./entries/391/start | integer | 375552 |
| ./entries/391/end | integer | 375665 |
| ./entries/391/kind | string | transferred |
| ./entries/391/source_version | string | 2.50 |
| ./entries/391/method | string | fuzzy |
| ./entries/391/quality | number | 0.8049 |
| ./entries/391/exact | boolean | false |
| ./entries/391/base_start | integer | 256528 |
| ./entries/391/base_end | integer | 256624 |
| ./entries/391/base_insns | integer | 38 |
| ./entries/391/target_insns | integer | 44 |
| ./entries/391/export_name_of_target | null |  |
| ./entries/391/note | string | best similarity over ret-bounded windows at function starts (margin 0.4891) |
| ./entries/391/origin_version | string | 2.50 |
| ./entries/391/match | string | fuzzy |
| ./entries/391/boundary_source | string | matched instruction window |
| ./entries/391/quality_class | string | fuzzy |
| ./entries/392 | object | 18 |
| ./entries/392/name | string | multiply_up |
| ./entries/392/start | integer | 375748 |
| ./entries/392/end | integer | 375821 |
| ./entries/392/kind | string | transferred |
| ./entries/392/source_version | string | 2.50 |
| ./entries/392/method | string | fuzzy |
| ./entries/392/quality | number | 0.9167 |
| ./entries/392/exact | boolean | false |
| ./entries/392/base_start | integer | 256688 |
| ./entries/392/base_end | integer | 256760 |
| ./entries/392/base_insns | integer | 24 |
| ./entries/392/target_insns | integer | 24 |
| ./entries/392/export_name_of_target | null |  |
| ./entries/392/note | string | best similarity over ret-bounded windows at function starts (margin 0.7348) |
| ./entries/392/origin_version | string | 2.50 |
| ./entries/392/match | string | fuzzy |
| ./entries/392/boundary_source | string | matched instruction window |
| ./entries/392/quality_class | string | fuzzy |
| ./entries/393 | object | 18 |
| ./entries/393/name | string | checkcontrols |
| ./entries/393/start | integer | 376540 |
| ./entries/393/end | integer | 376740 |
| ./entries/393/kind | string | transferred |
| ./entries/393/source_version | string | 2.50 |
| ./entries/393/method | string | fuzzy |
| ./entries/393/quality | number | 0.8189 |
| ./entries/393/exact | boolean | false |
| ./entries/393/base_start | integer | 257320 |
| ./entries/393/base_end | integer | 257515 |
| ./entries/393/base_insns | integer | 63 |
| ./entries/393/target_insns | integer | 64 |
| ./entries/393/export_name_of_target | null |  |
| ./entries/393/note | string | best similarity over ret-bounded windows at function starts (margin 0.4221) |
| ./entries/393/origin_version | string | 2.50 |
| ./entries/393/match | string | fuzzy |
| ./entries/393/boundary_source | string | matched instruction window |
| ./entries/393/quality_class | string | fuzzy |
| ./entries/394 | object | 18 |
| ./entries/394/name | string | finddefaultcontrol |
| ./entries/394/start | integer | 376744 |
| ./entries/394/end | integer | 376890 |
| ./entries/394/kind | string | transferred |
| ./entries/394/source_version | string | 2.50 |
| ./entries/394/method | string | fuzzy |
| ./entries/394/quality | number | 0.8387 |
| ./entries/394/exact | boolean | false |
| ./entries/394/base_start | integer | 257516 |
| ./entries/394/base_end | integer | 257661 |
| ./entries/394/base_insns | integer | 47 |
| ./entries/394/target_insns | integer | 46 |
| ./entries/394/export_name_of_target | null |  |
| ./entries/394/note | string | best similarity over ret-bounded windows at function starts (margin 0.4345) |
| ./entries/394/origin_version | string | 2.50 |
| ./entries/394/match | string | fuzzy |
| ./entries/394/boundary_source | string | matched instruction window |
| ./entries/394/quality_class | string | fuzzy |
| ./entries/395 | object | 18 |
| ./entries/395/name | string | CSCIDeleteControl |
| ./entries/395/start | integer | 378780 |
| ./entries/395/end | integer | 378835 |
| ./entries/395/kind | string | transferred |
| ./entries/395/source_version | string | 2.50 |
| ./entries/395/method | string | fuzzy |
| ./entries/395/quality | number | 0.8235 |
| ./entries/395/exact | boolean | false |
| ./entries/395/base_start | integer | 259276 |
| ./entries/395/base_end | integer | 259333 |
| ./entries/395/base_insns | integer | 17 |
| ./entries/395/target_insns | integer | 17 |
| ./entries/395/export_name_of_target | null |  |
| ./entries/395/note | string | best similarity over ret-bounded windows at function starts (margin 0.2353) |
| ./entries/395/origin_version | string | 2.50 |
| ./entries/395/match | string | fuzzy |
| ./entries/395/boundary_source | string | matched instruction window |
| ./entries/395/quality_class | string | fuzzy |
| ./entries/396 | object | 18 |
| ./entries/396/name | string | CSCISendControlMessage |
| ./entries/396/start | integer | 378848 |
| ./entries/396/end | integer | 378973 |
| ./entries/396/kind | string | transferred |
| ./entries/396/source_version | string | 2.50 |
| ./entries/396/method | string | fuzzy |
| ./entries/396/quality | number | 0.8602 |
| ./entries/396/exact | boolean | false |
| ./entries/396/base_start | integer | 259336 |
| ./entries/396/base_end | integer | 259459 |
| ./entries/396/base_insns | integer | 47 |
| ./entries/396/target_insns | integer | 46 |
| ./entries/396/export_name_of_target | null |  |
| ./entries/396/note | string | best similarity over ret-bounded windows at function starts (margin 0.5124) |
| ./entries/396/origin_version | string | 2.50 |
| ./entries/396/match | string | fuzzy |
| ./entries/396/boundary_source | string | matched instruction window |
| ./entries/396/quality_class | string | fuzzy |
| ./entries/397 | object | 18 |
| ./entries/397/name | string | NewControl |
| ./entries/397/start | integer | 385228 |
| ./entries/397/end | integer | 385256 |
| ./entries/397/kind | string | transferred |
| ./entries/397/source_version | string | 2.50 |
| ./entries/397/method | string | fuzzy |
| ./entries/397/quality | number | 0.8182 |
| ./entries/397/exact | boolean | false |
| ./entries/397/base_start | integer | 264304 |
| ./entries/397/base_end | integer | 264333 |
| ./entries/397/base_insns | integer | 11 |
| ./entries/397/target_insns | integer | 11 |
| ./entries/397/export_name_of_target | null |  |
| ./entries/397/note | string | best similarity over ret-bounded windows at function starts (margin 0.2182) |
| ./entries/397/origin_version | string | 2.50 |
| ./entries/397/match | string | fuzzy |
| ./entries/397/boundary_source | string | matched instruction window |
| ./entries/397/quality_class | string | fuzzy |
| ./entries/398 | object | 18 |
| ./entries/398/name | string | draw_box |
| ./entries/398/start | integer | 402444 |
| ./entries/398/end | integer | 403177 |
| ./entries/398/kind | string | transferred |
| ./entries/398/source_version | string | 2.50 |
| ./entries/398/method | string | exact |
| ./entries/398/quality | integer | 1 |
| ./entries/398/exact | boolean | true |
| ./entries/398/base_start | integer | 270716 |
| ./entries/398/base_end | integer | 271449 |
| ./entries/398/base_insns | integer | 211 |
| ./entries/398/target_insns | integer | 211 |
| ./entries/398/export_name_of_target | null |  |
| ./entries/398/note | string |  |
| ./entries/398/origin_version | string | 2.50 |
| ./entries/398/match | string | exact |
| ./entries/398/boundary_source | string | matched instruction window |
| ./entries/398/quality_class | string | exact |
| ./entries/399 | object | 18 |
| ./entries/399/name | string | restore_backup_line |
| ./entries/399/start | integer | 403180 |
| ./entries/399/end | integer | 403353 |
| ./entries/399/kind | string | transferred |
| ./entries/399/source_version | string | 2.50 |
| ./entries/399/method | string | exact |
| ./entries/399/quality | integer | 1 |
| ./entries/399/exact | boolean | true |
| ./entries/399/base_start | integer | 271452 |
| ./entries/399/base_end | integer | 271625 |
| ./entries/399/base_insns | integer | 52 |
| ./entries/399/target_insns | integer | 52 |
| ./entries/399/export_name_of_target | null |  |
| ./entries/399/note | string |  |
| ./entries/399/origin_version | string | 2.50 |
| ./entries/399/match | string | exact |
| ./entries/399/boundary_source | string | matched instruction window |
| ./entries/399/quality_class | string | exact |
| ./entries/400 | object | 18 |
| ./entries/400/name | string | set_text_color |
| ./entries/400/start | integer | 403356 |
| ./entries/400/end | integer | 403400 |
| ./entries/400/kind | string | transferred |
| ./entries/400/source_version | string | 2.50 |
| ./entries/400/method | string | exact |
| ./entries/400/quality | integer | 1 |
| ./entries/400/exact | boolean | true |
| ./entries/400/base_start | integer | 271628 |
| ./entries/400/base_end | integer | 271672 |
| ./entries/400/base_insns | integer | 16 |
| ./entries/400/target_insns | integer | 16 |
| ./entries/400/export_name_of_target | null |  |
| ./entries/400/note | string |  |
| ./entries/400/origin_version | string | 2.50 |
| ./entries/400/match | string | exact |
| ./entries/400/boundary_source | string | matched instruction window |
| ./entries/400/quality_class | string | exact |
| ./entries/401 | object | 18 |
| ./entries/401/name | string | draw_text_centre |
| ./entries/401/start | integer | 403404 |
| ./entries/401/end | integer | 403460 |
| ./entries/401/kind | string | transferred |
| ./entries/401/source_version | string | 2.50 |
| ./entries/401/method | string | exact |
| ./entries/401/quality | integer | 1 |
| ./entries/401/exact | boolean | true |
| ./entries/401/base_start | integer | 271676 |
| ./entries/401/base_end | integer | 271732 |
| ./entries/401/base_insns | integer | 23 |
| ./entries/401/target_insns | integer | 23 |
| ./entries/401/export_name_of_target | null |  |
| ./entries/401/note | string |  |
| ./entries/401/origin_version | string | 2.50 |
| ./entries/401/match | string | exact |
| ./entries/401/boundary_source | string | matched instruction window |
| ./entries/401/quality_class | string | exact |
| ./entries/402 | object | 18 |
| ./entries/402/name | string | cgetch |
| ./entries/402/start | integer | 403464 |
| ./entries/402/end | integer | 403513 |
| ./entries/402/kind | string | transferred |
| ./entries/402/source_version | string | 2.50 |
| ./entries/402/method | string | exact |
| ./entries/402/quality | integer | 1 |
| ./entries/402/exact | boolean | true |
| ./entries/402/base_start | integer | 271736 |
| ./entries/402/base_end | integer | 271785 |
| ./entries/402/base_insns | integer | 18 |
| ./entries/402/target_insns | integer | 18 |
| ./entries/402/export_name_of_target | null |  |
| ./entries/402/note | string |  |
| ./entries/402/origin_version | string | 2.50 |
| ./entries/402/match | string | exact |
| ./entries/402/boundary_source | string | matched instruction window |
| ./entries/402/quality_class | string | exact |
| ./entries/403 | object | 18 |
| ./entries/403/name | string | domessagebox |
| ./entries/403/start | integer | 405196 |
| ./entries/403/end | integer | 405426 |
| ./entries/403/kind | string | transferred |
| ./entries/403/source_version | string | 2.50 |
| ./entries/403/method | string | exact |
| ./entries/403/quality | integer | 1 |
| ./entries/403/exact | boolean | true |
| ./entries/403/base_start | integer | 273468 |
| ./entries/403/base_end | integer | 273698 |
| ./entries/403/base_insns | integer | 80 |
| ./entries/403/target_insns | integer | 80 |
| ./entries/403/export_name_of_target | null |  |
| ./entries/403/note | string |  |
| ./entries/403/origin_version | string | 2.50 |
| ./entries/403/match | string | exact |
| ./entries/403/boundary_source | string | matched instruction window |
| ./entries/403/quality_class | string | exact |
| ./entries/404 | object | 18 |
| ./entries/404/name | string | cd_installed |
| ./entries/404/start | integer | 408256 |
| ./entries/404/end | integer | 408337 |
| ./entries/404/kind | string | transferred |
| ./entries/404/source_version | string | 2.50 |
| ./entries/404/method | string | exact |
| ./entries/404/quality | integer | 1 |
| ./entries/404/exact | boolean | true |
| ./entries/404/base_start | integer | 276528 |
| ./entries/404/base_end | integer | 276609 |
| ./entries/404/base_insns | integer | 24 |
| ./entries/404/target_insns | integer | 24 |
| ./entries/404/export_name_of_target | null |  |
| ./entries/404/note | string |  |
| ./entries/404/origin_version | string | 2.50 |
| ./entries/404/match | string | exact |
| ./entries/404/boundary_source | string | matched instruction window |
| ./entries/404/quality_class | string | exact |
| ./entries/405 | object | 18 |
| ./entries/405/name | string | cd_getversion |
| ./entries/405/start | integer | 408340 |
| ./entries/405/end | integer | 408409 |
| ./entries/405/kind | string | transferred |
| ./entries/405/source_version | string | 2.50 |
| ./entries/405/method | string | exact |
| ./entries/405/quality | integer | 1 |
| ./entries/405/exact | boolean | true |
| ./entries/405/base_start | integer | 276612 |
| ./entries/405/base_end | integer | 276681 |
| ./entries/405/base_insns | integer | 19 |
| ./entries/405/target_insns | integer | 19 |
| ./entries/405/export_name_of_target | null |  |
| ./entries/405/note | string |  |
| ./entries/405/origin_version | string | 2.50 |
| ./entries/405/match | string | exact |
| ./entries/405/boundary_source | string | matched instruction window |
| ./entries/405/quality_class | string | exact |
| ./entries/406 | object | 18 |
| ./entries/406/name | string | cd_getdriveletters |
| ./entries/406/start | integer | 408412 |
| ./entries/406/end | integer | 408505 |
| ./entries/406/kind | string | transferred |
| ./entries/406/source_version | string | 2.50 |
| ./entries/406/method | string | exact |
| ./entries/406/quality | integer | 1 |
| ./entries/406/exact | boolean | true |
| ./entries/406/base_start | integer | 276684 |
| ./entries/406/base_end | integer | 276777 |
| ./entries/406/base_insns | integer | 28 |
| ./entries/406/target_insns | integer | 28 |
| ./entries/406/export_name_of_target | null |  |
| ./entries/406/note | string |  |
| ./entries/406/origin_version | string | 2.50 |
| ./entries/406/match | string | exact |
| ./entries/406/boundary_source | string | matched instruction window |
| ./entries/406/quality_class | string | exact |
| ./entries/407 | object | 18 |
| ./entries/407/name | string | cd_sendrequest |
| ./entries/407/start | integer | 408508 |
| ./entries/407/end | integer | 408642 |
| ./entries/407/kind | string | transferred |
| ./entries/407/source_version | string | 2.50 |
| ./entries/407/method | string | exact |
| ./entries/407/quality | integer | 1 |
| ./entries/407/exact | boolean | true |
| ./entries/407/base_start | integer | 276780 |
| ./entries/407/base_end | integer | 276914 |
| ./entries/407/base_insns | integer | 40 |
| ./entries/407/target_insns | integer | 40 |
| ./entries/407/export_name_of_target | null |  |
| ./entries/407/note | string |  |
| ./entries/407/origin_version | string | 2.50 |
| ./entries/407/match | string | exact |
| ./entries/407/boundary_source | string | matched instruction window |
| ./entries/407/quality_class | string | exact |
| ./entries/408 | object | 18 |
| ./entries/408/name | string | cd_ioctl |
| ./entries/408/start | integer | 408644 |
| ./entries/408/end | integer | 408793 |
| ./entries/408/kind | string | transferred |
| ./entries/408/source_version | string | 2.50 |
| ./entries/408/method | string | exact |
| ./entries/408/quality | integer | 1 |
| ./entries/408/exact | boolean | true |
| ./entries/408/base_start | integer | 276916 |
| ./entries/408/base_end | integer | 277065 |
| ./entries/408/base_insns | integer | 44 |
| ./entries/408/target_insns | integer | 44 |
| ./entries/408/export_name_of_target | null |  |
| ./entries/408/note | string |  |
| ./entries/408/origin_version | string | 2.50 |
| ./entries/408/match | string | exact |
| ./entries/408/boundary_source | string | matched instruction window |
| ./entries/408/quality_class | string | exact |
| ./entries/409 | object | 18 |
| ./entries/409/name | string | cd_ioctloutput |
| ./entries/409/start | integer | 408796 |
| ./entries/409/end | integer | 408818 |
| ./entries/409/kind | string | transferred |
| ./entries/409/source_version | string | 2.50 |
| ./entries/409/method | string | exact |
| ./entries/409/quality | integer | 1 |
| ./entries/409/exact | boolean | true |
| ./entries/409/base_start | integer | 277068 |
| ./entries/409/base_end | integer | 277090 |
| ./entries/409/base_insns | integer | 11 |
| ./entries/409/target_insns | integer | 11 |
| ./entries/409/export_name_of_target | null |  |
| ./entries/409/note | string |  |
| ./entries/409/origin_version | string | 2.50 |
| ./entries/409/match | string | exact |
| ./entries/409/boundary_source | string | matched instruction window |
| ./entries/409/quality_class | string | exact |
| ./entries/410 | object | 18 |
| ./entries/410/name | string | cd_ioctlinput |
| ./entries/410/start | integer | 408820 |
| ./entries/410/end | integer | 408842 |
| ./entries/410/kind | string | transferred |
| ./entries/410/source_version | string | 2.50 |
| ./entries/410/method | string | exact |
| ./entries/410/quality | integer | 1 |
| ./entries/410/exact | boolean | true |
| ./entries/410/base_start | integer | 277092 |
| ./entries/410/base_end | integer | 277114 |
| ./entries/410/base_insns | integer | 11 |
| ./entries/410/target_insns | integer | 11 |
| ./entries/410/export_name_of_target | null |  |
| ./entries/410/note | string |  |
| ./entries/410/origin_version | string | 2.50 |
| ./entries/410/match | string | exact |
| ./entries/410/boundary_source | string | matched instruction window |
| ./entries/410/quality_class | string | exact |
| ./entries/411 | object | 18 |
| ./entries/411/name | string | cd_driverinit |
| ./entries/411/start | integer | 408844 |
| ./entries/411/end | integer | 408872 |
| ./entries/411/kind | string | transferred |
| ./entries/411/source_version | string | 2.50 |
| ./entries/411/method | string | exact |
| ./entries/411/quality | integer | 1 |
| ./entries/411/exact | boolean | true |
| ./entries/411/base_start | integer | 277116 |
| ./entries/411/base_end | integer | 277144 |
| ./entries/411/base_insns | integer | 10 |
| ./entries/411/target_insns | integer | 10 |
| ./entries/411/export_name_of_target | null |  |
| ./entries/411/note | string |  |
| ./entries/411/origin_version | string | 2.50 |
| ./entries/411/match | string | exact |
| ./entries/411/boundary_source | string | matched instruction window |
| ./entries/411/quality_class | string | exact |
| ./entries/412 | object | 18 |
| ./entries/412/name | string | cd_driverclose |
| ./entries/412/start | integer | 408876 |
| ./entries/412/end | integer | 408904 |
| ./entries/412/kind | string | transferred |
| ./entries/412/source_version | string | 2.50 |
| ./entries/412/method | string | exact |
| ./entries/412/quality | integer | 1 |
| ./entries/412/exact | boolean | true |
| ./entries/412/base_start | integer | 277148 |
| ./entries/412/base_end | integer | 277176 |
| ./entries/412/base_insns | integer | 10 |
| ./entries/412/target_insns | integer | 10 |
| ./entries/412/export_name_of_target | null |  |
| ./entries/412/note | string |  |
| ./entries/412/origin_version | string | 2.50 |
| ./entries/412/match | string | exact |
| ./entries/412/boundary_source | string | matched instruction window |
| ./entries/412/quality_class | string | exact |
| ./entries/413 | object | 18 |
| ./entries/413/name | string | cd_getstatus |
| ./entries/413/start | integer | 408908 |
| ./entries/413/end | integer | 408972 |
| ./entries/413/kind | string | transferred |
| ./entries/413/source_version | string | 2.50 |
| ./entries/413/method | string | exact |
| ./entries/413/quality | integer | 1 |
| ./entries/413/exact | boolean | true |
| ./entries/413/base_start | integer | 277180 |
| ./entries/413/base_end | integer | 277244 |
| ./entries/413/base_insns | integer | 27 |
| ./entries/413/target_insns | integer | 27 |
| ./entries/413/export_name_of_target | null |  |
| ./entries/413/note | string |  |
| ./entries/413/origin_version | string | 2.50 |
| ./entries/413/match | string | exact |
| ./entries/413/boundary_source | string | matched instruction window |
| ./entries/413/quality_class | string | exact |
| ./entries/414 | object | 18 |
| ./entries/414/name | string | cd_stopmusic |
| ./entries/414/start | integer | 408976 |
| ./entries/414/end | integer | 409004 |
| ./entries/414/kind | string | transferred |
| ./entries/414/source_version | string | 2.50 |
| ./entries/414/method | string | exact |
| ./entries/414/quality | integer | 1 |
| ./entries/414/exact | boolean | true |
| ./entries/414/base_start | integer | 277248 |
| ./entries/414/base_end | integer | 277276 |
| ./entries/414/base_insns | integer | 10 |
| ./entries/414/target_insns | integer | 10 |
| ./entries/414/export_name_of_target | null |  |
| ./entries/414/note | string |  |
| ./entries/414/origin_version | string | 2.50 |
| ./entries/414/match | string | exact |
| ./entries/414/boundary_source | string | matched instruction window |
| ./entries/414/quality_class | string | exact |
| ./entries/415 | object | 18 |
| ./entries/415/name | string | cd_resumemusic |
| ./entries/415/start | integer | 409008 |
| ./entries/415/end | integer | 409036 |
| ./entries/415/kind | string | transferred |
| ./entries/415/source_version | string | 2.50 |
| ./entries/415/method | string | exact |
| ./entries/415/quality | integer | 1 |
| ./entries/415/exact | boolean | true |
| ./entries/415/base_start | integer | 277280 |
| ./entries/415/base_end | integer | 277308 |
| ./entries/415/base_insns | integer | 10 |
| ./entries/415/target_insns | integer | 10 |
| ./entries/415/export_name_of_target | null |  |
| ./entries/415/note | string |  |
| ./entries/415/origin_version | string | 2.50 |
| ./entries/415/match | string | exact |
| ./entries/415/boundary_source | string | matched instruction window |
| ./entries/415/quality_class | string | exact |
| ./entries/416 | object | 18 |
| ./entries/416/name | string | cd_eject |
| ./entries/416/start | integer | 409040 |
| ./entries/416/end | integer | 409078 |
| ./entries/416/kind | string | transferred |
| ./entries/416/source_version | string | 2.50 |
| ./entries/416/method | string | exact |
| ./entries/416/quality | integer | 1 |
| ./entries/416/exact | boolean | true |
| ./entries/416/base_start | integer | 277312 |
| ./entries/416/base_end | integer | 277350 |
| ./entries/416/base_insns | integer | 14 |
| ./entries/416/target_insns | integer | 14 |
| ./entries/416/export_name_of_target | null |  |
| ./entries/416/note | string |  |
| ./entries/416/origin_version | string | 2.50 |
| ./entries/416/match | string | exact |
| ./entries/416/boundary_source | string | matched instruction window |
| ./entries/416/quality_class | string | exact |
| ./entries/417 | object | 18 |
| ./entries/417/name | string | cd_uneject |
| ./entries/417/start | integer | 409080 |
| ./entries/417/end | integer | 409125 |
| ./entries/417/kind | string | transferred |
| ./entries/417/source_version | string | 2.50 |
| ./entries/417/method | string | exact |
| ./entries/417/quality | integer | 1 |
| ./entries/417/exact | boolean | true |
| ./entries/417/base_start | integer | 277352 |
| ./entries/417/base_end | integer | 277397 |
| ./entries/417/base_insns | integer | 15 |
| ./entries/417/target_insns | integer | 15 |
| ./entries/417/export_name_of_target | null |  |
| ./entries/417/note | string |  |
| ./entries/417/origin_version | string | 2.50 |
| ./entries/417/match | string | exact |
| ./entries/417/boundary_source | string | matched instruction window |
| ./entries/417/quality_class | string | exact |
| ./entries/418 | object | 18 |
| ./entries/418/name | string | cd_getlastsector |
| ./entries/418/start | integer | 409128 |
| ./entries/418/end | integer | 409193 |
| ./entries/418/kind | string | transferred |
| ./entries/418/source_version | string | 2.50 |
| ./entries/418/method | string | exact |
| ./entries/418/quality | integer | 1 |
| ./entries/418/exact | boolean | true |
| ./entries/418/base_start | integer | 277400 |
| ./entries/418/base_end | integer | 277465 |
| ./entries/418/base_insns | integer | 22 |
| ./entries/418/target_insns | integer | 22 |
| ./entries/418/export_name_of_target | null |  |
| ./entries/418/note | string |  |
| ./entries/418/origin_version | string | 2.50 |
| ./entries/418/match | string | exact |
| ./entries/418/boundary_source | string | matched instruction window |
| ./entries/418/quality_class | string | exact |
| ./entries/419 | object | 18 |
| ./entries/419/name | string | cd_getlasttrack |
| ./entries/419/start | integer | 409196 |
| ./entries/419/end | integer | 409225 |
| ./entries/419/kind | string | transferred |
| ./entries/419/source_version | string | 2.50 |
| ./entries/419/method | string | exact |
| ./entries/419/quality | integer | 1 |
| ./entries/419/exact | boolean | true |
| ./entries/419/base_start | integer | 277468 |
| ./entries/419/base_end | integer | 277497 |
| ./entries/419/base_insns | integer | 12 |
| ./entries/419/target_insns | integer | 12 |
| ./entries/419/export_name_of_target | null |  |
| ./entries/419/note | string |  |
| ./entries/419/origin_version | string | 2.50 |
| ./entries/419/match | string | exact |
| ./entries/419/boundary_source | string | matched instruction window |
| ./entries/419/quality_class | string | exact |
| ./entries/420 | object | 18 |
| ./entries/420/name | string | cd_gettrackaddr |
| ./entries/420/start | integer | 409228 |
| ./entries/420/end | integer | 409301 |
| ./entries/420/kind | string | transferred |
| ./entries/420/source_version | string | 2.50 |
| ./entries/420/method | string | exact |
| ./entries/420/quality | integer | 1 |
| ./entries/420/exact | boolean | true |
| ./entries/420/base_start | integer | 277500 |
| ./entries/420/base_end | integer | 277573 |
| ./entries/420/base_insns | integer | 24 |
| ./entries/420/target_insns | integer | 24 |
| ./entries/420/export_name_of_target | null |  |
| ./entries/420/note | string |  |
| ./entries/420/origin_version | string | 2.50 |
| ./entries/420/match | string | exact |
| ./entries/420/boundary_source | string | matched instruction window |
| ./entries/420/quality_class | string | exact |
| ./entries/421 | object | 18 |
| ./entries/421/name | string | cd_isplayingaudio |
| ./entries/421/start | integer | 409304 |
| ./entries/421/end | integer | 409345 |
| ./entries/421/kind | string | transferred |
| ./entries/421/source_version | string | 2.50 |
| ./entries/421/method | string | exact |
| ./entries/421/quality | integer | 1 |
| ./entries/421/exact | boolean | true |
| ./entries/421/base_start | integer | 277576 |
| ./entries/421/base_end | integer | 277617 |
| ./entries/421/base_insns | integer | 16 |
| ./entries/421/target_insns | integer | 16 |
| ./entries/421/export_name_of_target | null |  |
| ./entries/421/note | string |  |
| ./entries/421/origin_version | string | 2.50 |
| ./entries/421/match | string | exact |
| ./entries/421/boundary_source | string | matched instruction window |
| ./entries/421/quality_class | string | exact |
| ./entries/422 | object | 18 |
| ./entries/422/name | string | cd_playtrack |
| ./entries/422/start | integer | 409348 |
| ./entries/422/end | integer | 409469 |
| ./entries/422/kind | string | transferred |
| ./entries/422/source_version | string | 2.50 |
| ./entries/422/method | string | exact |
| ./entries/422/quality | integer | 1 |
| ./entries/422/exact | boolean | true |
| ./entries/422/base_start | integer | 277620 |
| ./entries/422/base_end | integer | 277741 |
| ./entries/422/base_insns | integer | 38 |
| ./entries/422/target_insns | integer | 38 |
| ./entries/422/export_name_of_target | null |  |
| ./entries/422/note | string |  |
| ./entries/422/origin_version | string | 2.50 |
| ./entries/422/match | string | exact |
| ./entries/422/boundary_source | string | matched instruction window |
| ./entries/422/quality_class | string | exact |
| ./entries/423 | object | 18 |
| ./entries/423/name | string | CD_IOCTL |
| ./entries/423/start | integer | 409504 |
| ./entries/423/end | integer | 409537 |
| ./entries/423/kind | string | transferred |
| ./entries/423/source_version | string | 2.50 |
| ./entries/423/method | string | exact |
| ./entries/423/quality | integer | 1 |
| ./entries/423/exact | boolean | true |
| ./entries/423/base_start | integer | 277776 |
| ./entries/423/base_end | integer | 277809 |
| ./entries/423/base_insns | integer | 12 |
| ./entries/423/target_insns | integer | 12 |
| ./entries/423/export_name_of_target | null |  |
| ./entries/423/note | string |  |
| ./entries/423/origin_version | string | 2.50 |
| ./entries/423/match | string | exact |
| ./entries/423/boundary_source | string | matched instruction window |
| ./entries/423/quality_class | string | exact |
| ./entries/424 | object | 18 |
| ./entries/424/name | string | CD_DEVINFO |
| ./entries/424/start | integer | 409540 |
| ./entries/424/end | integer | 409561 |
| ./entries/424/kind | string | transferred |
| ./entries/424/source_version | string | 2.50 |
| ./entries/424/method | string | exact |
| ./entries/424/quality | integer | 1 |
| ./entries/424/exact | boolean | true |
| ./entries/424/base_start | integer | 277812 |
| ./entries/424/base_end | integer | 277833 |
| ./entries/424/base_insns | integer | 10 |
| ./entries/424/target_insns | integer | 10 |
| ./entries/424/export_name_of_target | null |  |
| ./entries/424/note | string |  |
| ./entries/424/origin_version | string | 2.50 |
| ./entries/424/match | string | exact |
| ./entries/424/boundary_source | string | matched instruction window |
| ./entries/424/quality_class | string | exact |
| ./entries/425 | object | 18 |
| ./entries/425/name | string | insert |
| ./entries/425/start | integer | 448720 |
| ./entries/425/end | integer | 449444 |
| ./entries/425/kind | string | transferred |
| ./entries/425/source_version | string | 2.50 |
| ./entries/425/method | string | exact |
| ./entries/425/quality | integer | 1 |
| ./entries/425/exact | boolean | true |
| ./entries/425/base_start | integer | 315888 |
| ./entries/425/base_end | integer | 316612 |
| ./entries/425/base_insns | integer | 198 |
| ./entries/425/target_insns | integer | 198 |
| ./entries/425/export_name_of_target | null |  |
| ./entries/425/note | string |  |
| ./entries/425/origin_version | string | 2.50 |
| ./entries/425/match | string | exact |
| ./entries/425/boundary_source | string | matched instruction window |
| ./entries/425/quality_class | string | exact |
| ./entries/426 | object | 18 |
| ./entries/426/name | string | _delete |
| ./entries/426/start | integer | 449448 |
| ./entries/426/end | integer | 450271 |
| ./entries/426/kind | string | transferred |
| ./entries/426/source_version | string | 2.50 |
| ./entries/426/method | string | exact |
| ./entries/426/quality | integer | 1 |
| ./entries/426/exact | boolean | true |
| ./entries/426/base_start | integer | 316616 |
| ./entries/426/base_end | integer | 317439 |
| ./entries/426/base_insns | integer | 205 |
| ./entries/426/target_insns | integer | 205 |
| ./entries/426/export_name_of_target | null |  |
| ./entries/426/note | string |  |
| ./entries/426/origin_version | string | 2.50 |
| ./entries/426/match | string | exact |
| ./entries/426/boundary_source | string | matched instruction window |
| ./entries/426/quality_class | string | exact |
| ./entries/427 | object | 18 |
| ./entries/427/name | string | myputc |
| ./entries/427/start | integer | 451036 |
| ./entries/427/end | integer | 451125 |
| ./entries/427/kind | string | transferred |
| ./entries/427/source_version | string | 2.50 |
| ./entries/427/method | string | exact |
| ./entries/427/quality | integer | 1 |
| ./entries/427/exact | boolean | true |
| ./entries/427/base_start | integer | 318196 |
| ./entries/427/base_end | integer | 318285 |
| ./entries/427/base_insns | integer | 27 |
| ./entries/427/target_insns | integer | 27 |
| ./entries/427/export_name_of_target | null |  |
| ./entries/427/note | string |  |
| ./entries/427/origin_version | string | 2.50 |
| ./entries/427/match | string | exact |
| ./entries/427/boundary_source | string | matched instruction window |
| ./entries/427/quality_class | string | exact |
| ./entries/428 | object | 18 |
| ./entries/428/name | string | lzwexpand_to_mem_body |
| ./entries/428/start | integer | 451232 |
| ./entries/428/end | integer | 451631 |
| ./entries/428/kind | string | transferred |
| ./entries/428/source_version | string | 2.50 |
| ./entries/428/method | string | fuzzy |
| ./entries/428/quality | number | 0.9084 |
| ./entries/428/exact | boolean | false |
| ./entries/428/base_start | integer | 318308 |
| ./entries/428/base_end | integer | 318710 |
| ./entries/428/base_insns | integer | 131 |
| ./entries/428/target_insns | integer | 131 |
| ./entries/428/export_name_of_target | null |  |
| ./entries/428/note | string | best similarity over ret-bounded windows at function starts (margin 0.7405) |
| ./entries/428/origin_version | string | 2.50 |
| ./entries/428/match | string | fuzzy |
| ./entries/428/boundary_source | string | matched instruction window |
| ./entries/428/quality_class | string | fuzzy |
| ./entries/429 | object | 18 |
| ./entries/429/name | string | lzwexpand_to_mem |
| ./entries/429/start | integer | 451712 |
| ./entries/429/end | integer | 451781 |
| ./entries/429/kind | string | transferred |
| ./entries/429/source_version | string | 2.50 |
| ./entries/429/method | string | fuzzy |
| ./entries/429/quality | number | 0.9565 |
| ./entries/429/exact | boolean | false |
| ./entries/429/base_start | integer | 318712 |
| ./entries/429/base_end | integer | 318781 |
| ./entries/429/base_insns | integer | 23 |
| ./entries/429/target_insns | integer | 23 |
| ./entries/429/export_name_of_target | null |  |
| ./entries/429/note | string | best similarity over ret-bounded windows at function starts (margin 0.6488) |
| ./entries/429/origin_version | string | 2.50 |
| ./entries/429/match | string | fuzzy |
| ./entries/429/boundary_source | string | matched instruction window |
| ./entries/429/quality_class | string | fuzzy |
| ./entries/430 | object | 18 |
| ./entries/430/name | string | intr |
| ./entries/430/start | integer | 452064 |
| ./entries/430/end | integer | 452201 |
| ./entries/430/kind | string | transferred |
| ./entries/430/source_version | string | 2.50 |
| ./entries/430/method | string | fuzzy |
| ./entries/430/quality | number | 0.9118 |
| ./entries/430/exact | boolean | false |
| ./entries/430/base_start | integer | 318784 |
| ./entries/430/base_end | integer | 318920 |
| ./entries/430/base_insns | integer | 34 |
| ./entries/430/target_insns | integer | 34 |
| ./entries/430/export_name_of_target | null |  |
| ./entries/430/note | string | best similarity over ret-bounded windows at function starts (margin 0.6718) |
| ./entries/430/origin_version | string | 2.50 |
| ./entries/430/match | string | fuzzy |
| ./entries/430/boundary_source | string | matched instruction window |
| ./entries/430/quality_class | string | fuzzy |
| ./entries/431 | object | 18 |
| ./entries/431/name | string | domouse |
| ./entries/431/start | integer | 452788 |
| ./entries/431/end | integer | 453500 |
| ./entries/431/kind | string | transferred |
| ./entries/431/source_version | string | 2.50 |
| ./entries/431/method | string | fuzzy |
| ./entries/431/quality | number | 0.8088 |
| ./entries/431/exact | boolean | false |
| ./entries/431/base_start | integer | 319572 |
| ./entries/431/base_end | integer | 320264 |
| ./entries/431/base_insns | integer | 199 |
| ./entries/431/target_insns | integer | 209 |
| ./entries/431/export_name_of_target | null |  |
| ./entries/431/note | string | best similarity over ret-bounded windows at function starts (margin 0.653) |
| ./entries/431/origin_version | string | 2.50 |
| ./entries/431/match | string | fuzzy |
| ./entries/431/boundary_source | string | matched instruction window |
| ./entries/431/quality_class | string | fuzzy |
| ./entries/432 | object | 18 |
| ./entries/432/name | string | mgetbutton |
| ./entries/432/start | integer | 453892 |
| ./entries/432/end | integer | 454103 |
| ./entries/432/kind | string | transferred |
| ./entries/432/source_version | string | 2.50 |
| ./entries/432/method | string | fuzzy |
| ./entries/432/quality | number | 0.8 |
| ./entries/432/exact | boolean | false |
| ./entries/432/base_start | integer | 320616 |
| ./entries/432/base_end | integer | 320809 |
| ./entries/432/base_insns | integer | 40 |
| ./entries/432/target_insns | integer | 45 |
| ./entries/432/export_name_of_target | null |  |
| ./entries/432/note | string | best similarity over ret-bounded windows at function starts (margin 0.475) |
| ./entries/432/origin_version | string | 2.50 |
| ./entries/432/match | string | fuzzy |
| ./entries/432/boundary_source | string | matched instruction window |
| ./entries/432/quality_class | string | fuzzy |
| ./entries/433 | object | 18 |
| ./entries/433/name | string | fget_long |
| ./entries/433/start | integer | 468160 |
| ./entries/433/end | integer | 468197 |
| ./entries/433/kind | string | transferred |
| ./entries/433/source_version | string | 2.50 |
| ./entries/433/method | string | exact |
| ./entries/433/quality | integer | 1 |
| ./entries/433/exact | boolean | true |
| ./entries/433/base_start | integer | 339248 |
| ./entries/433/base_end | integer | 339285 |
| ./entries/433/base_insns | integer | 17 |
| ./entries/433/target_insns | integer | 17 |
| ./entries/433/export_name_of_target | null |  |
| ./entries/433/note | string |  |
| ./entries/433/origin_version | string | 2.50 |
| ./entries/433/match | string | exact |
| ./entries/433/boundary_source | string | matched instruction window |
| ./entries/433/quality_class | string | exact |
| ./entries/434 | object | 18 |
| ./entries/434/name | string | load_script_configuration |
| ./entries/434/start | integer | 468296 |
| ./entries/434/end | integer | 468409 |
| ./entries/434/kind | string | transferred |
| ./entries/434/source_version | string | 2.50 |
| ./entries/434/method | string | exact |
| ./entries/434/quality | integer | 1 |
| ./entries/434/exact | boolean | true |
| ./entries/434/base_start | integer | 339384 |
| ./entries/434/base_end | integer | 339497 |
| ./entries/434/base_insns | integer | 41 |
| ./entries/434/target_insns | integer | 41 |
| ./entries/434/export_name_of_target | null |  |
| ./entries/434/note | string |  |
| ./entries/434/origin_version | string | 2.50 |
| ./entries/434/match | string | exact |
| ./entries/434/boundary_source | string | matched instruction window |
| ./entries/434/quality_class | string | exact |
| ./entries/435 | object | 18 |
| ./entries/435/name | string | save_script_configuration |
| ./entries/435/start | integer | 468412 |
| ./entries/435/end | integer | 468429 |
| ./entries/435/kind | string | transferred |
| ./entries/435/source_version | string | 2.50 |
| ./entries/435/method | string | exact |
| ./entries/435/quality | integer | 1 |
| ./entries/435/exact | boolean | true |
| ./entries/435/base_start | integer | 339500 |
| ./entries/435/base_end | integer | 339517 |
| ./entries/435/base_insns | integer | 7 |
| ./entries/435/target_insns | integer | 7 |
| ./entries/435/export_name_of_target | null |  |
| ./entries/435/note | string |  |
| ./entries/435/origin_version | string | 2.50 |
| ./entries/435/match | string | exact |
| ./entries/435/boundary_source | string | matched instruction window |
| ./entries/435/quality_class | string | exact |
| ./entries/436 | object | 18 |
| ./entries/436/name | string | wfreesprites_body |
| ./entries/436/start | integer | 480780 |
| ./entries/436/end | integer | 480977 |
| ./entries/436/kind | string | transferred |
| ./entries/436/source_version | string | 2.50 |
| ./entries/436/method | string | exact |
| ./entries/436/quality | integer | 1 |
| ./entries/436/exact | boolean | true |
| ./entries/436/base_start | integer | 348908 |
| ./entries/436/base_end | integer | 349105 |
| ./entries/436/base_insns | integer | 76 |
| ./entries/436/target_insns | integer | 76 |
| ./entries/436/export_name_of_target | null |  |
| ./entries/436/note | string |  |
| ./entries/436/origin_version | string | 2.50 |
| ./entries/436/match | string | exact |
| ./entries/436/boundary_source | string | matched instruction window |
| ./entries/436/quality_class | string | exact |
| ./entries/437 | object | 18 |
| ./entries/437/name | string | wputblock_body_5df84 |
| ./entries/437/start | integer | 530372 |
| ./entries/437/end | integer | 531165 |
| ./entries/437/kind | string | transferred |
| ./entries/437/source_version | string | 2.50 |
| ./entries/437/method | string | exact |
| ./entries/437/quality | integer | 1 |
| ./entries/437/exact | boolean | true |
| ./entries/437/base_start | integer | 384900 |
| ./entries/437/base_end | integer | 385693 |
| ./entries/437/base_insns | integer | 279 |
| ./entries/437/target_insns | integer | 279 |
| ./entries/437/export_name_of_target | null |  |
| ./entries/437/note | string |  |
| ./entries/437/origin_version | string | 2.50 |
| ./entries/437/match | string | exact |
| ./entries/437/boundary_source | string | matched instruction window |
| ./entries/437/quality_class | string | exact |
| ./entries/438 | object | 18 |
| ./entries/438/name | string | UpdatePalette_body |
| ./entries/438/start | integer | 532460 |
| ./entries/438/end | integer | 532968 |
| ./entries/438/kind | string | transferred |
| ./entries/438/source_version | string | 2.50 |
| ./entries/438/method | string | exact |
| ./entries/438/quality | integer | 1 |
| ./entries/438/exact | boolean | true |
| ./entries/438/base_start | integer | 398396 |
| ./entries/438/base_end | integer | 398904 |
| ./entries/438/base_insns | integer | 157 |
| ./entries/438/target_insns | integer | 157 |
| ./entries/438/export_name_of_target | null |  |
| ./entries/438/note | string |  |
| ./entries/438/origin_version | string | 2.50 |
| ./entries/438/match | string | exact |
| ./entries/438/boundary_source | string | matched instruction window |
| ./entries/438/quality_class | string | exact |
| ./entries/439 | object | 18 |
| ./entries/439/name | string | my_fade_out_body_61b7c |
| ./entries/439/start | integer | 534316 |
| ./entries/439/end | integer | 534336 |
| ./entries/439/kind | string | transferred |
| ./entries/439/source_version | string | 2.50 |
| ./entries/439/method | string | exact-order |
| ./entries/439/quality | integer | 1 |
| ./entries/439/exact | boolean | true |
| ./entries/439/base_start | integer | 400252 |
| ./entries/439/base_end | integer | 400272 |
| ./entries/439/base_insns | integer | 7 |
| ./entries/439/target_insns | integer | 7 |
| ./entries/439/export_name_of_target | null |  |
| ./entries/439/note | string | order-preserving within anchored interval |
| ./entries/439/origin_version | string | 2.50 |
| ./entries/439/match | string | exact |
| ./entries/439/boundary_source | string | matched instruction window |
| ./entries/439/quality_class | string | exact |
| ./entries/440 | object | 18 |
| ./entries/440/name | string | __my_wbutt_body_620b4 |
| ./entries/440/start | integer | 535652 |
| ./entries/440/end | integer | 535862 |
| ./entries/440/kind | string | transferred |
| ./entries/440/source_version | string | 2.50 |
| ./entries/440/method | string | exact |
| ./entries/440/quality | integer | 1 |
| ./entries/440/exact | boolean | true |
| ./entries/440/base_start | integer | 401588 |
| ./entries/440/base_end | integer | 401798 |
| ./entries/440/base_insns | integer | 95 |
| ./entries/440/target_insns | integer | 95 |
| ./entries/440/export_name_of_target | null |  |
| ./entries/440/note | string |  |
| ./entries/440/origin_version | string | 2.50 |
| ./entries/440/match | string | exact |
| ./entries/440/boundary_source | string | matched instruction window |
| ./entries/440/quality_class | string | exact |
| ./entries/441 | object | 18 |
| ./entries/441/name | string | set_game_speed_body |
| ./entries/441/start | integer | 567884 |
| ./entries/441/end | integer | 567906 |
| ./entries/441/kind | string | transferred |
| ./entries/441/source_version | string | 2.50 |
| ./entries/441/method | string | exact |
| ./entries/441/quality | integer | 1 |
| ./entries/441/exact | boolean | true |
| ./entries/441/base_start | integer | 443036 |
| ./entries/441/base_end | integer | 443058 |
| ./entries/441/base_insns | integer | 9 |
| ./entries/441/target_insns | integer | 9 |
| ./entries/441/export_name_of_target | null |  |
| ./entries/441/note | string |  |
| ./entries/441/origin_version | string | 2.50 |
| ./entries/441/match | string | exact |
| ./entries/441/boundary_source | string | matched instruction window |
| ./entries/441/quality_class | string | exact |
| ./entries/442 | object | 18 |
| ./entries/442/name | string | SaveScreenShot_body |
| ./entries/442/start | integer | 580912 |
| ./entries/442/end | integer | 581043 |
| ./entries/442/kind | string | transferred |
| ./entries/442/source_version | string | 2.50 |
| ./entries/442/method | string | exact |
| ./entries/442/quality | integer | 1 |
| ./entries/442/exact | boolean | true |
| ./entries/442/base_start | integer | 461312 |
| ./entries/442/base_end | integer | 461443 |
| ./entries/442/base_insns | integer | 54 |
| ./entries/442/target_insns | integer | 54 |
| ./entries/442/export_name_of_target | null |  |
| ./entries/442/note | string |  |
| ./entries/442/origin_version | string | 2.50 |
| ./entries/442/match | string | exact |
| ./entries/442/boundary_source | string | matched instruction window |
| ./entries/442/quality_class | string | exact |
| ./entries/443 | object | 18 |
| ./entries/443/name | string | SeekMIDIPosition_body |
| ./entries/443/start | integer | 591996 |
| ./entries/443/end | integer | 592867 |
| ./entries/443/kind | string | transferred |
| ./entries/443/source_version | string | 2.50 |
| ./entries/443/method | string | exact |
| ./entries/443/quality | integer | 1 |
| ./entries/443/exact | boolean | true |
| ./entries/443/base_start | integer | 477260 |
| ./entries/443/base_end | integer | 478131 |
| ./entries/443/base_insns | integer | 221 |
| ./entries/443/target_insns | integer | 221 |
| ./entries/443/export_name_of_target | null |  |
| ./entries/443/note | string |  |
| ./entries/443/origin_version | string | 2.50 |
| ./entries/443/match | string | exact |
| ./entries/443/boundary_source | string | matched instruction window |
| ./entries/443/quality_class | string | exact |
| ./entries/444 | object | 18 |
| ./entries/444/name | string | SeekMP3PosMillis_body_b4c8c |
| ./entries/444/start | integer | 874332 |
| ./entries/444/end | integer | 874428 |
| ./entries/444/kind | string | transferred |
| ./entries/444/source_version | string | 2.50 |
| ./entries/444/method | string | exact |
| ./entries/444/quality | integer | 1 |
| ./entries/444/exact | boolean | true |
| ./entries/444/base_start | integer | 740492 |
| ./entries/444/base_end | integer | 740588 |
| ./entries/444/base_insns | integer | 36 |
| ./entries/444/target_insns | integer | 36 |
| ./entries/444/export_name_of_target | null |  |
| ./entries/444/note | string |  |
| ./entries/444/origin_version | string | 2.50 |
| ./entries/444/match | string | exact |
| ./entries/444/boundary_source | string | matched instruction window |
| ./entries/444/quality_class | string | exact |
| ./entries/445 | object | 18 |
| ./entries/445/name | string | GetMP3PosMillis_body_b5020 |
| ./entries/445/start | integer | 875248 |
| ./entries/445/end | integer | 875352 |
| ./entries/445/kind | string | transferred |
| ./entries/445/source_version | string | 2.50 |
| ./entries/445/method | string | exact-order |
| ./entries/445/quality | integer | 1 |
| ./entries/445/exact | boolean | true |
| ./entries/445/base_start | integer | 741408 |
| ./entries/445/base_end | integer | 741512 |
| ./entries/445/base_insns | integer | 31 |
| ./entries/445/target_insns | integer | 31 |
| ./entries/445/export_name_of_target | null |  |
| ./entries/445/note | string | order-preserving within anchored interval |
| ./entries/445/origin_version | string | 2.50 |
| ./entries/445/match | string | exact |
| ./entries/445/boundary_source | string | matched instruction window |
| ./entries/445/quality_class | string | exact |
| ./entries/446 | object | 18 |
| ./entries/446/name | string | SeekMODPattern_body_bd278 |
| ./entries/446/start | integer | 908616 |
| ./entries/446/end | integer | 908675 |
| ./entries/446/kind | string | transferred |
| ./entries/446/source_version | string | 2.50 |
| ./entries/446/method | string | exact |
| ./entries/446/quality | integer | 1 |
| ./entries/446/exact | boolean | true |
| ./entries/446/base_start | integer | 774776 |
| ./entries/446/base_end | integer | 774835 |
| ./entries/446/base_insns | integer | 11 |
| ./entries/446/target_insns | integer | 11 |
| ./entries/446/export_name_of_target | null |  |
| ./entries/446/note | string |  |
| ./entries/446/origin_version | string | 2.50 |
| ./entries/446/match | string | exact |
| ./entries/446/boundary_source | string | matched instruction window |
| ./entries/446/quality_class | string | exact |
| ./entries/447 | object | 18 |
| ./entries/447/name | string | SeekMODPattern_body_bd330 |
| ./entries/447/start | integer | 908800 |
| ./entries/447/end | integer | 908805 |
| ./entries/447/kind | string | transferred |
| ./entries/447/source_version | string | 2.50 |
| ./entries/447/method | string | exact-order |
| ./entries/447/quality | integer | 1 |
| ./entries/447/exact | boolean | true |
| ./entries/447/base_start | integer | 774960 |
| ./entries/447/base_end | integer | 774965 |
| ./entries/447/base_insns | integer | 2 |
| ./entries/447/target_insns | integer | 2 |
| ./entries/447/export_name_of_target | null |  |
| ./entries/447/note | string | order-preserving within anchored interval |
| ./entries/447/origin_version | string | 2.50 |
| ./entries/447/match | string | exact |
| ./entries/447/boundary_source | string | matched instruction window |
| ./entries/447/quality_class | string | exact |
| ./entries/448 | object | 18 |
| ./entries/448/name | string | SeekMP3PosMillis_body_108384 |
| ./entries/448/start | integer | 1235044 |
| ./entries/448/end | integer | 1235076 |
| ./entries/448/kind | string | transferred |
| ./entries/448/source_version | string | 2.50 |
| ./entries/448/method | string | exact |
| ./entries/448/quality | integer | 1 |
| ./entries/448/exact | boolean | true |
| ./entries/448/base_start | integer | 1082244 |
| ./entries/448/base_end | integer | 1082276 |
| ./entries/448/base_insns | integer | 10 |
| ./entries/448/target_insns | integer | 10 |
| ./entries/448/export_name_of_target | null |  |
| ./entries/448/note | string |  |
| ./entries/448/origin_version | string | 2.50 |
| ./entries/448/match | string | exact |
| ./entries/448/boundary_source | string | matched instruction window |
| ./entries/448/quality_class | string | exact |
| ./entries/449 | object | 18 |
| ./entries/449/name | string | GetMP3PosMillis_body_108548 |
| ./entries/449/start | integer | 1235496 |
| ./entries/449/end | integer | 1235556 |
| ./entries/449/kind | string | transferred |
| ./entries/449/source_version | string | 2.50 |
| ./entries/449/method | string | exact |
| ./entries/449/quality | integer | 1 |
| ./entries/449/exact | boolean | true |
| ./entries/449/base_start | integer | 1082696 |
| ./entries/449/base_end | integer | 1082756 |
| ./entries/449/base_insns | integer | 18 |
| ./entries/449/target_insns | integer | 18 |
| ./entries/449/export_name_of_target | null |  |
| ./entries/449/note | string |  |
| ./entries/449/origin_version | string | 2.50 |
| ./entries/449/match | string | exact |
| ./entries/449/boundary_source | string | matched instruction window |
| ./entries/449/quality_class | string | exact |
| ./entries/450 | object | 18 |
| ./entries/450/name | string | _npxsetup |
| ./entries/450/start | integer | 1383764 |
| ./entries/450/end | integer | 1384152 |
| ./entries/450/kind | string | transferred |
| ./entries/450/source_version | string | 2.50 |
| ./entries/450/method | string | fuzzy |
| ./entries/450/quality | number | 0.8416 |
| ./entries/450/exact | boolean | false |
| ./entries/450/base_start | integer | 1206128 |
| ./entries/450/base_end | integer | 1206469 |
| ./entries/450/base_insns | integer | 105 |
| ./entries/450/target_insns | integer | 116 |
| ./entries/450/export_name_of_target | null |  |
| ./entries/450/note | string | best similarity over ret-bounded windows at function starts (margin 0.6416) |
| ./entries/450/origin_version | string | 2.50 |
| ./entries/450/match | string | fuzzy |
| ./entries/450/boundary_source | string | matched instruction window |
| ./entries/450/quality_class | string | fuzzy |
| ./entries/451 | object | 18 |
| ./entries/451/name | string | __djgpp_hw_exception |
| ./entries/451/start | integer | 1386128 |
| ./entries/451/end | integer | 1386187 |
| ./entries/451/kind | string | transferred |
| ./entries/451/source_version | string | 2.50 |
| ./entries/451/method | string | exact |
| ./entries/451/quality | integer | 1 |
| ./entries/451/exact | boolean | true |
| ./entries/451/base_start | integer | 1208168 |
| ./entries/451/base_end | integer | 1208227 |
| ./entries/451/base_insns | integer | 20 |
| ./entries/451/target_insns | integer | 20 |
| ./entries/451/export_name_of_target | null |  |
| ./entries/451/note | string |  |
| ./entries/451/origin_version | string | 2.50 |
| ./entries/451/match | string | exact |
| ./entries/451/boundary_source | string | matched instruction window |
| ./entries/451/quality_class | string | exact |
| ./entries/452 | object | 18 |
| ./entries/452/name | string | atexit |
| ./entries/452/start | integer | 1386448 |
| ./entries/452/end | integer | 1386501 |
| ./entries/452/kind | string | transferred |
| ./entries/452/source_version | string | 2.50 |
| ./entries/452/method | string | exact |
| ./entries/452/quality | integer | 1 |
| ./entries/452/exact | boolean | true |
| ./entries/452/base_start | integer | 1208240 |
| ./entries/452/base_end | integer | 1208293 |
| ./entries/452/base_insns | integer | 21 |
| ./entries/452/target_insns | integer | 21 |
| ./entries/452/export_name_of_target | null |  |
| ./entries/452/note | string |  |
| ./entries/452/origin_version | string | 2.50 |
| ./entries/452/match | string | exact |
| ./entries/452/boundary_source | string | matched instruction window |
| ./entries/452/quality_class | string | exact |
| ./entries/453 | object | 18 |
| ./entries/453/name | string | fclose |
| ./entries/453/start | integer | 1387856 |
| ./entries/453/end | integer | 1388020 |
| ./entries/453/kind | string | transferred |
| ./entries/453/source_version | string | 2.50 |
| ./entries/453/method | string | fuzzy |
| ./entries/453/quality | number | 0.9505 |
| ./entries/453/exact | boolean | false |
| ./entries/453/base_start | integer | 1209552 |
| ./entries/453/base_end | integer | 1209723 |
| ./entries/453/base_insns | integer | 52 |
| ./entries/453/target_insns | integer | 49 |
| ./entries/453/export_name_of_target | null |  |
| ./entries/453/note | string | best similarity over ret-bounded windows at function starts (margin 0.7774) |
| ./entries/453/origin_version | string | 2.50 |
| ./entries/453/match | string | fuzzy |
| ./entries/453/boundary_source | string | matched instruction window |
| ./entries/453/quality_class | string | fuzzy |
| ./entries/454 | object | 18 |
| ./entries/454/name | string | feof |
| ./entries/454/start | integer | 1388032 |
| ./entries/454/end | integer | 1388045 |
| ./entries/454/kind | string | transferred |
| ./entries/454/source_version | string | 2.50 |
| ./entries/454/method | string | exact |
| ./entries/454/quality | integer | 1 |
| ./entries/454/exact | boolean | true |
| ./entries/454/base_start | integer | 1209728 |
| ./entries/454/base_end | integer | 1209741 |
| ./entries/454/base_insns | integer | 7 |
| ./entries/454/target_insns | integer | 7 |
| ./entries/454/export_name_of_target | null |  |
| ./entries/454/note | string |  |
| ./entries/454/origin_version | string | 2.50 |
| ./entries/454/match | string | exact |
| ./entries/454/boundary_source | string | matched instruction window |
| ./entries/454/quality_class | string | exact |
| ./entries/455 | object | 18 |
| ./entries/455/name | string | memcpy |
| ./entries/455/start | integer | 1388816 |
| ./entries/455/end | integer | 1388841 |
| ./entries/455/kind | string | transferred |
| ./entries/455/source_version | string | 2.50 |
| ./entries/455/method | string | exact |
| ./entries/455/quality | integer | 1 |
| ./entries/455/exact | boolean | true |
| ./entries/455/base_start | integer | 1210528 |
| ./entries/455/base_end | integer | 1210553 |
| ./entries/455/base_insns | integer | 13 |
| ./entries/455/target_insns | integer | 13 |
| ./entries/455/export_name_of_target | null |  |
| ./entries/455/note | string |  |
| ./entries/455/origin_version | string | 2.50 |
| ./entries/455/match | string | exact |
| ./entries/455/boundary_source | string | matched instruction window |
| ./entries/455/quality_class | string | exact |
| ./entries/456 | object | 18 |
| ./entries/456/name | string | fileno |
| ./entries/456/start | integer | 1388944 |
| ./entries/456/end | integer | 1388963 |
| ./entries/456/kind | string | transferred |
| ./entries/456/source_version | string | 2.50 |
| ./entries/456/method | string | exact |
| ./entries/456/quality | integer | 1 |
| ./entries/456/exact | boolean | true |
| ./entries/456/base_start | integer | 1210656 |
| ./entries/456/base_end | integer | 1210675 |
| ./entries/456/base_insns | integer | 9 |
| ./entries/456/target_insns | integer | 9 |
| ./entries/456/export_name_of_target | null |  |
| ./entries/456/note | string |  |
| ./entries/456/origin_version | string | 2.50 |
| ./entries/456/match | string | exact |
| ./entries/456/boundary_source | string | matched instruction window |
| ./entries/456/quality_class | string | exact |
| ./entries/457 | object | 18 |
| ./entries/457/name | string | GetTranslationName_body |
| ./entries/457/start | integer | 1390000 |
| ./entries/457/end | integer | 1390036 |
| ./entries/457/kind | string | transferred |
| ./entries/457/source_version | string | 2.50 |
| ./entries/457/method | string | exact |
| ./entries/457/quality | integer | 1 |
| ./entries/457/exact | boolean | true |
| ./entries/457/base_start | integer | 1211280 |
| ./entries/457/base_end | integer | 1211316 |
| ./entries/457/base_insns | integer | 20 |
| ./entries/457/target_insns | integer | 20 |
| ./entries/457/export_name_of_target | null |  |
| ./entries/457/note | string |  |
| ./entries/457/origin_version | string | 2.50 |
| ./entries/457/match | string | exact |
| ./entries/457/boundary_source | string | matched instruction window |
| ./entries/457/quality_class | string | exact |
| ./entries/458 | object | 18 |
| ./entries/458/name | string | StrComp |
| ./entries/458/start | integer | 1390048 |
| ./entries/458/end | integer | 1390087 |
| ./entries/458/kind | string | transferred |
| ./entries/458/source_version | string | 2.50 |
| ./entries/458/method | string | export-anchor-fuzzy |
| ./entries/458/quality | number | 0.9302 |
| ./entries/458/exact | boolean | false |
| ./entries/458/base_start | integer | 1211328 |
| ./entries/458/base_end | integer | 1211367 |
| ./entries/458/base_insns | integer | 22 |
| ./entries/458/target_insns | integer | 21 |
| ./entries/458/export_name_of_target | string | StrComp |
| ./entries/458/note | string | base export StrComp -> target 0x1535e0; end by next-prologue+last-ret |
| ./entries/458/origin_version | string | 2.50 |
| ./entries/458/match | string | fuzzy |
| ./entries/458/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/458/quality_class | string | fuzzy |
| ./entries/459 | object | 18 |
| ./entries/459/name | string | strcmp |
| ./entries/459/start | integer | 1390048 |
| ./entries/459/end | integer | 1390087 |
| ./entries/459/kind | string | transferred |
| ./entries/459/source_version | string | 2.50 |
| ./entries/459/method | string | export-anchor-fuzzy |
| ./entries/459/quality | number | 0.9302 |
| ./entries/459/exact | boolean | false |
| ./entries/459/base_start | integer | 1211328 |
| ./entries/459/base_end | integer | 1211367 |
| ./entries/459/base_insns | integer | 22 |
| ./entries/459/target_insns | integer | 21 |
| ./entries/459/export_name_of_target | string | StrComp |
| ./entries/459/note | string | base export StrComp -> target 0x1535e0; end by next-prologue+last-ret |
| ./entries/459/origin_version | string | 2.50 |
| ./entries/459/match | string | fuzzy |
| ./entries/459/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/459/quality_class | string | fuzzy |
| ./entries/460 | object | 18 |
| ./entries/460/name | string | StrLen |
| ./entries/460/start | integer | 1390096 |
| ./entries/460/end | integer | 1390127 |
| ./entries/460/kind | string | transferred |
| ./entries/460/source_version | string | 2.50 |
| ./entries/460/method | string | export-anchor-fuzzy |
| ./entries/460/quality | number | 0.8108 |
| ./entries/460/exact | boolean | false |
| ./entries/460/base_start | integer | 1211376 |
| ./entries/460/base_end | integer | 1211409 |
| ./entries/460/base_insns | integer | 20 |
| ./entries/460/target_insns | integer | 17 |
| ./entries/460/export_name_of_target | string | StrLen |
| ./entries/460/note | string | base export StrLen -> target 0x153610; end by next-prologue+last-ret |
| ./entries/460/origin_version | string | 2.50 |
| ./entries/460/match | string | fuzzy |
| ./entries/460/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/460/quality_class | string | fuzzy |
| ./entries/461 | object | 18 |
| ./entries/461/name | string | strlen |
| ./entries/461/start | integer | 1390096 |
| ./entries/461/end | integer | 1390127 |
| ./entries/461/kind | string | transferred |
| ./entries/461/source_version | string | 2.50 |
| ./entries/461/method | string | export-anchor-fuzzy |
| ./entries/461/quality | number | 0.8108 |
| ./entries/461/exact | boolean | false |
| ./entries/461/base_start | integer | 1211376 |
| ./entries/461/base_end | integer | 1211409 |
| ./entries/461/base_insns | integer | 20 |
| ./entries/461/target_insns | integer | 17 |
| ./entries/461/export_name_of_target | string | StrLen |
| ./entries/461/note | string | base export StrLen -> target 0x153610; end by next-prologue+last-ret |
| ./entries/461/origin_version | string | 2.50 |
| ./entries/461/match | string | fuzzy |
| ./entries/461/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/461/quality_class | string | fuzzy |
| ./entries/462 | object | 18 |
| ./entries/462/name | string | calloc |
| ./entries/462/start | integer | 1390192 |
| ./entries/462/end | integer | 1390236 |
| ./entries/462/kind | string | transferred |
| ./entries/462/source_version | string | 2.50 |
| ./entries/462/method | string | exact |
| ./entries/462/quality | integer | 1 |
| ./entries/462/exact | boolean | true |
| ./entries/462/base_start | integer | 1211488 |
| ./entries/462/base_end | integer | 1211532 |
| ./entries/462/base_insns | integer | 22 |
| ./entries/462/target_insns | integer | 22 |
| ./entries/462/export_name_of_target | null |  |
| ./entries/462/note | string |  |
| ./entries/462/origin_version | string | 2.50 |
| ./entries/462/match | string | exact |
| ./entries/462/boundary_source | string | matched instruction window |
| ./entries/462/quality_class | string | exact |
| ./entries/463 | object | 18 |
| ./entries/463/name | string | ftell |
| ./entries/463/start | integer | 1390304 |
| ./entries/463/end | integer | 1390390 |
| ./entries/463/kind | string | transferred |
| ./entries/463/source_version | string | 2.50 |
| ./entries/463/method | string | fuzzy |
| ./entries/463/quality | number | 0.9351 |
| ./entries/463/exact | boolean | false |
| ./entries/463/base_start | integer | 1211536 |
| ./entries/463/base_end | integer | 1211630 |
| ./entries/463/base_insns | integer | 39 |
| ./entries/463/target_insns | integer | 38 |
| ./entries/463/export_name_of_target | null |  |
| ./entries/463/note | string | best similarity over ret-bounded windows at function starts (margin 0.7905) |
| ./entries/463/origin_version | string | 2.50 |
| ./entries/463/match | string | fuzzy |
| ./entries/463/boundary_source | string | matched instruction window |
| ./entries/463/quality_class | string | fuzzy |
| ./entries/464 | object | 18 |
| ./entries/464/name | string | gotoxy |
| ./entries/464/start | integer | 1390780 |
| ./entries/464/end | integer | 1390840 |
| ./entries/464/kind | string | transferred |
| ./entries/464/source_version | string | 2.50 |
| ./entries/464/method | string | exact |
| ./entries/464/quality | integer | 1 |
| ./entries/464/exact | boolean | true |
| ./entries/464/base_start | integer | 1211864 |
| ./entries/464/base_end | integer | 1211924 |
| ./entries/464/base_insns | integer | 21 |
| ./entries/464/target_insns | integer | 21 |
| ./entries/464/export_name_of_target | null |  |
| ./entries/464/note | string |  |
| ./entries/464/origin_version | string | 2.50 |
| ./entries/464/match | string | exact |
| ./entries/464/boundary_source | string | matched instruction window |
| ./entries/464/quality_class | string | exact |
| ./entries/465 | object | 18 |
| ./entries/465/name | string | wherex |
| ./entries/465/start | integer | 1390844 |
| ./entries/465/end | integer | 1390881 |
| ./entries/465/kind | string | transferred |
| ./entries/465/source_version | string | 2.50 |
| ./entries/465/method | string | fuzzy |
| ./entries/465/quality | number | 0.8 |
| ./entries/465/exact | boolean | false |
| ./entries/465/base_start | integer | 1211928 |
| ./entries/465/base_end | integer | 1211965 |
| ./entries/465/base_insns | integer | 15 |
| ./entries/465/target_insns | integer | 15 |
| ./entries/465/export_name_of_target | null |  |
| ./entries/465/note | string | best similarity over ret-bounded windows at function starts (margin 0.4571) |
| ./entries/465/origin_version | string | 2.50 |
| ./entries/465/match | string | fuzzy |
| ./entries/465/boundary_source | string | matched instruction window |
| ./entries/465/quality_class | string | fuzzy |
| ./entries/466 | object | 18 |
| ./entries/466/name | string | _setcursortype |
| ./entries/466/start | integer | 1391324 |
| ./entries/466/end | integer | 1391370 |
| ./entries/466/kind | string | transferred |
| ./entries/466/source_version | string | 2.50 |
| ./entries/466/method | string | fuzzy |
| ./entries/466/quality | number | 0.95 |
| ./entries/466/exact | boolean | false |
| ./entries/466/base_start | integer | 1212344 |
| ./entries/466/base_end | integer | 1212392 |
| ./entries/466/base_insns | integer | 20 |
| ./entries/466/target_insns | integer | 20 |
| ./entries/466/export_name_of_target | null |  |
| ./entries/466/note | string | best similarity over ret-bounded windows at function starts (margin 0.511) |
| ./entries/466/origin_version | string | 2.50 |
| ./entries/466/match | string | fuzzy |
| ./entries/466/boundary_source | string | matched instruction window |
| ./entries/466/quality_class | string | fuzzy |
| ./entries/467 | object | 18 |
| ./entries/467/name | string | setcursor |
| ./entries/467/start | integer | 1391372 |
| ./entries/467/end | integer | 1391401 |
| ./entries/467/kind | string | transferred |
| ./entries/467/source_version | string | 2.50 |
| ./entries/467/method | string | exact |
| ./entries/467/quality | integer | 1 |
| ./entries/467/exact | boolean | true |
| ./entries/467/base_start | integer | 1212396 |
| ./entries/467/base_end | integer | 1212425 |
| ./entries/467/base_insns | integer | 12 |
| ./entries/467/target_insns | integer | 12 |
| ./entries/467/export_name_of_target | null |  |
| ./entries/467/note | string |  |
| ./entries/467/origin_version | string | 2.50 |
| ./entries/467/match | string | exact |
| ./entries/467/boundary_source | string | matched instruction window |
| ./entries/467/quality_class | string | exact |
| ./entries/468 | object | 18 |
| ./entries/468/name | string | getche |
| ./entries/468/start | integer | 1392224 |
| ./entries/468/end | integer | 1392256 |
| ./entries/468/kind | string | transferred |
| ./entries/468/source_version | string | 2.50 |
| ./entries/468/method | string | fuzzy |
| ./entries/468/quality | number | 0.8 |
| ./entries/468/exact | boolean | false |
| ./entries/468/base_start | integer | 1213140 |
| ./entries/468/base_end | integer | 1213174 |
| ./entries/468/base_insns | integer | 13 |
| ./entries/468/target_insns | integer | 12 |
| ./entries/468/export_name_of_target | null |  |
| ./entries/468/note | string | best similarity over ret-bounded windows at function starts (margin 0.1889) |
| ./entries/468/origin_version | string | 2.50 |
| ./entries/468/match | string | fuzzy |
| ./entries/468/boundary_source | string | matched instruction window |
| ./entries/468/quality_class | string | fuzzy |
| ./entries/469 | object | 18 |
| ./entries/469/name | string | ungetch |
| ./entries/469/start | integer | 1392420 |
| ./entries/469/end | integer | 1392458 |
| ./entries/469/kind | string | transferred |
| ./entries/469/source_version | string | 2.50 |
| ./entries/469/method | string | fuzzy |
| ./entries/469/quality | number | 0.8696 |
| ./entries/469/exact | boolean | false |
| ./entries/469/base_start | integer | 1213232 |
| ./entries/469/base_end | integer | 1213270 |
| ./entries/469/base_insns | integer | 12 |
| ./entries/469/target_insns | integer | 11 |
| ./entries/469/export_name_of_target | null |  |
| ./entries/469/note | string | best similarity over ret-bounded windows at function starts (margin 0.2981) |
| ./entries/469/origin_version | string | 2.50 |
| ./entries/469/match | string | fuzzy |
| ./entries/469/boundary_source | string | matched instruction window |
| ./entries/469/quality_class | string | fuzzy |
| ./entries/470 | object | 18 |
| ./entries/470/name | string | _conio_kbhit |
| ./entries/470/start | integer | 1392460 |
| ./entries/470/end | integer | 1392486 |
| ./entries/470/kind | string | transferred |
| ./entries/470/source_version | string | 2.50 |
| ./entries/470/method | string | fuzzy |
| ./entries/470/quality | number | 0.8571 |
| ./entries/470/exact | boolean | false |
| ./entries/470/base_start | integer | 1213272 |
| ./entries/470/base_end | integer | 1213298 |
| ./entries/470/base_insns | integer | 11 |
| ./entries/470/target_insns | integer | 10 |
| ./entries/470/export_name_of_target | null |  |
| ./entries/470/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/470/origin_version | string | 2.50 |
| ./entries/470/match | string | fuzzy |
| ./entries/470/boundary_source | string | matched instruction window |
| ./entries/470/quality_class | string | fuzzy |
| ./entries/471 | object | 18 |
| ./entries/471/name | string | run_setup |
| ./entries/471/start | integer | 1392488 |
| ./entries/471/end | integer | 1392497 |
| ./entries/471/kind | string | transferred |
| ./entries/471/source_version | string | 2.50 |
| ./entries/471/method | string | exact |
| ./entries/471/quality | integer | 1 |
| ./entries/471/exact | boolean | true |
| ./entries/471/base_start | integer | 1213300 |
| ./entries/471/base_end | integer | 1213309 |
| ./entries/471/base_insns | integer | 5 |
| ./entries/471/target_insns | integer | 5 |
| ./entries/471/export_name_of_target | null |  |
| ./entries/471/note | string |  |
| ./entries/471/origin_version | string | 2.50 |
| ./entries/471/match | string | exact |
| ./entries/471/boundary_source | string | matched instruction window |
| ./entries/471/quality_class | string | exact |
| ./entries/472 | object | 18 |
| ./entries/472/name | string | delline |
| ./entries/472/start | integer | 1392716 |
| ./entries/472/end | integer | 1392933 |
| ./entries/472/kind | string | transferred |
| ./entries/472/source_version | string | 2.50 |
| ./entries/472/method | string | fuzzy |
| ./entries/472/quality | number | 0.8227 |
| ./entries/472/exact | boolean | false |
| ./entries/472/base_start | integer | 1213500 |
| ./entries/472/base_end | integer | 1213687 |
| ./entries/472/base_insns | integer | 66 |
| ./entries/472/target_insns | integer | 75 |
| ./entries/472/export_name_of_target | null |  |
| ./entries/472/note | string | best similarity over ret-bounded windows at function starts (margin 0.656) |
| ./entries/472/origin_version | string | 2.50 |
| ./entries/472/match | string | fuzzy |
| ./entries/472/boundary_source | string | matched instruction window |
| ./entries/472/quality_class | string | fuzzy |
| ./entries/473 | object | 18 |
| ./entries/473/name | string | cprintf |
| ./entries/473/start | integer | 1393744 |
| ./entries/473/end | integer | 1393793 |
| ./entries/473/kind | string | transferred |
| ./entries/473/source_version | string | 2.50 |
| ./entries/473/method | string | exact |
| ./entries/473/quality | integer | 1 |
| ./entries/473/exact | boolean | true |
| ./entries/473/base_start | integer | 1214244 |
| ./entries/473/base_end | integer | 1214293 |
| ./entries/473/base_insns | integer | 20 |
| ./entries/473/target_insns | integer | 20 |
| ./entries/473/export_name_of_target | null |  |
| ./entries/473/note | string |  |
| ./entries/473/origin_version | string | 2.50 |
| ./entries/473/match | string | exact |
| ./entries/473/boundary_source | string | matched instruction window |
| ./entries/473/quality_class | string | exact |
| ./entries/474 | object | 18 |
| ./entries/474/name | string | _gettextinfo |
| ./entries/474/start | integer | 1394068 |
| ./entries/474/end | integer | 1394171 |
| ./entries/474/kind | string | transferred |
| ./entries/474/source_version | string | 2.50 |
| ./entries/474/method | string | fuzzy |
| ./entries/474/quality | number | 0.8529 |
| ./entries/474/exact | boolean | false |
| ./entries/474/base_start | integer | 1214572 |
| ./entries/474/base_end | integer | 1214674 |
| ./entries/474/base_insns | integer | 34 |
| ./entries/474/target_insns | integer | 34 |
| ./entries/474/export_name_of_target | null |  |
| ./entries/474/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/474/origin_version | string | 2.50 |
| ./entries/474/match | string | fuzzy |
| ./entries/474/boundary_source | string | matched instruction window |
| ./entries/474/quality_class | string | fuzzy |
| ./entries/475 | object | 18 |
| ./entries/475/name | string | getvideomode |
| ./entries/475/start | integer | 1394212 |
| ./entries/475/end | integer | 1394249 |
| ./entries/475/kind | string | transferred |
| ./entries/475/source_version | string | 2.50 |
| ./entries/475/method | string | exact |
| ./entries/475/quality | integer | 1 |
| ./entries/475/exact | boolean | true |
| ./entries/475/base_start | integer | 1214720 |
| ./entries/475/base_end | integer | 1214757 |
| ./entries/475/base_insns | integer | 15 |
| ./entries/475/target_insns | integer | 15 |
| ./entries/475/export_name_of_target | null |  |
| ./entries/475/note | string |  |
| ./entries/475/origin_version | string | 2.50 |
| ./entries/475/match | string | exact |
| ./entries/475/boundary_source | string | matched instruction window |
| ./entries/475/quality_class | string | exact |
| ./entries/476 | object | 18 |
| ./entries/476/name | string | bell |
| ./entries/476/start | integer | 1394252 |
| ./entries/476/end | integer | 1394278 |
| ./entries/476/kind | string | transferred |
| ./entries/476/source_version | string | 2.50 |
| ./entries/476/method | string | exact |
| ./entries/476/quality | integer | 1 |
| ./entries/476/exact | boolean | true |
| ./entries/476/base_start | integer | 1214760 |
| ./entries/476/base_end | integer | 1214786 |
| ./entries/476/base_insns | integer | 11 |
| ./entries/476/target_insns | integer | 11 |
| ./entries/476/export_name_of_target | null |  |
| ./entries/476/note | string |  |
| ./entries/476/origin_version | string | 2.50 |
| ./entries/476/match | string | exact |
| ./entries/476/boundary_source | string | matched instruction window |
| ./entries/476/quality_class | string | exact |
| ./entries/477 | object | 18 |
| ./entries/477/name | string | get_screenattrib |
| ./entries/477/start | integer | 1394280 |
| ./entries/477/end | integer | 1394316 |
| ./entries/477/kind | string | transferred |
| ./entries/477/source_version | string | 2.50 |
| ./entries/477/method | string | fuzzy |
| ./entries/477/quality | number | 0.8889 |
| ./entries/477/exact | boolean | false |
| ./entries/477/base_start | integer | 1214788 |
| ./entries/477/base_end | integer | 1214820 |
| ./entries/477/base_insns | integer | 13 |
| ./entries/477/target_insns | integer | 14 |
| ./entries/477/export_name_of_target | null |  |
| ./entries/477/note | string | best similarity over ret-bounded windows at function starts (margin 0.3434) |
| ./entries/477/origin_version | string | 2.50 |
| ./entries/477/match | string | fuzzy |
| ./entries/477/boundary_source | string | matched instruction window |
| ./entries/477/quality_class | string | fuzzy |
| ./entries/478 | object | 18 |
| ./entries/478/name | string | set_scan_lines_and_font |
| ./entries/478/start | integer | 1394508 |
| ./entries/478/end | integer | 1394600 |
| ./entries/478/kind | string | transferred |
| ./entries/478/source_version | string | 2.50 |
| ./entries/478/method | string | fuzzy |
| ./entries/478/quality | number | 0.9355 |
| ./entries/478/exact | boolean | false |
| ./entries/478/base_start | integer | 1215012 |
| ./entries/478/base_end | integer | 1215104 |
| ./entries/478/base_insns | integer | 31 |
| ./entries/478/target_insns | integer | 31 |
| ./entries/478/export_name_of_target | null |  |
| ./entries/478/note | string | best similarity over ret-bounded windows at function starts (margin 0.5677) |
| ./entries/478/origin_version | string | 2.50 |
| ./entries/478/match | string | fuzzy |
| ./entries/478/boundary_source | string | matched instruction window |
| ./entries/478/quality_class | string | fuzzy |
| ./entries/479 | object | 18 |
| ./entries/479/name | string | load_8x10_font |
| ./entries/479/start | integer | 1394756 |
| ./entries/479/end | integer | 1394830 |
| ./entries/479/kind | string | transferred |
| ./entries/479/source_version | string | 2.50 |
| ./entries/479/method | string | fuzzy |
| ./entries/479/quality | number | 0.85 |
| ./entries/479/exact | boolean | false |
| ./entries/479/base_start | integer | 1215320 |
| ./entries/479/base_end | integer | 1215389 |
| ./entries/479/base_insns | integer | 20 |
| ./entries/479/target_insns | integer | 20 |
| ./entries/479/export_name_of_target | null |  |
| ./entries/479/note | string | best similarity over ret-bounded windows at function starts (margin 0.5) |
| ./entries/479/origin_version | string | 2.50 |
| ./entries/479/match | string | fuzzy |
| ./entries/479/boundary_source | string | matched instruction window |
| ./entries/479/quality_class | string | fuzzy |
| ./entries/480 | object | 18 |
| ./entries/480/name | string | set_scan_lines_and_8x10_font |
| ./entries/480/start | integer | 1394832 |
| ./entries/480/end | integer | 1394907 |
| ./entries/480/kind | string | transferred |
| ./entries/480/source_version | string | 2.50 |
| ./entries/480/method | string | exact |
| ./entries/480/quality | integer | 1 |
| ./entries/480/exact | boolean | true |
| ./entries/480/base_start | integer | 1215392 |
| ./entries/480/base_end | integer | 1215467 |
| ./entries/480/base_insns | integer | 25 |
| ./entries/480/target_insns | integer | 25 |
| ./entries/480/export_name_of_target | null |  |
| ./entries/480/note | string |  |
| ./entries/480/origin_version | string | 2.50 |
| ./entries/480/match | string | exact |
| ./entries/480/boundary_source | string | matched instruction window |
| ./entries/480/quality_class | string | exact |
| ./entries/481 | object | 18 |
| ./entries/481/name | string | gppconio_init |
| ./entries/481/start | integer | 1395380 |
| ./entries/481/end | integer | 1395524 |
| ./entries/481/kind | string | transferred |
| ./entries/481/source_version | string | 2.50 |
| ./entries/481/method | string | fuzzy |
| ./entries/481/quality | number | 0.8214 |
| ./entries/481/exact | boolean | false |
| ./entries/481/base_start | integer | 1215892 |
| ./entries/481/base_end | integer | 1216023 |
| ./entries/481/base_insns | integer | 28 |
| ./entries/481/target_insns | integer | 28 |
| ./entries/481/export_name_of_target | null |  |
| ./entries/481/note | string | best similarity over ret-bounded windows at function starts (margin 0.6429) |
| ./entries/481/origin_version | string | 2.50 |
| ./entries/481/match | string | fuzzy |
| ./entries/481/boundary_source | string | matched instruction window |
| ./entries/481/quality_class | string | fuzzy |
| ./entries/482 | object | 18 |
| ./entries/482/name | string | ferror |
| ./entries/482/start | integer | 1396320 |
| ./entries/482/end | integer | 1396335 |
| ./entries/482/kind | string | transferred |
| ./entries/482/source_version | string | 2.50 |
| ./entries/482/method | string | exact |
| ./entries/482/quality | integer | 1 |
| ./entries/482/exact | boolean | true |
| ./entries/482/base_start | integer | 1216608 |
| ./entries/482/base_end | integer | 1216623 |
| ./entries/482/base_insns | integer | 7 |
| ./entries/482/target_insns | integer | 7 |
| ./entries/482/export_name_of_target | null |  |
| ./entries/482/note | string |  |
| ./entries/482/origin_version | string | 2.50 |
| ./entries/482/match | string | exact |
| ./entries/482/boundary_source | string | matched instruction window |
| ./entries/482/quality_class | string | exact |
| ./entries/483 | object | 18 |
| ./entries/483/name | string | StrCaseComp |
| ./entries/483/start | integer | 1396464 |
| ./entries/483/end | integer | 1396480 |
| ./entries/483/kind | string | transferred |
| ./entries/483/source_version | string | 2.50 |
| ./entries/483/method | string | export-anchor-fuzzy |
| ./entries/483/quality | integer | 0 |
| ./entries/483/exact | boolean | false |
| ./entries/483/base_start | integer | 1216624 |
| ./entries/483/base_end | integer | 1216624 |
| ./entries/483/base_insns | integer | 1 |
| ./entries/483/target_insns | integer | 3 |
| ./entries/483/export_name_of_target | string | StrCaseComp |
| ./entries/483/note | string | base export StrCaseComp -> target 0x154ef0; end by next-prologue+last-insn(no-ret) |
| ./entries/483/origin_version | string | 2.50 |
| ./entries/483/match | string | fuzzy |
| ./entries/483/boundary_source | string | end-rule: last ret before next prologue |
| ./entries/483/quality_class | string | fuzzy |
| ./entries/484 | object | 18 |
| ./entries/484/name | string | memset |
| ./entries/484/start | integer | 1396496 |
| ./entries/484/end | integer | 1396556 |
| ./entries/484/kind | string | transferred |
| ./entries/484/source_version | string | 2.50 |
| ./entries/484/method | string | exact |
| ./entries/484/quality | integer | 1 |
| ./entries/484/exact | boolean | true |
| ./entries/484/base_start | integer | 1216784 |
| ./entries/484/base_end | integer | 1216844 |
| ./entries/484/base_insns | integer | 28 |
| ./entries/484/target_insns | integer | 28 |
| ./entries/484/export_name_of_target | null |  |
| ./entries/484/note | string |  |
| ./entries/484/origin_version | string | 2.50 |
| ./entries/484/match | string | exact |
| ./entries/484/boundary_source | string | matched instruction window |
| ./entries/484/quality_class | string | exact |
| ./entries/485 | object | 18 |
| ./entries/485/name | string | INIreadint_body |
| ./entries/485/start | integer | 1400288 |
| ./entries/485/end | integer | 1400304 |
| ./entries/485/kind | string | transferred |
| ./entries/485/source_version | string | 2.50 |
| ./entries/485/method | string | exact |
| ./entries/485/quality | integer | 1 |
| ./entries/485/exact | boolean | true |
| ./entries/485/base_start | integer | 1217120 |
| ./entries/485/base_end | integer | 1217136 |
| ./entries/485/base_insns | integer | 8 |
| ./entries/485/target_insns | integer | 8 |
| ./entries/485/export_name_of_target | null |  |
| ./entries/485/note | string |  |
| ./entries/485/origin_version | string | 2.50 |
| ./entries/485/match | string | exact |
| ./entries/485/boundary_source | string | matched instruction window |
| ./entries/485/quality_class | string | exact |
| ./entries/486 | object | 18 |
| ./entries/486/name | string | strncmp |
| ./entries/486/start | integer | 1400320 |
| ./entries/486/end | integer | 1400379 |
| ./entries/486/kind | string | transferred |
| ./entries/486/source_version | string | 2.50 |
| ./entries/486/method | string | fuzzy |
| ./entries/486/quality | number | 0.8923 |
| ./entries/486/exact | boolean | false |
| ./entries/486/base_start | integer | 1217776 |
| ./entries/486/base_end | integer | 1217835 |
| ./entries/486/base_insns | integer | 33 |
| ./entries/486/target_insns | integer | 32 |
| ./entries/486/export_name_of_target | null |  |
| ./entries/486/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/486/origin_version | string | 2.50 |
| ./entries/486/match | string | fuzzy |
| ./entries/486/boundary_source | string | matched instruction window |
| ./entries/486/quality_class | string | fuzzy |
| ./entries/487 | object | 18 |
| ./entries/487/name | string | gettime |
| ./entries/487/start | integer | 1400384 |
| ./entries/487/end | integer | 1400436 |
| ./entries/487/kind | string | transferred |
| ./entries/487/source_version | string | 2.50 |
| ./entries/487/method | string | exact |
| ./entries/487/quality | integer | 1 |
| ./entries/487/exact | boolean | true |
| ./entries/487/base_start | integer | 1217888 |
| ./entries/487/base_end | integer | 1217940 |
| ./entries/487/base_insns | integer | 21 |
| ./entries/487/target_insns | integer | 21 |
| ./entries/487/export_name_of_target | null |  |
| ./entries/487/note | string |  |
| ./entries/487/origin_version | string | 2.50 |
| ./entries/487/match | string | exact |
| ./entries/487/boundary_source | string | matched instruction window |
| ./entries/487/quality_class | string | exact |
| ./entries/488 | object | 18 |
| ./entries/488/name | string | time |
| ./entries/488/start | integer | 1400496 |
| ./entries/488/end | integer | 1400544 |
| ./entries/488/kind | string | transferred |
| ./entries/488/source_version | string | 2.50 |
| ./entries/488/method | string | exact |
| ./entries/488/quality | integer | 1 |
| ./entries/488/exact | boolean | true |
| ./entries/488/base_start | integer | 1218160 |
| ./entries/488/base_end | integer | 1218208 |
| ./entries/488/base_insns | integer | 21 |
| ./entries/488/target_insns | integer | 21 |
| ./entries/488/export_name_of_target | null |  |
| ./entries/488/note | string |  |
| ./entries/488/origin_version | string | 2.50 |
| ./entries/488/match | string | exact |
| ./entries/488/boundary_source | string | matched instruction window |
| ./entries/488/quality_class | string | exact |
| ./entries/489 | object | 18 |
| ./entries/489/name | string | _dos_getdiskfree |
| ./entries/489/start | integer | 1400752 |
| ./entries/489/end | integer | 1400862 |
| ./entries/489/kind | string | transferred |
| ./entries/489/source_version | string | 2.50 |
| ./entries/489/method | string | fuzzy |
| ./entries/489/quality | number | 0.8788 |
| ./entries/489/exact | boolean | false |
| ./entries/489/base_start | integer | 1218224 |
| ./entries/489/base_end | integer | 1218338 |
| ./entries/489/base_insns | integer | 33 |
| ./entries/489/target_insns | integer | 33 |
| ./entries/489/export_name_of_target | null |  |
| ./entries/489/note | string | best similarity over ret-bounded windows at function starts (margin 0.6179) |
| ./entries/489/origin_version | string | 2.50 |
| ./entries/489/match | string | fuzzy |
| ./entries/489/boundary_source | string | matched instruction window |
| ./entries/489/quality_class | string | fuzzy |
| ./entries/490 | object | 18 |
| ./entries/490/name | string | strrchr |
| ./entries/490/start | integer | 1401104 |
| ./entries/490/end | integer | 1401141 |
| ./entries/490/kind | string | transferred |
| ./entries/490/source_version | string | 2.50 |
| ./entries/490/method | string | exact |
| ./entries/490/quality | integer | 1 |
| ./entries/490/exact | boolean | true |
| ./entries/490/base_start | integer | 1218352 |
| ./entries/490/base_end | integer | 1218389 |
| ./entries/490/base_insns | integer | 19 |
| ./entries/490/target_insns | integer | 19 |
| ./entries/490/export_name_of_target | null |  |
| ./entries/490/note | string |  |
| ./entries/490/origin_version | string | 2.50 |
| ./entries/490/match | string | exact |
| ./entries/490/boundary_source | string | matched instruction window |
| ./entries/490/quality_class | string | exact |
| ./entries/491 | object | 18 |
| ./entries/491/name | string | itox |
| ./entries/491/start | integer | 1401200 |
| ./entries/491/end | integer | 1401274 |
| ./entries/491/kind | string | transferred |
| ./entries/491/source_version | string | 2.50 |
| ./entries/491/method | string | exact |
| ./entries/491/quality | integer | 1 |
| ./entries/491/exact | boolean | true |
| ./entries/491/base_start | integer | 1218400 |
| ./entries/491/base_end | integer | 1218474 |
| ./entries/491/base_insns | integer | 34 |
| ./entries/491/target_insns | integer | 34 |
| ./entries/491/export_name_of_target | null |  |
| ./entries/491/note | string |  |
| ./entries/491/origin_version | string | 2.50 |
| ./entries/491/match | string | exact |
| ./entries/491/boundary_source | string | matched instruction window |
| ./entries/491/quality_class | string | exact |
| ./entries/492 | object | 18 |
| ./entries/492/name | string | dump_selector |
| ./entries/492/start | integer | 1401980 |
| ./entries/492/end | integer | 1402146 |
| ./entries/492/kind | string | transferred |
| ./entries/492/source_version | string | 2.50 |
| ./entries/492/method | string | exact |
| ./entries/492/quality | integer | 1 |
| ./entries/492/exact | boolean | true |
| ./entries/492/base_start | integer | 1219120 |
| ./entries/492/base_end | integer | 1219286 |
| ./entries/492/base_insns | integer | 59 |
| ./entries/492/target_insns | integer | 59 |
| ./entries/492/export_name_of_target | null |  |
| ./entries/492/note | string |  |
| ./entries/492/origin_version | string | 2.50 |
| ./entries/492/match | string | exact |
| ./entries/492/boundary_source | string | matched instruction window |
| ./entries/492/quality_class | string | exact |
| ./entries/493 | object | 18 |
| ./entries/493/name | string | __dpmi_int |
| ./entries/493/start | integer | 1406128 |
| ./entries/493/end | integer | 1406259 |
| ./entries/493/kind | string | transferred |
| ./entries/493/source_version | string | 2.50 |
| ./entries/493/method | string | fuzzy |
| ./entries/493/quality | number | 0.961 |
| ./entries/493/exact | boolean | false |
| ./entries/493/base_start | integer | 1222672 |
| ./entries/493/base_end | integer | 1222798 |
| ./entries/493/base_insns | integer | 37 |
| ./entries/493/target_insns | integer | 40 |
| ./entries/493/export_name_of_target | null |  |
| ./entries/493/note | string | best similarity over ret-bounded windows at function starts (margin 0.7075) |
| ./entries/493/origin_version | string | 2.50 |
| ./entries/493/match | string | fuzzy |
| ./entries/493/boundary_source | string | matched instruction window |
| ./entries/493/quality_class | string | fuzzy |
| ./entries/494 | object | 18 |
| ./entries/494/name | string | strpbrk |
| ./entries/494/start | integer | 1407328 |
| ./entries/494/end | integer | 1407389 |
| ./entries/494/kind | string | transferred |
| ./entries/494/source_version | string | 2.50 |
| ./entries/494/method | string | fuzzy |
| ./entries/494/quality | number | 0.9444 |
| ./entries/494/exact | boolean | false |
| ./entries/494/base_start | integer | 1223728 |
| ./entries/494/base_end | integer | 1223793 |
| ./entries/494/base_insns | integer | 38 |
| ./entries/494/target_insns | integer | 34 |
| ./entries/494/export_name_of_target | null |  |
| ./entries/494/note | string | best similarity over ret-bounded windows at function starts (margin 0.5536) |
| ./entries/494/origin_version | string | 2.50 |
| ./entries/494/match | string | fuzzy |
| ./entries/494/boundary_source | string | matched instruction window |
| ./entries/494/quality_class | string | fuzzy |
| ./entries/495 | object | 18 |
| ./entries/495/name | string | detzcode |
| ./entries/495/start | integer | 1412180 |
| ./entries/495/end | integer | 1412213 |
| ./entries/495/kind | string | transferred |
| ./entries/495/source_version | string | 2.50 |
| ./entries/495/method | string | fuzzy |
| ./entries/495/quality | number | 0.9143 |
| ./entries/495/exact | boolean | false |
| ./entries/495/base_start | integer | 1229748 |
| ./entries/495/base_end | integer | 1229781 |
| ./entries/495/base_insns | integer | 17 |
| ./entries/495/target_insns | integer | 18 |
| ./entries/495/export_name_of_target | null |  |
| ./entries/495/note | string | best similarity over ret-bounded windows at function starts (margin 0.5587) |
| ./entries/495/origin_version | string | 2.50 |
| ./entries/495/match | string | fuzzy |
| ./entries/495/boundary_source | string | matched instruction window |
| ./entries/495/quality_class | string | fuzzy |
| ./entries/496 | object | 18 |
| ./entries/496/name | string | getsecs |
| ./entries/496/start | integer | 1413864 |
| ./entries/496/end | integer | 1413998 |
| ./entries/496/kind | string | transferred |
| ./entries/496/source_version | string | 2.50 |
| ./entries/496/method | string | fuzzy |
| ./entries/496/quality | number | 0.8293 |
| ./entries/496/exact | boolean | false |
| ./entries/496/base_start | integer | 1231340 |
| ./entries/496/base_end | integer | 1231478 |
| ./entries/496/base_insns | integer | 64 |
| ./entries/496/target_insns | integer | 59 |
| ./entries/496/export_name_of_target | null |  |
| ./entries/496/note | string | best similarity over ret-bounded windows at function starts (margin 0.6574) |
| ./entries/496/origin_version | string | 2.50 |
| ./entries/496/match | string | fuzzy |
| ./entries/496/boundary_source | string | matched instruction window |
| ./entries/496/quality_class | string | fuzzy |
| ./entries/497 | object | 18 |
| ./entries/497/name | string | getoffset |
| ./entries/497/start | integer | 1414000 |
| ./entries/497/end | integer | 1414083 |
| ./entries/497/kind | string | transferred |
| ./entries/497/source_version | string | 2.50 |
| ./entries/497/method | string | fuzzy |
| ./entries/497/quality | number | 0.8052 |
| ./entries/497/exact | boolean | false |
| ./entries/497/base_start | integer | 1231480 |
| ./entries/497/base_end | integer | 1231562 |
| ./entries/497/base_insns | integer | 38 |
| ./entries/497/target_insns | integer | 39 |
| ./entries/497/export_name_of_target | null |  |
| ./entries/497/note | string | best similarity over ret-bounded windows at function starts (margin 0.4368) |
| ./entries/497/origin_version | string | 2.50 |
| ./entries/497/match | string | fuzzy |
| ./entries/497/boundary_source | string | matched instruction window |
| ./entries/497/quality_class | string | fuzzy |
| ./entries/498 | object | 18 |
| ./entries/498/name | string | getrule |
| ./entries/498/start | integer | 1414084 |
| ./entries/498/end | integer | 1414275 |
| ./entries/498/kind | string | transferred |
| ./entries/498/source_version | string | 2.50 |
| ./entries/498/method | string | fuzzy |
| ./entries/498/quality | number | 0.9873 |
| ./entries/498/exact | boolean | false |
| ./entries/498/base_start | integer | 1231564 |
| ./entries/498/base_end | integer | 1231757 |
| ./entries/498/base_insns | integer | 79 |
| ./entries/498/target_insns | integer | 79 |
| ./entries/498/export_name_of_target | null |  |
| ./entries/498/note | string | best similarity over ret-bounded windows at function starts (margin 0.8608) |
| ./entries/498/origin_version | string | 2.50 |
| ./entries/498/match | string | fuzzy |
| ./entries/498/boundary_source | string | matched instruction window |
| ./entries/498/quality_class | string | fuzzy |
| ./entries/499 | object | 18 |
| ./entries/499/name | string | gmtload |
| ./entries/499/start | integer | 1416184 |
| ./entries/499/end | integer | 1416226 |
| ./entries/499/kind | string | transferred |
| ./entries/499/source_version | string | 2.50 |
| ./entries/499/method | string | exact |
| ./entries/499/quality | integer | 1 |
| ./entries/499/exact | boolean | true |
| ./entries/499/base_start | integer | 1233428 |
| ./entries/499/base_end | integer | 1233470 |
| ./entries/499/base_insns | integer | 17 |
| ./entries/499/target_insns | integer | 17 |
| ./entries/499/export_name_of_target | null |  |
| ./entries/499/note | string |  |
| ./entries/499/origin_version | string | 2.50 |
| ./entries/499/match | string | exact |
| ./entries/499/boundary_source | string | matched instruction window |
| ./entries/499/quality_class | string | exact |
| ./entries/500 | object | 18 |
| ./entries/500/name | string | tzsetwall |
| ./entries/500/start | integer | 1416540 |
| ./entries/500/end | integer | 1416600 |
| ./entries/500/kind | string | transferred |
| ./entries/500/source_version | string | 2.50 |
| ./entries/500/method | string | fuzzy |
| ./entries/500/quality | number | 0.875 |
| ./entries/500/exact | boolean | false |
| ./entries/500/base_start | integer | 1233656 |
| ./entries/500/base_end | integer | 1233707 |
| ./entries/500/base_insns | integer | 15 |
| ./entries/500/target_insns | integer | 17 |
| ./entries/500/export_name_of_target | null |  |
| ./entries/500/note | string | best similarity over ret-bounded windows at function starts (margin 0.2917) |
| ./entries/500/origin_version | string | 2.50 |
| ./entries/500/match | string | fuzzy |
| ./entries/500/boundary_source | string | matched instruction window |
| ./entries/500/quality_class | string | fuzzy |
| ./entries/501 | object | 18 |
| ./entries/501/name | string | gmtsub |
| ./entries/501/start | integer | 1416816 |
| ./entries/501/end | integer | 1416901 |
| ./entries/501/kind | string | transferred |
| ./entries/501/source_version | string | 2.50 |
| ./entries/501/method | string | exact |
| ./entries/501/quality | integer | 1 |
| ./entries/501/exact | boolean | true |
| ./entries/501/base_start | integer | 1233940 |
| ./entries/501/base_end | integer | 1234025 |
| ./entries/501/base_insns | integer | 28 |
| ./entries/501/target_insns | integer | 28 |
| ./entries/501/export_name_of_target | null |  |
| ./entries/501/note | string |  |
| ./entries/501/origin_version | string | 2.50 |
| ./entries/501/match | string | exact |
| ./entries/501/boundary_source | string | matched instruction window |
| ./entries/501/quality_class | string | exact |
| ./entries/502 | object | 18 |
| ./entries/502/name | string | asctime |
| ./entries/502/start | integer | 1418072 |
| ./entries/502/end | integer | 1418141 |
| ./entries/502/kind | string | transferred |
| ./entries/502/source_version | string | 2.50 |
| ./entries/502/method | string | exact |
| ./entries/502/quality | integer | 1 |
| ./entries/502/exact | boolean | true |
| ./entries/502/base_start | integer | 1234644 |
| ./entries/502/base_end | integer | 1234713 |
| ./entries/502/base_insns | integer | 22 |
| ./entries/502/target_insns | integer | 22 |
| ./entries/502/export_name_of_target | null |  |
| ./entries/502/note | string |  |
| ./entries/502/origin_version | string | 2.50 |
| ./entries/502/match | string | exact |
| ./entries/502/boundary_source | string | matched instruction window |
| ./entries/502/quality_class | string | exact |
| ./entries/503 | object | 18 |
| ./entries/503/name | string | normalize |
| ./entries/503/start | integer | 1418164 |
| ./entries/503/end | integer | 1418260 |
| ./entries/503/kind | string | transferred |
| ./entries/503/source_version | string | 2.50 |
| ./entries/503/method | string | exact |
| ./entries/503/quality | integer | 1 |
| ./entries/503/exact | boolean | true |
| ./entries/503/base_start | integer | 1234736 |
| ./entries/503/base_end | integer | 1234832 |
| ./entries/503/base_insns | integer | 52 |
| ./entries/503/target_insns | integer | 52 |
| ./entries/503/export_name_of_target | null |  |
| ./entries/503/note | string |  |
| ./entries/503/origin_version | string | 2.50 |
| ./entries/503/match | string | exact |
| ./entries/503/boundary_source | string | matched instruction window |
| ./entries/503/quality_class | string | exact |
| ./entries/504 | object | 18 |
| ./entries/504/name | string | _dos_getdrive |
| ./entries/504/start | integer | 1419872 |
| ./entries/504/end | integer | 1419908 |
| ./entries/504/kind | string | transferred |
| ./entries/504/source_version | string | 2.50 |
| ./entries/504/method | string | exact |
| ./entries/504/quality | integer | 1 |
| ./entries/504/exact | boolean | true |
| ./entries/504/base_start | integer | 1235936 |
| ./entries/504/base_end | integer | 1235972 |
| ./entries/504/base_insns | integer | 16 |
| ./entries/504/target_insns | integer | 16 |
| ./entries/504/export_name_of_target | null |  |
| ./entries/504/note | string |  |
| ./entries/504/origin_version | string | 2.50 |
| ./entries/504/match | string | exact |
| ./entries/504/boundary_source | string | matched instruction window |
| ./entries/504/quality_class | string | exact |
| ./entries/505 | object | 18 |
| ./entries/505/name | string | _write |
| ./entries/505/start | integer | 1421072 |
| ./entries/505/end | integer | 1421309 |
| ./entries/505/kind | string | transferred |
| ./entries/505/source_version | string | 2.50 |
| ./entries/505/method | string | fuzzy |
| ./entries/505/quality | number | 0.9349 |
| ./entries/505/exact | boolean | false |
| ./entries/505/base_start | integer | 1236032 |
| ./entries/505/base_end | integer | 1236265 |
| ./entries/505/base_insns | integer | 84 |
| ./entries/505/target_insns | integer | 85 |
| ./entries/505/export_name_of_target | null |  |
| ./entries/505/note | string | best similarity over ret-bounded windows at function starts (margin 0.665) |
| ./entries/505/origin_version | string | 2.50 |
| ./entries/505/match | string | fuzzy |
| ./entries/505/boundary_source | string | matched instruction window |
| ./entries/505/quality_class | string | fuzzy |
| ./entries/506 | object | 18 |
| ./entries/506/name | string | ScreenRows |
| ./entries/506/start | integer | 1421872 |
| ./entries/506/end | integer | 1421897 |
| ./entries/506/kind | string | transferred |
| ./entries/506/source_version | string | 2.50 |
| ./entries/506/method | string | fuzzy |
| ./entries/506/quality | number | 0.8421 |
| ./entries/506/exact | boolean | false |
| ./entries/506/base_start | integer | 1236832 |
| ./entries/506/base_end | integer | 1236859 |
| ./entries/506/base_insns | integer | 10 |
| ./entries/506/target_insns | integer | 9 |
| ./entries/506/export_name_of_target | null |  |
| ./entries/506/note | string | best similarity over ret-bounded windows at function starts (margin 0.4211) |
| ./entries/506/origin_version | string | 2.50 |
| ./entries/506/match | string | fuzzy |
| ./entries/506/boundary_source | string | matched instruction window |
| ./entries/506/quality_class | string | fuzzy |
| ./entries/507 | object | 18 |
| ./entries/507/name | string | _go32_dpmi_free_real_mode_callback |
| ./entries/507/start | integer | 1422500 |
| ./entries/507/end | integer | 1422550 |
| ./entries/507/kind | string | transferred |
| ./entries/507/source_version | string | 2.50 |
| ./entries/507/method | string | exact |
| ./entries/507/quality | integer | 1 |
| ./entries/507/exact | boolean | true |
| ./entries/507/base_start | integer | 1238076 |
| ./entries/507/base_end | integer | 1238126 |
| ./entries/507/base_insns | integer | 20 |
| ./entries/507/target_insns | integer | 20 |
| ./entries/507/export_name_of_target | null |  |
| ./entries/507/note | string |  |
| ./entries/507/origin_version | string | 2.50 |
| ./entries/507/match | string | exact |
| ./entries/507/boundary_source | string | matched instruction window |
| ./entries/507/quality_class | string | exact |
| ./entries/508 | object | 18 |
| ./entries/508/name | string | __dpmi_physical_address_mapping |
| ./entries/508/start | integer | 1422560 |
| ./entries/508/end | integer | 1422625 |
| ./entries/508/kind | string | transferred |
| ./entries/508/source_version | string | 2.50 |
| ./entries/508/method | string | exact |
| ./entries/508/quality | integer | 1 |
| ./entries/508/exact | boolean | true |
| ./entries/508/base_start | integer | 1236880 |
| ./entries/508/base_end | integer | 1236945 |
| ./entries/508/base_insns | integer | 26 |
| ./entries/508/target_insns | integer | 26 |
| ./entries/508/export_name_of_target | null |  |
| ./entries/508/note | string |  |
| ./entries/508/origin_version | string | 2.50 |
| ./entries/508/match | string | exact |
| ./entries/508/boundary_source | string | matched instruction window |
| ./entries/508/quality_class | string | exact |
| ./entries/509 | object | 18 |
| ./entries/509/name | string | __dpmi_lock_linear_region |
| ./entries/509/start | integer | 1422640 |
| ./entries/509/end | integer | 1422694 |
| ./entries/509/kind | string | transferred |
| ./entries/509/source_version | string | 2.50 |
| ./entries/509/method | string | exact |
| ./entries/509/quality | integer | 1 |
| ./entries/509/exact | boolean | true |
| ./entries/509/base_start | integer | 1236960 |
| ./entries/509/base_end | integer | 1237014 |
| ./entries/509/base_insns | integer | 23 |
| ./entries/509/target_insns | integer | 23 |
| ./entries/509/export_name_of_target | null |  |
| ./entries/509/note | string |  |
| ./entries/509/origin_version | string | 2.50 |
| ./entries/509/match | string | exact |
| ./entries/509/boundary_source | string | matched instruction window |
| ./entries/509/quality_class | string | exact |
| ./entries/510 | object | 18 |
| ./entries/510/name | string | __dpmi_free_physical_address_mapping |
| ./entries/510/start | integer | 1422704 |
| ./entries/510/end | integer | 1422746 |
| ./entries/510/kind | string | transferred |
| ./entries/510/source_version | string | 2.50 |
| ./entries/510/method | string | exact |
| ./entries/510/quality | integer | 1 |
| ./entries/510/exact | boolean | true |
| ./entries/510/base_start | integer | 1237024 |
| ./entries/510/base_end | integer | 1237066 |
| ./entries/510/base_insns | integer | 17 |
| ./entries/510/target_insns | integer | 17 |
| ./entries/510/export_name_of_target | null |  |
| ./entries/510/note | string |  |
| ./entries/510/origin_version | string | 2.50 |
| ./entries/510/match | string | exact |
| ./entries/510/boundary_source | string | matched instruction window |
| ./entries/510/quality_class | string | exact |
| ./entries/511 | object | 18 |
| ./entries/511/name | string | __dpmi_allocate_ldt_descriptors |
| ./entries/511/start | integer | 1422752 |
| ./entries/511/end | integer | 1422785 |
| ./entries/511/kind | string | transferred |
| ./entries/511/source_version | string | 2.50 |
| ./entries/511/method | string | exact |
| ./entries/511/quality | integer | 1 |
| ./entries/511/exact | boolean | true |
| ./entries/511/base_start | integer | 1237072 |
| ./entries/511/base_end | integer | 1237105 |
| ./entries/511/base_insns | integer | 13 |
| ./entries/511/target_insns | integer | 13 |
| ./entries/511/export_name_of_target | null |  |
| ./entries/511/note | string |  |
| ./entries/511/origin_version | string | 2.50 |
| ./entries/511/match | string | exact |
| ./entries/511/boundary_source | string | matched instruction window |
| ./entries/511/quality_class | string | exact |
| ./entries/512 | object | 18 |
| ./entries/512/name | string | __dpmi_set_segment_base_address |
| ./entries/512/start | integer | 1422800 |
| ./entries/512/end | integer | 1422842 |
| ./entries/512/kind | string | transferred |
| ./entries/512/source_version | string | 2.50 |
| ./entries/512/method | string | exact |
| ./entries/512/quality | integer | 1 |
| ./entries/512/exact | boolean | true |
| ./entries/512/base_start | integer | 1237120 |
| ./entries/512/base_end | integer | 1237162 |
| ./entries/512/base_insns | integer | 17 |
| ./entries/512/target_insns | integer | 17 |
| ./entries/512/export_name_of_target | null |  |
| ./entries/512/note | string |  |
| ./entries/512/origin_version | string | 2.50 |
| ./entries/512/match | string | exact |
| ./entries/512/boundary_source | string | matched instruction window |
| ./entries/512/quality_class | string | exact |
| ./entries/513 | object | 18 |
| ./entries/513/name | string | __dpmi_set_segment_limit |
| ./entries/513/start | integer | 1422848 |
| ./entries/513/end | integer | 1422890 |
| ./entries/513/kind | string | transferred |
| ./entries/513/source_version | string | 2.50 |
| ./entries/513/method | string | exact |
| ./entries/513/quality | integer | 1 |
| ./entries/513/exact | boolean | true |
| ./entries/513/base_start | integer | 1237168 |
| ./entries/513/base_end | integer | 1237210 |
| ./entries/513/base_insns | integer | 17 |
| ./entries/513/target_insns | integer | 17 |
| ./entries/513/export_name_of_target | null |  |
| ./entries/513/note | string |  |
| ./entries/513/origin_version | string | 2.50 |
| ./entries/513/match | string | exact |
| ./entries/513/boundary_source | string | matched instruction window |
| ./entries/513/quality_class | string | exact |
| ./entries/514 | object | 18 |
| ./entries/514/name | string | __dpmi_free_ldt_descriptor |
| ./entries/514/start | integer | 1422896 |
| ./entries/514/end | integer | 1422930 |
| ./entries/514/kind | string | transferred |
| ./entries/514/source_version | string | 2.50 |
| ./entries/514/method | string | exact |
| ./entries/514/quality | integer | 1 |
| ./entries/514/exact | boolean | true |
| ./entries/514/base_start | integer | 1237216 |
| ./entries/514/base_end | integer | 1237250 |
| ./entries/514/base_insns | integer | 15 |
| ./entries/514/target_insns | integer | 15 |
| ./entries/514/export_name_of_target | null |  |
| ./entries/514/note | string |  |
| ./entries/514/origin_version | string | 2.50 |
| ./entries/514/match | string | exact |
| ./entries/514/boundary_source | string | matched instruction window |
| ./entries/514/quality_class | string | exact |
| ./entries/515 | object | 18 |
| ./entries/515/name | string | __dpmi_get_segment_base_address |
| ./entries/515/start | integer | 1422944 |
| ./entries/515/end | integer | 1422987 |
| ./entries/515/kind | string | transferred |
| ./entries/515/source_version | string | 2.50 |
| ./entries/515/method | string | exact |
| ./entries/515/quality | integer | 1 |
| ./entries/515/exact | boolean | true |
| ./entries/515/base_start | integer | 1237264 |
| ./entries/515/base_end | integer | 1237307 |
| ./entries/515/base_insns | integer | 18 |
| ./entries/515/target_insns | integer | 18 |
| ./entries/515/export_name_of_target | null |  |
| ./entries/515/note | string |  |
| ./entries/515/origin_version | string | 2.50 |
| ./entries/515/match | string | exact |
| ./entries/515/boundary_source | string | matched instruction window |
| ./entries/515/quality_class | string | exact |
| ./entries/516 | object | 18 |
| ./entries/516/name | string | __dpmi_unlock_linear_region |
| ./entries/516/start | integer | 1422992 |
| ./entries/516/end | integer | 1423046 |
| ./entries/516/kind | string | transferred |
| ./entries/516/source_version | string | 2.50 |
| ./entries/516/method | string | exact |
| ./entries/516/quality | integer | 1 |
| ./entries/516/exact | boolean | true |
| ./entries/516/base_start | integer | 1237312 |
| ./entries/516/base_end | integer | 1237366 |
| ./entries/516/base_insns | integer | 23 |
| ./entries/516/target_insns | integer | 23 |
| ./entries/516/export_name_of_target | null |  |
| ./entries/516/note | string |  |
| ./entries/516/origin_version | string | 2.50 |
| ./entries/516/match | string | exact |
| ./entries/516/boundary_source | string | matched instruction window |
| ./entries/516/quality_class | string | exact |
| ./entries/517 | object | 18 |
| ./entries/517/name | string | __djgpp_nearptr_disable |
| ./entries/517/start | integer | 1423156 |
| ./entries/517/end | integer | 1423241 |
| ./entries/517/kind | string | transferred |
| ./entries/517/source_version | string | 2.50 |
| ./entries/517/method | string | fuzzy |
| ./entries/517/quality | number | 0.88 |
| ./entries/517/exact | boolean | false |
| ./entries/517/base_start | integer | 1238352 |
| ./entries/517/base_end | integer | 1238432 |
| ./entries/517/base_insns | integer | 25 |
| ./entries/517/target_insns | integer | 25 |
| ./entries/517/export_name_of_target | null |  |
| ./entries/517/note | string | bounds inverted (0x15b830 > 0x15b790); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.44) |
| ./entries/517/origin_version | string | 2.50 |
| ./entries/517/match | string | fuzzy |
| ./entries/517/boundary_source | string | matched instruction window |
| ./entries/517/quality_class | string | fuzzy |
| ./entries/518 | object | 18 |
| ./entries/518/name | string | __dpmi_allocate_dos_memory |
| ./entries/518/start | integer | 1423248 |
| ./entries/518/end | integer | 1423304 |
| ./entries/518/kind | string | transferred |
| ./entries/518/source_version | string | 2.50 |
| ./entries/518/method | string | exact |
| ./entries/518/quality | integer | 1 |
| ./entries/518/exact | boolean | true |
| ./entries/518/base_start | integer | 1238448 |
| ./entries/518/base_end | integer | 1238504 |
| ./entries/518/base_insns | integer | 23 |
| ./entries/518/target_insns | integer | 23 |
| ./entries/518/export_name_of_target | null |  |
| ./entries/518/note | string |  |
| ./entries/518/origin_version | string | 2.50 |
| ./entries/518/match | string | exact |
| ./entries/518/boundary_source | string | matched instruction window |
| ./entries/518/quality_class | string | exact |
| ./entries/519 | object | 18 |
| ./entries/519/name | string | __dpmi_free_dos_memory |
| ./entries/519/start | integer | 1423312 |
| ./entries/519/end | integer | 1423344 |
| ./entries/519/kind | string | transferred |
| ./entries/519/source_version | string | 2.50 |
| ./entries/519/method | string | exact |
| ./entries/519/quality | integer | 1 |
| ./entries/519/exact | boolean | true |
| ./entries/519/base_start | integer | 1238512 |
| ./entries/519/base_end | integer | 1238544 |
| ./entries/519/base_insns | integer | 13 |
| ./entries/519/target_insns | integer | 13 |
| ./entries/519/export_name_of_target | null |  |
| ./entries/519/note | string |  |
| ./entries/519/origin_version | string | 2.50 |
| ./entries/519/match | string | exact |
| ./entries/519/boundary_source | string | matched instruction window |
| ./entries/519/quality_class | string | exact |
| ./entries/520 | object | 18 |
| ./entries/520/name | string | __dpmi_get_protected_mode_interrupt_vector |
| ./entries/520/start | integer | 1423360 |
| ./entries/520/end | integer | 1423403 |
| ./entries/520/kind | string | transferred |
| ./entries/520/source_version | string | 2.50 |
| ./entries/520/method | string | exact |
| ./entries/520/quality | integer | 1 |
| ./entries/520/exact | boolean | true |
| ./entries/520/base_start | integer | 1238160 |
| ./entries/520/base_end | integer | 1238203 |
| ./entries/520/base_insns | integer | 18 |
| ./entries/520/target_insns | integer | 18 |
| ./entries/520/export_name_of_target | null |  |
| ./entries/520/note | string |  |
| ./entries/520/origin_version | string | 2.50 |
| ./entries/520/match | string | exact |
| ./entries/520/boundary_source | string | matched instruction window |
| ./entries/520/quality_class | string | exact |
| ./entries/521 | object | 18 |
| ./entries/521/name | string | __dpmi_set_protected_mode_interrupt_vector |
| ./entries/521/start | integer | 1423408 |
| ./entries/521/end | integer | 1423451 |
| ./entries/521/kind | string | transferred |
| ./entries/521/source_version | string | 2.50 |
| ./entries/521/method | string | exact |
| ./entries/521/quality | integer | 1 |
| ./entries/521/exact | boolean | true |
| ./entries/521/base_start | integer | 1238208 |
| ./entries/521/base_end | integer | 1238251 |
| ./entries/521/base_insns | integer | 18 |
| ./entries/521/target_insns | integer | 18 |
| ./entries/521/export_name_of_target | null |  |
| ./entries/521/note | string |  |
| ./entries/521/origin_version | string | 2.50 |
| ./entries/521/match | string | exact |
| ./entries/521/boundary_source | string | matched instruction window |
| ./entries/521/quality_class | string | exact |
| ./entries/522 | object | 18 |
| ./entries/522/name | string | _dos_setfileattr |
| ./entries/522/start | integer | 1423536 |
| ./entries/522/end | integer | 1423637 |
| ./entries/522/kind | string | transferred |
| ./entries/522/source_version | string | 2.50 |
| ./entries/522/method | string | fuzzy |
| ./entries/522/quality | number | 0.8 |
| ./entries/522/exact | boolean | false |
| ./entries/522/base_start | integer | 1239040 |
| ./entries/522/base_end | integer | 1239138 |
| ./entries/522/base_insns | integer | 33 |
| ./entries/522/target_insns | integer | 32 |
| ./entries/522/export_name_of_target | null |  |
| ./entries/522/note | string | best similarity over ret-bounded windows at function starts (margin 0.5097) |
| ./entries/522/origin_version | string | 2.50 |
| ./entries/522/match | string | fuzzy |
| ./entries/522/boundary_source | string | matched instruction window |
| ./entries/522/quality_class | string | fuzzy |
| ./entries/523 | object | 18 |
| ./entries/523/name | string | _shell_command |
| ./entries/523/start | integer | 1423736 |
| ./entries/523/end | integer | 1424428 |
| ./entries/523/kind | string | transferred |
| ./entries/523/source_version | string | 2.50 |
| ./entries/523/method | string | fuzzy |
| ./entries/523/quality | number | 0.9028 |
| ./entries/523/exact | boolean | false |
| ./entries/523/base_start | integer | 1239240 |
| ./entries/523/base_end | integer | 1239920 |
| ./entries/523/base_insns | integer | 227 |
| ./entries/523/target_insns | integer | 236 |
| ./entries/523/export_name_of_target | null |  |
| ./entries/523/note | string | best similarity over ret-bounded windows at function starts (margin 0.7376) |
| ./entries/523/origin_version | string | 2.50 |
| ./entries/523/match | string | fuzzy |
| ./entries/523/boundary_source | string | matched instruction window |
| ./entries/523/quality_class | string | fuzzy |
| ./entries/524 | object | 18 |
| ./entries/524/name | string | check_for |
| ./entries/524/start | integer | 1425184 |
| ./entries/524/end | integer | 1425244 |
| ./entries/524/kind | string | transferred |
| ./entries/524/source_version | string | 2.50 |
| ./entries/524/method | string | fuzzy |
| ./entries/524/quality | number | 0.9492 |
| ./entries/524/exact | boolean | false |
| ./entries/524/base_start | integer | 1240612 |
| ./entries/524/base_end | integer | 1240676 |
| ./entries/524/base_insns | integer | 30 |
| ./entries/524/target_insns | integer | 29 |
| ./entries/524/export_name_of_target | null |  |
| ./entries/524/note | string | best similarity over ret-bounded windows at function starts (margin 0.6764) |
| ./entries/524/origin_version | string | 2.50 |
| ./entries/524/match | string | fuzzy |
| ./entries/524/boundary_source | string | matched instruction window |
| ./entries/524/quality_class | string | fuzzy |
| ./entries/525 | object | 18 |
| ./entries/525/name | string | system1 |
| ./entries/525/start | integer | 1425352 |
| ./entries/525/end | integer | 1425784 |
| ./entries/525/kind | string | transferred |
| ./entries/525/source_version | string | 2.50 |
| ./entries/525/method | string | fuzzy |
| ./entries/525/quality | number | 0.9214 |
| ./entries/525/exact | boolean | false |
| ./entries/525/base_start | integer | 1240784 |
| ./entries/525/base_end | integer | 1241216 |
| ./entries/525/base_insns | integer | 137 |
| ./entries/525/target_insns | integer | 143 |
| ./entries/525/export_name_of_target | null |  |
| ./entries/525/note | string | best similarity over ret-bounded windows at function starts (margin 0.7754) |
| ./entries/525/origin_version | string | 2.50 |
| ./entries/525/match | string | fuzzy |
| ./entries/525/boundary_source | string | matched instruction window |
| ./entries/525/quality_class | string | fuzzy |
| ./entries/526 | object | 18 |
| ./entries/526/name | string | __unquote |
| ./entries/526/start | integer | 1425788 |
| ./entries/526/end | integer | 1425900 |
| ./entries/526/kind | string | transferred |
| ./entries/526/source_version | string | 2.50 |
| ./entries/526/method | string | fuzzy |
| ./entries/526/quality | number | 0.9402 |
| ./entries/526/exact | boolean | false |
| ./entries/526/base_start | integer | 1241220 |
| ./entries/526/base_end | integer | 1241340 |
| ./entries/526/base_insns | integer | 59 |
| ./entries/526/target_insns | integer | 58 |
| ./entries/526/export_name_of_target | null |  |
| ./entries/526/note | string | best similarity over ret-bounded windows at function starts (margin 0.7029) |
| ./entries/526/origin_version | string | 2.50 |
| ./entries/526/match | string | fuzzy |
| ./entries/526/boundary_source | string | matched instruction window |
| ./entries/526/quality_class | string | fuzzy |
| ./entries/527 | object | 18 |
| ./entries/527/name | string | get_sym |
| ./entries/527/start | integer | 1425908 |
| ./entries/527/end | integer | 1426251 |
| ./entries/527/kind | string | transferred |
| ./entries/527/source_version | string | 2.50 |
| ./entries/527/method | string | fuzzy |
| ./entries/527/quality | number | 0.9004 |
| ./entries/527/exact | boolean | false |
| ./entries/527/base_start | integer | 1241348 |
| ./entries/527/base_end | integer | 1241691 |
| ./entries/527/base_insns | integer | 134 |
| ./entries/527/target_insns | integer | 137 |
| ./entries/527/export_name_of_target | null |  |
| ./entries/527/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/527/origin_version | string | 2.50 |
| ./entries/527/match | string | fuzzy |
| ./entries/527/boundary_source | string | matched instruction window |
| ./entries/527/quality_class | string | fuzzy |
| ./entries/528 | object | 18 |
| ./entries/528/name | string | __dpmi_simulate_real_mode_procedure_retf |
| ./entries/528/start | integer | 1429312 |
| ./entries/528/end | integer | 1429369 |
| ./entries/528/kind | string | transferred |
| ./entries/528/source_version | string | 2.50 |
| ./entries/528/method | string | exact |
| ./entries/528/quality | integer | 1 |
| ./entries/528/exact | boolean | true |
| ./entries/528/base_start | integer | 1245888 |
| ./entries/528/base_end | integer | 1245945 |
| ./entries/528/base_insns | integer | 23 |
| ./entries/528/target_insns | integer | 23 |
| ./entries/528/export_name_of_target | null |  |
| ./entries/528/note | string |  |
| ./entries/528/origin_version | string | 2.50 |
| ./entries/528/match | string | exact |
| ./entries/528/boundary_source | string | matched instruction window |
| ./entries/528/quality_class | string | exact |
| ./entries/529 | object | 18 |
| ./entries/529/name | string | __dpmi_simulate_real_mode_interrupt |
| ./entries/529/start | integer | 1429376 |
| ./entries/529/end | integer | 1429431 |
| ./entries/529/kind | string | transferred |
| ./entries/529/source_version | string | 2.50 |
| ./entries/529/method | string | exact |
| ./entries/529/quality | integer | 1 |
| ./entries/529/exact | boolean | true |
| ./entries/529/base_start | integer | 1245952 |
| ./entries/529/base_end | integer | 1246007 |
| ./entries/529/base_insns | integer | 23 |
| ./entries/529/target_insns | integer | 23 |
| ./entries/529/export_name_of_target | null |  |
| ./entries/529/note | string |  |
| ./entries/529/origin_version | string | 2.50 |
| ./entries/529/match | string | exact |
| ./entries/529/boundary_source | string | matched instruction window |
| ./entries/529/quality_class | string | exact |
| ./entries/530 | object | 18 |
| ./entries/530/name | string | __dpmi_get_free_memory_information |
| ./entries/530/start | integer | 1429440 |
| ./entries/530/end | integer | 1429474 |
| ./entries/530/kind | string | transferred |
| ./entries/530/source_version | string | 2.50 |
| ./entries/530/method | string | exact |
| ./entries/530/quality | integer | 1 |
| ./entries/530/exact | boolean | true |
| ./entries/530/base_start | integer | 1246016 |
| ./entries/530/base_end | integer | 1246050 |
| ./entries/530/base_insns | integer | 15 |
| ./entries/530/target_insns | integer | 15 |
| ./entries/530/export_name_of_target | null |  |
| ./entries/530/note | string |  |
| ./entries/530/origin_version | string | 2.50 |
| ./entries/530/match | string | exact |
| ./entries/530/boundary_source | string | matched instruction window |
| ./entries/530/quality_class | string | exact |
| ./entries/531 | object | 18 |
| ./entries/531/name | string | random |
| ./entries/531/start | integer | 1430436 |
| ./entries/531/end | integer | 1430570 |
| ./entries/531/kind | string | transferred |
| ./entries/531/source_version | string | 2.50 |
| ./entries/531/method | string | fuzzy |
| ./entries/531/quality | number | 0.8889 |
| ./entries/531/exact | boolean | false |
| ./entries/531/base_start | integer | 1247080 |
| ./entries/531/base_end | integer | 1247216 |
| ./entries/531/base_insns | integer | 36 |
| ./entries/531/target_insns | integer | 36 |
| ./entries/531/export_name_of_target | null |  |
| ./entries/531/note | string | best similarity over ret-bounded windows at function starts (margin 0.5889) |
| ./entries/531/origin_version | string | 2.50 |
| ./entries/531/match | string | fuzzy |
| ./entries/531/boundary_source | string | matched instruction window |
| ./entries/531/quality_class | string | fuzzy |
| ./entries/532 | object | 18 |
| ./entries/532/name | string | longjmp |
| ./entries/532/start | integer | 1430576 |
| ./entries/532/end | integer | 1430688 |
| ./entries/532/kind | string | transferred |
| ./entries/532/source_version | string | 2.50 |
| ./entries/532/method | string | exact |
| ./entries/532/quality | integer | 1 |
| ./entries/532/exact | boolean | true |
| ./entries/532/base_start | integer | 1247232 |
| ./entries/532/base_end | integer | 1247344 |
| ./entries/532/base_insns | integer | 35 |
| ./entries/532/target_insns | integer | 35 |
| ./entries/532/export_name_of_target | null |  |
| ./entries/532/note | string |  |
| ./entries/532/origin_version | string | 2.50 |
| ./entries/532/match | string | exact |
| ./entries/532/boundary_source | string | matched instruction window |
| ./entries/532/quality_class | string | exact |
| ./entries/533 | object | 18 |
| ./entries/533/name | string | __dpmi_set_coprocessor_emulation |
| ./entries/533/start | integer | 1430736 |
| ./entries/533/end | integer | 1430774 |
| ./entries/533/kind | string | transferred |
| ./entries/533/source_version | string | 2.50 |
| ./entries/533/method | string | exact |
| ./entries/533/quality | integer | 1 |
| ./entries/533/exact | boolean | true |
| ./entries/533/base_start | integer | 1247904 |
| ./entries/533/base_end | integer | 1247942 |
| ./entries/533/base_insns | integer | 19 |
| ./entries/533/target_insns | integer | 19 |
| ./entries/533/export_name_of_target | null |  |
| ./entries/533/note | string |  |
| ./entries/533/origin_version | string | 2.50 |
| ./entries/533/match | string | exact |
| ./entries/533/boundary_source | string | matched instruction window |
| ./entries/533/quality_class | string | exact |
| ./entries/534 | object | 18 |
| ./entries/534/name | string | _detect_80387 |
| ./entries/534/start | integer | 1430784 |
| ./entries/534/end | integer | 1430860 |
| ./entries/534/kind | string | transferred |
| ./entries/534/source_version | string | 2.50 |
| ./entries/534/method | string | fuzzy |
| ./entries/534/quality | number | 0.9412 |
| ./entries/534/exact | boolean | false |
| ./entries/534/base_start | integer | 1247952 |
| ./entries/534/base_end | integer | 1248026 |
| ./entries/534/base_insns | integer | 34 |
| ./entries/534/target_insns | integer | 34 |
| ./entries/534/export_name_of_target | null |  |
| ./entries/534/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/534/origin_version | string | 2.50 |
| ./entries/534/match | string | fuzzy |
| ./entries/534/boundary_source | string | matched instruction window |
| ./entries/534/quality_class | string | fuzzy |
| ./entries/535 | object | 18 |
| ./entries/535/name | string | _control87 |
| ./entries/535/start | integer | 1431072 |
| ./entries/535/end | integer | 1431110 |
| ./entries/535/kind | string | transferred |
| ./entries/535/source_version | string | 2.50 |
| ./entries/535/method | string | fuzzy |
| ./entries/535/quality | number | 0.9474 |
| ./entries/535/exact | boolean | false |
| ./entries/535/base_start | integer | 1248032 |
| ./entries/535/base_end | integer | 1248069 |
| ./entries/535/base_insns | integer | 19 |
| ./entries/535/target_insns | integer | 19 |
| ./entries/535/export_name_of_target | null |  |
| ./entries/535/note | string | best similarity over ret-bounded windows at function starts (margin 0.7895) |
| ./entries/535/origin_version | string | 2.50 |
| ./entries/535/match | string | fuzzy |
| ./entries/535/boundary_source | string | matched instruction window |
| ./entries/535/quality_class | string | fuzzy |
| ./entries/536 | object | 18 |
| ./entries/536/name | string | __dpmi_get_version |
| ./entries/536/start | integer | 1431120 |
| ./entries/536/end | integer | 1431174 |
| ./entries/536/kind | string | transferred |
| ./entries/536/source_version | string | 2.50 |
| ./entries/536/method | string | exact |
| ./entries/536/quality | integer | 1 |
| ./entries/536/exact | boolean | true |
| ./entries/536/base_start | integer | 1248288 |
| ./entries/536/base_end | integer | 1248342 |
| ./entries/536/base_insns | integer | 23 |
| ./entries/536/target_insns | integer | 23 |
| ./entries/536/export_name_of_target | null |  |
| ./entries/536/note | string |  |
| ./entries/536/origin_version | string | 2.50 |
| ./entries/536/match | string | exact |
| ./entries/536/boundary_source | string | matched instruction window |
| ./entries/536/quality_class | string | exact |
| ./entries/537 | object | 18 |
| ./entries/537/name | string | __movedata |
| ./entries/537/start | integer | 1431184 |
| ./entries/537/end | integer | 1431224 |
| ./entries/537/kind | string | transferred |
| ./entries/537/source_version | string | 2.50 |
| ./entries/537/method | string | exact |
| ./entries/537/quality | integer | 1 |
| ./entries/537/exact | boolean | true |
| ./entries/537/base_start | integer | 1248352 |
| ./entries/537/base_end | integer | 1248392 |
| ./entries/537/base_insns | integer | 19 |
| ./entries/537/target_insns | integer | 19 |
| ./entries/537/export_name_of_target | null |  |
| ./entries/537/note | string |  |
| ./entries/537/origin_version | string | 2.50 |
| ./entries/537/match | string | exact |
| ./entries/537/boundary_source | string | matched instruction window |
| ./entries/537/quality_class | string | exact |
| ./entries/538 | object | 18 |
| ./entries/538/name | string | c1xmalloc |
| ./entries/538/start | integer | 1433472 |
| ./entries/538/end | integer | 1433513 |
| ./entries/538/kind | string | transferred |
| ./entries/538/source_version | string | 2.50 |
| ./entries/538/method | string | fuzzy |
| ./entries/538/quality | number | 0.9412 |
| ./entries/538/exact | boolean | false |
| ./entries/538/base_start | integer | 1249056 |
| ./entries/538/base_end | integer | 1249097 |
| ./entries/538/base_insns | integer | 16 |
| ./entries/538/target_insns | integer | 18 |
| ./entries/538/export_name_of_target | null |  |
| ./entries/538/note | string | best similarity over ret-bounded windows at function starts (margin 0.6287) |
| ./entries/538/origin_version | string | 2.50 |
| ./entries/538/match | string | fuzzy |
| ./entries/538/boundary_source | string | matched instruction window |
| ./entries/538/quality_class | string | fuzzy |
| ./entries/539 | object | 18 |
| ./entries/539/name | string | far_strlen |
| ./entries/539/start | integer | 1433516 |
| ./entries/539/end | integer | 1433543 |
| ./entries/539/kind | string | transferred |
| ./entries/539/source_version | string | 2.50 |
| ./entries/539/method | string | fuzzy |
| ./entries/539/quality | number | 0.9655 |
| ./entries/539/exact | boolean | false |
| ./entries/539/base_start | integer | 1249100 |
| ./entries/539/base_end | integer | 1249129 |
| ./entries/539/base_insns | integer | 15 |
| ./entries/539/target_insns | integer | 14 |
| ./entries/539/export_name_of_target | null |  |
| ./entries/539/note | string | best similarity over ret-bounded windows at function starts (margin 0.6877) |
| ./entries/539/origin_version | string | 2.50 |
| ./entries/539/match | string | fuzzy |
| ./entries/539/boundary_source | string | matched instruction window |
| ./entries/539/quality_class | string | fuzzy |
| ./entries/540 | object | 18 |
| ./entries/540/name | string | atohex |
| ./entries/540/start | integer | 1433544 |
| ./entries/540/end | integer | 1433590 |
| ./entries/540/kind | string | transferred |
| ./entries/540/source_version | string | 2.50 |
| ./entries/540/method | string | fuzzy |
| ./entries/540/quality | number | 0.9767 |
| ./entries/540/exact | boolean | false |
| ./entries/540/base_start | integer | 1249132 |
| ./entries/540/base_end | integer | 1249180 |
| ./entries/540/base_insns | integer | 22 |
| ./entries/540/target_insns | integer | 21 |
| ./entries/540/export_name_of_target | null |  |
| ./entries/540/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/540/origin_version | string | 2.50 |
| ./entries/540/match | string | fuzzy |
| ./entries/540/boundary_source | string | matched instruction window |
| ./entries/540/quality_class | string | fuzzy |
| ./entries/541 | object | 18 |
| ./entries/541/name | string | new_arg |
| ./entries/541/start | integer | 1433592 |
| ./entries/541/end | integer | 1433621 |
| ./entries/541/kind | string | transferred |
| ./entries/541/source_version | string | 2.50 |
| ./entries/541/method | string | exact |
| ./entries/541/quality | integer | 1 |
| ./entries/541/exact | boolean | true |
| ./entries/541/base_start | integer | 1249184 |
| ./entries/541/base_end | integer | 1249213 |
| ./entries/541/base_insns | integer | 14 |
| ./entries/541/target_insns | integer | 14 |
| ./entries/541/export_name_of_target | null |  |
| ./entries/541/note | string |  |
| ./entries/541/origin_version | string | 2.50 |
| ./entries/541/match | string | exact |
| ./entries/541/boundary_source | string | matched instruction window |
| ./entries/541/quality_class | string | exact |
| ./entries/542 | object | 18 |
| ./entries/542/name | string | delete_arg |
| ./entries/542/start | integer | 1433624 |
| ./entries/542/end | integer | 1433722 |
| ./entries/542/kind | string | transferred |
| ./entries/542/source_version | string | 2.50 |
| ./entries/542/method | string | fuzzy |
| ./entries/542/quality | number | 0.9756 |
| ./entries/542/exact | boolean | false |
| ./entries/542/base_start | integer | 1249216 |
| ./entries/542/base_end | integer | 1249316 |
| ./entries/542/base_insns | integer | 41 |
| ./entries/542/target_insns | integer | 41 |
| ./entries/542/export_name_of_target | null |  |
| ./entries/542/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/542/origin_version | string | 2.50 |
| ./entries/542/match | string | fuzzy |
| ./entries/542/boundary_source | string | matched instruction window |
| ./entries/542/quality_class | string | fuzzy |
| ./entries/543 | object | 18 |
| ./entries/543/name | string | new_arglist |
| ./entries/543/start | integer | 1433724 |
| ./entries/543/end | integer | 1433776 |
| ./entries/543/kind | string | transferred |
| ./entries/543/source_version | string | 2.50 |
| ./entries/543/method | string | exact |
| ./entries/543/quality | integer | 1 |
| ./entries/543/exact | boolean | true |
| ./entries/543/base_start | integer | 1249320 |
| ./entries/543/base_end | integer | 1249372 |
| ./entries/543/base_insns | integer | 23 |
| ./entries/543/target_insns | integer | 23 |
| ./entries/543/export_name_of_target | null |  |
| ./entries/543/note | string |  |
| ./entries/543/origin_version | string | 2.50 |
| ./entries/543/match | string | exact |
| ./entries/543/boundary_source | string | matched instruction window |
| ./entries/543/quality_class | string | exact |
| ./entries/544 | object | 18 |
| ./entries/544/name | string | delete_arglist |
| ./entries/544/start | integer | 1433780 |
| ./entries/544/end | integer | 1433833 |
| ./entries/544/kind | string | transferred |
| ./entries/544/source_version | string | 2.50 |
| ./entries/544/method | string | fuzzy |
| ./entries/544/quality | number | 0.9796 |
| ./entries/544/exact | boolean | false |
| ./entries/544/base_start | integer | 1249376 |
| ./entries/544/base_end | integer | 1249431 |
| ./entries/544/base_insns | integer | 25 |
| ./entries/544/target_insns | integer | 24 |
| ./entries/544/export_name_of_target | null |  |
| ./entries/544/note | string | best similarity over ret-bounded windows at function starts (margin 0.3355) |
| ./entries/544/origin_version | string | 2.50 |
| ./entries/544/match | string | fuzzy |
| ./entries/544/boundary_source | string | matched instruction window |
| ./entries/544/quality_class | string | fuzzy |
| ./entries/545 | object | 18 |
| ./entries/545/name | string | parse_arg |
| ./entries/545/start | integer | 1433848 |
| ./entries/545/end | integer | 1434090 |
| ./entries/545/kind | string | transferred |
| ./entries/545/source_version | string | 2.50 |
| ./entries/545/method | string | fuzzy |
| ./entries/545/quality | number | 0.8333 |
| ./entries/545/exact | boolean | false |
| ./entries/545/base_start | integer | 1249444 |
| ./entries/545/base_end | integer | 1249650 |
| ./entries/545/base_insns | integer | 82 |
| ./entries/545/target_insns | integer | 98 |
| ./entries/545/export_name_of_target | null |  |
| ./entries/545/note | string | best similarity over ret-bounded windows at function starts (margin 0.5958) |
| ./entries/545/origin_version | string | 2.50 |
| ./entries/545/match | string | fuzzy |
| ./entries/545/boundary_source | string | matched instruction window |
| ./entries/545/quality_class | string | fuzzy |
| ./entries/546 | object | 18 |
| ./entries/546/name | string | parse_bytes |
| ./entries/546/start | integer | 1434092 |
| ./entries/546/end | integer | 1434282 |
| ./entries/546/kind | string | transferred |
| ./entries/546/source_version | string | 2.50 |
| ./entries/546/method | string | fuzzy |
| ./entries/546/quality | number | 0.9677 |
| ./entries/546/exact | boolean | false |
| ./entries/546/base_start | integer | 1249652 |
| ./entries/546/base_end | integer | 1249840 |
| ./entries/546/base_insns | integer | 77 |
| ./entries/546/target_insns | integer | 78 |
| ./entries/546/export_name_of_target | null |  |
| ./entries/546/note | string | best similarity over ret-bounded windows at function starts (margin 0.7293) |
| ./entries/546/origin_version | string | 2.50 |
| ./entries/546/match | string | fuzzy |
| ./entries/546/boundary_source | string | matched instruction window |
| ./entries/546/quality_class | string | fuzzy |
| ./entries/547 | object | 18 |
| ./entries/547/name | string | count_args |
| ./entries/547/start | integer | 1434476 |
| ./entries/547/end | integer | 1434561 |
| ./entries/547/kind | string | transferred |
| ./entries/547/source_version | string | 2.50 |
| ./entries/547/method | string | fuzzy |
| ./entries/547/quality | number | 0.9545 |
| ./entries/547/exact | boolean | false |
| ./entries/547/base_start | integer | 1249844 |
| ./entries/547/base_end | integer | 1249931 |
| ./entries/547/base_insns | integer | 44 |
| ./entries/547/target_insns | integer | 44 |
| ./entries/547/export_name_of_target | null |  |
| ./entries/547/note | string | best similarity over ret-bounded windows at function starts (margin 0.6059) |
| ./entries/547/origin_version | string | 2.50 |
| ./entries/547/match | string | fuzzy |
| ./entries/547/boundary_source | string | matched instruction window |
| ./entries/547/quality_class | string | fuzzy |
| ./entries/548 | object | 18 |
| ./entries/548/name | string | fill_args |
| ./entries/548/start | integer | 1434564 |
| ./entries/548/end | integer | 1434715 |
| ./entries/548/kind | string | transferred |
| ./entries/548/source_version | string | 2.50 |
| ./entries/548/method | string | fuzzy |
| ./entries/548/quality | number | 0.9618 |
| ./entries/548/exact | boolean | false |
| ./entries/548/base_start | integer | 1249932 |
| ./entries/548/base_end | integer | 1250095 |
| ./entries/548/base_insns | integer | 66 |
| ./entries/548/target_insns | integer | 65 |
| ./entries/548/export_name_of_target | null |  |
| ./entries/548/note | string | best similarity over ret-bounded windows at function starts (margin 0.7952) |
| ./entries/548/origin_version | string | 2.50 |
| ./entries/548/match | string | fuzzy |
| ./entries/548/boundary_source | string | matched instruction window |
| ./entries/548/quality_class | string | fuzzy |
| ./entries/549 | object | 18 |
| ./entries/549/name | string | expand_wildcards |
| ./entries/549/start | integer | 1435024 |
| ./entries/549/end | integer | 1435098 |
| ./entries/549/kind | string | transferred |
| ./entries/549/source_version | string | 2.50 |
| ./entries/549/method | string | fuzzy |
| ./entries/549/quality | number | 0.9565 |
| ./entries/549/exact | boolean | false |
| ./entries/549/base_start | integer | 1250280 |
| ./entries/549/base_end | integer | 1250358 |
| ./entries/549/base_insns | integer | 35 |
| ./entries/549/target_insns | integer | 34 |
| ./entries/549/export_name_of_target | null |  |
| ./entries/549/note | string | best similarity over ret-bounded windows at function starts (margin 0.7851) |
| ./entries/549/origin_version | string | 2.50 |
| ./entries/549/match | string | fuzzy |
| ./entries/549/boundary_source | string | matched instruction window |
| ./entries/549/quality_class | string | fuzzy |
| ./entries/550 | object | 18 |
| ./entries/550/name | string | __main |
| ./entries/550/start | integer | 1436432 |
| ./entries/550/end | integer | 1436496 |
| ./entries/550/kind | string | transferred |
| ./entries/550/source_version | string | 2.50 |
| ./entries/550/method | string | exact |
| ./entries/550/quality | integer | 1 |
| ./entries/550/exact | boolean | true |
| ./entries/550/base_start | integer | 1253024 |
| ./entries/550/base_end | integer | 1253088 |
| ./entries/550/base_insns | integer | 25 |
| ./entries/550/target_insns | integer | 25 |
| ./entries/550/export_name_of_target | null |  |
| ./entries/550/note | string |  |
| ./entries/550/origin_version | string | 2.50 |
| ./entries/550/match | string | exact |
| ./entries/550/boundary_source | string | matched instruction window |
| ./entries/550/quality_class | string | exact |
| ./entries/551 | object | 18 |
| ./entries/551/name | string | cd_sendrequest_body |
| ./entries/551/start | integer | 1436512 |
| ./entries/551/end | integer | 1436547 |
| ./entries/551/kind | string | transferred |
| ./entries/551/source_version | string | 2.50 |
| ./entries/551/method | string | fuzzy |
| ./entries/551/quality | number | 0.9231 |
| ./entries/551/exact | boolean | false |
| ./entries/551/base_start | integer | 1253104 |
| ./entries/551/base_end | integer | 1253135 |
| ./entries/551/base_insns | integer | 13 |
| ./entries/551/target_insns | integer | 13 |
| ./entries/551/export_name_of_target | null |  |
| ./entries/551/note | string | best similarity over ret-bounded windows at function starts (margin 0.1538) |
| ./entries/551/origin_version | string | 2.50 |
| ./entries/551/match | string | fuzzy |
| ./entries/551/boundary_source | string | matched instruction window |
| ./entries/551/quality_class | string | fuzzy |
| ./entries/552 | object | 18 |
| ./entries/552/name | string | cd_getdriveletters_body |
| ./entries/552/start | integer | 1436560 |
| ./entries/552/end | integer | 1436595 |
| ./entries/552/kind | string | transferred |
| ./entries/552/source_version | string | 2.50 |
| ./entries/552/method | string | fuzzy |
| ./entries/552/quality | number | 0.9231 |
| ./entries/552/exact | boolean | false |
| ./entries/552/base_start | integer | 1253136 |
| ./entries/552/base_end | integer | 1253167 |
| ./entries/552/base_insns | integer | 13 |
| ./entries/552/target_insns | integer | 13 |
| ./entries/552/export_name_of_target | null |  |
| ./entries/552/note | string | best similarity over ret-bounded windows at function starts (margin 0.2915) |
| ./entries/552/origin_version | string | 2.50 |
| ./entries/552/match | string | fuzzy |
| ./entries/552/boundary_source | string | matched instruction window |
| ./entries/552/quality_class | string | fuzzy |
| ./entries/553 | object | 18 |
| ./entries/553/name | string | __isatty |
| ./entries/553/start | integer | 1436960 |
| ./entries/553/end | integer | 1437014 |
| ./entries/553/kind | string | transferred |
| ./entries/553/source_version | string | 2.50 |
| ./entries/553/method | string | fuzzy |
| ./entries/553/quality | number | 0.8205 |
| ./entries/553/exact | boolean | false |
| ./entries/553/base_start | integer | 1277792 |
| ./entries/553/base_end | integer | 1277846 |
| ./entries/553/base_insns | integer | 20 |
| ./entries/553/target_insns | integer | 19 |
| ./entries/553/export_name_of_target | null |  |
| ./entries/553/note | string | bounds inverted (0x165610 > 0x162010); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.2051) |
| ./entries/553/origin_version | string | 2.50 |
| ./entries/553/match | string | fuzzy |
| ./entries/553/boundary_source | string | matched instruction window |
| ./entries/553/quality_class | string | fuzzy |
| ./entries/554 | object | 18 |
| ./entries/554/name | string | __file_handle_set |
| ./entries/554/start | integer | 1437024 |
| ./entries/554/end | integer | 1437210 |
| ./entries/554/kind | string | transferred |
| ./entries/554/source_version | string | 2.50 |
| ./entries/554/method | string | fuzzy |
| ./entries/554/quality | number | 0.9259 |
| ./entries/554/exact | boolean | false |
| ./entries/554/base_start | integer | 1253360 |
| ./entries/554/base_end | integer | 1253544 |
| ./entries/554/base_insns | integer | 54 |
| ./entries/554/target_insns | integer | 54 |
| ./entries/554/export_name_of_target | null |  |
| ./entries/554/note | string | best similarity over ret-bounded windows at function starts (margin 0.6983) |
| ./entries/554/origin_version | string | 2.50 |
| ./entries/554/match | string | fuzzy |
| ./entries/554/boundary_source | string | matched instruction window |
| ./entries/554/quality_class | string | fuzzy |
| ./entries/555 | object | 18 |
| ./entries/555/name | string | _dos_setfileattr_body |
| ./entries/555/start | integer | 1437680 |
| ./entries/555/end | integer | 1437692 |
| ./entries/555/kind | string | transferred |
| ./entries/555/source_version | string | 2.50 |
| ./entries/555/method | string | fuzzy |
| ./entries/555/quality | number | 0.9231 |
| ./entries/555/exact | boolean | false |
| ./entries/555/base_start | integer | 1277856 |
| ./entries/555/base_end | integer | 1277870 |
| ./entries/555/base_insns | integer | 7 |
| ./entries/555/target_insns | integer | 6 |
| ./entries/555/export_name_of_target | null |  |
| ./entries/555/note | string | best similarity over ret-bounded windows at function starts (margin 0.3516) |
| ./entries/555/origin_version | string | 2.50 |
| ./entries/555/match | string | fuzzy |
| ./entries/555/boundary_source | string | matched instruction window |
| ./entries/555/quality_class | string | fuzzy |
| ./entries/556 | object | 18 |
| ./entries/556/name | string | __dj_movedata |
| ./entries/556/start | integer | 1438576 |
| ./entries/556/end | integer | 1438615 |
| ./entries/556/kind | string | transferred |
| ./entries/556/source_version | string | 2.50 |
| ./entries/556/method | string | exact |
| ./entries/556/quality | integer | 1 |
| ./entries/556/exact | boolean | true |
| ./entries/556/base_start | integer | 1254368 |
| ./entries/556/base_end | integer | 1254407 |
| ./entries/556/base_insns | integer | 17 |
| ./entries/556/target_insns | integer | 17 |
| ./entries/556/export_name_of_target | null |  |
| ./entries/556/note | string |  |
| ./entries/556/origin_version | string | 2.50 |
| ./entries/556/match | string | exact |
| ./entries/556/boundary_source | string | matched instruction window |
| ./entries/556/quality_class | string | exact |
| ./entries/557 | object | 18 |
| ./entries/557/name | string | roundl |
| ./entries/557/start | integer | 1444176 |
| ./entries/557/end | integer | 1444481 |
| ./entries/557/kind | string | transferred |
| ./entries/557/source_version | string | 2.50 |
| ./entries/557/method | string | fuzzy |
| ./entries/557/quality | number | 0.8065 |
| ./entries/557/exact | boolean | false |
| ./entries/557/base_start | integer | 1259888 |
| ./entries/557/base_end | integer | 1260197 |
| ./entries/557/base_insns | integer | 127 |
| ./entries/557/target_insns | integer | 121 |
| ./entries/557/export_name_of_target | null |  |
| ./entries/557/note | string | best similarity over ret-bounded windows at function starts (margin 0.6411) |
| ./entries/557/origin_version | string | 2.50 |
| ./entries/557/match | string | fuzzy |
| ./entries/557/boundary_source | string | matched instruction window |
| ./entries/557/quality_class | string | fuzzy |
| ./entries/558 | object | 18 |
| ./entries/558/name | string | ScreenSetCursor |
| ./entries/558/start | integer | 1444960 |
| ./entries/558/end | integer | 1444998 |
| ./entries/558/kind | string | transferred |
| ./entries/558/source_version | string | 2.50 |
| ./entries/558/method | string | exact |
| ./entries/558/quality | integer | 1 |
| ./entries/558/exact | boolean | true |
| ./entries/558/base_start | integer | 1260512 |
| ./entries/558/base_end | integer | 1260550 |
| ./entries/558/base_insns | integer | 15 |
| ./entries/558/target_insns | integer | 15 |
| ./entries/558/export_name_of_target | null |  |
| ./entries/558/note | string |  |
| ./entries/558/origin_version | string | 2.50 |
| ./entries/558/match | string | exact |
| ./entries/558/boundary_source | string | matched instruction window |
| ./entries/558/quality_class | string | exact |
| ./entries/559 | object | 18 |
| ./entries/559/name | string | ScreenGetCursor |
| ./entries/559/start | integer | 1445008 |
| ./entries/559/end | integer | 1445059 |
| ./entries/559/kind | string | transferred |
| ./entries/559/source_version | string | 2.50 |
| ./entries/559/method | string | fuzzy |
| ./entries/559/quality | number | 0.8182 |
| ./entries/559/exact | boolean | false |
| ./entries/559/base_start | integer | 1260560 |
| ./entries/559/base_end | integer | 1260611 |
| ./entries/559/base_insns | integer | 22 |
| ./entries/559/target_insns | integer | 22 |
| ./entries/559/export_name_of_target | null |  |
| ./entries/559/note | string | best similarity over ret-bounded windows at function starts (margin 0.4778) |
| ./entries/559/origin_version | string | 2.50 |
| ./entries/559/match | string | fuzzy |
| ./entries/559/boundary_source | string | matched instruction window |
| ./entries/559/quality_class | string | fuzzy |
| ./entries/560 | object | 18 |
| ./entries/560/name | string | ScreenPutChar |
| ./entries/560/start | integer | 1445072 |
| ./entries/560/end | integer | 1445176 |
| ./entries/560/kind | string | transferred |
| ./entries/560/source_version | string | 2.50 |
| ./entries/560/method | string | fuzzy |
| ./entries/560/quality | number | 0.9333 |
| ./entries/560/exact | boolean | false |
| ./entries/560/base_start | integer | 1260624 |
| ./entries/560/base_end | integer | 1260725 |
| ./entries/560/base_insns | integer | 37 |
| ./entries/560/target_insns | integer | 38 |
| ./entries/560/export_name_of_target | null |  |
| ./entries/560/note | string | best similarity over ret-bounded windows at function starts (margin None) |
| ./entries/560/origin_version | string | 2.50 |
| ./entries/560/match | string | fuzzy |
| ./entries/560/boundary_source | string | matched instruction window |
| ./entries/560/quality_class | string | fuzzy |
| ./entries/561 | object | 18 |
| ./entries/561/name | string | _doscan |
| ./entries/561/start | integer | 1445264 |
| ./entries/561/end | integer | 1445292 |
| ./entries/561/kind | string | transferred |
| ./entries/561/source_version | string | 2.50 |
| ./entries/561/method | string | exact |
| ./entries/561/quality | integer | 1 |
| ./entries/561/exact | boolean | true |
| ./entries/561/base_start | integer | 1260816 |
| ./entries/561/base_end | integer | 1260844 |
| ./entries/561/base_insns | integer | 10 |
| ./entries/561/target_insns | integer | 10 |
| ./entries/561/export_name_of_target | null |  |
| ./entries/561/note | string |  |
| ./entries/561/origin_version | string | 2.50 |
| ./entries/561/match | string | exact |
| ./entries/561/boundary_source | string | matched instruction window |
| ./entries/561/quality_class | string | exact |
| ./entries/562 | object | 18 |
| ./entries/562/name | string | _instr |
| ./entries/562/start | integer | 1447144 |
| ./entries/562/end | integer | 1447415 |
| ./entries/562/kind | string | transferred |
| ./entries/562/source_version | string | 2.50 |
| ./entries/562/method | string | fuzzy |
| ./entries/562/quality | number | 0.8796 |
| ./entries/562/exact | boolean | false |
| ./entries/562/base_start | integer | 1262664 |
| ./entries/562/base_end | integer | 1262925 |
| ./entries/562/base_insns | integer | 95 |
| ./entries/562/target_insns | integer | 96 |
| ./entries/562/export_name_of_target | null |  |
| ./entries/562/note | string | best similarity over ret-bounded windows at function starts (margin 0.685) |
| ./entries/562/origin_version | string | 2.50 |
| ./entries/562/match | string | fuzzy |
| ./entries/562/boundary_source | string | matched instruction window |
| ./entries/562/quality_class | string | fuzzy |
| ./entries/563 | object | 18 |
| ./entries/563/name | string | ScreenCols |
| ./entries/563/start | integer | 1447648 |
| ./entries/563/end | integer | 1447673 |
| ./entries/563/kind | string | transferred |
| ./entries/563/source_version | string | 2.50 |
| ./entries/563/method | string | fuzzy |
| ./entries/563/quality | number | 0.8235 |
| ./entries/563/exact | boolean | false |
| ./entries/563/base_start | integer | 1263136 |
| ./entries/563/base_end | integer | 1263163 |
| ./entries/563/base_insns | integer | 9 |
| ./entries/563/target_insns | integer | 8 |
| ./entries/563/export_name_of_target | null |  |
| ./entries/563/note | string | best similarity over ret-bounded windows at function starts (margin 0.3529) |
| ./entries/563/origin_version | string | 2.50 |
| ./entries/563/match | string | fuzzy |
| ./entries/563/boundary_source | string | matched instruction window |
| ./entries/563/quality_class | string | fuzzy |
| ./entries/564 | object | 18 |
| ./entries/564/name | string | ScreenMode |
| ./entries/564/start | integer | 1447680 |
| ./entries/564/end | integer | 1447704 |
| ./entries/564/kind | string | transferred |
| ./entries/564/source_version | string | 2.50 |
| ./entries/564/method | string | fuzzy |
| ./entries/564/quality | number | 0.8235 |
| ./entries/564/exact | boolean | false |
| ./entries/564/base_start | integer | 1263168 |
| ./entries/564/base_end | integer | 1263194 |
| ./entries/564/base_insns | integer | 9 |
| ./entries/564/target_insns | integer | 8 |
| ./entries/564/export_name_of_target | null |  |
| ./entries/564/note | string | best similarity over ret-bounded windows at function starts (margin 0.4902) |
| ./entries/564/origin_version | string | 2.50 |
| ./entries/564/match | string | fuzzy |
| ./entries/564/boundary_source | string | matched instruction window |
| ./entries/564/quality_class | string | fuzzy |
| ./entries/565 | object | 18 |
| ./entries/565/name | string | _chmod |
| ./entries/565/start | integer | 1449856 |
| ./entries/565/end | integer | 1449993 |
| ./entries/565/kind | string | transferred |
| ./entries/565/source_version | string | 2.50 |
| ./entries/565/method | string | fuzzy |
| ./entries/565/quality | number | 0.8989 |
| ./entries/565/exact | boolean | false |
| ./entries/565/base_start | integer | 1278336 |
| ./entries/565/base_end | integer | 1278473 |
| ./entries/565/base_insns | integer | 45 |
| ./entries/565/target_insns | integer | 44 |
| ./entries/565/export_name_of_target | null |  |
| ./entries/565/note | string | best similarity over ret-bounded windows at function starts (margin 0.4295) |
| ./entries/565/origin_version | string | 2.50 |
| ./entries/565/match | string | fuzzy |
| ./entries/565/boundary_source | string | matched instruction window |
| ./entries/565/quality_class | string | fuzzy |
| ./entries/566 | object | 18 |
| ./entries/566/name | string | __getdisk |
| ./entries/566/start | integer | 1450000 |
| ./entries/566/end | integer | 1450026 |
| ./entries/566/kind | string | transferred |
| ./entries/566/source_version | string | 2.50 |
| ./entries/566/method | string | exact |
| ./entries/566/quality | integer | 1 |
| ./entries/566/exact | boolean | true |
| ./entries/566/base_start | integer | 1279360 |
| ./entries/566/base_end | integer | 1279386 |
| ./entries/566/base_insns | integer | 11 |
| ./entries/566/target_insns | integer | 11 |
| ./entries/566/export_name_of_target | null |  |
| ./entries/566/note | string |  |
| ./entries/566/origin_version | string | 2.50 |
| ./entries/566/match | string | exact |
| ./entries/566/boundary_source | string | matched instruction window |
| ./entries/566/quality_class | string | exact |
| ./entries/567 | object | 18 |
| ./entries/567/name | string | talloc |
| ./entries/567/start | integer | 1452576 |
| ./entries/567/end | integer | 1452596 |
| ./entries/567/kind | string | transferred |
| ./entries/567/source_version | string | 2.50 |
| ./entries/567/method | string | exact |
| ./entries/567/quality | integer | 1 |
| ./entries/567/exact | boolean | true |
| ./entries/567/base_start | integer | 1265824 |
| ./entries/567/base_end | integer | 1265844 |
| ./entries/567/base_insns | integer | 8 |
| ./entries/567/target_insns | integer | 8 |
| ./entries/567/export_name_of_target | null |  |
| ./entries/567/note | string |  |
| ./entries/567/origin_version | string | 2.50 |
| ./entries/567/match | string | exact |
| ./entries/567/boundary_source | string | matched instruction window |
| ./entries/567/quality_class | string | exact |
| ./entries/568 | object | 18 |
| ./entries/568/name | string | check_talloc |
| ./entries/568/start | integer | 1452600 |
| ./entries/568/end | integer | 1452639 |
| ./entries/568/kind | string | transferred |
| ./entries/568/source_version | string | 2.50 |
| ./entries/568/method | string | exact |
| ./entries/568/quality | integer | 1 |
| ./entries/568/exact | boolean | true |
| ./entries/568/base_start | integer | 1265848 |
| ./entries/568/base_end | integer | 1265887 |
| ./entries/568/base_insns | integer | 12 |
| ./entries/568/target_insns | integer | 12 |
| ./entries/568/export_name_of_target | null |  |
| ./entries/568/note | string |  |
| ./entries/568/origin_version | string | 2.50 |
| ./entries/568/match | string | exact |
| ./entries/568/boundary_source | string | matched instruction window |
| ./entries/568/quality_class | string | exact |
| ./entries/569 | object | 18 |
| ./entries/569/name | string | _dos_exec |
| ./entries/569/start | integer | 1455020 |
| ./entries/569/end | integer | 1455078 |
| ./entries/569/kind | string | transferred |
| ./entries/569/source_version | string | 2.50 |
| ./entries/569/method | string | exact |
| ./entries/569/quality | integer | 1 |
| ./entries/569/exact | boolean | true |
| ./entries/569/base_start | integer | 1267460 |
| ./entries/569/base_end | integer | 1267518 |
| ./entries/569/base_insns | integer | 17 |
| ./entries/569/target_insns | integer | 17 |
| ./entries/569/export_name_of_target | null |  |
| ./entries/569/note | string |  |
| ./entries/569/origin_version | string | 2.50 |
| ./entries/569/match | string | exact |
| ./entries/569/boundary_source | string | matched instruction window |
| ./entries/569/quality_class | string | exact |
| ./entries/570 | object | 18 |
| ./entries/570/name | string | __dpmi_get_segment_limit |
| ./entries/570/start | integer | 1459840 |
| ./entries/570/end | integer | 1459857 |
| ./entries/570/kind | string | transferred |
| ./entries/570/source_version | string | 2.50 |
| ./entries/570/method | string | exact |
| ./entries/570/quality | integer | 1 |
| ./entries/570/exact | boolean | true |
| ./entries/570/base_start | integer | 1273152 |
| ./entries/570/base_end | integer | 1273169 |
| ./entries/570/base_insns | integer | 9 |
| ./entries/570/target_insns | integer | 9 |
| ./entries/570/export_name_of_target | null |  |
| ./entries/570/note | string |  |
| ./entries/570/origin_version | string | 2.50 |
| ./entries/570/match | string | exact |
| ./entries/570/boundary_source | string | matched instruction window |
| ./entries/570/quality_class | string | exact |
| ./entries/571 | object | 18 |
| ./entries/571/name | string | __dpmi_get_processor_exception_handler_vector |
| ./entries/571/start | integer | 1459888 |
| ./entries/571/end | integer | 1459931 |
| ./entries/571/kind | string | transferred |
| ./entries/571/source_version | string | 2.50 |
| ./entries/571/method | string | exact |
| ./entries/571/quality | integer | 1 |
| ./entries/571/exact | boolean | true |
| ./entries/571/base_start | integer | 1273184 |
| ./entries/571/base_end | integer | 1273227 |
| ./entries/571/base_insns | integer | 18 |
| ./entries/571/target_insns | integer | 18 |
| ./entries/571/export_name_of_target | null |  |
| ./entries/571/note | string |  |
| ./entries/571/origin_version | string | 2.50 |
| ./entries/571/match | string | exact |
| ./entries/571/boundary_source | string | matched instruction window |
| ./entries/571/quality_class | string | exact |
| ./entries/572 | object | 18 |
| ./entries/572/name | string | __dpmi_set_processor_exception_handler_vector |
| ./entries/572/start | integer | 1459936 |
| ./entries/572/end | integer | 1459979 |
| ./entries/572/kind | string | transferred |
| ./entries/572/source_version | string | 2.50 |
| ./entries/572/method | string | exact |
| ./entries/572/quality | integer | 1 |
| ./entries/572/exact | boolean | true |
| ./entries/572/base_start | integer | 1273232 |
| ./entries/572/base_end | integer | 1273275 |
| ./entries/572/base_insns | integer | 18 |
| ./entries/572/target_insns | integer | 18 |
| ./entries/572/export_name_of_target | null |  |
| ./entries/572/note | string |  |
| ./entries/572/origin_version | string | 2.50 |
| ./entries/572/match | string | exact |
| ./entries/572/boundary_source | string | matched instruction window |
| ./entries/572/quality_class | string | exact |
| ./entries/573 | object | 18 |
| ./entries/573/name | string | __dpmi_set_real_mode_interrupt_vector |
| ./entries/573/start | integer | 1459984 |
| ./entries/573/end | integer | 1460028 |
| ./entries/573/kind | string | transferred |
| ./entries/573/source_version | string | 2.50 |
| ./entries/573/method | string | exact |
| ./entries/573/quality | integer | 1 |
| ./entries/573/exact | boolean | true |
| ./entries/573/base_start | integer | 1273280 |
| ./entries/573/base_end | integer | 1273324 |
| ./entries/573/base_insns | integer | 18 |
| ./entries/573/target_insns | integer | 18 |
| ./entries/573/export_name_of_target | null |  |
| ./entries/573/note | string |  |
| ./entries/573/origin_version | string | 2.50 |
| ./entries/573/match | string | exact |
| ./entries/573/boundary_source | string | matched instruction window |
| ./entries/573/quality_class | string | exact |
| ./entries/574 | object | 18 |
| ./entries/574/name | string | __dpmi_free_real_mode_callback |
| ./entries/574/start | integer | 1460032 |
| ./entries/574/end | integer | 1460071 |
| ./entries/574/kind | string | transferred |
| ./entries/574/source_version | string | 2.50 |
| ./entries/574/method | string | exact |
| ./entries/574/quality | integer | 1 |
| ./entries/574/exact | boolean | true |
| ./entries/574/base_start | integer | 1273328 |
| ./entries/574/base_end | integer | 1273367 |
| ./entries/574/base_insns | integer | 15 |
| ./entries/574/target_insns | integer | 15 |
| ./entries/574/export_name_of_target | null |  |
| ./entries/574/note | string |  |
| ./entries/574/origin_version | string | 2.50 |
| ./entries/574/match | string | exact |
| ./entries/574/boundary_source | string | matched instruction window |
| ./entries/574/quality_class | string | exact |
| ./entries/575 | object | 18 |
| ./entries/575/name | string | __dpmi_get_real_mode_interrupt_vector |
| ./entries/575/start | integer | 1460080 |
| ./entries/575/end | integer | 1460124 |
| ./entries/575/kind | string | transferred |
| ./entries/575/source_version | string | 2.50 |
| ./entries/575/method | string | exact |
| ./entries/575/quality | integer | 1 |
| ./entries/575/exact | boolean | true |
| ./entries/575/base_start | integer | 1273376 |
| ./entries/575/base_end | integer | 1273420 |
| ./entries/575/base_insns | integer | 18 |
| ./entries/575/target_insns | integer | 18 |
| ./entries/575/export_name_of_target | null |  |
| ./entries/575/note | string |  |
| ./entries/575/origin_version | string | 2.50 |
| ./entries/575/match | string | exact |
| ./entries/575/boundary_source | string | matched instruction window |
| ./entries/575/quality_class | string | exact |
| ./entries/576 | object | 18 |
| ./entries/576/name | string | __dpmi_allocate_real_mode_callback |
| ./entries/576/start | integer | 1460128 |
| ./entries/576/end | integer | 1460192 |
| ./entries/576/kind | string | transferred |
| ./entries/576/source_version | string | 2.50 |
| ./entries/576/method | string | exact |
| ./entries/576/quality | integer | 1 |
| ./entries/576/exact | boolean | true |
| ./entries/576/base_start | integer | 1273424 |
| ./entries/576/base_end | integer | 1273488 |
| ./entries/576/base_insns | integer | 29 |
| ./entries/576/target_insns | integer | 29 |
| ./entries/576/export_name_of_target | null |  |
| ./entries/576/note | string |  |
| ./entries/576/origin_version | string | 2.50 |
| ./entries/576/match | string | exact |
| ./entries/576/boundary_source | string | matched instruction window |
| ./entries/576/quality_class | string | exact |
| ./entries/577 | object | 18 |
| ./entries/577/name | string | __dup |
| ./entries/577/start | integer | 1461328 |
| ./entries/577/end | integer | 1461434 |
| ./entries/577/kind | string | transferred |
| ./entries/577/source_version | string | 2.50 |
| ./entries/577/method | string | fuzzy |
| ./entries/577/quality | number | 0.8955 |
| ./entries/577/exact | boolean | false |
| ./entries/577/base_start | integer | 1273504 |
| ./entries/577/base_end | integer | 1273592 |
| ./entries/577/base_insns | integer | 30 |
| ./entries/577/target_insns | integer | 37 |
| ./entries/577/export_name_of_target | null |  |
| ./entries/577/note | string | best similarity over ret-bounded windows at function starts (margin 0.6622) |
| ./entries/577/origin_version | string | 2.50 |
| ./entries/577/match | string | fuzzy |
| ./entries/577/boundary_source | string | matched instruction window |
| ./entries/577/quality_class | string | fuzzy |
| ./entries/578 | object | 18 |
| ./entries/578/name | string | _fwalk |
| ./entries/578/start | integer | 1461760 |
| ./entries/578/end | integer | 1461823 |
| ./entries/578/kind | string | transferred |
| ./entries/578/source_version | string | 2.50 |
| ./entries/578/method | string | exact |
| ./entries/578/quality | integer | 1 |
| ./entries/578/exact | boolean | true |
| ./entries/578/base_start | integer | 1280928 |
| ./entries/578/base_end | integer | 1280991 |
| ./entries/578/base_insns | integer | 32 |
| ./entries/578/target_insns | integer | 32 |
| ./entries/578/export_name_of_target | null |  |
| ./entries/578/note | string |  |
| ./entries/578/origin_version | string | 2.50 |
| ./entries/578/match | string | exact |
| ./entries/578/boundary_source | string | matched instruction window |
| ./entries/578/quality_class | string | exact |
| ./entries/579 | object | 18 |
| ./entries/579/name | string | _file_time_stamp |
| ./entries/579/start | integer | 1461824 |
| ./entries/579/end | integer | 1461931 |
| ./entries/579/kind | string | transferred |
| ./entries/579/source_version | string | 2.50 |
| ./entries/579/method | string | exact |
| ./entries/579/quality | integer | 1 |
| ./entries/579/exact | boolean | true |
| ./entries/579/base_start | integer | 1273984 |
| ./entries/579/base_end | integer | 1274091 |
| ./entries/579/base_insns | integer | 43 |
| ./entries/579/target_insns | integer | 43 |
| ./entries/579/export_name_of_target | null |  |
| ./entries/579/note | string |  |
| ./entries/579/origin_version | string | 2.50 |
| ./entries/579/match | string | exact |
| ./entries/579/boundary_source | string | matched instruction window |
| ./entries/579/quality_class | string | exact |
| ./entries/580 | object | 18 |
| ./entries/580/name | string | strncat |
| ./entries/580/start | integer | 1463824 |
| ./entries/580/end | integer | 1463882 |
| ./entries/580/kind | string | transferred |
| ./entries/580/source_version | string | 2.50 |
| ./entries/580/method | string | fuzzy |
| ./entries/580/quality | number | 0.9697 |
| ./entries/580/exact | boolean | false |
| ./entries/580/base_start | integer | 1275120 |
| ./entries/580/base_end | integer | 1275180 |
| ./entries/580/base_insns | integer | 34 |
| ./entries/580/target_insns | integer | 32 |
| ./entries/580/export_name_of_target | null |  |
| ./entries/580/note | string | bounds inverted (0x164e40 > 0x162010); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.514) |
| ./entries/580/origin_version | string | 2.50 |
| ./entries/580/match | string | fuzzy |
| ./entries/580/boundary_source | string | matched instruction window |
| ./entries/580/quality_class | string | fuzzy |
| ./entries/581 | object | 18 |
| ./entries/581/name | string | _read |
| ./entries/581/start | integer | 1467472 |
| ./entries/581/end | integer | 1467697 |
| ./entries/581/kind | string | transferred |
| ./entries/581/source_version | string | 2.50 |
| ./entries/581/method | string | fuzzy |
| ./entries/581/quality | number | 0.9231 |
| ./entries/581/exact | boolean | false |
| ./entries/581/base_start | integer | 1280064 |
| ./entries/581/base_end | integer | 1280285 |
| ./entries/581/base_insns | integer | 77 |
| ./entries/581/target_insns | integer | 79 |
| ./entries/581/export_name_of_target | null |  |
| ./entries/581/note | string | best similarity over ret-bounded windows at function starts (margin 0.5854) |
| ./entries/581/origin_version | string | 2.50 |
| ./entries/581/match | string | fuzzy |
| ./entries/581/boundary_source | string | matched instruction window |
| ./entries/581/quality_class | string | fuzzy |
| ./entries/582 | object | 18 |
| ./entries/582/name | string | __crt0_glob_function |
| ./entries/582/start | integer | 1467888 |
| ./entries/582/end | integer | 1467923 |
| ./entries/582/kind | string | transferred |
| ./entries/582/source_version | string | 2.50 |
| ./entries/582/method | string | fuzzy |
| ./entries/582/quality | number | 0.8 |
| ./entries/582/exact | boolean | false |
| ./entries/582/base_start | integer | 1280400 |
| ./entries/582/base_end | integer | 1280435 |
| ./entries/582/base_insns | integer | 18 |
| ./entries/582/target_insns | integer | 22 |
| ./entries/582/export_name_of_target | null |  |
| ./entries/582/note | string | best similarity over ret-bounded windows at function starts (margin 0.5049) |
| ./entries/582/origin_version | string | 2.50 |
| ./entries/582/match | string | fuzzy |
| ./entries/582/boundary_source | string | matched instruction window |
| ./entries/582/quality_class | string | fuzzy |
| ./entries/583 | object | 18 |
| ./entries/583/name | string | __modfl |
| ./entries/583/start | integer | 1468000 |
| ./entries/583/end | integer | 1468043 |
| ./entries/583/kind | string | transferred |
| ./entries/583/source_version | string | 2.50 |
| ./entries/583/method | string | exact |
| ./entries/583/quality | integer | 1 |
| ./entries/583/exact | boolean | true |
| ./entries/583/base_start | integer | 1280480 |
| ./entries/583/base_end | integer | 1280523 |
| ./entries/583/base_insns | integer | 18 |
| ./entries/583/target_insns | integer | 18 |
| ./entries/583/export_name_of_target | null |  |
| ./entries/583/note | string |  |
| ./entries/583/origin_version | string | 2.50 |
| ./entries/583/match | string | exact |
| ./entries/583/boundary_source | string | matched instruction window |
| ./entries/583/quality_class | string | exact |
| ./entries/584 | object | 18 |
| ./entries/584/name | string | __file_exists |
| ./entries/584/start | integer | 1468160 |
| ./entries/584/end | integer | 1468204 |
| ./entries/584/kind | string | transferred |
| ./entries/584/source_version | string | 2.50 |
| ./entries/584/method | string | fuzzy |
| ./entries/584/quality | number | 0.9697 |
| ./entries/584/exact | boolean | false |
| ./entries/584/base_start | integer | 1280656 |
| ./entries/584/base_end | integer | 1280702 |
| ./entries/584/base_insns | integer | 17 |
| ./entries/584/target_insns | integer | 16 |
| ./entries/584/export_name_of_target | null |  |
| ./entries/584/note | string | bounds inverted (0x166660 > 0x164e00); unbounded fuzzy search; best similarity over ret-bounded windows at function starts (margin 0.4536) |
| ./entries/584/origin_version | string | 2.50 |
| ./entries/584/match | string | fuzzy |
| ./entries/584/boundary_source | string | matched instruction window |
| ./entries/584/quality_class | string | fuzzy |
| ./entries/585 | object | 18 |
| ./entries/585/name | string | _preserve_fncase |
| ./entries/585/start | integer | 1468856 |
| ./entries/585/end | integer | 1468908 |
| ./entries/585/kind | string | transferred |
| ./entries/585/source_version | string | 2.50 |
| ./entries/585/method | string | exact |
| ./entries/585/quality | integer | 1 |
| ./entries/585/exact | boolean | true |
| ./entries/585/base_start | integer | 1281000 |
| ./entries/585/base_end | integer | 1281052 |
| ./entries/585/base_insns | integer | 18 |
| ./entries/585/target_insns | integer | 18 |
| ./entries/585/export_name_of_target | null |  |
| ./entries/585/note | string |  |
| ./entries/585/origin_version | string | 2.50 |
| ./entries/585/match | string | exact |
| ./entries/585/boundary_source | string | matched instruction window |
| ./entries/585/quality_class | string | exact |
| ./entries/586 | object | 18 |
| ./entries/586/name | string | msdos_tolower_fname |
| ./entries/586/start | integer | 1470544 |
| ./entries/586/end | integer | 1470564 |
| ./entries/586/kind | string | transferred |
| ./entries/586/source_version | string | 2.50 |
| ./entries/586/method | string | exact |
| ./entries/586/quality | integer | 1 |
| ./entries/586/exact | boolean | true |
| ./entries/586/base_start | integer | 1281440 |
| ./entries/586/base_end | integer | 1281460 |
| ./entries/586/base_insns | integer | 10 |
| ./entries/586/target_insns | integer | 10 |
| ./entries/586/export_name_of_target | null |  |
| ./entries/586/note | string |  |
| ./entries/586/origin_version | string | 2.50 |
| ./entries/586/match | string | exact |
| ./entries/586/boundary_source | string | matched instruction window |
| ./entries/586/quality_class | string | exact |
| ./entries/587 | object | 18 |
| ./entries/587/name | string | add |
| ./entries/587/start | integer | 1470568 |
| ./entries/587/end | integer | 1470714 |
| ./entries/587/kind | string | transferred |
| ./entries/587/source_version | string | 2.50 |
| ./entries/587/method | string | fuzzy |
| ./entries/587/quality | number | 0.8 |
| ./entries/587/exact | boolean | false |
| ./entries/587/base_start | integer | 1281464 |
| ./entries/587/base_end | integer | 1281602 |
| ./entries/587/base_insns | integer | 56 |
| ./entries/587/target_insns | integer | 59 |
| ./entries/587/export_name_of_target | null |  |
| ./entries/587/note | string | best similarity over ret-bounded windows at function starts (margin 0.5679) |
| ./entries/587/origin_version | string | 2.50 |
| ./entries/587/match | string | fuzzy |
| ./entries/587/boundary_source | string | matched instruction window |
| ./entries/587/quality_class | string | fuzzy |
| ./entries/588 | object | 18 |
| ./entries/588/name | string | __glob |
| ./entries/588/start | integer | 1473104 |
| ./entries/588/end | integer | 1473603 |
| ./entries/588/kind | string | transferred |
| ./entries/588/source_version | string | 2.50 |
| ./entries/588/method | string | fuzzy |
| ./entries/588/quality | number | 0.8315 |
| ./entries/588/exact | boolean | false |
| ./entries/588/base_start | integer | 1283636 |
| ./entries/588/base_end | integer | 1284083 |
| ./entries/588/base_insns | integer | 128 |
| ./entries/588/target_insns | integer | 139 |
| ./entries/588/export_name_of_target | null |  |
| ./entries/588/note | string | best similarity over ret-bounded windows at function starts (margin 0.6049) |
| ./entries/588/origin_version | string | 2.50 |
| ./entries/588/match | string | fuzzy |
| ./entries/588/boundary_source | string | matched instruction window |
| ./entries/588/quality_class | string | fuzzy |
| ./entries/589 | object | 18 |
| ./entries/589/name | string | find_slash |
| ./entries/589/start | integer | 1474016 |
| ./entries/589/end | integer | 1474049 |
| ./entries/589/kind | string | transferred |
| ./entries/589/source_version | string | 2.50 |
| ./entries/589/method | string | fuzzy |
| ./entries/589/quality | number | 0.8649 |
| ./entries/589/exact | boolean | false |
| ./entries/589/base_start | integer | 1284560 |
| ./entries/589/base_end | integer | 1284597 |
| ./entries/589/base_insns | integer | 20 |
| ./entries/589/target_insns | integer | 17 |
| ./entries/589/export_name_of_target | null |  |
| ./entries/589/note | string | best similarity over ret-bounded windows at function starts (margin 0.6649) |
| ./entries/589/origin_version | string | 2.50 |
| ./entries/589/match | string | fuzzy |
| ./entries/589/boundary_source | string | matched instruction window |
| ./entries/589/quality_class | string | fuzzy |
| ./entries/590 | object | 18 |
| ./entries/590/name | string | __fnmatch |
| ./entries/590/start | integer | 1474272 |
| ./entries/590/end | integer | 1474760 |
| ./entries/590/kind | string | transferred |
| ./entries/590/source_version | string | 2.50 |
| ./entries/590/method | string | fuzzy |
| ./entries/590/quality | number | 0.8045 |
| ./entries/590/exact | boolean | false |
| ./entries/590/base_start | integer | 1284820 |
| ./entries/590/base_end | integer | 1285309 |
| ./entries/590/base_insns | integer | 179 |
| ./entries/590/target_insns | integer | 179 |
| ./entries/590/export_name_of_target | null |  |
| ./entries/590/note | string | best similarity over ret-bounded windows at function starts (margin 0.7263) |
| ./entries/590/origin_version | string | 2.50 |
| ./entries/590/match | string | fuzzy |
| ./entries/590/boundary_source | string | matched instruction window |
| ./entries/590/quality_class | string | fuzzy |
