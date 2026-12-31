# `Trigger` 的函数

**简体中文** · [English](Trigger.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 2 个函数，其中 2 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&, char const*, int)` | [`0xeddd70`](../../linux/game/Trigger/read.c) 327 | [`0x1009e0690`](../../mac/game/Trigger/read.c) 731 | [`0x571fc0`](../../windows/game/Trigger/read.c) 238 |
| `tick(int)` | [`0xedded0`](../../linux/game/Trigger/tick.c) 446 | [`0x1008e41fe`](../../mac/game/Trigger/tick.c) 534 | [`0x488440`](../../windows/game/Trigger/tick.c) 472 ? |
