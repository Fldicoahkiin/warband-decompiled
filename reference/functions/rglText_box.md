# Functions of `rglText_box`

**English** · [简体中文](rglText_box.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

10 functions, of which 6 were found on macOS and 7 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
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
