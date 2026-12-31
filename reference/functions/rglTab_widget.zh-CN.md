# `rglTab_widget` 的函数

**简体中文** · [English](rglTab_widget.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 4 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_item(rglString const&, int)` | [`0xddf1c0`](../../linux/engine/rglTab_widget/add_item.c) 405 |  | [`0x5c3db0`](../../windows/engine/rglTab_widget/add_item.c) 183 |
| `handle_event(rglWindow_event)` | [`0xdcf580`](../../linux/engine/rglTab_widget/handle_event.c) 311 | [`0x100a1cbca`](../../mac/engine/rglTab_widget/handle_event.c) 272 | [`0x45bf20`](../../windows/engine/rglTab_widget/handle_event.c) 187 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xddbf40`](../../linux/engine/rglTab_widget/render.c) 961 | [`0x100a1c870`](../../mac/engine/rglTab_widget/render.c) 858 | [`0x5c3540`](../../windows/engine/rglTab_widget/render.c) 876 |
| `~rglTab_widget()` | [`0xdda5b0`](../../linux/engine/rglTab_widget/destroy_rglTab_widget.c) 149 | [`0x100a1c82e`](../../mac/engine/rglTab_widget/destroy_rglTab_widget.2.c) 65 ? |  |
| `~rglTab_widget()` | [`0xddaa90`](../../linux/engine/rglTab_widget/destroy_rglTab_widget.2.c) 141 | [`0x100a1c7f4`](../../mac/engine/rglTab_widget/destroy_rglTab_widget.c) 57 ? |  |
