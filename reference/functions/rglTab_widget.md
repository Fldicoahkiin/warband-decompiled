# Functions of `rglTab_widget`

**English** · [简体中文](rglTab_widget.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 4 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_item(rglString const&, int)` | [`0xddf1c0`](../../linux/engine/rglTab_widget/add_item.c) 405 |  | [`0x5c3db0`](../../windows/engine/rglTab_widget/add_item.c) 183 |
| `handle_event(rglWindow_event)` | [`0xdcf580`](../../linux/engine/rglTab_widget/handle_event.c) 311 | [`0x100a1cbca`](../../mac/engine/rglTab_widget/handle_event.c) 272 | [`0x45bf20`](../../windows/engine/rglTab_widget/handle_event.c) 187 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddbf40`](../../linux/engine/rglTab_widget/render.c) 961 | [`0x100a1c870`](../../mac/engine/rglTab_widget/render.c) 858 | [`0x5c3540`](../../windows/engine/rglTab_widget/render.c) 876 |
| `~rglTab_widget()` | [`0xdda5b0`](../../linux/engine/rglTab_widget/destroy_rglTab_widget.c) 149 | [`0x100a1c82e`](../../mac/engine/rglTab_widget/destroy_rglTab_widget.2.c) 65 ? |  |
| `~rglTab_widget()` | [`0xddaa90`](../../linux/engine/rglTab_widget/destroy_rglTab_widget.2.c) 141 | [`0x100a1c7f4`](../../mac/engine/rglTab_widget/destroy_rglTab_widget.c) 57 ? |  |
