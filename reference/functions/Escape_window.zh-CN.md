# `Escape_window` 的函数

**简体中文** · [English](Escape_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 6 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa4fd0`](../../linux/game/Escape_window/activate.c) 2,598 | [`0x1009d173c`](../../mac/game/Escape_window/activate.c) 2,165 | [`0x5cae40`](../../windows/game/Escape_window/activate.c) 1,583 |
| `check(float)` | [`0xf3deb0`](../../linux/game/Escape_window/check.c) 1,295 | [`0x1009d206e`](../../mac/game/Escape_window/check.c) 546 | [`0x5b7ec0`](../../windows/game/Escape_window/check.c) 527 |
| `deactivate()` | [`0xed0c60`](../../linux/game/Escape_window/deactivate.c) 10 | [`0x1009d172a`](../../mac/game/Escape_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece8d0`](../../linux/game/Escape_window/full_screen.c) 6 | [`0x1009d22b2`](../../mac/game/Escape_window/full_screen.c) 8 ? |  |
| `~Escape_window()` | [`0xecfd80`](../../linux/game/Escape_window/destroy_Escape_window.c) 75 | [`0x1009d1630`](../../mac/game/Escape_window/destroy_Escape_window.c) 122 |  |
| `~Escape_window()` | [`0xed16a0`](../../linux/game/Escape_window/destroy_Escape_window.2.c) 83 | [`0x1009d16aa`](../../mac/game/Escape_window/destroy_Escape_window.2.c) 127 |  |
