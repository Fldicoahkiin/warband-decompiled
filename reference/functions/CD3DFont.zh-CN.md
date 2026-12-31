# `CD3DFont` 的函数

**简体中文** · [English](CD3DFont.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 4 个函数，其中 1 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `BeginRendering(bool const&)` | [`0x10e0330`](../../linux/engine/CD3DFont/BeginRendering.c) 7 |  |  |
| `DrawText(float&, float, unsigned int, rglString, unsigned int)` | [`0x10e02a0`](../../linux/engine/CD3DFont/DrawText.c) 126 | [`0x100aaad3e`](../../mac/engine/CD3DFont/DrawText.c) 111 | [`0x596ba0`](../../windows/engine/CD3DFont/DrawText.c) 103 ? |
| `EndRendering()` | [`0x10e0340`](../../linux/engine/CD3DFont/EndRendering.c) 2 |  |  |
| `RestoreDeviceObjects()` | [`0x10e0290`](../../linux/engine/CD3DFont/RestoreDeviceObjects.c) 3 |  |  |
