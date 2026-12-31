# `Load_save_window` 的函数

**简体中文** · [English](Load_save_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 6 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf724e0`](../../linux/game/Load_save_window/activate.c) 2,628 | [`0x10097fcb2`](../../mac/game/Load_save_window/activate.c) 4,572 | [`0x5db870`](../../windows/game/Load_save_window/activate.c) 1,184 |
| `build_save_game_button(rglContainer_widget*, int, rglSimple_button*&)` | [`0xf71c90`](../../linux/game/Load_save_window/build_save_game_button.c) 1,931 |  | [`0x5cdab0`](../../windows/game/Load_save_window/build_save_game_button.c) 1,976 |
| `check(float)` | [`0xf3e410`](../../linux/game/Load_save_window/check.c) 2,069 | [`0x1009810a4`](../../mac/game/Load_save_window/check.c) 1,748 | [`0x5b8490`](../../windows/game/Load_save_window/check.c) 1,332 |
| `deactivate()` | [`0xed0be0`](../../linux/game/Load_save_window/deactivate.c) 10 | [`0x10097fca0`](../../mac/game/Load_save_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece9a0`](../../linux/game/Load_save_window/full_screen.c) 6 | [`0x100981820`](../../mac/game/Load_save_window/full_screen.c) 8 ? |  |
| `~Load_save_window()` | [`0xecf1d0`](../../linux/game/Load_save_window/destroy_Load_save_window.c) 115 | [`0x10097fb5c`](../../mac/game/Load_save_window/destroy_Load_save_window.c) 160 |  |
| `~Load_save_window()` | [`0xed1d20`](../../linux/game/Load_save_window/destroy_Load_save_window.2.c) 123 | [`0x10097fbfc`](../../mac/game/Load_save_window/destroy_Load_save_window.2.c) 163 | [`0x5832b0`](../../windows/game/Load_save_window/destroy_Load_save_window.c) 30 ? |
