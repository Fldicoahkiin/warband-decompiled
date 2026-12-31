# 资源的标志

[English](resource_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`.brf`](../formats/brf.zh-CN.md) 文件里贴图、着色器、材质、模型和碰撞体的标志。游戏文件里没有它们的名字；这里的名字取自公开的 Warband Script Enhancer 4.8.5 源代码，含义取自程序。

[1 贴图](#texture) · [2 着色器](#shader) · [3 材质](#material) · [4 模型](#mesh) · [5 碰撞体](#body)

<a id="texture"></a>
## 1 贴图

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `tf_no_mipmaps` | 不受贴图精度设置影响，总是按原尺寸载入；不按需载入 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglTexture::is_ondemand_texture_calc`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c) |
| `0x00000002` | `tf_max_quality` | 同上；更改设置时也保留在内存里。 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglResource_manager::delete_image_textures_for_newconfig`](../../linux/engine/rglResource_manager/delete_image_textures_for_newconfig.c) |
| `0x00000004` | `tf_is_normal_map` | 只在打开着色器时载入 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |
| `0x00000008` | `tf_is_multilanguage` | 先在 `Textures/languages/<语言>` 里找 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |
| `0x00000010` | `tf_no_hdr` | HDR 打开时不载入。Linux 版从不载入。 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |
| `0x00000020` | `tf_hdr` | HDR 关闭时不载入。只有 Windows 版检查。 | — |
| `0x00000040` | `tf_is_cubemap` | 六个面的立方体贴图，用于反射。只在打开着色器时载入，Linux 版完全不载入。 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000080` | `tf_no_ondemand` | 启动时载入，不按需载入 | [`rglTexture::is_ondemand_texture_calc`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c) |
| `0x00300000` | `tf_uv_mode_mask` | 没有找到检查它的函数 *（推断）* | — |
| `0x0f000000` | `tf_num_frames_mask` | 动态贴图：4 × n 张画面，文件名为 `<名字>_0.dds`、`<名字>_1.dds`，依次类推 | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c), [`rglTexture::get_cur_handle`](../../linux/engine/rglTexture/get_cur_handle.c) |
| `0x10000000` | `tf_ondemand` | 由程序设定：贴图只在需要时载入（`use_ondemand_textures_`） | [`rglTexture::is_ondemand_texture_calc`](../../linux/engine/rglTexture/is_ondemand_texture_calc.c), [`rglTexture::get_cur_handle`](../../linux/engine/rglTexture/get_cur_handle.c) |
| `0x20000000` | `tf_restore_ondemand` | 由程序设定：用作绘制目标，需要时重新建立 *（推断）* | [`rglRenderer::set_render_target`](../../linux/engine/rglRenderer/set_render_target.c), [`rglResource_manager::restore_resources`](../../linux/engine/rglResource_manager/restore_resources.c) |

<a id="shader"></a>
## 2 着色器

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000020` | `shf_specular_enable` | 高光的颜色和强度取自材质 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000080` | `shf_static_lighting` | 不计算点光源 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000100` | `shf_water_reflections` | 使用水面反射的画面，需要先绘制它；没有时不画这个模型。 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00001000` | `shf_preshaded` | 使用不单独计算阴影贴图的变体，阴影质量为最高时除外 *（推断）* | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00002000` | `shf_uses_instancing` | 同一模型的许多份一次画出。用于带骨骼变形的着色器时忽略，并在日志里警告。 | [`rglShader::read`](../../linux/engine/rglShader/read.c), [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c) |
| `0x00008000` | `shf_biased` | 计算深度时使用 `render_to_depth_biased_shader`，用于贴在别的表面上的模型 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00010000` | `shf_always_fail` | 没有找到检查它的函数 *（推断）* | — |
| `0x00020000` | `shf_special` | 没有找到检查它的函数 *（推断）* | — |
| `0x10000000` | `shf_uses_pixel_shader` | 没有找到检查它的函数 *（推断）* | — |
| `0x20000000` | `shf_uses_hlsl` | 使用独立的着色器，不用旧的固定绘制；决定顶点的排列 | [`rglMesh::set_material`](../../linux/engine/rglMesh/set_material.c), [`rglRenderer::prepare_render_contexts`](../../linux/engine/rglRenderer/prepare_render_contexts.c), [`rglResource_manager::create_hlsl_techniques`](../../linux/engine/rglResource_manager/create_hlsl_techniques.c) |
| `0x40000000` | `shf_uses_normal_map` | 顶点带切线，供法线贴图使用 | [`rglMesh::set_material`](../../linux/engine/rglMesh/set_material.c), [`rglRenderer::prepare_render_contexts`](../../linux/engine/rglRenderer/prepare_render_contexts.c) |
| `0x80000000` | `shf_uses_skinning` | 随骨骼变形 | [`rglMesh::set_material`](../../linux/engine/rglMesh/set_material.c), [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglShader::read`](../../linux/engine/rglShader/read.c) |

<a id="material"></a>
## 3 材质

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `mf_no_fog` | 不受雾影响 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c) |
| `0x00000002` | `mf_no_lighting` | 没有找到检查它的函数 *（推断）* | — |
| `0x00000004` | `mf_no_depth_effects` | 预先绘制深度时略过，使用深度的效果看不到它 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c) |
| `0x00000008` | `mf_no_depth_write` | 不写深度，不会遮住之后画在它后面的东西 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000010` | `mf_no_depth_test` | 不检查深度，画在所有东西上面 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000040` | `mf_uniform_shading` | 把光照存进顶点时（地形、植被、物件），各个方向用同样的光 | [`rglScene::shade_mesh`](../../linux/engine/rglScene/shade_mesh.c), [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c), [`Terrain_generator::shade_flora`](../../linux/game/Terrain_generator/shade_flora.c) |
| `0x00000100` | `mf_alpha_blend_modulate` | 按不透明度混合。第 8 到 10 位合起来是一个数，0 表示不透明。 | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000200` | `mf_alpha_blend_add` | 乘不透明度后加到后面的画面上 | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000300` | `—` | 用自身颜色去乘后面的画面 | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000400` | `mf_alpha_blend_multiply` | 不看不透明度，直接加到后面的画面上，与名字的意思不同。 | [`rglGraphics_context::set_alpha_blend_mode`](../../linux/engine/rglGraphics_context/set_alpha_blend_mode.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c) |
| `0x00000700` | `mf_alpha_blend_factor` | 只在模型自身颜色的不透明度小于 1 时按 `0x100` 混合，用于淡入淡出 | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`rglMesh::update_sorting_key`](../../linux/engine/rglMesh/update_sorting_key.c) |
| `0x00001000` | `mf_alpha_test_1` | 不透明度低于 8 ÷ 256 的点不画。第 12、13 位合起来是一个数。 | [`rglGraphics_context::set_alpha_test_mode`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) |
| `0x00002000` | `mf_alpha_test_128` | 低于 136 ÷ 256 的点不画 | [`rglGraphics_context::set_alpha_test_mode`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) |
| `0x00003000` | `mf_alpha_test_255` | 低于 251 ÷ 256 的点不画 | [`rglGraphics_context::set_alpha_test_mode`](../../linux/engine/rglGraphics_context/set_alpha_test_mode.c) |
| `0x00010000` | `mf_render_first` | 最先绘制，例如天空 | [`rglMesh::update_sorting_key`](../../linux/engine/rglMesh/update_sorting_key.c) |
| `0x00020000` | `mf_origin_at_camera` | 随镜头移动，永远走不近 | [`rglRenderer::get_world_matrix`](../../linux/engine/rglRenderer/get_world_matrix.c) |
| `0x00040000` | `mf_lod` | 绘制场景时可以与其他模型合并 *（推断）* | [`FUN_00e14470`](../../linux/unnamed/FUN_00e14470.c) |
| `0x00080000` | `mf_lod_if_low_poly` | 同上，但只在面数较少时 *（推断）* | [`FUN_00e14470`](../../linux/unnamed/FUN_00e14470.c) |
| `0x0f000000` | `mf_render_order_…` | 绘制次序，−8 到 7：`1` 到 `7` 往后，`8` 到 `f`（−8 到 −1）往前。半透明的材质再往后 4。 | [`rglMesh::update_sorting_key`](../../linux/engine/rglMesh/update_sorting_key.c) |

<a id="mesh"></a>
## 4 模型

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00010000` | `—` | 文件里带有法线贴图用的切线 | [`rglMesh::read`](../../linux/engine/rglMesh/read.c) |
| `0x00020000` | `—` | 文件里每个顶点只存一组贴图坐标，而不是两组 | [`rglMesh::read`](../../linux/engine/rglMesh/read.c) |
| `0x01000000` | `msf_gamma_corrected` | 由程序设定：顶点颜色已经为 HDR 换算过 | [`rglResource_manager::remove_gamma_from_mesh_vertex_colors`](../../linux/engine/rglResource_manager/remove_gamma_from_mesh_vertex_colors.c) |

<a id="body"></a>
## 5 碰撞体

整个碰撞体、它的一个部分和单个面用同样的位。其中许多由程序根据[场景物件的标志](scene_prop_flags.zh-CN.md)设定。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000002` | `bf_no_collision` | 不算作地面，与其他物件也不相碰 | [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c), [`Agent::check_ray_intersection`](../../linux/game/Agent/check_ray_intersection.c) |
| `0x00000004` | `bf_invisible` | 不挡视线，不产生影子。除非同时有 `bf_barrier_2d`，否则不算作地面。 | [`rglScene::check_point_can_see_point`](../../linux/engine/rglScene/check_point_can_see_point.c), [`rglStrategic_entity::get_shadow_quads`](../../linux/engine/rglStrategic_entity/get_shadow_quads.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
| `0x00000008` | `bf_indestructible` | 由程序设定：所有没有 `sokf_destructible` 的物件 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00000010` | `bf_terrain_quad` | 地面的一块，走动时随它的坡度 | [`Terrain_generator::build_manifold`](../../linux/game/Terrain_generator/build_manifold.c), [`Agent::get_ideal_speed_human`](../../linux/game/Agent/get_ideal_speed_human.c), [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x00000100` | `bf_barrier_ai` | 只挡电脑控制的人和马。视线、地面高度和射线都忽略它。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c), [`rglScene::check_point_can_see_point`](../../linux/engine/rglScene/check_point_can_see_point.c), [`world_raycast_closest`](../../linux/game/_functions/world_raycast_closest.c) |
| `0x00000200` | `bf_tree` | 由程序设定：石头以外的植物，不算作地面 | [`Terrain_generator::add_flora_bodies`](../../linux/game/Terrain_generator/add_flora_bodies.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
| `0x00004000` | `bf_dusty` | 马蹄在这里扬起尘土。由程序设定：以带 `gtf_dusty` 的地面层为主的地方。 | [`Terrain_generator::build_manifold`](../../linux/game/Terrain_generator/build_manifold.c), [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x00008000` | `—` | 射线忽略它，其他物件也不与它相碰；没有找到设定它的地方。 *（不明）* | [`world_raycast_closest`](../../linux/game/_functions/world_raycast_closest.c), [`Agent::check_ray_intersection`](../../linux/game/Agent/check_ray_intersection.c) |
| `0x00010000` | `bf_barrier_2d` | 只从一面挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x00020000` | `bf_dynamic_physics` | 按物理规则运动 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00040000` | `bf_moveable` | 可以由脚本移动；不产生场景的固定影子 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglStrategic_entity::get_shadow_quads`](../../linux/engine/rglStrategic_entity/get_shadow_quads.c) |
| `0x00080000` | `bf_ladder` | 梯子 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c), [`Agent::get_ideal_speed_human`](../../linux/game/Agent/get_ideal_speed_human.c) |
| `0x00100000` | `bf_barrier_3d` | 从各个方向挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00200000` | `—` | 只挡不是电脑控制的人（`sokf_type_player_limiter`） | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
| `0x00800000` | `—` | 移动时不把人推开（`sokf_static_movement`） | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x01000000` | `—` | 只挡电脑控制的人和马，从各个方向挡（`sokf_type_ai_limiter3d`） | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`rglScene::get_ground_height_at`](../../linux/engine/rglScene/get_ground_height_at.c) |
