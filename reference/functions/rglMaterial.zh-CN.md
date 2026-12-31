# `rglMaterial` 的函数

**简体中文** · [English](rglMaterial.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 5 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&)` | [`0xe469d0`](../../linux/engine/rglMaterial/read.c) 319 | [`0x100a5c320`](../../mac/engine/rglMaterial/read.c) 356 | [`0x43df30`](../../windows/engine/rglMaterial/read.c) 231 |
| `resource_type()` | [`0xe43580`](../../linux/engine/rglMaterial/resource_type.c) 6 | [`0x100a5c314`](../../mac/engine/rglMaterial/resource_type.c) 11 ? |  |
| `write(rglIO_Stream&)` | [`0xe46060`](../../linux/engine/rglMaterial/write.c) 369 | [`0x100a5c4aa`](../../mac/engine/rglMaterial/write.c) 470 | [`0x43a950`](../../windows/engine/rglMaterial/write.c) 284 |
| `~rglMaterial()` | [`0xe43730`](../../linux/engine/rglMaterial/destroy_rglMaterial.c) 40 | [`0x100a5c26e`](../../mac/engine/rglMaterial/destroy_rglMaterial.c) 80 ? |  |
| `~rglMaterial()` | [`0xe43860`](../../linux/engine/rglMaterial/destroy_rglMaterial.2.c) 48 | [`0x100a5c2be`](../../mac/engine/rglMaterial/destroy_rglMaterial.2.c) 85 ? | [`0x43b140`](../../windows/engine/rglMaterial/destroy_rglMaterial.c) 200 ? |
