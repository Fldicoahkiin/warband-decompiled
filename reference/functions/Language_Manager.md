# Functions of `Language_Manager`

**English** · [简体中文](Language_Manager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 3 were found on macOS and 5 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_data_text(rglString const&)` | [`0xedcd70`](../../linux/game/Language_Manager/get_data_text.c) 256 | [`0x1009094bc`](../../mac/game/Language_Manager/get_data_text.c) 189 |  |
| `get_language_two_char_code(rglString)` | [`0xedd680`](../../linux/game/Language_Manager/get_language_two_char_code.c) 967 |  | [`0x571720`](../../windows/game/Language_Manager/get_language_two_char_code.c) 1,202 |
| `get_text(rglString const&)` | [`0xe77450`](../../linux/game/Language_Manager/get_text.c) 289 | [`0x100919c3a`](../../mac/game/Language_Manager/get_text.c) 202 | [`0x45b0b0`](../../windows/game/Language_Manager/get_text.c) 158 |
| `Language_Manager()` | [`0xf08570`](../../linux/game/Language_Manager/Language_Manager.c) 472 |  | [`0x59b330`](../../windows/game/Language_Manager/Language_Manager.c) 138 ? |
| `load_csv_file(rglString const&)` | [`0xf2c130`](../../linux/game/Language_Manager/load_csv_file.c) 2,448 | [`0x100925760`](../../mac/game/Language_Manager/load_csv_file.c) 2,890 | [`0x5ac1f0`](../../windows/game/Language_Manager/load_csv_file.c) 1,738 |
| `set_language(rglString, bool)` | [`0xedda70`](../../linux/game/Language_Manager/set_language.c) 352 |  | [`0x578950`](../../windows/game/Language_Manager/set_language.c) 308 |
| `~Language_Manager()` | [`0xed2320`](../../linux/game/Language_Manager/destroy_Language_Manager.c) 280 |  |  |
