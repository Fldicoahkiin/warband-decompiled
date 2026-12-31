# Functions of `CD3DFont`

**English** · [简体中文](CD3DFont.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 1 were found on macOS and 1 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `BeginRendering(bool const&)` | [`0x10e0330`](../../linux/engine/CD3DFont/BeginRendering.c) 7 |  |  |
| `DrawText(float&, float, unsigned int, rglString, unsigned int)` | [`0x10e02a0`](../../linux/engine/CD3DFont/DrawText.c) 126 | [`0x100aaad3e`](../../mac/engine/CD3DFont/DrawText.c) 111 | [`0x596ba0`](../../windows/engine/CD3DFont/DrawText.c) 103 ? |
| `EndRendering()` | [`0x10e0340`](../../linux/engine/CD3DFont/EndRendering.c) 2 |  |  |
| `RestoreDeviceObjects()` | [`0x10e0290`](../../linux/engine/CD3DFont/RestoreDeviceObjects.c) 3 |  |  |
