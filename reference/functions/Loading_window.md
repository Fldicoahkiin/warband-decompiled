# Functions of `Loading_window`

**English** · [简体中文](Loading_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 6 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xfa2e90`](../../linux/game/Loading_window/activate.c) 2,556 | [`0x1009d24b8`](../../mac/game/Loading_window/activate.c) 2,747 | [`0x5c9ab0`](../../windows/game/Loading_window/activate.c) 2,036 |
| `check(float)` | [`0xfcabe0`](../../linux/game/Loading_window/check.c) 614 | [`0x1009d302e`](../../mac/game/Loading_window/check.c) 578 | [`0x619ef0`](../../windows/game/Loading_window/check.c) 452 |
| `deactivate()` | [`0xed0c80`](../../linux/game/Loading_window/deactivate.c) 10 | [`0x1009d24a6`](../../mac/game/Loading_window/deactivate.c) 17 |  |
| `do_load(int&, int&, rglString&)` | [`0xfac940`](../../linux/game/Loading_window/do_load.c) 3,125 |  | [`0x619a50`](../../windows/game/Loading_window/do_load.c) 1,181 |
| `full_screen()` | [`0xece8b0`](../../linux/game/Loading_window/full_screen.c) 6 | [`0x1009d32a4`](../../mac/game/Loading_window/full_screen.c) 8 ? |  |
| `~Loading_window()` | [`0xecf170`](../../linux/game/Loading_window/destroy_Loading_window.c) 93 | [`0x1009d2370`](../../mac/game/Loading_window/destroy_Loading_window.c) 152 |  |
| `~Loading_window()` | [`0xed17c0`](../../linux/game/Loading_window/destroy_Loading_window.2.c) 101 | [`0x1009d2408`](../../mac/game/Loading_window/destroy_Loading_window.2.c) 157 | [`0x580060`](../../windows/game/Loading_window/destroy_Loading_window.c) 87 ? |
