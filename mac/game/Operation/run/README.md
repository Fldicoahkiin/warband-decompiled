# Script operations, one by one

**English** · [简体中文](README.zh-CN.md) · [macOS](../../../README.md) · [Disclaimer](../../../../DISCLAIMER.md)

`Operation::run` carries out every script operation of a module in one function of 179,902 bytes. Here it is taken apart: 1043 operations, one file each, named by number. The text was made from the machine code of the macOS program and is shorter than ordinary decompiler output.

| Notation | Meaning |
|---|---|
| `P0`, `P1`, … | Parameters of the operation, in the order in which a module writes them |
| `OUT value` | Stores the result in the first parameter |
| `RET condition` | The operation is a condition and succeeds if this holds |
| `END` | The operation ends |
| `chk_Troop(P0)` | Checks that the number is a valid one; if not, the game writes a script error |
| `goto L2`, `L2:` | Jump to a place in the same operation |
| `troop[P0].flags`, `party[P0]` | A field of the record with that number |
| `f_10290c0` | A function without a name, at this address |
| `&stk10440` | A temporary object handed to a function. What was put into it is not listed; [`run.c`](../run.c), the whole function, has it under the `case` whose number is that of the operation less 30, in hexadecimal |

## All operations

| Number | Operation | Parameters | What it does |
|---:|---|---|---|
| 30 | [`ge`](0030_ge.c) | &lt;value>, &lt;value> |  |
| 31 | [`eq`](0031_eq.c) | &lt;value>, &lt;value> |  |
| 32 | [`gt`](0032_gt.c) | &lt;value>, &lt;value> |  |
| 33 | [`is_between`](0033_is_between.c) | &lt;value>, &lt;lower_bound>, &lt;upper_bound> |  |
| 36 | [`entering_town`](0036_entering_town.c) | &lt;town_id> |  |
| 37 | [`map_free`](0037_map_free.c) |  |  |
| 39 | [`encountered_party_is_attacker`](0039_encountered_party_is_attacker.c) |  |  |
| 42 | [`conversation_screen_is_active`](0042_conversation_screen_is_active.c) |  |  |
| 44 | [`in_meta_mission`](0044_in_meta_mission.c) |  |  |
| 47 | [`set_player_troop`](0047_set_player_troop.c) | &lt;troop_id> |  |
| 50 | [`store_repeat_object`](0050_store_repeat_object.c) |  |  |
| 53 | [`is_cheat_mode_enabled`](0053_is_cheat_mode_enabled.c) |  | Condition: cheats are enabled. Absent from the official header. |
| 55 | [`get_operation_set_version`](0055_get_operation_set_version.c) | &lt;destination> | Stores 9999. |
| 58 | [`set_physics_delta_time`](0058_set_physics_delta_time.c) | &lt;fixed_value> | Sets the time step of the physics simulation. No effect on Linux and macOS. |
| 60 | [`set_result_string`](0060_set_result_string.c) | &lt;string_id> |  |
| 61 | [`is_camera_in_first_person`](0061_is_camera_in_first_person.c) |  | Condition: the camera is in first person. |
| 62 | [`set_camera_in_first_person`](0062_set_camera_in_first_person.c) | &lt;value> | Switches between first person (1) and third person (0). |
| 65 | [`game_key_get_mapped_key_name`](0065_game_key_get_mapped_key_name.c) | &lt;string_register>, &lt;game_key> | Stores the name of the key bound to a game key in a string register. |
| 70 | [`key_is_down`](0070_key_is_down.c) | &lt;key_id> | The same, except that it is always false while the script console is open. |
| 71 | [`key_clicked`](0071_key_clicked.c) | &lt;key_id> | The same, except that it is always false while the script console is open. |
| 72 | [`game_key_is_down`](0072_game_key_is_down.c) | &lt;game_key_id> | 52 game keys, numbers 0 to 51. **The numbers from 8 upwards mean other keys**, see [Game keys](../../../../from-1.011/operations.md#keys). Always false while the script console is open. |
| 73 | [`game_key_clicked`](0073_game_key_clicked.c) | &lt;game_key_id> | 52 game keys, numbers 0 to 51. **The numbers from 8 upwards mean other keys**, see [Game keys](../../../../from-1.011/operations.md#keys). Always false while the script console is open. |
| 75 | [`mouse_get_position`](0075_mouse_get_position.c) | &lt;position_no> |  |
| 77 | [`omit_key_once`](0077_omit_key_once.c) | &lt;key_id> | The game ignores the next press of this key. |
| 78 | [`clear_omitted_keys`](0078_clear_omitted_keys.c) |  | Clears the list of keys to ignore. |
| 90 | [`get_global_cloud_amount`](0090_get_global_cloud_amount.c) | &lt;destination> |  |
| 91 | [`set_global_cloud_amount`](0091_set_global_cloud_amount.c) | &lt;value> |  |
| 92 | [`get_global_haze_amount`](0092_get_global_haze_amount.c) | &lt;destination> |  |
| 93 | [`set_global_haze_amount`](0093_set_global_haze_amount.c) | &lt;value> |  |
| 101 | [`hero_can_join`](0101_hero_can_join.c) | [party_id] | Main party: only the companion limit counts. Other parties: always succeeds. |
| 102 | [`hero_can_join_as_prisoner`](0102_hero_can_join_as_prisoner.c) | [party_id] | Main party: only the prisoner limit counts. Other parties: always succeeds. |
| 103 | [`party_can_join`](0103_party_can_join.c) |  | Checks the size limits only. |
| 104 | [`party_can_join_as_prisoner`](0104_party_can_join_as_prisoner.c) |  | Checks the size limits only. |
| 105 | [`troops_can_join`](0105_troops_can_join.c) | &lt;value> | Only the companion limit counts. |
| 106 | [`troops_can_join_as_prisoner`](0106_troops_can_join_as_prisoner.c) | &lt;value> | Only the prisoner limit counts. |
| 107 | [`party_can_join_party`](0107_party_can_join_party.c) | &lt;joiner_party_id>, &lt;host_party_id>, [flip_prisoners] | Checks the size limits only. |
| 108 | [`party_end_battle`](0108_party_end_battle.c) | &lt;party_no> | Ends the battle the party is in on the campaign map. |
| 110 | [`main_party_has_troop`](0110_main_party_has_troop.c) | &lt;troop_id> |  |
| 130 | [`party_is_in_town`](0130_party_is_in_town.c) | &lt;party_id_1>, &lt;party_id_2> |  |
| 131 | [`party_is_in_any_town`](0131_party_is_in_any_town.c) | &lt;party_id> |  |
| 132 | [`party_is_active`](0132_party_is_active.c) | &lt;party_id> |  |
| 150 | [`player_has_item`](0150_player_has_item.c) | &lt;item_id> |  |
| 151 | [`troop_has_item_equipped`](0151_troop_has_item_equipped.c) | &lt;troop_id>, &lt;item_id> |  |
| 152 | [`troop_is_mounted`](0152_troop_is_mounted.c) | &lt;troop_id> |  |
| 153 | [`troop_is_guarantee_ranged`](0153_troop_is_guarantee_ranged.c) | &lt;troop_id> |  |
| 154 | [`troop_is_guarantee_horse`](0154_troop_is_guarantee_horse.c) | &lt;troop_id> |  |
| 200 | [`check_quest_active`](0200_check_quest_active.c) | &lt;quest_id> |  |
| 201 | [`check_quest_finished`](0201_check_quest_finished.c) | &lt;quest_id> |  |
| 202 | [`check_quest_succeeded`](0202_check_quest_succeeded.c) | &lt;quest_id> |  |
| 203 | [`check_quest_failed`](0203_check_quest_failed.c) | &lt;quest_id> |  |
| 204 | [`check_quest_concluded`](0204_check_quest_concluded.c) | &lt;quest_id> |  |
| 250 | [`is_trial_version`](0250_is_trial_version.c) |  | Condition: the game runs as a trial version. |
| 255 | [`is_edit_mode_enabled`](0255_is_edit_mode_enabled.c) |  | Condition: edit mode is enabled. |
| 260 | [`options_get_damage_to_player`](0260_options_get_damage_to_player.c) | &lt;destination> | Stores the option "damage to player": 0, 1, 2. |
| 261 | [`options_set_damage_to_player`](0261_options_set_damage_to_player.c) | &lt;value> | Sets the option "damage to player". |
| 262 | [`options_get_damage_to_friends`](0262_options_get_damage_to_friends.c) | &lt;destination> | Stores the option "damage to friends": 0, 1, 2. |
| 263 | [`options_set_damage_to_friends`](0263_options_set_damage_to_friends.c) | &lt;value> | Sets the option "damage to friends". |
| 264 | [`options_get_combat_ai`](0264_options_get_combat_ai.c) | &lt;destination> | Stores the option "combat AI": 0 good, 1 average, 2 poor. |
| 265 | [`options_set_combat_ai`](0265_options_set_combat_ai.c) | &lt;value> | Sets the option "combat AI". |
| 266 | [`options_get_campaign_ai`](0266_options_get_campaign_ai.c) | &lt;destination> | Stores the option "campaign AI": 0 good, 1 average, 2 poor. |
| 267 | [`options_set_campaign_ai`](0267_options_set_campaign_ai.c) | &lt;value> | Sets the option "campaign AI". |
| 268 | [`options_get_combat_speed`](0268_options_get_combat_speed.c) | &lt;destination> | Stores the option "combat speed", 0 to 4. |
| 269 | [`options_set_combat_speed`](0269_options_set_combat_speed.c) | &lt;value> | Sets the option "combat speed". |
| 270 | [`options_get_battle_size`](0270_options_get_battle_size.c) | &lt;destination> | Stores the battle size slider, 0 to 1000. |
| 271 | [`options_set_battle_size`](0271_options_set_battle_size.c) | &lt;value> | Sets the battle size slider, 0 to 1000. |
| 350 | [`profile_get_banner_id`](0350_profile_get_banner_id.c) | &lt;destination> | Stores the banner of the current multiplayer profile. |
| 351 | [`profile_set_banner_id`](0351_profile_set_banner_id.c) | &lt;value> | Sets the banner of the current multiplayer profile. |
| 370 | [`get_achievement_stat`](0370_get_achievement_stat.c) | &lt;destination>, &lt;achievement_id>, &lt;stat_index> | Stores a counter of an achievement. Always -1 on macOS. |
| 371 | [`set_achievement_stat`](0371_set_achievement_stat.c) | &lt;achievement_id>, &lt;stat_index>, &lt;value> | Sets a counter of an achievement. No effect on macOS. |
| 372 | [`unlock_achievement`](0372_unlock_achievement.c) | &lt;achievement_id> | Unlocks an achievement, 0 to 80. No effect on macOS. |
| 380 | [`send_message_to_url`](0380_send_message_to_url.c) | &lt;string_id>, &lt;encode_url> | Sends a request to a web address in the background. `script_game_receive_url_response` receives the answer. |
| 388 | [`multiplayer_send_message_to_server`](0388_multiplayer_send_message_to_server.c) | &lt;message_type> | Sends a message to the server. On the server itself, `script_game_receive_network_message` runs at once. |
| 389 | [`multiplayer_send_int_to_server`](0389_multiplayer_send_int_to_server.c) | &lt;message_type>, &lt;value> | The same with one number. |
| 390 | [`multiplayer_send_2_int_to_server`](0390_multiplayer_send_2_int_to_server.c) | &lt;message_type>, &lt;value>, &lt;value> | The same with two numbers. |
| 391 | [`multiplayer_send_3_int_to_server`](0391_multiplayer_send_3_int_to_server.c) | &lt;message_type>, &lt;value>, &lt;value>, &lt;value> | The same with three numbers. |
| 392 | [`multiplayer_send_4_int_to_server`](0392_multiplayer_send_4_int_to_server.c) | &lt;message_type>, &lt;value>, &lt;value>, &lt;value>, &lt;value> | The same with four numbers. |
| 393 | [`multiplayer_send_string_to_server`](0393_multiplayer_send_string_to_server.c) | &lt;message_type>, &lt;string_id> | The same with a string. |
| 394 | [`multiplayer_send_message_to_player`](0394_multiplayer_send_message_to_player.c) | &lt;player_id>, &lt;message_type> | Server: sends a message to one player. |
| 395 | [`multiplayer_send_int_to_player`](0395_multiplayer_send_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value> | The same with one number. |
| 396 | [`multiplayer_send_2_int_to_player`](0396_multiplayer_send_2_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value>, &lt;value> | The same with two numbers. |
| 397 | [`multiplayer_send_3_int_to_player`](0397_multiplayer_send_3_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value>, &lt;value>, &lt;value> | The same with three numbers. |
| 398 | [`multiplayer_send_4_int_to_player`](0398_multiplayer_send_4_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value>, &lt;value>, &lt;value>, &lt;value> | The same with four numbers. |
| 399 | [`multiplayer_send_string_to_player`](0399_multiplayer_send_string_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;string_id> | The same with a string. |
| 400 | [`get_max_players`](0400_get_max_players.c) | &lt;destination> | Stores 250, the size of the player table. |
| 401 | [`player_is_active`](0401_player_is_active.c) | &lt;player_id> | Condition: the player is connected and ready. |
| 402 | [`player_get_team_no`](0402_player_get_team_no.c) | &lt;destination>, &lt;player_id> | Stores the player's team. |
| 403 | [`player_set_team_no`](0403_player_set_team_no.c) | &lt;destination>, &lt;player_id> | Puts the player on a team, 0 to 3. |
| 404 | [`player_get_troop_id`](0404_player_get_troop_id.c) | &lt;destination>, &lt;player_id> | Stores the player's troop. |
| 405 | [`player_set_troop_id`](0405_player_set_troop_id.c) | &lt;destination>, &lt;player_id> | Sets the player's troop; -1 for none. |
| 406 | [`player_get_agent_id`](0406_player_get_agent_id.c) | &lt;destination>, &lt;player_id> | Stores the player's agent, or -1. |
| 407 | [`player_get_gold`](0407_player_get_gold.c) | &lt;destination>, &lt;player_id> | Stores the player's gold. |
| 408 | [`player_set_gold`](0408_player_set_gold.c) | &lt;player_id>, &lt;value>, &lt;max_value> | Sets the player's gold and tells the client. Optional parameter: an upper limit. |
| 409 | [`player_spawn_new_agent`](0409_player_spawn_new_agent.c) | &lt;player_id>, &lt;entry_point> | Asks for a new agent for the player at an entry point, 0 to 127. |
| 410 | [`player_add_spawn_item`](0410_player_add_spawn_item.c) | &lt;player_id>, &lt;item_slot_no>, &lt;item_id> | Adds an item to the equipment the player spawns with. |
| 411 | [`multiplayer_get_my_team`](0411_multiplayer_get_my_team.c) | &lt;destination> | Stores the team of the player at this computer. |
| 412 | [`multiplayer_get_my_troop`](0412_multiplayer_get_my_troop.c) | &lt;destination> | Stores the troop of the player at this computer. |
| 413 | [`multiplayer_set_my_troop`](0413_multiplayer_set_my_troop.c) | &lt;destination> | Sets the troop of the player at this computer. |
| 414 | [`multiplayer_get_my_gold`](0414_multiplayer_get_my_gold.c) | &lt;destination> | Stores the gold of the player at this computer. |
| 415 | [`multiplayer_get_my_player`](0415_multiplayer_get_my_player.c) | &lt;destination> | Stores the number of the player at this computer, or -1. |
| 416 | [`multiplayer_clear_scene`](0416_multiplayer_clear_scene.c) |  | Removes agents and loose objects from the scene, on the clients too. |
| 417 | [`multiplayer_is_server`](0417_multiplayer_is_server.c) |  | Condition: this program is a server. |
| 418 | [`multiplayer_is_dedicated_server`](0418_multiplayer_is_dedicated_server.c) |  | Condition: this program is a dedicated server. |
| 419 | [`game_in_multiplayer_mode`](0419_game_in_multiplayer_mode.c) |  | Condition: the game is in multiplayer mode. |
| 420 | [`multiplayer_make_everyone_enemy`](0420_multiplayer_make_everyone_enemy.c) |  | Makes teams 0 to 6 enemies of everyone, their own members included; team 7 becomes neutral. |
| 421 | [`player_control_agent`](0421_player_control_agent.c) | &lt;player_id>, &lt;agent_id> | Gives the player control of an agent. |
| 422 | [`player_get_item_id`](0422_player_get_item_id.c) | &lt;destination>, &lt;player_id>, &lt;item_slot_no> | Server: stores the item a player chose for a slot. |
| 423 | [`player_get_banner_id`](0423_player_get_banner_id.c) | &lt;destination>, &lt;player_id> | Stores the player's banner. |
| 424 | [`game_get_reduce_campaign_ai`](0424_game_get_reduce_campaign_ai.c) | &lt;destination> | Stores the option "campaign AI"; same as 266. |
| 425 | [`multiplayer_find_spawn_point`](0425_multiplayer_find_spawn_point.c) | &lt;destination>, &lt;team_no>, &lt;examine_all_spawn_points>, &lt;is_horseman> | Finds a spawn point for a team, away from enemies. |
| 426 | [`set_spawn_effector_scene_prop_kind`](0426_set_spawn_effector_scene_prop_kind.c) | &lt;team_no> &lt;scene_prop_kind_no> | Names the kind of scene prop that marks spawn areas for a team. |
| 427 | [`set_spawn_effector_scene_prop_id`](0427_set_spawn_effector_scene_prop_id.c) | &lt;scene_prop_id> | Names one of up to 20 scene props that influence spawn points. |
| 429 | [`player_set_is_admin`](0429_player_set_is_admin.c) | &lt;player_id>, &lt;value> | Makes the player an administrator, or takes the right away. |
| 430 | [`player_is_admin`](0430_player_is_admin.c) | &lt;player_id> | Condition: the player is an administrator. Always true on a hosted (non-dedicated) server. |
| 431 | [`player_get_score`](0431_player_get_score.c) | &lt;destination>, &lt;player_id> | Stores the player's score. |
| 432 | [`player_set_score`](0432_player_set_score.c) | &lt;player_id>, &lt;value> | Sets the player's score. |
| 433 | [`player_get_kill_count`](0433_player_get_kill_count.c) | &lt;destination>, &lt;player_id> | Stores the player's kills. |
| 434 | [`player_set_kill_count`](0434_player_set_kill_count.c) | &lt;player_id>, &lt;value> | Sets the player's kills. |
| 435 | [`player_get_death_count`](0435_player_get_death_count.c) | &lt;destination>, &lt;player_id> | Stores the player's deaths. |
| 436 | [`player_set_death_count`](0436_player_set_death_count.c) | &lt;player_id>, &lt;value> | Sets the player's deaths. |
| 437 | [`player_get_ping`](0437_player_get_ping.c) | &lt;destination>, &lt;player_id> | Stores the player's ping. |
| 438 | [`player_is_busy_with_menus`](0438_player_is_busy_with_menus.c) | &lt;player_id> | Condition: the player has a menu open. |
| 439 | [`player_get_is_muted`](0439_player_get_is_muted.c) | &lt;destination>, &lt;player_id> | Stores whether the player is muted. |
| 440 | [`player_set_is_muted`](0440_player_set_is_muted.c) | &lt;player_id>, &lt;value>, [mute_for_everyone] | Mutes the player here, or for everyone with the third parameter (server). |
| 441 | [`player_get_unique_id`](0441_player_get_unique_id.c) | &lt;destination>, &lt;player_id> | Server: stores the player's unique number. |
| 442 | [`player_get_gender`](0442_player_get_gender.c) | &lt;destination>, &lt;player_id> | Stores the player's gender. |
| 450 | [`team_get_bot_kill_count`](0450_team_get_bot_kill_count.c) | &lt;destination>, &lt;team_id> | Stores the kills made by the team's bots. |
| 451 | [`team_set_bot_kill_count`](0451_team_set_bot_kill_count.c) | &lt;destination>, &lt;team_id> | Sets the kills made by the team's bots. |
| 452 | [`team_get_bot_death_count`](0452_team_get_bot_death_count.c) | &lt;destination>, &lt;team_id> | Stores the deaths of the team's bots. |
| 453 | [`team_set_bot_death_count`](0453_team_set_bot_death_count.c) | &lt;destination>, &lt;team_id> | Sets the deaths of the team's bots. |
| 454 | [`team_get_kill_count`](0454_team_get_kill_count.c) | &lt;destination>, &lt;team_id> | Stores the team's kills. |
| 455 | [`team_get_score`](0455_team_get_score.c) | &lt;destination>, &lt;team_id> | Stores the team's score. |
| 456 | [`team_set_score`](0456_team_set_score.c) | &lt;team_id>, &lt;value> | Sets the team's score. |
| 457 | [`team_set_faction`](0457_team_set_faction.c) | &lt;team_id>, &lt;faction_id> | Sets the faction of team 0 or 1 for the next map. |
| 458 | [`team_get_faction`](0458_team_get_faction.c) | &lt;destination>, &lt;team_id> | Stores the faction of team 0 or 1. |
| 459 | [`player_save_picked_up_items_for_next_spawn`](0459_player_save_picked_up_items_for_next_spawn.c) | &lt;player_id> | Server: the player keeps picked-up items at the next spawn. |
| 460 | [`player_get_value_of_original_items`](0460_player_get_value_of_original_items.c) | &lt;player_id> | Server: stores the value of the player's equipment without the troop's default items. |
| 461 | [`player_item_slot_is_picked_up`](0461_player_item_slot_is_picked_up.c) | &lt;player_id>, &lt;item_slot_no> | Server condition: the item in the slot was picked up. |
| 465 | [`kick_player`](0465_kick_player.c) | &lt;player_id> | Server: removes a player from the game. Administrators cannot be kicked. |
| 466 | [`ban_player`](0466_ban_player.c) | &lt;player_id>, &lt;value>, &lt;player_id> | Server: bans a player, for a time or permanently, and kicks them. |
| 467 | [`save_ban_info_of_player`](0467_save_ban_info_of_player.c) | &lt;player_id> | Server: remembers who a player is so that they can be banned after leaving. |
| 468 | [`ban_player_using_saved_ban_info`](0468_ban_player_using_saved_ban_info.c) |  | Server: bans the player remembered with 467 for a time. |
| 470 | [`start_multiplayer_mission`](0470_start_multiplayer_mission.c) | &lt;mission_template_id>, &lt;scene_id>, &lt;started_manually> | Server: starts a mission on a scene. |
| 473 | [`server_add_message_to_log`](0473_server_add_message_to_log.c) | &lt;string_id> | No effect on any platform. |
| 475 | [`server_get_renaming_server_allowed`](0475_server_get_renaming_server_allowed.c) | &lt;destination> | Stores whether the server may be renamed. |
| 476 | [`server_get_changing_game_type_allowed`](0476_server_get_changing_game_type_allowed.c) | &lt;destination> | Stores whether the game type may be changed. |
| 477 | [`server_set_anti_cheat`](0477_server_set_anti_cheat.c) | &lt;value> | Turns Valve Anti-Cheat on or off. No effect on macOS. |
| 478 | [`server_get_combat_speed`](0478_server_get_combat_speed.c) | &lt;destination> | Stores the server's combat speed. |
| 479 | [`server_set_combat_speed`](0479_server_set_combat_speed.c) | &lt;value> | Sets the server's combat speed, 0 to 4. |
| 480 | [`server_get_friendly_fire`](0480_server_get_friendly_fire.c) | &lt;destination> | Stores whether ranged friendly fire is on. |
| 481 | [`server_set_friendly_fire`](0481_server_set_friendly_fire.c) | &lt;value> | Turns ranged friendly fire on or off. |
| 482 | [`server_get_control_block_dir`](0482_server_get_control_block_dir.c) | &lt;destination> | Stores the blocking control: 0 automatic, 1 mouse movement. |
| 483 | [`server_set_control_block_dir`](0483_server_set_control_block_dir.c) | &lt;value> | Sets the blocking control. |
| 484 | [`server_set_password`](0484_server_set_password.c) | &lt;string_id> | Sets the server's password. |
| 485 | [`server_get_add_to_game_servers_list`](0485_server_get_add_to_game_servers_list.c) | &lt;destination> | Stores whether the server appears in the public list. |
| 486 | [`server_set_add_to_game_servers_list`](0486_server_set_add_to_game_servers_list.c) | &lt;value> | Shows or hides the server in the public list. |
| 487 | [`server_get_ghost_mode`](0487_server_get_ghost_mode.c) | &lt;destination> | Stores the spectator mode, 0 to 3. |
| 488 | [`server_set_ghost_mode`](0488_server_set_ghost_mode.c) | &lt;value> | Sets the spectator mode, 0 to 3. |
| 489 | [`server_set_name`](0489_server_set_name.c) | &lt;string_id> | Sets the server's name, if renaming is allowed. |
| 490 | [`server_get_max_num_players`](0490_server_get_max_num_players.c) | &lt;destination> | Stores the highest number of players. |
| 491 | [`server_set_max_num_players`](0491_server_set_max_num_players.c) | &lt;value> | Sets the highest number of players, 2 to 200. |
| 492 | [`server_set_welcome_message`](0492_server_set_welcome_message.c) | &lt;string_id> | Sets the welcome message. |
| 493 | [`server_get_melee_friendly_fire`](0493_server_get_melee_friendly_fire.c) | &lt;destination> | Stores whether melee friendly fire is on. |
| 494 | [`server_set_melee_friendly_fire`](0494_server_set_melee_friendly_fire.c) | &lt;value> | Turns melee friendly fire on or off. |
| 495 | [`server_get_friendly_fire_damage_self_ratio`](0495_server_get_friendly_fire_damage_self_ratio.c) | &lt;destination> | Stores the share of friendly-fire damage that returns to the attacker, in percent. |
| 496 | [`server_set_friendly_fire_damage_self_ratio`](0496_server_set_friendly_fire_damage_self_ratio.c) | &lt;value> | Sets that share, 0 to 100. |
| 497 | [`server_get_friendly_fire_damage_friend_ratio`](0497_server_get_friendly_fire_damage_friend_ratio.c) | &lt;destination> | Stores the share of friendly-fire damage the victim takes, in percent. |
| 498 | [`server_set_friendly_fire_damage_friend_ratio`](0498_server_set_friendly_fire_damage_friend_ratio.c) | &lt;value> | Sets that share, 0 to 100. |
| 499 | [`server_get_anti_cheat`](0499_server_get_anti_cheat.c) | &lt;destination> | Stores the anti-cheat setting. |
| 500 | [`troop_set_slot`](0500_troop_set_slot.c) | &lt;troop_id>, &lt;slot_no>, &lt;value> |  |
| 501 | [`party_set_slot`](0501_party_set_slot.c) | &lt;party_id>, &lt;slot_no>, &lt;value> |  |
| 502 | [`faction_set_slot`](0502_faction_set_slot.c) | &lt;faction_id>, &lt;slot_no>, &lt;value> |  |
| 503 | [`scene_set_slot`](0503_scene_set_slot.c) | &lt;scene_id>, &lt;slot_no>, &lt;value> |  |
| 504 | [`party_template_set_slot`](0504_party_template_set_slot.c) | &lt;party_template_id>, &lt;slot_no>, &lt;value> | Slots 0 to 1,048,575, as for every other kind of slot. |
| 505 | [`agent_set_slot`](0505_agent_set_slot.c) | &lt;agent_id>, &lt;slot_no>, &lt;value> |  |
| 506 | [`quest_set_slot`](0506_quest_set_slot.c) | &lt;quest_id>, &lt;slot_no>, &lt;value> |  |
| 507 | [`item_set_slot`](0507_item_set_slot.c) | &lt;item_id>, &lt;slot_no>, &lt;value> |  |
| 508 | [`player_set_slot`](0508_player_set_slot.c) | &lt;player_id>, &lt;slot_no>, &lt;value> | Writes a slot of a player. |
| 509 | [`team_set_slot`](0509_team_set_slot.c) | &lt;team_id>, &lt;slot_no>, &lt;value> | Writes a slot of a team, 0 to 7. |
| 510 | [`scene_prop_set_slot`](0510_scene_prop_set_slot.c) | &lt;scene_prop_instance_id>, &lt;slot_no>, &lt;value> | Writes a slot of a scene prop instance. |
| 520 | [`troop_get_slot`](0520_troop_get_slot.c) | &lt;destination>, &lt;troop_id>, &lt;slot_no> |  |
| 521 | [`party_get_slot`](0521_party_get_slot.c) | &lt;destination>, &lt;party_id>, &lt;slot_no> |  |
| 522 | [`faction_get_slot`](0522_faction_get_slot.c) | &lt;destination>, &lt;faction_id>, &lt;slot_no> |  |
| 523 | [`scene_get_slot`](0523_scene_get_slot.c) | &lt;destination>, &lt;scene_id>, &lt;slot_no> |  |
| 524 | [`party_template_get_slot`](0524_party_template_get_slot.c) | &lt;destination>, &lt;party_template_id>, &lt;slot_no> |  |
| 525 | [`agent_get_slot`](0525_agent_get_slot.c) | &lt;destination>, &lt;agent_id>, &lt;slot_no> |  |
| 526 | [`quest_get_slot`](0526_quest_get_slot.c) | &lt;destination>, &lt;quest_id>, &lt;slot_no> |  |
| 527 | [`item_get_slot`](0527_item_get_slot.c) | &lt;destination>, &lt;item_id>, &lt;slot_no> |  |
| 528 | [`player_get_slot`](0528_player_get_slot.c) | &lt;destination>, &lt;player_id>, &lt;slot_no> | Reads a slot of a player. |
| 529 | [`team_get_slot`](0529_team_get_slot.c) | &lt;destination>, &lt;player_id>, &lt;slot_no> | Reads a slot of a team. |
| 530 | [`scene_prop_get_slot`](0530_scene_prop_get_slot.c) | &lt;destination>, &lt;scene_prop_instance_id>, &lt;slot_no> | Reads a slot of a scene prop instance. |
| 540 | [`troop_slot_eq`](0540_troop_slot_eq.c) | &lt;troop_id>, &lt;slot_no>, &lt;value> |  |
| 541 | [`party_slot_eq`](0541_party_slot_eq.c) | &lt;party_id>, &lt;slot_no>, &lt;value> |  |
| 542 | [`faction_slot_eq`](0542_faction_slot_eq.c) | &lt;faction_id>, &lt;slot_no>, &lt;value> |  |
| 543 | [`scene_slot_eq`](0543_scene_slot_eq.c) | &lt;scene_id>, &lt;slot_no>, &lt;value> |  |
| 544 | [`party_template_slot_eq`](0544_party_template_slot_eq.c) | &lt;party_template_id>, &lt;slot_no>, &lt;value> |  |
| 545 | [`agent_slot_eq`](0545_agent_slot_eq.c) | &lt;agent_id>, &lt;slot_no>, &lt;value> |  |
| 546 | [`quest_slot_eq`](0546_quest_slot_eq.c) | &lt;quest_id>, &lt;slot_no>, &lt;value> |  |
| 547 | [`item_slot_eq`](0547_item_slot_eq.c) | &lt;item_id>, &lt;slot_no>, &lt;value> |  |
| 548 | [`player_slot_eq`](0548_player_slot_eq.c) | &lt;player_id>, &lt;slot_no>, &lt;value> | Condition: a player's slot equals a value. |
| 549 | [`team_slot_eq`](0549_team_slot_eq.c) | &lt;team_id>, &lt;slot_no>, &lt;value> | Condition: a team's slot equals a value. |
| 550 | [`scene_prop_slot_eq`](0550_scene_prop_slot_eq.c) | &lt;scene_prop_instance_id>, &lt;slot_no>, &lt;value> | Condition: a prop instance's slot equals a value. |
| 560 | [`troop_slot_ge`](0560_troop_slot_ge.c) | &lt;troop_id>, &lt;slot_no>, &lt;value> |  |
| 561 | [`party_slot_ge`](0561_party_slot_ge.c) | &lt;party_id>, &lt;slot_no>, &lt;value> |  |
| 562 | [`faction_slot_ge`](0562_faction_slot_ge.c) | &lt;faction_id>, &lt;slot_no>, &lt;value> |  |
| 563 | [`scene_slot_ge`](0563_scene_slot_ge.c) | &lt;scene_id>, &lt;slot_no>, &lt;value> |  |
| 564 | [`party_template_slot_ge`](0564_party_template_slot_ge.c) | &lt;party_template_id>, &lt;slot_no>, &lt;value> |  |
| 565 | [`agent_slot_ge`](0565_agent_slot_ge.c) | &lt;agent_id>, &lt;slot_no>, &lt;value> |  |
| 566 | [`quest_slot_ge`](0566_quest_slot_ge.c) | &lt;quest_id>, &lt;slot_no>, &lt;value> |  |
| 567 | [`item_slot_ge`](0567_item_slot_ge.c) | &lt;item_id>, &lt;slot_no>, &lt;value> |  |
| 568 | [`player_slot_ge`](0568_player_slot_ge.c) | &lt;player_id>, &lt;slot_no>, &lt;value> | Condition: a player's slot is at least a value. |
| 569 | [`team_slot_ge`](0569_team_slot_ge.c) | &lt;team_id>, &lt;slot_no>, &lt;value> | Condition: a team's slot is at least a value. |
| 570 | [`scene_prop_slot_ge`](0570_scene_prop_slot_ge.c) | &lt;scene_prop_instance_id>, &lt;slot_no>, &lt;value> | Condition: a prop instance's slot is at least a value. |
| 599 | [`play_sound_at_position`](0599_play_sound_at_position.c) | &lt;sound_id>, &lt;position_no>, [options] | Plays a sound at a position. |
| 600 | [`play_sound`](0600_play_sound.c) | &lt;sound_id>, [options] |  |
| 601 | [`play_track`](0601_play_track.c) | &lt;track_id>, [options] |  |
| 602 | [`play_cue_track`](0602_play_cue_track.c) | &lt;track_id> |  |
| 603 | [`music_set_situation`](0603_music_set_situation.c) | &lt;situation_type> |  |
| 604 | [`music_set_culture`](0604_music_set_culture.c) | &lt;culture_type> |  |
| 609 | [`stop_all_sounds`](0609_stop_all_sounds.c) | [options] | Optional parameter: 0 or absent stops the looping sounds, 1 stops every sound. Music keeps playing in both cases. |
| 615 | [`store_last_sound_channel`](0615_store_last_sound_channel.c) | &lt;destination> | Stores the channel of the last sound played. |
| 616 | [`stop_sound_channel`](0616_stop_sound_channel.c) | &lt;sound_channel_no> | Stops the sound on a channel. |
| 700 | [`copy_position`](0700_copy_position.c) |  |  |
| 701 | [`init_position`](0701_init_position.c) | &lt;position_no> |  |
| 702 | [`get_trigger_object_position`](0702_get_trigger_object_position.c) | &lt;position_no> |  |
| 705 | [`get_angle_between_positions`](0705_get_angle_between_positions.c) | &lt;destination_fixed_point>, &lt;position_no_1>, &lt;position_no_2> | Stores the angle from one position to another, in degrees, relative to the first one's direction. |
| 707 | [`position_has_line_of_sight_to_position`](0707_position_has_line_of_sight_to_position.c) | &lt;position_no_1>, &lt;position_no_2> | Condition: nothing in the scene lies between two positions. |
| 710 | [`get_distance_between_positions`](0710_get_distance_between_positions.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> |  |
| 711 | [`get_distance_between_positions_in_meters`](0711_get_distance_between_positions_in_meters.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | Stores the distance in whole metres. |
| 712 | [`get_sq_distance_between_positions`](0712_get_sq_distance_between_positions.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | Stores the squared distance: m² × 100. |
| 713 | [`get_sq_distance_between_positions_in_meters`](0713_get_sq_distance_between_positions_in_meters.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | `get_sq_distance_between_positions_in_meters`: stores a squared distance into the first parameter. The old operation is now 714. |
| 714 | [`position_is_behind_position`](0714_position_is_behind_position.c) | &lt;position_no_1>, &lt;position_no_2> | Condition: the first position lies behind the second. Number 713 in 1.011. |
| 715 | [`get_sq_distance_between_position_heights`](0715_get_sq_distance_between_position_heights.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | `get_sq_distance_between_position_heights`: stores the squared difference in height, in m² × 100. The old operation is now 716. |
| 716 | [`position_transform_position_to_parent`](0716_position_transform_position_to_parent.c) | &lt;dest_position_no>, &lt;position_no>, &lt;position_no_to_be_transformed> | `position_transform_position_to_parent`, **the opposite direction**. The old operation is now 717. |
| 717 | [`position_transform_position_to_local`](0717_position_transform_position_to_local.c) | &lt;dest_position_no>, &lt;position_no>, &lt;position_no_to_be_transformed> | World position to local position. Number 716 in 1.011. |
| 718 | [`position_copy_rotation`](0718_position_copy_rotation.c) | &lt;position_no_1>, &lt;position_no_2> |  |
| 719 | [`position_copy_origin`](0719_position_copy_origin.c) | &lt;position_no_1>, &lt;position_no_2> |  |
| 720 | [`position_move_x`](0720_position_move_x.c) |  |  |
| 721 | [`position_move_y`](0721_position_move_y.c) | &lt;position_no>, &lt;movement>, [value] |  |
| 722 | [`position_move_z`](0722_position_move_z.c) | &lt;position_no>, &lt;movement>, [value] |  |
| 723 | [`position_rotate_x`](0723_position_rotate_x.c) | &lt;position_no>, &lt;angle> |  |
| 724 | [`position_rotate_y`](0724_position_rotate_y.c) | &lt;position_no>, &lt;angle> |  |
| 725 | [`position_rotate_z`](0725_position_rotate_z.c) | &lt;position_no>, &lt;angle>, [use_global_z_axis] |  |
| 726 | [`position_get_x`](0726_position_get_x.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 727 | [`position_get_y`](0727_position_get_y.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 728 | [`position_get_z`](0728_position_get_z.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 729 | [`position_set_x`](0729_position_set_x.c) | &lt;position_no>, &lt;value_fixed_point> |  |
| 730 | [`position_set_y`](0730_position_set_y.c) | &lt;position_no>, &lt;value_fixed_point> |  |
| 731 | [`position_set_z`](0731_position_set_z.c) | &lt;position_no>, &lt;value_fixed_point> |  |
| 734 | [`position_rotate_z_floating`](0734_position_rotate_z_floating.c) | &lt;position_no>, &lt;angle> | Rotates about the z axis by a fixed-point angle. |
| 735 | [`position_get_scale_x`](0735_position_get_scale_x.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 736 | [`position_get_scale_y`](0736_position_get_scale_y.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 737 | [`position_get_scale_z`](0737_position_get_scale_z.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 738 | [`position_rotate_x_floating`](0738_position_rotate_x_floating.c) | &lt;position_no>, &lt;angle> | Rotates about the x axis by a fixed-point angle. |
| 739 | [`position_rotate_y_floating`](0739_position_rotate_y_floating.c) | &lt;position_no>, &lt;angle> | Rotates about the y axis by a fixed-point angle. |
| 740 | [`position_get_rotation_around_z`](0740_position_get_rotation_around_z.c) | &lt;destination>, &lt;position_no> |  |
| 741 | [`position_normalize_origin`](0741_position_normalize_origin.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 742 | [`position_get_rotation_around_x`](0742_position_get_rotation_around_x.c) | &lt;destination>, &lt;position_no> | Stores the rotation about the x axis in degrees. |
| 743 | [`position_get_rotation_around_y`](0743_position_get_rotation_around_y.c) | &lt;destination>, &lt;position_no> | Stores the rotation about the y axis in degrees. |
| 744 | [`position_set_scale_x`](0744_position_set_scale_x.c) | &lt;position_no>, &lt;value_fixed_point> | Writes the scale along x (the first element of the rotation). |
| 745 | [`position_set_scale_y`](0745_position_set_scale_y.c) | &lt;position_no>, &lt;value_fixed_point> | Writes the scale along y. |
| 746 | [`position_set_scale_z`](0746_position_set_scale_z.c) | &lt;position_no>, &lt;value_fixed_point> | Writes the scale along z. |
| 750 | [`position_get_screen_projection`](0750_position_get_screen_projection.c) | &lt;position_no_1>, &lt;position_no_2> | During a mission: stores where a position appears on the screen. |
| 751 | [`mouse_get_world_projection`](0751_mouse_get_world_projection.c) | &lt;position_no_1>, &lt;position_no_2> | During a mission or on the campaign map: stores the camera position and the point under the mouse far behind the scene. |
| 791 | [`position_set_z_to_ground_level`](0791_position_set_z_to_ground_level.c) | &lt;position_no> |  |
| 792 | [`position_get_distance_to_terrain`](0792_position_get_distance_to_terrain.c) | &lt;destination_fixed_point>, &lt;position_no> | Stores the height above the terrain, fixed point. |
| 793 | [`position_get_distance_to_ground_level`](0793_position_get_distance_to_ground_level.c) | &lt;destination>, &lt;position_no> | Stores the height above the ground, props included, fixed point. |
| 900 | [`start_presentation`](0900_start_presentation.c) | &lt;presentation_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 901 | [`start_background_presentation`](0901_start_background_presentation.c) | &lt;presentation_id> |  |
| 902 | [`presentation_set_duration`](0902_presentation_set_duration.c) | &lt;duration-in-1/100-seconds> |  |
| 903 | [`is_presentation_active`](0903_is_presentation_active.c) | &lt;presentation_id | Condition: the presentation is showing. |
| 910 | [`create_text_overlay`](0910_create_text_overlay.c) | &lt;destination>, &lt;string_id> | The text goes into the container chosen with `set_container_overlay` (945), if one is set. |
| 911 | [`create_mesh_overlay`](0911_create_mesh_overlay.c) | &lt;destination>, &lt;mesh_id> |  |
| 912 | [`create_button_overlay`](0912_create_button_overlay.c) | &lt;destination>, &lt;string_id> |  |
| 913 | [`create_image_button_overlay`](0913_create_image_button_overlay.c) | &lt;destination>, &lt;mesh_id>, &lt;mesh_id> |  |
| 914 | [`create_slider_overlay`](0914_create_slider_overlay.c) | &lt;destination>, &lt;min_value>, &lt;max_value> |  |
| 915 | [`create_progress_overlay`](0915_create_progress_overlay.c) | &lt;destination>, &lt;min_value>, &lt;max_value> |  |
| 916 | [`create_combo_button_overlay`](0916_create_combo_button_overlay.c) | &lt;destination> |  |
| 917 | [`create_text_box_overlay`](0917_create_text_box_overlay.c) | &lt;destination> |  |
| 918 | [`create_check_box_overlay`](0918_create_check_box_overlay.c) | &lt;destination> |  |
| 919 | [`create_simple_text_box_overlay`](0919_create_simple_text_box_overlay.c) | &lt;destination> | Creates a plain text box. |
| 920 | [`overlay_set_text`](0920_overlay_set_text.c) | &lt;overlay_id>, &lt;string_id> | An overlay number that does not exist raises a script error and is ignored. |
| 921 | [`overlay_set_color`](0921_overlay_set_color.c) | &lt;overlay_id>, &lt;color> | An overlay number that does not exist raises a script error and is ignored. |
| 922 | [`overlay_set_alpha`](0922_overlay_set_alpha.c) | &lt;overlay_id>, &lt;alpha> | An overlay number that does not exist raises a script error and is ignored. |
| 923 | [`overlay_set_hilight_color`](0923_overlay_set_hilight_color.c) | &lt;overlay_id>, &lt;color> | An overlay number that does not exist raises a script error and is ignored. |
| 924 | [`overlay_set_hilight_alpha`](0924_overlay_set_hilight_alpha.c) | &lt;overlay_id>, &lt;alpha> | An overlay number that does not exist raises a script error and is ignored. |
| 925 | [`overlay_set_size`](0925_overlay_set_size.c) | &lt;overlay_id>, &lt;position_no> | An overlay number that does not exist raises a script error and is ignored. |
| 926 | [`overlay_set_position`](0926_overlay_set_position.c) | &lt;overlay_id>, &lt;position_no> | An overlay number that does not exist raises a script error and is ignored. |
| 927 | [`overlay_set_val`](0927_overlay_set_val.c) | &lt;overlay_id>, &lt;value> | An overlay number that does not exist raises a script error and is ignored. |
| 928 | [`overlay_set_boundaries`](0928_overlay_set_boundaries.c) | &lt;overlay_id>, &lt;min_value>, &lt;max_value> | An overlay number that does not exist raises a script error and is ignored. |
| 929 | [`overlay_set_area_size`](0929_overlay_set_area_size.c) | &lt;overlay_id>, &lt;position_no> | An overlay number that does not exist raises a script error and is ignored. |
| 930 | [`overlay_set_mesh_rotation`](0930_overlay_set_mesh_rotation.c) | &lt;overlay_id>, &lt;position_no> | An overlay number that does not exist raises a script error and is ignored. |
| 931 | [`overlay_add_item`](0931_overlay_add_item.c) | &lt;overlay_id>, &lt;string_id> | An overlay number that does not exist raises a script error and is ignored. |
| 932 | [`overlay_animate_to_color`](0932_overlay_animate_to_color.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | An overlay number that does not exist raises a script error and is ignored. |
| 933 | [`overlay_animate_to_alpha`](0933_overlay_animate_to_alpha.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | An overlay number that does not exist raises a script error and is ignored. |
| 934 | [`overlay_animate_to_highlight_color`](0934_overlay_animate_to_highlight_color.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | An overlay number that does not exist raises a script error and is ignored. |
| 935 | [`overlay_animate_to_highlight_alpha`](0935_overlay_animate_to_highlight_alpha.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | An overlay number that does not exist raises a script error and is ignored. |
| 936 | [`overlay_animate_to_size`](0936_overlay_animate_to_size.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;position_no> | An overlay number that does not exist raises a script error and is ignored. |
| 937 | [`overlay_animate_to_position`](0937_overlay_animate_to_position.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;position_no> | An overlay number that does not exist raises a script error and is ignored. |
| 938 | [`create_image_button_overlay_with_tableau_material`](0938_create_image_button_overlay_with_tableau_material.c) | &lt;destination>, &lt;mesh_id>, &lt;tableau_material_id>, &lt;value> |  |
| 939 | [`create_mesh_overlay_with_tableau_material`](0939_create_mesh_overlay_with_tableau_material.c) | &lt;destination>, &lt;mesh_id>, &lt;tableau_material_id>, &lt;value> |  |
| 940 | [`create_game_button_overlay`](0940_create_game_button_overlay.c) | &lt;destination>, &lt;string_id> |  |
| 941 | [`create_in_game_button_overlay`](0941_create_in_game_button_overlay.c) | &lt;destination>, &lt;string_id> | Creates a button in the style of the battle screen. |
| 942 | [`create_number_box_overlay`](0942_create_number_box_overlay.c) | &lt;destination>, &lt;min_value>, &lt;max_value> | Creates a number box with limits. |
| 943 | [`create_listbox_overlay`](0943_create_listbox_overlay.c) | &lt;destination> | Creates a list box. |
| 944 | [`create_mesh_overlay_with_item_id`](0944_create_mesh_overlay_with_item_id.c) | &lt;destination>, &lt;item_id> | Shows the mesh of an item. |
| 945 | [`set_container_overlay`](0945_set_container_overlay.c) | &lt;overlay_id> | New overlays go into this container; -1 resets it. |
| 946 | [`overlay_get_position`](0946_overlay_get_position.c) | &lt;destination>, &lt;overlay_id> | Stores an overlay's position. Declared in the 1.011 header, but not implemented there. |
| 947 | [`overlay_set_display`](0947_overlay_set_display.c) | &lt;overlay_id>, &lt;value> | Shows or hides an overlay. |
| 948 | [`create_combo_label_overlay`](0948_create_combo_label_overlay.c) | &lt;destination> | Creates a drop-down label. |
| 949 | [`overlay_obtain_focus`](0949_overlay_obtain_focus.c) | &lt;overlay_id> | Gives a text box the input focus. |
| 950 | [`overlay_set_tooltip`](0950_overlay_set_tooltip.c) | &lt;overlay_id>, &lt;string_id> | Sets an overlay's tooltip. |
| 951 | [`overlay_set_container_overlay`](0951_overlay_set_container_overlay.c) | &lt;overlay_id>, &lt;container_overlay_id> | Puts an existing overlay into a container; -1 takes it out. |
| 952 | [`overlay_set_additional_render_height`](0952_overlay_set_additional_render_height.c) | &lt;overlay_id>, &lt;height_adder> | Raises an overlay above others by a height. |
| 956 | [`overlay_set_material`](0956_overlay_set_material.c) | &lt;overlay_id>, &lt;string_no> | Sets the material of an overlay's meshes. |
| 960 | [`show_object_details_overlay`](0960_show_object_details_overlay.c) | &lt;value> | Shows or hides the names of objects on the ground. |
| 970 | [`show_item_details`](0970_show_item_details.c) | &lt;item_id>, &lt;position_no>, &lt;price_multiplier> | Shows an item's description window at a position. |
| 971 | [`close_item_details`](0971_close_item_details.c) |  | Closes the description window. |
| 972 | [`show_item_details_with_modifier`](0972_show_item_details_with_modifier.c) | &lt;item_id>, &lt;item_modifier>, &lt;position_no>, &lt;price_multiplier> | The same as 970, with an item modifier. |
| 980 | [`context_menu_add_item`](0980_context_menu_add_item.c) | &lt;string_id>, &lt;value> |  |
| 985 | [`auto_save`](0985_auto_save.c) |  | Saves the game automatically. |
| 988 | [`allow_ironman`](0988_allow_ironman.c) | &lt;value> | Allows or forbids the "no quitting without saving" mode. |
| 990 | [`get_average_game_difficulty`](0990_get_average_game_difficulty.c) | &lt;destination> |  |
| 991 | [`get_level_boundary`](0991_get_level_boundary.c) | &lt;destination>, &lt;level_no> | Stores the experience needed for a level, 0 to 63, including `level_boundary_multiplier`. |
| 1003 | [`all_enemies_defeated`](1003_all_enemies_defeated.c) |  |  |
| 1004 | [`race_completed_by_player`](1004_race_completed_by_player.c) |  | Recognized, does nothing. |
| 1005 | [`num_active_teams_le`](1005_num_active_teams_le.c) | &lt;value> |  |
| 1006 | [`main_hero_fallen`](1006_main_hero_fallen.c) |  |  |
| 1019 | [`finish_party_battle_mode`](1019_finish_party_battle_mode.c) |  | Ends the mode set with `set_party_battle_mode` (1020). |
| 1020 | [`set_party_battle_mode`](1020_set_party_battle_mode.c) |  |  |
| 1021 | [`set_camera_follow_party`](1021_set_camera_follow_party.c) | &lt;party_id> |  |
| 1025 | [`start_map_conversation`](1025_start_map_conversation.c) | &lt;troop_id> | A second, optional parameter gives the troop's dna, so that a regular soldier keeps the same face. |
| 1030 | [`rest_for_hours`](1030_rest_for_hours.c) | &lt;rest_period>, [time_speed] [remain_attackable] |  |
| 1031 | [`rest_for_hours_interactive`](1031_rest_for_hours_interactive.c) | &lt;rest_period>, [time_speed] [remain_attackable] |  |
| 1062 | [`add_xp_to_troop`](1062_add_xp_to_troop.c) | &lt;value>, [troop_id] |  |
| 1063 | [`add_gold_as_xp`](1063_add_gold_as_xp.c) | &lt;value>, [troop_id] |  |
| 1064 | [`add_xp_as_reward`](1064_add_xp_as_reward.c) | &lt;value> |  |
| 1070 | [`add_gold_to_party`](1070_add_gold_to_party.c) |  | The same. |
| 1080 | [`set_party_creation_random_limits`](1080_set_party_creation_random_limits.c) | &lt;min_value>, &lt;max_value> |  |
| 1090 | [`add_info_page_note_tableau_mesh`](1090_add_info_page_note_tableau_mesh.c) | &lt;info_page_id>, &lt;tableau_material_id> | Sets the picture of an information page. |
| 1091 | [`add_info_page_note_from_dialog`](1091_add_info_page_note_from_dialog.c) | &lt;info_page_id>, &lt;note_slot_no>, &lt;value> | In a dialogue: adds the sentence to an information page. Checks the page number against the number of troops. |
| 1092 | [`add_info_page_note_from_sreg`](1092_add_info_page_note_from_sreg.c) | &lt;info_page_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | Adds a string to an information page, lines 0 to 15. |
| 1095 | [`troop_set_note_available`](1095_troop_set_note_available.c) | &lt;troop_id>, &lt;value> | Shows or hides a troop in the notes. |
| 1096 | [`faction_set_note_available`](1096_faction_set_note_available.c) | &lt;faction_id>, &lt;value> | Shows or hides a faction in the notes. |
| 1097 | [`party_set_note_available`](1097_party_set_note_available.c) | &lt;party_id>, &lt;value> | Shows or hides a party in the notes. |
| 1098 | [`quest_set_note_available`](1098_quest_set_note_available.c) | &lt;quest_id>, &lt;value> | Shows or hides a quest in the notes. |
| 1100 | [`spawn_around_party`](1100_spawn_around_party.c) |  |  |
| 1103 | [`set_spawn_radius`](1103_set_spawn_radius.c) | &lt;value> |  |
| 1104 | [`display_debug_message`](1104_display_debug_message.c) | &lt;string_id>, [hex_colour_code] | No effect on any platform. |
| 1105 | [`display_log_message`](1105_display_log_message.c) | &lt;string_id>, [hex_colour_code] |  |
| 1106 | [`display_message`](1106_display_message.c) | &lt;string_id>, [hex_colour_code] |  |
| 1107 | [`set_show_messages`](1107_set_show_messages.c) | &lt;value> |  |
| 1108 | [`add_troop_note_tableau_mesh`](1108_add_troop_note_tableau_mesh.c) | &lt;troop_id>, &lt;tableau_material_id> |  |
| 1109 | [`add_faction_note_tableau_mesh`](1109_add_faction_note_tableau_mesh.c) | &lt;faction_id>, &lt;tableau_material_id> |  |
| 1110 | [`add_party_note_tableau_mesh`](1110_add_party_note_tableau_mesh.c) | &lt;party_id>, &lt;tableau_material_id> |  |
| 1111 | [`add_quest_note_tableau_mesh`](1111_add_quest_note_tableau_mesh.c) | &lt;quest_id>, &lt;tableau_material_id> |  |
| 1112 | [`add_quest_note_from_dialog`](1112_add_quest_note_from_dialog.c) | &lt;quest_id>, &lt;note_slot_no>, &lt;value> | Note lines 0 to 15. The same check. |
| 1113 | [`add_quest_note_from_sreg`](1113_add_quest_note_from_sreg.c) | &lt;quest_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | Note lines 0 to 15. |
| 1114 | [`add_troop_note_from_dialog`](1114_add_troop_note_from_dialog.c) | &lt;troop_id>, &lt;note_slot_no>, &lt;value> | Note lines 0 to 15. |
| 1115 | [`add_faction_note_from_dialog`](1115_add_faction_note_from_dialog.c) | &lt;faction_id>, &lt;note_slot_no>, &lt;value> | Note lines 0 to 15. |
| 1116 | [`add_party_note_from_dialog`](1116_add_party_note_from_dialog.c) | &lt;party_id>, &lt;note_slot_no>, &lt;value> | Note lines 0 to 15. |
| 1117 | [`add_troop_note_from_sreg`](1117_add_troop_note_from_sreg.c) | &lt;troop_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | Note lines 0 to 15. |
| 1118 | [`add_faction_note_from_sreg`](1118_add_faction_note_from_sreg.c) | &lt;faction_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | Note lines 0 to 15. |
| 1119 | [`add_party_note_from_sreg`](1119_add_party_note_from_sreg.c) | &lt;party_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | Note lines 0 to 15. |
| 1120 | [`tutorial_box`](1120_tutorial_box.c) | &lt;string_id>, &lt;string_id> |  |
| 1121 | [`question_box`](1121_question_box.c) | &lt;string_id>, [&lt;yes_string_id>] [&lt;no_string_id>] |  |
| 1122 | [`tutorial_message`](1122_tutorial_message.c) | &lt;string_id>, &lt;color>, &lt;auto_close_time> | -1 clears the message without an error; any other invalid id leaves it unchanged. A third, optional parameter closes the message by itself after that many seconds. |
| 1123 | [`tutorial_message_set_position`](1123_tutorial_message_set_position.c) | &lt;position_x>, &lt;position_y> | Sets the position of the tutorial message, in thousandths. |
| 1124 | [`tutorial_message_set_size`](1124_tutorial_message_set_size.c) | &lt;size_x>, &lt;size_y> | Sets the size of the tutorial message, in thousandths. |
| 1125 | [`tutorial_message_set_center_justify`](1125_tutorial_message_set_center_justify.c) | &lt;val> | Centres the tutorial message or not. |
| 1126 | [`tutorial_message_set_background`](1126_tutorial_message_set_background.c) | &lt;value> | Shows or hides the background of the tutorial message. |
| 1130 | [`set_tooltip_text`](1130_set_tooltip_text.c) | &lt;string_id> | Sets the text of the tooltip being shown. |
| 1170 | [`reset_price_rates`](1170_reset_price_rates.c) |  |  |
| 1171 | [`set_price_rate_for_item`](1171_set_price_rate_for_item.c) | &lt;item_id>, &lt;value_percentage> |  |
| 1172 | [`set_price_rate_for_item_type`](1172_set_price_rate_for_item_type.c) | &lt;item_type_id>, &lt;value_percentage> |  |
| 1201 | [`party_join`](1201_party_join.c) |  |  |
| 1202 | [`party_join_as_prisoner`](1202_party_join_as_prisoner.c) |  |  |
| 1203 | [`troop_join`](1203_troop_join.c) | &lt;troop_id> | One list that grows as needed, up to 512 rows in all. |
| 1204 | [`troop_join_as_prisoner`](1204_troop_join_as_prisoner.c) | &lt;troop_id> | One list that grows as needed, up to 512 rows in all. |
| 1210 | [`remove_member_from_party`](1210_remove_member_from_party.c) | &lt;troop_id>, [party_id] |  |
| 1211 | [`remove_regular_prisoners`](1211_remove_regular_prisoners.c) | &lt;party_id> |  |
| 1215 | [`remove_troops_from_companions`](1215_remove_troops_from_companions.c) | &lt;troop_id>, &lt;value> |  |
| 1216 | [`remove_troops_from_prisoners`](1216_remove_troops_from_prisoners.c) | &lt;troop_id>, &lt;value> |  |
| 1225 | [`heal_party`](1225_heal_party.c) | &lt;party_id> |  |
| 1230 | [`disable_party`](1230_disable_party.c) | &lt;party_id> |  |
| 1231 | [`enable_party`](1231_enable_party.c) | &lt;party_id> |  |
| 1232 | [`remove_party`](1232_remove_party.c) | &lt;party_id> |  |
| 1233 | [`add_companion_party`](1233_add_companion_party.c) | &lt;troop_id_hero> |  |
| 1250 | [`add_troop_to_site`](1250_add_troop_to_site.c) | &lt;troop_id>, &lt;scene_id>, &lt;entry_no> |  |
| 1251 | [`remove_troop_from_site`](1251_remove_troop_from_site.c) | &lt;troop_id>, &lt;scene_id> |  |
| 1261 | [`modify_visitors_at_site`](1261_modify_visitors_at_site.c) | &lt;scene_id> |  |
| 1262 | [`reset_visitors`](1262_reset_visitors.c) |  | Clears 128 entry points. |
| 1263 | [`set_visitor`](1263_set_visitor.c) | &lt;entry_no>, &lt;troop_id>, [&lt;dna>] | Entry points 0 to 127. Each entry point holds a queue, so **every call adds one more visitor**. -1 empties the queue. |
| 1264 | [`set_visitors`](1264_set_visitors.c) | &lt;entry_no>, &lt;troop_id>, &lt;number_of_troops> | Entry points 0 to 127. Adds that many visitors to the entry point's queue; different troops can share one entry point. |
| 1265 | [`add_visitors_to_current_scene`](1265_add_visitors_to_current_scene.c) | &lt;entry_no>, &lt;troop_id>, &lt;number_of_troops>, &lt;team_no>, &lt;group_no> | Entry points 0 to 127. Adds the visitors to the queue together with two new parameters, team and group, which count in multiplayer only. |
| 1266 | [`scene_set_day_time`](1266_scene_set_day_time.c) | &lt;value> | Sets the hour of the scene, only in `ti_before_mission_start`. |
| 1270 | [`set_relation`](1270_set_relation.c) | &lt;faction_id>, &lt;faction_id>, &lt;value> |  |
| 1275 | [`faction_set_name`](1275_faction_set_name.c) | &lt;faction_id>, &lt;string_id> |  |
| 1276 | [`faction_set_color`](1276_faction_set_color.c) | &lt;faction_id>, &lt;value> |  |
| 1277 | [`faction_get_color`](1277_faction_get_color.c) | &lt;color>, &lt;faction_id> | Stores a faction's colour. |
| 1280 | [`start_quest`](1280_start_quest.c) | &lt;quest_id> |  |
| 1281 | [`complete_quest`](1281_complete_quest.c) | &lt;quest_id> |  |
| 1282 | [`succeed_quest`](1282_succeed_quest.c) | &lt;quest_id> |  |
| 1283 | [`fail_quest`](1283_fail_quest.c) | &lt;quest_id> |  |
| 1284 | [`cancel_quest`](1284_cancel_quest.c) | &lt;quest_id> |  |
| 1285 | [`set_quest_progression`](1285_set_quest_progression.c) | &lt;quest_id>, &lt;value> |  |
| 1286 | [`conclude_quest`](1286_conclude_quest.c) | &lt;quest_id> |  |
| 1290 | [`setup_quest_text`](1290_setup_quest_text.c) | &lt;quest_id> |  |
| 1291 | [`setup_quest_giver`](1291_setup_quest_giver.c) | &lt;quest_id>, &lt;string_id> |  |
| 1300 | [`start_encounter`](1300_start_encounter.c) | &lt;party_id> |  |
| 1301 | [`leave_encounter`](1301_leave_encounter.c) |  |  |
| 1302 | [`encounter_attack`](1302_encounter_attack.c) |  |  |
| 1303 | [`select_enemy`](1303_select_enemy.c) | &lt;value> |  |
| 1304 | [`set_passage_menu`](1304_set_passage_menu.c) | &lt;value> |  |
| 1305 | [`auto_set_meta_mission_at_end_commited`](1305_auto_set_meta_mission_at_end_commited.c) |  | Clears the flag that ends the current mission sequence by itself. |
| 1307 | [`end_current_battle`](1307_end_current_battle.c) |  |  |
| 1320 | [`set_mercenary_source_party`](1320_set_mercenary_source_party.c) |  |  |
| 1490 | [`set_merchandise_modifier_quality`](1490_set_merchandise_modifier_quality.c) | quality = 100 |  |
| 1492 | [`reset_item_probabilities`](1492_reset_item_probabilities.c) |  |  |
| 1493 | [`set_item_probability_in_merchandise`](1493_set_item_probability_in_merchandise.c) | &lt;itm_id>, &lt;value> |  |
| 1501 | [`troop_set_name`](1501_troop_set_name.c) | &lt;troop_id>, &lt;string_no> | Sets a troop's name. |
| 1502 | [`troop_set_plural_name`](1502_troop_set_plural_name.c) | &lt;troop_id>, &lt;string_no> | Sets a troop's plural name. |
| 1503 | [`troop_set_face_key_from_current_profile`](1503_troop_set_face_key_from_current_profile.c) | &lt;troop_id> | Copies the face of the current multiplayer profile to a troop. |
| 1505 | [`troop_set_type`](1505_troop_set_type.c) | &lt;troop_id>, &lt;gender> |  |
| 1506 | [`troop_get_type`](1506_troop_get_type.c) | &lt;destination>, &lt;troop_id> |  |
| 1507 | [`troop_is_hero`](1507_troop_is_hero.c) | &lt;troop_id> |  |
| 1508 | [`troop_is_wounded`](1508_troop_is_wounded.c) | &lt;troop_id> |  |
| 1509 | [`troop_set_auto_equip`](1509_troop_set_auto_equip.c) | &lt;troop_id>, &lt;value> |  |
| 1510 | [`troop_ensure_inventory_space`](1510_troop_ensure_inventory_space.c) | &lt;troop_id>, &lt;value> |  |
| 1511 | [`troop_sort_inventory`](1511_troop_sort_inventory.c) | &lt;troop_id> |  |
| 1512 | [`troop_add_merchandise`](1512_troop_add_merchandise.c) | &lt;troop_id>, &lt;item_type_id>, &lt;value> | Draws from the kinds of the right type, weighted by abundance × probability, and puts each item into the **first free slot**. Nothing is replaced. |
| 1513 | [`troop_add_merchandise_with_faction`](1513_troop_add_merchandise_with_faction.c) | &lt;troop_id>, &lt;faction_id>, &lt;item_type_id>, &lt;value> | Like 1512, but only with items the faction produces. |
| 1515 | [`troop_get_xp`](1515_troop_get_xp.c) | &lt;destination>, &lt;troop_id> |  |
| 1516 | [`troop_get_class`](1516_troop_get_class.c) | &lt;destination>, &lt;troop_id> | Stores a troop's division, 0 to 8. |
| 1517 | [`troop_set_class`](1517_troop_set_class.c) | &lt;troop_id>, &lt;value> | Sets a troop's division. |
| 1520 | [`troop_raise_attribute`](1520_troop_raise_attribute.c) | &lt;troop_id>, &lt;attribute_id>, &lt;value> |  |
| 1521 | [`troop_raise_skill`](1521_troop_raise_skill.c) | &lt;troop_id>, &lt;skill_id>, &lt;value> |  |
| 1522 | [`troop_raise_proficiency`](1522_troop_raise_proficiency.c) | &lt;troop_id>, &lt;proficiency_no>, &lt;value> |  |
| 1523 | [`troop_raise_proficiency_linear`](1523_troop_raise_proficiency_linear.c) |  |  |
| 1525 | [`troop_add_proficiency_points`](1525_troop_add_proficiency_points.c) | &lt;troop_id>, &lt;value> |  |
| 1528 | [`troop_add_gold`](1528_troop_add_gold.c) | &lt;troop_id>, &lt;value> | The result never falls below 0. For the player it may also unlock an achievement (100,000 denars). |
| 1529 | [`troop_remove_gold`](1529_troop_remove_gold.c) | &lt;troop_id>, &lt;value> |  |
| 1530 | [`troop_add_item`](1530_troop_add_item.c) | &lt;troop_id>, &lt;item_id>, [modifier] |  |
| 1531 | [`troop_remove_item`](1531_troop_remove_item.c) | &lt;troop_id>, &lt;item_id> |  |
| 1532 | [`troop_clear_inventory`](1532_troop_clear_inventory.c) | &lt;troop_id> |  |
| 1533 | [`troop_equip_items`](1533_troop_equip_items.c) | &lt;troop_id> |  |
| 1534 | [`troop_inventory_slot_set_item_amount`](1534_troop_inventory_slot_set_item_amount.c) | &lt;troop_id>, &lt;inventory_slot_no>, &lt;value> |  |
| 1535 | [`troop_add_items`](1535_troop_add_items.c) | &lt;troop_id>, &lt;item_id>, &lt;number> |  |
| 1536 | [`troop_remove_items`](1536_troop_remove_items.c) |  |  |
| 1537 | [`troop_inventory_slot_get_item_amount`](1537_troop_inventory_slot_get_item_amount.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1538 | [`troop_inventory_slot_get_item_max_amount`](1538_troop_inventory_slot_get_item_max_amount.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1539 | [`troop_loot_troop`](1539_troop_loot_troop.c) | &lt;target_troop>, &lt;source_troop_id>, &lt;probability> | Copies "always loot" items, then draws 10 times from the first 50 slots, worn equipment included. A draw succeeds with probability 20 ÷ (value^0.8 + 20) × the given percentage; the troop's level no longer matters. |
| 1540 | [`troop_get_inventory_capacity`](1540_troop_get_inventory_capacity.c) | &lt;destination>, &lt;troop_id> |  |
| 1541 | [`troop_get_inventory_slot`](1541_troop_get_inventory_slot.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1542 | [`troop_get_inventory_slot_modifier`](1542_troop_get_inventory_slot_modifier.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1543 | [`troop_set_inventory_slot`](1543_troop_set_inventory_slot.c) | &lt;troop_id>, &lt;inventory_slot_no>, &lt;value> |  |
| 1544 | [`troop_set_inventory_slot_modifier`](1544_troop_set_inventory_slot_modifier.c) | &lt;troop_id>, &lt;inventory_slot_no>, &lt;value> |  |
| 1550 | [`troop_set_faction`](1550_troop_set_faction.c) | &lt;troop_id>, &lt;faction_id> |  |
| 1555 | [`troop_set_age`](1555_troop_set_age.c) | &lt;troop_id>, &lt;age_slider_pos> | Sets the age of a troop's face, 0 to 99. |
| 1560 | [`troop_set_health`](1560_troop_set_health.c) | &lt;troop_id>, &lt;relative health (0-100 |  |
| 1561 | [`troop_get_upgrade_troop`](1561_troop_get_upgrade_troop.c) | &lt;destination>, &lt;troop_id>, &lt;upgrade_path> |  |
| 1570 | [`item_get_type`](1570_item_get_type.c) | &lt;destination>, &lt;item_id> |  |
| 1601 | [`party_get_num_companions`](1601_party_get_num_companions.c) | &lt;destination>, &lt;party_id> |  |
| 1602 | [`party_get_num_prisoners`](1602_party_get_num_prisoners.c) | &lt;destination>, &lt;party_id> |  |
| 1603 | [`party_set_flags`](1603_party_set_flags.c) | &lt;party_id>, &lt;flag>, &lt;clear_or_set> |  |
| 1604 | [`party_set_marshall`](1604_party_set_marshall.c) | &lt;party_id>, &lt;value> | Marks a party as a marshal's or not, which changes whom it attacks. |
| 1605 | [`party_set_extra_text`](1605_party_set_extra_text.c) | &lt;party_id>, &lt;string> |  |
| 1606 | [`party_set_aggressiveness`](1606_party_set_aggressiveness.c) | &lt;party_id>, &lt;number> | Sets a party's aggressiveness, 0 to 15. |
| 1607 | [`party_set_courage`](1607_party_set_courage.c) | &lt;party_id>, &lt;number> | Sets a party's courage, 0 to 15. |
| 1608 | [`party_get_current_terrain`](1608_party_get_current_terrain.c) | &lt;destination>, &lt;party_id> |  |
| 1609 | [`party_get_template_id`](1609_party_get_template_id.c) | &lt;destination>, &lt;party_id> |  |
| 1610 | [`party_add_members`](1610_party_add_members.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | One list that grows as needed, up to 512 rows in all. |
| 1611 | [`party_add_prisoners`](1611_party_add_prisoners.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | One list that grows as needed, up to 512 rows in all. |
| 1612 | [`party_add_leader`](1612_party_add_leader.c) | &lt;party_id>, &lt;troop_id>, [&lt;number>] | Up to 512 rows. |
| 1613 | [`party_force_add_members`](1613_party_force_add_members.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | One list that grows as needed, up to 512 rows in all. |
| 1614 | [`party_force_add_prisoners`](1614_party_force_add_prisoners.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | One list that grows as needed, up to 512 rows in all. |
| 1615 | [`party_remove_members`](1615_party_remove_members.c) |  |  |
| 1616 | [`party_remove_prisoners`](1616_party_remove_prisoners.c) |  |  |
| 1617 | [`party_clear`](1617_party_clear.c) | &lt;party_id> |  |
| 1618 | [`party_wound_members`](1618_party_wound_members.c) | &lt;party_id>, &lt;troop_id>, &lt;number> |  |
| 1619 | [`party_remove_members_wounded_first`](1619_party_remove_members_wounded_first.c) |  |  |
| 1620 | [`party_set_faction`](1620_party_set_faction.c) | &lt;party_id>, &lt;faction_id> |  |
| 1623 | [`party_relocate_near_party`](1623_party_relocate_near_party.c) | &lt;party_id>, &lt;target_party_id>, &lt;value_spawn_radius> |  |
| 1625 | [`party_get_position`](1625_party_get_position.c) | &lt;position_no>, &lt;party_id> | Also stores the direction the party faces. |
| 1626 | [`party_set_position`](1626_party_set_position.c) | &lt;party_id>, &lt;position_no> | Also turns the party to the direction the position faces. |
| 1627 | [`map_get_random_position_around_position`](1627_map_get_random_position_around_position.c) | &lt;dest_position_no>, &lt;source_position_no>, &lt;radius> |  |
| 1628 | [`map_get_land_position_around_position`](1628_map_get_land_position_around_position.c) | &lt;dest_position_no>, &lt;source_position_no>, &lt;radius> |  |
| 1629 | [`map_get_water_position_around_position`](1629_map_get_water_position_around_position.c) | &lt;dest_position_no>, &lt;source_position_no>, &lt;radius> |  |
| 1630 | [`party_count_members_of_type`](1630_party_count_members_of_type.c) | &lt;destination>, &lt;party_id>, &lt;troop_id> |  |
| 1631 | [`party_count_companions_of_type`](1631_party_count_companions_of_type.c) | &lt;destination>, &lt;party_id>, &lt;troop_id> |  |
| 1632 | [`party_count_prisoners_of_type`](1632_party_count_prisoners_of_type.c) | &lt;destination>, &lt;party_id>, &lt;troop_id> |  |
| 1633 | [`party_get_free_companions_capacity`](1633_party_get_free_companions_capacity.c) | &lt;destination>, &lt;party_id> | The limit minus the number present, never below 0. |
| 1634 | [`party_get_free_prisoners_capacity`](1634_party_get_free_prisoners_capacity.c) | &lt;destination>, &lt;party_id> | The limit minus the number present; negative when the party is above its limit. |
| 1638 | [`party_get_ai_initiative`](1638_party_get_ai_initiative.c) | &lt;destination>, &lt;party_id> | Stores a party's initiative, 0 to 100. |
| 1639 | [`party_set_ai_initiative`](1639_party_set_ai_initiative.c) | &lt;party_id>, &lt;value> | Stores the second parameter, 0 to 100, ÷ 100. |
| 1640 | [`party_set_ai_behavior`](1640_party_set_ai_behavior.c) | &lt;party_id>, &lt;ai_bhvr> |  |
| 1641 | [`party_set_ai_object`](1641_party_set_ai_object.c) | &lt;party_id>, &lt;party_id> | -1 is accepted and means no object. |
| 1642 | [`party_set_ai_target_position`](1642_party_set_ai_target_position.c) | &lt;party_id>, &lt;position_no> |  |
| 1643 | [`party_set_ai_patrol_radius`](1643_party_set_ai_patrol_radius.c) | &lt;party_id>, &lt;radius_in_km> |  |
| 1644 | [`party_ignore_player`](1644_party_ignore_player.c) | &lt;party_id>, &lt;duration_in_hours> |  |
| 1645 | [`party_set_bandit_attraction`](1645_party_set_bandit_attraction.c) | &lt;party_id>, &lt;attaraction> |  |
| 1646 | [`party_get_helpfulness`](1646_party_get_helpfulness.c) | &lt;destination>, &lt;party_id> | Stores how readily a party helps others, in percent. |
| 1647 | [`party_set_helpfulness`](1647_party_set_helpfulness.c) | &lt;party_id>, &lt;number> | Sets that value, 0 to 9999. |
| 1648 | [`party_set_ignore_with_player_party`](1648_party_set_ignore_with_player_party.c) | &lt;party_id>, &lt;value> | Parties that ignore the player then ignore this party as well. |
| 1649 | [`party_get_ignore_with_player_party`](1649_party_get_ignore_with_player_party.c) | &lt;party_id> | Stores the value set with 1648. |
| 1650 | [`party_get_num_companion_stacks`](1650_party_get_num_companion_stacks.c) | &lt;destination>, &lt;party_id> |  |
| 1651 | [`party_get_num_prisoner_stacks`](1651_party_get_num_prisoner_stacks.c) | &lt;destination>, &lt;party_id> |  |
| 1652 | [`party_stack_get_troop_id`](1652_party_stack_get_troop_id.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Any row the party has. Beyond the last one the destination is not written. |
| 1653 | [`party_stack_get_size`](1653_party_stack_get_size.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Any row the party has. Beyond the last one the destination is not written. |
| 1654 | [`party_stack_get_num_wounded`](1654_party_stack_get_num_wounded.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Any row the party has. Beyond the last one the destination is not written. |
| 1655 | [`party_stack_get_troop_dna`](1655_party_stack_get_troop_dna.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Rows 0 to 31 only. |
| 1656 | [`party_prisoner_stack_get_troop_id`](1656_party_prisoner_stack_get_troop_id.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Any row the party has. Beyond the last one the destination is not written. |
| 1657 | [`party_prisoner_stack_get_size`](1657_party_prisoner_stack_get_size.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Any row the party has. Beyond the last one the destination is not written. |
| 1658 | [`party_prisoner_stack_get_troop_dna`](1658_party_prisoner_stack_get_troop_dna.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | Any row the party has. The main party stores a dna for its first 32 rows; for later rows the number is computed from party, row and troop, as for other parties. |
| 1660 | [`party_attach_to_party`](1660_party_attach_to_party.c) | &lt;party_id>, &lt;party_id to attach to> |  |
| 1661 | [`party_detach`](1661_party_detach.c) | &lt;party_id> |  |
| 1662 | [`party_collect_attachments_to_party`](1662_party_collect_attachments_to_party.c) | &lt;party_id>, &lt;destination party_id> |  |
| 1663 | [`party_quick_attach_to_current_battle`](1663_party_quick_attach_to_current_battle.c) | &lt;party_id>, &lt;side (0:players side, 1:enemy side |  |
| 1665 | [`party_get_cur_town`](1665_party_get_cur_town.c) | &lt;destination>, &lt;party_id> |  |
| 1666 | [`party_leave_cur_battle`](1666_party_leave_cur_battle.c) | &lt;party_id> |  |
| 1667 | [`party_set_next_battle_simulation_time`](1667_party_set_next_battle_simulation_time.c) | &lt;party_id>, &lt;next_simulation_time_in_hours> |  |
| 1669 | [`party_set_name`](1669_party_set_name.c) | &lt;party_id>, &lt;string_no> |  |
| 1670 | [`party_add_xp_to_stack`](1670_party_add_xp_to_stack.c) | &lt;party_id>, &lt;stack_no>, &lt;xp_amount> |  |
| 1671 | [`party_get_morale`](1671_party_get_morale.c) | &lt;destination>, &lt;party_id> |  |
| 1672 | [`party_set_morale`](1672_party_set_morale.c) | &lt;party_id>, &lt;value> |  |
| 1673 | [`party_upgrade_with_xp`](1673_party_upgrade_with_xp.c) | &lt;party_id>, &lt;xp_amount>, &lt;upgrade_path> |  |
| 1674 | [`party_add_xp`](1674_party_add_xp.c) | &lt;party_id>, &lt;xp_amount> |  |
| 1675 | [`party_add_template`](1675_party_add_template.c) | &lt;party_id>, &lt;party_template_id>, [reverse_prisoner_status] |  |
| 1676 | [`party_set_icon`](1676_party_set_icon.c) | &lt;party_id>, &lt;map_icon_id> |  |
| 1677 | [`party_set_banner_icon`](1677_party_set_banner_icon.c) | &lt;party_id>, &lt;map_icon_id> |  |
| 1678 | [`party_add_particle_system`](1678_party_add_particle_system.c) | &lt;party_id>, &lt;particle_system_id> |  |
| 1679 | [`party_clear_particle_systems`](1679_party_clear_particle_systems.c) | &lt;party_id> |  |
| 1680 | [`party_get_battle_opponent`](1680_party_get_battle_opponent.c) | &lt;destination>, &lt;party_id> |  |
| 1681 | [`party_get_icon`](1681_party_get_icon.c) | &lt;destination>, &lt;party_id> |  |
| 1682 | [`party_set_extra_icon`](1682_party_set_extra_icon.c) | &lt;party_id>, &lt;map_icon_id>, &lt;up_down_distance_fixed_point>, &lt;up_down_frequency_fixed_point>, &lt;rotate_frequency_fixed_point>, &lt;fade_in_out_frequency_fixed_point> | Shows a second icon above a party, with optional movement, rotation and fading. |
| 1685 | [`party_get_skill_level`](1685_party_get_skill_level.c) | &lt;destination>, &lt;party_id>, &lt;skill_no> |  |
| 1689 | [`agent_get_speed`](1689_agent_get_speed.c) | &lt;position_no>, &lt;agent_id> | Stores an agent's speed in x and y. |
| 1690 | [`get_battle_advantage`](1690_get_battle_advantage.c) | &lt;destination> |  |
| 1691 | [`set_battle_advantage`](1691_set_battle_advantage.c) | &lt;value> |  |
| 1692 | [`agent_refill_wielded_shield_hit_points`](1692_agent_refill_wielded_shield_hit_points.c) | &lt;agent_id> | Repairs the shield the agent is holding. |
| 1693 | [`agent_is_in_special_mode`](1693_agent_is_in_special_mode.c) | &lt;agent_id> | Condition: the agent follows a scripted destination. |
| 1694 | [`party_get_attached_to`](1694_party_get_attached_to.c) | &lt;destination>, &lt;party_id> |  |
| 1695 | [`party_get_num_attached_parties`](1695_party_get_num_attached_parties.c) | &lt;destination>, &lt;party_id> |  |
| 1696 | [`party_get_attached_party_with_rank`](1696_party_get_attached_party_with_rank.c) | &lt;destination>, &lt;party_id>, &lt;attached_party_no> |  |
| 1697 | [`inflict_casualties_to_party_group`](1697_inflict_casualties_to_party_group.c) | &lt;parent_party_id>, &lt;attack_rounds>, &lt;party_id_to_add_causalties_to> |  |
| 1698 | [`distribute_party_among_party_group`](1698_distribute_party_among_party_group.c) | &lt;party_to_be_distributed>, &lt;group_root_party> |  |
| 1699 | [`agent_is_routed`](1699_agent_is_routed.c) | &lt;agent_id> | Condition: the agent has routed. |
| 1700 | [`get_player_agent_no`](1700_get_player_agent_no.c) | &lt;destination> |  |
| 1701 | [`get_player_agent_kill_count`](1701_get_player_agent_kill_count.c) | &lt;destination>, [get_wounded] |  |
| 1702 | [`agent_is_alive`](1702_agent_is_alive.c) | &lt;agent_id> |  |
| 1703 | [`agent_is_wounded`](1703_agent_is_wounded.c) | &lt;agent_id> |  |
| 1704 | [`agent_is_human`](1704_agent_is_human.c) | &lt;agent_id> |  |
| 1705 | [`get_player_agent_own_troop_kill_count`](1705_get_player_agent_own_troop_kill_count.c) | &lt;destination>, [get_wounded] |  |
| 1706 | [`agent_is_ally`](1706_agent_is_ally.c) | &lt;agent_id> |  |
| 1707 | [`agent_is_non_player`](1707_agent_is_non_player.c) | &lt;agent_id> | Condition: the agent is not controlled by a player. |
| 1708 | [`agent_is_defender`](1708_agent_is_defender.c) | &lt;agent_id> |  |
| 1709 | [`agent_get_look_position`](1709_agent_get_look_position.c) | &lt;position_no>, &lt;agent_id> |  |
| 1710 | [`agent_get_position`](1710_agent_get_position.c) | &lt;position_no>, &lt;agent_id> |  |
| 1711 | [`agent_set_position`](1711_agent_set_position.c) | &lt;agent_id>, &lt;position_no> | Also turns the agent to the direction the position faces. |
| 1712 | [`agent_is_active`](1712_agent_is_active.c) | &lt;agent_id> | Condition: the agent number is valid. Raises no error. |
| 1713 | [`agent_set_look_target_agent`](1713_agent_set_look_target_agent.c) | &lt;agent_id>, &lt;agent_id> | Makes an AI agent look at another agent. |
| 1714 | [`agent_get_horse`](1714_agent_get_horse.c) | &lt;destination>, &lt;agent_id> |  |
| 1715 | [`agent_get_rider`](1715_agent_get_rider.c) | &lt;destination>, &lt;agent_id> |  |
| 1716 | [`agent_get_party_id`](1716_agent_get_party_id.c) | &lt;destination>, &lt;agent_id> |  |
| 1717 | [`agent_get_entry_no`](1717_agent_get_entry_no.c) | &lt;destination>, &lt;agent_id> |  |
| 1718 | [`agent_get_troop_id`](1718_agent_get_troop_id.c) | &lt;destination>, &lt;agent_id> |  |
| 1719 | [`agent_get_item_id`](1719_agent_get_item_id.c) | &lt;destination>, &lt;agent_id> |  |
| 1720 | [`store_agent_hit_points`](1720_store_agent_hit_points.c) |  |  |
| 1721 | [`agent_set_hit_points`](1721_agent_set_hit_points.c) |  |  |
| 1722 | [`agent_deliver_damage_to_agent`](1722_agent_deliver_damage_to_agent.c) | &lt;agent_id_deliverer>, &lt;agent_id>, &lt;value>, [item_id] | Optional third parameter, the damage (at most 1,000), and fourth, the item that deals it. Without them the same rule applies. |
| 1723 | [`agent_get_kill_count`](1723_agent_get_kill_count.c) | &lt;destination>, &lt;agent_id>, [get_wounded] |  |
| 1724 | [`agent_get_player_id`](1724_agent_get_player_id.c) | &lt;destination>, &lt;agent_id> | Stores the player who controls the agent. |
| 1725 | [`agent_set_invulnerable_shield`](1725_agent_set_invulnerable_shield.c) | &lt;agent_id> | Makes the agent's shield unbreakable. |
| 1726 | [`agent_get_wielded_item`](1726_agent_get_wielded_item.c) | &lt;destination>, &lt;agent_id>, &lt;hand_no> |  |
| 1727 | [`agent_get_ammo`](1727_agent_get_ammo.c) | &lt;destination>, &lt;agent_id>, &lt;value> | Optional third parameter: 1 counts only the ammunition for the wielded weapon. |
| 1728 | [`agent_refill_ammo`](1728_agent_refill_ammo.c) | &lt;agent_id> |  |
| 1729 | [`agent_has_item_equipped`](1729_agent_has_item_equipped.c) | &lt;agent_id>, &lt;item_id> |  |
| 1730 | [`agent_set_scripted_destination`](1730_agent_set_scripted_destination.c) | &lt;agent_id>, &lt;position_no>, &lt;auto_set_z_to_ground_level>, &lt;no_rethink> | Optional fourth parameter: 1 leaves the agent's next decision at its usual time. |
| 1731 | [`agent_get_scripted_destination`](1731_agent_get_scripted_destination.c) | &lt;position_no>, &lt;agent_id> |  |
| 1732 | [`agent_force_rethink`](1732_agent_force_rethink.c) | &lt;agent_id> | Makes an AI agent decide anew at once. |
| 1733 | [`agent_set_no_death_knock_down_only`](1733_agent_set_no_death_knock_down_only.c) | &lt;agent_id>, &lt;value> | The agent can only be knocked out, not killed. |
| 1734 | [`agent_set_horse_speed_factor`](1734_agent_set_horse_speed_factor.c) | &lt;agent_id>, &lt;speed_multiplier-in-1/100> | Sets a horse's speed in percent. |
| 1735 | [`agent_clear_scripted_mode`](1735_agent_clear_scripted_mode.c) | &lt;agent_id> |  |
| 1736 | [`agent_set_speed_limit`](1736_agent_set_speed_limit.c) | &lt;agent_id>, &lt;speed_limit(kilometers/hour |  |
| 1737 | [`agent_ai_set_always_attack_in_melee`](1737_agent_ai_set_always_attack_in_melee.c) | &lt;agent_id>, &lt;value> |  |
| 1738 | [`agent_get_simple_behavior`](1738_agent_get_simple_behavior.c) | &lt;destination>, &lt;agent_id> |  |
| 1739 | [`agent_get_combat_state`](1739_agent_get_combat_state.c) | &lt;destination>, &lt;agent_id> |  |
| 1740 | [`agent_set_animation`](1740_agent_set_animation.c) | &lt;agent_id>, &lt;anim_id>, [channel_no] | Optional third parameter: channel 0 (lower body) or 1 (upper body). The animation number is checked; -1 stops the animation. |
| 1741 | [`agent_set_stand_animation`](1741_agent_set_stand_animation.c) | &lt;agent_id>, &lt;anim_id> |  |
| 1742 | [`agent_set_walk_forward_animation`](1742_agent_set_walk_forward_animation.c) | &lt;agent_id>, &lt;anim_id> |  |
| 1743 | [`agent_set_animation_progress`](1743_agent_set_animation_progress.c) | &lt;agent_id>, &lt;value_fixed_point> |  |
| 1744 | [`agent_set_look_target_position`](1744_agent_set_look_target_position.c) | &lt;agent_id>, &lt;position_no> | Makes an AI agent look at a position. |
| 1745 | [`agent_set_attack_action`](1745_agent_set_attack_action.c) | &lt;agent_id>, &lt;value>, &lt;value> | Makes the agent attack in a direction: thrust, right, left, overhead; ready only, or ready and release. |
| 1746 | [`agent_set_defend_action`](1746_agent_set_defend_action.c) | &lt;agent_id>, &lt;value>, &lt;duration-in-1/1000-seconds> | Makes the agent block in a direction for a time. |
| 1747 | [`agent_set_wielded_item`](1747_agent_set_wielded_item.c) | &lt;agent_id>, &lt;item_id> | Makes the agent hold one of its weapons; -1 puts them away. |
| 1748 | [`agent_set_scripted_destination_no_attack`](1748_agent_set_scripted_destination_no_attack.c) | &lt;agent_id>, &lt;position_no>, &lt;auto_set_z_to_ground_level> | Sends the agent to a position without fighting on the way. |
| 1749 | [`agent_fade_out`](1749_agent_fade_out.c) | &lt;agent_id> | Makes a dead or leaving agent fade out. |
| 1750 | [`agent_play_sound`](1750_agent_play_sound.c) | &lt;agent_id>, &lt;sound_id> |  |
| 1751 | [`agent_start_running_away`](1751_agent_start_running_away.c) | &lt;agent_id>, [position_no] | Makes the agent flee, to a position if one is given. |
| 1752 | [`agent_stop_running_away`](1752_agent_stop_running_away.c) | &lt;agent_id> | Ends the flight. |
| 1753 | [`agent_ai_set_aggressiveness`](1753_agent_ai_set_aggressiveness.c) | &lt;agent_id>, &lt;value> | Sets how boldly an AI agent fights; the value is divided by 1000. |
| 1754 | [`agent_set_kick_allowed`](1754_agent_set_kick_allowed.c) | &lt;agent_id>, &lt;value> | Allows or forbids kicking. |
| 1755 | [`remove_agent`](1755_remove_agent.c) | &lt;agent_id> | Removes the agent from the mission at once. |
| 1756 | [`agent_get_attached_scene_prop`](1756_agent_get_attached_scene_prop.c) | &lt;destination>, &lt;agent_id> | Stores the scene prop attached to the agent. |
| 1757 | [`agent_set_attached_scene_prop`](1757_agent_set_attached_scene_prop.c) | &lt;agent_id>, &lt;scene_prop_id> | Attaches a scene prop to the agent. |
| 1758 | [`agent_set_attached_scene_prop_x`](1758_agent_set_attached_scene_prop_x.c) | &lt;agent_id>, &lt;value> | Sets the x offset of the attached prop. |
| 1759 | [`agent_set_attached_scene_prop_z`](1759_agent_set_attached_scene_prop_z.c) | &lt;agent_id>, &lt;value> | Sets the z offset of the attached prop. |
| 1760 | [`agent_get_time_elapsed_since_removed`](1760_agent_get_time_elapsed_since_removed.c) | &lt;destination>, &lt;agent_id> | Stores the seconds since the agent fell. |
| 1761 | [`agent_get_number_of_enemies_following`](1761_agent_get_number_of_enemies_following.c) | &lt;destination>, &lt;agent_id> | Stores how many enemies pursue the agent. |
| 1762 | [`agent_set_no_dynamics`](1762_agent_set_no_dynamics.c) | &lt;agent_id>, &lt;value> | Sets whether the agent takes part in physics. |
| 1763 | [`agent_get_attack_action`](1763_agent_get_attack_action.c) | &lt;destination>, &lt;agent_id> | Stores the attack state, 0 to 7: free, readying, releasing, after a hit, parried, reloading, after release, cancelling. |
| 1764 | [`agent_get_defend_action`](1764_agent_get_defend_action.c) | &lt;destination>, &lt;agent_id> | Stores the defence state: 0 free, 1 parrying, 2 blocking. |
| 1765 | [`agent_get_group`](1765_agent_get_group.c) | &lt;destination>, &lt;agent_id> | Stores the agent's group. |
| 1766 | [`agent_set_group`](1766_agent_set_group.c) | &lt;agent_id>, &lt;value> | Sets the agent's group. |
| 1767 | [`agent_get_action_dir`](1767_agent_get_action_dir.c) | &lt;destination>, &lt;agent_id> | Stores the direction of the attack or block. |
| 1768 | [`agent_get_animation`](1768_agent_get_animation.c) | &lt;destination>, &lt;agent_id>, &lt;body_part | Stores the animation on channel 0 or 1. |
| 1769 | [`agent_is_in_parried_animation`](1769_agent_is_in_parried_animation.c) | &lt;agent_id> | Condition: the agent's attack was just parried or blocked. |
| 1770 | [`agent_get_team`](1770_agent_get_team.c) | &lt;destination>, &lt;agent_id> |  |
| 1771 | [`agent_set_team`](1771_agent_set_team.c) | &lt;agent_id>, &lt;value> | Accepts -1 to 7. In single player the agent's group changes to the same number. Every division of the team then listens to its leader. |
| 1772 | [`agent_get_class`](1772_agent_get_class.c) | &lt;destination>, &lt;agent_id> |  |
| 1773 | [`agent_get_division`](1773_agent_get_division.c) | &lt;destination>, &lt;agent_id> | Stores the agent's division. |
| 1774 | [`agent_unequip_item`](1774_agent_unequip_item.c) | &lt;agent_id>, &lt;item_id>, [weapon_slot_no] | Takes an item from the agent. |
| 1775 | [`class_is_listening_order`](1775_class_is_listening_order.c) | &lt;team_no>, &lt;sub_class> | Classes 0 to 8. In single player it reads the **player's** team, whatever team is given, and is true when the class listens to the player. |
| 1776 | [`agent_set_ammo`](1776_agent_set_ammo.c) | &lt;agent_id>, &lt;item_id>, &lt;value> | Sets the ammunition of an item. |
| 1777 | [`agent_add_offer_with_timeout`](1777_agent_add_offer_with_timeout.c) | &lt;agent_id>, &lt;agent_id>, &lt;duration-in-1/1000-seconds> | Records an offer (such as a duel) from another agent, for a time. |
| 1778 | [`agent_check_offer_from_agent`](1778_agent_check_offer_from_agent.c) | &lt;agent_id>, &lt;agent_id> | Condition: such an offer is still open. |
| 1779 | [`agent_equip_item`](1779_agent_equip_item.c) | &lt;agent_id>, &lt;item_id>, [weapon_slot_no] [modifier] | Gives the agent an item to wear or carry. Optional: weapon slot, modifier. |
| 1780 | [`entry_point_get_position`](1780_entry_point_get_position.c) | &lt;position_no>, &lt;entry_no> | Entry points 0 to 127. A height below -100 is set to 0 first. |
| 1781 | [`entry_point_set_position`](1781_entry_point_set_position.c) | &lt;entry_no>, &lt;position_no> | Moves an entry point. |
| 1782 | [`entry_point_is_auto_generated`](1782_entry_point_is_auto_generated.c) | &lt;entry_no> | Condition: the entry point was generated by the game. |
| 1783 | [`agent_set_division`](1783_agent_set_division.c) | &lt;agent_id>, &lt;value> | Puts the agent in a division. |
| 1784 | [`team_get_hold_fire_order`](1784_team_get_hold_fire_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | Nine divisions, 0 to 8, each with orders of its own. |
| 1785 | [`team_get_movement_order`](1785_team_get_movement_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | Nine divisions, 0 to 8, each with orders of its own. |
| 1786 | [`team_get_riding_order`](1786_team_get_riding_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | Nine divisions, 0 to 8, each with orders of its own. |
| 1787 | [`team_get_weapon_usage_order`](1787_team_get_weapon_usage_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | Nine divisions, 0 to 8, each with orders of its own. |
| 1788 | [`teams_are_enemies`](1788_teams_are_enemies.c) | &lt;team_no>, &lt;team_no_2> |  |
| 1789 | [`close_order_menu`](1789_close_order_menu.c) |  | Closes the order menu. |
| 1790 | [`team_give_order`](1790_team_give_order.c) | &lt;team_no>, &lt;sub_class>, &lt;order_id> | Orders 0 to 26, see [Orders](../../../../from-1.011/operations.md#orders). Divisions 0 to 8; any other number, negative ones included, means all nine. |
| 1791 | [`team_set_order_position`](1791_team_set_order_position.c) | &lt;team_no>, &lt;sub_class>, &lt;position_no> | Divisions 0 to 8; any other number means all. A position closer than 15 m to the border is moved to 15 m from it. |
| 1792 | [`team_get_leader`](1792_team_get_leader.c) | &lt;destination>, &lt;team_no> | Each division has a leader of its own. Returns the first one present, or -1. |
| 1793 | [`team_set_leader`](1793_team_set_leader.c) | &lt;team_no>, &lt;new_leader_agent_id> | Makes the agent the leader of all nine divisions of the team. |
| 1794 | [`team_get_order_position`](1794_team_get_order_position.c) | &lt;position_no>, &lt;team_no>, &lt;sub_class> | Nine divisions, 0 to 8, each with orders of its own. |
| 1795 | [`team_set_order_listener`](1795_team_set_order_listener.c) | &lt;team_no>, &lt;sub_class>, &lt;value> | In single player it works only for the player's team. Optional third parameter: 1 adds the division to those already listening. |
| 1796 | [`team_set_relation`](1796_team_set_relation.c) | &lt;team_no>, &lt;team_no_2>, &lt;value> |  |
| 1797 | [`set_rain`](1797_set_rain.c) | &lt;rain-type>, &lt;strength> |  |
| 1798 | [`set_fog_distance`](1798_set_fog_distance.c) | &lt;distance_in_meters>, [fog_color] | The distance and colour are also kept in the game, and a colour is written into the sky entry in use, so later scenes with the same sky keep it. |
| 1799 | [`get_scene_boundaries`](1799_get_scene_boundaries.c) | &lt;position_min>, &lt;position_max> |  |
| 1800 | [`scene_prop_enable_after_time`](1800_scene_prop_enable_after_time.c) | &lt;scene_prop_id>, &lt;value> | A usable prop becomes usable after a time (value ÷ 100 seconds). |
| 1801 | [`scene_prop_has_agent_on_it`](1801_scene_prop_has_agent_on_it.c) | &lt;scene_prop_id>, &lt;agent_id> | Condition: the agent stands on the prop. |
| 1802 | [`agent_clear_relations_with_agents`](1802_agent_clear_relations_with_agents.c) | &lt;agent_id> | Deletes the agent's personal relations. |
| 1803 | [`agent_add_relation_with_agent`](1803_agent_add_relation_with_agent.c) | &lt;agent_id>, &lt;agent_id>, &lt;value> | Sets the relation between two single agents: -1, 0, 1. |
| 1804 | [`agent_get_item_slot`](1804_agent_get_item_slot.c) | &lt;destination>, &lt;agent_id>, &lt;value> | Stores the item in slots 0 to 7. |
| 1805 | [`ai_mesh_face_group_show_hide`](1805_ai_mesh_face_group_show_hide.c) | &lt;group_no>, &lt;value> | Turns a group of AI mesh faces on or off. |
| 1806 | [`agent_is_alarmed`](1806_agent_is_alarmed.c) | &lt;agent_id> | Condition: the AI agent is alarmed. |
| 1807 | [`agent_set_is_alarmed`](1807_agent_set_is_alarmed.c) | &lt;agent_id>, &lt;value> | Alarms or calms an AI agent. |
| 1808 | [`agent_stop_sound`](1808_agent_stop_sound.c) | &lt;agent_id> | Stops the sound the agent is making. |
| 1809 | [`agent_set_attached_scene_prop_y`](1809_agent_set_attached_scene_prop_y.c) | &lt;agent_id>, &lt;value> | Sets the y offset of the attached prop. |
| 1810 | [`scene_prop_get_num_instances`](1810_scene_prop_get_num_instances.c) | &lt;destination>, &lt;scene_prop_id> |  |
| 1811 | [`scene_prop_get_instance`](1811_scene_prop_get_instance.c) | &lt;destination>, &lt;scene_prop_id>, &lt;instance_no> |  |
| 1812 | [`scene_prop_get_visibility`](1812_scene_prop_get_visibility.c) | &lt;destination>, &lt;scene_prop_id> | Stores whether the prop is visible. |
| 1813 | [`scene_prop_set_visibility`](1813_scene_prop_set_visibility.c) | &lt;scene_prop_id>, &lt;value> | Shows or hides the prop. |
| 1814 | [`scene_prop_set_hit_points`](1814_scene_prop_set_hit_points.c) | &lt;scene_prop_id>, &lt;value> | Sets the prop's current and maximum hit points. |
| 1815 | [`scene_prop_get_hit_points`](1815_scene_prop_get_hit_points.c) | &lt;destination>, &lt;scene_prop_id> | Stores the prop's hit points. |
| 1816 | [`scene_prop_get_max_hit_points`](1816_scene_prop_get_max_hit_points.c) | &lt;destination>, &lt;scene_prop_id> | Stores the prop's maximum hit points. |
| 1817 | [`scene_prop_get_team`](1817_scene_prop_get_team.c) | &lt;value>, &lt;scene_prop_id> | Stores the prop's team. |
| 1818 | [`scene_prop_set_team`](1818_scene_prop_set_team.c) | &lt;scene_prop_id>, &lt;value> | Sets the prop's team. |
| 1819 | [`scene_prop_set_prune_time`](1819_scene_prop_set_prune_time.c) | &lt;scene_prop_id>, &lt;value> | Sets when a spawned prop disappears. |
| 1820 | [`scene_prop_set_cur_hit_points`](1820_scene_prop_set_cur_hit_points.c) | &lt;scene_prop_id>, &lt;value> | Sets the current hit points and raises the maximum if needed. |
| 1822 | [`scene_prop_fade_out`](1822_scene_prop_fade_out.c) | &lt;scene_prop_id>, &lt;fade_out_time> | Fades the prop out. |
| 1823 | [`scene_prop_fade_in`](1823_scene_prop_fade_in.c) | &lt;scene_prop_id>, &lt;fade_in_time> | Fades the prop in. |
| 1825 | [`agent_get_ammo_for_slot`](1825_agent_get_ammo_for_slot.c) | &lt;destination>, &lt;agent_id>, &lt;slot_no> | Stores the ammunition in weapon slot 0 to 3. |
| 1826 | [`agent_is_in_line_of_sight`](1826_agent_is_in_line_of_sight.c) | &lt;agent_id>, &lt;position_no> | Condition: a position can see the agent. |
| 1827 | [`agent_deliver_damage_to_agent_advanced`](1827_agent_deliver_damage_to_agent_advanced.c) | &lt;destination>, &lt;agent_id_deliverer>, &lt;agent_id>, &lt;value>, [item_id] | Like 1722, and stores the damage actually done. |
| 1828 | [`team_get_gap_distance`](1828_team_get_gap_distance.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | Stores the space between the soldiers of a division. |
| 1829 | [`add_missile`](1829_add_missile.c) | &lt;agent_id>, &lt;starting_position>, &lt;starting_speed_fixed_point>, &lt;weapon_item_id>, &lt;weapon_item_modifier>, &lt;missile_item_id>, &lt;missile_item_modifier> | Launches a missile from a position, with weapon and missile items. |
| 1830 | [`scene_item_get_num_instances`](1830_scene_item_get_num_instances.c) | &lt;destination>, &lt;item_id> | Stores how many of an item were placed in the scene. |
| 1831 | [`scene_item_get_instance`](1831_scene_item_get_instance.c) | &lt;destination>, &lt;item_id>, &lt;instance_no> | Stores the n-th of them; fails if there is none. |
| 1832 | [`scene_spawned_item_get_num_instances`](1832_scene_spawned_item_get_num_instances.c) | &lt;destination>, &lt;item_id> | Stores how many of an item were dropped or spawned. |
| 1833 | [`scene_spawned_item_get_instance`](1833_scene_spawned_item_get_instance.c) | &lt;destination>, &lt;item_id>, &lt;instance_no> | Stores the n-th of them; fails if there is none. |
| 1834 | [`scene_allows_mounted_units`](1834_scene_allows_mounted_units.c) |  | Condition: horses are allowed in the scene. |
| 1837 | [`class_set_name`](1837_class_set_name.c) | &lt;sub_class>, &lt;string_id> | Sets the name of a division, 0 to 8. |
| 1838 | [`prop_instance_is_valid`](1838_prop_instance_is_valid.c) | &lt;scene_prop_id> | Condition: the prop instance exists. Raises no error. |
| 1840 | [`prop_instance_get_variation_id`](1840_prop_instance_get_variation_id.c) | &lt;destination>, &lt;scene_prop_id> | Stores the first variation number set in the scene editor. |
| 1841 | [`prop_instance_get_variation_id_2`](1841_prop_instance_get_variation_id_2.c) | &lt;destination>, &lt;scene_prop_id> | Stores the second variation number. |
| 1850 | [`prop_instance_get_position`](1850_prop_instance_get_position.c) | &lt;position_no>, &lt;scene_prop_id> | For a prop moved by the physics engine, its actual position at that moment. |
| 1851 | [`prop_instance_get_starting_position`](1851_prop_instance_get_starting_position.c) | &lt;position_no>, &lt;scene_prop_id> |  |
| 1852 | [`prop_instance_get_scale`](1852_prop_instance_get_scale.c) | &lt;position_no>, &lt;scene_prop_id> |  |
| 1853 | [`prop_instance_get_scene_prop_kind`](1853_prop_instance_get_scene_prop_kind.c) | &lt;destination>, &lt;scene_prop_id> | Stores the kind of a prop instance. |
| 1854 | [`prop_instance_set_scale`](1854_prop_instance_set_scale.c) | &lt;scene_prop_id>, &lt;value_x_fixed_point>, &lt;value_y_fixed_point>, &lt;value_z_fixed_point> | Sets the scale of a prop. |
| 1855 | [`prop_instance_set_position`](1855_prop_instance_set_position.c) | &lt;scene_prop_id>, &lt;position_no>, [dont_send_to_clients] | On a server the clients are told as well; optional third parameter 1 keeps it local. |
| 1860 | [`prop_instance_animate_to_position`](1860_prop_instance_animate_to_position.c) | &lt;scene_prop_id>, position, &lt;duration-in-1/100-seconds> |  |
| 1861 | [`prop_instance_stop_animating`](1861_prop_instance_stop_animating.c) | &lt;scene_prop_id> | Stops the prop where it is. |
| 1862 | [`prop_instance_is_animating`](1862_prop_instance_is_animating.c) | &lt;destination>, &lt;scene_prop_id> | Stores whether the prop is moving. |
| 1863 | [`prop_instance_get_animation_target_position`](1863_prop_instance_get_animation_target_position.c) | &lt;pos>, &lt;scene_prop_id> | Stores where the prop is moving to. |
| 1864 | [`prop_instance_enable_physics`](1864_prop_instance_enable_physics.c) | &lt;scene_prop_id>, &lt;value> | Turns the prop's collision on or off. |
| 1865 | [`prop_instance_rotate_to_position`](1865_prop_instance_rotate_to_position.c) | &lt;scene_prop_id>, position, &lt;duration-in-1/100-seconds>, &lt;total_rotate_angle> | Moves the prop to a position while turning it by a total angle. |
| 1866 | [`prop_instance_initialize_rotation_angles`](1866_prop_instance_initialize_rotation_angles.c) | &lt;scene_prop_id> | Resets the angles counted for 1865. |
| 1870 | [`prop_instance_refill_hit_points`](1870_prop_instance_refill_hit_points.c) | &lt;scene_prop_id> | Restores the prop's hit points and its collision. |
| 1871 | [`prop_instance_dynamics_set_properties`](1871_prop_instance_dynamics_set_properties.c) | &lt;scene_prop_id>, mass_friction | Dynamic prop: sets mass and friction. |
| 1872 | [`prop_instance_dynamics_set_velocity`](1872_prop_instance_dynamics_set_velocity.c) | &lt;scene_prop_id>, linear_velocity | Dynamic prop: sets the velocity. |
| 1873 | [`prop_instance_dynamics_set_omega`](1873_prop_instance_dynamics_set_omega.c) | &lt;scene_prop_id>, angular_velocity | Dynamic prop: sets the angular velocity. |
| 1874 | [`prop_instance_dynamics_apply_impulse`](1874_prop_instance_dynamics_apply_impulse.c) | &lt;scene_prop_id>, impulse_force | Dynamic prop: applies an impulse at a point. |
| 1877 | [`prop_instance_receive_damage`](1877_prop_instance_receive_damage.c) | &lt;scene_prop_id>, &lt;agent_id>, &lt;damage_value> | Damages a prop. At 0 hit points `ti_on_scene_prop_destroy` runs. |
| 1880 | [`prop_instance_intersects_with_prop_instance`](1880_prop_instance_intersects_with_prop_instance.c) | &lt;scene_prop_id>, &lt;scene_prop_id> | Condition: two props touch; -1 checks all of them. |
| 1881 | [`prop_instance_play_sound`](1881_prop_instance_play_sound.c) | &lt;scene_prop_id>, &lt;sound_id>, [flags] | Plays a sound from the prop. |
| 1882 | [`prop_instance_stop_sound`](1882_prop_instance_stop_sound.c) | &lt;scene_prop_id> | Stops the prop's sound. |
| 1885 | [`prop_instance_clear_attached_missiles`](1885_prop_instance_clear_attached_missiles.c) | &lt;scene_prop_id> | Removes the missiles stuck in the prop. |
| 1886 | [`prop_instance_add_particle_system`](1886_prop_instance_add_particle_system.c) | &lt;scene_prop_id>, &lt;par_sys_id>, &lt;position_no> | Adds a particle system to the prop. |
| 1887 | [`prop_instance_stop_all_particle_systems`](1887_prop_instance_stop_all_particle_systems.c) | &lt;scene_prop_id> | Stops all particle systems of the prop. |
| 1889 | [`replace_prop_instance`](1889_replace_prop_instance.c) | &lt;scene_prop_id>, &lt;new_scene_prop_id> | At mission start: changes the kind of one prop. |
| 1890 | [`replace_scene_props`](1890_replace_scene_props.c) | &lt;old_scene_prop_id>, &lt;new_scene_prop_id> | Also inside `ti_after_mission_start`. |
| 1891 | [`replace_scene_items_with_scene_props`](1891_replace_scene_items_with_scene_props.c) | &lt;old_item_id>, &lt;new_scene_prop_id> | At mission start: turns placed items into props. |
| 1900 | [`cast_ray`](1900_cast_ray.c) | &lt;destination>, &lt;hit_position_register>, &lt;ray_position_register>, [&lt;ray_length_fixed_point>] | Casts a ray; stores the point and the prop it hits. Fails if it hits nothing. |
| 1906 | [`set_mission_result`](1906_set_mission_result.c) | &lt;value> |  |
| 1907 | [`finish_mission`](1907_finish_mission.c) | &lt;delay_in_seconds> |  |
| 1910 | [`jump_to_scene`](1910_jump_to_scene.c) | &lt;scene_id>, &lt;entry_no> |  |
| 1911 | [`set_jump_mission`](1911_set_jump_mission.c) | &lt;mission_template_id> | Also puts the override flags and override items of all its entry points back to those in the module file. |
| 1912 | [`set_jump_entry`](1912_set_jump_entry.c) | &lt;entry_no> | Entry points 0 to 127. |
| 1920 | [`start_mission_conversation`](1920_start_mission_conversation.c) | &lt;troop_id> |  |
| 1930 | [`add_reinforcements_to_entry`](1930_add_reinforcements_to_entry.c) | &lt;mission_template_entry_no>, &lt;value> |  |
| 1935 | [`mission_enable_talk`](1935_mission_enable_talk.c) |  | Each turns the other one off. |
| 1936 | [`mission_disable_talk`](1936_mission_disable_talk.c) |  | Each turns the other one off. |
| 1940 | [`mission_tpl_entry_set_override_flags`](1940_mission_tpl_entry_set_override_flags.c) | &lt;mission_template_id>, &lt;entry_no>, &lt;value> |  |
| 1941 | [`mission_tpl_entry_clear_override_items`](1941_mission_tpl_entry_clear_override_items.c) | &lt;mission_template_id>, &lt;entry_no> |  |
| 1942 | [`mission_tpl_entry_add_override_item`](1942_mission_tpl_entry_add_override_item.c) | &lt;mission_template_id>, &lt;entry_no>, &lt;item_kind_id> | At most 10. |
| 1943 | [`mission_tpl_are_all_agents_spawned`](1943_mission_tpl_are_all_agents_spawned.c) |  | Condition: every entry point has spawned its agents. |
| 1950 | [`set_current_color`](1950_set_current_color.c) |  |  |
| 1955 | [`set_position_delta`](1955_set_position_delta.c) |  |  |
| 1960 | [`add_point_light`](1960_add_point_light.c) | [flicker_magnitude] [flicker_interval] |  |
| 1961 | [`add_point_light_to_entity`](1961_add_point_light_to_entity.c) | [flicker_magnitude] [flicker_interval] | Adds a point light to the entity a trigger runs for. |
| 1964 | [`cur_item_add_mesh`](1964_cur_item_add_mesh.c) | &lt;mesh_name_string_no>, [&lt;lod_begin>] [&lt;lod_end>] | In `ti_on_init_item`: adds a mesh to the item. |
| 1965 | [`particle_system_add_new`](1965_particle_system_add_new.c) | &lt;par_sys_id>, [position_no] |  |
| 1968 | [`particle_system_emit`](1968_particle_system_emit.c) | &lt;par_sys_id>, &lt;value_num_particles>, &lt;value_period> |  |
| 1969 | [`particle_system_burst`](1969_particle_system_burst.c) | &lt;par_sys_id>, &lt;position_no>, [percentage_burst_strength] | A server also shows it to the clients within (strength ÷ 2 + 20) m. |
| 1970 | [`set_spawn_position`](1970_set_spawn_position.c) | &lt;position_no> |  |
| 1971 | [`spawn_item`](1971_spawn_item.c) | &lt;item_kind_id>, &lt;item_modifier>, [seconds_before_pruning] | Optional third parameter: seconds until it disappears, 0 for never. A negative number spawns nothing. |
| 1972 | [`spawn_agent`](1972_spawn_agent.c) | &lt;troop_id> |  |
| 1973 | [`spawn_horse`](1973_spawn_horse.c) | &lt;item_kind_id>, &lt;item_modifier> |  |
| 1974 | [`spawn_scene_prop`](1974_spawn_scene_prop.c) | &lt;scene_prop_id> | Creates the prop at the spawn position and stores its instance number in `reg0`. Optional second parameter: a variation number, 0 to 127, read back with `prop_instance_get_variation_id` (1840). |
| 1975 | [`particle_system_burst_no_sync`](1975_particle_system_burst_no_sync.c) | &lt;par_sys_id>, &lt;position_no>, [percentage_burst_strength] | Like 1969, without telling the clients. |
| 1976 | [`spawn_item_without_refill`](1976_spawn_item_without_refill.c) | &lt;item_kind_id>, &lt;item_modifier>, [seconds_before_pruning] | Like 1971, with one use of the ammunition spent. |
| 1977 | [`agent_get_item_cur_ammo`](1977_agent_get_item_cur_ammo.c) | &lt;destination>, &lt;agent_id>, &lt;slot_no> | Stores the ammunition of the item in slots 0 to 7. |
| 1978 | [`cur_item_set_material`](1978_cur_item_set_material.c) | &lt;string_no>, &lt;sub_mesh_no>, [&lt;lod_begin>] [&lt;lod_end>] | In `ti_on_init_item`: changes the material of the item's meshes. |
| 1980 | [`cur_tableau_add_tableau_mesh`](1980_cur_tableau_add_tableau_mesh.c) | &lt;tableau_material_id>, &lt;value>, &lt;position_register_no> |  |
| 1981 | [`cur_item_set_tableau_material`](1981_cur_item_set_tableau_material.c) | &lt;tableau_material_id>, &lt;instance_code> |  |
| 1982 | [`cur_scene_prop_set_tableau_material`](1982_cur_scene_prop_set_tableau_material.c) | &lt;tableau_material_id>, &lt;instance_code> | Works for props with several meshes as well. |
| 1983 | [`cur_map_icon_set_tableau_material`](1983_cur_map_icon_set_tableau_material.c) | &lt;tableau_material_id>, &lt;instance_code> |  |
| 1984 | [`cur_tableau_render_as_alpha_mask`](1984_cur_tableau_render_as_alpha_mask.c) |  |  |
| 1985 | [`cur_tableau_set_background_color`](1985_cur_tableau_set_background_color.c) | &lt;value> |  |
| 1986 | [`cur_agent_set_banner_tableau_material`](1986_cur_agent_set_banner_tableau_material.c) | &lt;tableau_material_id> | In an agent trigger: puts a tableau on the agent's banner. |
| 1987 | [`cur_tableau_set_ambient_light`](1987_cur_tableau_set_ambient_light.c) | &lt;red_fixed_point>, &lt;green_fixed_point>, &lt;blue_fixed_point> |  |
| 1988 | [`cur_tableau_set_camera_position`](1988_cur_tableau_set_camera_position.c) | &lt;position_no> |  |
| 1989 | [`cur_tableau_set_camera_parameters`](1989_cur_tableau_set_camera_parameters.c) | &lt;is_perspective>, &lt;camera_width_times_1000>, &lt;camera_height_times_1000>, &lt;camera_near_times_1000>, &lt;camera_far_times_1000> |  |
| 1990 | [`cur_tableau_add_point_light`](1990_cur_tableau_add_point_light.c) | &lt;map_icon_id>, &lt;position_no>, &lt;red_fixed_point>, &lt;green_fixed_point>, &lt;blue_fixed_point> |  |
| 1991 | [`cur_tableau_add_sun_light`](1991_cur_tableau_add_sun_light.c) | &lt;map_icon_id>, &lt;position_no>, &lt;red_fixed_point>, &lt;green_fixed_point>, &lt;blue_fixed_point> |  |
| 1992 | [`cur_tableau_add_mesh`](1992_cur_tableau_add_mesh.c) | &lt;mesh_id>, &lt;position_no>, &lt;value_fixed_point>, &lt;value_fixed_point> |  |
| 1993 | [`cur_tableau_add_mesh_with_vertex_color`](1993_cur_tableau_add_mesh_with_vertex_color.c) | &lt;mesh_id>, &lt;position_no>, &lt;value_fixed_point>, &lt;value_fixed_point>, &lt;value> |  |
| 1994 | [`cur_tableau_add_map_icon`](1994_cur_tableau_add_map_icon.c) | &lt;map_icon_id>, &lt;position_no>, &lt;value_fixed_point> |  |
| 1995 | [`cur_tableau_add_troop`](1995_cur_tableau_add_troop.c) | &lt;troop_id>, &lt;position_no>, &lt;animation_id>, &lt;instance_no> |  |
| 1996 | [`cur_tableau_add_horse`](1996_cur_tableau_add_horse.c) | &lt;item_id>, &lt;position_no>, &lt;animation_id> |  |
| 1997 | [`cur_tableau_set_override_flags`](1997_cur_tableau_set_override_flags.c) | &lt;value> |  |
| 1998 | [`cur_tableau_clear_override_items`](1998_cur_tableau_clear_override_items.c) |  |  |
| 1999 | [`cur_tableau_add_override_item`](1999_cur_tableau_add_override_item.c) | &lt;item_kind_id> |  |
| 2000 | [`cur_tableau_add_mesh_with_scale_and_vertex_color`](2000_cur_tableau_add_mesh_with_scale_and_vertex_color.c) | &lt;mesh_id>, &lt;position_no>, &lt;position_no>, &lt;value_fixed_point>, &lt;value> |  |
| 2001 | [`mission_cam_set_mode`](2001_mission_cam_set_mode.c) | &lt;mission_cam_mode>, &lt;duration-in-1/1000-seconds>, &lt;value> |  |
| 2002 | [`mission_get_time_speed`](2002_mission_get_time_speed.c) | &lt;destination_fixed_point> |  |
| 2003 | [`mission_set_time_speed`](2003_mission_set_time_speed.c) | &lt;value_fixed_point> | Ignored in multiplayer. |
| 2004 | [`mission_time_speed_move_to_value`](2004_mission_time_speed_move_to_value.c) | &lt;value_fixed_point>, &lt;duration-in-1/1000-seconds> | Ignored in multiplayer. |
| 2006 | [`mission_set_duel_mode`](2006_mission_set_duel_mode.c) | &lt;value> | Multiplayer: turns duel mode on or off. |
| 2008 | [`mission_cam_set_screen_color`](2008_mission_cam_set_screen_color.c) | &lt;value> | Covers the screen with a colour. |
| 2009 | [`mission_cam_animate_to_screen_color`](2009_mission_cam_animate_to_screen_color.c) | &lt;value>, &lt;duration-in-1/1000-seconds> | Changes that colour over a time. |
| 2010 | [`mission_cam_get_position`](2010_mission_cam_get_position.c) | &lt;position_register_no> |  |
| 2011 | [`mission_cam_set_position`](2011_mission_cam_set_position.c) | &lt;position_register_no> |  |
| 2012 | [`mission_cam_animate_to_position`](2012_mission_cam_animate_to_position.c) | &lt;position_register_no>, &lt;duration-in-1/1000-seconds>, &lt;value> |  |
| 2013 | [`mission_cam_get_aperture`](2013_mission_cam_get_aperture.c) | &lt;destination> |  |
| 2014 | [`mission_cam_set_aperture`](2014_mission_cam_set_aperture.c) | &lt;value> | 10 to 149 degrees. The name is now spelled `aperture`. |
| 2015 | [`mission_cam_animate_to_aperture`](2015_mission_cam_animate_to_aperture.c) | &lt;value>, &lt;duration-in-1/1000-seconds>, &lt;value> | 10 to 149 degrees. The name is now spelled `aperture`. |
| 2016 | [`mission_cam_animate_to_position_and_aperture`](2016_mission_cam_animate_to_position_and_aperture.c) | &lt;position_register_no>, &lt;value>, &lt;duration-in-1/1000-seconds>, &lt;value> | 10 to 149 degrees. The name is now spelled `aperture`. |
| 2017 | [`mission_cam_set_target_agent`](2017_mission_cam_set_target_agent.c) | &lt;agent_id>, &lt;value> |  |
| 2018 | [`mission_cam_clear_target_agent`](2018_mission_cam_clear_target_agent.c) |  |  |
| 2019 | [`mission_cam_set_animation`](2019_mission_cam_set_animation.c) | &lt;anim_id> | Plays a camera animation. |
| 2020 | [`talk_info_show`](2020_talk_info_show.c) | &lt;hide_or_show> |  |
| 2021 | [`talk_info_set_relation_bar`](2021_talk_info_set_relation_bar.c) | &lt;value> |  |
| 2022 | [`talk_info_set_line`](2022_talk_info_set_line.c) | &lt;line_no>, &lt;string_no> |  |
| 2031 | [`set_background_mesh`](2031_set_background_mesh.c) | &lt;mesh_id> |  |
| 2032 | [`set_game_menu_tableau_mesh`](2032_set_game_menu_tableau_mesh.c) | &lt;tableau_material_id>, &lt;value>, &lt;position_register_no> |  |
| 2040 | [`change_screen_return`](2040_change_screen_return.c) |  | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2041 | [`change_screen_loot`](2041_change_screen_loot.c) | &lt;troop_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2042 | [`change_screen_trade`](2042_change_screen_trade.c) | &lt;troop_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2043 | [`change_screen_exchange_members`](2043_change_screen_exchange_members.c) | [0, 1 = exchange_leader] [party_id] | Optional second parameter gives another party. Goes on the screen stack, see 900. |
| 2044 | [`change_screen_trade_prisoners`](2044_change_screen_trade_prisoners.c) |  | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2045 | [`change_screen_buy_mercenaries`](2045_change_screen_buy_mercenaries.c) |  | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2046 | [`change_screen_view_character`](2046_change_screen_view_character.c) |  | Optional parameter: the troop to show. Goes on the screen stack, see 900. |
| 2047 | [`change_screen_training`](2047_change_screen_training.c) |  | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2048 | [`change_screen_mission`](2048_change_screen_mission.c) |  | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2049 | [`change_screen_map_conversation`](2049_change_screen_map_conversation.c) | &lt;troop_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2050 | [`change_screen_exchange_with_party`](2050_change_screen_exchange_with_party.c) | &lt;party_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2051 | [`change_screen_equip_other`](2051_change_screen_equip_other.c) | &lt;troop_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2052 | [`change_screen_map`](2052_change_screen_map.c) |  | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2053 | [`change_screen_notes`](2053_change_screen_notes.c) | &lt;note_type>, &lt;object_id> | Kind 5, information pages, was added. Goes on the screen stack, see 900. |
| 2055 | [`change_screen_quit`](2055_change_screen_quit.c) |  | The same, and every pending screen is discarded. |
| 2056 | [`change_screen_give_members`](2056_change_screen_give_members.c) | [party_id] | Optional parameter gives another party. Goes on the screen stack, see 900. |
| 2057 | [`change_screen_controls`](2057_change_screen_controls.c) |  | Opens the controls screen. |
| 2058 | [`change_screen_options`](2058_change_screen_options.c) |  | Opens the options screen. |
| 2060 | [`jump_to_menu`](2060_jump_to_menu.c) | &lt;menu_id> | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. |
| 2061 | [`disable_menu_option`](2061_disable_menu_option.c) |  |  |
| 2065 | [`agent_get_damage_modifier`](2065_agent_get_damage_modifier.c) | &lt;destination>, &lt;agent_id> | Stores the agent's damage modifier in percent. |
| 2066 | [`agent_get_accuracy_modifier`](2066_agent_get_accuracy_modifier.c) | &lt;destination>, &lt;agent_id> | Stores the accuracy modifier. |
| 2067 | [`agent_get_speed_modifier`](2067_agent_get_speed_modifier.c) | &lt;destination>, &lt;agent_id> | Stores the speed modifier. |
| 2068 | [`agent_get_reload_speed_modifier`](2068_agent_get_reload_speed_modifier.c) | &lt;destination>, &lt;agent_id> | Stores the reload speed modifier. |
| 2069 | [`agent_get_use_speed_modifier`](2069_agent_get_use_speed_modifier.c) | &lt;destination>, &lt;agent_id> | Stores the weapon speed modifier. |
| 2070 | [`store_trigger_param`](2070_store_trigger_param.c) | &lt;destination>, &lt;trigger_param_no> | Stores trigger parameter 1 to 8. |
| 2071 | [`store_trigger_param_1`](2071_store_trigger_param_1.c) | &lt;destination> |  |
| 2072 | [`store_trigger_param_2`](2072_store_trigger_param_2.c) | &lt;destination> |  |
| 2073 | [`store_trigger_param_3`](2073_store_trigger_param_3.c) | &lt;destination> | Stores trigger parameter 3. |
| 2075 | [`set_trigger_result`](2075_set_trigger_result.c) | &lt;value> |  |
| 2076 | [`agent_get_bone_position`](2076_agent_get_bone_position.c) | &lt;position_no>, &lt;agent_no>, &lt;bone_no>, [&lt;local_or_global>] | Stores the position of a bone, local or global. |
| 2077 | [`agent_ai_set_interact_with_player`](2077_agent_ai_set_interact_with_player.c) | &lt;agent_no>, &lt;value> | Sets whether the player can talk to the agent. |
| 2080 | [`agent_ai_get_look_target`](2080_agent_ai_get_look_target.c) | &lt;destination>, &lt;agent_id> | Stores the agent an AI agent looks at. |
| 2081 | [`agent_ai_get_move_target`](2081_agent_ai_get_move_target.c) | &lt;destination>, &lt;agent_id> | Stores the agent an AI agent walks to. |
| 2082 | [`agent_ai_get_behavior_target`](2082_agent_ai_get_behavior_target.c) | &lt;destination>, &lt;agent_id> | Stores the agent an AI agent acts against. |
| 2083 | [`agent_ai_set_can_crouch`](2083_agent_ai_set_can_crouch.c) | &lt;agent_id>, &lt;value> | Lets an AI agent crouch. |
| 2090 | [`agent_set_max_hit_points`](2090_agent_set_max_hit_points.c) |  | Sets the agent's maximum hit points, in percent or absolute, and fills them. |
| 2091 | [`agent_set_damage_modifier`](2091_agent_set_damage_modifier.c) | &lt;agent_id>, &lt;value> | Sets the melee damage modifier in percent. |
| 2092 | [`agent_set_accuracy_modifier`](2092_agent_set_accuracy_modifier.c) | &lt;agent_id>, &lt;value> | Sets the accuracy modifier, 0 to 1000. |
| 2093 | [`agent_set_speed_modifier`](2093_agent_set_speed_modifier.c) | &lt;agent_id>, &lt;value> | Sets the speed modifier, 0 to 1000. |
| 2094 | [`agent_set_reload_speed_modifier`](2094_agent_set_reload_speed_modifier.c) | &lt;agent_id>, &lt;value> | Sets the reload speed modifier, 0 to 1000. |
| 2095 | [`agent_set_use_speed_modifier`](2095_agent_set_use_speed_modifier.c) | &lt;agent_id>, &lt;value> | Sets the weapon speed modifier, 0 to 1000. |
| 2096 | [`agent_set_visibility`](2096_agent_set_visibility.c) | &lt;agent_id>, &lt;value> | Shows or hides an agent. |
| 2097 | [`agent_get_crouch_mode`](2097_agent_get_crouch_mode.c) | &lt;destination>, &lt;agent_id> | Stores whether the agent crouches. |
| 2098 | [`agent_set_crouch_mode`](2098_agent_set_crouch_mode.c) | &lt;agent_id>, &lt;value> | Makes the agent crouch or stand up. |
| 2099 | [`agent_set_ranged_damage_modifier`](2099_agent_set_ranged_damage_modifier.c) | &lt;agent_id>, &lt;value> | Sets the ranged damage modifier in percent. |
| 2100 | [`val_lshift`](2100_val_lshift.c) | &lt;destination>, &lt;value> | Shifts bits to the left. |
| 2101 | [`val_rshift`](2101_val_rshift.c) | &lt;destination>, &lt;value> | Shifts bits to the right. |
| 2105 | [`val_add`](2105_val_add.c) |  |  |
| 2106 | [`val_sub`](2106_val_sub.c) |  |  |
| 2107 | [`val_mul`](2107_val_mul.c) |  |  |
| 2108 | [`val_div`](2108_val_div.c) |  | The same value, and a warning on screen and in the log. |
| 2109 | [`val_mod`](2109_val_mod.c) |  |  |
| 2110 | [`val_min`](2110_val_min.c) | operand |  |
| 2111 | [`val_max`](2111_val_max.c) | operand |  |
| 2112 | [`val_clamp`](2112_val_clamp.c) | (dest, &lt;upper_bound> - 1 |  |
| 2113 | [`val_abs`](2113_val_abs.c) |  |  |
| 2114 | [`val_or`](2114_val_or.c) |  |  |
| 2115 | [`val_and`](2115_val_and.c) |  |  |
| 2116 | [`store_or`](2116_store_or.c) |  |  |
| 2117 | [`store_and`](2117_store_and.c) |  |  |
| 2119 | [`store_mod`](2119_store_mod.c) |  |  |
| 2120 | [`store_add`](2120_store_add.c) |  |  |
| 2121 | [`store_sub`](2121_store_sub.c) |  |  |
| 2122 | [`store_mul`](2122_store_mul.c) |  |  |
| 2123 | [`store_div`](2123_store_div.c) |  | The same value, and a warning on screen and in the log. |
| 2124 | [`set_fixed_point_multiplier`](2124_set_fixed_point_multiplier.c) | &lt;value> |  |
| 2125 | [`store_sqrt`](2125_store_sqrt.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2126 | [`store_pow`](2126_store_pow.c) | &lt;destination_fixed_point>, &lt;value_fixed_point>, &lt;value_fixed_point |  |
| 2127 | [`store_sin`](2127_store_sin.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2128 | [`store_cos`](2128_store_cos.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2129 | [`store_tan`](2129_store_tan.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2130 | [`convert_to_fixed_point`](2130_convert_to_fixed_point.c) | &lt;destination_fixed_point> |  |
| 2131 | [`convert_from_fixed_point`](2131_convert_from_fixed_point.c) | &lt;destination> |  |
| 2133 | [`assign`](2133_assign.c) |  |  |
| 2134 | [`shuffle_range`](2134_shuffle_range.c) | &lt;reg_no>, &lt;reg_no> |  |
| 2135 | [`store_random`](2135_store_random.c) |  |  |
| 2136 | [`store_random_in_range`](2136_store_random_in_range.c) |  |  |
| 2140 | [`store_asin`](2140_store_asin.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> | Arc sine, in degrees. |
| 2141 | [`store_acos`](2141_store_acos.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> | Arc cosine, in degrees. |
| 2142 | [`store_atan`](2142_store_atan.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> | Arc tangent, in degrees. |
| 2143 | [`store_atan2`](2143_store_atan2.c) | &lt;destination_fixed_point>, &lt;value_fixed_point>, &lt;value_fixed_point> | Arc tangent of y and x, in degrees. |
| 2149 | [`store_troop_gold`](2149_store_troop_gold.c) | &lt;destination>, &lt;troop_id> |  |
| 2154 | [`store_num_free_stacks`](2154_store_num_free_stacks.c) | &lt;destination>, &lt;party_id> | Always 10. |
| 2155 | [`store_num_free_prisoner_stacks`](2155_store_num_free_prisoner_stacks.c) | &lt;destination>, &lt;party_id> | Always 10. |
| 2156 | [`store_party_size`](2156_store_party_size.c) | &lt;destination>, [party_id] |  |
| 2157 | [`store_party_size_wo_prisoners`](2157_store_party_size_wo_prisoners.c) | &lt;destination>, [party_id] |  |
| 2158 | [`store_troop_kind_count`](2158_store_troop_kind_count.c) |  |  |
| 2159 | [`store_num_regular_prisoners`](2159_store_num_regular_prisoners.c) | &lt;destination>, &lt;party_id> |  |
| 2160 | [`store_troop_count_companions`](2160_store_troop_count_companions.c) | &lt;destination>, &lt;troop_id>, [party_id] |  |
| 2161 | [`store_troop_count_prisoners`](2161_store_troop_count_prisoners.c) | &lt;destination>, &lt;troop_id>, [party_id] |  |
| 2165 | [`store_item_kind_count`](2165_store_item_kind_count.c) | &lt;destination>, &lt;item_id>, [troop_id] |  |
| 2167 | [`store_free_inventory_capacity`](2167_store_free_inventory_capacity.c) | &lt;destination>, [troop_id] |  |
| 2170 | [`store_skill_level`](2170_store_skill_level.c) | &lt;destination>, &lt;skill_id>, [troop_id] |  |
| 2171 | [`store_character_level`](2171_store_character_level.c) | &lt;destination>, [troop_id] |  |
| 2172 | [`store_attribute_level`](2172_store_attribute_level.c) | &lt;destination>, &lt;troop_id>, &lt;attribute_id> |  |
| 2173 | [`store_troop_faction`](2173_store_troop_faction.c) | &lt;destination>, &lt;troop_id> |  |
| 2175 | [`store_troop_health`](2175_store_troop_health.c) | &lt;destination>, &lt;troop_id>, [absolute] |  |
| 2176 | [`store_proficiency_level`](2176_store_proficiency_level.c) | &lt;destination>, &lt;troop_id>, &lt;attribute_id> |  |
| 2180 | [`store_main_party_wounded`](2180_store_main_party_wounded.c) |  |  |
| 2190 | [`store_relation`](2190_store_relation.c) | &lt;destination>, &lt;faction_id_1>, &lt;faction_id_2> |  |
| 2197 | [`set_conversation_speaker_troop`](2197_set_conversation_speaker_troop.c) | &lt;troop_id> | Changes the speaking troop during a dialogue. |
| 2198 | [`set_conversation_speaker_agent`](2198_set_conversation_speaker_agent.c) | &lt;agent_id> | Changes the speaking agent during a dialogue. |
| 2199 | [`store_conversation_agent`](2199_store_conversation_agent.c) | &lt;destination> |  |
| 2200 | [`store_conversation_troop`](2200_store_conversation_troop.c) | &lt;destination> |  |
| 2201 | [`store_partner_faction`](2201_store_partner_faction.c) | &lt;destination> |  |
| 2202 | [`store_encountered_party`](2202_store_encountered_party.c) | &lt;destination> |  |
| 2203 | [`store_encountered_party2`](2203_store_encountered_party2.c) | &lt;destination> |  |
| 2204 | [`store_faction_of_party`](2204_store_faction_of_party.c) | &lt;destination>, &lt;party_id> |  |
| 2205 | [`set_encountered_party`](2205_set_encountered_party.c) | &lt;destination> | Sets the encountered party. |
| 2211 | [`store_current_scene`](2211_store_current_scene.c) | &lt;destination> |  |
| 2220 | [`store_zoom_amount`](2220_store_zoom_amount.c) | &lt;destination_fixed_point> | Stores the zoom of the view. |
| 2221 | [`set_zoom_amount`](2221_set_zoom_amount.c) | &lt;value_fixed_point> | Sets the zoom of the view. |
| 2222 | [`is_zoom_disabled`](2222_is_zoom_disabled.c) |  | Condition: the module switched zooming off. |
| 2230 | [`store_item_value`](2230_store_item_value.c) | &lt;destination>, &lt;item_id> |  |
| 2231 | [`store_troop_value`](2231_store_troop_value.c) | &lt;destination>, &lt;troop_id> |  |
| 2240 | [`store_partner_quest`](2240_store_partner_quest.c) | &lt;destination> |  |
| 2250 | [`store_random_quest_in_range`](2250_store_random_quest_in_range.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2251 | [`store_random_troop_to_raise`](2251_store_random_troop_to_raise.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2252 | [`store_random_troop_to_capture`](2252_store_random_troop_to_capture.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2254 | [`store_random_party_in_range`](2254_store_random_party_in_range.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2255 | [`store01_random_parties_in_range`](2255_store01_random_parties_in_range.c) |  |  |
| 2257 | [`store_random_horse`](2257_store_random_horse.c) | &lt;destination> |  |
| 2258 | [`store_random_equipment`](2258_store_random_equipment.c) | &lt;destination> |  |
| 2259 | [`store_random_armor`](2259_store_random_armor.c) | &lt;destination> |  |
| 2261 | [`store_quest_number`](2261_store_quest_number.c) | &lt;destination>, &lt;quest_id> |  |
| 2262 | [`store_quest_item`](2262_store_quest_item.c) | &lt;destination>, &lt;item_id> |  |
| 2263 | [`store_quest_troop`](2263_store_quest_troop.c) | &lt;destination>, &lt;troop_id> |  |
| 2270 | [`store_current_hours`](2270_store_current_hours.c) | &lt;destination> |  |
| 2271 | [`store_time_of_day`](2271_store_time_of_day.c) | &lt;destination> |  |
| 2272 | [`store_current_day`](2272_store_current_day.c) | &lt;destination> |  |
| 2273 | [`is_currently_night`](2273_is_currently_night.c) |  |  |
| 2281 | [`store_distance_to_party_from_party`](2281_store_distance_to_party_from_party.c) | &lt;destination>, &lt;party_id>, &lt;party_id> |  |
| 2290 | [`get_party_ai_behavior`](2290_get_party_ai_behavior.c) | &lt;destination>, &lt;party_id> |  |
| 2291 | [`get_party_ai_object`](2291_get_party_ai_object.c) | &lt;destination>, &lt;party_id> |  |
| 2292 | [`party_get_ai_target_position`](2292_party_get_ai_target_position.c) | &lt;position_no>, &lt;party_id> |  |
| 2293 | [`get_party_ai_current_behavior`](2293_get_party_ai_current_behavior.c) | &lt;destination>, &lt;party_id> |  |
| 2294 | [`get_party_ai_current_object`](2294_get_party_ai_current_object.c) | &lt;destination>, &lt;party_id> |  |
| 2300 | [`store_num_parties_created`](2300_store_num_parties_created.c) | &lt;destination>, &lt;party_template_id> |  |
| 2301 | [`store_num_parties_destroyed`](2301_store_num_parties_destroyed.c) | &lt;destination>, &lt;party_template_id> |  |
| 2302 | [`store_num_parties_destroyed_by_player`](2302_store_num_parties_destroyed_by_player.c) | &lt;destination>, &lt;party_template_id> |  |
| 2310 | [`store_num_parties_of_template`](2310_store_num_parties_of_template.c) | &lt;destination>, &lt;party_template_id> |  |
| 2311 | [`store_random_party_of_template`](2311_store_random_party_of_template.c) |  |  |
| 2318 | [`str_is_empty`](2318_str_is_empty.c) | &lt;string_register> | Condition: the string register is empty. |
| 2319 | [`str_clear`](2319_str_clear.c) | &lt;string_register> |  |
| 2320 | [`str_store_string`](2320_str_store_string.c) | &lt;string_register>, &lt;string_id> |  |
| 2321 | [`str_store_string_reg`](2321_str_store_string_reg.c) | &lt;string_register>, &lt;string_no> |  |
| 2322 | [`str_store_troop_name`](2322_str_store_troop_name.c) | &lt;string_register>, &lt;troop_id> |  |
| 2323 | [`str_store_troop_name_plural`](2323_str_store_troop_name_plural.c) | &lt;string_register>, &lt;troop_id> |  |
| 2324 | [`str_store_troop_name_by_count`](2324_str_store_troop_name_by_count.c) | &lt;string_register>, &lt;troop_id>, &lt;number> |  |
| 2325 | [`str_store_item_name`](2325_str_store_item_name.c) | &lt;string_register>, &lt;item_id> |  |
| 2326 | [`str_store_item_name_plural`](2326_str_store_item_name_plural.c) | &lt;string_register>, &lt;item_id> |  |
| 2327 | [`str_store_item_name_by_count`](2327_str_store_item_name_by_count.c) | &lt;string_register>, &lt;item_id> |  |
| 2330 | [`str_store_party_name`](2330_str_store_party_name.c) | &lt;string_register>, &lt;party_id> |  |
| 2332 | [`str_store_agent_name`](2332_str_store_agent_name.c) | &lt;string_register>, &lt;agent_id> |  |
| 2335 | [`str_store_faction_name`](2335_str_store_faction_name.c) | &lt;string_register>, &lt;faction_id> |  |
| 2336 | [`str_store_quest_name`](2336_str_store_quest_name.c) | &lt;string_register>, &lt;quest_id> |  |
| 2337 | [`str_store_info_page_name`](2337_str_store_info_page_name.c) | &lt;string_register>, &lt;info_page_id> | Stores the name of an information page. |
| 2340 | [`str_store_date`](2340_str_store_date.c) | &lt;string_register>, &lt;number_of_hours_to_add_to_the_current_date> |  |
| 2341 | [`str_store_troop_name_link`](2341_str_store_troop_name_link.c) | &lt;string_register>, &lt;troop_id> |  |
| 2342 | [`str_store_party_name_link`](2342_str_store_party_name_link.c) | &lt;string_register>, &lt;party_id> |  |
| 2343 | [`str_store_faction_name_link`](2343_str_store_faction_name_link.c) | &lt;string_register>, &lt;faction_id> |  |
| 2344 | [`str_store_quest_name_link`](2344_str_store_quest_name_link.c) | &lt;string_register>, &lt;quest_id> |  |
| 2345 | [`str_store_info_page_name_link`](2345_str_store_info_page_name_link.c) | &lt;string_register>, &lt;info_page_id> | The same as a link. |
| 2346 | [`str_store_class_name`](2346_str_store_class_name.c) | &lt;stribg_register>, &lt;class_id> | Stores the name of a division, 0 to 8. |
| 2350 | [`str_store_player_username`](2350_str_store_player_username.c) | &lt;string_register>, &lt;player_id> | Stores a player's name. |
| 2351 | [`str_store_server_password`](2351_str_store_server_password.c) | &lt;string_register> | Stores the server's password. |
| 2352 | [`str_store_server_name`](2352_str_store_server_name.c) | &lt;string_register> | Stores the server's name. |
| 2353 | [`str_store_welcome_message`](2353_str_store_welcome_message.c) | &lt;string_register> | Stores the welcome message. |
| 2355 | [`str_encode_url`](2355_str_encode_url.c) | &lt;string_register> | Encodes a string for use in a web address. |
| 2360 | [`store_remaining_team_no`](2360_store_remaining_team_no.c) | &lt;destination> |  |
| 2365 | [`store_mission_timer_a_msec`](2365_store_mission_timer_a_msec.c) | &lt;destination> | Stores mission timer A in milliseconds. |
| 2366 | [`store_mission_timer_b_msec`](2366_store_mission_timer_b_msec.c) | &lt;destination> | Stores mission timer B in milliseconds. |
| 2367 | [`store_mission_timer_c_msec`](2367_store_mission_timer_c_msec.c) | &lt;destination> | Stores mission timer C in milliseconds. |
| 2370 | [`store_mission_timer_a`](2370_store_mission_timer_a.c) | &lt;destination> |  |
| 2371 | [`store_mission_timer_b`](2371_store_mission_timer_b.c) | &lt;destination> |  |
| 2372 | [`store_mission_timer_c`](2372_store_mission_timer_c.c) | &lt;destination> |  |
| 2375 | [`reset_mission_timer_a`](2375_reset_mission_timer_a.c) |  |  |
| 2376 | [`reset_mission_timer_b`](2376_reset_mission_timer_b.c) |  |  |
| 2377 | [`reset_mission_timer_c`](2377_reset_mission_timer_c.c) |  |  |
| 2379 | [`set_cheer_at_no_enemy`](2379_set_cheer_at_no_enemy.c) | &lt;value> | Sets whether soldiers cheer when no enemy is left. |
| 2380 | [`store_enemy_count`](2380_store_enemy_count.c) | &lt;destination> | The number present ÷ (advantage factor × (1.25 + 4 × battle size slider)). With the slider in the middle, 100 soldiers count as 31 instead of 48. |
| 2381 | [`store_friend_count`](2381_store_friend_count.c) | &lt;destination> | The number present ÷ (advantage factor × (1.25 + 4 × battle size slider)). With the slider in the middle, 100 soldiers count as 31 instead of 48. |
| 2382 | [`store_ally_count`](2382_store_ally_count.c) | &lt;destination> |  |
| 2383 | [`store_defender_count`](2383_store_defender_count.c) | &lt;destination> | The number present ÷ (advantage factor × (1.25 + 4 × battle size slider)). With the slider in the middle, 100 soldiers count as 31 instead of 48. |
| 2384 | [`store_attacker_count`](2384_store_attacker_count.c) | &lt;destination> | The number present ÷ (advantage factor × (1.25 + 4 × battle size slider)). With the slider in the middle, 100 soldiers count as 31 instead of 48. |
| 2385 | [`store_normalized_team_count`](2385_store_normalized_team_count.c) | &lt;destination>, &lt;team_no> | The number present ÷ (advantage factor × (1.25 + 4 × battle size slider)). With the slider in the middle, 100 soldiers count as 31 instead of 48. |
| 2386 | [`set_postfx`](2386_set_postfx.c) |  | Chooses one of the post-processing settings of `postfx.txt`. |
| 2387 | [`set_river_shader_to_mud`](2387_set_river_shader_to_mud.c) |  | Gives the river a muddy material. |
| 2388 | [`show_troop_details`](2388_show_troop_details.c) | &lt;troop_id>, &lt;position>, &lt;troop_price> | Shows a troop's description window at a position, with a price. |
| 2389 | [`set_skybox`](2389_set_skybox.c) | &lt;non_hdr_skybox_index>, &lt;hdr_skybox_index> | Chooses the skies with and without high dynamic range for the next scene. |
| 2390 | [`set_startup_sun_light`](2390_set_startup_sun_light.c) | &lt;r>, &lt;g>, &lt;b> | Sets the colour of the sunlight. |
| 2391 | [`set_startup_ambient_light`](2391_set_startup_ambient_light.c) | &lt;r>, &lt;g>, &lt;b> | Sets the colour of the ambient light. |
| 2392 | [`set_startup_ground_ambient_light`](2392_set_startup_ground_ambient_light.c) | &lt;r>, &lt;g>, &lt;b> | Sets the colour of the ambient light from the ground. |
| 2393 | [`rebuild_shadow_map`](2393_rebuild_shadow_map.c) |  | Draws the environment shadows again. |
| 2394 | [`get_startup_sun_light`](2394_get_startup_sun_light.c) | &lt;position_no> | Stores the colour of the sunlight in a position. |
| 2395 | [`get_startup_ambient_light`](2395_get_startup_ambient_light.c) | &lt;position_no> | Stores the colour of the ambient light in a position. |
| 2396 | [`get_startup_ground_ambient_light`](2396_get_startup_ground_ambient_light.c) | &lt;position_no> | Stores the colour of the ground light in a position. |
| 2400 | [`set_shader_param_int`](2400_set_shader_param_int.c) | &lt;parameter_name>, &lt;value> | Sets an integer shader parameter. |
| 2401 | [`set_shader_param_float`](2401_set_shader_param_float.c) | &lt;parameter_name>, &lt;value> | Sets a decimal shader parameter. |
| 2402 | [`set_shader_param_float4`](2402_set_shader_param_float4.c) | &lt;parameter_name>, &lt;valuex>, &lt;valuey>, &lt;valuez>, &lt;valuew> | Sets a shader parameter of four numbers. |
| 2403 | [`set_shader_param_float4x4`](2403_set_shader_param_float4x4.c) | &lt;parameter_name>, [0][0] [0][1] [0][2] [1][0] [1][1] [1][2] [2][0] [2][1] [2][2] [3][0] [3][1] [3][2] | Sets a shader matrix. |
| 2610 | [`prop_instance_deform_to_time`](2610_prop_instance_deform_to_time.c) | &lt;prop_instance_no>, &lt;value> | Shows one frame of the prop's vertex animation. |
| 2611 | [`prop_instance_deform_in_range`](2611_prop_instance_deform_in_range.c) | &lt;prop_instance_no>, &lt;start_frame>, &lt;end_frame>, &lt;duration-in-1/1000-seconds> | Plays the prop's vertex animation once. |
| 2612 | [`prop_instance_deform_in_cycle_loop`](2612_prop_instance_deform_in_cycle_loop.c) |  | Repeats the prop's vertex animation. |
| 2615 | [`prop_instance_get_current_deform_progress`](2615_prop_instance_get_current_deform_progress.c) | &lt;destination>, &lt;prop_instance_no> | Stores the progress of the vertex animation, 0 to 100. |
| 2616 | [`prop_instance_get_current_deform_frame`](2616_prop_instance_get_current_deform_frame.c) | &lt;destination>, &lt;prop_instance_no> | Stores the current frame of the vertex animation. |
| 2617 | [`prop_instance_set_material`](2617_prop_instance_set_material.c) | &lt;prop_instance_no>, &lt;sub_mesh_no>, &lt;string_register> | Changes the material of a prop's meshes. |
| 2670 | [`agent_ai_get_num_cached_enemies`](2670_agent_ai_get_num_cached_enemies.c) | &lt;destination>, &lt;agent_no> | Stores how many nearby enemies the AI agent tracks (at most 16). |
| 2671 | [`agent_ai_get_cached_enemy`](2671_agent_ai_get_cached_enemy.c) | &lt;destination>, &lt;agent_no>, &lt;cache_index> | Stores the n-th of them, nearest first. |
| 2700 | [`item_get_weight`](2700_item_get_weight.c) | &lt;destination_fixed_point>, &lt;item_kind_no> | Stores an item kind's weight, fixed point. |
| 2701 | [`item_get_value`](2701_item_get_value.c) | &lt;destination>, &lt;item_kind_no> | Stores its value. |
| 2702 | [`item_get_difficulty`](2702_item_get_difficulty.c) | &lt;destination>, &lt;item_kind_no> | Stores its difficulty. |
| 2703 | [`item_get_head_armor`](2703_item_get_head_armor.c) | &lt;destination>, &lt;item_kind_no> | Stores its head armour. |
| 2704 | [`item_get_body_armor`](2704_item_get_body_armor.c) | &lt;destination>, &lt;item_kind_no> | Stores its body armour. |
| 2705 | [`item_get_leg_armor`](2705_item_get_leg_armor.c) | &lt;destination>, &lt;item_kind_no> | Stores its leg armour. |
| 2706 | [`item_get_hit_points`](2706_item_get_hit_points.c) | &lt;destination>, &lt;item_kind_no> | Stores its hit points. |
| 2707 | [`item_get_weapon_length`](2707_item_get_weapon_length.c) | &lt;destination>, &lt;item_kind_no> | Stores its length. |
| 2708 | [`item_get_speed_rating`](2708_item_get_speed_rating.c) | &lt;destination>, &lt;item_kind_no> | Stores its speed rating. |
| 2709 | [`item_get_missile_speed`](2709_item_get_missile_speed.c) | &lt;destination>, &lt;item_kind_no> | Stores its missile speed. |
| 2710 | [`item_get_max_ammo`](2710_item_get_max_ammo.c) | &lt;destination>, &lt;item_kind_no> | Stores its ammunition. |
| 2711 | [`item_get_accuracy`](2711_item_get_accuracy.c) | &lt;destination>, &lt;item_kind_no> | Stores its accuracy, which shares the field of leg armour. |
| 2712 | [`item_get_shield_height`](2712_item_get_shield_height.c) | &lt;destination_fixed_point>, &lt;item_kind_no> | Stores a shield's height, which shares the field of missile speed. |
| 2713 | [`item_get_horse_scale`](2713_item_get_horse_scale.c) | &lt;destination_fixed_point>, &lt;item_kind_no> | Stores a horse's scale, which shares the field of length; 1 when it is 0. |
| 2714 | [`item_get_horse_speed`](2714_item_get_horse_speed.c) | &lt;destination>, &lt;item_kind_no> | Stores a horse's speed, which shares the field of missile speed. |
| 2715 | [`item_get_horse_maneuver`](2715_item_get_horse_maneuver.c) | &lt;destination>, &lt;item_kind_no> | Stores a horse's manoeuvrability, which shares the field of speed rating. |
| 2716 | [`item_get_food_quality`](2716_item_get_food_quality.c) | &lt;destination>, &lt;item_kind_no> | Stores a food's quality, which shares the field of head armour. |
| 2717 | [`item_get_abundance`](2717_item_get_abundance.c) | &lt;destination>, &lt;item_kind_no> | Stores its abundance. |
| 2718 | [`item_get_thrust_damage`](2718_item_get_thrust_damage.c) | &lt;destination>, &lt;item_kind_no> | Stores its thrust damage. |
| 2719 | [`item_get_thrust_damage_type`](2719_item_get_thrust_damage_type.c) | &lt;destination>, &lt;item_kind_no> | Stores its thrust damage type: 0 cut, 1 pierce, 2 blunt. |
| 2720 | [`item_get_swing_damage`](2720_item_get_swing_damage.c) | &lt;destination>, &lt;item_kind_no> | Stores its swing damage. |
| 2721 | [`item_get_swing_damage_type`](2721_item_get_swing_damage_type.c) | &lt;destination>, &lt;item_kind_no> | Stores its swing damage type. |
| 2722 | [`item_get_horse_charge_damage`](2722_item_get_horse_charge_damage.c) | &lt;destination>, &lt;item_kind_no> | Stores a horse's charge damage, which shares the field of thrust damage. |
| 2723 | [`item_has_property`](2723_item_has_property.c) | &lt;item_kind_no>, &lt;property> | Condition: the item kind has a property flag. |
| 2724 | [`item_has_capability`](2724_item_has_capability.c) | &lt;item_kind_no>, &lt;capability> | Condition: it has a capability flag. |
| 2725 | [`item_has_modifier`](2725_item_has_modifier.c) | &lt;item_kind_no>, &lt;item_modifier_no> | Condition: it can have a modifier. |
| 2726 | [`item_has_faction`](2726_item_has_faction.c) | &lt;item_kind_no>, &lt;faction_no> | Condition: the faction is in its list; also true when the list is empty. |
| 2747 | [`str_store_player_face_keys`](2747_str_store_player_face_keys.c) | &lt;string_no>, &lt;player_id> | Stores a player's face code in a string. |
| 2748 | [`player_set_face_keys`](2748_player_set_face_keys.c) | &lt;player_id>, &lt;string_no> | Sets a player's face from a string. |
| 2749 | [`str_store_agent_face_keys`](2749_str_store_agent_face_keys.c) |  | Stores an agent's face code in a string. Absent from the official header. |
| 2750 | [`str_store_troop_face_keys`](2750_str_store_troop_face_keys.c) | &lt;string_no>, &lt;troop_no>, [&lt;alt>] | Stores a troop's face code in a string; the third parameter picks the second face. |
| 2751 | [`troop_set_face_keys`](2751_troop_set_face_keys.c) | &lt;troop_no>, &lt;string_no>, [&lt;alt>] | Sets a troop's face from a string. |
| 2752 | [`face_keys_get_hair`](2752_face_keys_get_hair.c) | &lt;destination>, &lt;string_no> | Reads the hair number from a face code. |
| 2753 | [`face_keys_set_hair`](2753_face_keys_set_hair.c) | &lt;string_no>, &lt;value> | Writes the hair number. |
| 2754 | [`face_keys_get_beard`](2754_face_keys_get_beard.c) | &lt;destination>, &lt;string_no> | Reads the beard number. |
| 2755 | [`face_keys_set_beard`](2755_face_keys_set_beard.c) | &lt;string_no>, &lt;value> | Writes the beard number. |
| 2756 | [`face_keys_get_face_texture`](2756_face_keys_get_face_texture.c) | &lt;destination>, &lt;string_no> | Reads the skin texture number. |
| 2757 | [`face_keys_set_face_texture`](2757_face_keys_set_face_texture.c) | &lt;string_no>, &lt;value> | Writes the skin texture number. |
| 2758 | [`face_keys_get_hair_texture`](2758_face_keys_get_hair_texture.c) | &lt;destination>, &lt;string_no> | Reads the hair texture number. |
| 2759 | [`face_keys_set_hair_texture`](2759_face_keys_set_hair_texture.c) | &lt;string_no>, &lt;value> | Writes the hair texture number. |
| 2760 | [`face_keys_get_hair_color`](2760_face_keys_get_hair_color.c) | &lt;destination>, &lt;string_no> | Reads the hair colour. |
| 2761 | [`face_keys_set_hair_color`](2761_face_keys_set_hair_color.c) | &lt;string_no>, &lt;value> | Writes the hair colour. |
| 2762 | [`face_keys_get_age`](2762_face_keys_get_age.c) | &lt;destination>, &lt;string_no> | Reads the age. |
| 2763 | [`face_keys_set_age`](2763_face_keys_set_age.c) | &lt;string_no>, &lt;value> | Writes the age. |
| 2764 | [`face_keys_get_skin_color`](2764_face_keys_get_skin_color.c) | &lt;destination>, &lt;string_no> | Reads the skin colour. |
| 2765 | [`face_keys_set_skin_color`](2765_face_keys_set_skin_color.c) | &lt;string_no>, &lt;value> | Writes the skin colour. |
| 2766 | [`face_keys_get_morph_key`](2766_face_keys_get_morph_key.c) | &lt;destination>, &lt;string_no>, &lt;key_no> | Reads one of eight shape values, 0 to 7. |
| 2767 | [`face_keys_set_morph_key`](2767_face_keys_set_morph_key.c) | &lt;string_no>, &lt;key_no>, &lt;value> | Writes one of the eight shape values. |
