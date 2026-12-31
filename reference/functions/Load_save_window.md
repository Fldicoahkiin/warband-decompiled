# Functions of `Load_save_window`

**English** · [简体中文](Load_save_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 6 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf724e0`](../../linux/game/Load_save_window/activate.c) 2,628 | [`0x10097fcb2`](../../mac/game/Load_save_window/activate.c) 4,572 | [`0x5db870`](../../windows/game/Load_save_window/activate.c) 1,184 |
| `build_save_game_button(rglContainer_widget*, int, rglSimple_button*&)` | [`0xf71c90`](../../linux/game/Load_save_window/build_save_game_button.c) 1,931 |  | [`0x5cdab0`](../../windows/game/Load_save_window/build_save_game_button.c) 1,976 |
| `check(float)` | [`0xf3e410`](../../linux/game/Load_save_window/check.c) 2,069 | [`0x1009810a4`](../../mac/game/Load_save_window/check.c) 1,748 | [`0x5b8490`](../../windows/game/Load_save_window/check.c) 1,332 |
| `deactivate()` | [`0xed0be0`](../../linux/game/Load_save_window/deactivate.c) 10 | [`0x10097fca0`](../../mac/game/Load_save_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece9a0`](../../linux/game/Load_save_window/full_screen.c) 6 | [`0x100981820`](../../mac/game/Load_save_window/full_screen.c) 8 ? |  |
| `~Load_save_window()` | [`0xecf1d0`](../../linux/game/Load_save_window/destroy_Load_save_window.c) 115 | [`0x10097fb5c`](../../mac/game/Load_save_window/destroy_Load_save_window.c) 160 |  |
| `~Load_save_window()` | [`0xed1d20`](../../linux/game/Load_save_window/destroy_Load_save_window.2.c) 123 | [`0x10097fbfc`](../../mac/game/Load_save_window/destroy_Load_save_window.2.c) 163 | [`0x5832b0`](../../windows/game/Load_save_window/destroy_Load_save_window.c) 30 ? |
