# `Combat_message` 的函数

**简体中文** · [English](Combat_message.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 2 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_message_value(int const&)` | [`0x107a4d0`](../../linux/game/Combat_message/add_message_value.c) 25 |  |  |
| `append_listening_classes_to_string(char*, int const&)` | [`0x107a4f0`](../../linux/game/Combat_message/append_listening_classes_to_string.c) 1,516 | [`0x100aaaab0`](../../mac/game/Combat_message/append_listening_classes_to_string.c) 595 | [`0x4dec60`](../../windows/game/Combat_message/append_listening_classes_to_string.c) 405 |
| `display_message()` | [`0x107cda0`](../../linux/game/Combat_message/display_message.c) 321 |  | [`0x4df7c0`](../../windows/game/Combat_message/display_message.c) 257 |
| `generate_message_string()` | [`0x107ab40`](../../linux/game/Combat_message/generate_message_string.c) 8,585 | [`0x100aaa0b8`](../../mac/game/Combat_message/generate_message_string.c) 2,312 | [`0x4dee00`](../../windows/game/Combat_message/generate_message_string.c) 2,374 |
| `init_combat_message(int const&, int const&, int const&)` | [`0x107a4c0`](../../linux/game/Combat_message/init_combat_message.c) 15 |  |  |
