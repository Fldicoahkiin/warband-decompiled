# Functions of `rglMaterial`

**English** · [简体中文](rglMaterial.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 5 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&)` | [`0xe469d0`](../../linux/engine/rglMaterial/read.c) 319 | [`0x100a5c320`](../../mac/engine/rglMaterial/read.c) 356 | [`0x43df30`](../../windows/engine/rglMaterial/read.c) 231 |
| `resource_type()` | [`0xe43580`](../../linux/engine/rglMaterial/resource_type.c) 6 | [`0x100a5c314`](../../mac/engine/rglMaterial/resource_type.c) 11 ? |  |
| `write(rglIO_Stream&)` | [`0xe46060`](../../linux/engine/rglMaterial/write.c) 369 | [`0x100a5c4aa`](../../mac/engine/rglMaterial/write.c) 470 | [`0x43a950`](../../windows/engine/rglMaterial/write.c) 284 |
| `~rglMaterial()` | [`0xe43730`](../../linux/engine/rglMaterial/destroy_rglMaterial.c) 40 | [`0x100a5c26e`](../../mac/engine/rglMaterial/destroy_rglMaterial.c) 80 ? |  |
| `~rglMaterial()` | [`0xe43860`](../../linux/engine/rglMaterial/destroy_rglMaterial.2.c) 48 | [`0x100a5c2be`](../../mac/engine/rglMaterial/destroy_rglMaterial.2.c) 85 ? | [`0x43b140`](../../windows/engine/rglMaterial/destroy_rglMaterial.c) 200 ? |
