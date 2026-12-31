# `Presentation_window` 的函数

**简体中文** · [English](Presentation_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 6 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa39d0`](../../linux/game/Presentation_window/activate.c) 735 | [`0x10096019e`](../../mac/game/Presentation_window/activate.c) 311 | [`0x5ce9d0`](../../windows/game/Presentation_window/activate.c) 95 |
| `check(float)` | [`0xfcae80`](../../linux/game/Presentation_window/check.c) 793 | [`0x100960302`](../../mac/game/Presentation_window/check.c) 1,006 | [`0x610170`](../../windows/game/Presentation_window/check.c) 918 |
| `deactivate()` | [`0xed0b80`](../../linux/game/Presentation_window/deactivate.c) 10 | [`0x10096018c`](../../mac/game/Presentation_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea30`](../../linux/game/Presentation_window/full_screen.c) 6 | [`0x100960738`](../../mac/game/Presentation_window/full_screen.c) 8 ? |  |
| `~Presentation_window()` | [`0xecfe20`](../../linux/game/Presentation_window/destroy_Presentation_window.c) 75 | [`0x100960092`](../../mac/game/Presentation_window/destroy_Presentation_window.c) 122 |  |
| `~Presentation_window()` | [`0xed15e0`](../../linux/game/Presentation_window/destroy_Presentation_window.2.c) 83 | [`0x10096010c`](../../mac/game/Presentation_window/destroy_Presentation_window.2.c) 127 |  |
