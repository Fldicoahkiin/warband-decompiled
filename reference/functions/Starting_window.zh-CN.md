# `Starting_window` 的函数

**简体中文** · [English](Starting_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 5 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf57cd0`](../../linux/game/Starting_window/activate.c) 1,631 | [`0x1009e1212`](../../mac/game/Starting_window/activate.c) 1,207 | [`0x5ce600`](../../windows/game/Starting_window/activate.c) 974 |
| `check(float)` | [`0xf59df0`](../../linux/game/Starting_window/check.c) 430 |  | [`0x618480`](../../windows/game/Starting_window/check.c) 272 |
| `deactivate()` | [`0xed0e40`](../../linux/game/Starting_window/deactivate.c) 88 | [`0x1009e11a4`](../../mac/game/Starting_window/deactivate.c) 109 | [`0x584000`](../../windows/game/Starting_window/deactivate.c) 83 |
| `do_load()` | [`0xf59680`](../../linux/game/Starting_window/do_load.c) 1,654 |  | [`0x617f10`](../../windows/game/Starting_window/do_load.c) 1,371 |
| `full_screen()` | [`0xecea20`](../../linux/game/Starting_window/full_screen.c) 6 | [`0x1009e3a70`](../../mac/game/Starting_window/full_screen.c) 8 ? |  |
| `~Starting_window()` | [`0xecf100`](../../linux/game/Starting_window/destroy_Starting_window.c) 105 | [`0x1009e103e`](../../mac/game/Starting_window/destroy_Starting_window.c) 176 |  |
| `~Starting_window()` | [`0xed18d0`](../../linux/game/Starting_window/destroy_Starting_window.2.c) 113 | [`0x1009e10ee`](../../mac/game/Starting_window/destroy_Starting_window.2.c) 181 | [`0x5841c0`](../../windows/game/Starting_window/destroy_Starting_window.c) 30 ? |
