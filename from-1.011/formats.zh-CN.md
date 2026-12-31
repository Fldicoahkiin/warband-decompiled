# 文件格式

[English](formats.md) · **简体中文** · [目录](README.zh-CN.md)

模组文件、资源、存档和设置：哪些有变化，以及 1.011 的模组要在 1.174 中运行时意味着什么。1.174 的格式在[参考手册](../reference/formats/text_files.zh-CN.md)中逐个字段说明。

[1 概要](#summary) · [2 模组的文本文件](#module-files) · [3 `Data` 中的文件](#data-files) · [4 资源与场景](#resources) · [5 存档与设置](#personal) · [6 `module.ini` 的键](#module-ini) · [7 移植模组](#porting)

<a id="summary"></a>
## 1 概要

- 模组的大多数文本文件在两代中格式相同。有变化的是五个：`troops.txt`、`item_kinds1.txt`、`sounds.txt`、`conversation.txt` 和 `actions.txt`。前四个的旧格式 1.174 仍能读取。
- `actions.txt` 每个动作有两个标志数，原为一个，旧文件无法读取。
- 文件能读取不代表内容可用：脚本操作、动画，以及程序按名字查找的条目也有变化。
- 1.174 能读取 1.011 的资源文件；反过来，文件开头带有新标记时 1.011 无法读取。
- 存档不能互换。
- `module.ini` 的键由 68 个增至 146 个，去掉 4 个。

<a id="module-files"></a>
## 2 模组的文本文件

| 文件 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| `troops.txt` | 版本 1 | 版本 2：复数名称后面多一个头像（`image`）。仍能读取版本 1 | 1.011 [map_builder_and_data_load.cpp:1222](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L1222); 1.174 [troops](../reference/formats/troops.zh-CN.md) | 确定 |
| `item_kinds1.txt` | 版本 2；版本 1 没有触发器 | 版本 3：多一串出售该物品的阵营。仍能读取版本 1、2 | 1.011 [editor_selection_and_translation.cpp:1212](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/editor_selection_and_translation.cpp#L1212); 1.174 [items](../reference/formats/item_kinds1.zh-CN.md) | 确定 |
| `sounds.txt` | 版本 2：每个声音列出录音的编号 | 版本 3：每个录音另有一个文化编号，0 表示通用。仍能读取版本 2 | 1.011 [config.cpp:1778](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1778); 1.174 [sounds](../reference/formats/sounds.zh-CN.md) | 确定 |
| `conversation.txt` | 版本 1 | 版本 2：多一个配音文件，没有时为 `NO_VOICEOVER`。仍能读取版本 1 | 1.011 [dialog_manager.cpp:221](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L221); 1.174 [conversation](../reference/formats/conversation.zh-CN.md) | 确定 |
| `actions.txt` | 一个标志数，最高字节为优先级 | 两个数：`acf_…` 标志和含优先级的 `amf_…` 标志。**文件没有版本号，旧文件会读错** | 1.011 [options_dialog_and_module_tables.cpp:1311](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1311); 1.174 [actions](../reference/formats/actions.zh-CN.md) | 确定 |
| `mission_templates.txt` | 进场点 0 至 64；一条最多指定 8 件物品 | 进场点 0 至 127；最多 10 件 | 1.011 [config.cpp:1647](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1647); 1.174 [mission templates](../reference/formats/mission_templates.zh-CN.md) | 确定 |
| `scene_props.txt` | 32 位标志 | 64 位标志；格式相同 | 1.011 [poly_mesh_edge_face_ops.cpp:677](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/poly_mesh_edge_face_ops.cpp#L677); 1.174 [scene props](../reference/formats/scene_props.zh-CN.md) | 确定 |
| `info_pages.txt` | — | 新增：“游戏概念”各页。可以没有 | 1.174 [info pages](../reference/formats/info_pages.zh-CN.md) | 确定 |
| `postfx.txt` | — | 新增：曝光、泛光和色彩。缺少时使用内置数值 | 1.174 [postfx](../reference/formats/postfx.zh-CN.md) | 确定 |
| 各文件中的脚本语句 | 操作编号、参数个数、64 位参数 | 没有变；编号见[操作](operations.zh-CN.md) | 1.011 [dialog_manager.cpp:201](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L201); 1.174 [statements](../reference/formats/statements.zh-CN.md) | 确定 |
| 触发器列表 | 简单触发器与带条件的触发器 | 没有变 | 1.011 [options_dialog_and_module_tables.cpp:1206](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1206); 1.174 [triggers](../reference/formats/trigger_list.zh-CN.md) | 确定 |
| `menus.txt`, `scenes.txt`, `quests.txt`, `factions.txt`, `skills.txt`, `party_templates.txt`, `parties.txt` | — | 没有变 | 1.011 [map_builder_and_data_load.cpp:1428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L1428), [config.cpp:1723](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1723), [options_dialog_and_module_tables.cpp:1396](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1396); 1.174 [text files](../reference/formats/text_files.zh-CN.md) | 确定 |
| `skins.txt`, `particle_systems.txt`, `tableau_materials.txt`, `presentations.txt`, `map_icons.txt`, `meshes.txt`, `strings.txt`, `quick_strings.txt`, `scripts.txt` | — | 没有变 | 1.011 [progress_bar_and_load_screens.cpp:1208](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/progress_bar_and_load_screens.cpp#L1208), [config.cpp:1498](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1498), [editor_selection_and_translation.cpp:1270](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/editor_selection_and_translation.cpp#L1270), [module_files_loader.cpp:124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_files_loader.cpp#L124); 1.174 [text files](../reference/formats/text_files.zh-CN.md) | 确定 |
| 程序会看哪些文件的版本 | 只看 `item_kinds1.txt` 的版本 | 上述四个文件的版本 | 1.011 [module_files_loader.cpp:124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_files_loader.cpp#L124); 1.174 [text files](../reference/formats/text_files.zh-CN.md) | 确定 |

<a id="data-files"></a>
## 3 `Data` 中的文件

| 文件 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 从哪里读取 | 只从游戏目录 | 模组有时用模组的，否则用游戏目录的 | 1.011 [module_record_loaders.cpp:86](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_record_loaders.cpp#L86); 1.174 [folders](../reference/formats/folders.zh-CN.md) | 确定 |
| `skyboxes.txt` | 每个天空 14 个数 | 在光晕强度后面多一项：`postfx.txt` 中的条目名。**旧文件会读错** | 1.011 [config.cpp:1670](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1670); 1.174 [skies](../reference/formats/skyboxes.zh-CN.md) | 确定 |
| `flora_kinds.txt` | 名字、标志、网格与碰撞体 | 带特定标志时，另有替代网格，以及成群生长的两个数 | 1.011 [poly_mesh_edge_face_ops.cpp:625](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/poly_mesh_edge_face_ops.cpp#L625); 1.174 [plants](../reference/formats/flora_kinds.zh-CN.md) | 确定 |
| `ground_specs.txt` | 名字、标志、材质、比例、第二材质 | 带标志 4 时另有一个颜色 | 1.011 [config.cpp:1883](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1883); 1.174 [ground](../reference/formats/ground_specs.zh-CN.md) | 确定 |
| `item_modifiers.txt` | 43 项，各有名字、文字、价格、稀有度 | 没有变 | 1.011 [module_record_loaders.cpp:86](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_record_loaders.cpp#L86); 1.174 [modifiers](../reference/formats/item_modifiers.zh-CN.md) | 确定 |
| `mission_types.txt` | 11 种遭遇及其选项 | 不再使用 | 1.011 [module_record_loaders.cpp:86](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_record_loaders.cpp#L86); 1.174 [folders](../reference/formats/folders.zh-CN.md) | 确定 |
| `font_data.xml` | 所有字母共用一张贴图 | Windows 版另读 `page`，即贴图的编号 | 1.011 [winmain_and_menu_screens.cpp:230](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/winmain_and_menu_screens.cpp#L230); 1.174 [fonts](../reference/formats/fonts.zh-CN.md) | 确定 |
| `skeleton_bodies.xml` | 关节的扭转只有一个上限 `bone_twist_limit` | 分为 `bone_twist_limit_min` 与 `…_max`；新增相对平面的限制（`plane_dir_…`、`bone_plane_min`、`…_max`），以及只用于命中或只用于倒下的形状（`for_collision_only`、`for_ragdoll_only`） | 1.011 [config.cpp:859](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L859), [progress_bar_and_load_screens.cpp:186](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/progress_bar_and_load_screens.cpp#L186); 1.174 `0xf2a9e0` | 确定 |

<a id="resources"></a>
## 4 资源与场景

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| `.brf` 文件的开头 | 直接是第一种资源 | 可以以 `rfver` 和版本 1 开头；没有时按旧格式读取 | 1.011 [resource_manager.cpp:1091](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1091); 1.174 [resources](../reference/formats/brf.zh-CN.md) | 确定 |
| 网格的顶点 | 两组贴图坐标；切线在载入时计算 | 版本 1 为一组；带标志 0x10000 时存有切线 | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 [resources](../reference/formats/brf.zh-CN.md) | 确定 |
| 动画 | 骨头的旋转与胯部的移动 | 名称后面的数有相应标志时，另有各骨头的位置 | 1.011 [resource_manager.cpp:668](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L668); 1.174 [resources](../reference/formats/brf.zh-CN.md) | 确定 |
| 资源种类、碰撞体、材质、着色器 | 七种 | 没有变 | 1.011 [resource_manager.cpp:1091](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1091); 1.174 [resources](../reference/formats/brf.zh-CN.md) | 确定 |
| 一个网格的骨头数 | 最多 32 | 没有变 | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 `0xe0dd10` | 确定 |
| 文本格式 `.trf` | 编辑模式下，较新的 `.trf` 会转换为 `.brf` | 程序中仍有这个后缀 | 1.011 [resource_manager.cpp:1185](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1185); 1.174 `0xe3fcc0` | 较有把握 |
| `.sco` 文件 | 最高版本 4：物件、AI 网格、绘制的地面 | 没有变 | 1.011 [scene_container_grid.cpp:207](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_container_grid.cpp#L207), [troop_inventory.cpp:320](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop_inventory.cpp#L320); 1.174 [scene files](../reference/formats/sco.zh-CN.md) | 确定 |

<a id="personal"></a>
## 5 存档与设置

| 文件 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 存档 | 标记 `WRDR`，版本 1011。`Documents\Mount&Blade Savegames\<模组>` | 相同的标记，版本 1174，名字、等级和时间之后内容不同。`Documents\Mount&Blade Warband Savegames\<模组>` | 1.011 [save_game.cpp:155](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/save/save_game.cpp#L155), [winmain_and_menu_screens.cpp:947](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/winmain_and_menu_screens.cpp#L947); 1.174 [saved games](../reference/formats/sav.zh-CN.md) | 确定 |
| 写存档 | 先写入 `new_game.sav`；旧存档改名为 `last_savegame_backup.sav`，再把新文件改为正式名字 | 没有变 | 1.011 [save_game.cpp:70](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/save/save_game.cpp#L70); 1.174 `0xf3ac80` | 确定 |
| 游戏选项 | `options.dat`，二进制；画面设置在 `rgl_config.txt` | 全部在 `rgl_config.txt` | 1.011 [module_option_records.cpp:435](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_option_records.cpp#L435); 1.174 [rgl_config](../reference/settings/rgl_config.zh-CN.md) | 确定 |
| 按键 | `controls.dat`，37 个动作 | `controls.dat`，52 个动作 | 1.011 [keys_page.cpp:263](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/options/keys_page.cpp#L263); 1.174 [controls](../reference/formats/controls.zh-CN.md) | 确定 |
| 语言文件 | 游戏和模组中的 `languages\<语言>\*`，每行 `键∣文字` | 没有变 | 1.011 [poly_mesh_edge_face_ops.cpp:522](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/poly_mesh_edge_face_ops.cpp#L522); 1.174 [languages](../reference/formats/languages.zh-CN.md) | 确定 |

<a id="module-ini"></a>
## 6 `module.ini` 的键

两代共有 64 个键。完整列表与默认值见[参考手册](../reference/settings/module_ini.zh-CN.md)。

| 类别 | 仅 1.174 | 把握 |
|---|---|---|
| 联机 | `has_multiplayer`, `compatible_multiplayer_version_no`, `multiplayer_walk_enabled`, `restrict_attacks_more_in_multiplayer`, `damage_interrupt_attack_threshold_mp`, `no_friendly_fire_for_bots`, `show_multiplayer_gold`, `sync_block_directions`, `sync_ragdoll_effects`, `use_scene_unloading` | 确定 |
| 游戏内容 | `has_single_player`, `has_tutorial`, `has_custom_battle`, `compatible_with_warband`, `compatible_single_player_version_no`, `compatible_savegame_module_version`, `operation_set_version`, `battle_size_min`, `battle_size_max`, `can_use_scene_props_in_single_player` | 确定 |
| 战斗 | `air_friction_arrow`, `air_friction_bullet`, `apply_all_ammo_damage_modifiers`, `crush_through_treshold`, `extra_penetration_factor_soak`, `extra_penetration_factor_reduction`, `shield_penetration_offset`, `shield_penetration_factor`, `lance_pike_effect_speed`, `brace_rotation_limit`, `fall_damage_multiplier`, `shorter_pistol_aiming`, `use_crossbow_as_firearm`, `use_phased_reload`, `can_reload_while_moving`, `disable_attack_while_jumping`, `can_crouch`, `can_run_faster_with_skills` | 确定 |
| 马 | `horses_rear_with_attack`, `horses_try_running_away`, `meek_modifier_speed_bonus`, `timid_modifier_speed_bonus` | 确定 |
| AI 与队形 | `ai_decide_direction_according_to_damage`, `consider_weapon_length_for_weapon_quality`, `use_advanced_formation` | 确定 |
| 成长 | `skill_points_per_level`, `attribute_points_per_level`, `weapon_points_per_level`, `level_boundary_multiplier`, `attribute_required_per_skill_level` | 确定 |
| 大地图 | `map_max_distance`, `map_min_elevation`, `map_max_elevation`, `map_sea_wave_rotation`, `auto_compute_party_radius`, `use_strict_pathfinding_for_ships`, `disable_disband_on_terrain_type` | 确定 |
| 界面 | `can_adjust_camera_distance`, `disable_zoom`, `disable_force_leaving_conversations`, `auto_create_note_indices`, `show_troop_upgrades_button`, `maximum_number_of_notification_messages`, `screenshot_format`, `has_accessories_for_female` | 确定 |
| 画面与载入 | `add_set_neighbors_to_tangent_flag_to_shader`, `disable_high_hdr`, `disable_moveable_flag_optimization`, `dont_load_regular_troop_inventories`, `dont_supress_initial_warnings`, `far_plane_distance`, `fix_gamma_on_dx7_operation_colors`, `give_performance_warnings`, `has_forced_particles`, `load_resource_nofast`, `mission_object_prune_time`, `can_objects_make_sound`, `reduce_texture_loader_memory_usage`, `supports_directx_7`, `use_bordered_shadow_sampler`, `use_case_insensitive_mesh_searches`, `use_texture_degration_cache` | 确定 |

**仅 1.011：**`enable_quick_battles`、`main_menu_font_color_red`、`main_menu_font_color_green`、`main_menu_font_color_blue`。1.174 会忽略它们。依据：1.011 [options_dialog_and_module_tables.cpp:824](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L824)。

<a id="porting"></a>
## 7 移植模组

由以上各表以及[操作](operations.zh-CN.md)、[触发器与脚本](triggers-and-scripts.zh-CN.md)两页得出，要让 1.011 的模组在 1.174 中运行，需要做以下几件事。

| 步骤 | 原因 |
|---|---|
| 把源代码移到《战团》的模块系统并重新编译 | 操作编号、游戏按键和上限都有变化。为 1.011 编译的文件会调用别的操作 |
| 以新系统的 `module_animations.py` 为基础，加入自己的动画 | 文件格式不同，而且程序按位置查找动作 |
| 同样处理 `module_skins.py`、`module_sounds.py`、`module_meshes.py` | 程序会按名字查找更多[条目](../reference/tables/hardcoded_names.zh-CN.md) |
| 补上程序会叫的新脚本 | 没有时使用内置规则，或沿用残留的数值，见[脚本](../reference/scripts.zh-CN.md) |
| 检查 `module.ini` | 新的键决定许多功能，默认值不一定等于 1.011 的行为 |
| 保留网格、碰撞体、贴图和场景 | 可以直接读取 |
| 需要逃兵时写进脚本 | 1.174 的程序没有这一规则，见[战役](campaign.zh-CN.md#healing) |

