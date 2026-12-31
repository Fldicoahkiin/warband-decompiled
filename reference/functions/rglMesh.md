# Functions of `rglMesh`

**English** · [简体中文](rglMesh.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

43 functions, of which 31 were found on macOS and 31 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_face(int, int, int)` | [`0x100a170`](../../linux/engine/rglMesh/add_face.c) 197 |  |  |
| `add_face_corner(int, rglVec2 const&, unsigned int const&, rglTrueVec3 const&, unsigned int const&)` | [`0xde48a0`](../../linux/engine/rglMesh/add_face_corner.c) 220 | [`0x1008d94a4`](../../mac/engine/rglMesh/add_face_corner.c) 224 |  |
| `add_line(rglVec3 const&, rglVec3 const&, unsigned int const&, float const&)` | [`0xe11f20`](../../linux/engine/rglMesh/add_line.c) 1,558 | [`0x100ab6618`](../../mac/engine/rglMesh/add_line.c) 927 | [`0x420ff0`](../../windows/engine/rglMesh/add_line.c) 775 |
| `add_line_list(float const&, int, float const*, int, unsigned int const&)` | [`0xe159c0`](../../linux/engine/rglMesh/add_line_list.c) 15,175 |  |  |
| `add_mesh_aux(rglMesh const*, rglMatrix_frame const&, int, unsigned int, bool)` | [`0xde7020`](../../linux/engine/rglMesh/add_mesh_aux.c) 4,040 | [`0x10092c536`](../../mac/engine/rglMesh/add_mesh_aux.c) 2,072 | [`0x45dce0`](../../windows/engine/rglMesh/add_mesh_aux.c) 1,911 |
| `add_pixel_line(int const&, rglVec2 const&, float const&, float const&, float const&, unsigned int const&)` | [`0xe12560`](../../linux/engine/rglMesh/add_pixel_line.c) 326 | [`0x100ab7c0e`](../../mac/engine/rglMesh/add_pixel_line.c) 212 | [`0x4214b0`](../../windows/engine/rglMesh/add_pixel_line.c) 477 |
| `add_point_up_mesh(rglMesh const*, rglMatrix_frame const&, unsigned int)` | [`0xf99620`](../../linux/engine/rglMesh/add_point_up_mesh.c) 2,552 | [`0x100976a5e`](../../mac/engine/rglMesh/add_point_up_mesh.c) 1,549 | [`0x512510`](../../windows/engine/rglMesh/add_point_up_mesh.c) 1,531 |
| `add_rect(rglVec3 const&, rglVec3 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)` | [`0xf52510`](../../linux/engine/rglMesh/add_rect.c) 861 | [`0x1008d9230`](../../mac/engine/rglMesh/add_rect.c) 467 | [`0x41c760`](../../windows/engine/rglMesh/add_rect.c) 415 |
| `add_rectangle(rglVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)` | [`0xf52f40`](../../linux/engine/rglMesh/add_rectangle.c) 935 | [`0x1009bc036`](../../mac/engine/rglMesh/add_rectangle.c) 570 | [`0x4207f0`](../../windows/engine/rglMesh/add_rectangle.c) 450 |
| `add_triangle(rglTrueVec3 const&, rglTrueVec3 const&, rglTrueVec3 const&, rglVec2 const&, rglVec2 const&, rglVec2 const&, unsigned int const&)` | [`0xe1a1c0`](../../linux/engine/rglMesh/add_triangle.c) 1,291 | [`0x100ab71ea`](../../mac/engine/rglMesh/add_triangle.c) 242 | [`0x420710`](../../windows/engine/rglMesh/add_triangle.c) 209 ? |
| `add_vertex(rglTrueVec3 const&)` | [`0xde47e0`](../../linux/engine/rglMesh/add_vertex.c) 168 | [`0x1008d9404`](../../mac/engine/rglMesh/add_vertex.c) 160 |  |
| `check_deform_to_time()` | [`0xe0db70`](../../linux/engine/rglMesh/check_deform_to_time.c) 26 | [`0x10093396e`](../../mac/engine/rglMesh/check_deform_to_time.c) 220 ? |  |
| `clear()` | [`0xde1bf0`](../../linux/engine/rglMesh/clear.c) 281 | [`0x1008d7392`](../../mac/engine/rglMesh/clear.c) 88 ? | [`0x40a580`](../../windows/engine/rglMesh/clear.c) 219 |
| `clear_with_swap()` | [`0xe0c0d0`](../../linux/engine/rglMesh/clear_with_swap.c) 352 |  |  |
| `compute_bounding_box(rglVec3&, rglVec3&, bool) const` | [`0xddb340`](../../linux/engine/rglMesh/compute_bounding_box.c) 407 | [`0x1008dc9c4`](../../mac/engine/rglMesh/compute_bounding_box.c) 352 | [`0x459200`](../../windows/engine/rglMesh/compute_bounding_box.c) 426 |
| `compute_corner_normals()` | [`0xde4990`](../../linux/engine/rglMesh/compute_corner_normals.c) 1,220 | [`0x1008d7842`](../../mac/engine/rglMesh/compute_corner_normals.c) 1,065 | [`0x41cac0`](../../windows/engine/rglMesh/compute_corner_normals.c) 988 |
| `compute_tangents()` | [`0xe19760`](../../linux/engine/rglMesh/compute_tangents.c) 2,610 | [`0x100902c1e`](../../mac/engine/rglMesh/compute_tangents.c) 2,071 | [`0x421ba0`](../../windows/engine/rglMesh/compute_tangents.c) 2,003 |
| `create_copy()` | [`0xddc4e0`](../../linux/engine/rglMesh/create_copy.c) 425 | [`0x1008d7db0`](../../mac/engine/rglMesh/create_copy.c) 417 | [`0x41c2b0`](../../windows/engine/rglMesh/create_copy.c) 241 |
| `create_reference_copy()` | [`0xe76f60`](../../linux/engine/rglMesh/create_reference_copy.c) 169 | [`0x100911a46`](../../mac/engine/rglMesh/create_reference_copy.c) 162 | [`0x552a30`](../../windows/engine/rglMesh/create_reference_copy.c) 156 |
| `generate_grid(rglInt_vec2 const&, rglVec2 const&, float (*)(int const&, int const&))` | [`0xe126b0`](../../linux/engine/rglMesh/generate_grid.c) 4,369 |  |  |
| `generate_skin_data()` | [`0xde1090`](../../linux/engine/rglMesh/generate_skin_data.c) 1,014 | [`0x1008e3c2c`](../../mac/engine/rglMesh/generate_skin_data.c) 867 | [`0x41fd40`](../../windows/engine/rglMesh/generate_skin_data.c) 1,363 |
| `get_unique_allocated_size()` | [`0xe0c240`](../../linux/engine/rglMesh/get_unique_allocated_size.c) 141 |  |  |
| `read(rglIO_Stream&, int)` | [`0xe0dd10`](../../linux/engine/rglMesh/read.c) 3,862 |  | [`0x4223f0`](../../windows/engine/rglMesh/read.c) 1,808 |
| `recompute_bounding_box()` | [`0xddb4f0`](../../linux/engine/rglMesh/recompute_bounding_box.c) 548 | [`0x1008dcff0`](../../mac/engine/rglMesh/recompute_bounding_box.c) 278 | [`0x41f2d0`](../../windows/engine/rglMesh/recompute_bounding_box.c) 165 ? |
| `remove_unused_vertex_data()` | [`0xe0c700`](../../linux/engine/rglMesh/remove_unused_vertex_data.c) 666 |  |  |
| `render(rglRender_context*, rglMatrix_frame const&)` | [`0xe155f0`](../../linux/engine/rglMesh/render.c) 33 |  | [`0x419850`](../../windows/engine/rglMesh/render.c) 91 ? |
| `render_mesh_to_mesh(rglMesh const*, rglMatrix_frame const&)` | [`0xe13800`](../../linux/engine/rglMesh/render_mesh_to_mesh.c) 3,167 |  | [`0x420b90`](../../windows/engine/rglMesh/render_mesh_to_mesh.c) 1,113 ? |
| `rescale_mesh_2d(rglVec2 const&, rglVec2 const&)` | [`0xe0db90`](../../linux/engine/rglMesh/rescale_mesh_2d.c) 366 | [`0x100ab69b8`](../../mac/engine/rglMesh/rescale_mesh_2d.c) 338 | [`0x421300`](../../windows/engine/rglMesh/rescale_mesh_2d.c) 425 |
| `rescale_mesh_2d_repeat_x(rglVec2 const&, rglVec2 const&, float const&, int const&)` | [`0xe105d0`](../../linux/engine/rglMesh/rescale_mesh_2d_repeat_x.c) 6,344 | [`0x100ab6b0a`](../../mac/engine/rglMesh/rescale_mesh_2d_repeat_x.c) 1,759 | [`0x422ea0`](../../windows/engine/rglMesh/rescale_mesh_2d_repeat_x.c) 1,707 |
| `rescale_mesh_2d_repeat_y(rglVec2 const&, rglVec2 const&, float const&, int const&)` | [`0xe0ec60`](../../linux/engine/rglMesh/rescale_mesh_2d_repeat_y.c) 6,379 | [`0x100ab72dc`](../../mac/engine/rglMesh/rescale_mesh_2d_repeat_y.c) 1,787 | [`0x423550`](../../windows/engine/rglMesh/rescale_mesh_2d_repeat_y.c) 1,694 |
| `resource_type()` | [`0xe19570`](../../linux/engine/rglMesh/resource_type.c) 6 |  |  |
| `rglMesh()` | [`0xddae50`](../../linux/engine/rglMesh/rglMesh.c) 1,230 | [`0x1008d6e5c`](../../mac/engine/rglMesh/rglMesh.c) 830 | [`0x41c030`](../../windows/engine/rglMesh/rglMesh.c) 636 |
| `rotate_vertices(rglMat3 const&)` | [`0xf5a200`](../../linux/engine/rglMesh/rotate_vertices.c) 1,202 | [`0x1008dc656`](../../mac/engine/rglMesh/rotate_vertices.c) 878 |  |
| `scale_vertices(float)` | [`0xf5f630`](../../linux/engine/rglMesh/scale_vertices.2.c) 512 | [`0x1008dcd7a`](../../mac/engine/rglMesh/scale_vertices.c) 528 | [`0x4dbfc0`](../../windows/engine/rglMesh/scale_vertices.2.c) 381 |
| `scale_vertices(rglVec3 const&, bool, float)` | [`0xde4e80`](../../linux/engine/rglMesh/scale_vertices.c) 1,984 | [`0x100901314`](../../mac/engine/rglMesh/scale_vertices.2.c) 1,429 | [`0x444180`](../../windows/engine/rglMesh/scale_vertices.c) 839 |
| `set_base_mesh(rglMesh*)` | [`0xe0bb80`](../../linux/engine/rglMesh/set_base_mesh.c) 8 |  | [`0x41ea40`](../../windows/engine/rglMesh/set_base_mesh.c) 13 ? |
| `set_material(rglMaterial*)` | [`0xddcc50`](../../linux/engine/rglMesh/set_material.c) 317 | [`0x1008d7250`](../../mac/engine/rglMesh/set_material.c) 226 | [`0x419c10`](../../windows/engine/rglMesh/set_material.c) 124 |
| `set_mesh_render_state() const` | [`0xe0bb90`](../../linux/engine/rglMesh/set_mesh_render_state.c) 86 |  |  |
| `tick_particle_systems(rglEntity*, float const&, rglMatrix_frame const&)` | [`0xe0bbf0`](../../linux/engine/rglMesh/tick_particle_systems.c) 1,221 | [`0x100ab64d6`](../../mac/engine/rglMesh/tick_particle_systems.c) 174 | [`0x41f470`](../../windows/engine/rglMesh/tick_particle_systems.c) 136 |
| `translate_vertices(rglTrueVec3 const&)` | [`0xe48700`](../../linux/engine/rglMesh/translate_vertices.c) 1,523 | [`0x1008dcb24`](../../mac/engine/rglMesh/translate_vertices.c) 598 | [`0x4444d0`](../../windows/engine/rglMesh/translate_vertices.c) 546 |
| `update_sorting_key()` | [`0xe0b6d0`](../../linux/engine/rglMesh/update_sorting_key.c) 289 | [`0x100ab5090`](../../mac/engine/rglMesh/update_sorting_key.c) 251 | [`0x41ef60`](../../windows/engine/rglMesh/update_sorting_key.c) 415 |
| `~rglMesh()` | [`0xe0b800`](../../linux/engine/rglMesh/destroy_rglMesh.c) 851 | [`0x100ab518c`](../../mac/engine/rglMesh/destroy_rglMesh.2.c) 487 | [`0x4203e0`](../../windows/engine/rglMesh/destroy_rglMesh.c) 491 ? |
| `~rglMesh()` | [`0xe0bb60`](../../linux/engine/rglMesh/destroy_rglMesh.2.c) 18 | [`0x100ab5068`](../../mac/engine/rglMesh/destroy_rglMesh.c) 28 ? | [`0x43b210`](../../windows/engine/rglMesh/destroy_rglMesh.2.c) 104 |
