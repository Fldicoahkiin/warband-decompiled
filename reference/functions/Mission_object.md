# Functions of `Mission_object`

**English** · [简体中文](Mission_object.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Mission_object.md)

8 functions, of which 4 were found on macOS and 6 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `make_sound(bool, int, int)` | [`0x10dd7c0`](../../linux/game/Mission_object/make_sound.c) 284 | [`0x100a21970`](../../mac/game/Mission_object/make_sound.c) 598 | [`0x51a370`](../../windows/game/Mission_object/make_sound.c) 301 |
| `prune_after_secs(float const&)` | [`0x10dd780`](../../linux/game/Mission_object/prune_after_secs.c) 62 |  | [`0x51a320`](../../windows/game/Mission_object/prune_after_secs.c) 72 ? |
| `set_mob_position(rglMatrix_frame const&)` | [`0x10dd8e0`](../../linux/game/Mission_object/set_mob_position.c) 6,140 | [`0x100a21bea`](../../mac/game/Mission_object/set_mob_position.c) 481 |  |
| `setup_animation(rglMatrix_frame const&, float const&, int const&, float const&)` | [`0xe99970`](../../linux/game/Mission_object/setup_animation.c) 457 | [`0x100a1284e`](../../mac/game/Mission_object/setup_animation.c) 453 | [`0x46c8b0`](../../windows/game/Mission_object/setup_animation.c) 376 |
| `start_up(bool const&)` | [`0x10db780`](../../linux/game/Mission_object/start_up.c) 1,088 |  | [`0x51a4a0`](../../windows/game/Mission_object/start_up.c) 257 |
| `tick(float)` | [`0x10dbbd0`](../../linux/game/Mission_object/tick.c) 7,003 | [`0x100a21048`](../../mac/game/Mission_object/tick.c) 2,344 | [`0x519a00`](../../windows/game/Mission_object/tick.c) 2,323 |
| `~Mission_object()` | [`0xeb7960`](../../linux/game/Mission_object/destroy_Mission_object.c) 41 |  |  |
| `~Mission_object()` | [`0xeb7990`](../../linux/game/Mission_object/destroy_Mission_object.2.c) 49 |  | [`0x46c180`](../../windows/game/Mission_object/destroy_Mission_object.c) 170 ? |
