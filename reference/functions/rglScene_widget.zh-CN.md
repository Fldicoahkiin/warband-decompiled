# `rglScene_widget` 的函数

**简体中文** · [English](rglScene_widget.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 7 个在 macOS 版、4 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_screen_pos_from_world_pos(rglVec3 const&)` | [`0xedc250`](../../linux/engine/rglScene_widget/get_screen_pos_from_world_pos.c) 392 | [`0x1009feb7c`](../../mac/engine/rglScene_widget/get_screen_pos_from_world_pos.c) 191 | [`0x53eef0`](../../windows/engine/rglScene_widget/get_screen_pos_from_world_pos.c) 235 ? |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xf082e0`](../../linux/engine/rglScene_widget/render.c) 561 | [`0x1009360e6`](../../mac/engine/rglScene_widget/render.c) 471 | [`0x5dcbe0`](../../windows/engine/rglScene_widget/render.c) 533 |
| `rglScene_widget()` | [`0xf13140`](../../linux/engine/rglScene_widget/rglScene_widget.c) 778 | [`0x100935b06`](../../mac/engine/rglScene_widget/rglScene_widget.c) 101 |  |
| `tick(float)` | [`0xece500`](../../linux/engine/rglScene_widget/tick.c) 2 | [`0x1009360e0`](../../mac/engine/rglScene_widget/tick.c) 6 ? |  |
| `translate_mouse(rglVec3&, rglVec3&)` | [`0x1056720`](../../linux/engine/rglScene_widget/translate_mouse.c) 570 | [`0x1009fc974`](../../mac/engine/rglScene_widget/translate_mouse.c) 373 | [`0x53ece0`](../../windows/engine/rglScene_widget/translate_mouse.c) 516 |
| `~rglScene_widget()` | [`0xed0a80`](../../linux/engine/rglScene_widget/destroy_rglScene_widget.c) 32 | [`0x100936074`](../../mac/engine/rglScene_widget/destroy_rglScene_widget.c) 45 |  |
| `~rglScene_widget()` | [`0xed0aa0`](../../linux/engine/rglScene_widget/destroy_rglScene_widget.2.c) 40 | [`0x1009360a2`](../../mac/engine/rglScene_widget/destroy_rglScene_widget.2.c) 53 | [`0x5dcba0`](../../windows/engine/rglScene_widget/destroy_rglScene_widget.c) 49 |
