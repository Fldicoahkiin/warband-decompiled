# `rglScrollbar_widget` 的函数

**简体中文** · [English](rglScrollbar_widget.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 11 个函数，其中 8 个在 macOS 版、9 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `focus_obtained()` | [`0xdd8010`](../../linux/engine/rglScrollbar_widget/focus_obtained.c) 273 | [`0x1009389b6`](../../mac/engine/rglScrollbar_widget/focus_obtained.c) 276 | [`0x45a5e0`](../../windows/engine/rglScrollbar_widget/focus_obtained.c) 286 |
| `focus_released()` | [`0xdd9680`](../../linux/engine/rglScrollbar_widget/focus_released.c) 67 | [`0x10093898a`](../../mac/engine/rglScrollbar_widget/focus_released.c) 43 | [`0x45a1d0`](../../windows/engine/rglScrollbar_widget/focus_released.c) 26 |
| `get_type()` | [`0xdd8470`](../../linux/engine/rglScrollbar_widget/get_type.c) 6 |  | [`0x45a550`](../../windows/engine/rglScrollbar_widget/get_type.c) 6 ? |
| `handle_event(rglWindow_event)` | [`0xddfac0`](../../linux/engine/rglScrollbar_widget/handle_event.c) 813 | [`0x10093872e`](../../mac/engine/rglScrollbar_widget/handle_event.c) 603 | [`0x45a700`](../../windows/engine/rglScrollbar_widget/handle_event.c) 510 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddbdb0`](../../linux/engine/rglScrollbar_widget/render.c) 106 | [`0x10093859e`](../../mac/engine/rglScrollbar_widget/render.c) 109 | [`0x45a900`](../../windows/engine/rglScrollbar_widget/render.c) 83 |
| `rglScrollbar_widget()` | [`0xedc3e0`](../../linux/engine/rglScrollbar_widget/rglScrollbar_widget.c) 201 | [`0x1009383be`](../../mac/engine/rglScrollbar_widget/rglScrollbar_widget.c) 287 | [`0x45a140`](../../windows/engine/rglScrollbar_widget/rglScrollbar_widget.c) 144 |
| `scroll_up_down(float)` | [`0xedc520`](../../linux/engine/rglScrollbar_widget/scroll_up_down.c) 135 | [`0x100930c5a`](../../mac/engine/rglScrollbar_widget/scroll_up_down.c) 145 | [`0x57be20`](../../windows/engine/rglScrollbar_widget/scroll_up_down.c) 99 |
| `set_new_handle_length(float)` | [`0xdd8130`](../../linux/engine/rglScrollbar_widget/set_new_handle_length.c) 413 | [`0x100938ad6`](../../mac/engine/rglScrollbar_widget/set_new_handle_length.c) 351 | [`0x45a2c0`](../../windows/engine/rglScrollbar_widget/set_new_handle_length.c) 360 |
| `set_size(rglVec2 const&)` | [`0xdd82e0`](../../linux/engine/rglScrollbar_widget/set_size.c) 383 | [`0x10093860c`](../../mac/engine/rglScrollbar_widget/set_size.c) 290 | [`0x45a430`](../../windows/engine/rglScrollbar_widget/set_size.c) 277 |
| `~rglScrollbar_widget()` | [`0xdd9ef0`](../../linux/engine/rglScrollbar_widget/destroy_rglScrollbar_widget.c) 144 |  |  |
| `~rglScrollbar_widget()` | [`0xdda120`](../../linux/engine/rglScrollbar_widget/destroy_rglScrollbar_widget.2.c) 155 |  |  |
