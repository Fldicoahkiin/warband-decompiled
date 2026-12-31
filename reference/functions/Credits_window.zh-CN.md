# `Credits_window` 的函数

**简体中文** · [English](Credits_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 6 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa4090`](../../linux/game/Credits_window/activate.c) 28 |  | [`0x5dbe70`](../../windows/game/Credits_window/activate.c) 26 |
| `check(float)` | [`0xfcb1d0`](../../linux/game/Credits_window/check.c) 157 | [`0x100960020`](../../mac/game/Credits_window/check.c) 106 | [`0x610510`](../../windows/game/Credits_window/check.c) 143 |
| `create_window()` | [`0xfa3d30`](../../linux/game/Credits_window/create_window.c) 782 | [`0x10095fe2c`](../../mac/game/Credits_window/create_window.c) 438 | [`0x5cea30`](../../windows/game/Credits_window/create_window.c) 194 |
| `deactivate()` | [`0xed0b70`](../../linux/game/Credits_window/deactivate.c) 10 | [`0x10095fe1a`](../../mac/game/Credits_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea40`](../../linux/game/Credits_window/full_screen.c) 6 | [`0x10096008a`](../../mac/game/Credits_window/full_screen.c) 8 ? |  |
| `~Credits_window()` | [`0xecfe70`](../../linux/game/Credits_window/destroy_Credits_window.c) 75 | [`0x10095fd20`](../../mac/game/Credits_window/destroy_Credits_window.c) 122 |  |
| `~Credits_window()` | [`0xed1640`](../../linux/game/Credits_window/destroy_Credits_window.2.c) 83 | [`0x10095fd9a`](../../mac/game/Credits_window/destroy_Credits_window.2.c) 127 |  |
