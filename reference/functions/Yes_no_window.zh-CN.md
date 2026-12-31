# `Yes_no_window` 的函数

**简体中文** · [English](Yes_no_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 8 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf68d00`](../../linux/game/Yes_no_window/activate.c) 3,242 | [`0x1009f1cb8`](../../mac/game/Yes_no_window/activate.c) 3,736 | [`0x5c69a0`](../../windows/game/Yes_no_window/activate.c) 3,195 |
| `check(float)` | [`0xee5620`](../../linux/game/Yes_no_window/check.c) 595 | [`0x1009f2c3c`](../../mac/game/Yes_no_window/check.c) 442 | [`0x5965c0`](../../windows/game/Yes_no_window/check.c) 384 |
| `deactivate()` | [`0xece870`](../../linux/game/Yes_no_window/deactivate.c) 26 | [`0x1009f1c98`](../../mac/game/Yes_no_window/deactivate.c) 31 | [`0x57b540`](../../windows/game/Yes_no_window/deactivate.c) 20 |
| `full_screen()` | [`0xece860`](../../linux/game/Yes_no_window/full_screen.c) 3 | [`0x1009f2df6`](../../mac/game/Yes_no_window/full_screen.c) 8 ? |  |
| `setup_message(rglString const&, rglString const&)` | [`0xef4890`](../../linux/game/Yes_no_window/setup_message.c) 143 | [`0x100931110`](../../mac/game/Yes_no_window/setup_message.c) 79 | [`0x541820`](../../windows/game/Yes_no_window/setup_message.c) 105 |
| `setup_simple_question(rglString const&, rglString const&, rglString const&, int*)` | [`0xef4920`](../../linux/game/Yes_no_window/setup_simple_question.c) 170 | [`0x100955a48`](../../mac/game/Yes_no_window/setup_simple_question.c) 133 | [`0x541890`](../../windows/game/Yes_no_window/setup_simple_question.c) 134 |
| `~Yes_no_window()` | [`0xececf0`](../../linux/game/Yes_no_window/destroy_Yes_no_window.c) 100 | [`0x1009f1c72`](../../mac/game/Yes_no_window/destroy_Yes_no_window.c) 10 ? |  |
| `~Yes_no_window()` | [`0xed1bc0`](../../linux/game/Yes_no_window/destroy_Yes_no_window.2.c) 108 | [`0x1009f1c7c`](../../mac/game/Yes_no_window/destroy_Yes_no_window.2.c) 28 ? | [`0x57b560`](../../windows/game/Yes_no_window/destroy_Yes_no_window.c) 30 ? |
