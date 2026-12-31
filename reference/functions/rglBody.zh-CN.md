# `rglBody` 的函数

**简体中文** · [English](rglBody.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_entity_body_instance()` | [`0xed7320`](../../linux/engine/rglBody/create_entity_body_instance.c) 2,120 | [`0x10090b54a`](../../mac/engine/rglBody/create_entity_body_instance.c) 419 |  |
| `resource_type()` | [`0xe43720`](../../linux/engine/rglBody/resource_type.c) 6 |  |  |
| `~rglBody()` | [`0xe437c0`](../../linux/engine/rglBody/destroy_rglBody.c) 57 |  |  |
| `~rglBody()` | [`0xe44e10`](../../linux/engine/rglBody/destroy_rglBody.2.c) 65 |  | [`0x43b2f0`](../../windows/engine/rglBody/destroy_rglBody.c) 198 ? |
