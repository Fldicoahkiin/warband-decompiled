# Functions of `rglNumber_box`

**English** · [简体中文](rglNumber_box.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

8 functions, of which 7 were found on macOS and 6 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_number_box()` | [`0xdce5c0`](../../linux/engine/rglNumber_box/create_number_box.c) 1,087 |  | [`0x45d0c0`](../../windows/engine/rglNumber_box/create_number_box.c) 286 |
| `get_event(rglWindow_event)` | [`0xdd9640`](../../linux/engine/rglNumber_box/get_event.c) 49 | [`0x100a1b3dc`](../../mac/engine/rglNumber_box/get_event.c) 24 | [`0x564370`](../../windows/engine/rglNumber_box/get_event.c) 13 ? |
| `get_type()` | [`0xdd85a0`](../../linux/engine/rglNumber_box/get_type.c) 6 | [`0x100a1b5e2`](../../mac/engine/rglNumber_box/get_type.c) 11 ? | [`0x564360`](../../windows/engine/rglNumber_box/get_type.c) 6 ? |
| `get_value_i()` | [`0xdd9590`](../../linux/engine/rglNumber_box/get_value_i.c) 34 | [`0x100a1b3c6`](../../mac/engine/rglNumber_box/get_value_i.c) 21 ? | [`0x564350`](../../windows/engine/rglNumber_box/get_value_i.c) 13 ? |
| `handle_event(rglWindow_event)` | [`0xdcdab0`](../../linux/engine/rglNumber_box/handle_event.c) 653 | [`0x100a1b3f4`](../../mac/engine/rglNumber_box/handle_event.c) 494 | [`0x45bc10`](../../windows/engine/rglNumber_box/handle_event.c) 561 |
| `set_value_i(int)` | [`0xdd8590`](../../linux/engine/rglNumber_box/set_value_i.c) 16 | [`0x100a1b3ae`](../../mac/engine/rglNumber_box/set_value_i.c) 24 ? | [`0x564340`](../../windows/engine/rglNumber_box/set_value_i.c) 13 ? |
| `~rglNumber_box()` | [`0xdda2c0`](../../linux/engine/rglNumber_box/destroy_rglNumber_box.c) 117 | [`0x100a1b388`](../../mac/engine/rglNumber_box/destroy_rglNumber_box.c) 10 ? |  |
| `~rglNumber_box()` | [`0xdda650`](../../linux/engine/rglNumber_box/destroy_rglNumber_box.2.c) 125 | [`0x100a1b392`](../../mac/engine/rglNumber_box/destroy_rglNumber_box.2.c) 28 ? |  |
