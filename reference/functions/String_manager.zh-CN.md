# `String_manager` 的函数

**简体中文** · [English](String_manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 2 个函数，其中 1 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_string(int, int)` | [`0x1057360`](../../linux/game/String_manager/get_string.c) 217 | [`0x100ae40bc`](../../mac/game/String_manager/get_string.c) 202 | [`0x543810`](../../windows/game/String_manager/get_string.c) 185 |
| `~String_manager()` | [`0xed0530`](../../linux/game/String_manager/destroy_String_manager.c) 199 |  |  |
