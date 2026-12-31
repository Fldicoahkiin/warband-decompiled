# `rglAI_mesh` 的函数

**简体中文** · [English](rglAI_mesh.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 15 个函数，其中 5 个在 macOS 版、9 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `build_edge_mesh(rglMesh&)` | [`0x10141b0`](../../linux/engine/rglAI_mesh/build_edge_mesh.c) 2,809 |  | [`0x515050`](../../windows/engine/rglAI_mesh/build_edge_mesh.c) 2,719 |
| `build_face_mesh(rglMesh&)` | [`0x10135e0`](../../linux/engine/rglAI_mesh/build_face_mesh.c) 2,942 |  | [`0x515b00`](../../windows/engine/rglAI_mesh/build_face_mesh.c) 1,436 |
| `build_from_terrain_map(rglTerrain_map*, int)` | [`0x10082d0`](../../linux/engine/rglAI_mesh/build_from_terrain_map.c) 7,413 |  | [`0x5113c0`](../../windows/engine/rglAI_mesh/build_from_terrain_map.c) 2,546 |
| `build_vertex_mesh(rglMesh&)` | [`0x1012e10`](../../linux/engine/rglAI_mesh/build_vertex_mesh.c) 1,963 |  | [`0x514b70`](../../windows/engine/rglAI_mesh/build_vertex_mesh.c) 1,242 |
| `compute_edge_slopes(rglTerrain_map*)` | [`0x1003aa0`](../../linux/engine/rglAI_mesh/compute_edge_slopes.c) 1,200 |  | [`0x5025f0`](../../windows/engine/rglAI_mesh/compute_edge_slopes.c) 655 |
| `copy(rglMatrix_frame const&)` | [`0xdede80`](../../linux/engine/rglAI_mesh/copy.c) 3,857 |  |  |
| `dump_to_stream(rglIO_binary_stream&)` | [`0xed9440`](../../linux/engine/rglAI_mesh/dump_to_stream.c) 536 |  |  |
| `get_path_bwn_faces(rglAI_mesh_face*, rglAI_mesh_face*, rglAI_mesh_face**, rglPath_edge*, int&, int&, int const&, float const&)` | [`0x10d6b70`](../../linux/engine/rglAI_mesh/get_path_bwn_faces.c) 1,733 |  | [`0x4c4600`](../../windows/engine/rglAI_mesh/get_path_bwn_faces.c) 1,256 |
| `paste(rglMatrix_frame const&)` | [`0xdeedc0`](../../linux/engine/rglAI_mesh/paste.c) 4,472 |  |  |
| `read_stream(rglIO_binary_stream&)` | [`0x10077a0`](../../linux/engine/rglAI_mesh/read_stream.c) 1,472 | [`0x10090d83a`](../../mac/engine/rglAI_mesh/read_stream.c) 443 |  |
| `recompute_face_neighbours()` | [`0xed9660`](../../linux/engine/rglAI_mesh/recompute_face_neighbours.c) 728 | [`0x1009b73ec`](../../mac/engine/rglAI_mesh/recompute_face_neighbours.c) 311 |  |
| `rglAI_mesh()` | [`0xdf0380`](../../linux/engine/rglAI_mesh/rglAI_mesh.c) 261 | [`0x10090d9f6`](../../mac/engine/rglAI_mesh/rglAI_mesh.c) 282 ? | [`0x5079b0`](../../windows/engine/rglAI_mesh/rglAI_mesh.c) 99 ? |
| `safe_remove_face(rglAI_mesh_face*)` | [`0xdeffc0`](../../linux/engine/rglAI_mesh/safe_remove_face.c) 909 |  | [`0x40f890`](../../windows/engine/rglAI_mesh/safe_remove_face.c) 585 |
| `subdivide_edge()` | [`0x1007d90`](../../linux/engine/rglAI_mesh/subdivide_edge.c) 1,295 | [`0x100a30536`](../../mac/engine/rglAI_mesh/subdivide_edge.c) 1,288 | [`0x5109b0`](../../windows/engine/rglAI_mesh/subdivide_edge.c) 1,305 |
| `~rglAI_mesh()` | [`0xed9410`](../../linux/engine/rglAI_mesh/destroy_rglAI_mesh.c) 35 | [`0x1009207da`](../../mac/engine/rglAI_mesh/destroy_rglAI_mesh.c) 58 |  |
