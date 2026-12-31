# Functions of `Game_keys`

**English** · [简体中文](Game_keys.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

6 functions, of which 3 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_control_assignment(int, rglString&, bool&)` | [`0xeee2c0`](../../linux/game/Game_keys/get_control_assignment.c) 172 | [`0x1009850c0`](../../mac/game/Game_keys/get_control_assignment.c) 217 | [`0x5464c0`](../../windows/game/Game_keys/get_control_assignment.c) 141 |
| `get_control_description(int)` | [`0xeecaf0`](../../linux/game/Game_keys/get_control_description.c) 3,826 | [`0x10098652c`](../../mac/game/Game_keys/get_control_description.c) 2,722 | [`0x581af0`](../../windows/game/Game_keys/get_control_description.c) 3,606 |
| `get_map_control_assignment(int, rglString&)` | [`0xeedff0`](../../linux/game/Game_keys/get_map_control_assignment.c) 604 | [`0x100984e52`](../../mac/game/Game_keys/get_map_control_assignment.c) 546 | [`0x5829e0`](../../windows/game/Game_keys/get_map_control_assignment.c) 806 |
| `load_controls()` | [`0xf076a0`](../../linux/game/Game_keys/load_controls.c) 1,736 |  |  |
| `save_controls() const` | [`0xf06090`](../../linux/game/Game_keys/save_controls.c) 630 |  |  |
| `~Game_keys()` | [`0xece840`](../../linux/game/Game_keys/destroy_Game_keys.c) 2 |  |  |
