# Functions of `rglSimple_button`

**English** · [简体中文](rglSimple_button.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 2 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_type()` | [`0xdd8000`](../../linux/engine/rglSimple_button/get_type.c) 6 |  |  |
| `handle_event(rglWindow_event)` | [`0xde04c0`](../../linux/engine/rglSimple_button/handle_event.c) 310 | [`0x10092bc7c`](../../mac/engine/rglSimple_button/handle_event.c) 350 | [`0x45a010`](../../windows/engine/rglSimple_button/handle_event.c) 192 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddbed0`](../../linux/engine/rglSimple_button/render.c) 100 | [`0x10092af7a`](../../mac/engine/rglSimple_button/render.c) 87 | [`0x45a0d0`](../../windows/engine/rglSimple_button/render.c) 104 |
| `~rglSimple_button()` | [`0xdd9e70`](../../linux/engine/rglSimple_button/destroy_rglSimple_button.c) 12 |  |  |
| `~rglSimple_button()` | [`0xdd9e80`](../../linux/engine/rglSimple_button/destroy_rglSimple_button.2.c) 25 |  |  |
