# Functions of `rglScene_widget`

**English** · [简体中文](rglScene_widget.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 7 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_screen_pos_from_world_pos(rglVec3 const&)` | [`0xedc250`](../../linux/engine/rglScene_widget/get_screen_pos_from_world_pos.c) 392 | [`0x1009feb7c`](../../mac/engine/rglScene_widget/get_screen_pos_from_world_pos.c) 191 | [`0x53eef0`](../../windows/engine/rglScene_widget/get_screen_pos_from_world_pos.c) 235 ? |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xf082e0`](../../linux/engine/rglScene_widget/render.c) 561 | [`0x1009360e6`](../../mac/engine/rglScene_widget/render.c) 471 | [`0x5dcbe0`](../../windows/engine/rglScene_widget/render.c) 533 |
| `rglScene_widget()` | [`0xf13140`](../../linux/engine/rglScene_widget/rglScene_widget.c) 778 | [`0x100935b06`](../../mac/engine/rglScene_widget/rglScene_widget.c) 101 |  |
| `tick(float)` | [`0xece500`](../../linux/engine/rglScene_widget/tick.c) 2 | [`0x1009360e0`](../../mac/engine/rglScene_widget/tick.c) 6 ? |  |
| `translate_mouse(rglVec3&, rglVec3&)` | [`0x1056720`](../../linux/engine/rglScene_widget/translate_mouse.c) 570 | [`0x1009fc974`](../../mac/engine/rglScene_widget/translate_mouse.c) 373 | [`0x53ece0`](../../windows/engine/rglScene_widget/translate_mouse.c) 516 |
| `~rglScene_widget()` | [`0xed0a80`](../../linux/engine/rglScene_widget/destroy_rglScene_widget.c) 32 | [`0x100936074`](../../mac/engine/rglScene_widget/destroy_rglScene_widget.c) 45 |  |
| `~rglScene_widget()` | [`0xed0aa0`](../../linux/engine/rglScene_widget/destroy_rglScene_widget.2.c) 40 | [`0x1009360a2`](../../mac/engine/rglScene_widget/destroy_rglScene_widget.2.c) 53 | [`0x5dcba0`](../../windows/engine/rglScene_widget/destroy_rglScene_widget.c) 49 |
