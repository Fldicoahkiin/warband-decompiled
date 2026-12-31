# Functions of `Game_screen`

**English** · [简体中文](Game_screen.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 4 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Game_screen()` | [`0xf2ce20`](../../linux/game/Game_screen/Game_screen.c) 556 |  |  |
| `pop_active_window()` | [`0xee5450`](../../linux/game/Game_screen/pop_active_window.c) 461 | [`0x10092978e`](../../mac/game/Game_screen/pop_active_window.c) 261 ? | [`0x596460`](../../windows/game/Game_screen/pop_active_window.c) 129 |
| `push_active_window(int)` | [`0xf341c0`](../../linux/game/Game_screen/push_active_window.c) 327 | [`0x100924b96`](../../mac/game/Game_screen/push_active_window.c) 160 | [`0x54f830`](../../windows/game/Game_screen/push_active_window.c) 88 |
| `set_active_window(int)` | [`0xf34310`](../../linux/game/Game_screen/set_active_window.c) 417 | [`0x1009249b0`](../../mac/game/Game_screen/set_active_window.c) 203 | [`0x551890`](../../windows/game/Game_screen/set_active_window.c) 289 |
| `~Game_screen()` | [`0xf23520`](../../linux/game/Game_screen/destroy_Game_screen.c) 12 | [`0x1009fff40`](../../mac/game/Game_screen/destroy_Game_screen.c) 17 |  |
