# `Request` 的函数

**简体中文** · [English](Request.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `GetHostAddress(char const*)` | [`0x10764e0`](../../linux/game/Request/GetHostAddress.c) 35 |  | [`0x564a30`](../../windows/game/Request/GetHostAddress.c) 24 |
| `SendHTTP(rglString const&, unsigned char const*, int, HTTPRequest*, bool)` | [`0x1076590`](../../linux/game/Request/SendHTTP.c) 271 | [`0x10090d168`](../../mac/game/Request/SendHTTP.c) 288 | [`0x564ab0`](../../windows/game/Request/SendHTTP.c) 663 ? |
| `SendString(int, rglString const&)` | [`0x1076510`](../../linux/game/Request/SendString.c) 41 |  | [`0x564a90`](../../windows/game/Request/SendString.c) 28 ? |
| `ValidHostChar(char)` | [`0x1076540`](../../linux/game/Request/ValidHostChar.c) 65 |  |  |
