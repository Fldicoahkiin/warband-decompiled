# Settings of a module: `module.ini`

**English** · [简体中文](module_ini.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The file in the folder of a module that lists its resources and sets the rules the program leaves open. It is read when the module is chosen; the way it is read is described in [text files](../formats/text_files.md#ini).

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`process_ini_file_step(int const&, int const&, bool)`](../../linux/game/_functions/process_ini_file_step.c) | `0xebe7d0` | `0x1009ed6d2` | `0x573560` | Works off one line. |
| [`Module_ini_options::reset_to_default()`](../../linux/game/Module_ini_options/reset_to_default.c) | `0x10da9a0` | — | `0x4dcb90` | Sets the standard values before that. |
| [`process_ini_file(int const&, int)`](../../linux/game/_functions/process_ini_file.c) | `0xec10b0` | — | `0x575730` | Goes through all lines, then `warband_compatibility.ini` when needed. |
| [`Module_ini_options::read_operation_set_version()`](../../linux/game/Module_ini_options/read_operation_set_version.c) | `0x10dae90` | — | `0x4de330` | Reads `operation_set_version` ahead of everything else. |

- All 146 names are present in the Windows, macOS and Linux versions. Where a name has no effect on one of them, its line says so.
- *Default* is the value the program uses when the line is missing. It often differs from what Native writes.
- An unknown name is ignored without a message.
- A dash in the columns of the modules means that the module does not set the name. Viking Conquest is version 2.069.

[1 Resources](#resources) · [2 Name and versions](#version) · [3 Main menu and hints](#menu) · [4 World map](#map) · [5 Party and growth](#party) · [6 Damage and armor](#damage) · [7 Combat](#combat) · [8 Multiplayer](#multiplayer) · [9 Picture and interface](#picture) · [10 Technical](#technical)

<a id="resources"></a>
## 1 Resources

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `load_resource` | name of a `.brf` | — | — | — | — | Loads `CommonRes/<name>.brf`. Every such line loads one file, in the order of the lines. |
| `load_resource_nofast` | name of a `.brf` | — | — | — | — | The same as `load_resource`. |
| `load_mod_resource` | name of a `.brf` | — | — | — | — | Loads `Resource/<name>.brf` of the module. |
| `load_module_resource` | name of a `.brf` | — | — | — | — | The same as `load_mod_resource`. |
| `scan_module_textures` | 0, 1 | 0 | 1 | 1 | 1 | 1: every file in the module's `Textures` becomes a texture, without being listed in a `.brf`. |
| `scan_module_sounds` | 0, 1 | 0 | 0 | 1 | 1 | Read and handed on, but not used: the program always looks for sounds in the module first. |
| `compatible_with_warband` | 0, 1 | 0 | 1 | 1 | 1 | 0: the module was made for the older game. After `module.ini` the program also works off `warband_compatibility.ini`, which loads the resources such a module lacks. |
| `use_case_insensitive_mesh_searches` | 0, 1 | 0 | 0 | 1 | — | 1: names of meshes are compared without regard to case. |
| `use_scene_unloading` | 0, 1 | 0 | — | 1 | — | 1: the objects of all scenes are dropped from memory before a scene is loaded. Otherwise a scene once visited stays in memory. |
| `reduce_texture_loader_memory_usage` | 0, 1 | 0 | 0 | 1 | — | 1: textures are loaded one after the other, with less memory, and loading on demand is switched off. |
| `use_texture_degration_cache` | 0, 1 | 0 | 0 | 0 | — | 1: reduced copies of textures are kept as files (`…_degraded_.dds`) and used again. |

**Where they are used**

| Name | In memory | Functions |
|---|---|---|
| `scan_module_textures` | `0x448f87c` | [`Starting_window::do_load`](../../linux/game/Starting_window/do_load.c) |
| `scan_module_sounds` | `0x448f880` | [`restore_module_data`](../../linux/game/_functions/restore_module_data.c) |
| `compatible_with_warband` | `0x448f878` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c) |
| `use_case_insensitive_mesh_searches` | `0x448fa20` | [`rglResource_manager::search_mesh`](../../linux/engine/rglResource_manager/search_mesh.c), [`rglResource_manager::get_first_mesh_index_in_order`](../../linux/engine/rglResource_manager/get_first_mesh_index_in_order.c), [`rglResource_manager::get_mesh_and_lods_with_name`](../../linux/engine/rglResource_manager/get_mesh_and_lods_with_name.c), [`rglResource_manager::get_meshes_with_base_name`](../../linux/engine/rglResource_manager/get_meshes_with_base_name.c), [`rglResource_manager::create_meta_mesh_copy`](../../linux/engine/rglResource_manager/create_meta_mesh_copy.c), [`rglResource_manager::update_meshes_ordered`](../../linux/engine/rglResource_manager/update_meshes_ordered.c) |
| `use_scene_unloading` | `0x448fa28` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `reduce_texture_loader_memory_usage` | `0x448fa5c` | [`_main`](../../linux/game/_functions/main.c), [`rglConfig::use_ondemand_textures`](../../linux/engine/rglConfig/use_ondemand_textures.c), [`rglConfig::read`](../../linux/engine/rglConfig/read.c), [`rglResource_manager::get_texture_degradation_level`](../../linux/engine/rglResource_manager/get_texture_degradation_level.c), [`rglResource_manager::texture_loader_step`](../../linux/engine/rglResource_manager/texture_loader_step.c) |
| `use_texture_degration_cache` | `0x448fa24` | [`rglTexture::init_Imp`](../../linux/engine/rglTexture/init_Imp.c) |

<a id="version"></a>
## 2 Name and versions

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `module_name` | text | — | Calradia | Viking_Conquest | Calradia | Read and kept, not shown anywhere: the program uses the name of the folder. |
| `module_version` | whole number | 0 | — | 2069 | 1210 | Version of the module. Written into saved games, sent when joining a server and shown in the main menu. |
| `compatible_module_version` | whole number | 0 | — | 2060 | 1210 | Oldest version with which a server and a player still fit together. |
| `compatible_savegame_module_version` | whole number | 0 | — | 0 | — | Oldest version whose saved games can be loaded. Older ones are marked as unusable in the list. |
| `compatible_multiplayer_version_no` | whole number | 1157 | 1170 | — | — | Multiplayer version of the game that this module speaks. Players and servers with other numbers do not fit. |
| `compatible_single_player_version_no` | whole number | 802 | — | — | — | Oldest version of the game whose saved games can be loaded. |
| `works_with_version_min` | whole number | 0 | — | — | 1158 | Read and kept, not used. |
| `works_with_version_max` | whole number | 1000000 | — | — | 1250 | Read and kept, not used. |
| `operation_set_version` | whole number | 0 | — | 1170 | — | Version of the script operations the module was built for. Read before everything else, when the program starts. |

**Where they are used**

| Name | In memory | Functions |
|---|---|---|
| `module_name` | `0x448f7e0` | [`_INIT_55`](../../linux/startup/startup_009dfcf0.c), [`process_ini_file`](../../linux/game/_functions/process_ini_file.c) |
| `module_version` | `0x3117e10` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Multiplayer_client_window::join_server`](../../linux/game/Multiplayer_client_window/join_server.c), [`save_current_game`](../../linux/game/_functions/save_current_game.c), [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `compatible_module_version` | `0x3117e1c` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Multiplayer_client_window::join_server`](../../linux/game/Multiplayer_client_window/join_server.c), [`Network_manager::get_server_info_new_event`](../../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.2.c) |
| `compatible_savegame_module_version` | `0x3117e18` | [`process_ini_file`](../../linux/game/_functions/process_ini_file.c), [`Load_save_window::activate`](../../linux/game/Load_save_window/activate.c) |
| `compatible_multiplayer_version_no` | `0x19dccfc` | [`Multiplayer_client_window::apply_filter`](../../linux/game/Multiplayer_client_window/apply_filter.c), [`Multiplayer_client_window::join_server`](../../linux/game/Multiplayer_client_window/join_server.c), [`Network_manager::get_server_info_new_event`](../../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.c), [`Network_manager::get_server_info_event`](../../linux/game/Network_manager/get_server_info_event.2.c) |
| `compatible_single_player_version_no` | `0x19dccf8` | [`Load_save_window::activate`](../../linux/game/Load_save_window/activate.c) |
| `works_with_version_min` | `0x448f9d4` | none |
| `works_with_version_max` | `0x448f9d8` | none |
| `operation_set_version` | `0x448fa58` | [`_INIT_55`](../../linux/startup/startup_009dfcf0.c) |

<a id="menu"></a>
## 3 Main menu and hints

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `has_tutorial` | 0, 1 | 1 | 1 | 1 | 1 | 1: the main menu offers the tutorial. |
| `has_single_player` | 0, 1 | 1 | — | — | 0 | 1: the main menu offers a new game and loading a game. |
| `has_multiplayer` | 0, 1 | 1 | — | — | 1 | 1: the main menu offers multiplayer. |
| `has_custom_battle` | 0, 1 | 1 | — | — | — | 1: the main menu offers custom battles. |
| `num_hints` | 0 and more | 0 | 12 | 12 | 0 | Number of hints on the loading screen: `hint_1` to this number in [`hints.csv`](../formats/languages.md). |

**Where they are used**

| Name | In memory | Functions |
|---|---|---|
| `has_tutorial` | `0x448f9a0` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `has_single_player` | `0x448f9a4` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `has_multiplayer` | `0x448f9a8` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `has_custom_battle` | `0x448f9ac` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `num_hints` | `0x448f8b4` | [`Loading_window::activate`](../../linux/game/Loading_window/activate.c) |

<a id="map"></a>
## 4 World map

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `time_multiplier` | number | 0.15 | 0.25 | 0.25 | 0.25 | Game hours that pass in one second of the player's time. |
| `seeing_range` | map units | 6.5 | 6.5 | 6.5 | 6.5 | Base of the distance at which parties see each other. |
| `track_spotting_multiplier` | number | 0.8 | 0.8 | 0.8 | 0.8 | Factor on the distance at which the player finds footprints. |
| `map_min_x` | map units | -50 | -180 | -257.903931 | -180 | Western limit of the camera. Parties are not held back by it. |
| `map_max_x` | map units | 50 | 180 | 281.758255 | 180 | Eastern limit of the camera. |
| `map_min_y` | map units | -50 | -145 | -281.854553 | -145 | Southern limit of the camera. |
| `map_max_y` | map units | 50 | 145 | 290.571899 | 145 | Northern limit of the camera. |
| `map_max_distance` | map units | 175 | 175.0 | 175.0 | — | Greatest distance of the camera from the ground. The cheat key multiplies it by 1.5. |
| `map_min_elevation` | radians | 0.1 | — | 0.2 | — | Lowest angle of the camera. |
| `map_max_elevation` | radians | 1.5708 | — | — | — | Steepest angle of the camera; 1.5708 looks straight down. |
| `map_sea_direction` | degrees | 0 | -40 | -40 | -40 | Direction of the waves of the sea. |
| `map_sea_wave_rotation` | degrees | 0 | 300 | 300 | 300 | Turn of the wave texture. |
| `map_sea_speed_x` | number | 0 | 0.02 | 0.02 | 0.02 | Speed of the sea's texture along x. |
| `map_sea_speed_y` | number | 0 | -0.02 | -0.02 | -0.02 | Speed of the sea's texture along y. |
| `map_river_direction` | degrees | 0 | 140 | 140 | 140 | Direction of the waves of rivers. |
| `map_river_speed_x` | number | 0 | 0.01 | 0.01 | 0.01 | Speed of the river's texture along x. |
| `map_river_speed_y` | number | 0 | -0.01 | -0.01 | -0.01 | Speed of the river's texture along y. |
| `map_tree_types` | 0 and more | 0 | 17 | 17 | 17 | Number of tree meshes for plains: `map_tree_a`, `map_tree_b` and so on. |
| `map_snow_tree_types` | 0 and more | 0 | 3 | 17 | 3 | Number of tree meshes for snow: `snow_tree_a` and so on. |
| `map_steppe_tree_types` | 0 and more | 0 | 5 | 0 | 5 | Number of tree meshes for steppe: `steppe_tree_a` and so on. |
| `map_desert_tree_types` | 0 and more | 0 | 4 | 0 | 4 | Number of tree meshes for deserts: `desert_tree_a` and so on. |
| `starting_year` | whole number | 1200 | — | — | — | Read and kept, not used by the program. Scripts turn hours into a date. |
| `starting_month` | whole number | 2 | — | — | — | As above. |
| `starting_day` | whole number | 12 | — | — | — | As above. |
| `disable_food_slot` | 0, 1 | 0 | 1 | 1 | 1 | 1: the program does not make the party eat and shows no food place in the inventory; scripts take care of food. |
| `auto_compute_party_radius` | 0, 1 | 0 | — | 1 | — | 1: the area in which the mouse finds a party follows from the size of its icon. The distance at which parties meet does not change. |
| `use_strict_pathfinding_for_ships` | 0, 1 | 0 | — | 1 | — | 1: bridges join both land and water, ships keep to sea, river and bridge, and parties on land avoid sea and river when they look for a way. |
| `disable_disband_on_terrain_type` | whole number | -1000 | — | 0 | — | While the main party stands on the map triangle with this number its troops cannot be dismissed. The program compares the number of the triangle, not the kind of terrain. |
| `show_faction_color` | 0, 1 | 0 | 1 | 1 | 1 | 1: names of parties have the color of their faction. 0: red for enemies, green for friends. |
| `show_party_ids_instead_of_names` | 0, 1 | 0 | 0 | 0 | 0 | 1: shows `p_…` identifiers instead of names, for testing. |
| `show_quest_notes` | 0, 1 | 0 | 1 | 1 | 1 | 1: the quest button opens the notes. 0: the older quest screen. |
| `auto_create_note_indices` | 0, 1 | 1 | 0 | 0 | 0 | 1: when the notes open the program looks through all troops, factions and centers for those that have notes. 0: the module sets them itself, which is faster. |

**Where they are used**

| Name | In memory | Functions |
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
| `starting_year` | `0x448f8fc` | none |
| `starting_month` | `0x448f900` | none |
| `starting_day` | `0x448f904` | none |
| `disable_food_slot` | `0x448f94c` | [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Inventory_window::build_equipment_menu`](../../linux/game/Inventory_window/build_equipment_menu.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c), [`Game::tick`](../../linux/game/Game/tick.c) |
| `auto_compute_party_radius` | `0x448fa4c` | [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `use_strict_pathfinding_for_ships` | `0x448f8e8` | [`Party::compute_path`](../../linux/game/Party/compute_path.c), [`Game::init_map`](../../linux/game/Game/init_map.c) |
| `disable_disband_on_terrain_type` | `0x448f8e4` | [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c) |
| `show_faction_color` | `0x448f954` | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c), [`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `show_party_ids_instead_of_names` | `0x448f9cc` | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Map_window::set_context_menu`](../../linux/game/Map_window/set_context_menu.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c), [`Party_window::build_party_board`](../../linux/game/Party_window/build_party_board.c), [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c), [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `show_quest_notes` | `0x448f958` | [`Menu_window::check`](../../linux/game/Menu_window/check.c), [`Map_window::check`](../../linux/game/Map_window/check.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
| `auto_create_note_indices` | `0x448f9d0` | [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |

<a id="party"></a>
## 5 Party and growth

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `base_companion_limit` | 0 and more | 5 | 20 | 20 | 20 | Number of members the main party can have without skill, when the script `game_get_party_companion_limit` does not answer. |
| `skill_leadership_bonus` | 0 and more | 5 | 3 | 3 | 3 | Members gained per level of leadership, under the same condition. Also shown in the description of the skill. |
| `skill_prisoner_management_bonus` | 0 and more | 5 | 5 | 5 | 5 | Prisoners gained per level of prisoner management, when `game_get_party_prisoner_limit` does not answer. |
| `player_wounded_treshold` | hit points | 5 | 5 | 5 | 5 | Below this many hit points the player counts as wounded: no part in battle, no use of skills. |
| `hero_wounded_treshold` | hit points | 15 | 15 | 15 | 15 | The same for companions and other heroes. |
| `player_xp_multiplier` | 1 to 10 | 1 | 2.0 | 1.0 | 2.0 | Factor on the experience the player gets for a defeated enemy. |
| `hero_xp_multiplier` | number | 1 | 2.0 | 2.0 | 2.0 | The same for heroes. |
| `regulars_xp_multiplier` | number | 1 | 3.0 | 2.0 | 3.0 | The same for ordinary troops. |
| `skill_points_per_level` | number | 1 | — | 2 | — | Skill points per level. Fractions add up over the levels. |
| `attribute_points_per_level` | number | 1 | — | 0.195 | — | Attribute points per level. |
| `weapon_points_per_level` | number | 10 | — | 5 | — | Weapon points per level. |
| `level_boundary_multiplier` | number | 1 | — | 2.0 | — | Factor on the experience every level needs. |
| `attribute_required_per_skill_level` | 1 and more | 3 | — | 2 | — | Points of the attribute needed for each level of a skill on the character sheet. Scripts are not bound by it. |
| `show_troop_upgrades_button` | 0, 1 | 0 | — | 1 | — | 1: the party screen has a button that calls the script `game_troop_upgrades_button_clicked`. |
| `dont_load_regular_troop_inventories` | 0, 1 | 0 | 1 | 1 | 1 | 1: [saved games](../formats/sav.md) leave out money, items, face and name of troops that are not heroes. Changing it makes older saves unreadable. |
| `display_wp_one_handed` | 0, 1 | 1 | — | — | — | 1: the character sheet shows this proficiency. |
| `display_wp_two_handed` | 0, 1 | 1 | — | — | — | As above. |
| `display_wp_polearms` | 0, 1 | 1 | — | — | — | As above. |
| `display_wp_archery` | 0, 1 | 1 | — | — | — | As above. |
| `display_wp_crossbows` | 0, 1 | 1 | — | — | — | As above. |
| `display_wp_throwing` | 0, 1 | 1 | — | — | — | As above. |
| `display_wp_firearms` | 0, 1 | 1 | 0 | 1 | 0 | As above. |

**Where they are used**

| Name | In memory | Functions |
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
| `display_wp_two_handed` | `0x3117de4` | none |
| `display_wp_polearms` | `0x3117de8` | none |
| `display_wp_archery` | `0x3117dec` | none |
| `display_wp_crossbows` | `0x3117df0` | none |
| `display_wp_throwing` | `0x3117df4` | none |
| `display_wp_firearms` | `0x3117df8` | none |

<a id="damage"></a>
## 6 Damage and armor

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `melee_damage_speed_power` | 1 to 2 | 1 | 2.0 | 1.4 | 2.0 | Power with which the speed bonus acts on melee damage. |
| `missile_damage_speed_power` | 1 to 2 | 1 | 1.9 | 6 | 1.9 | Power with which speed acts on missile damage. Larger values are cut to 2. |
| `armor_soak_factor_against_cut` | number | 1 | 0.8 | 0.8 | 0.8 | Share of the armor that is taken off a cutting blow. |
| `armor_soak_factor_against_pierce` | number | 0.5 | 0.65 | 0.65 | 0.65 | The same for piercing. |
| `armor_soak_factor_against_blunt` | number | 0.5 | 0.5 | 0.65 | 0.5 | The same for blunt blows. |
| `armor_reduction_factor_against_cut` | number | 0 | 1.0 | 0.95 | 1.0 | How strongly armor reduces, as a proportion, what is left of a cutting blow. |
| `armor_reduction_factor_against_pierce` | number | 0 | 0.5 | 0.65 | 0.5 | The same for piercing. |
| `armor_reduction_factor_against_blunt` | number | 0 | 0.75 | 0.75 | 0.75 | The same for blunt blows. |
| `extra_penetration_factor_soak` | number | 0.5 | 1.0 | 1.0 | — | Factor on the first of the two for weapons with `itp_extra_penetration`. |
| `extra_penetration_factor_reduction` | number | 0.5 | 1.0 | 1.0 | — | Factor on the second. |
| `damage_interrupt_attack_threshold` | damage | 0 | 3.0 | 3.0 | 3.0 | A blow of at least this much damage stops the attack of the one who is hit; a weaker one makes the weapon bounce. |
| `damage_interrupt_attack_treshold` | damage | 0 | — | — | — | The same setting, in the spelling of older modules. |
| `damage_interrupt_attack_threshold_mp` | damage | 0 | 1.0 | 3.0 | 1.0 | The same in multiplayer. |
| `couched_lance_damage_multiplier` | number | 1 | 0.65 | 0.65 | 0.65 | Factor on the damage of a couched lance. |
| `horse_charge_damage_multiplier` | number | 1 | 1.0 | 1.0 | 1.0 | Factor on the damage of a horse running into someone. |
| `fall_damage_multiplier` | number | 1 | 1.0 | 1.0 | 3.0 | Factor on the damage of a fall. |
| `shield_penetration_offset` | number | 25 | 30.0 | 30.0 | 30.0 | Resistance every shield has against missiles going through it. |
| `shield_penetration_factor` | number | 3 | 3.0 | 3.0 | 3.0 | Resistance per point of the shield's armor. |
| `crush_through_treshold` | number | 2.4 | 2.4 | 2.4 | 2.4 | How much stronger an attack must be than the block for a weapon with `itp_crush_through` to break it. |
| `blood_multiplier` | — | — | — | 6.0 | — | The name is recognized and has no effect. |

**Where they are used**

| Name | In memory | Functions |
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
## 7 Combat

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `air_friction_arrow` | number | 0.002 | 0.002 | 0.006 | 0.002 | Air resistance of arrows, bolts and thrown weapons. |
| `air_friction_bullet` | number | 0.002 | 0.002 | 0.002 | 0.002 | Air resistance of bullets. |
| `apply_all_ammo_damage_modifiers` | 0, 1 | 0 | — | 1 | — | 1: the damage of the ammunition is also added for throwing weapons and firearms, not only for bows and crossbows. |
| `shorter_pistol_aiming` | 0, 1 | 0 | — | 1 | — | 1: a pistol can be fired soon after it is raised, like a crossbow or musket. |
| `use_crossbow_as_firearm` | 0, 1 | 0 | 0 | 0 | 1 | 1: crossbows use the reloading, aiming and sounds of muskets. |
| `use_phased_reload` | 0, 1 | 0 | 0 | 0 | 1 | 1: reloading has phases; an interrupted one goes on from the last finished phase. |
| `can_reload_while_moving` | 0, 1 | 0 | 0 | 0 | 1 | 1: walking does not cancel reloading, but is slower. |
| `can_run_faster_with_skills` | 0, 1 | 0 | 0 | 1 | 1 | 1: the speed on foot depends more on agility and athletics. |
| `can_crouch` | 0, 1 | 0 | 0 | 1 | 1 | 1: soldiers can crouch; the key and the orders appear. |
| `brace_rotation_limit` | at least 0.01 | 0.01 | — | — | 0.012 | How much a crouching pikeman may turn and still hold the pike braced. |
| `disable_attack_while_jumping` | 0, 1 | 0 | 0 | 0 | 1 | 1: no attacking and no drawing of bows in the air. |
| `use_advanced_formation` | 0, 1 | 0 | 0 | 0 | 1 | 1: troops can form rows, and the order menu has more orders. |
| `consider_weapon_length_for_weapon_quality` | 0, 1 | 0 | — | 1 | — | 1: bots also weigh the length when they choose a weapon. |
| `ai_decide_direction_according_to_damage` | 0, 1 | 0 | — | 1 | — | 1: bots on foot prefer the direction of attack with more damage. |
| `lance_pike_effect_speed` | meters per second | 3 | 3.0 | 3.0 | 0.5 | A horse that runs faster than this into the thrust of a long polearm rears. |
| `horses_rear_with_attack` | 0, 1 | 1 | 1 | — | 0 | 1: horses can rear when they are hit. |
| `horses_try_running_away` | 0, 1 | 0 | 0 | 1 | 0 | 1: a horse without a rider runs away when it is hurt. |
| `meek_modifier_speed_bonus` | whole number | 0 | — | 2 | — | Speed added to horses with the modifier `imod_meek`. |
| `timid_modifier_speed_bonus` | whole number | 0 | — | 1 | — | Speed added to horses with the modifier `imod_timid`. |
| `mission_object_prune_time` | seconds | 180 | 180 | 180 | — | How long dropped items and missiles stay on the ground. |
| `can_use_scene_props_in_single_player` | 0, 1 | 0 | 0 | 0 | 1 | 1: props with a use time can be used in single player, too. |
| `battle_size_min` | whole number | 30 | — | 150 | — | Smallest battle size shown in the options. |
| `battle_size_max` | whole number | 150 | — | 750 | — | Largest battle size shown in the options. |

**Where they are used**

| Name | In memory | Functions |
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
## 8 Multiplayer

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `multiplayer_walk_enabled` | 0, 1 | 0 | 0 | 0 | 0 | 1: the walk key also works in multiplayer. |
| `restrict_attacks_more_in_multiplayer` | 0, 1 | 1 | 0 | — | — | 1: turning during an attack is limited more strongly. |
| `sync_block_directions` | 0, 1 | 0 | — | — | 0 | 1: after changing its direction a block holds for a moment longer in the old one, which makes up for the delay of the network. |
| `sync_ragdoll_effects` | 0, 1 | 0 | 0 | 0 | 1 | 1: the force that throws a body back is sent to all players. |
| `can_objects_make_sound` | 0, 1 | 0 | 0 | 1 | 1 | 1: sounds that props play by script are heard by all players. |
| `no_friendly_fire_for_bots` | 0, 1 | 0 | 0 | 0 | 1 | 1: bots do not hurt their own side. |
| `show_multiplayer_gold` | 0, 1 | 1 | — | — | 0 | 1: the money of the player is shown. |

**Where they are used**

| Name | In memory | Functions |
|---|---|---|
| `multiplayer_walk_enabled` | `0x448f930` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c) |
| `restrict_attacks_more_in_multiplayer` | `0x448f994` | [`Agent::set_movement_dirf_restricted`](../../linux/game/Agent/set_movement_dirf_restricted.c) |
| `sync_block_directions` | `0x448f9c0` | [`Agent::check_attack_defense_direction`](../../linux/game/Agent/check_attack_defense_direction.c) |
| `sync_ragdoll_effects` | `0x448f988` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `can_objects_make_sound` | `0x448f998` | [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Network_manager::get_make_sound_event`](../../linux/game/Network_manager/get_make_sound_event.c), [`Mission_object::make_sound`](../../linux/game/Mission_object/make_sound.c) |
| `no_friendly_fire_for_bots` | `0x448f984` | [`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c) |
| `show_multiplayer_gold` | `0x448f95c` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |

<a id="picture"></a>
## 9 Picture and interface

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `far_plane_distance` | meters | 0 | — | 2000 | — | Distance to which scenes are drawn. Used when it is above the standard value. |
| `disable_high_hdr` | 0, 1 | 0 | 0 | 0 | 1 | 1: the highest HDR setting is not offered. |
| `has_forced_particles` | 0, 1 | 0 | 0 | 0 | 1 | 1: particle systems are drawn, in part, even when the player switched them off; smoke that hides soldiers stays. |
| `limit_hair_colors` | 0, 1 | 0 | 1 | 1 | 1 | 1: only the hair colors that belong to the chosen face can be picked. |
| `has_accessories_for_female` | 0, 1 | 0 | 0 | 0 | 1 | 1: for women the beard control is shown under the name "accessories". |
| `can_adjust_camera_distance` | 0, 1 | 1 | 1 | 1 | 1 | 1: plus and minus on the number pad move the camera in battle. |
| `disable_zoom` | 0, 1 | 0 | 0 | 0 | 1 | 1: the zoom key does nothing; scripts can still set the zoom. |
| `disable_force_leaving_conversations` | 0, 1 | 0 | — | 1 | — | 1: the Tab key does not end a conversation. |
| `maximum_number_of_notification_messages` | 1 and more | 100 | — | 4 | — | How many messages are shown at the left edge at once. |
| `screenshot_format` | whole number | 0 | — | — | — | Format of screenshots. Used by the Windows version; the macOS and Linux versions read it and take no screenshots. |

**Where they are used**

| Name | In memory | Functions |
|---|---|---|
| `far_plane_distance` | `0x448f8e0` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `disable_high_hdr` | `0x448f9b8` | [`read_config_file`](../../linux/game/_functions/read_config_file.c), [`Graphics_options_window::auto_set_options`](../../linux/game/Graphics_options_window/auto_set_options.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c) |
| `has_forced_particles` | `0x448f990` | [`rglParticle_system::tick`](../../linux/engine/rglParticle_system/tick.c), [`rglParticle_system::render`](../../linux/engine/rglParticle_system/render.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c) |
| `limit_hair_colors` | `0x448f950` | [`Character_window::setup_face_scene`](../../linux/game/Character_window/setup_face_scene.c), [`Face_gen_window::update_face_meshes`](../../linux/game/Face_gen_window/update_face_meshes.c), [`Mission::get_head_meshes`](../../linux/game/Mission/get_head_meshes.c) |
| `has_accessories_for_female` | `0x448f9bc` | [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c) |
| `can_adjust_camera_distance` | `0x448f98c` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c) |
| `disable_zoom` | `0x448f99c` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c), [`Operation::run`](../../linux/game/Operation/run.c) |
| `disable_force_leaving_conversations` | `0x448fa64` | [`Conversation_window::check`](../../linux/game/Conversation_window/check.c) |
| `maximum_number_of_notification_messages` | `0x448fa68` | none |
| `screenshot_format` | `0x448fa18` | none |

<a id="technical"></a>
## 10 Technical

| Name | Values | Default | Native | Viking Conquest | Napoleonic Wars | Meaning |
|---|---|---|---|---|---|---|
| `supports_directx_7` | 0, 1 | — | 1 | 0 | — | 1: the module has shaders for graphics cards of the DirectX 7 generation. Read apart from the other names, when the program starts. |
| `fix_gamma_on_dx7_operation_colors` | 0, 1 | 0 | — | — | — | 1: colors given to script operations are adjusted when HDR is off. |
| `use_bordered_shadow_sampler` | 0, 1 | 0 | — | — | — | How the edge of the shadow map is read. The macOS and Linux versions keep the value and do not use it. |
| `disable_moveable_flag_optimization` | 0, 1 | 0 | 0 | 1 | 0 | 1: props that do not have `sokf_moveable` can be moved by scripts as well, at some cost. |
| `add_set_neighbors_to_tangent_flag_to_shader` | — | — | — | — | — | Recognized by all versions; no effect on macOS and Linux. |
| `give_performance_warnings` | 0, 1 | 0 | — | 1 | — | 1: warns of slow collision bodies. Works in edit mode only. |
| `dont_supress_initial_warnings` | 0, 1 | 0 | — | — | — | 1: also shows warnings while the module loads. Works in edit mode only. |

**Where they are used**

| Name | In memory | Functions |
|---|---|---|
| `fix_gamma_on_dx7_operation_colors` | `0x448fa1c` | [`Operation::run`](../../linux/game/Operation/run.c) |
| `use_bordered_shadow_sampler` | `0x448fa78` | none |
| `disable_moveable_flag_optimization` | `0x3117dd4` | [`rglStrategic_entity::tick`](../../linux/engine/rglStrategic_entity/tick.c), [`Terrain_generator::add_flora_bodies`](../../linux/game/Terrain_generator/add_flora_bodies.c), [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `give_performance_warnings` | `0x3117ddc` | [`rglScene::add_body`](../../linux/engine/rglScene/add_body.c), [`Application::load_game_variables`](../../linux/game/Application/load_game_variables.c) |
| `dont_supress_initial_warnings` | `0x3117dd8` | [`rgl_post_warning_line`](../../linux/game/_functions/rgl_post_warning_line.c), [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c), [`Starting_window::deactivate`](../../linux/game/Starting_window/deactivate.c) |
