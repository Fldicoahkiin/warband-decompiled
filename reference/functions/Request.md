# Functions of `Request`

**English** · [简体中文](Request.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 1 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `GetHostAddress(char const*)` | [`0x10764e0`](../../linux/game/Request/GetHostAddress.c) 35 |  | [`0x564a30`](../../windows/game/Request/GetHostAddress.c) 24 |
| `SendHTTP(rglString const&, unsigned char const*, int, HTTPRequest*, bool)` | [`0x1076590`](../../linux/game/Request/SendHTTP.c) 271 | [`0x10090d168`](../../mac/game/Request/SendHTTP.c) 288 | [`0x564ab0`](../../windows/game/Request/SendHTTP.c) 663 ? |
| `SendString(int, rglString const&)` | [`0x1076510`](../../linux/game/Request/SendString.c) 41 |  | [`0x564a90`](../../windows/game/Request/SendString.c) 28 ? |
| `ValidHostChar(char)` | [`0x1076540`](../../linux/game/Request/ValidHostChar.c) 65 |  |  |
