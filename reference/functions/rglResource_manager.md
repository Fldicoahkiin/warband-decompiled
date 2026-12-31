# Functions of `rglResource_manager`

**English** · [简体中文](rglResource_manager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

75 functions, of which 28 were found on macOS and 49 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_full_loaded_texture(rglTexture*)` | [`0xe40a90`](../../linux/engine/rglResource_manager/add_full_loaded_texture.c) 75 |  |  |
| `add_technique(rglString const&)` | [`0xe381e0`](../../linux/engine/rglResource_manager/add_technique.c) 546 | [`0x100a5e906`](../../mac/engine/rglResource_manager/add_technique.c) 748 |  |
| `create_hlsl_techniques()` | [`0xe38420`](../../linux/engine/rglResource_manager/create_hlsl_techniques.c) 95 |  |  |
| `create_meta_mesh_copy(rglString const&, bool)` | [`0xe3abd0`](../../linux/engine/rglResource_manager/create_meta_mesh_copy.c) 3,838 | [`0x100a5dafc`](../../mac/engine/rglResource_manager/create_meta_mesh_copy.c) 1,684 | [`0x442d20`](../../windows/engine/rglResource_manager/create_meta_mesh_copy.c) 1,069 |
| `create_meta_mesh_copy_with_lods(rglString const&, rglMesh_lod*, int, bool)` | [`0xe38ac0`](../../linux/engine/rglResource_manager/create_meta_mesh_copy_with_lods.c) 2,264 |  |  |
| `create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)` | [`0xe3cb10`](../../linux/engine/rglResource_manager/create_resources_from_stream.c) 11,689 | [`0x100a5735c`](../../mac/engine/rglResource_manager/create_resources_from_stream.c) 10,356 | [`0x443170`](../../windows/engine/rglResource_manager/create_resources_from_stream.c) 2,874 |
| `delete_image_textures()` | [`0xe375d0`](../../linux/engine/rglResource_manager/delete_image_textures.c) 80 |  | [`0x43e460`](../../windows/engine/rglResource_manager/delete_image_textures.c) 108 |
| `delete_image_textures_for_newconfig(bool, bool)` | [`0xe37570`](../../linux/engine/rglResource_manager/delete_image_textures_for_newconfig.c) 86 |  | [`0x43d970`](../../windows/engine/rglResource_manager/delete_image_textures_for_newconfig.c) 114 |
| `delete_render_target_material(rglMaterial*)` | [`0xe39860`](../../linux/engine/rglResource_manager/delete_render_target_material.c) 869 |  |  |
| `delete_render_target_texture(rglTexture*)` | [`0xe39410`](../../linux/engine/rglResource_manager/delete_render_target_texture.c) 883 |  | [`0x43e1c0`](../../windows/engine/rglResource_manager/delete_render_target_texture.c) 301 |
| `delete_resources()` | [`0xe37630`](../../linux/engine/rglResource_manager/delete_resources.c) 168 |  | [`0x40bc90`](../../windows/engine/rglResource_manager/delete_resources.c) 85 ? |
| `delete_shaders()` | [`0xe376e0`](../../linux/engine/rglResource_manager/delete_shaders.c) 2 |  |  |
| `delete_special_chunks(std::vector<rglResource*, std::allocator<rglResource*>>&, rglResource_type)` | [`0xe38740`](../../linux/engine/rglResource_manager/delete_special_chunks.c) 338 |  |  |
| `export_recent_resources_to_stream(rglIO_Stream&)` | [`0xe36600`](../../linux/engine/rglResource_manager/export_recent_resources_to_stream.c) 3,360 | [`0x100a55960`](../../mac/engine/rglResource_manager/export_recent_resources_to_stream.c) 6,168 | [`0x43d370`](../../windows/engine/rglResource_manager/export_recent_resources_to_stream.c) 1,175 |
| `garbage_collect_render_target_textures(bool)` | [`0xe397d0`](../../linux/engine/rglResource_manager/garbage_collect_render_target_textures.c) 124 | [`0x100a5d308`](../../mac/engine/rglResource_manager/garbage_collect_render_target_textures.c) 489 | [`0x43e2f0`](../../windows/engine/rglResource_manager/garbage_collect_render_target_textures.c) 115 |
| `get_body(rglString const&)` | [`0xe36450`](../../linux/engine/rglResource_manager/get_body.c) 126 | [`0x100a5e5fe`](../../mac/engine/rglResource_manager/get_body.c) 115 | [`0x43d220`](../../windows/engine/rglResource_manager/get_body.c) 105 |
| `get_capsule_mesh()` | [`0xe42090`](../../linux/engine/rglResource_manager/get_capsule_mesh.c) 964 |  |  |
| `get_default_material()` | [`0xed4740`](../../linux/engine/rglResource_manager/get_default_material.c) 123 | [`0x1009d22ba`](../../mac/engine/rglResource_manager/get_default_material.c) 150 | [`0x41ebf0`](../../windows/engine/rglResource_manager/get_default_material.c) 73 |
| `get_detailed_cylinder_mesh()` | [`0xe41ca0`](../../linux/engine/rglResource_manager/get_detailed_cylinder_mesh.c) 964 |  |  |
| `get_detailed_sphere_mesh()` | [`0xe418b0`](../../linux/engine/rglResource_manager/get_detailed_sphere_mesh.c) 964 |  |  |
| `get_dynamic_image_texture(rglString const&, rglString const&, int)` | [`0xe3c7b0`](../../linux/engine/rglResource_manager/get_dynamic_image_texture.c) 782 |  |  |
| `get_dynamic_material(rglString const&, rglString const&, unsigned int)` | [`0xe3c4c0`](../../linux/engine/rglResource_manager/get_dynamic_material.c) 674 |  | [`0x4429d0`](../../windows/engine/rglResource_manager/get_dynamic_material.c) 394 |
| `get_first_mesh_index_in_order(char const&)` | [`0xe36420`](../../linux/engine/rglResource_manager/get_first_mesh_index_in_order.c) 35 |  |  |
| `get_free_depth_stencil_surface(int, int, _D3DFORMAT, _D3DMULTISAMPLE_TYPE)` | [`0xe40e90`](../../linux/engine/rglResource_manager/get_free_depth_stencil_surface.c) 25 |  | [`0x441960`](../../windows/engine/rglResource_manager/get_free_depth_stencil_surface.c) 32 |
| `get_free_render_target_material(int, int, _D3DFORMAT, int)` | [`0xe40eb0`](../../linux/engine/rglResource_manager/get_free_render_target_material.c) 807 | [`0x100a5d5c0`](../../mac/engine/rglResource_manager/get_free_render_target_material.c) 495 | [`0x440ca0`](../../windows/engine/rglResource_manager/get_free_render_target_material.c) 464 |
| `get_free_render_target_texture(int, int, _D3DFORMAT, int, int, _D3DMULTISAMPLE_TYPE)` | [`0xe40af0`](../../linux/engine/rglResource_manager/get_free_render_target_texture.c) 898 | [`0x100a5cfd8`](../../mac/engine/rglResource_manager/get_free_render_target_texture.c) 524 | [`0x440ab0`](../../windows/engine/rglResource_manager/get_free_render_target_texture.c) 487 |
| `get_material(rglString const&)` | [`0xe35d80`](../../linux/engine/rglResource_manager/get_material.c) 256 | [`0x100a5d506`](../../mac/engine/rglResource_manager/get_material.c) 185 | [`0x43d050`](../../windows/engine/rglResource_manager/get_material.c) 142 |
| `get_material_for_mesh(rglString const&, rglString const&)` | [`0xe35ea0`](../../linux/engine/rglResource_manager/get_material_for_mesh.c) 286 |  | [`0x43e370`](../../windows/engine/rglResource_manager/get_material_for_mesh.c) 232 |
| `get_mesh(rglString const&)` | [`0xe36360`](../../linux/engine/rglResource_manager/get_mesh.c) 161 | [`0x100a5d7b0`](../../mac/engine/rglResource_manager/get_mesh.c) 72 | [`0x43d1e0`](../../windows/engine/rglResource_manager/get_mesh.c) 51 |
| `get_mesh_and_lods_with_name(rglString const&)` | [`0xe3a510`](../../linux/engine/rglResource_manager/get_mesh_and_lods_with_name.c) 775 |  | [`0x4410d0`](../../windows/engine/rglResource_manager/get_mesh_and_lods_with_name.c) 541 |
| `get_meshes_with_base_name(rglString const&)` | [`0xe3a870`](../../linux/engine/rglResource_manager/get_meshes_with_base_name.c) 781 | [`0x100a5e1f0`](../../mac/engine/rglResource_manager/get_meshes_with_base_name.c) 948 | [`0x440e70`](../../windows/engine/rglResource_manager/get_meshes_with_base_name.c) 580 |
| `get_meta_mesh_lods(rglString const&, rglMesh_lod*)` | [`0xe3a1a0`](../../linux/engine/rglResource_manager/get_meta_mesh_lods.c) 844 |  |  |
| `get_reference_meta_mesh(rglString const&)` | [`0xe3bb70`](../../linux/engine/rglResource_manager/get_reference_meta_mesh.c) 360 | [`0x100a5da48`](../../mac/engine/rglResource_manager/get_reference_meta_mesh.c) 180 | [`0x444710`](../../windows/engine/rglResource_manager/get_reference_meta_mesh.c) 183 |
| `get_shader(rglString const&, bool)` | [`0xe35fe0`](../../linux/engine/rglResource_manager/get_shader.c) 254 | [`0x100a5c164`](../../mac/engine/rglResource_manager/get_shader.c) 234 | [`0x43d0e0`](../../windows/engine/rglResource_manager/get_shader.c) 181 |
| `get_skeleton_anim(rglString const&)` | [`0xe364e0`](../../linux/engine/rglResource_manager/get_skeleton_anim.c) 126 | [`0x1009235e2`](../../mac/engine/rglResource_manager/get_skeleton_anim.c) 712 | [`0x43d290`](../../windows/engine/rglResource_manager/get_skeleton_anim.c) 105 |
| `get_skeleton_model(rglString const&)` | [`0xe36570`](../../linux/engine/rglResource_manager/get_skeleton_model.c) 126 | [`0x100a5e672`](../../mac/engine/rglResource_manager/get_skeleton_model.c) 115 | [`0x43d300`](../../windows/engine/rglResource_manager/get_skeleton_model.c) 105 |
| `get_sphere_mesh()` | [`0xe414c0`](../../linux/engine/rglResource_manager/get_sphere_mesh.c) 964 |  |  |
| `get_technique(rglString const&)` | [`0xe36100`](../../linux/engine/rglResource_manager/get_technique.c) 76 |  |  |
| `get_texture(rglString const&, bool)` | [`0xe35a00`](../../linux/engine/rglResource_manager/get_texture.c) 717 | [`0x100a5c6a6`](../../mac/engine/rglResource_manager/get_texture.c) 816 | [`0x43ce50`](../../windows/engine/rglResource_manager/get_texture.c) 509 |
| `get_texture_degradation_level(int)` | [`0xe38930`](../../linux/engine/rglResource_manager/get_texture_degradation_level.c) 373 | [`0x100a5fe7a`](../../mac/engine/rglResource_manager/get_texture_degradation_level.c) 374 | [`0x43b3c0`](../../windows/engine/rglResource_manager/get_texture_degradation_level.c) 447 |
| `get_total_rt_memory_usage(rglIO_text_stream&)` | [`0xe38920`](../../linux/engine/rglResource_manager/get_total_rt_memory_usage.c) 3 |  |  |
| `get_ui_font_background_material()` | [`0xed47e0`](../../linux/engine/rglResource_manager/get_ui_font_background_material.c) 123 | [`0x100938dde`](../../mac/engine/rglResource_manager/get_ui_font_background_material.c) 150 | [`0x456cb0`](../../windows/engine/rglResource_manager/get_ui_font_background_material.c) 73 |
| `get_ui_font_material()` | [`0xddadb0`](../../linux/engine/rglResource_manager/get_ui_font_material.c) 123 | [`0x1008d719a`](../../mac/engine/rglResource_manager/get_ui_font_material.c) 150 | [`0x419ab0`](../../windows/engine/rglResource_manager/get_ui_font_material.c) 73 |
| `get_working_shader(rglString const&)` | [`0xe38030`](../../linux/engine/rglResource_manager/get_working_shader.c) 256 | [`0x100a5c042`](../../mac/engine/rglResource_manager/get_working_shader.c) 256 | [`0x43d9f0`](../../windows/engine/rglResource_manager/get_working_shader.c) 360 |
| `init_image_textures()` | [`0xe37380`](../../linux/engine/rglResource_manager/init_image_textures.c) 96 | [`0x100a5f014`](../../mac/engine/rglResource_manager/init_image_textures.c) 71 | [`0x43d820`](../../windows/engine/rglResource_manager/init_image_textures.c) 59 |
| `init_resources(int, rglString const&, int const&)` | [`0xe41250`](../../linux/engine/rglResource_manager/init_resources.c) 610 | [`0x100a5e6e6`](../../mac/engine/rglResource_manager/init_resources.c) 543 | [`0x442b60`](../../windows/engine/rglResource_manager/init_resources.c) 433 |
| `init_shaders()` | [`0xe373e0`](../../linux/engine/rglResource_manager/init_shaders.c) 54 |  |  |
| `invalidate_hlsl_techniques()` | [`0xe38480`](../../linux/engine/rglResource_manager/invalidate_hlsl_techniques.c) 113 |  | [`0x43db60`](../../windows/engine/rglResource_manager/invalidate_hlsl_techniques.c) 83 |
| `invalidate_resources()` | [`0xe374a0`](../../linux/engine/rglResource_manager/invalidate_resources.c) 192 |  | [`0x43d8f0`](../../windows/engine/rglResource_manager/invalidate_resources.c) 128 |
| `load_module()` | [`0xe388a0`](../../linux/engine/rglResource_manager/load_module.c) 2 |  |  |
| `new_mesh(rglString const&)` | [`0xe37370`](../../linux/engine/rglResource_manager/new_mesh.c) 3 |  |  |
| `process_stream(rglString const&, int, bool)` | [`0xe3fcc0`](../../linux/engine/rglResource_manager/process_stream.c) 1,948 |  | [`0x443cc0`](../../windows/engine/rglResource_manager/process_stream.c) 1,209 |
| `register_resource(rglResource*, rglString const&, int const&)` | [`0xe3bce0`](../../linux/engine/rglResource_manager/register_resource.c) 1,952 | [`0x100a59e5a`](../../mac/engine/rglResource_manager/register_resource.c) 3,685 | [`0x441980`](../../windows/engine/rglResource_manager/register_resource.c) 1,572 |
| `remove_gamma_from_mesh_vertex_colors()` | [`0xe38500`](../../linux/engine/rglResource_manager/remove_gamma_from_mesh_vertex_colors.c) 543 | [`0x1009f02c4`](../../mac/engine/rglResource_manager/remove_gamma_from_mesh_vertex_colors.c) 374 | [`0x43c380`](../../windows/engine/rglResource_manager/remove_gamma_from_mesh_vertex_colors.c) 291 |
| `reset()` | [`0xe376f0`](../../linux/engine/rglResource_manager/reset.c) 1,369 |  | [`0x43f490`](../../windows/engine/rglResource_manager/reset.c) 1,529 ? |
| `restore_hlsl_techniques()` | [`0xe3a020`](../../linux/engine/rglResource_manager/restore_hlsl_techniques.c) 141 |  |  |
| `restore_hlsl_techniques_Imp(rglOpenGL_effect*)` | [`0xe41210`](../../linux/engine/rglResource_manager/restore_hlsl_techniques_Imp.c) 61 |  | [`0x43dbc0`](../../windows/engine/rglResource_manager/restore_hlsl_techniques_Imp.c) 48 |
| `restore_resources(rglOpenGL_effect*)` | [`0xe37420`](../../linux/engine/rglResource_manager/restore_resources.c) 105 |  | [`0x43d890`](../../windows/engine/rglResource_manager/restore_resources.c) 81 |
| `return_depth_stencil_surface(rglTexture*)` | [`0xe359f0`](../../linux/engine/rglResource_manager/return_depth_stencil_surface.c) 11 |  |  |
| `return_render_target_material(rglMaterial*)` | [`0xe36160`](../../linux/engine/rglResource_manager/return_render_target_material.c) 11 |  |  |
| `return_render_target_texture(rglTexture*)` | [`0xe35d70`](../../linux/engine/rglResource_manager/return_render_target_texture.c) 11 |  | [`0x43b090`](../../windows/engine/rglResource_manager/return_render_target_texture.c) 17 ? |
| `rglResource_manager()` | [`0xe37c50`](../../linux/engine/rglResource_manager/rglResource_manager.c) 677 |  | [`0x440940`](../../windows/engine/rglResource_manager/rglResource_manager.c) 367 |
| `search_mesh(rglString const&)` | [`0xe36170`](../../linux/engine/rglResource_manager/search_mesh.c) 456 | [`0x100a5d7f8`](../../mac/engine/rglResource_manager/search_mesh.c) 557 | [`0x43c680`](../../windows/engine/rglResource_manager/search_mesh.c) 385 |
| `texture_creator_step(int const&)` | [`0xe40620`](../../linux/engine/rglResource_manager/texture_creator_step.c) 633 |  | [`0x4423a0`](../../windows/engine/rglResource_manager/texture_creator_step.c) 556 |
| `texture_deleter_step(long long const&)` | [`0xe40990`](../../linux/engine/rglResource_manager/texture_deleter_step.c) 227 |  | [`0x441450`](../../windows/engine/rglResource_manager/texture_deleter_step.c) 255 |
| `texture_loader_step()` | [`0xe39c10`](../../linux/engine/rglResource_manager/texture_loader_step.c) 944 | [`0x100a5fa98`](../../mac/engine/rglResource_manager/texture_loader_step.c) 542 | [`0x4421f0`](../../windows/engine/rglResource_manager/texture_loader_step.c) 421 |
| `unload_current_module()` | [`0xe42680`](../../linux/engine/rglResource_manager/unload_current_module.c) 2,642 |  |  |
| `update_full_loaded_textures()` | [`0xe408b0`](../../linux/engine/rglResource_manager/update_full_loaded_textures.c) 200 | [`0x100a5f1f6`](../../mac/engine/rglResource_manager/update_full_loaded_textures.c) 155 | [`0x4413c0`](../../windows/engine/rglResource_manager/update_full_loaded_textures.c) 134 |
| `update_material_shaders()` | [`0xe38150`](../../linux/engine/rglResource_manager/update_material_shaders.c) 142 |  | [`0x43e4e0`](../../windows/engine/rglResource_manager/update_material_shaders.c) 109 |
| `update_meshes_ordered()` | [`0xe42480`](../../linux/engine/rglResource_manager/update_meshes_ordered.c) 501 |  | [`0x4425e0`](../../windows/engine/rglResource_manager/update_meshes_ordered.c) 246 |
| `update_resources_on_file(rglString const&, int const&)` | [`0xe40600`](../../linux/engine/rglResource_manager/update_resources_on_file.c) 23 |  |  |
| `update_shader_quality()` | [`0xe3a0e0`](../../linux/engine/rglResource_manager/update_shader_quality.c) 141 |  | [`0x442170`](../../windows/engine/rglResource_manager/update_shader_quality.c) 119 |
| `update_shader_quality_Imp()` | [`0xe38720`](../../linux/engine/rglResource_manager/update_shader_quality_Imp.c) 23 |  | [`0x43e550`](../../windows/engine/rglResource_manager/update_shader_quality_Imp.c) 14 |
| `validate_core_textures(rglString const&)` | [`0xe388b0`](../../linux/engine/rglResource_manager/validate_core_textures.c) 101 |  |  |
| `~rglResource_manager()` | [`0xe35840`](../../linux/engine/rglResource_manager/destroy_rglResource_manager.c) 414 |  |  |
