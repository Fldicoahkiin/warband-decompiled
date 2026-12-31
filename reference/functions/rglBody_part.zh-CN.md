# `rglBody_part` 的函数

**简体中文** · [English](rglBody_part.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 11 个函数，其中 3 个在 macOS 版、7 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_flags(int const&, bool const&)` | [`0xdf22c0`](../../linux/engine/rglBody_part/add_flags.c) 70 |  | [`0x413190`](../../windows/engine/rglBody_part/add_flags.c) 79 |
| `box_max()` | [`0xdf1120`](../../linux/engine/rglBody_part/box_max.c) 5 | [`0x10090bfa2`](../../mac/engine/rglBody_part/box_max.c) 10 ? | [`0x410e50`](../../windows/engine/rglBody_part/box_max.c) 4 ? |
| `box_min()` | [`0xdf1110`](../../linux/engine/rglBody_part/box_min.c) 5 | [`0x10090bf98`](../../mac/engine/rglBody_part/box_min.c) 10 ? | [`0x410e40`](../../windows/engine/rglBody_part/box_min.c) 4 ? |
| `clear_flags(int const&, bool const&)` | [`0xdf1f70`](../../linux/engine/rglBody_part/clear_flags.c) 72 |  | [`0x4131e0`](../../windows/engine/rglBody_part/clear_flags.c) 81 |
| `copy() const` | [`0xdf10c0`](../../linux/engine/rglBody_part/copy.c) 3 |  |  |
| `display(rglRender_context*)` | [`0xdf10d0`](../../linux/engine/rglBody_part/display.c) 2 |  |  |
| `refresh_min_max()` | [`0xdf1130`](../../linux/engine/rglBody_part/refresh_min_max.c) 41 | [`0x10090c084`](../../mac/engine/rglBody_part/refresh_min_max.c) 47 | [`0x410e60`](../../windows/engine/rglBody_part/refresh_min_max.c) 85 ? |
| `scale_body(rglVec3 const&)` | [`0xdf10e0`](../../linux/engine/rglBody_part/scale_body.c) 2 |  |  |
| `set_entity_id(int const&)` | [`0xdf1100`](../../linux/engine/rglBody_part/set_entity_id.c) 6 |  | [`0x410e30`](../../windows/engine/rglBody_part/set_entity_id.c) 12 ? |
| `set_flags(int const&, bool const&)` | [`0xdf2260`](../../linux/engine/rglBody_part/set_flags.c) 70 |  | [`0x413140`](../../windows/engine/rglBody_part/set_flags.c) 79 |
| `set_frame(rglMatrix_frame const&)` | [`0xdf10f0`](../../linux/engine/rglBody_part/set_frame.c) 2 |  |  |
