# `rglText_box_simple` 的函数

**简体中文** · [English](rglText_box_simple.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 1 个在 macOS 版、2 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_type()` | [`0xdd8580`](../../linux/engine/rglText_box_simple/get_type.c) 6 |  |  |
| `set_text_box_width(float const&)` | [`0xddc6b0`](../../linux/engine/rglText_box_simple/set_text_box_width.c) 1,346 | [`0x10095ab62`](../../mac/engine/rglText_box_simple/set_text_box_width.c) 911 | [`0x45cc80`](../../windows/engine/rglText_box_simple/set_text_box_width.c) 662 |
| `tick(float)` | [`0xde5650`](../../linux/engine/rglText_box_simple/tick.c) 3,178 |  | [`0x45f3c0`](../../windows/engine/rglText_box_simple/tick.c) 2,782 ? |
| `~rglText_box_simple()` | [`0xdda010`](../../linux/engine/rglText_box_simple/destroy_rglText_box_simple.c) 73 |  |  |
| `~rglText_box_simple()` | [`0xdda0c0`](../../linux/engine/rglText_box_simple/destroy_rglText_box_simple.2.c) 89 |  |  |
