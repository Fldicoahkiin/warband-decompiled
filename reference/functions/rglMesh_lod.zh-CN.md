# `rglMesh_lod` 的函数

**简体中文** · [English](rglMesh_lod.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 5 个函数，其中 3 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `deform_to_time(float const&)` | [`0x1055e40`](../../linux/engine/rglMesh_lod/deform_to_time.c) 99 | [`0x100919210`](../../mac/engine/rglMesh_lod/deform_to_time.c) 74 | [`0x4acc30`](../../windows/engine/rglMesh_lod/deform_to_time.c) 59 ? |
| `insert_mesh_lod_copy(rglMesh_lod const&, int, rglMatrix_frame const&, unsigned int const&)` | [`0x1010780`](../../linux/engine/rglMesh_lod/insert_mesh_lod_copy.c) 1,809 | [`0x100a3384a`](../../mac/engine/rglMesh_lod/insert_mesh_lod_copy.c) 496 ? |  |
| `render(rglRender_context*, rglMatrix_frame const&)` | [`0xe15620`](../../linux/engine/rglMesh_lod/render.c) 96 |  | [`0x423bf0`](../../windows/engine/rglMesh_lod/render.c) 50 |
| `transform_matrix_to_parent(rglMatrix_frame)` | [`0x1002f80`](../../linux/engine/rglMesh_lod/transform_matrix_to_parent.c) 1,180 |  |  |
| `~rglMesh_lod()` | [`0xe46950`](../../linux/engine/rglMesh_lod/destroy_rglMesh_lod.c) 120 | [`0x1008dd2e4`](../../mac/engine/rglMesh_lod/destroy_rglMesh_lod.c) 44 | [`0x41beb0`](../../windows/engine/rglMesh_lod/destroy_rglMesh_lod.c) 104 ? |
