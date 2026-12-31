# `Quick_battle_window` 的函数

**简体中文** · [English](Quick_battle_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 5 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa4420`](../../linux/game/Quick_battle_window/activate.c) 5 |  | [`0x5dc0e0`](../../windows/game/Quick_battle_window/activate.c) 5 ? |
| `check(float)` | [`0xfc8710`](../../linux/game/Quick_battle_window/check.c) 561 | [`0x100939256`](../../mac/game/Quick_battle_window/check.c) 442 | [`0x6107f0`](../../windows/game/Quick_battle_window/check.c) 521 |
| `create_window()` | [`0xfa40b0`](../../linux/game/Quick_battle_window/create_window.c) 792 |  | [`0x5cf0f0`](../../windows/game/Quick_battle_window/create_window.c) 204 |
| `deactivate()` | [`0xed0b10`](../../linux/game/Quick_battle_window/deactivate.c) 10 | [`0x100939058`](../../mac/game/Quick_battle_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xeceaa0`](../../linux/game/Quick_battle_window/full_screen.c) 6 | [`0x100939410`](../../mac/game/Quick_battle_window/full_screen.c) 8 ? |  |
| `~Quick_battle_window()` | [`0xecffb0`](../../linux/game/Quick_battle_window/destroy_Quick_battle_window.c) 75 | [`0x100938f5e`](../../mac/game/Quick_battle_window/destroy_Quick_battle_window.c) 122 |  |
| `~Quick_battle_window()` | [`0xed1460`](../../linux/game/Quick_battle_window/destroy_Quick_battle_window.2.c) 83 | [`0x100938fd8`](../../mac/game/Quick_battle_window/destroy_Quick_battle_window.2.c) 127 |  |
