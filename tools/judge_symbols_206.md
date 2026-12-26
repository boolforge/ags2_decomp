# judge_symbols_206

> Historical judge symbol ranges and export aliases; preserved as typed Markdown.

| Path | Type | Value |
|---|---|---|
| . | object | 3 |
| ./_comment | string | Extra address ranges for the AGS 2.06 judge (orig/ac.coff inclusive VMAs; range end = final ret, as in orig/ac_symbols.txt) and the export-name -> internal-function aliases (from the source's setup_script_exports table; used only to find the object symbol when an export name differs from the C++ function name). |
| ./symbols | object | 2 |
| ./symbols/run_animation_stage | array | 2 |
| ./symbols/run_animation_stage/0 | string | 0x8cde |
| ./symbols/run_animation_stage/1 | string | 0x90c4 |
| ./symbols/newmusic | array | 2 |
| ./symbols/newmusic/0 | string | 0x12898 |
| ./symbols/newmusic/1 | string | 0x12af6 |
| ./aliases | object | 19 |
| ./aliases/AddInventory | string | add_inventory |
| ./aliases/CDAudio | string | cd_player_control |
| ./aliases/Debug | string | script_debug |
| ./aliases/DisableCursorMode | string | disable_cursor_mode |
| ./aliases/EnableCursorMode | string | enable_cursor_mode |
| ./aliases/GetPalette | string | scGetPal |
| ./aliases/InventoryScreen | string | sc_invscreen |
| ./aliases/PlayFlic | string | play_flc_file |
| ./aliases/PlayMusic | string | newmusic |
| ./aliases/PlaySound | string | play_audio_clip_by_index |
| ./aliases/Random | string | __Rand |
| ./aliases/RestartGame | string | restart_game |
| ./aliases/RestoreGameDialog | string | restore_game_dialog |
| ./aliases/SaveGameDialog | string | save_game_dialog |
| ./aliases/SetCursorMode | string | set_cursor_mode |
| ./aliases/SetDefaultCursor | string | set_default_cursor |
| ./aliases/SetMouseCursor | string | set_mouse_cursor |
| ./aliases/SetPalette | string | scSetPal |
| ./aliases/StrCat | string | _sc_strcat |
