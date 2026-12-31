# Functions of `rglRender_context`

**English** · [简体中文](rglRender_context.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

7 functions, of which 6 were found on macOS and 5 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `cleanup()` | [`0xe258d0`](../../linux/engine/rglRender_context/cleanup.c) 465 | [`0x1008f2aa4`](../../mac/engine/rglRender_context/cleanup.c) 225 | [`0x42b630`](../../windows/engine/rglRender_context/cleanup.c) 240 |
| `pre_process_for_textures(bool const&)` | [`0xe4dd00`](../../linux/engine/rglRender_context/pre_process_for_textures.c) 288 | [`0x10090361c`](../../mac/engine/rglRender_context/pre_process_for_textures.c) 246 | [`0x41cf70`](../../windows/engine/rglRender_context/pre_process_for_textures.c) 241 |
| `reset_rc()` | [`0xe05120`](../../linux/engine/rglRender_context/reset_rc.c) 408 | [`0x100908626`](../../mac/engine/rglRender_context/reset_rc.c) 104 |  |
| `rglRender_context()` | [`0xde1d10`](../../linux/engine/rglRender_context/rglRender_context.c) 791 | [`0x100907a20`](../../mac/engine/rglRender_context/rglRender_context.c) 427 ? | [`0x4646c0`](../../windows/engine/rglRender_context/rglRender_context.c) 199 ? |
| `set_as_active_render_context()` | [`0xe27550`](../../linux/engine/rglRender_context/set_as_active_render_context.c) 1,102 | [`0x1008fdd52`](../../mac/engine/rglRender_context/set_as_active_render_context.c) 169 |  |
| `update_sun_visibility()` | [`0xe271a0`](../../linux/engine/rglRender_context/update_sun_visibility.c) 901 |  | [`0x42cc20`](../../windows/engine/rglRender_context/update_sun_visibility.c) 510 |
| `~rglRender_context()` | [`0xe25ac0`](../../linux/engine/rglRender_context/destroy_rglRender_context.c) 77 | [`0x1008f29cc`](../../mac/engine/rglRender_context/destroy_rglRender_context.c) 114 | [`0x42f0e0`](../../windows/engine/rglRender_context/destroy_rglRender_context.c) 150 |
