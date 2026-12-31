# `Map_event` 的函数

**简体中文** · [English](Map_event.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/Map_event.zh-CN.md)

共 7 个函数，其中 1 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_rgl_construct_obj()` | [`0xe76760`](../../linux/game/Map_event/rgl_construct_obj.c) 242 |  | [`0x542ee0`](../../windows/game/Map_event/rgl_construct_obj.c) 210 |
| `simulate_battle()` | [`0xe714f0`](../../linux/game/Map_event/simulate_battle.c) 3,458 |  | [`0x55f490`](../../windows/game/Map_event/simulate_battle.c) 626 |
| `start_up()` | [`0xe6bbd0`](../../linux/game/Map_event/start_up.c) 331 |  | [`0x55aa70`](../../windows/game/Map_event/start_up.c) 333 |
| `terminate()` | [`0xe70be0`](../../linux/game/Map_event/terminate.c) 2,275 | [`0x10090e31a`](../../mac/game/Map_event/terminate.c) 1,902 | [`0x55ece0`](../../windows/game/Map_event/terminate.c) 1,950 |
| `tick(float)` | [`0xe722a0`](../../linux/game/Map_event/tick.c) 723 |  | [`0x5603d0`](../../windows/game/Map_event/tick.c) 470 |
| `~Map_event()` | [`0xe76680`](../../linux/game/Map_event/destroy_Map_event.c) 16 |  |  |
| `~Map_event()` | [`0xe76690`](../../linux/game/Map_event/destroy_Map_event.2.c) 29 |  | [`0x46bb60`](../../windows/game/Map_event/destroy_Map_event.c) 121 ? |
