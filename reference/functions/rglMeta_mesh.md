# Functions of `rglMeta_mesh`

**English** · [简体中文](rglMeta_mesh.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

14 functions, of which 4 were found on macOS and 9 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `clear_mesh_links_nomaterial()` | [`0xe0c2d0`](../../linux/engine/rglMeta_mesh/clear_mesh_links_nomaterial.c) 196 |  |  |
| `create_copy(bool) const` | [`0xed6580`](../../linux/engine/rglMeta_mesh/create_copy.c) 2,735 |  | [`0x4d93f0`](../../windows/engine/rglMeta_mesh/create_copy.c) 423 ? |
| `get_current_deform_animation_frame()` | [`0xe0c440`](../../linux/engine/rglMeta_mesh/get_current_deform_animation_frame.c) 47 |  | [`0x41f200`](../../windows/engine/rglMeta_mesh/get_current_deform_animation_frame.c) 37 |
| `get_current_deform_animation_progress()` | [`0xe0c3e0`](../../linux/engine/rglMeta_mesh/get_current_deform_animation_progress.c) 83 | [`0x100ab7ce2`](../../mac/engine/rglMeta_mesh/get_current_deform_animation_progress.c) 82 | [`0x41f180`](../../windows/engine/rglMeta_mesh/get_current_deform_animation_progress.c) 115 |
| `insert_meta_mesh(rglMeta_mesh const*, int, rglMatrix_frame const&, unsigned int const&)` | [`0x1010ed0`](../../linux/engine/rglMeta_mesh/insert_meta_mesh.c) 5,634 |  |  |
| `merge_with(std::vector<rglMesh_lod*, std::allocator<rglMesh_lod*>>, int)` | [`0xe0c9b0`](../../linux/engine/rglMeta_mesh/merge_with.c) 2,121 |  |  |
| `render(rglRender_context*, rglMatrix_frame const&)` | [`0xe15690`](../../linux/engine/rglMeta_mesh/render.c) 810 |  | [`0x423c30`](../../windows/engine/rglMeta_mesh/render.c) 88 |
| `rglMeta_mesh()` | [`0x1003420`](../../linux/engine/rglMeta_mesh/rglMeta_mesh.c) 297 | [`0x1008dc33c`](../../mac/engine/rglMeta_mesh/rglMeta_mesh.c) 441 | [`0x4418c0`](../../windows/engine/rglMeta_mesh/rglMeta_mesh.c) 153 |
| `set_base_to_morph(float const&)` | [`0x1012880`](../../linux/engine/rglMeta_mesh/set_base_to_morph.c) 1,025 |  |  |
| `set_material(rglMaterial*)` | [`0x1055eb0`](../../linux/engine/rglMeta_mesh/set_material.c) 425 | [`0x100ae7248`](../../mac/engine/rglMeta_mesh/set_material.c) 109 | [`0x546c90`](../../windows/engine/rglMeta_mesh/set_material.c) 78 |
| `set_vertex_color(int)` | [`0x1012c90`](../../linux/engine/rglMeta_mesh/set_vertex_color.c) 186 |  |  |
| `start_deform_animation(int, float, float, float)` | [`0xe0c3a0`](../../linux/engine/rglMeta_mesh/start_deform_animation.c) 62 |  | [`0x41f100`](../../windows/engine/rglMeta_mesh/start_deform_animation.c) 117 |
| `tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)` | [`0xe0c470`](../../linux/engine/rglMeta_mesh/tick_particle_systems.c) 649 |  | [`0x41f500`](../../windows/engine/rglMeta_mesh/tick_particle_systems.c) 555 |
| `~rglMeta_mesh()` | [`0xddcdb0`](../../linux/engine/rglMeta_mesh/destroy_rglMeta_mesh.c) 295 | [`0x10090b22e`](../../mac/engine/rglMeta_mesh/destroy_rglMeta_mesh.c) 121 | [`0x43ea00`](../../windows/engine/rglMeta_mesh/destroy_rglMeta_mesh.c) 82 ? |
