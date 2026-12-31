# Functions of `rglScene`

**English** · [简体中文](rglScene.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

31 functions, of which 26 were found on macOS and 23 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_body(rglBody_part*, rglMatrix_frame const&, bool)` | [`0xe023d0`](../../linux/engine/rglScene/add_body.c) 989 | [`0x100a47c5a`](../../mac/engine/rglScene/add_body.c) 806 | [`0x44ad20`](../../windows/engine/rglScene/add_body.c) 602 |
| `add_entity(int)` | [`0xe02860`](../../linux/engine/rglScene/add_entity.c) 176 | [`0x100a45afc`](../../mac/engine/rglScene/add_entity.c) 130 | [`0x44b400`](../../windows/engine/rglScene/add_entity.c) 142 |
| `add_existing_entity(rglEntity*)` | [`0xe027e0`](../../linux/engine/rglScene/add_existing_entity.c) 117 |  |  |
| `add_light()` | [`0xeda980`](../../linux/engine/rglScene/add_light.c) 418 | [`0x100935e04`](../../mac/engine/rglScene/add_light.c) 153 | [`0x50e630`](../../windows/engine/rglScene/add_light.c) 111 |
| `add_new_tree_entity(int)` | [`0xe02920`](../../linux/engine/rglScene/add_new_tree_entity.c) 280 | [`0x100a45d54`](../../mac/engine/rglScene/add_new_tree_entity.c) 200 | [`0x44b490`](../../windows/engine/rglScene/add_new_tree_entity.c) 219 |
| `check_point_can_see_point(rglVec3 const&, rglVec3 const&, float, rglBody_part**)` | [`0xe334c0`](../../linux/engine/rglScene/check_point_can_see_point.c) 2,059 | [`0x1008ffb32`](../../mac/engine/rglScene/check_point_can_see_point.c) 668 | [`0x436040`](../../windows/engine/rglScene/check_point_can_see_point.c) 357 |
| `clear_all()` | [`0xe039e0`](../../linux/engine/rglScene/clear_all.c) 890 | [`0x100a47646`](../../mac/engine/rglScene/clear_all.c) 626 | [`0x448950`](../../windows/engine/rglScene/clear_all.c) 134 |
| `clear_entities_lights_particles()` | [`0xe03800`](../../linux/engine/rglScene/clear_entities_lights_particles.c) 465 | [`0x100a472a0`](../../mac/engine/rglScene/clear_entities_lights_particles.c) 401 | [`0x4486f0`](../../windows/engine/rglScene/clear_entities_lights_particles.c) 599 |
| `clear_particles()` | [`0xe02eb0`](../../linux/engine/rglScene/clear_particles.c) 144 | [`0x100a47432`](../../mac/engine/rglScene/clear_particles.c) 141 | [`0x447e60`](../../windows/engine/rglScene/clear_particles.c) 176 |
| `create_entity(int)` | [`0xe00200`](../../linux/engine/rglScene/create_entity.c) 2,000 | [`0x100a4575e`](../../mac/engine/rglScene/create_entity.c) 434 |  |
| `do_remove(unsigned int)` | [`0xe03d60`](../../linux/engine/rglScene/do_remove.c) 752 | [`0x100a479f6`](../../mac/engine/rglScene/do_remove.c) 612 | [`0x446040`](../../windows/engine/rglScene/do_remove.c) 560 |
| `get_empty_burst_particle_system()` | [`0xe02a50`](../../linux/engine/rglScene/get_empty_burst_particle_system.c) 1,096 | [`0x100911d50`](../../mac/engine/rglScene/get_empty_burst_particle_system.c) 453 |  |
| `get_first_quad_part_for_ground()` | [`0x10d5be0`](../../linux/engine/rglScene/get_first_quad_part_for_ground.c) 412 | [`0x100a84372`](../../mac/engine/rglScene/get_first_quad_part_for_ground.c) 379 | [`0x4b5750`](../../windows/engine/rglScene/get_first_quad_part_for_ground.c) 330 |
| `get_ground_height_at(rglVec3 const&, float&, rglQuad*&) const` | [`0xe60ee0`](../../linux/engine/rglScene/get_ground_height_at.c) 857 | [`0x1009a86dc`](../../mac/engine/rglScene/get_ground_height_at.c) 454 |  |
| `get_lighting_at_point(rglVec3, rglVec3, rglVec3&, rglVec3&, int, float)` | [`0xedb080`](../../linux/engine/rglScene/get_lighting_at_point.c) 1,046 | [`0x100902534`](../../mac/engine/rglScene/get_lighting_at_point.c) 1,051 | [`0x507bf0`](../../windows/engine/rglScene/get_lighting_at_point.c) 1,227 |
| `get_nearest_ai_mesh_face_for_position(rglVec3 const&)` | [`0x1004680`](../../linux/engine/rglScene/get_nearest_ai_mesh_face_for_position.c) 762 | [`0x100a384f0`](../../mac/engine/rglScene/get_nearest_ai_mesh_face_for_position.c) 343 | [`0x491710`](../../windows/engine/rglScene/get_nearest_ai_mesh_face_for_position.c) 292 |
| `get_nearest_ai_mesh_face_for_position_using_grid(rglVec3 const&) const` | [`0x1003f80`](../../linux/engine/rglScene/get_nearest_ai_mesh_face_for_position_using_grid.c) 1,757 | [`0x100a38b62`](../../mac/engine/rglScene/get_nearest_ai_mesh_face_for_position_using_grid.c) 1,029 | [`0x4913f0`](../../windows/engine/rglScene/get_nearest_ai_mesh_face_for_position_using_grid.c) 758 |
| `get_neighbour_ai_mesh_face_for_position_aux(rglVec3 const&, rglAI_mesh_face const*, int const&, int, rglAI_mesh_face*&, float&) const` | [`0x10d59c0`](../../linux/engine/rglScene/get_neighbour_ai_mesh_face_for_position_aux.c) 522 | [`0x100a739ee`](../../mac/engine/rglScene/get_neighbour_ai_mesh_face_for_position_aux.c) 188 |  |
| `get_particle_mesh_with_material(rglMaterial*)` | [`0xe04080`](../../linux/engine/rglScene/get_particle_mesh_with_material.c) 1,778 |  |  |
| `get_shadow_dir(rglVec3 const&, rglVec3&, rglVec3&)` | [`0xedab30`](../../linux/engine/rglScene/get_shadow_dir.c) 707 | [`0x10090ccf8`](../../mac/engine/rglScene/get_shadow_dir.c) 547 | [`0x419010`](../../windows/engine/rglScene/get_shadow_dir.c) 642 |
| `insert_manifold(rglManifold*)` | [`0xf1b0e0`](../../linux/engine/rglScene/insert_manifold.c) 4,189 | [`0x10097d424`](../../mac/engine/rglScene/insert_manifold.c) 1,026 | [`0x50f170`](../../windows/engine/rglScene/insert_manifold.c) 879 |
| `pre_process_for_textures(rglVec3 const&)` | [`0xe00f60`](../../linux/engine/rglScene/pre_process_for_textures.c) 157 | [`0x100a478b8`](../../mac/engine/rglScene/pre_process_for_textures.c) 89 | [`0x445ec0`](../../windows/engine/rglScene/pre_process_for_textures.c) 113 |
| `remove_entity_without_delete(rglEntity*)` | [`0xe00e00`](../../linux/engine/rglScene/remove_entity_without_delete.c) 317 |  |  |
| `remove_finished_particle_systems()` | [`0xe009f0`](../../linux/engine/rglScene/remove_finished_particle_systems.c) 135 |  |  |
| `render(rglRender_context*, bool)` | [`0xe01170`](../../linux/engine/rglScene/render.c) 4,642 | [`0x100a4648a`](../../mac/engine/rglScene/render.c) 2,825 | [`0x44c2d0`](../../windows/engine/rglScene/render.c) 4,051 |
| `render_in_passes(rglRender_context*, int, int)` | [`0xe00a80`](../../linux/engine/rglScene/render_in_passes.c) 862 |  | [`0x445860`](../../windows/engine/rglScene/render_in_passes.c) 1,628 |
| `reset_move_on_entity_pointer(rglEntity const*)` | [`0xe01000`](../../linux/engine/rglScene/reset_move_on_entity_pointer.c) 320 | [`0x100a47912`](../../mac/engine/rglScene/reset_move_on_entity_pointer.c) 227 | [`0x445460`](../../windows/engine/rglScene/reset_move_on_entity_pointer.c) 208 |
| `rglScene(rglVec2 const&, rglVec2 const&, int const&, int const&, int const&)` | [`0xed9ee0`](../../linux/engine/rglScene/rglScene.c) 1,698 | [`0x100935b7e`](../../mac/engine/rglScene/rglScene.c) 471 | [`0x50e160`](../../windows/engine/rglScene/rglScene.c) 493 |
| `shade_mesh(rglMesh*, rglMatrix_frame const&, int)` | [`0xf7cc40`](../../linux/engine/rglScene/shade_mesh.c) 4,296 | [`0x1009018f4`](../../mac/engine/rglScene/shade_mesh.c) 3,135 | [`0x5130b0`](../../windows/engine/rglScene/shade_mesh.c) 2,899 |
| `tick(float)` | [`0xe02f40`](../../linux/engine/rglScene/tick.c) 2,205 | [`0x100a45ed0`](../../mac/engine/rglScene/tick.c) 1,205 | [`0x44aba0`](../../windows/engine/rglScene/tick.c) 376 |
| `~rglScene()` | [`0xeda600`](../../linux/engine/rglScene/destroy_rglScene.c) 687 | [`0x10090817c`](../../mac/engine/rglScene/destroy_rglScene.c) 171 | [`0x50bf60`](../../windows/engine/rglScene/destroy_rglScene.c) 242 |
