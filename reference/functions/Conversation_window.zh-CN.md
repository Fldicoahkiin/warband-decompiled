# `Conversation_window` 的函数

**简体中文** · [English](Conversation_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 7 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf9e230`](../../linux/game/Conversation_window/activate.c) 10,753 | [`0x100991d54`](../../mac/game/Conversation_window/activate.c) 4,694 | [`0x5e2940`](../../windows/game/Conversation_window/activate.c) 3,962 |
| `check(float)` | [`0xfcfb80`](../../linux/game/Conversation_window/check.c) 2,697 | [`0x100993132`](../../mac/game/Conversation_window/check.c) 4,496 | [`0x60cd90`](../../windows/game/Conversation_window/check.c) 2,025 |
| `deactivate()` | [`0xed0c40`](../../linux/game/Conversation_window/deactivate.c) 10 | [`0x100991d42`](../../mac/game/Conversation_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece940`](../../linux/game/Conversation_window/full_screen.c) 6 | [`0x1009942c2`](../../mac/game/Conversation_window/full_screen.c) 8 ? |  |
| `refresh_camera()` | [`0xfb1e10`](../../linux/game/Conversation_window/refresh_camera.c) 3,388 |  | [`0x5d7090`](../../windows/game/Conversation_window/refresh_camera.c) 2,728 |
| `refresh_conversation(int, int&)` | [`0xf88b90`](../../linux/game/Conversation_window/refresh_conversation.c) 9,980 | [`0x1009943e4`](../../mac/game/Conversation_window/refresh_conversation.c) 2,656 | [`0x5ccda0`](../../windows/game/Conversation_window/refresh_conversation.c) 2,361 |
| `~Conversation_window()` | [`0xecee60`](../../linux/game/Conversation_window/destroy_Conversation_window.c) 33 | [`0x100991cb0`](../../mac/game/Conversation_window/destroy_Conversation_window.c) 70 |  |
| `~Conversation_window()` | [`0xecf960`](../../linux/game/Conversation_window/destroy_Conversation_window.2.c) 41 | [`0x100991cf6`](../../mac/game/Conversation_window/destroy_Conversation_window.2.c) 75 |  |
