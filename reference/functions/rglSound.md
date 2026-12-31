# Functions of `rglSound`

**English** · [简体中文](rglSound.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

8 functions, of which 1 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_culture() const` | [`0xdeb700`](../../linux/engine/rglSound/get_culture.c) 12 |  |  |
| `get_duration() const` | [`0xdeb690`](../../linux/engine/rglSound/get_duration.c) 6 |  |  |
| `get_frequency() const` | [`0xdeb6b0`](../../linux/engine/rglSound/get_frequency.c) 9 |  |  |
| `get_num_sample_points() const` | [`0xdeb6a0`](../../linux/engine/rglSound/get_num_sample_points.c) 7 |  |  |
| `get_priority() const` | [`0xdeb470`](../../linux/engine/rglSound/get_priority.c) 42 |  | [`0x450520`](../../windows/engine/rglSound/get_priority.c) 39 |
| `get_volume() const` | [`0xdeb6c0`](../../linux/engine/rglSound/get_volume.c) 42 |  | [`0x450580`](../../windows/engine/rglSound/get_volume.c) 39 |
| `play_sound(rglSound_properties*) const` | [`0xdeb4b0`](../../linux/engine/rglSound/play_sound.c) 456 | [`0x100a07f18`](../../mac/engine/rglSound/play_sound.c) 732 | [`0x4505c0`](../../windows/engine/rglSound/play_sound.c) 392 |
| `rglSound()` | [`0xdeb440`](../../linux/engine/rglSound/rglSound.c) 45 |  | [`0x4504f0`](../../windows/engine/rglSound/rglSound.c) 37 ? |
