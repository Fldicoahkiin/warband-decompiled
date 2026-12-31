# Functions of `rglConfig`

**English** · [简体中文](rglConfig.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

6 functions, of which 5 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_use_vertex_shaders()` | [`0xe06bb0`](../../linux/engine/rglConfig/get_use_vertex_shaders.c) 1,225 | [`0x100a07bc0`](../../mac/engine/rglConfig/get_use_vertex_shaders.c) 722 | [`0x416480`](../../windows/engine/rglConfig/get_use_vertex_shaders.c) 486 |
| `process_item(rglString&, rglString&)` | [`0xe07190`](../../linux/engine/rglConfig/process_item.c) 4,079 | [`0x100921f6e`](../../mac/engine/rglConfig/process_item.c) 4,154 ? |  |
| `read(_IO_FILE*)` | [`0xe06720`](../../linux/engine/rglConfig/read.c) 1,114 |  | [`0x4162f0`](../../windows/engine/rglConfig/read.c) 396 |
| `set_default_variables()` | [`0xed5070`](../../linux/engine/rglConfig/set_default_variables.c) 766 | [`0x1009fface`](../../mac/engine/rglConfig/set_default_variables.c) 385 | [`0x5874d0`](../../windows/engine/rglConfig/set_default_variables.c) 532 |
| `use_ondemand_textures() const` | [`0xe06700`](../../linux/engine/rglConfig/use_ondemand_textures.c) 28 | [`0x10090d0b8`](../../mac/engine/rglConfig/use_ondemand_textures.c) 106 ? | [`0x4162d0`](../../windows/engine/rglConfig/use_ondemand_textures.c) 27 ? |
| `write(_IO_FILE*)` | [`0xed4880`](../../linux/engine/rglConfig/write.c) 2,021 | [`0x100a05e32`](../../mac/engine/rglConfig/write.c) 7,539 ? |  |
