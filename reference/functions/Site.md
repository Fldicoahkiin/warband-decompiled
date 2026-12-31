# Functions of `Site`

**English** · [简体中文](Site.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Site.md)

6 functions, of which 1 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_file_string()` | [`0xea9b20`](../../linux/game/Site/get_file_string.c) 545 |  |  |
| `get_scene_checksum()` | [`0xea9d60`](../../linux/game/Site/get_scene_checksum.c) 642 |  |  |
| `load_scene_objects(int const&, bool const&)` | [`0x10df450`](../../linux/game/Site/load_scene_objects.c) 3,290 | [`0x100ab083e`](../../mac/game/Site/load_scene_objects.c) 3,254 | [`0x565d30`](../../windows/game/Site/load_scene_objects.c) 861 |
| `unload_scene_objects()` | [`0x10df130`](../../linux/game/Site/unload_scene_objects.c) 613 |  |  |
| `~Site()` | [`0xf23530`](../../linux/game/Site/destroy_Site.c) 309 |  |  |
| `~Site()` | [`0xf23670`](../../linux/game/Site/destroy_Site.2.c) 317 |  | [`0x46c590`](../../windows/game/Site/destroy_Site.c) 104 ? |
