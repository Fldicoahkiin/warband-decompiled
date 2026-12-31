# 玩家的设置：`rgl_config.txt`

[English](rgl_config.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

玩家的选项，每行一个 `名字 = 值`，放在[个人文件夹](../formats/folders.zh-CN.md)里。程序启动时读取，选项改变时重新写出；没有这个文件时按默认值新建。

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`read_config_file()`](../../linux/game/_functions/read_config_file.c) | `0xebd020` | `0x100a02e10` | `0x573370` | 查找并打开文件。 |
| [`rglConfig::read(_IO_FILE*)`](../../linux/engine/rglConfig/read.c) | `0xe06720` | — | `0x4162f0` | 读文件。 |
| [`rglConfig::process_item(rglString&, rglString&)`](../../linux/engine/rglConfig/process_item.c) | `0xe07190` | `0x100921f6e` | — | 处理一行。 |
| [`rglConfig::set_default_variables()`](../../linux/engine/rglConfig/set_default_variables.c) | `0xed5070` | `0x1009fface` | `0x5874d0` | 设好默认值。 |
| [`rglConfig::write(_IO_FILE*)`](../../linux/engine/rglConfig/write.c) | `0xed4880` | `0x100a05e32` | — | 写出文件。 |

- 81 个名字在三个版本的程序里都有，只有 Windows 版使用的已注明。
- 名字不分大小写。
- `enable_blood` 会写出两次。

[1 常规](#general) · [2 视频](#video) · [3 声音](#sound) · [4 联机](#network) · [5 测试和制作](#developer)

<a id="general"></a>
## 1 常规

| 名字 | 取值 | 默认 | 含义 |
|---|---|---|---|
| `music_volume` | 0 到 1 | 0.4 | 音乐音量。 |
| `sound_volume` | 0 到 1 | 1 | 音效音量，不高于 0.02 时不播放。 |
| `mouse_sensitivity` | 0 到 1 | 0.5 | 鼠标灵敏度。 |
| `invert_mouse` | 0、1 | 0 | 1：鼠标上下颠倒。 |
| `control_mouse_movement_y_scale` | 小数 | 1.5 | 用鼠标选择攻击或格挡方向时，竖直移动的倍数。选项里没有。 |
| `combat_difficulty` | 0 到 2 | 0 | 对玩家的伤害：0 四分之一，1 二分之一，2 全部。 |
| `friend_combat_difficulty` | 0 到 2 | 0 | 对友军的伤害：0 二分之一，1 四分之三，2 全部。 |
| `reduce_combat_ai` | 0 到 2 | 2 | 战斗 AI：0 好，1 一般，2 差。 |
| `reduce_campaign_ai` | 0 到 2 | 2 | 战役 AI：0 好，1 一般，2 差。 |
| `combat_speed` | 0 到 4 | 2 | 战斗速度：0 最慢，1 较慢，2 正常，3 较快，4 最快。 |
| `battle_size` | 0 到 1 | 0.3422 | 战斗规模滑块的位置。显示的人数在 [`module.ini`](module_ini.zh-CN.md) 的 `battle_size_min` 和 `battle_size_max` 之间按它取。 |
| `attack_direction_control` | 0 到 3 | 2 | 攻击方向的选择方式：0 按敌人的相对位置，1 与鼠标移动相反，2 与鼠标移动相同，3 按键盘。 |
| `defend_direction_control` | 0 到 2 | 0 | 格挡方向的选择方式：0 自动，1 鼠标，2 键盘。 |
| `lance_control` | 0 到 2 | 0 | 夹枪：0 自动，1 手动（简单），2 手动（困难）。 |
| `turn_camera_with_horse_in_first_person` | 0 到 3 | 2 | 视角随马转动：0 从不，1 只在使用远程武器时，2 只在使用近战武器时，3 总是。 |
| `display_labels` | 0、1 | 1 | 1：友军头上显示旗帜。 |
| `display_targeting_reticule` | 0、1 | 1 | 1：显示准星。 |
| `display_attack_direction` | 0、1 | 0 | 1：用箭头显示攻击和格挡的方向。 |
| `verbose_damage` | 0、1 | 1 | 1：报告伤害。 |
| `verbose_shot_difficulty` | 0、1 | 1 | 1：报告射击难度。 |
| `verbose_casualties` | 0、1 | 1 | 1：报告伤亡。 |
| `verbose_experience` | 0、1 | 1 | 1：报告经验。 |
| `enable_gamepad_vibration` | 0、1 | 1 | 1：手柄振动。只在 Windows 上有效。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `music_volume` | `rgl_config+0x10` | [`rglSound_manager::check_music`](../../linux/engine/rglSound_manager/check_music.c), [`rglSound_manager::tick`](../../linux/engine/rglSound_manager/tick.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c) |
| `sound_volume` | `rgl_config+0x14` | [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Game_sounds::play_sound_no`](../../linux/game/Game_sounds/play_sound_no.c) |
| `mouse_sensitivity` | `rgl_config+0x18` | [`Map_window::get_map_camera_input`](../../linux/game/Map_window/get_map_camera_input.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c) |
| `invert_mouse` | `rgl_config+0x1c` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Agent::player_attack_dir`](../../linux/game/Agent/player_attack_dir.c), [`Agent::get_defend_movement_flag`](../../linux/game/Agent/get_defend_movement_flag.c) |
| `control_mouse_movement_y_scale` | `rgl_config+0x9c` | [`Agent::player_attack_dir`](../../linux/game/Agent/player_attack_dir.c), [`Agent::get_defend_movement_flag`](../../linux/game/Agent/get_defend_movement_flag.c) |
| `combat_difficulty` | `rgl_config+0x54` | [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Game::load_state`](../../linux/game/Game/load_state.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `friend_combat_difficulty` | `rgl_config+0x58` | [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Game::load_state`](../../linux/game/Game/load_state.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `reduce_combat_ai` | `rgl_config+0x48` | [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Game::load_state`](../../linux/game/Game/load_state.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c), [`Agent::handle_aiming_error`](../../linux/game/Agent/handle_aiming_error.c), [`Agent::shoot_missile`](../../linux/game/Agent/shoot_missile.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c), [`FUN_010c6200`](../../linux/unnamed/FUN_010c6200.c) |
| `reduce_campaign_ai` | `rgl_config+0x4c` | [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Game::load_state`](../../linux/game/Game/load_state.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c) |
| `combat_speed` | `rgl_config+0x50` | [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Game::load_state`](../../linux/game/Game/load_state.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c), [`Agent::get_weapon_speed`](../../linux/game/Agent/get_weapon_speed.c) |
| `battle_size` | `rgl_config+0x84` | [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`Options_window::update_battle_size`](../../linux/game/Options_window/update_battle_size.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c), [`Mission::compute_normalized_count`](../../linux/game/Mission/compute_normalized_count.c), [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |
| `attack_direction_control` | `rgl_config+0x78` | [`Tactical_window::update_crosshair`](../../linux/game/Tactical_window/update_crosshair.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Agent::player_attack_dir`](../../linux/game/Agent/player_attack_dir.c), [`Agent::get_attack_dir`](../../linux/game/Agent/get_attack_dir.c) |
| `defend_direction_control` | `rgl_config+0x7c` | [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c) |
| `lance_control` | `rgl_config+0x80` | [`Options_window::update_difficulty_rating`](../../linux/game/Options_window/update_difficulty_rating.c), [`Escape_window::check`](../../linux/game/Escape_window/check.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Game::update_average_difficulty_rating`](../../linux/game/Game/update_average_difficulty_rating.c), [`Agent::handle_couched_lance_readiness`](../../linux/game/Agent/handle_couched_lance_readiness.c) |
| `turn_camera_with_horse_in_first_person` | `rgl_config+0x74` | [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Tactical_window::update_camera`](../../linux/game/Tactical_window/update_camera.c), [`Options_window::check`](../../linux/game/Options_window/check.c) |
| `display_labels` | `rgl_config+0x5c` | [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Agent::update_entity_parameters`](../../linux/game/Agent/update_entity_parameters.c) |
| `display_targeting_reticule` | `rgl_config+0x6c` | [`Tactical_window::update_crosshair`](../../linux/game/Tactical_window/update_crosshair.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c) |
| `display_attack_direction` | `rgl_config+0x70` | [`Tactical_window::update_crosshair`](../../linux/game/Tactical_window/update_crosshair.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c) |
| `verbose_damage` | `rgl_config+0x60` | [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `verbose_shot_difficulty` | `rgl_config+0x64` | [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `verbose_casualties` | `rgl_config+0x68` | [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `verbose_experience` | `rgl_config+0x88` | [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Options_window::check`](../../linux/game/Options_window/check.c) |
| `enable_gamepad_vibration` | `rgl_config+0x158` | 无 |

<a id="video"></a>
## 2 视频

| 名字 | 取值 | 默认 | 含义 |
|---|---|---|---|
| `display_width` | 像素 | 1280 | 画面的宽，单位像素。0 为屏幕的宽。 |
| `display_height` | 像素 | 720 | 画面的高。0 为屏幕的高。 |
| `display_bits` | 32 | 32 | 每像素位数。macOS 和 Linux 保存但不用。 |
| `start_windowed` | 0、1 | 0 | 1：以窗口启动。 |
| `force_vsync` | 0、1 | 1 | 1：垂直同步。 |
| `max_framerate` | 每秒画面数 | 60 | 每秒画面数的上限。 |
| `show_framerate` | 0、1 | 0 | 1：显示每秒画面数。 |
| `gamma` | 小数 | 2.2 | 显示器的伽马值。 |
| `adapter_format` | 0 | 0 | Direct3D 的屏幕像素格式。macOS 和 Linux 保存但不用。 |
| `antialiasing` | 不小于 0 | 1 | 抗锯齿的每像素采样数。 |
| `sample_quality` | 不小于 0 | 0 | Direct3D 的采样质量级别。macOS 和 Linux 保存但不用。 |
| `alpha2coverage` | 0、1 | 0 | 1：树叶和头发的边缘也平滑。 |
| `auto_gfx_quality` | 0 到 4 | 0 | 上次选择的总体质量：0 自定义，1 低，2 中，3 高，4 很高。 |
| `texture_detail` | 0 到 100 | 50 | 贴图精细度，百分比。 |
| `shader_quality` | 0 到 2 | 2 | 着色器质量：0 低，1 中，2 高。 |
| `shadowmap_quality` | 0 到 2 | 1 | 阴影贴图的精细度。 |
| `enable_accurate_shadows` | 0、1 | 1 | 保存但没有用到。 |
| `enable_character_shadows` | 0、1 | 1 | 1：人和马有影子。 |
| `enable_environment_shadows` | 0、1 | 1 | 1：建筑和地面有影子。 |
| `realistic_shadows_on_plants` | 0 到 2 | 2 | 植物上的阴影：0 无，1 快速，2 完整。 |
| `postfx_hdr` | 0 到 2 | 0 | HDR：0 关，1 低，2 高。 |
| `postfx_autoexp` | 0、1 | 0 | 1：自动曝光。 |
| `postfx_dof` | 0、1 | 0 | 1：景深效果。 |
| `enable_lighting` | 0、1 | 1 | 1：灯和火照亮周围。 |
| `enable_particles` | 0、1 | 1 | 1：显示粒子效果。 |
| `grass_density` | 0 到 100 | 50 | 草的密度，百分比。 |
| `flora_lod_detail` | 0 到 2 | 0 | 树的精细度：0 低，1 中，2 高。 |
| `flora_degrade_distance` | 米 | 100 | 树从多远开始使用简化模型，单位米。 |
| `character_detail` | 0 到 1 | 0.5 | 远处人物的精细度。 |
| `character_shadow_detail` | 0 到 1 | 0.5 | 人物影子的精细度。 |
| `number_of_corpses` | 0 到 5 | 3 | 保留的尸体数：0 为 150，1 为 40，2 为 20，3 为 10，4 为 5，5 为不保留。 |
| `number_of_ragdolls` | 0 到 5 | 3 | 同时自由倒下的身体数：0 不限，1 为 10，2 为 5，3 为 3，4 为 1，5 为没有。 |
| `blood_stains` | 0 到 2 | 1 | 地上的血迹：0 关，1 只在玩家附近，2 开。 |
| `enable_blood` | 0、1 | 1 | 0：完全没有血。 |
| `anisotropic_filtering` | 0、1 | 1 | 1：各向异性过滤。 |
| `fake_reflections` | 0、1 | 1 | 1：水面只反射天空，不反射周围。 |
| `use_instancing` | 0、1 | 0 | 1：相同的模型合在一次绘制。 |
| `use_pixel_shaders` | 0、1 | 1 | macOS 和 Linux 上保存但没有用到。 |
| `use_vertex_shaders` | 0、1 | 1 | 0：不用着色器的旧画面，只在 Windows 上有效。 |
| `enable_aspect_ratio_control` | 0、1 | 1 | 1：界面在宽屏上保持比例。 |
| `render_buffer_size` | 兆字节 | 15 | 绘制缓冲区的大小，由启动器修改。macOS 和 Linux 保存但不用。 |
| `use_ondemand_textures_` | 0、1 | 1 | 1：用到时才载入贴图。 |
| `use_ondemand_textures_mt` | 0、1 | 1 | 1：由另一个线程载入贴图。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `display_width` | `rgl_config+0xf4` | [`read_config_file`](../../linux/game/_functions/read_config_file.c), [`CMyD3DApplication::update_screen_info`](../../linux/engine/CMyD3DApplication/update_screen_info.c), [`rglGraphics_context::initialize_Imp`](../../linux/engine/rglGraphics_context/initialize_Imp.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c) |
| `display_height` | `rgl_config+0xf8` | [`read_config_file`](../../linux/game/_functions/read_config_file.c), [`CMyD3DApplication::update_screen_info`](../../linux/engine/CMyD3DApplication/update_screen_info.c), [`rglGraphics_context::initialize_Imp`](../../linux/engine/rglGraphics_context/initialize_Imp.c) |
| `display_bits` | `rgl_config+0xfc` | 无 |
| `start_windowed` | `rgl_config+0xbc` | [`_main`](../../linux/game/_functions/main.c), [`rglGraphics_context::initialize_Imp`](../../linux/engine/rglGraphics_context/initialize_Imp.c) |
| `force_vsync` | `rgl_config+0x10c` | [`rglGraphics_context::initialize_Imp`](../../linux/engine/rglGraphics_context/initialize_Imp.c) |
| `max_framerate` | `rgl_config+0xb8` | [`_main`](../../linux/game/_functions/main.c) |
| `show_framerate` | `rgl_config+0xb4` | [`directx_thread_step_inner`](../../linux/game/_functions/directx_thread_step_inner.c) |
| `gamma` | `rgl_config+0x90` | [`rglRenderer::render_all`](../../linux/engine/rglRenderer/render_all.c), [`initialize_dx_effect_Imp`](../../linux/game/_functions/initialize_dx_effect_Imp.c), [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `adapter_format` | `rgl_config+0xa0` | 无 |
| `antialiasing` | `rgl_config+0x100` | [`rglGraphics_context::initialize_Imp`](../../linux/engine/rglGraphics_context/initialize_Imp.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Application::OneTimeSceneInit`](../../linux/game/Application/OneTimeSceneInit.c) |
| `sample_quality` | `rgl_config+0x104` | 无 |
| `alpha2coverage` | `rgl_config+0x108` | [`Application::OneTimeSceneInit`](../../linux/game/Application/OneTimeSceneInit.c) |
| `auto_gfx_quality` | `rgl_config+0xc` | [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `texture_detail` | `rgl_config+0xa8` | [`rglResource_manager::get_texture_degradation_level`](../../linux/engine/rglResource_manager/get_texture_degradation_level.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Tableau_manager::create_tableau_mesh`](../../linux/game/Tableau_manager/create_tableau_mesh.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`Tableau_manager::get_tableau_material`](../../linux/game/Tableau_manager/get_tableau_material.c) |
| `shader_quality` | `rgl_config+0x120` | [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `shadowmap_quality` | `rgl_config+0x114` | [`initialize_dx_effect_Imp`](../../linux/game/_functions/initialize_dx_effect_Imp.c), [`process_directx_call`](../../linux/game/_functions/process_directx_call.c), [`update_shadow_map`](../../linux/game/_functions/update_shadow_map.c), [`rglShadowmap::init`](../../linux/engine/rglShadowmap/init.c), [`rglShadowmap::build_shadows_HLSL`](../../linux/engine/rglShadowmap/build_shadows_HLSL.c), [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `enable_accurate_shadows` | `rgl_config+0x34` | 无 |
| `enable_character_shadows` | `rgl_config+0x2c` | [`rglStrategic_entity::render`](../../linux/engine/rglStrategic_entity/render.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `enable_environment_shadows` | `rgl_config+0x30` | [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c), [`process_directx_call`](../../linux/game/_functions/process_directx_call.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`rglShadowmap::build_shadows_HLSL`](../../linux/engine/rglShadowmap/build_shadows_HLSL.c), [`Terrain_generator::build_shadows`](../../linux/game/Terrain_generator/build_shadows.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Terrain_gen_window::check`](../../linux/game/Terrain_gen_window/check.c), [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c), [`Mission::tick`](../../linux/game/Mission/tick.c), [`Map_window::check`](../../linux/game/Map_window/check.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Terrain_generator::build_final_meshes`](../../linux/game/Terrain_generator/build_final_meshes.c) |
| `realistic_shadows_on_plants` | `rgl_config+0x8c` | [`rglRenderer::process_render_record_main`](../../linux/engine/rglRenderer/process_render_record_main.c), [`process_directx_call`](../../linux/game/_functions/process_directx_call.c), [`Terrain_generator::shade_placed_flora`](../../linux/game/Terrain_generator/shade_placed_flora.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Terrain_generator::build_shadows`](../../linux/game/Terrain_generator/build_shadows.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Terrain_generator::setup_grass_entity_for_sector`](../../linux/game/Terrain_generator/setup_grass_entity_for_sector.c), [`Terrain_gen_window::check`](../../linux/game/Terrain_gen_window/check.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Terrain_generator::shade_flora`](../../linux/game/Terrain_generator/shade_flora.c), [`Terrain_generator::setup_grass_entities`](../../linux/game/Terrain_generator/setup_grass_entities.c) |
| `postfx_hdr` | `rgl_config+0x128` | [`rglRenderer::create_postFX_nodes`](../../linux/engine/rglRenderer/create_postFX_nodes.c), [`rglRenderer::update_postFX_nodes`](../../linux/engine/rglRenderer/update_postFX_nodes.c), [`rglRenderer::restore_PostFX_Pipeline`](../../linux/engine/rglRenderer/restore_PostFX_Pipeline.c), [`rglRenderer::check_dof_blur_node`](../../linux/engine/rglRenderer/check_dof_blur_node.c), [`read_config_file`](../../linux/game/_functions/read_config_file.c), [`CMyD3DApplication::InitDeviceObjects`](../../linux/engine/CMyD3DApplication/InitDeviceObjects.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `postfx_autoexp` | `rgl_config+0x12c` | [`rglRenderer::create_postFX_nodes`](../../linux/engine/rglRenderer/create_postFX_nodes.c), [`rglRenderer::update_postFX_nodes`](../../linux/engine/rglRenderer/update_postFX_nodes.c), [`rglRenderer::restore_PostFX_Pipeline`](../../linux/engine/rglRenderer/restore_PostFX_Pipeline.c), [`rglRenderer::check_dof_blur_node`](../../linux/engine/rglRenderer/check_dof_blur_node.c), [`rglRenderer::render_all`](../../linux/engine/rglRenderer/render_all.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `postfx_dof` | `rgl_config+0x124` | [`rglRenderer::create_postFX_nodes`](../../linux/engine/rglRenderer/create_postFX_nodes.c), [`rglRenderer::restore_PostFX_Pipeline`](../../linux/engine/rglRenderer/restore_PostFX_Pipeline.c), [`CMyD3DApplication::InitDeviceObjects`](../../linux/engine/CMyD3DApplication/InitDeviceObjects.c), [`rglGraphics_context::restore_device`](../../linux/engine/rglGraphics_context/restore_device.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `enable_lighting` | `rgl_config+0x24` | [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `enable_particles` | `rgl_config+0x28` | [`rglParticle_system::tick`](../../linux/engine/rglParticle_system/tick.c), [`rglParticle_system::render`](../../linux/engine/rglParticle_system/render.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Network_manager::start_server`](../../linux/game/Network_manager/start_server.c), [`communicate_as_client`](../../linux/game/_functions/communicate_as_client.c) |
| `grass_density` | `rgl_config+0x38` | [`process_ini_file_step`](../../linux/game/_functions/process_ini_file_step.c), [`Terrain_generator::add_flora`](../../linux/game/Terrain_generator/add_flora.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Mission::set_camera_frame`](../../linux/game/Mission/set_camera_frame.c), [`Terrain_gen_window::check`](../../linux/game/Terrain_gen_window/check.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Terrain_generator::setup_grass_entities`](../../linux/game/Terrain_generator/setup_grass_entities.c), [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `flora_lod_detail` | `rgl_config+0x134` | [`rglScene::add_new_tree_entity`](../../linux/engine/rglScene/add_new_tree_entity.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `flora_degrade_distance` | `rgl_config+0x130` | [`rglScene::render`](../../linux/engine/rglScene/render.c), [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `character_detail` | `rgl_config+0x94` | [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Mission::set_camera_frame`](../../linux/game/Mission/set_camera_frame.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `character_shadow_detail` | `rgl_config+0x98` | [`rglScene::render`](../../linux/engine/rglScene/render.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Mission::set_camera_frame`](../../linux/game/Mission/set_camera_frame.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `number_of_corpses` | `rgl_config+0x0` | [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c) |
| `number_of_ragdolls` | `rgl_config+0x4` | [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `blood_stains` | `rgl_config+0x20` | [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::add_blood_paint`](../../linux/game/Mission/add_blood_paint.c), [`Network_manager::start_server`](../../linux/game/Network_manager/start_server.c), [`communicate_as_client`](../../linux/game/_functions/communicate_as_client.c) |
| `enable_blood` | `rgl_config+0xd4` | [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Mission::add_blood_paint`](../../linux/game/Mission/add_blood_paint.c), [`Network_manager::start_server`](../../linux/game/Network_manager/start_server.c), [`communicate_as_client`](../../linux/game/_functions/communicate_as_client.c), [`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c) |
| `anisotropic_filtering` | `rgl_config+0x3c` | [`rglGraphics_context::restore_sampler_states`](../../linux/engine/rglGraphics_context/restore_sampler_states.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c) |
| `fake_reflections` | `rgl_config+0xd8` | [`rglScene::render`](../../linux/engine/rglScene/render.c), [`Graphics_options_window::calculate_estimated_performance`](../../linux/game/Graphics_options_window/calculate_estimated_performance.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c) |
| `use_instancing` | `rgl_config+0x138` | [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c), [`Graphics_options_window::update_widgets`](../../linux/game/Graphics_options_window/update_widgets.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Graphics_options_window::check`](../../linux/game/Graphics_options_window/check.c), [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `use_pixel_shaders` | `rgl_config+0xe0` | 无 |
| `use_vertex_shaders` | `rgl_config+0x8` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `enable_aspect_ratio_control` | `rgl_config+0x150` | [`rglWindow_manager::clear_all`](../../linux/engine/rglWindow_manager/clear_all.c) |
| `render_buffer_size` | `rgl_config+0xf0` | 无 |
| `use_ondemand_textures_` | `rgl_config+0xac` | 无 |
| `use_ondemand_textures_mt` | `rgl_config+0xb0` | [`_main`](../../linux/game/_functions/main.c), [`rgl_wait_for_all_textures`](../../linux/game/_functions/rgl_wait_for_all_textures.c), [`rglTexture::add_to_load_queue`](../../linux/engine/rglTexture/add_to_load_queue.c), [`rglRenderer::render_all`](../../linux/engine/rglRenderer/render_all.c), [`rglResource_manager::texture_loader_step`](../../linux/engine/rglResource_manager/texture_loader_step.c), [`rglResource_manager::texture_creator_step`](../../linux/engine/rglResource_manager/texture_creator_step.c), [`rglResource_manager::unload_current_module`](../../linux/engine/rglResource_manager/unload_current_module.c), [`on_demand_texture_loader`](../../linux/game/_functions/on_demand_texture_loader.c), [`directly_exiting`](../../linux/game/_functions/directly_exiting.c) |

<a id="sound"></a>
## 3 声音

| 名字 | 取值 | 默认 | 含义 |
|---|---|---|---|
| `disable_music` | 0、1 | 0 | 1：没有音乐，也不读 `music.txt`。 |
| `disable_sound` | 0、1 | 0 | 1：完全没有声音。 |
| `disable_frequency_variation` | 0、1 | 0 | 1：声音总是用同样的音高播放。 |
| `use_winmm_audio` | 0、1 | 0 | 1：使用 Windows 较旧的声音接口。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `disable_music` | `rgl_config+0xe4` | [`FUN_009de42f`](../../linux/unnamed/FUN_009de42f.c), [`rglSound_manager::tick`](../../linux/engine/rglSound_manager/tick.c), [`Starting_window::do_load`](../../linux/game/Starting_window/do_load.c) |
| `disable_sound` | `rgl_config+0xe8` | [`FUN_009ddab1`](../../linux/unnamed/FUN_009ddab1.c), [`FUN_009de42f`](../../linux/unnamed/FUN_009de42f.c), [`rglSound::play_sound`](../../linux/engine/rglSound/play_sound.c), [`rglSound_manager::initialize`](../../linux/engine/rglSound_manager/initialize.c), [`rglSound_manager::stop_all_sounds`](../../linux/engine/rglSound_manager/stop_all_sounds.c), [`rglSound_manager::set_listener_frame`](../../linux/engine/rglSound_manager/set_listener_frame.c), [`rglSound_manager::tick`](../../linux/engine/rglSound_manager/tick.c), [`rglSound_manager::read_sound`](../../linux/engine/rglSound_manager/read_sound.c), [`Starting_window::do_load`](../../linux/game/Starting_window/do_load.c), [`Game_sounds::play_sound_no`](../../linux/game/Game_sounds/play_sound_no.c), [`Game_sounds::play_sound_code`](../../linux/game/Game_sounds/play_sound_code.c) |
| `disable_frequency_variation` | `rgl_config+0xdc` | [`rglSound_manager::set_channel_properties_and_play`](../../linux/engine/rglSound_manager/set_channel_properties_and_play.c) |
| `use_winmm_audio` | `rgl_config+0x148` | [`rglSound_manager::init_audio_device`](../../linux/engine/rglSound_manager/init_audio_device.c) |

<a id="network"></a>
## 4 联机

| 名字 | 取值 | 默认 | 含义 |
|---|---|---|---|
| `use_secure_connection` | 0、1 | 0 | 1：用 https 向厂商的服务器核对序列号。 |
| `max_number_of_connections` | 整数 | 16 | 搜索时同时询问的服务器数。 |
| `look_for_server_on_this_machine` | 0、1 | 0 | 1：也搜索同一台电脑上的服务器。 |
| `enable_version_check` | 0、1 | 1 | 1：启动器检查游戏的新版本。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `use_secure_connection` | `rgl_config+0x13c` | [`communicate_as_client`](../../linux/game/_functions/communicate_as_client.c) |
| `max_number_of_connections` | `rgl_config+0x140` | [`communicate_as_server_search`](../../linux/game/_functions/communicate_as_server_search.c) |
| `look_for_server_on_this_machine` | `rgl_config+0x144` | [`communicate_as_server_search`](../../linux/game/_functions/communicate_as_server_search.c) |
| `enable_version_check` | `rgl_config+0x14c` | 无 |

<a id="developer"></a>
## 5 测试和制作

| 名字 | 取值 | 默认 | 含义 |
|---|---|---|---|
| `cheat_mode` | 0、1 | 0 | 1：作弊键有效。 |
| `enable_edit_mode` | 0、1 | 0 | 1：Windows 上可以打开场景编辑器。各平台都会显示模组的警告，并在 [`.trf`](../formats/brf.zh-CN.md) 较新时读取它。 |
| `debug_mode` | 0、1 | 0 | 1：出错时停下供调试。 |
| `force_single_threading` | 0、1 | 0 | 1：全部在一个线程里运行。 |
| `first_time` | 0、1 | 1 | 1：还没有设置过，由启动器选择设置。 |
| `skip_tutorial` | 0、1 | — | 1：新游戏不显示教学提示。只读入，从不写出。 |
| `realistic_headshots` | 0、1 | 0 | 1：被弩、手枪或步枪射杀时，倒下的身体在中弹处被推动 0.35 秒。选项里没有。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `cheat_mode` | `rgl_config+0xd0` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c), [`Game::tick`](../../linux/game/Game/tick.c), [`Inventory_window::check`](../../linux/game/Inventory_window/check.c), [`Party_window::check`](../../linux/game/Party_window/check.c), [`Character_window::check`](../../linux/game/Character_window/check.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c), [`Achievement_manager::set_achievement_stat`](../../linux/game/Achievement_manager/set_achievement_stat.c), [`Achievement_manager::check_combinational_achievements`](../../linux/game/Achievement_manager/check_combinational_achievements.c), [`Achievement_manager::unlock_achievement`](../../linux/game/Achievement_manager/unlock_achievement.c), [`Achievement_manager::unlock_achievement`](../../linux/game/Achievement_manager/unlock_achievement.2.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Basic_game::process_command_line`](../../linux/game/Basic_game/process_command_line.c) |
| `enable_edit_mode` | `rgl_config+0xc4` | [`rglStrategic_entity::tick`](../../linux/engine/rglStrategic_entity/tick.c), [`rglScene::render`](../../linux/engine/rglScene/render.c), [`rglEntity::calculate_current_lod_quality`](../../linux/engine/rglEntity/calculate_current_lod_quality.c), [`rglResource_manager::register_resource`](../../linux/engine/rglResource_manager/register_resource.c), [`rglResource_manager::create_resources_from_stream`](../../linux/engine/rglResource_manager/create_resources_from_stream.c), [`rglResource_manager::process_stream`](../../linux/engine/rglResource_manager/process_stream.c), [`process_ini_file_step`](../../linux/game/_functions/process_ini_file_step.c), [`directx_thread_step_inner`](../../linux/game/_functions/directx_thread_step_inner.c), [`application_load_game_variables`](../../linux/game/_functions/application_load_game_variables.c), [`application_load_skyboxes`](../../linux/game/_functions/application_load_skyboxes.c), [`CMyD3DApplication::FrameMove`](../../linux/engine/CMyD3DApplication/FrameMove.c), [`Terrain_generator::add_flora_bodies`](../../linux/game/Terrain_generator/add_flora_bodies.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Application::FrameMove`](../../linux/game/Application/FrameMove.c), [`Application::OneTimeSceneInit`](../../linux/game/Application/OneTimeSceneInit.c), [`Map_window::activate`](../../linux/game/Map_window/activate.c), [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Character_window::activate`](../../linux/game/Character_window/activate.c), [`Face_gen_window::check`](../../linux/game/Face_gen_window/check.c), [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c), [`Mission::tick`](../../linux/game/Mission/tick.c), [`Map_window::check`](../../linux/game/Map_window/check.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c), [`Conversation_window::check`](../../linux/game/Conversation_window/check.c), [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::fix_mission_objects_visibility`](../../linux/game/Mission/fix_mission_objects_visibility.c), [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`FUN_01029900`](../../linux/unnamed/FUN_01029900.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `debug_mode` | `rgl_config+0xcc` | [`directx_thread_step_inner`](../../linux/game/_functions/directx_thread_step_inner.c) |
| `force_single_threading` | `rgl_config+0xc8` | [`_main`](../../linux/game/_functions/main.c) |
| `first_time` | `rgl_config+0xa4` | 无 |
| `skip_tutorial` | `rgl_config+0xc0` | [`Game::start_new`](../../linux/game/Game/start_new.c), [`Inventory_window::activate`](../../linux/game/Inventory_window/activate.c) |
| `realistic_headshots` | `rgl_config+0x154` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::update_visibility`](../../linux/game/Agent/update_visibility.c) |
