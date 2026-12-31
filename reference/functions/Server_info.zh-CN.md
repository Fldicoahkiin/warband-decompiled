# `Server_info` 的函数

**简体中文** · [English](Server_info.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Server_info()` | [`0xe9cac0`](../../linux/game/Server_info/Server_info.c) 246 |  |  |
| `Server_info(Server_info const&)` | [`0xf38330`](../../linux/game/Server_info/Server_info.2.c) 469 | [`0x1008eb24a`](../../mac/game/Server_info/Server_info.c) 225 | [`0x47bf80`](../../windows/game/Server_info/Server_info.c) 102 ? |
| `~Server_info()` | [`0xe8d040`](../../linux/game/Server_info/destroy_Server_info.c) 78 |  | [`0x4787d0`](../../windows/game/Server_info/destroy_Server_info.c) 147 ? |
