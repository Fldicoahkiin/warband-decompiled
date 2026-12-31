# `Mission_object` 的函数

**简体中文** · [English](Mission_object.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/Mission_object.zh-CN.md)

共 8 个函数，其中 4 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `make_sound(bool, int, int)` | [`0x10dd7c0`](../../linux/game/Mission_object/make_sound.c) 284 | [`0x100a21970`](../../mac/game/Mission_object/make_sound.c) 598 | [`0x51a370`](../../windows/game/Mission_object/make_sound.c) 301 |
| `prune_after_secs(float const&)` | [`0x10dd780`](../../linux/game/Mission_object/prune_after_secs.c) 62 |  | [`0x51a320`](../../windows/game/Mission_object/prune_after_secs.c) 72 ? |
| `set_mob_position(rglMatrix_frame const&)` | [`0x10dd8e0`](../../linux/game/Mission_object/set_mob_position.c) 6,140 | [`0x100a21bea`](../../mac/game/Mission_object/set_mob_position.c) 481 |  |
| `setup_animation(rglMatrix_frame const&, float const&, int const&, float const&)` | [`0xe99970`](../../linux/game/Mission_object/setup_animation.c) 457 | [`0x100a1284e`](../../mac/game/Mission_object/setup_animation.c) 453 | [`0x46c8b0`](../../windows/game/Mission_object/setup_animation.c) 376 |
| `start_up(bool const&)` | [`0x10db780`](../../linux/game/Mission_object/start_up.c) 1,088 |  | [`0x51a4a0`](../../windows/game/Mission_object/start_up.c) 257 |
| `tick(float)` | [`0x10dbbd0`](../../linux/game/Mission_object/tick.c) 7,003 | [`0x100a21048`](../../mac/game/Mission_object/tick.c) 2,344 | [`0x519a00`](../../windows/game/Mission_object/tick.c) 2,323 |
| `~Mission_object()` | [`0xeb7960`](../../linux/game/Mission_object/destroy_Mission_object.c) 41 |  |  |
| `~Mission_object()` | [`0xeb7990`](../../linux/game/Mission_object/destroy_Mission_object.2.c) 49 |  | [`0x46c180`](../../windows/game/Mission_object/destroy_Mission_object.c) 170 ? |
