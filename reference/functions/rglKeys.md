# Functions of `rglKeys`

**English** · [简体中文](rglKeys.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 2 were found on macOS and 1 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_key_description(int)` | [`0xed5a20`](../../linux/engine/rglKeys/get_key_description.c) 1,946 | [`0x1009851ba`](../../mac/engine/rglKeys/get_key_description.c) 1,307 | [`0x53e0b0`](../../windows/engine/rglKeys/get_key_description.c) 2,279 |
| `int_to_shorts(int&, short&, short&)` | [`0xe22250`](../../linux/engine/rglKeys/int_to_shorts.c) 14 |  |  |
| `shorts_to_int(short&, short&)` | [`0xe22240`](../../linux/engine/rglKeys/shorts_to_int.c) 12 |  |  |
| `~rglKeys()` | [`0xecfc20`](../../linux/engine/rglKeys/destroy_rglKeys.c) 19 | [`0x1009ff5ce`](../../mac/engine/rglKeys/destroy_rglKeys.c) 34 ? |  |
