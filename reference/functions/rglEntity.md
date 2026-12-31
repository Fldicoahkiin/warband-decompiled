# Functions of `rglEntity`

**English** · [简体中文](rglEntity.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

30 functions, of which 27 were found on macOS and 21 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `box_max()` | [`0xdf1580`](../../linux/engine/rglEntity/box_max.c) 8 | [`0x10090aa5c`](../../mac/engine/rglEntity/box_max.c) 13 ? | [`0x4471f0`](../../windows/engine/rglEntity/box_max.c) 7 ? |
| `box_min()` | [`0xdf1590`](../../linux/engine/rglEntity/box_min.c) 8 | [`0x10090aa6a`](../../mac/engine/rglEntity/box_min.c) 13 ? | [`0x447200`](../../windows/engine/rglEntity/box_min.c) 7 ? |
| `calculate_current_lod_quality(rglVec3 const&)` | [`0xe081a0`](../../linux/engine/rglEntity/calculate_current_lod_quality.c) 314 | [`0x10090a98c`](../../mac/engine/rglEntity/calculate_current_lod_quality.c) 177 | [`0x418440`](../../windows/engine/rglEntity/calculate_current_lod_quality.c) 257 |
| `change_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)` | [`0xdf39f0`](../../linux/engine/rglEntity/change_frame_and_scale.c) 646 | [`0x10090af9c`](../../mac/engine/rglEntity/change_frame_and_scale.c) 477 | [`0x447670`](../../windows/engine/rglEntity/change_frame_and_scale.c) 372 |
| `clear_meshes()` | [`0xdf7fd0`](../../linux/engine/rglEntity/clear_meshes.c) 541 | [`0x10090acc2`](../../mac/engine/rglEntity/clear_meshes.c) 202 | [`0x447f10`](../../windows/engine/rglEntity/clear_meshes.c) 381 ? |
| `compute_radius()` | [`0xdf2d40`](../../linux/engine/rglEntity/compute_radius.c) 3,038 | [`0x10090a2f0`](../../mac/engine/rglEntity/compute_radius.c) 530 | [`0x4472a0`](../../windows/engine/rglEntity/compute_radius.c) 491 |
| `entity_type() const` | [`0xe0b680`](../../linux/engine/rglEntity/entity_type.c) 3 | [`0x10090a0c4`](../../mac/engine/rglEntity/entity_type.c) 8 ? |  |
| `entity_type_name() const` | [`0xe0b6b0`](../../linux/engine/rglEntity/entity_type_name.c) 19 | [`0x10090a0cc`](../../mac/engine/rglEntity/entity_type_name.c) 31 | [`0x446e90`](../../windows/engine/rglEntity/entity_type_name.c) 23 |
| `frame_changed()` | [`0xdf15a0`](../../linux/engine/rglEntity/frame_changed.c) 31 | [`0x10090aa78`](../../mac/engine/rglEntity/frame_changed.c) 36 | [`0x447210`](../../windows/engine/rglEntity/frame_changed.c) 36 ? |
| `has_animated_texture() const` | [`0xe088f0`](../../linux/engine/rglEntity/has_animated_texture.c) 537 |  |  |
| `plot_individual_body_parts() const` | [`0xe0b6a0`](../../linux/engine/rglEntity/plot_individual_body_parts.c) 3 | [`0x10090aa46`](../../mac/engine/rglEntity/plot_individual_body_parts.c) 8 ? |  |
| `position()` | [`0xdf1570`](../../linux/engine/rglEntity/position.c) 8 | [`0x10090aa4e`](../../mac/engine/rglEntity/position.c) 13 ? | [`0x4471e0`](../../windows/engine/rglEntity/position.c) 7 ? |
| `pre_process_entity_for_textures(rglVec3 const&) const` | [`0xe08b10`](../../linux/engine/rglEntity/pre_process_entity_for_textures.c) 899 | [`0x10090cf1c`](../../mac/engine/rglEntity/pre_process_entity_for_textures.c) 412 | [`0x418ab0`](../../windows/engine/rglEntity/pre_process_entity_for_textures.c) 385 |
| `pre_tick(float const&)` | [`0xdf1550`](../../linux/engine/rglEntity/pre_tick.c) 2 | [`0x10090a5d2`](../../mac/engine/rglEntity/pre_tick.c) 6 ? |  |
| `radius() const` | [`0xdf1450`](../../linux/engine/rglEntity/radius.c) 8 | [`0x10090a502`](../../mac/engine/rglEntity/radius.c) 13 ? | [`0x447090`](../../windows/engine/rglEntity/radius.c) 7 ? |
| `re_plot_body() const` | [`0xe0b690`](../../linux/engine/rglEntity/re_plot_body.c) 3 | [`0x10090aa3e`](../../mac/engine/rglEntity/re_plot_body.c) 8 ? |  |
| `read(rglIO_Stream&)` | [`0xdf6cb0`](../../linux/engine/rglEntity/read.c) 4,417 |  | [`0x44b570`](../../windows/engine/rglEntity/read.c) 372 |
| `remove_meta_mesh(rglMeta_mesh*)` | [`0x1056070`](../../linux/engine/rglEntity/remove_meta_mesh.c) 423 | [`0x100a12d1c`](../../mac/engine/rglEntity/remove_meta_mesh.c) 109 | [`0x548430`](../../windows/engine/rglEntity/remove_meta_mesh.c) 56 ? |
| `render(rglRender_context*, rglRender_prerequisites&)` | [`0xe088d0`](../../linux/engine/rglEntity/render.c) 16 |  |  |
| `reset_frame(rglMatrix_frame const&)` | [`0xdf1640`](../../linux/engine/rglEntity/reset_frame.c) 86 | [`0x10090ade0`](../../mac/engine/rglEntity/reset_frame.c) 91 | [`0x447280`](../../windows/engine/rglEntity/reset_frame.c) 30 ? |
| `set_initial_frame(rglMatrix_frame const&)` | [`0xdf15f0`](../../linux/engine/rglEntity/set_initial_frame.c) 79 | [`0x10090ad8c`](../../mac/engine/rglEntity/set_initial_frame.c) 84 | [`0x447260`](../../windows/engine/rglEntity/set_initial_frame.c) 21 ? |
| `set_initial_frame_and_scale(rglMatrix_frame const&, rglVec3 const&)` | [`0xdf2b20`](../../linux/engine/rglEntity/set_initial_frame_and_scale.c) 532 | [`0x10090ae3c`](../../mac/engine/rglEntity/set_initial_frame_and_scale.c) 351 |  |
| `set_lod_quality(float const&)` | [`0xdf1560`](../../linux/engine/rglEntity/set_lod_quality.c) 13 | [`0x10090a5d8`](../../mac/engine/rglEntity/set_lod_quality.c) 14 ? | [`0x4471d0`](../../windows/engine/rglEntity/set_lod_quality.c) 15 ? |
| `set_radius(float const&, bool)` | [`0xdf1460`](../../linux/engine/rglEntity/set_radius.c) 123 | [`0x10090a510`](../../mac/engine/rglEntity/set_radius.c) 90 | [`0x4470a0`](../../windows/engine/rglEntity/set_radius.c) 250 |
| `set_shadow(int)` | [`0xdf15d0`](../../linux/engine/rglEntity/set_shadow.c) 18 | [`0x10090acaa`](../../mac/engine/rglEntity/set_shadow.c) 23 ? | [`0x447240`](../../windows/engine/rglEntity/set_shadow.c) 22 |
| `start()` | [`0xdf3c80`](../../linux/engine/rglEntity/start.c) 558 | [`0x10090a0ec`](../../mac/engine/rglEntity/start.c) 516 | [`0x446eb0`](../../windows/engine/rglEntity/start.c) 470 |
| `tick(float)` | [`0xdf14e0`](../../linux/engine/rglEntity/tick.c) 100 | [`0x10090a56a`](../../mac/engine/rglEntity/tick.c) 104 | [`0x4471a0`](../../windows/engine/rglEntity/tick.c) 41 ? |
| `write(rglIO_Stream&) const` | [`0xdf15c0`](../../linux/engine/rglEntity/write.c) 2 | [`0x10090aca4`](../../mac/engine/rglEntity/write.c) 6 ? |  |
| `~rglEntity()` | [`0xdf81f0`](../../linux/engine/rglEntity/destroy_rglEntity.c) 827 | [`0x10090c64c`](../../mac/engine/rglEntity/destroy_rglEntity.2.c) 233 ? | [`0x4489e0`](../../windows/engine/rglEntity/destroy_rglEntity.c) 238 ? |
| `~rglEntity()` | [`0xdf8530`](../../linux/engine/rglEntity/destroy_rglEntity.2.c) 18 | [`0x10090a0a8`](../../mac/engine/rglEntity/destroy_rglEntity.c) 28 |  |
