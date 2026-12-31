# File formats

**English** · [简体中文](formats.zh-CN.md) · [Contents](README.md)

The files of a module, resources, saved games and settings: what changed, and what that means for a module of 1.011 that is to run in 1.174. The layouts of 1.174 are described field by field in the [manual](../reference/formats/text_files.md).

[1 Summary](#summary) · [2 Text files of a module](#module-files) · [3 Files in `Data`](#data-files) · [4 Resources and scenes](#resources) · [5 Saved games and settings](#personal) · [6 Keys of `module.ini`](#module-ini) · [7 Bringing a module over](#porting)

<a id="summary"></a>
## 1 Summary

- Most text files of a module have the same layout in both games. Five changed: `troops.txt`, `item_kinds1.txt`, `sounds.txt`, `conversation.txt` and `actions.txt`. 1.174 still reads the old form of the first four.
- `actions.txt` has two numbers of flags for each action instead of one. An old file cannot be read.
- That a file can be read does not make it right: script operations, animations and the entries the program looks for by name have changed as well.
- Resource files of 1.011 can be read by 1.174. The other way round fails as soon as a file has the new marker at its beginning.
- Saved games are not exchangeable.
- `module.ini` knows 146 keys instead of 68. Four were dropped.

<a id="module-files"></a>
## 2 Text files of a module

| File | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| `troops.txt` | Version 1 | Version 2: a picture (`image`) behind the plural name. Version 1 is still read | 1.011 [map_builder_and_data_load.cpp:1222](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L1222); 1.174 [troops](../reference/formats/troops.md) | certain |
| `item_kinds1.txt` | Version 2; version 1 has no triggers | Version 3: a list of the factions that sell the item. Versions 1 and 2 are still read | 1.011 [editor_selection_and_translation.cpp:1212](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/editor_selection_and_translation.cpp#L1212); 1.174 [items](../reference/formats/item_kinds1.md) | certain |
| `sounds.txt` | Version 2: a sound lists the numbers of its recordings | Version 3: with a culture for each recording, 0 for all. Version 2 is still read | 1.011 [config.cpp:1778](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1778); 1.174 [sounds](../reference/formats/sounds.md) | certain |
| `conversation.txt` | Version 1 | Version 2: a file with the spoken line, or `NO_VOICEOVER`. Version 1 is still read | 1.011 [dialog_manager.cpp:221](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L221); 1.174 [conversation](../reference/formats/conversation.md) | certain |
| `actions.txt` | One number of flags; its highest byte is the priority | Two numbers: `acf_…` flags and `amf_…` flags with the priority. **The file has no version number; an old one is misread** | 1.011 [options_dialog_and_module_tables.cpp:1311](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1311); 1.174 [actions](../reference/formats/actions.md) | certain |
| `mission_templates.txt` | Entry points 0 to 64; at most 8 items given to an entry | Entry points 0 to 127; at most 10 items | 1.011 [config.cpp:1647](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1647); 1.174 [mission templates](../reference/formats/mission_templates.md) | certain |
| `scene_props.txt` | Flags of 32 bits | Flags of 64 bits; same layout | 1.011 [poly_mesh_edge_face_ops.cpp:677](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/poly_mesh_edge_face_ops.cpp#L677); 1.174 [scene props](../reference/formats/scene_props.md) | certain |
| `info_pages.txt` | — | New: the pages "game concepts". May be missing | 1.174 [info pages](../reference/formats/info_pages.md) | certain |
| `postfx.txt` | — | New: exposure, bloom and colours. When it is missing, built-in values are used | 1.174 [postfx](../reference/formats/postfx.md) | certain |
| Statements in all files | Number of the operation, number of parameters, parameters of 64 bits | unchanged; for the numbers see [operations](operations.md) | 1.011 [dialog_manager.cpp:201](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L201); 1.174 [statements](../reference/formats/statements.md) | certain |
| Trigger lists | Simple triggers and triggers with conditions | unchanged | 1.011 [options_dialog_and_module_tables.cpp:1206](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1206); 1.174 [triggers](../reference/formats/trigger_list.md) | certain |
| `menus.txt`, `scenes.txt`, `quests.txt`, `factions.txt`, `skills.txt`, `party_templates.txt`, `parties.txt` | — | unchanged | 1.011 [map_builder_and_data_load.cpp:1428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L1428), [config.cpp:1723](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1723), [options_dialog_and_module_tables.cpp:1396](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1396); 1.174 [text files](../reference/formats/text_files.md) | certain |
| `skins.txt`, `particle_systems.txt`, `tableau_materials.txt`, `presentations.txt`, `map_icons.txt`, `meshes.txt`, `strings.txt`, `quick_strings.txt`, `scripts.txt` | — | unchanged | 1.011 [progress_bar_and_load_screens.cpp:1208](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/progress_bar_and_load_screens.cpp#L1208), [config.cpp:1498](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1498), [editor_selection_and_translation.cpp:1270](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/editor_selection_and_translation.cpp#L1270), [module_files_loader.cpp:124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_files_loader.cpp#L124); 1.174 [text files](../reference/formats/text_files.md) | certain |
| Which version the program looks at | Only that of `item_kinds1.txt` | Those of the four files above | 1.011 [module_files_loader.cpp:124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_files_loader.cpp#L124); 1.174 [text files](../reference/formats/text_files.md) | certain |

<a id="data-files"></a>
## 3 Files in `Data`

| File | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Where they are read | Only from the game folder | From the module when it has them, otherwise from the game folder | 1.011 [module_record_loaders.cpp:86](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_record_loaders.cpp#L86); 1.174 [folders](../reference/formats/folders.md) | certain |
| `skyboxes.txt` | 14 values for each sky | One more behind the strength of the flare: the name of an entry of `postfx.txt`. **Old files are misread** | 1.011 [config.cpp:1670](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1670); 1.174 [skies](../reference/formats/skyboxes.md) | certain |
| `flora_kinds.txt` | Name, flags, meshes with bodies | With certain flags also other meshes for each and two numbers for growing in groups | 1.011 [poly_mesh_edge_face_ops.cpp:625](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/poly_mesh_edge_face_ops.cpp#L625); 1.174 [plants](../reference/formats/flora_kinds.md) | certain |
| `ground_specs.txt` | Name, flags, material, scale, second material | With flag 4 also a colour | 1.011 [config.cpp:1883](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1883); 1.174 [ground](../reference/formats/ground_specs.md) | certain |
| `item_modifiers.txt` | 43 entries of name, text, price, rarity | unchanged | 1.011 [module_record_loaders.cpp:86](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_record_loaders.cpp#L86); 1.174 [modifiers](../reference/formats/item_modifiers.md) | certain |
| `mission_types.txt` | 11 kinds of encounters with their choices | Not used any more | 1.011 [module_record_loaders.cpp:86](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_record_loaders.cpp#L86); 1.174 [folders](../reference/formats/folders.md) | certain |
| `font_data.xml` | One picture for all letters | The Windows version also reads `page`, the number of the picture | 1.011 [winmain_and_menu_screens.cpp:230](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/winmain_and_menu_screens.cpp#L230); 1.174 [fonts](../reference/formats/fonts.md) | certain |
| `skeleton_bodies.xml` | One limit for the twist of a joint, `bone_twist_limit` | Two, `bone_twist_limit_min` and `…_max`; new are limits against a plane (`plane_dir_…`, `bone_plane_min`, `…_max`) and bodies only for hits or only for falling (`for_collision_only`, `for_ragdoll_only`) | 1.011 [config.cpp:859](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L859), [progress_bar_and_load_screens.cpp:186](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/progress_bar_and_load_screens.cpp#L186); 1.174 `0xf2a9e0` | certain |

<a id="resources"></a>
## 4 Resources and scenes

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Beginning of a `.brf` file | The first kind of resource | May begin with `rfver` and the version 1; without it the file is read in the old form | 1.011 [resource_manager.cpp:1091](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1091); 1.174 [resources](../reference/formats/brf.md) | certain |
| Points of a mesh | Two pairs of texture coordinates; tangents are worked out while loading | In version 1 one pair, and tangents when flag 0x10000 is set | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 [resources](../reference/formats/brf.md) | certain |
| Animations | Rotations of the bones and the path of the hips | Also positions of single bones, when the number behind the name says so | 1.011 [resource_manager.cpp:668](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L668); 1.174 [resources](../reference/formats/brf.md) | certain |
| Kinds of resources, bodies, materials, shaders | Seven kinds | unchanged | 1.011 [resource_manager.cpp:1091](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1091); 1.174 [resources](../reference/formats/brf.md) | certain |
| Bones in a mesh | At most 32 | unchanged | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 `0xe0dd10` | certain |
| Text form `.trf` | In edit mode a newer `.trf` is turned into a `.brf` | The ending is still known to the program | 1.011 [resource_manager.cpp:1185](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1185); 1.174 `0xe3fcc0` | likely |
| `.sco` files | Versions up to 4: props, AI mesh, painted ground | unchanged | 1.011 [scene_container_grid.cpp:207](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_container_grid.cpp#L207), [troop_inventory.cpp:320](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop_inventory.cpp#L320); 1.174 [scene files](../reference/formats/sco.md) | certain |

<a id="personal"></a>
## 5 Saved games and settings

| File | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Saved games | Marker `WRDR`, version 1011. `Documents\Mount&Blade Savegames\<module>` | The same marker, version 1174, other content behind the name, level and time. `Documents\Mount&Blade Warband Savegames\<module>` | 1.011 [save_game.cpp:155](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/save/save_game.cpp#L155), [winmain_and_menu_screens.cpp:947](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/winmain_and_menu_screens.cpp#L947); 1.174 [saved games](../reference/formats/sav.md) | certain |
| Writing a saved game | Into `new_game.sav`; the old one becomes `last_savegame_backup.sav`, then the new one gets its name | unchanged | 1.011 [save_game.cpp:70](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/save/save_game.cpp#L70); 1.174 `0xf3ac80` | certain |
| Game options | `options.dat`, binary; graphics in `rgl_config.txt` | Everything in `rgl_config.txt` | 1.011 [module_option_records.cpp:435](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/module_option_records.cpp#L435); 1.174 [rgl_config](../reference/settings/rgl_config.md) | certain |
| Keys | `controls.dat` with 37 actions | `controls.dat` with 52 actions | 1.011 [keys_page.cpp:263](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/options/keys_page.cpp#L263); 1.174 [controls](../reference/formats/controls.md) | certain |
| Languages | `languages\<language>\*` in the game and the module, lines `key∣text` | unchanged | 1.011 [poly_mesh_edge_face_ops.cpp:522](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/poly_mesh_edge_face_ops.cpp#L522); 1.174 [languages](../reference/formats/languages.md) | certain |

<a id="module-ini"></a>
## 6 Keys of `module.ini`

64 keys exist in both games. The complete list with standard values is in the [manual](../reference/settings/module_ini.md).

| Group | Only in 1.174 | Confidence |
|---|---|---|
| Multiplayer | `has_multiplayer`, `compatible_multiplayer_version_no`, `multiplayer_walk_enabled`, `restrict_attacks_more_in_multiplayer`, `damage_interrupt_attack_threshold_mp`, `no_friendly_fire_for_bots`, `show_multiplayer_gold`, `sync_block_directions`, `sync_ragdoll_effects`, `use_scene_unloading` | certain |
| Parts of the game | `has_single_player`, `has_tutorial`, `has_custom_battle`, `compatible_with_warband`, `compatible_single_player_version_no`, `compatible_savegame_module_version`, `operation_set_version`, `battle_size_min`, `battle_size_max`, `can_use_scene_props_in_single_player` | certain |
| Combat | `air_friction_arrow`, `air_friction_bullet`, `apply_all_ammo_damage_modifiers`, `crush_through_treshold`, `extra_penetration_factor_soak`, `extra_penetration_factor_reduction`, `shield_penetration_offset`, `shield_penetration_factor`, `lance_pike_effect_speed`, `brace_rotation_limit`, `fall_damage_multiplier`, `shorter_pistol_aiming`, `use_crossbow_as_firearm`, `use_phased_reload`, `can_reload_while_moving`, `disable_attack_while_jumping`, `can_crouch`, `can_run_faster_with_skills` | certain |
| Horses | `horses_rear_with_attack`, `horses_try_running_away`, `meek_modifier_speed_bonus`, `timid_modifier_speed_bonus` | certain |
| AI and formations | `ai_decide_direction_according_to_damage`, `consider_weapon_length_for_weapon_quality`, `use_advanced_formation` | certain |
| Growth | `skill_points_per_level`, `attribute_points_per_level`, `weapon_points_per_level`, `level_boundary_multiplier`, `attribute_required_per_skill_level` | certain |
| World map | `map_max_distance`, `map_min_elevation`, `map_max_elevation`, `map_sea_wave_rotation`, `auto_compute_party_radius`, `use_strict_pathfinding_for_ships`, `disable_disband_on_terrain_type` | certain |
| Interface | `can_adjust_camera_distance`, `disable_zoom`, `disable_force_leaving_conversations`, `auto_create_note_indices`, `show_troop_upgrades_button`, `maximum_number_of_notification_messages`, `screenshot_format`, `has_accessories_for_female` | certain |
| Picture and loading | `add_set_neighbors_to_tangent_flag_to_shader`, `disable_high_hdr`, `disable_moveable_flag_optimization`, `dont_load_regular_troop_inventories`, `dont_supress_initial_warnings`, `far_plane_distance`, `fix_gamma_on_dx7_operation_colors`, `give_performance_warnings`, `has_forced_particles`, `load_resource_nofast`, `mission_object_prune_time`, `can_objects_make_sound`, `reduce_texture_loader_memory_usage`, `supports_directx_7`, `use_bordered_shadow_sampler`, `use_case_insensitive_mesh_searches`, `use_texture_degration_cache` | certain |

**Only in 1.011:** `enable_quick_battles`, `main_menu_font_color_red`, `main_menu_font_color_green`, `main_menu_font_color_blue`. 1.174 passes over them. Basis: 1.011 [options_dialog_and_module_tables.cpp:824](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L824).

<a id="porting"></a>
## 7 Bringing a module over

What has to be done to run a module of 1.011 in 1.174, following from the tables above and the pages on [operations](operations.md) and [triggers and scripts](triggers-and-scripts.md).

| Step | Why |
|---|---|
| Move the source to the module system of Warband and compile it again | Operation numbers, game keys and limits changed. Texts compiled for 1.011 would call other operations |
| Take `module_animations.py` from the new system and put own animations into it | The file has another layout, and the program finds its actions by position |
| Take `module_skins.py`, `module_sounds.py`, `module_meshes.py` in the same way | The program looks for more [entries by name](../reference/tables/hardcoded_names.md) |
| Add the new scripts called by the program | Without them built-in rules apply, or numbers are left over, see [scripts](../reference/scripts.md) |
| Go through `module.ini` | New keys decide on features, 1.011 behaviour is not always the standard |
| Keep meshes, bodies, textures and scenes | They are read as they are |
| Write the check for deserters into a script if it is wanted | The program of 1.174 has none, see [campaign](campaign.md#healing) |

