# Functions of `Face_instance`

**English** · [简体中文](Face_instance.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

6 functions, of which 4 were found on macOS and 3 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `apply_deform_vmap_to_meta_mesh_new(rglMeta_mesh*, Vertex_map_rec_group const&, float*)` | [`0x1012550`](../../linux/game/Face_instance/apply_deform_vmap_to_meta_mesh_new.c) 784 |  |  |
| `build_meta_mesh(rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&, float*, int, int, int, int, float, float, bool)` | [`0xf81a40`](../../linux/game/Face_instance/build_meta_mesh.c) 4,496 | [`0x1009325a2`](../../mac/game/Face_instance/build_meta_mesh.c) 2,060 | [`0x517020`](../../windows/game/Face_instance/build_meta_mesh.c) 1,661 |
| `enforce_constraints(int, float*)` | [`0xee61a0`](../../linux/game/Face_instance/enforce_constraints.c) 381 | [`0x100930cec`](../../mac/game/Face_instance/enforce_constraints.c) 372 |  |
| `mirror_copy_mesh(int*, int&, rglMesh*, bool)` | [`0xf7c560`](../../linux/game/Face_instance/mirror_copy_mesh.c) 1,730 | [`0x10093321e`](../../mac/game/Face_instance/mirror_copy_mesh.c) 1,207 | [`0x513c10`](../../windows/game/Face_instance/mirror_copy_mesh.c) 1,107 |
| `read(rglIO_Stream&)` | [`0xf508e0`](../../linux/game/Face_instance/read.c) 6,779 |  | [`0x5dd4a0`](../../windows/game/Face_instance/read.c) 3,563 |
| `~Face_instance()` | [`0xee5aa0`](../../linux/game/Face_instance/destroy_Face_instance.c) 1,699 | [`0x1009ec126`](../../mac/game/Face_instance/destroy_Face_instance.c) 559 |  |
