# `Game_keys` 的函数

**简体中文** · [English](Game_keys.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 3 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_control_assignment(int, rglString&, bool&)` | [`0xeee2c0`](../../linux/game/Game_keys/get_control_assignment.c) 172 | [`0x1009850c0`](../../mac/game/Game_keys/get_control_assignment.c) 217 | [`0x5464c0`](../../windows/game/Game_keys/get_control_assignment.c) 141 |
| `get_control_description(int)` | [`0xeecaf0`](../../linux/game/Game_keys/get_control_description.c) 3,826 | [`0x10098652c`](../../mac/game/Game_keys/get_control_description.c) 2,722 | [`0x581af0`](../../windows/game/Game_keys/get_control_description.c) 3,606 |
| `get_map_control_assignment(int, rglString&)` | [`0xeedff0`](../../linux/game/Game_keys/get_map_control_assignment.c) 604 | [`0x100984e52`](../../mac/game/Game_keys/get_map_control_assignment.c) 546 | [`0x5829e0`](../../windows/game/Game_keys/get_map_control_assignment.c) 806 |
| `load_controls()` | [`0xf076a0`](../../linux/game/Game_keys/load_controls.c) 1,736 |  |  |
| `save_controls() const` | [`0xf06090`](../../linux/game/Game_keys/save_controls.c) 630 |  |  |
| `~Game_keys()` | [`0xece840`](../../linux/game/Game_keys/destroy_Game_keys.c) 2 |  |  |
