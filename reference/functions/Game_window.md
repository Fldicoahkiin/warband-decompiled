# Functions of `Game_window`

**English** · [简体中文](Game_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

10 functions, of which 9 were found on macOS and 1 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xece7c0`](../../linux/game/Game_window/activate.c) 2 | [`0x100928c46`](../../mac/game/Game_window/activate.c) 6 ? |  |
| `activate(rglTab_widget*)` | [`0xece7d0`](../../linux/game/Game_window/activate.2.c) 2 | [`0x100928c4c`](../../mac/game/Game_window/activate.2.c) 6 ? |  |
| `check(float)` | [`0xece7f0`](../../linux/game/Game_window/check.c) 2 | [`0x100928c58`](../../mac/game/Game_window/check.c) 6 ? |  |
| `deactivate()` | [`0xece7b0`](../../linux/game/Game_window/deactivate.c) 2 | [`0x100928c40`](../../mac/game/Game_window/deactivate.c) 6 ? |  |
| `Game_window()` | [`0xee5400`](../../linux/game/Game_window/Game_window.c) 61 |  |  |
| `load_state(rglIO_Stream&)` | [`0xece820`](../../linux/game/Game_window/load_state.c) 2 | [`0x100928c6a`](../../mac/game/Game_window/load_state.c) 6 ? |  |
| `mouse_visible()` | [`0xece830`](../../linux/game/Game_window/mouse_visible.c) 6 | [`0x100928c70`](../../mac/game/Game_window/mouse_visible.c) 8 ? | [`0x58f120`](../../windows/game/Game_window/mouse_visible.c) 3 ? |
| `reactivate()` | [`0xece7e0`](../../linux/game/Game_window/reactivate.c) 2 | [`0x100928c52`](../../mac/game/Game_window/reactivate.c) 6 ? |  |
| `reset()` | [`0xece800`](../../linux/game/Game_window/reset.c) 2 | [`0x100928c5e`](../../mac/game/Game_window/reset.c) 6 ? |  |
| `save_state(rglIO_Stream&) const` | [`0xece810`](../../linux/game/Game_window/save_state.c) 2 | [`0x100928c64`](../../mac/game/Game_window/save_state.c) 6 ? |  |
