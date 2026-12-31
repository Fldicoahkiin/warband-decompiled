# `rglConfig` 的函数

**简体中文** · [English](rglConfig.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 5 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_use_vertex_shaders()` | [`0xe06bb0`](../../linux/engine/rglConfig/get_use_vertex_shaders.c) 1,225 | [`0x100a07bc0`](../../mac/engine/rglConfig/get_use_vertex_shaders.c) 722 | [`0x416480`](../../windows/engine/rglConfig/get_use_vertex_shaders.c) 486 |
| `process_item(rglString&, rglString&)` | [`0xe07190`](../../linux/engine/rglConfig/process_item.c) 4,079 | [`0x100921f6e`](../../mac/engine/rglConfig/process_item.c) 4,154 ? |  |
| `read(_IO_FILE*)` | [`0xe06720`](../../linux/engine/rglConfig/read.c) 1,114 |  | [`0x4162f0`](../../windows/engine/rglConfig/read.c) 396 |
| `set_default_variables()` | [`0xed5070`](../../linux/engine/rglConfig/set_default_variables.c) 766 | [`0x1009fface`](../../mac/engine/rglConfig/set_default_variables.c) 385 | [`0x5874d0`](../../windows/engine/rglConfig/set_default_variables.c) 532 |
| `use_ondemand_textures() const` | [`0xe06700`](../../linux/engine/rglConfig/use_ondemand_textures.c) 28 | [`0x10090d0b8`](../../mac/engine/rglConfig/use_ondemand_textures.c) 106 ? | [`0x4162d0`](../../windows/engine/rglConfig/use_ondemand_textures.c) 27 ? |
| `write(_IO_FILE*)` | [`0xed4880`](../../linux/engine/rglConfig/write.c) 2,021 | [`0x100a05e32`](../../mac/engine/rglConfig/write.c) 7,539 ? |  |
