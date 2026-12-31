# Functions of `rglMesh_lod`

**English** · [简体中文](rglMesh_lod.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

5 functions, of which 3 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `deform_to_time(float const&)` | [`0x1055e40`](../../linux/engine/rglMesh_lod/deform_to_time.c) 99 | [`0x100919210`](../../mac/engine/rglMesh_lod/deform_to_time.c) 74 | [`0x4acc30`](../../windows/engine/rglMesh_lod/deform_to_time.c) 59 ? |
| `insert_mesh_lod_copy(rglMesh_lod const&, int, rglMatrix_frame const&, unsigned int const&)` | [`0x1010780`](../../linux/engine/rglMesh_lod/insert_mesh_lod_copy.c) 1,809 | [`0x100a3384a`](../../mac/engine/rglMesh_lod/insert_mesh_lod_copy.c) 496 ? |  |
| `render(rglRender_context*, rglMatrix_frame const&)` | [`0xe15620`](../../linux/engine/rglMesh_lod/render.c) 96 |  | [`0x423bf0`](../../windows/engine/rglMesh_lod/render.c) 50 |
| `transform_matrix_to_parent(rglMatrix_frame)` | [`0x1002f80`](../../linux/engine/rglMesh_lod/transform_matrix_to_parent.c) 1,180 |  |  |
| `~rglMesh_lod()` | [`0xe46950`](../../linux/engine/rglMesh_lod/destroy_rglMesh_lod.c) 120 | [`0x1008dd2e4`](../../mac/engine/rglMesh_lod/destroy_rglMesh_lod.c) 44 | [`0x41beb0`](../../windows/engine/rglMesh_lod/destroy_rglMesh_lod.c) 104 ? |
