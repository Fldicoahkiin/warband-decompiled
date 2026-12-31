# `Controls_window` 的函数

**简体中文** · [English](Controls_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 6 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf74db0`](../../linux/game/Controls_window/activate.c) 7,868 | [`0x100981dd8`](../../mac/game/Controls_window/activate.c) 9,065 | [`0x5ed6d0`](../../windows/game/Controls_window/activate.c) 5,287 |
| `check(float)` | [`0xfd21d0`](../../linux/game/Controls_window/check.c) 1,742 |  |  |
| `deactivate()` | [`0xed0bf0`](../../linux/game/Controls_window/deactivate.c) 17 | [`0x100981dc0`](../../mac/game/Controls_window/deactivate.c) 24 | [`0x5816d0`](../../windows/game/Controls_window/deactivate.c) 17 |
| `full_screen()` | [`0xece990`](../../linux/game/Controls_window/full_screen.c) 6 | [`0x10098485e`](../../mac/game/Controls_window/full_screen.c) 8 ? |  |
| `refresh_control_buttons()` | [`0xf04050`](../../linux/game/Controls_window/refresh_control_buttons.c) 1,641 | [`0x100984866`](../../mac/game/Controls_window/refresh_control_buttons.c) 781 | [`0x582d30`](../../windows/game/Controls_window/refresh_control_buttons.c) 374 |
| `~Controls_window()` | [`0xeceef0`](../../linux/game/Controls_window/destroy_Controls_window.c) 33 | [`0x100981d2e`](../../mac/game/Controls_window/destroy_Controls_window.c) 70 |  |
| `~Controls_window()` | [`0xecf9f0`](../../linux/game/Controls_window/destroy_Controls_window.2.c) 41 | [`0x100981d74`](../../mac/game/Controls_window/destroy_Controls_window.2.c) 75 |  |
