# `rglNumber_box` 的函数

**简体中文** · [English](rglNumber_box.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 7 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_number_box()` | [`0xdce5c0`](../../linux/engine/rglNumber_box/create_number_box.c) 1,087 |  | [`0x45d0c0`](../../windows/engine/rglNumber_box/create_number_box.c) 286 |
| `get_event(rglWindow_event)` | [`0xdd9640`](../../linux/engine/rglNumber_box/get_event.c) 49 | [`0x100a1b3dc`](../../mac/engine/rglNumber_box/get_event.c) 24 | [`0x564370`](../../windows/engine/rglNumber_box/get_event.c) 13 ? |
| `get_type()` | [`0xdd85a0`](../../linux/engine/rglNumber_box/get_type.c) 6 | [`0x100a1b5e2`](../../mac/engine/rglNumber_box/get_type.c) 11 ? | [`0x564360`](../../windows/engine/rglNumber_box/get_type.c) 6 ? |
| `get_value_i()` | [`0xdd9590`](../../linux/engine/rglNumber_box/get_value_i.c) 34 | [`0x100a1b3c6`](../../mac/engine/rglNumber_box/get_value_i.c) 21 ? | [`0x564350`](../../windows/engine/rglNumber_box/get_value_i.c) 13 ? |
| `handle_event(rglWindow_event)` | [`0xdcdab0`](../../linux/engine/rglNumber_box/handle_event.c) 653 | [`0x100a1b3f4`](../../mac/engine/rglNumber_box/handle_event.c) 494 | [`0x45bc10`](../../windows/engine/rglNumber_box/handle_event.c) 561 |
| `set_value_i(int)` | [`0xdd8590`](../../linux/engine/rglNumber_box/set_value_i.c) 16 | [`0x100a1b3ae`](../../mac/engine/rglNumber_box/set_value_i.c) 24 ? | [`0x564340`](../../windows/engine/rglNumber_box/set_value_i.c) 13 ? |
| `~rglNumber_box()` | [`0xdda2c0`](../../linux/engine/rglNumber_box/destroy_rglNumber_box.c) 117 | [`0x100a1b388`](../../mac/engine/rglNumber_box/destroy_rglNumber_box.c) 10 ? |  |
| `~rglNumber_box()` | [`0xdda650`](../../linux/engine/rglNumber_box/destroy_rglNumber_box.2.c) 125 | [`0x100a1b392`](../../mac/engine/rglNumber_box/destroy_rglNumber_box.2.c) 28 ? |  |
