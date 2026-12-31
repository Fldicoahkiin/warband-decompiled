# Functions of `Starting_window`

**English** · [简体中文](Starting_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 5 were found on macOS and 5 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf57cd0`](../../linux/game/Starting_window/activate.c) 1,631 | [`0x1009e1212`](../../mac/game/Starting_window/activate.c) 1,207 | [`0x5ce600`](../../windows/game/Starting_window/activate.c) 974 |
| `check(float)` | [`0xf59df0`](../../linux/game/Starting_window/check.c) 430 |  | [`0x618480`](../../windows/game/Starting_window/check.c) 272 |
| `deactivate()` | [`0xed0e40`](../../linux/game/Starting_window/deactivate.c) 88 | [`0x1009e11a4`](../../mac/game/Starting_window/deactivate.c) 109 | [`0x584000`](../../windows/game/Starting_window/deactivate.c) 83 |
| `do_load()` | [`0xf59680`](../../linux/game/Starting_window/do_load.c) 1,654 |  | [`0x617f10`](../../windows/game/Starting_window/do_load.c) 1,371 |
| `full_screen()` | [`0xecea20`](../../linux/game/Starting_window/full_screen.c) 6 | [`0x1009e3a70`](../../mac/game/Starting_window/full_screen.c) 8 ? |  |
| `~Starting_window()` | [`0xecf100`](../../linux/game/Starting_window/destroy_Starting_window.c) 105 | [`0x1009e103e`](../../mac/game/Starting_window/destroy_Starting_window.c) 176 |  |
| `~Starting_window()` | [`0xed18d0`](../../linux/game/Starting_window/destroy_Starting_window.2.c) 113 | [`0x1009e10ee`](../../mac/game/Starting_window/destroy_Starting_window.2.c) 181 | [`0x5841c0`](../../windows/game/Starting_window/destroy_Starting_window.c) 30 ? |
