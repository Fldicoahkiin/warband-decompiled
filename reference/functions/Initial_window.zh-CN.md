# `Initial_window` 的函数

**简体中文** · [English](Initial_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 6 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa5aa0`](../../linux/game/Initial_window/activate.c) 4,694 | [`0x1009f0546`](../../mac/game/Initial_window/activate.c) 3,872 | [`0x5ca2b0`](../../windows/game/Initial_window/activate.c) 2,951 |
| `check(float)` | [`0xf344c0`](../../linux/game/Initial_window/check.c) 1,058 | [`0x1009f1512`](../../mac/game/Initial_window/check.c) 532 | [`0x5b7c50`](../../windows/game/Initial_window/check.c) 623 |
| `deactivate()` | [`0xed0c70`](../../linux/game/Initial_window/deactivate.c) 10 | [`0x1009f0534`](../../mac/game/Initial_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece8c0`](../../linux/game/Initial_window/full_screen.c) 6 | [`0x1009f1726`](../../mac/game/Initial_window/full_screen.c) 8 ? |  |
| `~Initial_window()` | [`0xecfd30`](../../linux/game/Initial_window/destroy_Initial_window.c) 75 | [`0x1009f043a`](../../mac/game/Initial_window/destroy_Initial_window.c) 122 |  |
| `~Initial_window()` | [`0xed1700`](../../linux/game/Initial_window/destroy_Initial_window.2.c) 83 | [`0x1009f04b4`](../../mac/game/Initial_window/destroy_Initial_window.2.c) 127 |  |
