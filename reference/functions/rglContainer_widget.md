# Functions of `rglContainer_widget`

**English** · [简体中文](rglContainer_widget.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

15 functions, of which 13 were found on macOS and 11 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_child(rglWidget_base*)` | [`0xdd9860`](../../linux/engine/rglContainer_widget/add_child.c) 316 | [`0x100936e20`](../../mac/engine/rglContainer_widget/add_child.c) 88 ? | [`0x45cc20`](../../windows/engine/rglContainer_widget/add_child.c) 96 ? |
| `clear_all()` | [`0xdd7ef0`](../../linux/engine/rglContainer_widget/clear_all.c) 80 | [`0x100936dd2`](../../mac/engine/rglContainer_widget/clear_all.c) 78 | [`0x45c0a0`](../../windows/engine/rglContainer_widget/clear_all.c) 103 ? |
| `clear_events()` | [`0xdd7f90`](../../linux/engine/rglContainer_widget/clear_events.c) 64 | [`0x100936d00`](../../mac/engine/rglContainer_widget/clear_events.c) 49 | [`0x45c4d0`](../../windows/engine/rglContainer_widget/clear_events.c) 41 |
| `handle_event(rglWindow_event)` | [`0xdcda30`](../../linux/engine/rglContainer_widget/handle_event.c) 17 | [`0x1009d15e8`](../../mac/engine/rglContainer_widget/handle_event.c) 72 ? |  |
| `handle_tasks()` | [`0xdcc150`](../../linux/engine/rglContainer_widget/handle_tasks.c) 253 | [`0x100a1b0e0`](../../mac/engine/rglContainer_widget/handle_tasks.c) 197 | [`0x45b4f0`](../../windows/engine/rglContainer_widget/handle_tasks.c) 161 |
| `insert_child(rglWidget_base*, int const&)` | [`0xde38a0`](../../linux/engine/rglContainer_widget/insert_child.c) 196 | [`0x100936e78`](../../mac/engine/rglContainer_widget/insert_child.c) 81 ? | [`0x45cbe0`](../../windows/engine/rglContainer_widget/insert_child.c) 61 ? |
| `is_over_widget(rglWidget_base const*, rglVec2 const&)` | [`0xdcbf40`](../../linux/engine/rglContainer_widget/is_over_widget.c) 417 | [`0x100a1b1a6`](../../mac/engine/rglContainer_widget/is_over_widget.c) 386 | [`0x458e40`](../../windows/engine/rglContainer_widget/is_over_widget.c) 505 |
| `remove_child(rglWidget_base*, bool const&)` | [`0xdd8890`](../../linux/engine/rglContainer_widget/remove_child.c) 187 | [`0x100936eca`](../../mac/engine/rglContainer_widget/remove_child.c) 145 | [`0x45c710`](../../windows/engine/rglContainer_widget/remove_child.c) 147 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddc320`](../../linux/engine/rglContainer_widget/render.c) 430 | [`0x1009374ba`](../../mac/engine/rglContainer_widget/render.c) 391 | [`0x45c500`](../../windows/engine/rglContainer_widget/render.c) 438 |
| `rglContainer_widget(rglString const&)` | [`0xed7d50`](../../linux/engine/rglContainer_widget/rglContainer_widget.c) 96 | [`0x100929938`](../../mac/engine/rglContainer_widget/rglContainer_widget.c) 127 |  |
| `tick(float)` | [`0xdd9800`](../../linux/engine/rglContainer_widget/tick.c) 85 | [`0x100937992`](../../mac/engine/rglContainer_widget/tick.c) 83 |  |
| `update_child(rglWidget_base*)` | [`0xdd9390`](../../linux/engine/rglContainer_widget/update_child.c) 182 | [`0x100938eba`](../../mac/engine/rglContainer_widget/update_child.c) 164 | [`0x45c3a0`](../../windows/engine/rglContainer_widget/update_child.c) 250 ? |
| `update_children()` | [`0xdd7f40`](../../linux/engine/rglContainer_widget/update_children.c) 68 | [`0x100936d92`](../../mac/engine/rglContainer_widget/update_children.c) 52 | [`0x45c4a0`](../../windows/engine/rglContainer_widget/update_children.c) 44 ? |
| `~rglContainer_widget()` | [`0xdd9f90`](../../linux/engine/rglContainer_widget/destroy_rglContainer_widget.c) 117 |  | [`0x5c34b0`](../../windows/engine/rglContainer_widget/destroy_rglContainer_widget.c) 143 ? |
| `~rglContainer_widget()` | [`0xdda530`](../../linux/engine/rglContainer_widget/destroy_rglContainer_widget.2.c) 125 |  |  |
