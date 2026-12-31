# Functions of `rglScrollable_widget`

**English** · [简体中文](rglScrollable_widget.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

10 functions, of which 4 were found on macOS and 8 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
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
