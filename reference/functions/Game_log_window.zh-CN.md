# `Game_log_window` 的函数

**简体中文** · [English](Game_log_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 7 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf8f570`](../../linux/game/Game_log_window/activate.c) 16 | [`0x100968620`](../../mac/game/Game_log_window/activate.c) 20 | [`0x6037c0`](../../windows/game/Game_log_window/activate.c) 17 |
| `check(float)` | [`0xfd36d0`](../../linux/game/Game_log_window/check.c) 1,445 | [`0x100968634`](../../mac/game/Game_log_window/check.c) 792 | [`0x60f520`](../../windows/game/Game_log_window/check.c) 856 |
| `create_window(bool)` | [`0xf8e800`](../../linux/game/Game_log_window/create_window.c) 3,267 | [`0x100968954`](../../mac/game/Game_log_window/create_window.c) 4,646 | [`0x5f3720`](../../windows/game/Game_log_window/create_window.c) 2,982 |
| `deactivate()` | [`0xed0ba0`](../../linux/game/Game_log_window/deactivate.c) 10 | [`0x10096860e`](../../mac/game/Game_log_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea00`](../../linux/game/Game_log_window/full_screen.c) 6 | [`0x10096894c`](../../mac/game/Game_log_window/full_screen.c) 8 ? |  |
| `~Game_log_window()` | [`0xecef80`](../../linux/game/Game_log_window/destroy_Game_log_window.c) 33 | [`0x10096857c`](../../mac/game/Game_log_window/destroy_Game_log_window.c) 70 |  |
| `~Game_log_window()` | [`0xecfa80`](../../linux/game/Game_log_window/destroy_Game_log_window.2.c) 41 | [`0x1009685c2`](../../mac/game/Game_log_window/destroy_Game_log_window.2.c) 75 |  |
