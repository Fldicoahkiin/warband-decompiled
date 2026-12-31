# Flags of resources

**English** · [简体中文](resource_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of textures, shaders, materials, meshes and collision bodies in [`.brf`](../formats/brf.md) files. The game files carry no names for them; the names used here come from the public source code of Warband Script Enhancer 4.8.5, and the meanings from the program.

[1 Textures](#texture) · [2 Shaders](#shader) · [3 Materials](#material) · [4 Meshes](#mesh) · [5 Collision bodies](#body)

<a id="texture"></a>
## 1 Textures

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `tf_no_mipmaps` | Always loaded in full size, whatever the setting for the detail of textures; never loaded on demand | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglTexture::is_ondemand_texture_calc`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c) |
| `0x00000002` | `tf_max_quality` | The same; it is also kept when the settings change. | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglResource_manager::delete_image_textures_for_newconfig`](../../linux/engine/rglResource_manager/delete_image_textures_for_newconfig.c) |
| `0x00000004` | `tf_is_normal_map` | Loaded only when shaders are on | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |
| `0x00000008` | `tf_is_multilanguage` | Looked for in `Textures/languages/<language>` first | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |
| `0x00000010` | `tf_no_hdr` | Not loaded while HDR is on. The Linux version never loads it. | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |
| `0x00000020` | `tf_hdr` | Not loaded while HDR is off. Only the Windows version tests it. | — |
| `0x00000040` | `tf_is_cubemap` | Six pictures for a cube, for reflections. Loaded only when shaders are on; the Linux version does not load it at all. | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000080` | `tf_no_ondemand` | Loaded at the start, never on demand | [`rglTexture::is_ondemand_texture_calc`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c) |
| `0x00300000` | `tf_uv_mode_mask` | No function was found that tests it *(likely)* | — |
| `0x0f000000` | `tf_num_frames_mask` | Animated: 4 × n pictures in the files `<name>_0.dds`, `<name>_1.dds` and so on | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglTexture::get_cur_handle`](../../linux/engine/rglTexture/get_cur_handle.c) |
| `0x10000000` | `tf_ondemand` | Set by the program when the texture is loaded only while it is needed (`use_ondemand_textures_`) | [`rglTexture::is_ondemand_texture_calc`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c), [`rglTexture::get_cur_handle`](../../linux/engine/rglTexture/get_cur_handle.c) |
| `0x20000000` | `tf_restore_ondemand` | Set by the program: a target for drawing that is made again when it is needed *(likely)* | [`rglRenderer::set_render_target`](../../linux/engine/rglRenderer/set_render_target.c), [`rglResource_manager::restore_resources`](../../linux/engine/rglResource_manager/restore_resources.c) |

<a id="shader"></a>
## 2 Shaders

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000020` | `shf_specular_enable` | Color and strength of the highlights are taken from the material | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000080` | `shf_static_lighting` | Point lights are left out | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000100` | `shf_water_reflections` | Uses the picture of the reflections on water, which has to be drawn first; without that picture the mesh is not drawn. | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00001000` | `shf_preshaded` | Uses the variant without a shadow map of its own, unless the quality of shadows is at its highest *(likely)* | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00002000` | `shf_uses_instancing` | Many copies of a mesh are drawn in one go. Ignored, with a warning in the log, for skinned shaders. | [`rglShader::read`](../../linux/engine/rglShader/read.c), [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c) |
| `0x00008000` | `shf_biased` | Uses `render_to_depth_biased_shader` for its depth, for surfaces that lie on others | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00010000` | `shf_always_fail` | No function was found that tests it *(likely)* | — |
| `0x00020000` | `shf_special` | No function was found that tests it *(likely)* | — |
| `0x10000000` | `shf_uses_pixel_shader` | No function was found that tests it *(likely)* | — |
| `0x20000000` | `shf_uses_hlsl` | A shader of its own instead of the old fixed drawing; decides the layout of the vertices | [`rglMesh::set_material`](../../linux/engine/rglMesh/set_material.c), [`rglRenderer::prepare_render_contexts`](../../linux/engine/rglRenderer/prepare_render_contexts.c), [`rglResource_manager::create_hlsl_techniques`](../../linux/engine/rglResource_manager/create_hlsl_techniques.c) |
| `0x40000000` | `shf_uses_normal_map` | The vertices carry tangents for a normal map | [`rglMesh::set_material`](../../linux/engine/rglMesh/set_material.c), [`rglRenderer::prepare_render_contexts`](../../linux/engine/rglRenderer/prepare_render_contexts.c) |
| `0x80000000` | `shf_uses_skinning` | Moves with a skeleton | [`rglMesh::set_material`](../../linux/engine/rglMesh/set_material.c), [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglShader::read`](../../linux/engine/rglShader/read.c) |

<a id="material"></a>
## 3 Materials

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `mf_no_fog` | Not covered by the fog | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000002` | `mf_no_lighting` | No function was found that tests it *(likely)* | — |
| `0x00000004` | `mf_no_depth_effects` | Left out when the depth of the scene is drawn beforehand, so effects that use the depth do not see it | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c) |
| `0x00000008` | `mf_no_depth_write` | Does not hide what is drawn later behind it | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000010` | `mf_no_depth_test` | Is drawn over everything, also what stands in front of it | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000040` | `mf_uniform_shading` | Lit by the same light on all sides when the light is stored in the vertices (terrain, plants, props) | [`rglScene::shade_mesh`](../../linux/engine/rglScene/shade_mesh.c), [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c), [`Terrain_generator::shade_flora`](../../linux/game/Terrain_generator/shade_flora.c) |
| `0x00000100` | `mf_alpha_blend_modulate` | See-through by its opacity. Bits 8 to 10 together are a number; 0: solid. | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000200` | `mf_alpha_blend_add` | Added to what is behind it, times its opacity | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000300` | `—` | Multiplies what is behind it by its color | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000400` | `mf_alpha_blend_multiply` | Added to what is behind it without regard to opacity. The name says otherwise. | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000700` | `mf_alpha_blend_factor` | See-through only while the color of the mesh itself has an opacity below 1, for things that fade | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglMesh::update_sorting_key`](../../linux/engine/rglMesh/update_sorting_key.c) |
| `0x00001000` | `mf_alpha_test_1` | Points with an opacity below 8 ÷ 256 are left out. Bits 12 and 13 together are a number. | [`rglGraphics_context::set_alpha_test_mode`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) |
| `0x00002000` | `mf_alpha_test_128` | The same below 136 ÷ 256 | [`rglGraphics_context::set_alpha_test_mode`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) |
| `0x00003000` | `mf_alpha_test_255` | The same below 251 ÷ 256 | [`rglGraphics_context::set_alpha_test_mode`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) |
| `0x00010000` | `mf_render_first` | Drawn before everything else, for example the sky | [`rglMesh::update_sorting_key`](../../linux/engine/rglMesh/update_sorting_key.c) |
| `0x00020000` | `mf_origin_at_camera` | Moves with the camera, so that nobody can come nearer to it | [`rglRenderer::get_world_matrix`](../../linux/engine/rglRenderer/get_world_matrix.c) |
| `0x00040000` | `mf_lod` | May be joined with others into one mesh when the scene is drawn *(likely)* | [`FUN_00e14470`](../../linux/unnamed/FUN_00e14470.c) |
| `0x00080000` | `mf_lod_if_low_poly` | The same, but only when it has few faces *(likely)* | [`FUN_00e14470`](../../linux/unnamed/FUN_00e14470.c) |
| `0x0f000000` | `mf_render_order_…` | Place in the order of drawing, −8 to 7: `1` to `7` later, `8` to `f` (−8 to −1) earlier. See-through materials come 4 later. | [`rglMesh::update_sorting_key`](../../linux/engine/rglMesh/update_sorting_key.c) |

<a id="mesh"></a>
## 4 Meshes

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00010000` | `—` | The file holds tangents for a normal map | [`rglMesh::read`](../../linux/engine/rglMesh/read.c) |
| `0x00020000` | `—` | The file holds one pair of texture coordinates for each vertex instead of two | [`rglMesh::read`](../../linux/engine/rglMesh/read.c) |
| `0x01000000` | `msf_gamma_corrected` | Set by the program when it has converted the vertex colors for HDR | [`rglResource_manager::remove_gamma_from_mesh_vertex_colors`](../../linux/engine/rglResource_manager/remove_gamma_from_mesh_vertex_colors.c) |

<a id="body"></a>
## 5 Collision bodies

The same bits serve for a whole body, for a part of it and for a single face. Many are set by the program from the [flags of the scene prop](scene_prop_flags.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000002` | `bf_no_collision` | Does not count as ground, and other props do not touch it | [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c), [`Agent::check_ray_intersection`](../../linux/game/Agent/check_ray_intersection.c) |
| `0x00000004` | `bf_invisible` | Does not block the view and casts no shadow. Does not count as ground, unless `bf_barrier_2d` is set as well. | [`rglScene::check_point_can_see_point`](../../linux/engine/rglScene/check_point_can_see_point.c), [`rglStrategic_entity::get_shadow_quads`](../../linux/engine/rglStrategic_entity/get_shadow_quads.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
| `0x00000008` | `bf_indestructible` | Set by the program for all props without `sokf_destructible` | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00000010` | `bf_terrain_quad` | A piece of the ground: movement follows its slope | [`Terrain_generator::build_manifold`](../../linux/game/Terrain_generator/build_manifold.c), [`Agent::get_ideal_speed_human`](../../linux/game/Agent/get_ideal_speed_human.c), [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x00000100` | `bf_barrier_ai` | Stops only what the computer controls. Not seen by rays for view, height and missiles. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c), [`rglScene::check_point_can_see_point`](../../linux/engine/rglScene/check_point_can_see_point.c), [`world_raycast_closest`](../../linux/game/_functions/world_raycast_closest.c) |
| `0x00000200` | `bf_tree` | Set by the program for plants that are not rocks: does not count as ground | [`Terrain_generator::add_flora_bodies`](../../linux/game/Terrain_generator/add_flora_bodies.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
| `0x00004000` | `bf_dusty` | Hooves raise dust here. Set by the program on ground where layers with `gtf_dusty` prevail. | [`Terrain_generator::build_manifold`](../../linux/game/Terrain_generator/build_manifold.c), [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x00008000` | `—` | Not seen by rays, and other props do not touch it; what sets it was not found. *(unknown)* | [`world_raycast_closest`](../../linux/game/_functions/world_raycast_closest.c), [`Agent::check_ray_intersection`](../../linux/game/Agent/check_ray_intersection.c) |
| `0x00010000` | `bf_barrier_2d` | Stops from one side only | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x00020000` | `bf_dynamic_physics` | Moves by the rules of physics | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00040000` | `bf_moveable` | Can be moved by scripts; left out of the fixed shadow of the scene | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglStrategic_entity::get_shadow_quads`](../../linux/engine/rglStrategic_entity/get_shadow_quads.c) |
| `0x00080000` | `bf_ladder` | Ladder | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c), [`Agent::get_ideal_speed_human`](../../linux/game/Agent/get_ideal_speed_human.c) |
| `0x00100000` | `bf_barrier_3d` | Stops from all sides | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00200000` | `—` | Stops only what the computer does not control (`sokf_type_player_limiter`) | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
| `0x00800000` | `—` | Moves without pushing (`sokf_static_movement`) | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x01000000` | `—` | Stops only what the computer controls, from all sides (`sokf_type_ai_limiter3d`) | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
