# `rglSlider_widget` 的函数

**简体中文** · [English](rglSlider_widget.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 5 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `focus_obtained()` | [`0xece590`](../../linux/engine/rglSlider_widget/focus_obtained.c) 291 | [`0x1009381e4`](../../mac/engine/rglSlider_widget/focus_obtained.c) 291 | [`0x5421f0`](../../windows/engine/rglSlider_widget/focus_obtained.c) 231 |
| `focus_released()` | [`0xed1880`](../../linux/engine/rglSlider_widget/focus_released.c) 67 | [`0x1009381b8`](../../mac/engine/rglSlider_widget/focus_released.c) 43 | [`0x53efe0`](../../windows/engine/rglSlider_widget/focus_released.c) 26 |
| `get_type()` | [`0xece6c0`](../../linux/engine/rglSlider_widget/get_type.c) 6 |  |  |
| `handle_event(rglWindow_event)` | [`0xed2c50`](../../linux/engine/rglSlider_widget/handle_event.c) 851 | [`0x100937f3a`](../../mac/engine/rglSlider_widget/handle_event.c) 638 | [`0x5422e0`](../../windows/engine/rglSlider_widget/handle_event.c) 512 |
| `render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)` | [`0xed64a0`](../../linux/engine/rglSlider_widget/render.c) 121 | [`0x100937ebe`](../../mac/engine/rglSlider_widget/render.c) 124 | [`0x5424e0`](../../windows/engine/rglSlider_widget/render.c) 93 |
| `tick(float)` | [`0xf558a0`](../../linux/engine/rglSlider_widget/tick.c) 1,391 | [`0x100937a0c`](../../mac/engine/rglSlider_widget/tick.c) 1,202 | [`0x555060`](../../windows/engine/rglSlider_widget/tick.c) 1,180 |
| `~rglSlider_widget()` | [`0xed1b60`](../../linux/engine/rglSlider_widget/destroy_rglSlider_widget.c) 80 |  |  |
| `~rglSlider_widget()` | [`0xed1e30`](../../linux/engine/rglSlider_widget/destroy_rglSlider_widget.2.c) 67 |  |  |
