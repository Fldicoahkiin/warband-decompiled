# `Profile_window` 的函数

**简体中文** · [English](Profile_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 8 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf5fc60`](../../linux/game/Profile_window/activate.c) 1,963 | [`0x10095bbe8`](../../mac/game/Profile_window/activate.c) 1,962 | [`0x5f7da0`](../../windows/game/Profile_window/activate.c) 1,444 |
| `adjust_character_image_ratio(rglWidget_base*, int const&, bool)` | [`0xf5a6c0`](../../linux/game/Profile_window/adjust_character_image_ratio.c) 416 | [`0x10095dc9c`](../../mac/game/Profile_window/adjust_character_image_ratio.c) 347 | [`0x5ceb00`](../../windows/game/Profile_window/adjust_character_image_ratio.c) 374 |
| `check(float)` | [`0xf5dfc0`](../../linux/game/Profile_window/check.c) 5,055 | [`0x10095c40c`](../../mac/game/Profile_window/check.c) 5,811 | [`0x614cc0`](../../windows/game/Profile_window/check.c) 3,667 |
| `create_character_image()` | [`0xf5d890`](../../linux/game/Profile_window/create_character_image.c) 1,653 | [`0x10095ddf8`](../../mac/game/Profile_window/create_character_image.c) 1,015 | [`0x5dbe90`](../../windows/game/Profile_window/create_character_image.c) 529 |
| `deactivate()` | [`0xed0b60`](../../linux/game/Profile_window/deactivate.c) 10 | [`0x10095bbd6`](../../mac/game/Profile_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea50`](../../linux/game/Profile_window/full_screen.c) 6 | [`0x10095dc94`](../../mac/game/Profile_window/full_screen.c) 8 ? |  |
| `~Profile_window()` | [`0xecefb0`](../../linux/game/Profile_window/destroy_Profile_window.c) 52 | [`0x10095bb00`](../../mac/game/Profile_window/destroy_Profile_window.c) 104 |  |
| `~Profile_window()` | [`0xed1300`](../../linux/game/Profile_window/destroy_Profile_window.2.c) 60 | [`0x10095bb68`](../../mac/game/Profile_window/destroy_Profile_window.2.c) 109 | [`0x584980`](../../windows/game/Profile_window/destroy_Profile_window.c) 61 ? |
