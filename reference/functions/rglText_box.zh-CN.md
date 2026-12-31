# `rglText_box` 的函数

**简体中文** · [English](rglText_box.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 10 个函数，其中 6 个在 macOS 版、7 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `focus_obtained()` | [`0xdd8510`](../../linux/engine/rglText_box/focus_obtained.c) 87 | [`0x10095aaf2`](../../mac/engine/rglText_box/focus_obtained.c) 100 | [`0x45ab10`](../../windows/engine/rglText_box/focus_obtained.c) 91 |
| `focus_released()` | [`0xdd96d0`](../../linux/engine/rglText_box/focus_released.c) 71 | [`0x10095aac2`](../../mac/engine/rglText_box/focus_released.c) 47 | [`0x4570f0`](../../windows/engine/rglText_box/focus_released.c) 31 |
| `get_type()` | [`0xdd8570`](../../linux/engine/rglText_box/get_type.c) 6 |  |  |
| `handle_event(rglWindow_event)` | [`0xddfe20`](../../linux/engine/rglText_box/handle_event.c) 1,624 | [`0x10095a25c`](../../mac/engine/rglText_box/handle_event.c) 2,118 | [`0x45ab80`](../../windows/engine/rglText_box/handle_event.c) 1,157 |
| `is_language_chinese()` | [`0xdcf3e0`](../../linux/engine/rglText_box/is_language_chinese.c) 155 | [`0x100a1f89a`](../../mac/engine/rglText_box/is_language_chinese.c) 219 | [`0x459040`](../../windows/engine/rglText_box/is_language_chinese.c) 151 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddbe70`](../../linux/engine/rglText_box/render.c) 81 | [`0x10095a0d8`](../../mac/engine/rglText_box/render.c) 67 | [`0x45b010`](../../windows/engine/rglText_box/render.c) 77 |
| `set_value_i(int)` | [`0xdd8740`](../../linux/engine/rglText_box/set_value_i.c) 220 | [`0x10095a11c`](../../mac/engine/rglText_box/set_value_i.c) 270 | [`0x45aa40`](../../windows/engine/rglText_box/set_value_i.c) 206 |
| `tick(float)` | [`0xde6320`](../../linux/engine/rglText_box/tick.c) 3,069 |  | [`0x45e940`](../../windows/engine/rglText_box/tick.c) 2,675 |
| `~rglText_box()` | [`0xdd9ea0`](../../linux/engine/rglText_box/destroy_rglText_box.c) 73 |  |  |
| `~rglText_box()` | [`0xdda060`](../../linux/engine/rglText_box/destroy_rglText_box.2.c) 89 |  |  |
