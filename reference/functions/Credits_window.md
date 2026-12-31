# Functions of `Credits_window`

**English** · [简体中文](Credits_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 6 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa4090`](../../linux/game/Credits_window/activate.c) 28 |  | [`0x5dbe70`](../../windows/game/Credits_window/activate.c) 26 |
| `check(float)` | [`0xfcb1d0`](../../linux/game/Credits_window/check.c) 157 | [`0x100960020`](../../mac/game/Credits_window/check.c) 106 | [`0x610510`](../../windows/game/Credits_window/check.c) 143 |
| `create_window()` | [`0xfa3d30`](../../linux/game/Credits_window/create_window.c) 782 | [`0x10095fe2c`](../../mac/game/Credits_window/create_window.c) 438 | [`0x5cea30`](../../windows/game/Credits_window/create_window.c) 194 |
| `deactivate()` | [`0xed0b70`](../../linux/game/Credits_window/deactivate.c) 10 | [`0x10095fe1a`](../../mac/game/Credits_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xecea40`](../../linux/game/Credits_window/full_screen.c) 6 | [`0x10096008a`](../../mac/game/Credits_window/full_screen.c) 8 ? |  |
| `~Credits_window()` | [`0xecfe70`](../../linux/game/Credits_window/destroy_Credits_window.c) 75 | [`0x10095fd20`](../../mac/game/Credits_window/destroy_Credits_window.c) 122 |  |
| `~Credits_window()` | [`0xed1640`](../../linux/game/Credits_window/destroy_Credits_window.2.c) 83 | [`0x10095fd9a`](../../mac/game/Credits_window/destroy_Credits_window.2.c) 127 |  |
