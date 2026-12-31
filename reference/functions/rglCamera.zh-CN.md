# `rglCamera` 的函数

**简体中文** · [English](rglCamera.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 3 个函数，其中 2 个在 macOS 版、1 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `compute_clip_planes()` | [`0xddcee0`](../../linux/engine/rglCamera/compute_clip_planes.c) 1,745 | [`0x100907c2e`](../../mac/engine/rglCamera/compute_clip_planes.c) 1,358 | [`0x417b70`](../../windows/engine/rglCamera/compute_clip_planes.c) 2,247 |
| `get_projection_matrix() const` | [`0xe31e60`](../../linux/engine/rglCamera/get_projection_matrix.c) 995 | [`0x1008fd990`](../../mac/engine/rglCamera/get_projection_matrix.c) 675 |  |
| `get_view_matrix() const` | [`0xe32260`](../../linux/engine/rglCamera/get_view_matrix.c) 905 |  |  |
