# Functions of `rglStrategic_entity`

**English** · [简体中文](rglStrategic_entity.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

21 functions, of which 19 were found on macOS and 18 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_particle_system(rglParticle_system*)` | [`0xdf9ae0`](../../linux/engine/rglStrategic_entity/add_particle_system.c) 75 | [`0x100a68ea4`](../../mac/engine/rglStrategic_entity/add_particle_system.c) 63 |  |
| `add_static_body_part(rglBody_part*, rglMatrix_frame, bool)` | [`0xdf8670`](../../linux/engine/rglStrategic_entity/add_static_body_part.c) 656 | [`0x100a68fec`](../../mac/engine/rglStrategic_entity/add_static_body_part.c) 146 | [`0x44b2c0`](../../windows/engine/rglStrategic_entity/add_static_body_part.c) 143 |
| `apply_body_movement(float const&)` | [`0xdfc6c0`](../../linux/engine/rglStrategic_entity/apply_body_movement.c) 3,571 | [`0x100a21dcc`](../../mac/engine/rglStrategic_entity/apply_body_movement.c) 976 | [`0x44a740`](../../windows/engine/rglStrategic_entity/apply_body_movement.c) 901 |
| `build_shadow_mesh(rglMesh*&, bool)` | [`0xdf9ec0`](../../linux/engine/rglStrategic_entity/build_shadow_mesh.c) 6,615 | [`0x100a690d4`](../../mac/engine/rglStrategic_entity/build_shadow_mesh.c) 2,028 | [`0x44b850`](../../windows/engine/rglStrategic_entity/build_shadow_mesh.c) 2,048 |
| `build_shadow_texture()` | [`0xe08ea0`](../../linux/engine/rglStrategic_entity/build_shadow_texture.c) 10,125 |  | [`0x418c50`](../../windows/engine/rglStrategic_entity/build_shadow_texture.c) 958 |
| `clear_particle_systems()` | [`0xdf1ee0`](../../linux/engine/rglStrategic_entity/clear_particle_systems.c) 133 | [`0x100a68ee4`](../../mac/engine/rglStrategic_entity/clear_particle_systems.c) 129 | [`0x44a5f0`](../../windows/engine/rglStrategic_entity/clear_particle_systems.c) 170 ? |
| `entity_type() const` | [`0xdf17b0`](../../linux/engine/rglStrategic_entity/entity_type.c) 6 | [`0x100a672c6`](../../mac/engine/rglStrategic_entity/entity_type.c) 11 ? |  |
| `entity_type_name() const` | [`0xdf1ec0`](../../linux/engine/rglStrategic_entity/entity_type_name.c) 19 | [`0x100a672d2`](../../mac/engine/rglStrategic_entity/entity_type_name.c) 31 | [`0x4490c0`](../../windows/engine/rglStrategic_entity/entity_type_name.c) 23 |
| `get_particle_system_by_tag(int)` | [`0xdf1b40`](../../linux/engine/rglStrategic_entity/get_particle_system_by_tag.c) 64 | [`0x100a68fae`](../../mac/engine/rglStrategic_entity/get_particle_system_by_tag.c) 62 | [`0x449670`](../../windows/engine/rglStrategic_entity/get_particle_system_by_tag.c) 78 |
| `get_shadow_quads()` | [`0xdf5f70`](../../linux/engine/rglStrategic_entity/get_shadow_quads.c) 3,013 |  | [`0x4497a0`](../../windows/engine/rglStrategic_entity/get_shadow_quads.c) 1,719 |
| `get_sun_frame(rglMatrix_frame&, rglVec3&)` | [`0xdf5820`](../../linux/engine/rglStrategic_entity/get_sun_frame.c) 1,843 | [`0x10090c784`](../../mac/engine/rglStrategic_entity/get_sun_frame.c) 567 | [`0x4192a0`](../../windows/engine/rglStrategic_entity/get_sun_frame.c) 612 |
| `pre_tick(float const&)` | [`0xdf5080`](../../linux/engine/rglStrategic_entity/pre_tick.c) 1,056 | [`0x100a6798a`](../../mac/engine/rglStrategic_entity/pre_tick.c) 703 | [`0x4490e0`](../../windows/engine/rglStrategic_entity/pre_tick.c) 439 |
| `re_plot_body() const` | [`0xdf17c0`](../../linux/engine/rglStrategic_entity/re_plot_body.c) 6 | [`0x100a68a24`](../../mac/engine/rglStrategic_entity/re_plot_body.c) 8 ? |  |
| `read(rglIO_Stream&)` | [`0xdf7e60`](../../linux/engine/rglStrategic_entity/read.c) 5 | [`0x100a68a2c`](../../mac/engine/rglStrategic_entity/read.c) 10 | [`0x44b6f0`](../../windows/engine/rglStrategic_entity/read.c) 5 |
| `render(rglRender_context*, rglRender_prerequisites&)` | [`0xdfb900`](../../linux/engine/rglStrategic_entity/render.c) 3,436 | [`0x100a67c4a`](../../mac/engine/rglStrategic_entity/render.c) 3,512 | [`0x44c050`](../../windows/engine/rglStrategic_entity/render.c) 635 |
| `set_factor_alpha_for_all_meshes(unsigned int const&)` | [`0xdf2320`](../../linux/engine/rglStrategic_entity/set_factor_alpha_for_all_meshes.c) 862 | [`0x100a68be2`](../../mac/engine/rglStrategic_entity/set_factor_alpha_for_all_meshes.c) 706 | [`0x44a230`](../../windows/engine/rglStrategic_entity/set_factor_alpha_for_all_meshes.c) 192 |
| `set_factor_for_all_meshes(unsigned int const&)` | [`0xdf17d0`](../../linux/engine/rglStrategic_entity/set_factor_for_all_meshes.c) 761 | [`0x100a68a36`](../../mac/engine/rglStrategic_entity/set_factor_for_all_meshes.c) 428 | [`0x44a160`](../../windows/engine/rglStrategic_entity/set_factor_for_all_meshes.c) 192 |
| `stop_particle_systems()` | [`0xdf1ae0`](../../linux/engine/rglStrategic_entity/stop_particle_systems.c) 83 | [`0x100a68f66`](../../mac/engine/rglStrategic_entity/stop_particle_systems.c) 71 | [`0x449610`](../../windows/engine/rglStrategic_entity/stop_particle_systems.c) 84 ? |
| `tick(float)` | [`0xdfd4f0`](../../linux/engine/rglStrategic_entity/tick.c) 1,376 | [`0x100a672f2`](../../mac/engine/rglStrategic_entity/tick.c) 1,688 | [`0x44afe0`](../../windows/engine/rglStrategic_entity/tick.c) 730 |
| `~rglStrategic_entity()` | [`0xdf0810`](../../linux/engine/rglStrategic_entity/destroy_rglStrategic_entity.c) 2,181 | [`0x100a69988`](../../mac/engine/rglStrategic_entity/destroy_rglStrategic_entity.2.c) 866 | [`0x452b40`](../../windows/engine/rglStrategic_entity/destroy_rglStrategic_entity.2.c) 391 ? |
| `~rglStrategic_entity()` | [`0xdf10a0`](../../linux/engine/rglStrategic_entity/destroy_rglStrategic_entity.2.c) 18 | [`0x100a672aa`](../../mac/engine/rglStrategic_entity/destroy_rglStrategic_entity.c) 28 | [`0x4492a0`](../../windows/engine/rglStrategic_entity/destroy_rglStrategic_entity.c) 30 |
