# 模组的设置：`module.ini`

[English](module_ini.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

放在模组文件夹里，列出要载入的资源，并设定程序留给模组决定的规则。选择模组时读取，读法见[文本文件](../formats/text_files.zh-CN.md#ini)。

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`process_ini_file_step(int const&, int const&, bool)`](../../linux/game/_functions/process_ini_file_step.c) | `0xebe7d0` | `0x1009ed6d2` | `0x573560` | 处理一行。 |
| [`Module_ini_options::reset_to_default()`](../../linux/game/Module_ini_options/reset_to_default.c) | `0x10da9a0` | — | `0x4dcb90` | 在此之前设好默认值。 |
| [`process_ini_file(int const&, int)`](../../linux/game/_functions/process_ini_file.c) | `0xec10b0` | — | `0x575730` | 逐行处理，需要时再处理 `warband_compatibility.ini`。 |
| [`Module_ini_options::read_operation_set_version()`](../../linux/game/Module_ini_options/read_operation_set_version.c) | `0x10dae90` | — | `0x4de330` | 提前读取 `operation_set_version`。 |

- 146 个名字在 Windows、macOS、Linux 版里都有。某个平台上不起作用的，在说明里写明。
- “默认”是没有写这一行时程序使用的值，常与 Native 写的不同。
- 不认识的名字会忽略，没有提示。
- 模组各栏里的横线表示没有写这一项。Viking Conquest 为 2.069 版。

[1 资源](#resources) · [2 名字和版本](#version) · [3 主菜单和提示](#menu) · [4 大地图](#map) · [5 部队和成长](#party) · [6 伤害和护甲](#damage) · [7 战斗](#combat) · [8 联机](#multiplayer) · [9 画面和界面](#picture) · [10 技术](#technical)

<a id="resources"></a>
## 1 资源

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `load_resource` | `.brf` 的名字 | — | — | — | — | 载入 `CommonRes/<名字>.brf`。每行载入一个文件，按行的次序。 |
| `load_resource_nofast` | `.brf` 的名字 | — | — | — | — | 与 `load_resource` 相同。 |
| `load_mod_resource` | `.brf` 的名字 | — | — | — | — | 载入模组的 `Resource/<名字>.brf`。 |
| `load_module_resource` | `.brf` 的名字 | — | — | — | — | 与 `load_mod_resource` 相同。 |
| `scan_module_textures` | 0、1 | 0 | 1 | 1 | 1 | 1：模组 `Textures` 里的每个文件自动登记为贴图，不必写进 `.brf`。 |
| `scan_module_sounds` | 0、1 | 0 | 0 | 1 | 1 | 读入并传递，但没有用到：程序总是先在模组里找声音。 |
| `compatible_with_warband` | 0、1 | 0 | 1 | 1 | 1 | 0：模组是为前一代游戏制作的。处理完 `module.ini` 后，程序再处理 `warband_compatibility.ini`，补上这类模组缺少的资源。 |
| `use_case_insensitive_mesh_searches` | 0、1 | 0 | 0 | 1 | — | 1：查找模型时不分大小写。 |
| `use_scene_unloading` | 0、1 | 0 | — | 1 | — | 1：载入场景之前，先从内存里清掉所有场景的物件。否则去过的场景一直留在内存里。 |
| `reduce_texture_loader_memory_usage` | 0、1 | 0 | 0 | 1 | — | 1：贴图逐张载入，占用内存较少，同时关闭按需载入。 |
| `use_texture_degration_cache` | 0、1 | 0 | 0 | 0 | — | 1：把缩小后的贴图存成文件（`…_degraded_.dds`），下次直接使用。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `scan_module_textures` | `0x448f87c` | [`Starting_window::do_load`](../../linux/game/Starting_window/do_load.c) |
| `scan_module_sounds` | `0x448f880` | [`restore_module_data`](../../linux/game/_functions/restore_module_data.c) |
| `compatible_with_warband` | `0x448f878` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c) |
| `use_case_insensitive_mesh_searches` | `0x448fa20` | [`rglResource_manager::search_mesh`](../../linux/engine/rglResource_manager/search_mesh.c), [`rglResource_manager::get_first_mesh_index_in_order`](../../linux/engine/rglResource_manager/get_first_mesh_index_in_order.c), [`rglResource_manager::get_mesh_and_lods_with_name`](../../linux/engine/rglResource_manager/get_mesh_and_lods_with_name.c), [`rglResource_manager::get_meshes_with_base_name`](../../linux/engine/rglResource_manager/get_meshes_with_base_name.c), [`rglResource_manager::create_meta_mesh_copy`](../../linux/engine/rglResource_manager/create_meta_mesh_copy.c), [`rglResource_manager::update_meshes_ordered`](../../linux/engine/rglResource_manager/update_meshes_ordered.c) |
| `use_scene_unloading` | `0x448fa28` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `reduce_texture_loader_memory_usage` | `0x448fa5c` | [`_main`](../../linux/game/_functions/main.c), [`rglConfig::use_ondemand_textures`](../../linux/engine/rglConfig/use_ondemand_textures.c), [`rglConfig::read`](../../linux/engine/rglConfig/read.c), [`rglResource_manager::get_texture_degradation_level`](../../linux/engine/rglResource_manager/get_texture_degradation_level.c), [`rglResource_manager::texture_loader_step`](../../linux/engine/rglResource_manager/texture_loader_step.c) |
| `use_texture_degration_cache` | `0x448fa24` | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |

<a id="version"></a>
## 2 名字和版本

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `module_name` | 文字 | — | Calradia | Viking_Conquest | Calradia | 读入并保存，但没有地方显示；程序使用文件夹的名字。 |
| `module_version` | 整数 | 0 | — | 2069 | 1210 | 模组的版本。写进存档，加入服务器时发送，并显示在主菜单。 |
| `compatible_module_version` | 整数 | 0 | — | 2060 | 1210 | 服务器和玩家仍能相配的最低模组版本。 |
| `compatible_savegame_module_version` | 整数 | 0 | — | 0 | — | 仍能载入的存档的最低模组版本，更旧的在列表里标为不可用。 |
| `compatible_multiplayer_version_no` | 整数 | 1157 | 1170 | — | — | 模组使用的游戏联机版本，编号不同的玩家和服务器不能相配。 |
| `compatible_single_player_version_no` | 整数 | 802 | — | — | — | 仍能载入的存档的最低游戏版本。 |
| `works_with_version_min` | 整数 | 0 | — | — | 1158 | 读入并保存，没有用到。 |
| `works_with_version_max` | 整数 | 1000000 | — | — | 1250 | 读入并保存，没有用到。 |
| `operation_set_version` | 整数 | 0 | — | 1170 | — | 模组编译时所用的脚本操作版本。程序启动时最先读取。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `module_name` | `0x448f7e0` | [`_INIT_55`](../../linux/startup/startup_009dfcf0.c), [`process_ini_file`](../../linux/game/_functions/process_ini_file.c) |
| `module_version` | `0x3117e10` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Multiplayer_client_window::join_server`](../../linux/game/Multiplayer_client_window/join_server.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `compatible_module_version` | `0x3117e1c` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Multiplayer_client_window::join_server`](../../linux/game/Multiplayer_client_window/join_server.c), [`Network_manager::get_server_info_new_event`](../../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.2.c) |
| `compatible_savegame_module_version` | `0x3117e18` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Load_save_window::activate`](../../linux/game/Load_save_window/activate.c) |
| `compatible_multiplayer_version_no` | `0x19dccfc` | [`Multiplayer_client_window::apply_filter`](../../linux/game/Multiplayer_client_window/apply_filter.c), [`Multiplayer_client_window::join_server`](../../linux/game/Multiplayer_client_window/join_server.c), [`Network_manager::get_server_info_new_event`](../../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.2.c) |
| `compatible_single_player_version_no` | `0x19dccf8` | [`Load_save_window::activate`](../../linux/game/Load_save_window/activate.c) |
| `works_with_version_min` | `0x448f9d4` | 无 |
| `works_with_version_max` | `0x448f9d8` | 无 |
| `operation_set_version` | `0x448fa58` | [`_INIT_55`](../../linux/startup/startup_009dfcf0.c) |

<a id="menu"></a>
## 3 主菜单和提示

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `has_tutorial` | 0、1 | 1 | 1 | 1 | 1 | 1：主菜单有“教学”。 |
| `has_single_player` | 0、1 | 1 | — | — | 0 | 1：主菜单有“新游戏”和“载入游戏”。 |
| `has_multiplayer` | 0、1 | 1 | — | — | 1 | 1：主菜单有“多人游戏”。 |
| `has_custom_battle` | 0、1 | 1 | — | — | — | 1：主菜单有“自定义战斗”。 |
| `num_hints` | 不小于 0 | 0 | 12 | 12 | 0 | 载入画面的提示条数，即 [`hints.csv`](../formats/languages.zh-CN.md) 里的 `hint_1` 到这个编号。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `has_tutorial` | `0x448f9a0` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `has_single_player` | `0x448f9a4` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `has_multiplayer` | `0x448f9a8` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `has_custom_battle` | `0x448f9ac` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `num_hints` | `0x448f8b4` | [`Loading_window::activate`](../../linux/game/Loading_window/activate.c) |

<a id="map"></a>
## 4 大地图

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `time_multiplier` | 小数 | 0.15 | 0.25 | 0.25 | 0.25 | 真实一秒对应的游戏小时数。 |
| `seeing_range` | 地图单位 | 6.5 | 6.5 | 6.5 | 6.5 | 部队视野的基数，单位为地图单位。 |
| `track_spotting_multiplier` | 小数 | 0.8 | 0.8 | 0.8 | 0.8 | 发现足迹的距离的倍数。 |
| `map_min_x` | 地图单位 | -50 | -180 | -257.903931 | -180 | 镜头能到的最西，不限制部队。 |
| `map_max_x` | 地图单位 | 50 | 180 | 281.758255 | 180 | 镜头能到的最东。 |
| `map_min_y` | 地图单位 | -50 | -145 | -281.854553 | -145 | 镜头能到的最南。 |
| `map_max_y` | 地图单位 | 50 | 145 | 290.571899 | 145 | 镜头能到的最北。 |
| `map_max_distance` | 地图单位 | 175 | 175.0 | 175.0 | — | 镜头离地面的最大距离，作弊键再乘 1.5。 |
| `map_min_elevation` | 弧度 | 0.1 | — | 0.2 | — | 镜头的最小俯角，单位弧度。 |
| `map_max_elevation` | 弧度 | 1.5708 | — | — | — | 镜头的最大俯角，单位弧度，1.5708 为正上方。 |
| `map_sea_direction` | 度 | 0 | -40 | -40 | -40 | 海浪的方向，单位度。 |
| `map_sea_wave_rotation` | 度 | 0 | 300 | 300 | 300 | 波纹贴图的旋转，单位度。 |
| `map_sea_speed_x` | 小数 | 0 | 0.02 | 0.02 | 0.02 | 海面贴图沿 x 流动的速度。 |
| `map_sea_speed_y` | 小数 | 0 | -0.02 | -0.02 | -0.02 | 海面贴图沿 y 流动的速度。 |
| `map_river_direction` | 度 | 0 | 140 | 140 | 140 | 河面波纹的方向，单位度。 |
| `map_river_speed_x` | 小数 | 0 | 0.01 | 0.01 | 0.01 | 河面贴图沿 x 流动的速度。 |
| `map_river_speed_y` | 小数 | 0 | -0.01 | -0.01 | -0.01 | 河面贴图沿 y 流动的速度。 |
| `map_tree_types` | 不小于 0 | 0 | 17 | 17 | 17 | 平原上树的模型数：`map_tree_a`、`map_tree_b`，依次类推。 |
| `map_snow_tree_types` | 不小于 0 | 0 | 3 | 17 | 3 | 雪地的树的模型数：`snow_tree_a`，依次类推。 |
| `map_steppe_tree_types` | 不小于 0 | 0 | 5 | 0 | 5 | 草原的树的模型数：`steppe_tree_a`，依次类推。 |
| `map_desert_tree_types` | 不小于 0 | 0 | 4 | 0 | 4 | 沙漠的树的模型数：`desert_tree_a`，依次类推。 |
| `starting_year` | 整数 | 1200 | — | — | — | 读入并保存，程序没有用到。日期由脚本从小时数换算。 |
| `starting_month` | 整数 | 2 | — | — | — | 同上。 |
| `starting_day` | 整数 | 12 | — | — | — | 同上。 |
| `disable_food_slot` | 0、1 | 0 | 1 | 1 | 1 | 1：程序不处理部队进食，物品栏也不显示食物格，由脚本负责。 |
| `auto_compute_party_radius` | 0、1 | 0 | — | 1 | — | 1：鼠标点选部队的范围由图标大小算出。部队相遇的距离不变。 |
| `use_strict_pathfinding_for_ships` | 0、1 | 0 | — | 1 | — | 1：桥同时连通陆地和水面，船只走海、河、桥，陆上部队找路时避开海和河。 |
| `disable_disband_on_terrain_type` | 整数 | -1000 | — | 0 | — | 主队站在这个编号的地图三角形上时不能解散士兵。比较的是三角形的编号，不是地形的种类。 |
| `show_faction_color` | 0、1 | 0 | 1 | 1 | 1 | 1：部队的名字用阵营的颜色。0：敌对为红，友好为绿。 |
| `show_party_ids_instead_of_names` | 0、1 | 0 | 0 | 0 | 0 | 1：显示 `p_…` 标识而不是名字，用于测试。 |
| `show_quest_notes` | 0、1 | 0 | 1 | 1 | 1 | 1：任务按钮打开笔记。0：打开旧的任务画面。 |
| `auto_create_note_indices` | 0、1 | 1 | 0 | 0 | 0 | 1：打开笔记时，程序逐个检查兵种、阵营和据点有没有笔记。0：由模组自己设置，速度更快。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `time_multiplier` | `0x448f884` | [`Game::tick`](../../linux/game/Game/tick.c) |
| `seeing_range` | `0x448f888` | [`Party::seeing_range`](../../linux/game/Party/seeing_range.c) |
| `track_spotting_multiplier` | `0x448f88c` | [`Game::tick`](../../linux/game/Game/tick.c) |
| `map_min_x` | `0x3117e00` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_max_x` | `0x3117e08` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_min_y` | `0x3117e04` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_max_y` | `0x3117e0c` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_max_distance` | `0x448f8d4` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_min_elevation` | `0x448f8dc` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_max_elevation` | `0x448f8d8` | [`Map_window::update_map_camera`](../../linux/game/Map_window/update_map_camera.c) |
| `map_sea_direction` | `0x448f8b8` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `map_sea_wave_rotation` | `0x448f8bc` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `map_sea_speed_x` | `0x448f8c0` | [`Game::update_water`](../../linux/game/Game/update_water.c) |
| `map_sea_speed_y` | `0x448f8c4` | [`Game::update_water`](../../linux/game/Game/update_water.c) |
| `map_river_direction` | `0x448f8c8` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `map_river_speed_x` | `0x448f8cc` | [`Game::update_water`](../../linux/game/Game/update_water.c) |
| `map_river_speed_y` | `0x448f8d0` | [`Game::update_water`](../../linux/game/Game/update_water.c) |
| `map_tree_types` | `0x448f8ec` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `map_snow_tree_types` | `0x448f8f0` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `map_steppe_tree_types` | `0x448f8f4` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `map_desert_tree_types` | `0x448f8f8` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `starting_year` | `0x448f8fc` | 无 |
| `starting_month` | `0x448f900` | 无 |
| `starting_day` | `0x448f904` | 无 |
| `disable_food_slot` | `0x448f94c` | [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Inventory_window::build_equipment_menu`](../../linux/game/Inventory_window/build_equipment_menu.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c), [`Game::tick`](../../linux/game/Game/tick.c) |
| `auto_compute_party_radius` | `0x448fa4c` | [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `use_strict_pathfinding_for_ships` | `0x448f8e8` | [`Party::compute_path`](../../linux/game/Party/compute_path.c), [`Game::init_map`](../../linux/game/Game/init_map.c) |
| `disable_disband_on_terrain_type` | `0x448f8e4` | [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c) |
| `show_faction_color` | `0x448f954` | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c), [`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `show_party_ids_instead_of_names` | `0x448f9cc` | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c), [`Party_window::build_party_board`](../../linux/game/Party_window/build_party_board.c), [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c), [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `show_quest_notes` | `0x448f958` | [`Menu_window::check`](../../linux/game/Menu_window/check.c), [`Map_window::check`](../../linux/game/Map_window/check.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
| `auto_create_note_indices` | `0x448f9d0` | [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |

<a id="party"></a>
## 5 部队和成长

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `base_companion_limit` | 不小于 0 | 5 | 20 | 20 | 20 | 主队在没有技能加成时能带的人数，脚本 `game_get_party_companion_limit` 没有给出结果时使用。 |
| `skill_leadership_bonus` | 不小于 0 | 5 | 3 | 3 | 3 | 每级统御增加的人数，条件同上。技能说明里也显示它。 |
| `skill_prisoner_management_bonus` | 不小于 0 | 5 | 5 | 5 | 5 | 每级俘虏管理增加的俘虏数，脚本 `game_get_party_prisoner_limit` 没有给出结果时使用。 |
| `player_wounded_treshold` | 生命点数 | 5 | 5 | 5 | 5 | 主角的生命低于这个点数时算受伤：不能参战，技能不起作用。 |
| `hero_wounded_treshold` | 生命点数 | 15 | 15 | 15 | 15 | 同伴和其他英雄的对应数值。 |
| `player_xp_multiplier` | 1 到 10 | 1 | 2.0 | 1.0 | 2.0 | 玩家打倒敌人所得经验的倍数。 |
| `hero_xp_multiplier` | 小数 | 1 | 2.0 | 2.0 | 2.0 | 英雄的倍数。 |
| `regulars_xp_multiplier` | 小数 | 1 | 3.0 | 2.0 | 3.0 | 普通士兵的倍数。 |
| `skill_points_per_level` | 小数 | 1 | — | 2 | — | 每级所得的技能点，小数按级累计。 |
| `attribute_points_per_level` | 小数 | 1 | — | 0.195 | — | 每级所得的属性点。 |
| `weapon_points_per_level` | 小数 | 10 | — | 5 | — | 每级所得的武器点。 |
| `level_boundary_multiplier` | 小数 | 1 | — | 2.0 | — | 每级所需经验的倍数。 |
| `attribute_required_per_skill_level` | 不小于 1 | 3 | — | 2 | — | 角色界面上，每级技能所需的属性点数。脚本不受限制。 |
| `show_troop_upgrades_button` | 0、1 | 0 | — | 1 | — | 1：部队界面多一个按钮，按下时调用脚本 `game_troop_upgrades_button_clicked`。 |
| `dont_load_regular_troop_inventories` | 0、1 | 0 | 1 | 1 | 1 | 1：[存档](../formats/sav.zh-CN.md)不保存非英雄兵种的金钱、物品、面部和名字。改动它会让旧存档读不出来。 |
| `display_wp_one_handed` | 0、1 | 1 | — | — | — | 1：角色界面显示这项熟练度。 |
| `display_wp_two_handed` | 0、1 | 1 | — | — | — | 同上。 |
| `display_wp_polearms` | 0、1 | 1 | — | — | — | 同上。 |
| `display_wp_archery` | 0、1 | 1 | — | — | — | 同上。 |
| `display_wp_crossbows` | 0、1 | 1 | — | — | — | 同上。 |
| `display_wp_throwing` | 0、1 | 1 | — | — | — | 同上。 |
| `display_wp_firearms` | 0、1 | 1 | 0 | 1 | 0 | 同上。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `base_companion_limit` | `0x448f89c` | [`Party::get_limit_companion_members`](../../linux/game/Party/get_limit_companion_members.c) |
| `skill_leadership_bonus` | `0x448f894` | [`Party::get_limit_companion_members`](../../linux/game/Party/get_limit_companion_members.c), [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `skill_prisoner_management_bonus` | `0x448f898` | [`Party::get_limit_prisoner_members`](../../linux/game/Party/get_limit_prisoner_members.c), [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `player_wounded_treshold` | `0x448f8b0` | [`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c), [`Party::get_skill_level`](../../linux/game/Party/get_skill_level.c), [`Game::get_total_party_strength`](../../linux/game/Game/get_total_party_strength.c), [`Game::get_total_counts_in_party_aux`](../../linux/game/Game/get_total_counts_in_party_aux.c), [`Game::change_day`](../../linux/game/Game/change_day.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c), [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c), [`Party_window::reset_party_board`](../../linux/game/Party_window/reset_party_board.c), [`Party_window::build_party_skills_board`](../../linux/game/Party_window/build_party_skills_board.c), [`Operation::run`](../../linux/game/Operation/run.c), [`Game::inflict_casualties_to_party_group`](../../linux/game/Game/inflict_casualties_to_party_group.c) |
| `hero_wounded_treshold` | `0x448f8ac` | [`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c), [`Party::get_skill_level`](../../linux/game/Party/get_skill_level.c), [`Game::get_total_party_strength`](../../linux/game/Game/get_total_party_strength.c), [`Game::get_total_counts_in_party_aux`](../../linux/game/Game/get_total_counts_in_party_aux.c), [`Game::change_day`](../../linux/game/Game/change_day.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c), [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c), [`Party_window::reset_party_board`](../../linux/game/Party_window/reset_party_board.c), [`Party_window::build_party_skills_board`](../../linux/game/Party_window/build_party_skills_board.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `player_xp_multiplier` | `0x448f8a0` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `hero_xp_multiplier` | `0x448f8a4` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `regulars_xp_multiplier` | `0x448f8a8` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `skill_points_per_level` | `0x448fa38` | [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `attribute_points_per_level` | `0x448fa3c` | [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `weapon_points_per_level` | `0x448fa40` | [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `level_boundary_multiplier` | `0x448fa44` | [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c), [`Character_window::update_attribs`](../../linux/game/Character_window/update_attribs.c), [`Character_window::check`](../../linux/game/Character_window/check.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `attribute_required_per_skill_level` | `0x448fa48` | [`Character_window::update_skill_levels`](../../linux/game/Character_window/update_skill_levels.c) |
| `show_troop_upgrades_button` | `0x448fa34` | [`Party_window::activate`](../../linux/game/Party_window/activate.c) |
| `dont_load_regular_troop_inventories` | `0x448f9c8` | [`Game::load_state_of_troops`](../../linux/game/Game/load_state_of_troops.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `display_wp_one_handed` | `0x3117de0` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Character_window::update_wps`](../../linux/game/Character_window/update_wps.c), [`Character_window::activate`](../../linux/game/Character_window/activate.c) |
| `display_wp_two_handed` | `0x3117de4` | 无 |
| `display_wp_polearms` | `0x3117de8` | 无 |
| `display_wp_archery` | `0x3117dec` | 无 |
| `display_wp_crossbows` | `0x3117df0` | 无 |
| `display_wp_throwing` | `0x3117df4` | 无 |
| `display_wp_firearms` | `0x3117df8` | 无 |

<a id="damage"></a>
## 6 伤害和护甲

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `melee_damage_speed_power` | 1 到 2 | 1 | 2.0 | 1.4 | 2.0 | 近战伤害中速度加成的指数。 |
| `missile_damage_speed_power` | 1 到 2 | 1 | 1.9 | 6 | 1.9 | 投射物伤害中速度的指数，大于 2 按 2。 |
| `armor_soak_factor_against_cut` | 小数 | 1 | 0.8 | 0.8 | 0.8 | 砍伤先减去护甲的几成。 |
| `armor_soak_factor_against_pierce` | 小数 | 0.5 | 0.65 | 0.65 | 0.65 | 刺伤的对应数值。 |
| `armor_soak_factor_against_blunt` | 小数 | 0.5 | 0.5 | 0.65 | 0.5 | 钝伤的对应数值。 |
| `armor_reduction_factor_against_cut` | 小数 | 0 | 1.0 | 0.95 | 1.0 | 剩下的砍伤再按比例减少，护甲起多大作用。 |
| `armor_reduction_factor_against_pierce` | 小数 | 0 | 0.5 | 0.65 | 0.5 | 刺伤的对应数值。 |
| `armor_reduction_factor_against_blunt` | 小数 | 0 | 0.75 | 0.75 | 0.75 | 钝伤的对应数值。 |
| `extra_penetration_factor_soak` | 小数 | 0.5 | 1.0 | 1.0 | — | 武器带 `itp_extra_penetration` 时，第一项再乘的倍数。 |
| `extra_penetration_factor_reduction` | 小数 | 0.5 | 1.0 | 1.0 | — | 第二项再乘的倍数。 |
| `damage_interrupt_attack_threshold` | 伤害 | 0 | 3.0 | 3.0 | 3.0 | 伤害不小于它时打断对方的攻击；更弱时武器弹开。 |
| `damage_interrupt_attack_treshold` | 伤害 | 0 | — | — | — | 同一个设置，旧模组使用的拼法。 |
| `damage_interrupt_attack_threshold_mp` | 伤害 | 0 | 1.0 | 3.0 | 1.0 | 联机时使用的数值。 |
| `couched_lance_damage_multiplier` | 小数 | 1 | 0.65 | 0.65 | 0.65 | 夹枪冲锋伤害的倍数。 |
| `horse_charge_damage_multiplier` | 小数 | 1 | 1.0 | 1.0 | 1.0 | 马匹冲撞伤害的倍数。 |
| `fall_damage_multiplier` | 小数 | 1 | 1.0 | 1.0 | 3.0 | 摔落伤害的倍数。 |
| `shield_penetration_offset` | 小数 | 25 | 30.0 | 30.0 | 30.0 | 盾抵挡投射物穿透的固定部分。 |
| `shield_penetration_factor` | 小数 | 3 | 3.0 | 3.0 | 3.0 | 盾的每点护甲增加的抵抗。 |
| `crush_through_treshold` | 小数 | 2.4 | 2.4 | 2.4 | 2.4 | 带 `itp_crush_through` 的武器打穿格挡所需的强弱比。 |
| `blood_multiplier` | — | — | — | 6.0 | — | 程序认得这个名字，但不起作用。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `melee_damage_speed_power` | `0x448f92c` | [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `missile_damage_speed_power` | `0x448f928` | [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `armor_soak_factor_against_cut` | `0x448f910` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `armor_soak_factor_against_pierce` | `0x448f914` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `armor_soak_factor_against_blunt` | `0x448f918` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `armor_reduction_factor_against_cut` | `0x448f91c` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `armor_reduction_factor_against_pierce` | `0x448f920` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `armor_reduction_factor_against_blunt` | `0x448f924` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `extra_penetration_factor_soak` | `0x448fa0c` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `extra_penetration_factor_reduction` | `0x448fa10` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `damage_interrupt_attack_threshold` | `0x448f908` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `damage_interrupt_attack_treshold` | `0x448f908` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `damage_interrupt_attack_threshold_mp` | `0x448f90c` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `couched_lance_damage_multiplier` | `0x448f93c` | [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `horse_charge_damage_multiplier` | `0x448f938` | [`Agent::do_dynamics_with_agents`](../../linux/game/Agent/do_dynamics_with_agents.c) |
| `fall_damage_multiplier` | `0x448f940` | [`Agent::do_dynamics_finish`](../../linux/game/Agent/do_dynamics_finish.c), [`Agent::do_dynamics_with_agents`](../../linux/game/Agent/do_dynamics_with_agents.c) |
| `shield_penetration_offset` | `0x448f944` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `shield_penetration_factor` | `0x448f948` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `crush_through_treshold` | `0x448fa14` | [`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |

<a id="combat"></a>
## 7 战斗

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `air_friction_arrow` | 小数 | 0.002 | 0.002 | 0.006 | 0.002 | 箭、弩箭和投掷武器的空气阻力。 |
| `air_friction_bullet` | 小数 | 0.002 | 0.002 | 0.002 | 0.002 | 子弹的空气阻力。 |
| `apply_all_ammo_damage_modifiers` | 0、1 | 0 | — | 1 | — | 1：投掷武器和火器也加上弹药的伤害，而不只是弓和弩。 |
| `shorter_pistol_aiming` | 0、1 | 0 | — | 1 | — | 1：手枪举起后很快就能开火，与弩和步枪相同。 |
| `use_crossbow_as_firearm` | 0、1 | 0 | 0 | 0 | 1 | 1：弩使用步枪的装填、瞄准和声音。 |
| `use_phased_reload` | 0、1 | 0 | 0 | 0 | 1 | 1：装填分阶段，中断后从已完成的阶段继续。 |
| `can_reload_while_moving` | 0、1 | 0 | 0 | 0 | 1 | 1：走动不会取消装填，但走得较慢。 |
| `can_run_faster_with_skills` | 0、1 | 0 | 0 | 1 | 1 | 1：步行速度更多取决于敏捷和跑动。 |
| `can_crouch` | 0、1 | 0 | 0 | 1 | 1 | 1：可以蹲下，并出现相应的按键和命令。 |
| `brace_rotation_limit` | 不小于 0.01 | 0.01 | — | — | 0.012 | 蹲下架长矛时，转动不超过这个量才保持架枪。 |
| `disable_attack_while_jumping` | 0、1 | 0 | 0 | 0 | 1 | 1：腾空时不能攻击，也不能拉弓。 |
| `use_advanced_formation` | 0、1 | 0 | 0 | 0 | 1 | 1：部队可以排成几列，命令菜单有更多命令。 |
| `consider_weapon_length_for_weapon_quality` | 0、1 | 0 | — | 1 | — | 1：机器人选武器时也考虑长度。 |
| `ai_decide_direction_according_to_damage` | 0、1 | 0 | — | 1 | — | 1：步行的机器人偏向选择伤害较高的攻击方向。 |
| `lance_pike_effect_speed` | 米每秒 | 3 | 3.0 | 3.0 | 0.5 | 马的速度高于它、又被长杆武器刺中时会人立而起。 |
| `horses_rear_with_attack` | 0、1 | 1 | 1 | — | 0 | 1：马受到攻击时会人立而起。 |
| `horses_try_running_away` | 0、1 | 0 | 0 | 1 | 0 | 1：没有骑手的马受伤后会逃走。 |
| `meek_modifier_speed_bonus` | 整数 | 0 | — | 2 | — | 带修正 `imod_meek` 的马增加的速度。 |
| `timid_modifier_speed_bonus` | 整数 | 0 | — | 1 | — | 带修正 `imod_timid` 的马增加的速度。 |
| `mission_object_prune_time` | 秒 | 180 | 180 | 180 | — | 掉落的物品和投射物在地上保留的时间，单位秒。 |
| `can_use_scene_props_in_single_player` | 0、1 | 0 | 0 | 0 | 1 | 1：单人游戏里也可以使用带使用时间的物件。 |
| `battle_size_min` | 整数 | 30 | — | 150 | — | 选项里显示的最小战斗规模。 |
| `battle_size_max` | 整数 | 150 | — | 750 | — | 选项里显示的最大战斗规模。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `air_friction_arrow` | `0x448fa04` | [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `air_friction_bullet` | `0x448fa08` | [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `apply_all_ammo_damage_modifiers` | `0x448fa54` | [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `shorter_pistol_aiming` | `0x448fa50` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `use_crossbow_as_firearm` | `0x448f968` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c), [`Game_sounds::Game_sounds`](../../linux/game/Game_sounds/Game_sounds.c), [`Agent::check_musket_behaviour`](../../linux/game/Agent/check_musket_behaviour.c), [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::handle_aiming_error`](../../linux/game/Agent/handle_aiming_error.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `use_phased_reload` | `0x448f974` | [`Mission::agent_equip_dropped_item`](../../linux/game/Mission/agent_equip_dropped_item.c), [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `can_reload_while_moving` | `0x448f96c` | [`Agent::get_straight_velocity`](../../linux/game/Agent/get_straight_velocity.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `can_run_faster_with_skills` | `0x448f970` | [`Agent::get_ideal_speed_human`](../../linux/game/Agent/get_ideal_speed_human.c) |
| `can_crouch` | `0x448f960` | [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c), [`Controls_window::refresh_control_buttons`](../../linux/game/Controls_window/refresh_control_buttons.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c), [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `brace_rotation_limit` | `0x448f9c4` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `disable_attack_while_jumping` | `0x448f9b4` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions_melee_client`](../../linux/game/Agent/handle_combat_actions_melee_client.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `use_advanced_formation` | `0x448f964` | [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c), [`Tactical_window::open_orders_panel`](../../linux/game/Tactical_window/open_orders_panel.c), [`Controls_window::refresh_control_buttons`](../../linux/game/Controls_window/refresh_control_buttons.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c), [`Mission::get_hold_fire_order_from_group_class`](../../linux/game/Mission/get_hold_fire_order_from_group_class.c), [`Mission::set_hold_fire`](../../linux/game/Mission/set_hold_fire.c), [`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c), [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c), [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::set_weapon_mode`](../../linux/game/Agent/set_weapon_mode.c), [`Agent::handle_order_actions`](../../linux/game/Agent/handle_order_actions.c) |
| `consider_weapon_length_for_weapon_quality` | `0x448fa60` | [`Agent::get_weapon_quality`](../../linux/game/Agent/get_weapon_quality.c) |
| `ai_decide_direction_according_to_damage` | `0x448fa6c` | [`Agent::get_attack_dir`](../../linux/game/Agent/get_attack_dir.c) |
| `lance_pike_effect_speed` | `0x448f980` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `horses_rear_with_attack` | `0x448f97c` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `horses_try_running_away` | `0x448f978` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `meek_modifier_speed_bonus` | `0x448fa70` | [`Item::horse_speed`](../../linux/game/Item/horse_speed.c) |
| `timid_modifier_speed_bonus` | `0x448fa74` | [`Item::horse_speed`](../../linux/game/Item/horse_speed.c) |
| `mission_object_prune_time` | `0x448f934` | [`Missile::tick`](../../linux/game/Missile/tick.c), [`Agent::drop_item_aux`](../../linux/game/Agent/drop_item_aux.c), [`Agent::leave_items_to_ground`](../../linux/game/Agent/leave_items_to_ground.c), [`Agent::deliver_damage_to_shield`](../../linux/game/Agent/deliver_damage_to_shield.c) |
| `can_use_scene_props_in_single_player` | `0x448f9b0` | [`Tactical_window::update_focus_object`](../../linux/game/Tactical_window/update_focus_object.c) |
| `battle_size_min` | `0x448fa2c` | [`Options_window::update_battle_size`](../../linux/game/Options_window/update_battle_size.c) |
| `battle_size_max` | `0x448fa30` | [`Options_window::update_battle_size`](../../linux/game/Options_window/update_battle_size.c) |

<a id="multiplayer"></a>
## 8 联机

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `multiplayer_walk_enabled` | 0、1 | 0 | 0 | 0 | 0 | 1：联机时步行键也有效。 |
| `restrict_attacks_more_in_multiplayer` | 0、1 | 1 | 0 | — | — | 1：攻击时转身受到更强的限制。 |
| `sync_block_directions` | 0、1 | 0 | — | — | 0 | 1：改变格挡方向后，旧方向仍短暂有效，用来弥补网络延迟。 |
| `sync_ragdoll_effects` | 0、1 | 0 | 0 | 0 | 1 | 1：把尸体被击飞的力发送给所有玩家。 |
| `can_objects_make_sound` | 0、1 | 0 | 0 | 1 | 1 | 1：物件由脚本播放的声音，所有玩家都能听到。 |
| `no_friendly_fire_for_bots` | 0、1 | 0 | 0 | 0 | 1 | 1：机器人不会伤到自己人。 |
| `show_multiplayer_gold` | 0、1 | 1 | — | — | 0 | 1：显示玩家的金钱。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `multiplayer_walk_enabled` | `0x448f930` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c) |
| `restrict_attacks_more_in_multiplayer` | `0x448f994` | [`Agent::set_movement_dirf_restricted`](../../linux/game/Agent/set_movement_dirf_restricted.c) |
| `sync_block_directions` | `0x448f9c0` | [`Agent::check_attack_defense_direction`](../../linux/game/Agent/check_attack_defense_direction.c) |
| `sync_ragdoll_effects` | `0x448f988` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `can_objects_make_sound` | `0x448f998` | [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Network_manager::get_make_sound_event`](../../linux/game/Network_manager/get_make_sound_event.c), [`Mission_object::make_sound`](../../linux/game/Mission_object/make_sound.c) |
| `no_friendly_fire_for_bots` | `0x448f984` | [`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c) |
| `show_multiplayer_gold` | `0x448f95c` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |

<a id="picture"></a>
## 9 画面和界面

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `far_plane_distance` | 米 | 0 | — | 2000 | — | 场景画到多远，单位米。大于程序的标准值时才使用。 |
| `disable_high_hdr` | 0、1 | 0 | 0 | 0 | 1 | 1：不提供最高一档 HDR。 |
| `has_forced_particles` | 0、1 | 0 | 0 | 0 | 1 | 1：玩家关闭粒子效果时仍画出一部分，遮挡视线的烟因此保留。 |
| `limit_hair_colors` | 0、1 | 0 | 1 | 1 | 1 | 1：只能选与所选脸部搭配的发色。 |
| `has_accessories_for_female` | 0、1 | 0 | 0 | 0 | 1 | 1：女性角色也显示胡子滑块，名称为“饰品”。 |
| `can_adjust_camera_distance` | 0、1 | 1 | 1 | 1 | 1 | 1：战斗中可用小键盘的加减键调整镜头远近。 |
| `disable_zoom` | 0、1 | 0 | 0 | 0 | 1 | 1：放大键不起作用，脚本仍可设置放大。 |
| `disable_force_leaving_conversations` | 0、1 | 0 | — | 1 | — | 1：按 Tab 不会退出对话。 |
| `maximum_number_of_notification_messages` | 不小于 1 | 100 | — | 4 | — | 屏幕左侧同时显示的消息条数。 |
| `screenshot_format` | 整数 | 0 | — | — | — | 截图的格式。只有 Windows 版使用；macOS 和 Linux 版读入后不用，因为没有截图功能。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `far_plane_distance` | `0x448f8e0` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `disable_high_hdr` | `0x448f9b8` | [`read_config_file`](../../linux/game/_functions/read_config_file.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c) |
| `has_forced_particles` | `0x448f990` | [`rglParticle_system::tick`](../../linux/engine/rglParticle_system/tick.c), [`rglParticle_system::render`](../../linux/engine/rglParticle_system/render.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c) |
| `limit_hair_colors` | `0x448f950` | [`Character_window::setup_face_scene`](../../linux/game/Character_window/setup_face_scene.c), [`Face_gen_window::update_face_meshes`](../../linux/game/Face_gen_window/update_face_meshes.c), [`Mission::get_head_meshes`](../../linux/game/Mission/get_head_meshes.c) |
| `has_accessories_for_female` | `0x448f9bc` | [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c) |
| `can_adjust_camera_distance` | `0x448f98c` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c) |
| `disable_zoom` | `0x448f99c` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `disable_force_leaving_conversations` | `0x448fa64` | [`Conversation_window::check`](../../linux/game/Conversation_window/check.c) |
| `maximum_number_of_notification_messages` | `0x448fa68` | 无 |
| `screenshot_format` | `0x448fa18` | 无 |

<a id="technical"></a>
## 10 技术

| 名字 | 取值 | 默认 | Native | Viking Conquest | Napoleonic Wars | 含义 |
|---|---|---|---|---|---|---|
| `supports_directx_7` | 0、1 | — | 1 | 0 | — | 1：模组带有供 DirectX 7 一代显卡使用的着色器。程序启动时单独读取。 |
| `fix_gamma_on_dx7_operation_colors` | 0、1 | 0 | — | — | — | 1：HDR 关闭时，调整脚本操作给出的颜色。 |
| `use_bordered_shadow_sampler` | 0、1 | 0 | — | — | — | 阴影贴图边缘的读取方式。macOS 和 Linux 版保存这个值但没有用到。 |
| `disable_moveable_flag_optimization` | 0、1 | 0 | 0 | 1 | 0 | 1：没有 `sokf_moveable` 的物件也能由脚本移动，会增加开销。 |
| `add_set_neighbors_to_tangent_flag_to_shader` | — | — | — | — | — | 三个版本都认得，在 macOS 和 Linux 上不起作用。 |
| `give_performance_warnings` | 0、1 | 0 | — | 1 | — | 1：提示开销大的碰撞体。只在编辑模式下有效。 |
| `dont_supress_initial_warnings` | 0、1 | 0 | — | — | — | 1：载入模组时也显示警告。只在编辑模式下有效。 |

**用在哪里**

| 名字 | 内存位置 | 使用它的函数 |
|---|---|---|
| `fix_gamma_on_dx7_operation_colors` | `0x448fa1c` | [`Operation::run`](../../linux/game/Operation/run.c) |
| `use_bordered_shadow_sampler` | `0x448fa78` | 无 |
| `disable_moveable_flag_optimization` | `0x3117dd4` | [`rglStrategic_entity::tick`](../../linux/engine/rglStrategic_entity/tick.c), [`Terrain_generator::add_flora_bodies`](../../linux/game/Terrain_generator/add_flora_bodies.c), [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `give_performance_warnings` | `0x3117ddc` | [`rglScene::add_body`](../../linux/engine/rglScene/add_body.c), [`Application::load_game_variables`](../../linux/game/Application/load_game_variables.c) |
| `dont_supress_initial_warnings` | `0x3117dd8` | [`rgl_post_warning_line`](../../linux/game/_functions/rgl_post_warning_line.c), [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c), [`Starting_window::deactivate`](../../linux/game/Starting_window/deactivate.c) |
