# `Notes_window` 的函数

**简体中文** · [English](Notes_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 7 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf6f3a0`](../../linux/game/Notes_window/activate.c) 82 | [`0x100960858`](../../mac/game/Notes_window/activate.c) 78 | [`0x6037e0`](../../windows/game/Notes_window/activate.c) 172 |
| `check(float)` | [`0xfc7cb0`](../../linux/game/Notes_window/check.c) 2,544 | [`0x1009608a6`](../../mac/game/Notes_window/check.c) 2,012 | [`0x60f880`](../../windows/game/Notes_window/check.c) 2,279 |
| `create_window(int, int)` | [`0xf69fb0`](../../linux/game/Notes_window/create_window.c) 19,383 | [`0x10096108a`](../../mac/game/Notes_window/create_window.c) 19,048 | [`0x5f42d0`](../../windows/game/Notes_window/create_window.c) 14,962 |
| `deactivate()` | [`0xed0b90`](../../linux/game/Notes_window/deactivate.c) 10 | [`0x100960846`](../../mac/game/Notes_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea10`](../../linux/game/Notes_window/full_screen.c) 6 | [`0x100961082`](../../mac/game/Notes_window/full_screen.c) 8 ? |  |
| `~Notes_window()` | [`0xecfae0`](../../linux/game/Notes_window/destroy_Notes_window.c) 74 | [`0x100960740`](../../mac/game/Notes_window/destroy_Notes_window.c) 128 |  |
| `~Notes_window()` | [`0xed19b0`](../../linux/game/Notes_window/destroy_Notes_window.2.c) 82 | [`0x1009607c0`](../../mac/game/Notes_window/destroy_Notes_window.2.c) 133 | [`0x5a9370`](../../windows/game/Notes_window/destroy_Notes_window.c) 30 ? |
