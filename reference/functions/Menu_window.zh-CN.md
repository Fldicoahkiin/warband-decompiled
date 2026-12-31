# `Menu_window` 的函数

**简体中文** · [English](Menu_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 8 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa1b20`](../../linux/game/Menu_window/activate.c) 4,656 | [`0x10096d50e`](../../mac/game/Menu_window/activate.c) 3,741 | [`0x5efc80`](../../windows/game/Menu_window/activate.c) 3,362 |
| `check(float)` | [`0xfc7280`](../../linux/game/Menu_window/check.c) 2,501 | [`0x10096e538`](../../mac/game/Menu_window/check.c) 1,792 | [`0x60ed30`](../../windows/game/Menu_window/check.c) 2,017 |
| `deactivate()` | [`0xed0bc0`](../../linux/game/Menu_window/deactivate.c) 27 | [`0x10096d4e6`](../../mac/game/Menu_window/deactivate.c) 39 | [`0x5a8960`](../../windows/game/Menu_window/deactivate.c) 25 |
| `full_screen()` | [`0xece9c0`](../../linux/game/Menu_window/full_screen.c) 6 | [`0x10096ec8a`](../../mac/game/Menu_window/full_screen.c) 8 ? |  |
| `reset()` | [`0xece9d0`](../../linux/game/Menu_window/reset.c) 2 | [`0x10096ec84`](../../mac/game/Menu_window/reset.c) 6 ? |  |
| `setup_menu()` | [`0xedcf60`](../../linux/game/Menu_window/setup_menu.c) 1,706 | [`0x10096ec92`](../../mac/game/Menu_window/setup_menu.c) 1,259 | [`0x5a8980`](../../windows/game/Menu_window/setup_menu.c) 958 |
| `~Menu_window()` | [`0xecfdd0`](../../linux/game/Menu_window/destroy_Menu_window.c) 75 | [`0x10096d3ec`](../../mac/game/Menu_window/destroy_Menu_window.c) 122 |  |
| `~Menu_window()` | [`0xed1760`](../../linux/game/Menu_window/destroy_Menu_window.2.c) 83 | [`0x10096d466`](../../mac/game/Menu_window/destroy_Menu_window.2.c) 127 |  |
