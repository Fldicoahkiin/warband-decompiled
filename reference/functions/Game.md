# Functions of `Game`

**English** · [简体中文](Game.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Game.md)

92 functions, of which 57 were found on macOS and 85 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_battle(rglVec2 const&, int, int)` | [`0xe7b520`](../../linux/game/Game/add_battle.c) 1,389 | [`0x100919316`](../../mac/game/Game/add_battle.c) 444 | [`0x558cf0`](../../windows/game/Game/add_battle.c) 621 |
| `add_experience_to_party(int, float)` | [`0x105db90`](../../linux/game/Game/add_experience_to_party.c) 689 |  | [`0x5490f0`](../../windows/game/Game/add_experience_to_party.c) 667 |
| `add_gold_to_troop(int, int)` | [`0xeebff0`](../../linux/game/Game/add_gold_to_troop.c) 530 | [`0x1009cb96a`](../../mac/game/Game/add_gold_to_troop.c) 456 | [`0x547130`](../../windows/game/Game/add_gold_to_troop.c) 352 |
| `add_info_mesh(rglStrategic_entity*)` | [`0xf14180`](../../linux/game/Game/add_info_mesh.c) 284 | [`0x100919b1c`](../../mac/game/Game/add_info_mesh.c) 240 | [`0x552c90`](../../windows/game/Game/add_info_mesh.c) 169 |
| `add_item_to_player_inventory(int, int)` | [`0x105bac0`](../../linux/game/Game/add_item_to_player_inventory.c) 717 | [`0x100ae5e68`](../../mac/game/Game/add_item_to_player_inventory.c) 661 | [`0x546160`](../../windows/game/Game/add_item_to_player_inventory.c) 528 |
| `add_map_event_to_scene(int)` | [`0xe7b030`](../../linux/game/Game/add_map_event_to_scene.c) 1,187 | [`0x10091953a`](../../mac/game/Game/add_map_event_to_scene.c) 1,300 | [`0x558170`](../../windows/game/Game/add_map_event_to_scene.c) 892 |
| `add_merchandise_to_troop(int, int, int, int)` | [`0x10615f0`](../../linux/game/Game/add_merchandise_to_troop.c) 1,946 | [`0x100ae5b68`](../../mac/game/Game/add_merchandise_to_troop.c) 718 | [`0x550740`](../../windows/game/Game/add_merchandise_to_troop.c) 675 |
| `add_party_to_scene(int)` | [`0xf80970`](../../linux/game/Game/add_party_to_scene.c) 1,481 | [`0x1009c68c0`](../../mac/game/Game/add_party_to_scene.c) 750 | [`0x5584f0`](../../windows/game/Game/add_party_to_scene.c) 687 |
| `add_track(int, rglVec3 const&, float const&)` | [`0xe79e10`](../../linux/game/Game/add_track.c) 464 |  | [`0x55eb60`](../../windows/game/Game/add_track.c) 323 |
| `add_troops_to_party(int, int, int, bool)` | [`0x105e070`](../../linux/game/Game/add_troops_to_party.c) 517 | [`0x100ae6490`](../../mac/game/Game/add_troops_to_party.c) 320 | [`0x54f8c0`](../../windows/game/Game/add_troops_to_party.c) 292 |
| `add_xp_as_reward(int)` | [`0x105d1d0`](../../linux/game/Game/add_xp_as_reward.c) 300 |  | [`0x548470`](../../windows/game/Game/add_xp_as_reward.c) 307 |
| `add_xp_to_troop(int, int)` | [`0xee8cd0`](../../linux/game/Game/add_xp_to_troop.c) 2,390 | [`0x10099c862`](../../mac/game/Game/add_xp_to_troop.c) 1,763 | [`0x4acd60`](../../windows/game/Game/add_xp_to_troop.c) 1,517 |
| `attach_party_to_party(int, int)` | [`0x1061f10`](../../linux/game/Game/attach_party_to_party.c) 420 | [`0x10091925a`](../../mac/game/Game/attach_party_to_party.c) 188 | [`0x54fab0`](../../windows/game/Game/attach_party_to_party.c) 405 |
| `build_map_mesh()` | [`0xfa8ae0`](../../linux/game/Game/build_map_mesh.c) 12,003 | [`0x1009db694`](../../mac/game/Game/build_map_mesh.c) 12,119 | [`0x5d1420`](../../windows/game/Game/build_map_mesh.c) 10,296 |
| `cancel_quest(int)` | [`0x105a150`](../../linux/game/Game/cancel_quest.c) 365 |  | [`0x545b50`](../../windows/game/Game/cancel_quest.c) 324 |
| `change_day()` | [`0xf0bcd0`](../../linux/game/Game/change_day.c) 1,808 |  | [`0x5920b0`](../../windows/game/Game/change_day.c) 1,437 |
| `change_hour()` | [`0xf099b0`](../../linux/game/Game/change_hour.c) 1,517 |  | [`0x591d10`](../../windows/game/Game/change_hour.c) 913 |
| `collect_attached_parties_aux(int, Party&)` | [`0xe790e0`](../../linux/game/Game/collect_attached_parties_aux.c) 2,760 |  |  |
| `compute_number_advantage(int, int, int)` | [`0xf0e5a0`](../../linux/game/Game/compute_number_advantage.c) 788 | [`0x10094953c`](../../mac/game/Game/compute_number_advantage.c) 651 | [`0x548c80`](../../windows/game/Game/compute_number_advantage.c) 874 |
| `conclude_quest(int)` | [`0x1059fa0`](../../linux/game/Game/conclude_quest.c) 365 |  | [`0x5459e0`](../../windows/game/Game/conclude_quest.c) 326 |
| `count_item_instances_on_troop(int, int, bool)` | [`0x1059310`](../../linux/game/Game/count_item_instances_on_troop.c) 167 | [`0x100ae7978`](../../mac/game/Game/count_item_instances_on_troop.c) 149 | [`0x5404c0`](../../windows/game/Game/count_item_instances_on_troop.c) 185 |
| `count_troops_in_party(int, int, bool)` | [`0x105d300`](../../linux/game/Game/count_troops_in_party.c) 763 | [`0x100ae67a2`](../../mac/game/Game/count_troops_in_party.c) 219 | [`0x5473c0`](../../windows/game/Game/count_troops_in_party.c) 405 |
| `create_hero_party(int, rglVec3)` | [`0x106a420`](../../linux/game/Game/create_hero_party.c) 987 |  | [`0x559380`](../../windows/game/Game/create_hero_party.c) 338 |
| `create_party_from_template(rglVec2, int)` | [`0xf80fa0`](../../linux/game/Game/create_party_from_template.c) 1,181 | [`0x1009c6536`](../../mac/game/Game/create_party_from_template.c) 589 | [`0x558f60`](../../windows/game/Game/create_party_from_template.c) 1,047 |
| `detach_party(int)` | [`0xe781d0`](../../linux/game/Game/detach_party.c) 384 | [`0x10090ec14`](../../mac/game/Game/detach_party.c) 348 | [`0x54b5f0`](../../windows/game/Game/detach_party.c) 607 |
| `distribute_party_among_party_group(Party const&, int)` | [`0x105eea0`](../../linux/game/Game/distribute_party_among_party_group.c) 2,400 |  | [`0x550340`](../../windows/game/Game/distribute_party_among_party_group.c) 479 |
| `ensure_inventory_space(int, int)` | [`0x105b810`](../../linux/game/Game/ensure_inventory_space.c) 670 |  | [`0x545eb0`](../../windows/game/Game/ensure_inventory_space.c) 671 |
| `fail_quest(int)` | [`0x1059df0`](../../linux/game/Game/fail_quest.c) 365 |  | [`0x545870`](../../windows/game/Game/fail_quest.c) 326 |
| `finish_quest(int)` | [`0x1059a20`](../../linux/game/Game/finish_quest.c) 466 |  | [`0x545580`](../../windows/game/Game/finish_quest.c) 348 |
| `Game()` | [`0xf08e50`](../../linux/game/Game/Game.c) 2,339 |  | [`0x597c30`](../../windows/game/Game/Game.c) 1,027 |
| `get_accessible_point_near_pos(rglVec2, float, rglVec2&)` | [`0x105b130`](../../linux/game/Game/get_accessible_point_near_pos.c) 696 | [`0x100ae52a6`](../../mac/game/Game/get_accessible_point_near_pos.c) 408 | [`0x547680`](../../windows/game/Game/get_accessible_point_near_pos.c) 441 |
| `get_all_attached_parties_aux(int, int*, int&)` | [`0xe77d40`](../../linux/game/Game/get_all_attached_parties_aux.c) 166 | [`0x10090e06e`](../../mac/game/Game/get_all_attached_parties_aux.c) 181 | [`0x548a20`](../../windows/game/Game/get_all_attached_parties_aux.c) 286 |
| `get_color_from_stance(float, int)` | [`0xeea0a0`](../../linux/game/Game/get_color_from_stance.c) 369 | [`0x100913186`](../../mac/game/Game/get_color_from_stance.c) 268 | [`0x559a60`](../../windows/game/Game/get_color_from_stance.c) 495 |
| `get_height_at_point(rglScene*, rglVec2 const&, float&)` | [`0xeeabd0`](../../linux/game/Game/get_height_at_point.c) 730 | [`0x1009fee5c`](../../mac/game/Game/get_height_at_point.c) 306 | [`0x503a80`](../../windows/game/Game/get_height_at_point.c) 445 ? |
| `get_instance_no_by_party_id(int, int, int, int)` | [`0x105b6b0`](../../linux/game/Game/get_instance_no_by_party_id.c) 337 |  | [`0x5479f0`](../../windows/game/Game/get_instance_no_by_party_id.c) 124 |
| `get_item_price(Item const&, int, bool, bool, bool)` | [`0x106a910`](../../linux/game/Game/get_item_price.c) 839 |  |  |
| `get_money_string(int)` | [`0xeebd00`](../../linux/game/Game/get_money_string.c) 211 | [`0x1009c730c`](../../mac/game/Game/get_money_string.c) 250 | [`0x545d10`](../../windows/game/Game/get_money_string.c) 166 |
| `get_quad_at_point(rglVec2 const&, rglQuad*)` | [`0xe77630`](../../linux/game/Game/get_quad_at_point.c) 157 |  | [`0x53f9c0`](../../windows/game/Game/get_quad_at_point.c) 22 ? |
| `get_random_item_kind(int, int, int, int)` | [`0x105a490`](../../linux/game/Game/get_random_item_kind.c) 914 | [`0x100ae7b58`](../../mac/game/Game/get_random_item_kind.c) 545 | [`0x540950`](../../windows/game/Game/get_random_item_kind.c) 510 |
| `get_random_point_near_pos(rglVec2, float, rglVec2&, bool)` | [`0x105b3f0`](../../linux/game/Game/get_random_point_near_pos.c) 691 | [`0x100ae65d0`](../../mac/game/Game/get_random_point_near_pos.c) 465 | [`0x547840`](../../windows/game/Game/get_random_point_near_pos.c) 419 |
| `get_random_troop(int, bool)` | [`0x105a850`](../../linux/game/Game/get_random_troop.c) 231 | [`0x100ae7a0e`](../../mac/game/Game/get_random_troop.c) 231 | [`0x540b50`](../../windows/game/Game/get_random_troop.c) 235 |
| `get_terrain_material(int)` | [`0xeea220`](../../linux/game/Game/get_terrain_material.c) 1,048 |  | [`0x57cfd0`](../../windows/game/Game/get_terrain_material.c) 855 |
| `get_total_counts_in_party_aux(int, int&, int&, int&, int&)` | [`0xe77fc0`](../../linux/game/Game/get_total_counts_in_party_aux.c) 506 | [`0x100912f86`](../../mac/game/Game/get_total_counts_in_party_aux.c) 511 | [`0x5486a0`](../../windows/game/Game/get_total_counts_in_party_aux.c) 832 |
| `get_total_party_strength(int)` | [`0xe77df0`](../../linux/game/Game/get_total_party_strength.c) 446 | [`0x100910978`](../../mac/game/Game/get_total_party_strength.c) 420 | [`0x55cd50`](../../windows/game/Game/get_total_party_strength.c) 517 |
| `get_track_frame(Track&)` | [`0xe776e0`](../../linux/game/Game/get_track_frame.c) 1,027 | [`0x10090f0d4`](../../mac/game/Game/get_track_frame.c) 850 | [`0x55a780`](../../windows/game/Game/get_track_frame.c) 574 |
| `get_troop_join_cost(int)` | [`0xeec2d0`](../../linux/game/Game/get_troop_join_cost.c) 230 | [`0x1009c3a34`](../../mac/game/Game/get_troop_join_cost.c) 104 | [`0x540f30`](../../windows/game/Game/get_troop_join_cost.c) 96 |
| `get_troop_wage(int)` | [`0xeec240`](../../linux/game/Game/get_troop_wage.c) 128 | [`0x1009c7426`](../../mac/game/Game/get_troop_wage.c) 137 | [`0x540ea0`](../../windows/game/Game/get_troop_wage.c) 138 |
| `import_character(rglIni_file&)` | [`0xeec3c0`](../../linux/game/Game/import_character.c) 1,617 | [`0x10096c1a2`](../../mac/game/Game/import_character.c) 2,061 | [`0x583910`](../../windows/game/Game/import_character.c) 1,446 |
| `inflict_casualties_to_party_group(int, int, Party*)` | [`0x105e8f0`](../../linux/game/Game/inflict_casualties_to_party_group.c) 1,426 | [`0x100ae698a`](../../mac/game/Game/inflict_casualties_to_party_group.c) 1,170 | [`0x54ff80`](../../windows/game/Game/inflict_casualties_to_party_group.c) 948 |
| `init_map()` | [`0xf1c170`](../../linux/game/Game/init_map.c) 2,879 |  | [`0x5b62c0`](../../windows/game/Game/init_map.c) 245 |
| `launch()` | [`0xfaba90`](../../linux/game/Game/launch.c) 3,687 |  | [`0x5de2b0`](../../windows/game/Game/launch.c) 1,635 |
| `load_map_data()` | [`0xf29450`](../../linux/game/Game/load_map_data.c) 896 |  | [`0x5ad800`](../../windows/game/Game/load_map_data.c) 254 |
| `load_module_data(int)` | [`0xf2d070`](../../linux/game/Game/load_module_data.c) 14,917 | [`0x1009d723e`](../../mac/game/Game/load_module_data.c) 15,604 | [`0x6189a0`](../../windows/game/Game/load_module_data.c) 4,251 |
| `load_scene_and_check_crc(int const&, rglString const&, unsigned long long const&, unsigned long long const&)` | [`0xe99c90`](../../linux/game/Game/load_scene_and_check_crc.c) 5,515 |  | [`0x475e90`](../../windows/game/Game/load_scene_and_check_crc.c) 793 |
| `load_state(rglIO_Stream&)` | [`0xf43670`](../../linux/game/Game/load_state.c) 8,974 | [`0x1009d32ac`](../../mac/game/Game/load_state.c) 14,946 | [`0x5bbd60`](../../windows/game/Game/load_state.c) 434 |
| `load_state_of_items(rglIO_Stream&)` | [`0xee7480`](../../linux/game/Game/load_state_of_items.c) 1,924 |  | [`0x5adbc0`](../../windows/game/Game/load_state_of_items.c) 152 |
| `load_state_of_party_templates(rglIO_Stream&)` | [`0xee6ec0`](../../linux/game/Game/load_state_of_party_templates.c) 1,407 |  | [`0x5ada50`](../../windows/game/Game/load_state_of_party_templates.c) 361 |
| `load_state_of_troops(rglIO_Stream&)` | [`0xee7cb0`](../../linux/game/Game/load_state_of_troops.c) 3,183 | [`0x1009dff26`](../../mac/game/Game/load_state_of_troops.c) 591 |  |
| `mod_direct(char const*)` | [`0xeeaa30`](../../linux/game/Game/mod_direct.c) 345 | [`0x1009b8990`](../../mac/game/Game/mod_direct.c) 479 | [`0x490fe0`](../../windows/game/Game/mod_direct.c) 312 |
| `party_add_template(int, int, int)` | [`0x105e290`](../../linux/game/Game/party_add_template.c) 374 | [`0x1009c6be0`](../../mac/game/Game/party_add_template.c) 215 | [`0x54f9f0`](../../windows/game/Game/party_add_template.c) 185 |
| `party_can_join_party(int, int, bool) const` | [`0x105ac70`](../../linux/game/Game/party_can_join_party.c) 1,168 | [`0x100ae4296`](../../mac/game/Game/party_can_join_party.c) 560 | [`0x548b40`](../../windows/game/Game/party_can_join_party.c) 320 |
| `party_join_party(int, int, bool)` | [`0x105f960`](../../linux/game/Game/party_join_party.c) 810 | [`0x100ae54c4`](../../mac/game/Game/party_join_party.c) 508 | [`0x550530`](../../windows/game/Game/party_join_party.c) 465 |
| `party_upgrade_with_xp(int, float, int)` | [`0x105e410`](../../linux/game/Game/party_upgrade_with_xp.c) 1,200 |  | [`0x5509f0`](../../windows/game/Game/party_upgrade_with_xp.c) 1,215 |
| `place_temp_party_on_map()` | [`0xf81450`](../../linux/game/Game/place_temp_party_on_map.c) 1,458 |  | [`0x5de940`](../../windows/game/Game/place_temp_party_on_map.c) 783 |
| `process_dead(int)` | [`0xf1fd20`](../../linux/game/Game/process_dead.c) 653 | [`0x10090e1e2`](../../mac/game/Game/process_dead.c) 311 | [`0x55e980`](../../windows/game/Game/process_dead.c) 271 |
| `process_wounded_heroes(int)` | [`0xf0e8d0`](../../linux/game/Game/process_wounded_heroes.c) 125 | [`0x10093e1be`](../../mac/game/Game/process_wounded_heroes.c) 128 |  |
| `quick_attach_party_to_current_battle(int, int)` | [`0x10620d0`](../../linux/game/Game/quick_attach_party_to_current_battle.c) 186 |  | [`0x54fc50`](../../windows/game/Game/quick_attach_party_to_current_battle.c) 145 |
| `refill_ammo_all()` | [`0xeeaec0`](../../linux/game/Game/refill_ammo_all.c) 3,382 | [`0x1009b7f2a`](../../mac/game/Game/refill_ammo_all.c) 1,214 | [`0x57f4c0`](../../windows/game/Game/refill_ammo_all.c) 2,952 |
| `remove_gold_from_troop(int, int)` | [`0xeebdf0`](../../linux/game/Game/remove_gold_from_troop.c) 457 | [`0x1009cc73e`](../../mac/game/Game/remove_gold_from_troop.c) 456 | [`0x547290`](../../windows/game/Game/remove_gold_from_troop.c) 300 |
| `remove_items_from_troop(int, int, int, bool)` | [`0x10593c0`](../../linux/game/Game/remove_items_from_troop.c) 550 | [`0x100ae611e`](../../mac/game/Game/remove_items_from_troop.c) 338 | [`0x5405f0`](../../windows/game/Game/remove_items_from_troop.c) 206 |
| `remove_party(int)` | [`0xe78370`](../../linux/game/Game/remove_party.c) 1,326 | [`0x10090ed70`](../../mac/game/Game/remove_party.c) 693 | [`0x54bec0`](../../windows/game/Game/remove_party.c) 983 |
| `remove_troops_from_party(int, int, int, bool, bool)` | [`0xe78c80`](../../linux/game/Game/remove_troops_from_party.c) 1,074 | [`0x100913dde`](../../mac/game/Game/remove_troops_from_party.c) 320 | [`0x551d70`](../../windows/game/Game/remove_troops_from_party.c) 578 |
| `run_game_script(int, int, int)` | [`0xe77af0`](../../linux/game/Game/run_game_script.c) 243 | [`0x1008eb6ae`](../../mac/game/Game/run_game_script.c) 157 | [`0x488650`](../../windows/game/Game/run_game_script.c) 181 |
| `run_game_script_6_vals(int, int, int, int, int, int, int)` | [`0xe9b360`](../../linux/game/Game/run_game_script_6_vals.c) 285 | [`0x100a12258`](../../mac/game/Game/run_game_script_6_vals.c) 187 | [`0x46d290`](../../windows/game/Game/run_game_script_6_vals.c) 245 |
| `save_scene_objects(int)` | [`0xf06340`](../../linux/game/Game/save_scene_objects.c) 1,646 | [`0x1009b88e2`](../../mac/game/Game/save_scene_objects.c) 173 |  |
| `save_state_of_game(rglIO_Stream&)` | [`0xee89d0`](../../linux/game/Game/save_state_of_game.c) 732 | [`0x10093c69c`](../../mac/game/Game/save_state_of_game.c) 823 | [`0x5401f0`](../../windows/game/Game/save_state_of_game.c) 681 |
| `save_state_of_parties(rglIO_Stream&)` | [`0xf3a410`](../../linux/game/Game/save_state_of_parties.c) 2,123 | [`0x10093d5d0`](../../mac/game/Game/save_state_of_parties.c) 1,048 | [`0x5519c0`](../../windows/game/Game/save_state_of_parties.c) 424 |
| `set_info_mesh(rglMesh*, rglString const&, bool, unsigned int, float const&)` | [`0xe7ae20`](../../linux/game/Game/set_info_mesh.c) 521 | [`0x100913292`](../../mac/game/Game/set_info_mesh.c) 216 | [`0x558080`](../../windows/game/Game/set_info_mesh.c) 233 |
| `setup_slot_troop_overlay(Troop const&, rglVec2 const&, int)` | [`0x10595f0`](../../linux/game/Game/setup_slot_troop_overlay.c) 504 |  | [`0x545240`](../../windows/game/Game/setup_slot_troop_overlay.c) 269 |
| `start_encounter(int, int)` | [`0xe7baf0`](../../linux/game/Game/start_encounter.c) 1,169 | [`0x100918f28`](../../mac/game/Game/start_encounter.c) 743 | [`0x559550`](../../windows/game/Game/start_encounter.c) 737 |
| `start_new()` | [`0xf45a40`](../../linux/game/Game/start_new.c) 10,833 |  | [`0x5b6800`](../../windows/game/Game/start_new.c) 2,511 |
| `start_quest(int, int)` | [`0x1059810`](../../linux/game/Game/start_quest.c) 460 | [`0x100ae58b6`](../../mac/game/Game/start_quest.c) 481 | [`0x545380`](../../windows/game/Game/start_quest.c) 469 |
| `succeed_quest(int)` | [`0x1059c40`](../../linux/game/Game/succeed_quest.c) 365 |  | [`0x545700`](../../windows/game/Game/succeed_quest.c) 326 |
| `tick(float)` | [`0xfba850`](../../linux/game/Game/tick.c) 3,136 |  | [`0x5dec80`](../../windows/game/Game/tick.c) 2,106 |
| `troop_get_skill_level(int const&, int const&, bool)` | [`0xeebc50`](../../linux/game/Game/troop_get_skill_level.c) 165 | [`0x1009098b0`](../../mac/game/Game/troop_get_skill_level.c) 151 | [`0x48b5d0`](../../windows/game/Game/troop_get_skill_level.c) 155 |
| `update_average_difficulty_rating()` | [`0x105a300`](../../linux/game/Game/update_average_difficulty_rating.c) 399 | [`0x100991b38`](../../mac/game/Game/update_average_difficulty_rating.c) 262 | [`0x5407d0`](../../windows/game/Game/update_average_difficulty_rating.c) 251 |
| `update_opacities(float)` | [`0xf0f410`](../../linux/game/Game/update_opacities.c) 2,002 |  | [`0x591770`](../../windows/game/Game/update_opacities.c) 1,420 |
| `update_party_labels_of_faction(int)` | [`0x105a940`](../../linux/game/Game/update_party_labels_of_faction.c) 772 | [`0x100ae57fa`](../../mac/game/Game/update_party_labels_of_faction.c) 188 ? |  |
| `update_sun()` | [`0xee96a0`](../../linux/game/Game/update_sun.c) 2,520 |  |  |
| `update_track_mesh()` | [`0xfba330`](../../linux/game/Game/update_track_mesh.c) 1,254 | [`0x1009fc1c4`](../../mac/game/Game/update_track_mesh.c) 853 | [`0x5d3c80`](../../windows/game/Game/update_track_mesh.c) 1,004 |
| `update_water()` | [`0xeea6b0`](../../linux/game/Game/update_water.c) 895 |  | [`0x589cc0`](../../windows/game/Game/update_water.c) 740 |
| `~Game()` | [`0xee66c0`](../../linux/game/Game/destroy_Game.c) 1,913 |  | [`0x54dab0`](../../windows/game/Game/destroy_Game.c) 481 ? |
