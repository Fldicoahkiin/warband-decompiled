# `rglSimple_button` 的函数

**简体中文** · [English](rglSimple_button.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 2 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_type()` | [`0xdd8000`](../../linux/engine/rglSimple_button/get_type.c) 6 |  |  |
| `handle_event(rglWindow_event)` | [`0xde04c0`](../../linux/engine/rglSimple_button/handle_event.c) 310 | [`0x10092bc7c`](../../mac/engine/rglSimple_button/handle_event.c) 350 | [`0x45a010`](../../windows/engine/rglSimple_button/handle_event.c) 192 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddbed0`](../../linux/engine/rglSimple_button/render.c) 100 | [`0x10092af7a`](../../mac/engine/rglSimple_button/render.c) 87 | [`0x45a0d0`](../../windows/engine/rglSimple_button/render.c) 104 |
| `~rglSimple_button()` | [`0xdd9e70`](../../linux/engine/rglSimple_button/destroy_rglSimple_button.c) 12 |  |  |
| `~rglSimple_button()` | [`0xdd9e80`](../../linux/engine/rglSimple_button/destroy_rglSimple_button.2.c) 25 |  |  |
