# Functions of `Game_sounds`

**English** · [简体中文](Game_sounds.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

6 functions, of which 2 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `Game_sounds()` | [`0x1028740`](../../linux/game/Game_sounds/Game_sounds.c) 457 |  |  |
| `play_sound_code(int, rglSound_properties*, int const&)` | [`0x1028e30`](../../linux/game/Game_sounds/play_sound_code.c) 38 | [`0x100a452e4`](../../mac/game/Game_sounds/play_sound_code.c) 49 | [`0x4e0f00`](../../windows/game/Game_sounds/play_sound_code.c) 45 |
| `play_sound_no(int, rglSound_properties*, int const&)` | [`0x1028c90`](../../linux/game/Game_sounds/play_sound_no.c) 399 | [`0x100a451c0`](../../mac/game/Game_sounds/play_sound_no.c) 291 | [`0x4e0dc0`](../../windows/game/Game_sounds/play_sound_no.c) 319 |
| `read(rglIO_Stream&, int const&, int, rglString const&)` | [`0x1028a70`](../../linux/game/Game_sounds/read.c) 444 |  | [`0x4e0c70`](../../windows/game/Game_sounds/read.c) 318 |
| `setup_sound_code_map()` | [`0x1028980`](../../linux/game/Game_sounds/setup_sound_code_map.c) 223 |  | [`0x4e0bc0`](../../windows/game/Game_sounds/setup_sound_code_map.c) 166 |
| `~Game_sounds()` | [`0x1028910`](../../linux/game/Game_sounds/destroy_Game_sounds.c) 88 |  |  |
