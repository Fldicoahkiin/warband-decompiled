# `rglScrollable_widget` 的函数

**简体中文** · [English](rglScrollable_widget.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 10 个函数，其中 4 个在 macOS 版、8 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `do_updates_for_size_change()` | [`0xdddf10`](../../linux/engine/rglScrollable_widget/do_updates_for_size_change.c) 717 | [`0x100937642`](../../mac/engine/rglScrollable_widget/do_updates_for_size_change.c) 582 | [`0x464940`](../../windows/engine/rglScrollable_widget/do_updates_for_size_change.c) 684 ? |
| `get_type()` | [`0xdd8480`](../../linux/engine/rglScrollable_widget/get_type.c) 6 |  | [`0x440520`](../../windows/engine/rglScrollable_widget/get_type.c) 6 ? |
| `presentation_set_alpha(unsigned int)` | [`0x1056960`](../../linux/engine/rglScrollable_widget/presentation_set_alpha.c) 209 |  | [`0x464880`](../../windows/engine/rglScrollable_widget/presentation_set_alpha.c) 181 |
| `presentation_set_scroll_area_size(rglVec2 const&)` | [`0x1056a40`](../../linux/engine/rglScrollable_widget/presentation_set_scroll_area_size.c) 580 | [`0x10096f2ec`](../../mac/engine/rglScrollable_widget/presentation_set_scroll_area_size.c) 212 | [`0x546e00`](../../windows/engine/rglScrollable_widget/presentation_set_scroll_area_size.c) 214 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xde2f00`](../../linux/engine/rglScrollable_widget/render.c) 1,324 | [`0x1009369cc`](../../mac/engine/rglScrollable_widget/render.c) 819 | [`0x465280`](../../windows/engine/rglScrollable_widget/render.c) 828 |
| `tick(float)` | [`0xdde1f0`](../../linux/engine/rglScrollable_widget/tick.c) 2,239 |  | [`0x464c60`](../../windows/engine/rglScrollable_widget/tick.c) 1,559 |
| `update_child(rglWidget_base*)` | [`0xdd8490`](../../linux/engine/rglScrollable_widget/update_child.c) 119 |  | [`0x464790`](../../windows/engine/rglScrollable_widget/update_child.c) 116 ? |
| `update_sliders()` | [`0xdddd50`](../../linux/engine/rglScrollable_widget/update_sliders.c) 412 | [`0x10093563c`](../../mac/engine/rglScrollable_widget/update_sliders.c) 270 | [`0x456fd0`](../../windows/engine/rglScrollable_widget/update_sliders.c) 275 |
| `~rglScrollable_widget()` | [`0xdda6d0`](../../linux/engine/rglScrollable_widget/destroy_rglScrollable_widget.c) 141 |  |  |
| `~rglScrollable_widget()` | [`0xdda9f0`](../../linux/engine/rglScrollable_widget/destroy_rglScrollable_widget.2.c) 149 |  |  |
