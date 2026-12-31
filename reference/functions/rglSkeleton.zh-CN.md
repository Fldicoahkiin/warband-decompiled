# `rglSkeleton` 的函数

**简体中文** · [English](rglSkeleton.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 13 个函数，其中 9 个在 macOS 版、7 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `attach_anim_channels(int const&)` | [`0x10049a0`](../../linux/engine/rglSkeleton/attach_anim_channels.c) 607 | [`0x10094758c`](../../mac/engine/rglSkeleton/attach_anim_channels.c) 387 |  |
| `create_from_model(rglSkeleton_model const*)` | [`0xe1f4c0`](../../linux/engine/rglSkeleton/create_from_model.c) 2,734 | [`0x1008e2b90`](../../mac/engine/rglSkeleton/create_from_model.c) 1,257 | [`0x44f670`](../../windows/engine/rglSkeleton/create_from_model.c) 639 |
| `deform_mesh(rglMesh*, bool)` | [`0xe21b30`](../../linux/engine/rglSkeleton/deform_mesh.c) 112 |  | [`0x4b58a0`](../../windows/engine/rglSkeleton/deform_mesh.c) 170 ? |
| `deform_mesh_Imp(rglSkeleton*, rglMesh*)` | [`0xe20ab0`](../../linux/engine/rglSkeleton/deform_mesh_Imp.c) 4,167 |  |  |
| `get_global_quat(int const&, int const&)` | [`0xe21bb0`](../../linux/engine/rglSkeleton/get_global_quat.c) 1,454 | [`0x1008e0fee`](../../mac/engine/rglSkeleton/get_global_quat.c) 661 | [`0x44df70`](../../windows/engine/rglSkeleton/get_global_quat.c) 575 ? |
| `get_object_bone_frame_in_anim(rglAnim_spec const*, int const&, float const&)` | [`0xe1ff90`](../../linux/engine/rglSkeleton/get_object_bone_frame_in_anim.c) 2,807 | [`0x1008e32a2`](../../mac/engine/rglSkeleton/get_object_bone_frame_in_anim.c) 952 | [`0x44e2c0`](../../windows/engine/rglSkeleton/get_object_bone_frame_in_anim.c) 637 |
| `get_particle_system_by_tag(int const&, int const&)` | [`0x1056220`](../../linux/engine/rglSkeleton/get_particle_system_by_tag.c) 488 |  |  |
| `reloc_meta_mesh_to_bone(int const&, rglMeta_mesh*, rglMatrix_frame const&)` | [`0x10d6510`](../../linux/engine/rglSkeleton/reloc_meta_mesh_to_bone.c) 425 | [`0x100a194dc`](../../mac/engine/rglSkeleton/reloc_meta_mesh_to_bone.c) 171 | [`0x4c5110`](../../windows/engine/rglSkeleton/reloc_meta_mesh_to_bone.c) 37 ? |
| `remove_meta_mesh(rglMeta_mesh*)` | [`0x100bbe0`](../../linux/engine/rglSkeleton/remove_meta_mesh.c) 225 | [`0x100a3345e`](../../mac/engine/rglSkeleton/remove_meta_mesh.c) 524 ? |  |
| `remove_meta_mesh_without_delete(rglMeta_mesh*)` | [`0x100bb30`](../../linux/engine/rglSkeleton/remove_meta_mesh_without_delete.c) 171 |  |  |
| `setup_frames()` | [`0xedba30`](../../linux/engine/rglSkeleton/setup_frames.c) 1,191 | [`0x100aa7b9a`](../../mac/engine/rglSkeleton/setup_frames.c) 256 ? |  |
| `setup_frames_dynamic()` | [`0xe1a930`](../../linux/engine/rglSkeleton/setup_frames_dynamic.c) 14,965 | [`0x1008e1a3c`](../../mac/engine/rglSkeleton/setup_frames_dynamic.c) 4,081 | [`0x44e540`](../../windows/engine/rglSkeleton/setup_frames_dynamic.c) 3,589 |
| `tick(rglEntity*, float, rglMatrix_frame const&)` | [`0xe1e420`](../../linux/engine/rglSkeleton/tick.c) 4,205 | [`0x1008e173e`](../../mac/engine/rglSkeleton/tick.c) 766 | [`0x44f350`](../../windows/engine/rglSkeleton/tick.c) 372 |
