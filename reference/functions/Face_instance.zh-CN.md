# `Face_instance` 的函数

**简体中文** · [English](Face_instance.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 6 个函数，其中 4 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `apply_deform_vmap_to_meta_mesh_new(rglMeta_mesh*, Vertex_map_rec_group const&, float*)` | [`0x1012550`](../../linux/game/Face_instance/apply_deform_vmap_to_meta_mesh_new.c) 784 |  |  |
| `build_meta_mesh(rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&, float*, int, int, int, int, float, float, bool)` | [`0xf81a40`](../../linux/game/Face_instance/build_meta_mesh.c) 4,496 | [`0x1009325a2`](../../mac/game/Face_instance/build_meta_mesh.c) 2,060 | [`0x517020`](../../windows/game/Face_instance/build_meta_mesh.c) 1,661 |
| `enforce_constraints(int, float*)` | [`0xee61a0`](../../linux/game/Face_instance/enforce_constraints.c) 381 | [`0x100930cec`](../../mac/game/Face_instance/enforce_constraints.c) 372 |  |
| `mirror_copy_mesh(int*, int&, rglMesh*, bool)` | [`0xf7c560`](../../linux/game/Face_instance/mirror_copy_mesh.c) 1,730 | [`0x10093321e`](../../mac/game/Face_instance/mirror_copy_mesh.c) 1,207 | [`0x513c10`](../../windows/game/Face_instance/mirror_copy_mesh.c) 1,107 |
| `read(rglIO_Stream&)` | [`0xf508e0`](../../linux/game/Face_instance/read.c) 6,779 |  | [`0x5dd4a0`](../../windows/game/Face_instance/read.c) 3,563 |
| `~Face_instance()` | [`0xee5aa0`](../../linux/game/Face_instance/destroy_Face_instance.c) 1,699 | [`0x1009ec126`](../../mac/game/Face_instance/destroy_Face_instance.c) 559 |  |
