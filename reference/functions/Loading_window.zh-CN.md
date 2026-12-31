# `Loading_window` 的函数

**简体中文** · [English](Loading_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 6 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa2e90`](../../linux/game/Loading_window/activate.c) 2,556 | [`0x1009d24b8`](../../mac/game/Loading_window/activate.c) 2,747 | [`0x5c9ab0`](../../windows/game/Loading_window/activate.c) 2,036 |
| `check(float)` | [`0xfcabe0`](../../linux/game/Loading_window/check.c) 614 | [`0x1009d302e`](../../mac/game/Loading_window/check.c) 578 | [`0x619ef0`](../../windows/game/Loading_window/check.c) 452 |
| `deactivate()` | [`0xed0c80`](../../linux/game/Loading_window/deactivate.c) 10 | [`0x1009d24a6`](../../mac/game/Loading_window/deactivate.c) 17 |  |
| `do_load(int&, int&, rglString&)` | [`0xfac940`](../../linux/game/Loading_window/do_load.c) 3,125 |  | [`0x619a50`](../../windows/game/Loading_window/do_load.c) 1,181 |
| `full_screen()` | [`0xece8b0`](../../linux/game/Loading_window/full_screen.c) 6 | [`0x1009d32a4`](../../mac/game/Loading_window/full_screen.c) 8 ? |  |
| `~Loading_window()` | [`0xecf170`](../../linux/game/Loading_window/destroy_Loading_window.c) 93 | [`0x1009d2370`](../../mac/game/Loading_window/destroy_Loading_window.c) 152 |  |
| `~Loading_window()` | [`0xed17c0`](../../linux/game/Loading_window/destroy_Loading_window.2.c) 101 | [`0x1009d2408`](../../mac/game/Loading_window/destroy_Loading_window.2.c) 157 | [`0x580060`](../../windows/game/Loading_window/destroy_Loading_window.c) 87 ? |
