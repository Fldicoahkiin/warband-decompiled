# `Game_screen` 的函数

**简体中文** · [English](Game_screen.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 4 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Game_screen()` | [`0xf2ce20`](../../linux/game/Game_screen/Game_screen.c) 556 |  |  |
| `pop_active_window()` | [`0xee5450`](../../linux/game/Game_screen/pop_active_window.c) 461 | [`0x10092978e`](../../mac/game/Game_screen/pop_active_window.c) 261 ? | [`0x596460`](../../windows/game/Game_screen/pop_active_window.c) 129 |
| `push_active_window(int)` | [`0xf341c0`](../../linux/game/Game_screen/push_active_window.c) 327 | [`0x100924b96`](../../mac/game/Game_screen/push_active_window.c) 160 | [`0x54f830`](../../windows/game/Game_screen/push_active_window.c) 88 |
| `set_active_window(int)` | [`0xf34310`](../../linux/game/Game_screen/set_active_window.c) 417 | [`0x1009249b0`](../../mac/game/Game_screen/set_active_window.c) 203 | [`0x551890`](../../windows/game/Game_screen/set_active_window.c) 289 |
| `~Game_screen()` | [`0xf23520`](../../linux/game/Game_screen/destroy_Game_screen.c) 12 | [`0x1009fff40`](../../mac/game/Game_screen/destroy_Game_screen.c) 17 |  |
