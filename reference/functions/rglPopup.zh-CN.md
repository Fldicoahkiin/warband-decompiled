# `rglPopup` 的函数

**简体中文** · [English](rglPopup.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 2 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `handle_event(rglWindow_event)` | [`0xdcda50`](../../linux/engine/rglPopup/handle_event.c) 80 | [`0x100a1b34e`](../../mac/engine/rglPopup/handle_event.c) 57 | [`0x45bbd0`](../../windows/engine/rglPopup/handle_event.c) 58 |
| `~rglPopup()` | [`0xdda240`](../../linux/engine/rglPopup/destroy_rglPopup.c) 117 | [`0x100a1b328`](../../mac/engine/rglPopup/destroy_rglPopup.c) 10 ? |  |
| `~rglPopup()` | [`0xdda8a0`](../../linux/engine/rglPopup/destroy_rglPopup.2.c) 125 |  |  |
