# `Language_Manager` 的函数

**简体中文** · [English](Language_Manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 3 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_data_text(rglString const&)` | [`0xedcd70`](../../linux/game/Language_Manager/get_data_text.c) 256 | [`0x1009094bc`](../../mac/game/Language_Manager/get_data_text.c) 189 |  |
| `get_language_two_char_code(rglString)` | [`0xedd680`](../../linux/game/Language_Manager/get_language_two_char_code.c) 967 |  | [`0x571720`](../../windows/game/Language_Manager/get_language_two_char_code.c) 1,202 |
| `get_text(rglString const&)` | [`0xe77450`](../../linux/game/Language_Manager/get_text.c) 289 | [`0x100919c3a`](../../mac/game/Language_Manager/get_text.c) 202 | [`0x45b0b0`](../../windows/game/Language_Manager/get_text.c) 158 |
| `Language_Manager()` | [`0xf08570`](../../linux/game/Language_Manager/Language_Manager.c) 472 |  | [`0x59b330`](../../windows/game/Language_Manager/Language_Manager.c) 138 ? |
| `load_csv_file(rglString const&)` | [`0xf2c130`](../../linux/game/Language_Manager/load_csv_file.c) 2,448 | [`0x100925760`](../../mac/game/Language_Manager/load_csv_file.c) 2,890 | [`0x5ac1f0`](../../windows/game/Language_Manager/load_csv_file.c) 1,738 |
| `set_language(rglString, bool)` | [`0xedda70`](../../linux/game/Language_Manager/set_language.c) 352 |  | [`0x578950`](../../windows/game/Language_Manager/set_language.c) 308 |
| `~Language_Manager()` | [`0xed2320`](../../linux/game/Language_Manager/destroy_Language_Manager.c) 280 |  |  |
