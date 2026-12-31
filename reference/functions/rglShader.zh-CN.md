# `rglShader` 的函数

**简体中文** · [English](rglShader.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 4 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&)` | [`0xe44780`](../../linux/engine/rglShader/read.c) 505 | [`0x100a5cac6`](../../mac/engine/rglShader/read.c) 528 | [`0x43bfe0`](../../windows/engine/rglShader/read.c) 362 |
| `resource_type()` | [`0xe43460`](../../linux/engine/rglShader/resource_type.c) 6 | [`0x100a5caba`](../../mac/engine/rglShader/resource_type.c) 11 ? |  |
| `write(rglIO_Stream&)` | [`0xe43470`](../../linux/engine/rglShader/write.c) 271 | [`0x100a5cd06`](../../mac/engine/rglShader/write.c) 279 | [`0x43a700`](../../windows/engine/rglShader/write.c) 235 |
| `~rglShader()` | [`0xe43760`](../../linux/engine/rglShader/destroy_rglShader.c) 82 |  | [`0x43a320`](../../windows/engine/rglShader/destroy_rglShader.c) 88 ? |
| `~rglShader()` | [`0xe44eb0`](../../linux/engine/rglShader/destroy_rglShader.2.c) 90 | [`0x100a5ca9e`](../../mac/engine/rglShader/destroy_rglShader.c) 28 ? | [`0x43b280`](../../windows/engine/rglShader/destroy_rglShader.2.c) 104 ? |
