# `rglFill_slider_widget` 的函数

**简体中文** · [English](rglFill_slider_widget.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 4 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_type()` | [`0x1055a30`](../../linux/engine/rglFill_slider_widget/get_type.c) 6 | [`0x100ae9eda`](../../mac/engine/rglFill_slider_widget/get_type.c) 11 ? |  |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0x1065c90`](../../linux/engine/rglFill_slider_widget/render.c) 571 | [`0x100ae9e1e`](../../mac/engine/rglFill_slider_widget/render.c) 187 | [`0x542630`](../../windows/engine/rglFill_slider_widget/render.c) 138 |
| `tick(float)` | [`0x1063c30`](../../linux/engine/rglFill_slider_widget/tick.c) 1,505 | [`0x100ae98e4`](../../mac/engine/rglFill_slider_widget/tick.c) 1,337 | [`0x555630`](../../windows/engine/rglFill_slider_widget/tick.c) 1,456 |
| `update_handle()` | [`0x1063ad0`](../../linux/engine/rglFill_slider_widget/update_handle.c) 351 | [`0x100ae9ee6`](../../mac/engine/rglFill_slider_widget/update_handle.c) 335 | [`0x555500`](../../windows/engine/rglFill_slider_widget/update_handle.c) 291 |
| `~rglFill_slider_widget()` | [`0x1055a70`](../../linux/engine/rglFill_slider_widget/destroy_rglFill_slider_widget.c) 67 |  |  |
| `~rglFill_slider_widget()` | [`0x1055ac0`](../../linux/engine/rglFill_slider_widget/destroy_rglFill_slider_widget.2.c) 80 |  |  |
