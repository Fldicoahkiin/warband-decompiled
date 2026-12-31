# `rglCritical_section` 的函数

**简体中文** · [English](rglCritical_section.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 4 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `enter(bool)` | [`0xeb9c70`](../../linux/engine/rglCritical_section/enter.c) 42 | [`0x100a64712`](../../mac/engine/rglCritical_section/enter.c) 62 |  |
| `initialize()` | [`0xed4030`](../../linux/engine/rglCritical_section/initialize.c) 62 | [`0x1008e4070`](../../mac/engine/rglCritical_section/initialize.c) 64 |  |
| `is_hold()` | [`0xeb9ce0`](../../linux/engine/rglCritical_section/is_hold.c) 20 |  | [`0x46b650`](../../windows/engine/rglCritical_section/is_hold.c) 8 ? |
| `leave(bool)` | [`0xeb9cb0`](../../linux/engine/rglCritical_section/leave.c) 39 | [`0x1008df9c8`](../../mac/engine/rglCritical_section/leave.c) 21 ? |  |
| `~rglCritical_section()` | [`0xed0ea0`](../../linux/engine/rglCritical_section/destroy_rglCritical_section.c) 9 | [`0x100a006ba`](../../mac/engine/rglCritical_section/destroy_rglCritical_section.c) 15 |  |
