# `Options_window` 的函数

**简体中文** · [English](Options_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 8 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf64f90`](../../linux/game/Options_window/activate.c) 12,853 | [`0x10098dd5a`](../../mac/game/Options_window/activate.c) 13,158 | [`0x5e6790`](../../windows/game/Options_window/activate.c) 10,862 |
| `check(float)` | [`0xfd28b0`](../../linux/game/Options_window/check.c) 3,187 | [`0x100991386`](../../mac/game/Options_window/check.c) 1,335 | [`0x60e8a0`](../../windows/game/Options_window/check.c) 1,158 |
| `deactivate()` | [`0xed0c20`](../../linux/game/Options_window/deactivate.c) 17 | [`0x10098dd42`](../../mac/game/Options_window/deactivate.c) 24 | [`0x580d70`](../../windows/game/Options_window/deactivate.c) 17 |
| `full_screen()` | [`0xece970`](../../linux/game/Options_window/full_screen.c) 6 | [`0x1009918be`](../../mac/game/Options_window/full_screen.c) 8 ? |  |
| `update_battle_size()` | [`0xf03080`](../../linux/game/Options_window/update_battle_size.c) 222 | [`0x100991a2e`](../../mac/game/Options_window/update_battle_size.c) 234 | [`0x580cb0`](../../windows/game/Options_window/update_battle_size.c) 187 |
| `update_difficulty_rating()` | [`0xf02e50`](../../linux/game/Options_window/update_difficulty_rating.c) 517 | [`0x1009918c6`](../../mac/game/Options_window/update_difficulty_rating.c) 310 | [`0x580f00`](../../windows/game/Options_window/update_difficulty_rating.c) 181 |
| `~Options_window()` | [`0xecee90`](../../linux/game/Options_window/destroy_Options_window.c) 33 | [`0x10098dcb0`](../../mac/game/Options_window/destroy_Options_window.c) 70 |  |
| `~Options_window()` | [`0xecf990`](../../linux/game/Options_window/destroy_Options_window.2.c) 41 | [`0x10098dcf6`](../../mac/game/Options_window/destroy_Options_window.2.c) 75 |  |
