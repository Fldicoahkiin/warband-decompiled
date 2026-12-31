# `rglRender_context` 的函数

**简体中文** · [English](rglRender_context.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 6 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `cleanup()` | [`0xe258d0`](../../linux/engine/rglRender_context/cleanup.c) 465 | [`0x1008f2aa4`](../../mac/engine/rglRender_context/cleanup.c) 225 | [`0x42b630`](../../windows/engine/rglRender_context/cleanup.c) 240 |
| `pre_process_for_textures(bool const&)` | [`0xe4dd00`](../../linux/engine/rglRender_context/pre_process_for_textures.c) 288 | [`0x10090361c`](../../mac/engine/rglRender_context/pre_process_for_textures.c) 246 | [`0x41cf70`](../../windows/engine/rglRender_context/pre_process_for_textures.c) 241 |
| `reset_rc()` | [`0xe05120`](../../linux/engine/rglRender_context/reset_rc.c) 408 | [`0x100908626`](../../mac/engine/rglRender_context/reset_rc.c) 104 |  |
| `rglRender_context()` | [`0xde1d10`](../../linux/engine/rglRender_context/rglRender_context.c) 791 | [`0x100907a20`](../../mac/engine/rglRender_context/rglRender_context.c) 427 ? | [`0x4646c0`](../../windows/engine/rglRender_context/rglRender_context.c) 199 ? |
| `set_as_active_render_context()` | [`0xe27550`](../../linux/engine/rglRender_context/set_as_active_render_context.c) 1,102 | [`0x1008fdd52`](../../mac/engine/rglRender_context/set_as_active_render_context.c) 169 |  |
| `update_sun_visibility()` | [`0xe271a0`](../../linux/engine/rglRender_context/update_sun_visibility.c) 901 |  | [`0x42cc20`](../../windows/engine/rglRender_context/update_sun_visibility.c) 510 |
| `~rglRender_context()` | [`0xe25ac0`](../../linux/engine/rglRender_context/destroy_rglRender_context.c) 77 | [`0x1008f29cc`](../../mac/engine/rglRender_context/destroy_rglRender_context.c) 114 | [`0x42f0e0`](../../windows/engine/rglRender_context/destroy_rglRender_context.c) 150 |
