# Functions of `Basic_game`

**English** · [简体中文](Basic_game.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

19 functions, of which 10 were found on macOS and 15 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_fill_local_application_filename(char*, int const&)` | [`0x10da1d0`](../../linux/game/Basic_game/fill_local_application_filename.c) 365 |  |  |
| `_open_local_application_file(char*, char*)` | [`0x10da050`](../../linux/game/Basic_game/open_local_application_file.c) 373 | [`0x100ab47da`](../../mac/game/Basic_game/open_local_application_file.c) 367 | [`0x4dd220`](../../windows/game/Basic_game/open_local_application_file.c) 158 |
| `Basic_game()` | [`0x10d93a0`](../../linux/game/Basic_game/Basic_game.c) 1,650 |  | [`0x4de640`](../../windows/game/Basic_game/Basic_game.c) 1,058 |
| `fill_character_filename_old(char*, int const&)` | [`0x10da990`](../../linux/game/Basic_game/fill_character_filename_old.c) 5 | [`0x10096c12c`](../../mac/game/Basic_game/fill_character_filename_old.c) 98 ? | [`0x4dd580`](../../windows/game/Basic_game/fill_character_filename_old.c) 171 |
| `fill_personal_characters_filename(char*, int const&)` | [`0x10da7f0`](../../linux/game/Basic_game/fill_personal_characters_filename.c) 406 |  | [`0x4dd630`](../../windows/game/Basic_game/fill_personal_characters_filename.c) 171 |
| `fill_personal_common_filename(char*, int const&)` | [`0x10d9ed0`](../../linux/game/Basic_game/fill_personal_common_filename.c) 383 |  |  |
| `fill_personal_savegames_filename(char*, int const&)` | [`0x10da340`](../../linux/game/Basic_game/fill_personal_savegames_filename.c) 383 | [`0x100ab4ac4`](../../mac/game/Basic_game/fill_personal_savegames_filename.c) 395 | [`0x4dd370`](../../windows/game/Basic_game/fill_personal_savegames_filename.c) 171 |
| `fill_personal_scenes_filename(char*, int const&)` | [`0x10da4c0`](../../linux/game/Basic_game/fill_personal_scenes_filename.c) 386 | [`0x100ab4c50`](../../mac/game/Basic_game/fill_personal_scenes_filename.c) 370 | [`0x4dd420`](../../windows/game/Basic_game/fill_personal_scenes_filename.c) 171 |
| `fill_personal_screenshots_filename(char*, int const&)` | [`0x10da650`](../../linux/game/Basic_game/fill_personal_screenshots_filename.c) 406 |  | [`0x4dd4d0`](../../windows/game/Basic_game/fill_personal_screenshots_filename.c) 171 |
| `is_mission_object_meta_type_spawned_item(int const&)` | [`0x10d7d90`](../../linux/game/Basic_game/is_mission_object_meta_type_spawned_item.c) 12 |  | [`0x4dcb40`](../../windows/game/Basic_game/is_mission_object_meta_type_spawned_item.c) 34 ? |
| `is_valid_password(rglString const&)` | [`0x10d9060`](../../linux/game/Basic_game/is_valid_password.c) 169 |  | [`0x4dd030`](../../windows/game/Basic_game/is_valid_password.c) 137 |
| `is_valid_username(rglString const&)` | [`0x10d8f50`](../../linux/game/Basic_game/is_valid_username.c) 255 | [`0x100ab4040`](../../mac/game/Basic_game/is_valid_username.c) 108 | [`0x4dcf50`](../../windows/game/Basic_game/is_valid_username.c) 222 |
| `open_personal_common_file(char*, char*)` | [`0x10d9d40`](../../linux/game/Basic_game/open_personal_common_file.c) 395 | [`0x100ab4656`](../../mac/game/Basic_game/open_personal_common_file.c) 388 | [`0x4dd0c0`](../../windows/game/Basic_game/open_personal_common_file.c) 175 |
| `process_command_line(rglString&)` | [`0x10db420`](../../linux/game/Basic_game/process_command_line.c) 772 | [`0x100ab4410`](../../mac/game/Basic_game/process_command_line.c) 548 | [`0x4de500`](../../windows/game/Basic_game/process_command_line.c) 305 |
| `process_text(rglString const&, bool const&)` | [`0x10d9120`](../../linux/game/Basic_game/process_text.c) 502 | [`0x100ab40ac`](../../mac/game/Basic_game/process_text.c) 771 | [`0x4de1b0`](../../windows/game/Basic_game/process_text.c) 384 |
| `process_token(rglString&, rglString&)` | [`0x10d7da0`](../../linux/game/Basic_game/process_token.c) 3,948 | [`0x100ab279e`](../../mac/game/Basic_game/process_token.c) 6,111 | [`0x4dd6e0`](../../windows/game/Basic_game/process_token.c) 2,765 |
| `subprocess_text_for_ru(char*)` | [`0x10d9390`](../../linux/game/Basic_game/subprocess_text_for_ru.2.c) 2 |  |  |
| `subprocess_text_for_ru(rglString&)` | [`0x10d9380`](../../linux/game/Basic_game/subprocess_text_for_ru.c) 2 |  | [`0x4dcb70`](../../windows/game/Basic_game/subprocess_text_for_ru.c) 3 ? |
| `~Basic_game()` | [`0xed3750`](../../linux/game/Basic_game/destroy_Basic_game.c) 616 | [`0x1009ffd3a`](../../mac/game/Basic_game/destroy_Basic_game.c) 517 |  |
