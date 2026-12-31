# `Simple_trigger_list` 的函数

**简体中文** · [English](Simple_trigger_list.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 2 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `read(rglIO_Stream&, char const*, int)` | [`0xede780`](../../linux/game/Simple_trigger_list/read.c) 452 | [`0x1008db08e`](../../mac/game/Simple_trigger_list/read.c) 423 | [`0x4e2300`](../../windows/game/Simple_trigger_list/read.c) 230 |
| `tick(int)` | [`0x10558a0`](../../linux/game/Simple_trigger_list/tick.c) 363 | [`0x100ae6ea2`](../../mac/game/Simple_trigger_list/tick.c) 232 | [`0x51c2e0`](../../windows/game/Simple_trigger_list/tick.c) 94 |
| `~Simple_trigger_list()` | [`0xede710`](../../linux/game/Simple_trigger_list/destroy_Simple_trigger_list.c) 103 |  |  |
