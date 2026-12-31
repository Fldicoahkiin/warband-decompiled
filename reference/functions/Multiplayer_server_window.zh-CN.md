# `Multiplayer_server_window` 的函数

**简体中文** · [English](Multiplayer_server_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 5 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa47a0`](../../linux/game/Multiplayer_server_window/activate.c) 5 |  | [`0x5dc0b0`](../../windows/game/Multiplayer_server_window/activate.c) 5 |
| `check(float)` | [`0xfcb280`](../../linux/game/Multiplayer_server_window/check.c) 824 | [`0x10094a2a0`](../../mac/game/Multiplayer_server_window/check.c) 1,194 | [`0x6105a0`](../../windows/game/Multiplayer_server_window/check.c) 591 |
| `create_window()` | [`0xfa4430`](../../linux/game/Multiplayer_server_window/create_window.c) 792 |  | [`0x5cec80`](../../windows/game/Multiplayer_server_window/create_window.c) 204 |
| `deactivate()` | [`0xed0b40`](../../linux/game/Multiplayer_server_window/deactivate.c) 10 | [`0x10094a0a2`](../../mac/game/Multiplayer_server_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea70`](../../linux/game/Multiplayer_server_window/full_screen.c) 6 | [`0x10094a74a`](../../mac/game/Multiplayer_server_window/full_screen.c) 8 ? |  |
| `~Multiplayer_server_window()` | [`0xecff10`](../../linux/game/Multiplayer_server_window/destroy_Multiplayer_server_window.c) 75 | [`0x100949fa8`](../../mac/game/Multiplayer_server_window/destroy_Multiplayer_server_window.c) 122 |  |
| `~Multiplayer_server_window()` | [`0xed1580`](../../linux/game/Multiplayer_server_window/destroy_Multiplayer_server_window.2.c) 83 | [`0x10094a022`](../../mac/game/Multiplayer_server_window/destroy_Multiplayer_server_window.2.c) 127 |  |
