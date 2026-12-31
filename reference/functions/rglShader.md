# Functions of `rglShader`

**English** · [简体中文](rglShader.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 4 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&)` | [`0xe44780`](../../linux/engine/rglShader/read.c) 505 | [`0x100a5cac6`](../../mac/engine/rglShader/read.c) 528 | [`0x43bfe0`](../../windows/engine/rglShader/read.c) 362 |
| `resource_type()` | [`0xe43460`](../../linux/engine/rglShader/resource_type.c) 6 | [`0x100a5caba`](../../mac/engine/rglShader/resource_type.c) 11 ? |  |
| `write(rglIO_Stream&)` | [`0xe43470`](../../linux/engine/rglShader/write.c) 271 | [`0x100a5cd06`](../../mac/engine/rglShader/write.c) 279 | [`0x43a700`](../../windows/engine/rglShader/write.c) 235 |
| `~rglShader()` | [`0xe43760`](../../linux/engine/rglShader/destroy_rglShader.c) 82 |  | [`0x43a320`](../../windows/engine/rglShader/destroy_rglShader.c) 88 ? |
| `~rglShader()` | [`0xe44eb0`](../../linux/engine/rglShader/destroy_rglShader.2.c) 90 | [`0x100a5ca9e`](../../mac/engine/rglShader/destroy_rglShader.c) 28 ? | [`0x43b280`](../../windows/engine/rglShader/destroy_rglShader.2.c) 104 ? |
