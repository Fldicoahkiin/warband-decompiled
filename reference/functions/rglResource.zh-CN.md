# `rglResource` 的函数

**简体中文** · [English](rglResource.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 0 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `resource_type()` | [`0xdd7b00`](../../linux/engine/rglResource/resource_type.c) 3 |  |  |
| `~rglResource()` | [`0xdd86c0`](../../linux/engine/rglResource/destroy_rglResource.c) 16 |  |  |
| `~rglResource()` | [`0xdd8870`](../../linux/engine/rglResource/destroy_rglResource.2.c) 29 |  | [`0x419a80`](../../windows/engine/rglResource/destroy_rglResource.c) 39 ? |
