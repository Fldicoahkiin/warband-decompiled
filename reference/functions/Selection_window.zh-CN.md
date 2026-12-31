# `Selection_window` 的函数

**简体中文** · [English](Selection_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 6 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf74990`](../../linux/game/Selection_window/activate.c) 939 | [`0x1009f1762`](../../mac/game/Selection_window/activate.c) 920 | [`0x5cb470`](../../windows/game/Selection_window/activate.c) 648 |
| `check(float)` | [`0xee5890`](../../linux/game/Selection_window/check.c) 177 | [`0x1009f1b62`](../../mac/game/Selection_window/check.c) 122 | [`0x596740`](../../windows/game/Selection_window/check.c) 97 |
| `deactivate()` | [`0xece8f0`](../../linux/game/Selection_window/deactivate.c) 8 | [`0x1009f1754`](../../mac/game/Selection_window/deactivate.c) 13 |  |
| `full_screen()` | [`0xece8e0`](../../linux/game/Selection_window/full_screen.c) 3 | [`0x1009f1bdc`](../../mac/game/Selection_window/full_screen.c) 8 ? |  |
| `~Selection_window()` | [`0xeced60`](../../linux/game/Selection_window/destroy_Selection_window.c) 108 | [`0x1009f172e`](../../mac/game/Selection_window/destroy_Selection_window.c) 10 ? |  |
| `~Selection_window()` | [`0xed1ae0`](../../linux/game/Selection_window/destroy_Selection_window.2.c) 116 | [`0x1009f1738`](../../mac/game/Selection_window/destroy_Selection_window.2.c) 28 ? | [`0x5801b0`](../../windows/game/Selection_window/destroy_Selection_window.c) 30 ? |
