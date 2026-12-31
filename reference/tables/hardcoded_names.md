# Names built into the program

**English** · [简体中文](hardcoded_names.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The program looks up these names itself. When a module lacks one, `rgl_log.txt` says `UNABLE TO MAP …` and the program does without it.

The functions named are those in which the number or the name was found. A number that is worked out while the program runs can be missed.

[1 Scripts](#scripts) · [2 Presentations](#presentations) · [3 Tableaus](#tableaus) · [4 Particle systems](#particles) · [5 Sounds](#sounds) · [6 Meshes](#meshes) · [7 Materials](#materials) · [8 Shaders and others](#others)

<a id="scripts"></a>
## 1 Scripts

The 55 scripts, when they are called and what their answers do, are in [scripts called by the program](../scripts.md).

<a id="presentations"></a>
## 2 Presentations

Names in [`presentations.txt`](../formats/presentations.md).

| Number | Name | When it is used | Functions |
|---|---|---|---|
| `0` | `prsnt_game_start` | On the main menu, behind its buttons | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `1` | `prsnt_game_escape` | On the pause menu | [`Escape_window::activate`](../../linux/game/Escape_window/activate.c) |
| `2` | `prsnt_game_credits` | The screen with the credits | [`Credits_window::create_window`](../../linux/game/Credits_window/create_window.c) |
| `3` | `prsnt_game_before_quit` | Before the program closes, unless it fills the whole screen | [`Initial_window::check`](../../linux/game/Initial_window/check.c), [`Quit_ads_window::create_window`](../../linux/game/Quit_ads_window/create_window.c) |
| `4` | `prsnt_game_multiplayer_admin_panel` | The screen on which a multiplayer game is set up | [`Multiplayer_server_window::create_window`](../../linux/game/Multiplayer_server_window/create_window.c), [`Profile_window::activate`](../../linux/game/Profile_window/activate.c) |
| `5` | `prsnt_game_profile_banner_selection` | Choosing the banner of a multiplayer profile | [`Banner_selection_window::create_window`](../../linux/game/Banner_selection_window/create_window.c), [`Profile_window::activate`](../../linux/game/Profile_window/activate.c) |
| `6` | `prsnt_game_custom_battle_designer` | The screen for a custom battle. Without it the main menu has no button for it. | [`Quick_battle_window::create_window`](../../linux/game/Quick_battle_window/create_window.c), [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |

<a id="tableaus"></a>
## 3 Tableaus

Names in [`tableau_materials.txt`](../formats/tableau_materials.md).

| Number | Name | When it is used | Functions |
|---|---|---|---|
| `0` | `tab_game_character_sheet` | Picture of the hero on the character screen | [`Character_window::setup_face_scene`](../../linux/game/Character_window/setup_face_scene.c), [`Character_window::check`](../../linux/game/Character_window/check.c) |
| `1` | `tab_game_inventory_window` | Picture on the inventory screen | [`Inventory_window::create_character_image`](../../linux/game/Inventory_window/create_character_image.c), [`Inventory_window::check`](../../linux/game/Inventory_window/check.c) |
| `2` | `tab_game_party_window` | Picture of the chosen troop on the party screen | [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c), [`Party_window::check`](../../linux/game/Party_window/check.c) |
| `3` | `tab_game_troop_label_banner` | Banner above the heads in battle | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `4` | `tab_game_profile_window` | Picture on the screen for multiplayer profiles | [`Profile_window::create_character_image`](../../linux/game/Profile_window/create_character_image.c), [`Profile_window::check`](../../linux/game/Profile_window/check.c) |

<a id="particles"></a>
## 4 Particle systems

Names in [`particle_systems.txt`](../formats/particle_systems.md).

| Number | Name | When it is used | Functions |
|---|---|---|---|
| `0` | `psys_game_rain` | Rain in a scene | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `1` | `psys_game_snow` | Snow in a scene | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `2` | `psys_game_blood` | Blood of a blow, unless the skin names systems of its own | [`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c) |
| `3` | `psys_game_blood_2` | Second system of the same | [`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c) |
| `4` | `psys_game_hoof_dust` | Dust under the hooves, out of doors and in dry weather | [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `5` | `psys_game_hoof_dust_snow` | The same on snow (terrain 4) | [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `6` | `psys_game_hoof_dust_mud` | The same while it rains | [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `7` | `psys_game_water_splash_1` | Splashes of feet and hooves in water | [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `8` | `psys_game_water_splash_2` | Second system of the same | [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `9` | `psys_game_water_splash_3` | Third system of the same | [`Mission::add_particle_systems`](../../linux/game/Mission/add_particle_systems.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |

<a id="sounds"></a>
## 5 Sounds

Names in [`sounds.txt`](../formats/sounds.md).

| Number | Name | Functions |
|---|---|---|
| `0` | `snd_click` | [`rglWindow_manager::play_click_sound`](../../linux/engine/rglWindow_manager/play_click_sound.c) |
| `1` | `snd_gong` | [`Agent::deliver_damage_to_shield`](../../linux/game/Agent/deliver_damage_to_shield.c), [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `2` | `snd_quest_taken` | [`Game::start_quest`](../../linux/game/Game/start_quest.c) |
| `3` | `snd_quest_completed` | [`Game::finish_quest`](../../linux/game/Game/finish_quest.c) |
| `4` | `snd_quest_succeeded` | [`Game::succeed_quest`](../../linux/game/Game/succeed_quest.c) |
| `5` | `snd_quest_concluded` | [`Game::conclude_quest`](../../linux/game/Game/conclude_quest.c) |
| `6` | `snd_quest_failed` | [`Game::fail_quest`](../../linux/game/Game/fail_quest.c) |
| `7` | `snd_quest_cancelled` | [`Game::cancel_quest`](../../linux/game/Game/cancel_quest.c) |
| `8` | `snd_rain` | [`Mission::set_camera_frame`](../../linux/game/Mission/set_camera_frame.c) |
| `9` | `snd_money_paid` | [`Game::remove_gold_from_troop`](../../linux/game/Game/remove_gold_from_troop.c) |
| `10` | `snd_money_received` | [`Game::add_gold_to_troop`](../../linux/game/Game/add_gold_to_troop.c) |
| `11` | `snd_sword_clash_1` | none found |
| `12` | `snd_sword_clash_2` | none found |
| `13` | `snd_sword_clash_3` | none found |
| `14` | `snd_sword_swing` | none found |
| `15` | `snd_footstep_grass` | none found |
| `16` | `snd_footstep_wood` | none found |
| `17` | `snd_footstep_water` | [`Agent::make_splash_sound`](../../linux/game/Agent/make_splash_sound.c) |
| `18` | `snd_footstep_horse` | none found |
| `19` | `snd_footstep_horse_1b` | none found |
| `20` | `snd_footstep_horse_1f` | none found |
| `21` | `snd_footstep_horse_2b` | none found |
| `22` | `snd_footstep_horse_2f` | none found |
| `23` | `snd_footstep_horse_3b` | none found |
| `24` | `snd_footstep_horse_3f` | none found |
| `25` | `snd_footstep_horse_4b` | none found |
| `26` | `snd_footstep_horse_4f` | none found |
| `27` | `snd_footstep_horse_5b` | none found |
| `28` | `snd_footstep_horse_5f` | none found |
| `29` | `snd_jump_begin` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `30` | `snd_jump_end` | [`Agent::do_dynamics_finish`](../../linux/game/Agent/do_dynamics_finish.c) |
| `31` | `snd_jump_begin_water` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `32` | `snd_jump_end_water` | [`Agent::do_dynamics_finish`](../../linux/game/Agent/do_dynamics_finish.c) |
| `33` | `snd_horse_jump_begin` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `34` | `snd_horse_jump_end` | [`Agent::do_dynamics_finish`](../../linux/game/Agent/do_dynamics_finish.c) |
| `35` | `snd_horse_jump_begin_water` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `36` | `snd_horse_jump_end_water` | [`Agent::do_dynamics_finish`](../../linux/game/Agent/do_dynamics_finish.c) |
| `37` | `snd_release_bow` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `38` | `snd_release_crossbow` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `39` | `snd_throw_javelin` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `40` | `snd_throw_axe` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `41` | `snd_throw_knife` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `42` | `snd_throw_stone` | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `43` | `snd_reload_crossbow` | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `44` | `snd_reload_crossbow_continue` | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `45` | `snd_pull_bow` | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `46` | `snd_pull_arrow` | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `47` | `snd_arrow_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `48` | `snd_bolt_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `49` | `snd_javelin_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `50` | `snd_stone_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `51` | `snd_axe_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `52` | `snd_knife_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `53` | `snd_bullet_pass_by` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `54` | `snd_incoming_arrow_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `55` | `snd_incoming_bolt_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `56` | `snd_incoming_javelin_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `57` | `snd_incoming_stone_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `58` | `snd_incoming_axe_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `59` | `snd_incoming_knife_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `60` | `snd_incoming_bullet_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `61` | `snd_outgoing_arrow_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `62` | `snd_outgoing_bolt_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `63` | `snd_outgoing_javelin_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `64` | `snd_outgoing_stone_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `65` | `snd_outgoing_axe_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `66` | `snd_outgoing_knife_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `67` | `snd_outgoing_bullet_hit_ground` | [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `68` | `snd_draw_sword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `69` | `snd_put_back_sword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `70` | `snd_draw_greatsword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `71` | `snd_put_back_greatsword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `72` | `snd_draw_axe` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `73` | `snd_put_back_axe` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `74` | `snd_draw_greataxe` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `75` | `snd_put_back_greataxe` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `76` | `snd_draw_spear` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `77` | `snd_put_back_spear` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `78` | `snd_draw_crossbow` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `79` | `snd_put_back_crossbow` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `80` | `snd_draw_revolver` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `81` | `snd_put_back_revolver` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `82` | `snd_draw_dagger` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `83` | `snd_put_back_dagger` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `84` | `snd_draw_bow` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `85` | `snd_put_back_bow` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `86` | `snd_draw_shield` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `87` | `snd_put_back_shield` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `88` | `snd_draw_other` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `89` | `snd_put_back_other` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `90` | `snd_body_fall_small` | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `91` | `snd_body_fall_big` | [`Agent::update_entity_parameters`](../../linux/game/Agent/update_entity_parameters.c) |
| `92` | `snd_horse_body_fall_begin` | none found |
| `93` | `snd_horse_body_fall_end` | none found |
| `94` | `snd_shield_broken` | [`Agent::deliver_damage_to_shield`](../../linux/game/Agent/deliver_damage_to_shield.c) |
| `95` | `snd_hide` | none found |
| `96` | `snd_unhide` | none found |
| `97` | `snd_neigh` | [`Inventory_window::check`](../../linux/game/Inventory_window/check.c) |
| `98` | `snd_gallop` | none found |
| `99` | `snd_battle` | [`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `100` | `snd_arrow_hit_body` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `101` | `snd_blunt_hit` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `102` | `snd_player_hit_by_arrow` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `103` | `snd_horse_walk` | [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `104` | `snd_horse_trot` | [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `105` | `snd_horse_canter` | [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `106` | `snd_horse_gallop` | [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `107` | `snd_horse_breath` | none found |
| `108` | `snd_horse_snort` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `109` | `snd_block_fist` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `110` | `snd_hit_wood_wood` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `111` | `snd_hit_metal_metal` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `112` | `snd_hit_wood_metal` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `113` | `snd_shield_hit_wood_wood` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `114` | `snd_shield_hit_metal_metal` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `115` | `snd_shield_hit_wood_metal` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `116` | `snd_shield_hit_metal_wood` | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `117` | `snd_metal_hit_low_armor_low_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `118` | `snd_metal_hit_low_armor_high_damage` | [`Inventory_window::check`](../../linux/game/Inventory_window/check.c) |
| `119` | `snd_metal_hit_high_armor_low_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `120` | `snd_metal_hit_high_armor_high_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `121` | `snd_wooden_hit_low_armor_low_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `122` | `snd_wooden_hit_low_armor_high_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `123` | `snd_wooden_hit_high_armor_low_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `124` | `snd_wooden_hit_high_armor_high_damage` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `125` | `snd_mp_arrow_hit_target` | [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `126` | `snd_release_crossbow_medium` | none found |
| `127` | `snd_release_crossbow_far` | none found |
| `128` | `snd_bullet_hit_body` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `129` | `snd_player_hit_by_bullet` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |

<a id="meshes"></a>
## 6 Meshes

Resources in [`.brf`](../formats/brf.md) files that the program asks for by name: mostly parts of the screens. A module can replace one with a resource of the same name.

| Name | Functions |
|---|---|
| `arrow_down` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `arrow_left` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `arrow_right` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `arrow_up` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `battle_icon` | [`Game::add_map_event_to_scene`](../../linux/game/Game/add_map_event_to_scene.c) |
| `battle_track` | [`rglResource_manager::get_mesh`](../../linux/engine/rglResource_manager/get_mesh.c), [`Game::update_track_mesh`](../../linux/game/Game/update_track_mesh.c) |
| `board` | [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `button1_down` | [`widget_create_increment_button`](../../linux/game/_functions/widget_create_increment_button.c) |
| `button1_hl` | [`widget_create_increment_button`](../../linux/game/_functions/widget_create_increment_button.c) |
| `button1_up` | [`widget_create_increment_button`](../../linux/game/_functions/widget_create_increment_button.c) |
| `button5_down` | [`create_custom_size_button`](../../linux/game/_functions/create_custom_size_button.c) |
| `button5_hl` | [`create_custom_size_button`](../../linux/game/_functions/create_custom_size_button.c) |
| `button5_up` | [`create_custom_size_button`](../../linux/game/_functions/create_custom_size_button.c) |
| `button_drop` | [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c) |
| `button_drop_child` | [`Presentation_container::add_listbox_object`](../../linux/game/Presentation_container/add_listbox_object.c), [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`create_listbox`](../../linux/game/_functions/create_listbox.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c) |
| `button_drop_child_clicked` | [`Presentation_container::add_listbox_object`](../../linux/game/Presentation_container/add_listbox_object.c), [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`create_listbox`](../../linux/game/_functions/create_listbox.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c) |
| `button_drop_child_hl` | [`Presentation_container::add_listbox_object`](../../linux/game/Presentation_container/add_listbox_object.c), [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`create_listbox`](../../linux/game/_functions/create_listbox.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c) |
| `button_drop_clicked` | [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c) |
| `button_drop_hl` | [`Presentation_container::add_combo_button_object`](../../linux/game/Presentation_container/add_combo_button_object.c), [`widget_create_combo_button`](../../linux/game/_functions/widget_create_combo_button.c), [`create_combo_button`](../../linux/game/_functions/create_combo_button.c) |
| `cb_ui_comp_arrow_l_d` | [`rglCombo_label_widget::create_combo_label_button`](../../linux/engine/rglCombo_label_widget/create_combo_label_button.c) |
| `cb_ui_comp_arrow_l_hl` | [`rglCombo_label_widget::create_combo_label_button`](../../linux/engine/rglCombo_label_widget/create_combo_label_button.c) |
| `cb_ui_comp_arrow_l_p` | [`rglCombo_label_widget::create_combo_label_button`](../../linux/engine/rglCombo_label_widget/create_combo_label_button.c) |
| `cb_ui_comp_arrow_r_d` | [`rglCombo_label_widget::create_combo_label_button`](../../linux/engine/rglCombo_label_widget/create_combo_label_button.c) |
| `cb_ui_comp_arrow_r_hl` | [`rglCombo_label_widget::create_combo_label_button`](../../linux/engine/rglCombo_label_widget/create_combo_label_button.c) |
| `cb_ui_comp_arrow_r_p` | [`rglCombo_label_widget::create_combo_label_button`](../../linux/engine/rglCombo_label_widget/create_combo_label_button.c) |
| `cb_ui_title_panel` | [`rglCombo_label_widget::create_controls`](../../linux/engine/rglCombo_label_widget/create_controls.c) |
| `ch_meet_plain_a` | [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c) |
| `character_window` | [`Character_window::activate`](../../linux/game/Character_window/activate.c) |
| `character_window_shadow` | [`Inventory_window::create_character_image`](../../linux/game/Inventory_window/create_character_image.c), [`Profile_window::create_character_image`](../../linux/game/Profile_window/create_character_image.c), [`Character_window::setup_face_scene`](../../linux/game/Character_window/setup_face_scene.c) |
| `checkbox_off` | [`rglCheck_box_widget::create_controls`](../../linux/engine/rglCheck_box_widget/create_controls.c) |
| `checkbox_on` | [`rglCheck_box_widget::create_controls`](../../linux/engine/rglCheck_box_widget/create_controls.c) |
| `compass` | [`Game::launch`](../../linux/game/Game/launch.c) |
| `conversation_window` | [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `crosshair_left` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `crosshair_right` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `crosshair_up` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `def_trousers` | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `dlg_button` | [`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c), [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `dlg_button_down` | [`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c), [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `edit_cursor` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `entry_arrow` | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `face_gen_window` | [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c) |
| `facegen_board` | [`Terrain_gen_window::activate`](../../linux/game/Terrain_gen_window/activate.c) |
| `flying_missile` | [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `frame_corner_a` | [`rglWindow_manager::build_matte_mesh`](../../linux/engine/rglWindow_manager/build_matte_mesh.c) |
| `frame_corner_b` | [`rglWindow_manager::build_matte_mesh`](../../linux/engine/rglWindow_manager/build_matte_mesh.c) |
| `frame_corner_c` | [`rglWindow_manager::build_matte_mesh`](../../linux/engine/rglWindow_manager/build_matte_mesh.c) |
| `frame_corner_d` | [`rglWindow_manager::build_matte_mesh`](../../linux/engine/rglWindow_manager/build_matte_mesh.c) |
| `game_log_window` | [`Game_log_window::create_window`](../../linux/game/Game_log_window/create_window.c) |
| `handle_hor` | [`Presentation_container::add_slider_object`](../../linux/game/Presentation_container/add_slider_object.c), [`Presentation_container::add_fill_slider_object`](../../linux/game/Presentation_container/add_fill_slider_object.c), [`create_slider_hor`](../../linux/game/_functions/create_slider_hor.c), [`widget_create_slider_hor`](../../linux/game/_functions/widget_create_slider_hor.c), [`Terrain_gen_window::activate`](../../linux/game/Terrain_gen_window/activate.c) |
| `inv_slot` | [`Inventory_window::build_equipment_menu`](../../linux/game/Inventory_window/build_equipment_menu.c), [`Inventory_window::activate`](../../linux/game/Inventory_window/activate.c) |
| `inventory_equipment_panel` | [`Inventory_window::activate`](../../linux/game/Inventory_window/activate.c) |
| `inventory_window_b` | [`Inventory_window::activate`](../../linux/game/Inventory_window/activate.c) |
| `inventory_window_hinge` | [`Inventory_window::activate`](../../linux/game/Inventory_window/activate.c) |
| `left_arrow` | [`create_left_arrow_button`](../../linux/game/_functions/create_left_arrow_button.c) |
| `left_arrow_down` | [`create_left_arrow_button`](../../linux/game/_functions/create_left_arrow_button.c) |
| `left_arrow_hl` | [`create_left_arrow_button`](../../linux/game/_functions/create_left_arrow_button.c) |
| `load_menu_back_a` | [`Starting_window::activate`](../../linux/game/Starting_window/activate.c), [`Escape_window::activate`](../../linux/game/Escape_window/activate.c) |
| `load_screen_2` | [`Loading_window::activate`](../../linux/game/Loading_window/activate.c) |
| `load_window` | [`widget_create_root_window`](../../linux/game/_functions/widget_create_root_window.c), [`Credits_window::create_window`](../../linux/game/Credits_window/create_window.c), [`Quick_battle_window::create_window`](../../linux/game/Quick_battle_window/create_window.c), [`Quick_battle_window::activate`](../../linux/game/Quick_battle_window/activate.c), [`Multiplayer_server_window::create_window`](../../linux/game/Multiplayer_server_window/create_window.c), [`Multiplayer_server_window::activate`](../../linux/game/Multiplayer_server_window/activate.c) |
| `longer_button` | [`widget_create_longer_button`](../../linux/game/_functions/widget_create_longer_button.c), [`create_longer_button`](../../linux/game/_functions/create_longer_button.c), [`Group_window::activate`](../../linux/game/Group_window/activate.c), [`Selection_window::activate`](../../linux/game/Selection_window/activate.c) |
| `longer_button_down` | [`widget_create_longer_button`](../../linux/game/_functions/widget_create_longer_button.c), [`create_longer_button`](../../linux/game/_functions/create_longer_button.c), [`Group_window::activate`](../../linux/game/Group_window/activate.c), [`Selection_window::activate`](../../linux/game/Selection_window/activate.c) |
| `main_menu_nord` | [`Initial_window::activate`](../../linux/game/Initial_window/activate.c) |
| `map_bar` | [`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `medium_button` | [`Presentation_container::add_game_button_object`](../../linux/game/Presentation_container/add_game_button_object.c), [`widget_create_medium_button`](../../linux/game/_functions/widget_create_medium_button.c), [`create_medium_button`](../../linux/game/_functions/create_medium_button.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c) |
| `medium_button_down` | [`Presentation_container::add_game_button_object`](../../linux/game/Presentation_container/add_game_button_object.c), [`widget_create_medium_button`](../../linux/game/_functions/widget_create_medium_button.c), [`create_medium_button`](../../linux/game/_functions/create_medium_button.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c) |
| `meeting_window` | [`Stats_window::activate`](../../linux/game/Stats_window/activate.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `message_window` | [`Yes_no_window::activate`](../../linux/game/Yes_no_window/activate.c), [`Group_window::activate`](../../linux/game/Group_window/activate.c), [`Selection_window::activate`](../../linux/game/Selection_window/activate.c), [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `mp_dedicated_server` | [`Multiplayer_client_window::create_servers_table`](../../linux/game/Multiplayer_client_window/create_servers_table.c) |
| `mp_frame_a_h` | [`rglTable_widget::set_size`](../../linux/engine/rglTable_widget/set_size.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c) |
| `mp_frame_a_v` | [`rglTable_widget::set_size`](../../linux/engine/rglTable_widget/set_size.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c) |
| `mp_ico_gold` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `mp_imgame_scrollbutton_down` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `mp_imgame_scrollbutton_mid` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `mp_imgame_scrollbutton_up` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `mp_imgame_scrollrail_bottom` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `mp_imgame_scrollrail_mid` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `mp_imgame_scrollrail_up` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c) |
| `mp_inventory_button` | [`Presentation_container::add_in_game_button_object`](../../linux/game/Presentation_container/add_in_game_button_object.c) |
| `mp_server_lock` | [`Multiplayer_client_window::create_servers_table`](../../linux/game/Multiplayer_client_window/create_servers_table.c) |
| `mp_server_vac` | [`Multiplayer_client_window::create_servers_table`](../../linux/game/Multiplayer_client_window/create_servers_table.c) |
| `mp_table_arrow_down` | [`rglTable_widget::sort_values`](../../linux/engine/rglTable_widget/sort_values.c) |
| `mp_table_arrow_up` | [`rglTable_widget::sort_values`](../../linux/engine/rglTable_widget/sort_values.c) |
| `mp_ui_bg` | [`Multiplayer_client_window::activate`](../../linux/game/Multiplayer_client_window/activate.c) |
| `mp_ui_order_button` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `mp_ui_profile` | [`Profile_window::activate`](../../linux/game/Profile_window/activate.c) |
| `note_window` | [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `options_window` | [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c) |
| `party_button` | [`Presentation_container::add_text_box_object`](../../linux/game/Presentation_container/add_text_box_object.c), [`widget_create_text_box`](../../linux/game/_functions/widget_create_text_box.c), [`Terrain_gen_window::activate`](../../linux/game/Terrain_gen_window/activate.c), [`Character_window::activate`](../../linux/game/Character_window/activate.c) |
| `party_button_down` | [`Presentation_container::add_text_box_object`](../../linux/game/Presentation_container/add_text_box_object.c), [`widget_create_text_box`](../../linux/game/_functions/widget_create_text_box.c), [`Terrain_gen_window::activate`](../../linux/game/Terrain_gen_window/activate.c), [`Character_window::activate`](../../linux/game/Character_window/activate.c) |
| `party_member_button` | [`Party_window::reset_party_board`](../../linux/game/Party_window/reset_party_board.c) |
| `party_member_button_pressed` | [`Party_window::reset_party_board`](../../linux/game/Party_window/reset_party_board.c) |
| `party_window_b` | [`Party_window::activate`](../../linux/game/Party_window/activate.c) |
| `physics_capsule` | [`rglResource_manager::get_capsule_mesh`](../../linux/engine/rglResource_manager/get_capsule_mesh.c) |
| `physics_cylinder_detailed` | [`rglResource_manager::get_detailed_cylinder_mesh`](../../linux/engine/rglResource_manager/get_detailed_cylinder_mesh.c) |
| `physics_sphere` | [`rglResource_manager::get_sphere_mesh`](../../linux/engine/rglResource_manager/get_sphere_mesh.c) |
| `physics_sphere_detailed` | [`rglResource_manager::get_detailed_sphere_mesh`](../../linux/engine/rglResource_manager/get_detailed_sphere_mesh.c) |
| `progressbar` | [`Presentation_container::add_fill_slider_object`](../../linux/game/Presentation_container/add_fill_slider_object.c), [`create_progressbar`](../../linux/game/_functions/create_progressbar.c) |
| `progressbar_handle` | [`Presentation_container::add_fill_slider_object`](../../linux/game/Presentation_container/add_fill_slider_object.c), [`create_progressbar`](../../linux/game/_functions/create_progressbar.c) |
| `prtcl_drop` | [`Terrain_gen_window::activate`](../../linux/game/Terrain_gen_window/activate.c) |
| `quests_window` | [`Quests_window::activate`](../../linux/game/Quests_window/activate.c) |
| `restore_game_panel` | [`Load_save_window::build_save_game_button`](../../linux/game/Load_save_window/build_save_game_button.c) |
| `restore_game_panel_down` | [`Load_save_window::build_save_game_button`](../../linux/game/Load_save_window/build_save_game_button.c) |
| `right_arrow` | [`create_right_arrow_button`](../../linux/game/_functions/create_right_arrow_button.c) |
| `right_arrow_down` | [`create_right_arrow_button`](../../linux/game/_functions/create_right_arrow_button.c) |
| `right_arrow_hl` | [`create_right_arrow_button`](../../linux/game/_functions/create_right_arrow_button.c) |
| `sample_flare` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `scrollbar_new_dark` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.2.c), [`widget_create_vertical_scrollable`](../../linux/game/_functions/widget_create_vertical_scrollable.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `scrollbar_new_light` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.2.c), [`widget_create_vertical_scrollable`](../../linux/game/_functions/widget_create_vertical_scrollable.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `scrollbar_new_mid` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.2.c), [`widget_create_vertical_scrollable`](../../linux/game/_functions/widget_create_vertical_scrollable.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `short_button` | [`create_short_button`](../../linux/game/_functions/create_short_button.c) |
| `short_button_down` | [`create_short_button`](../../linux/game/_functions/create_short_button.c) |
| `slidebar_new_dark` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.2.c), [`widget_create_vertical_scrollable`](../../linux/game/_functions/widget_create_vertical_scrollable.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `slidebar_new_light` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.2.c), [`widget_create_vertical_scrollable`](../../linux/game/_functions/widget_create_vertical_scrollable.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `slidebar_new_mid` | [`Presentation_container::add_text_object_aux`](../../linux/game/Presentation_container/add_text_object_aux.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.c), [`create_scrollbar`](../../linux/game/_functions/create_scrollbar.2.c), [`widget_create_vertical_scrollable`](../../linux/game/_functions/widget_create_vertical_scrollable.c), [`Menu_window::activate`](../../linux/game/Menu_window/activate.c) |
| `slider_hor` | [`Presentation_container::add_slider_object`](../../linux/game/Presentation_container/add_slider_object.c), [`create_slider_hor`](../../linux/game/_functions/create_slider_hor.c), [`widget_create_slider_hor`](../../linux/game/_functions/widget_create_slider_hor.c), [`Terrain_gen_window::activate`](../../linux/game/Terrain_gen_window/activate.c) |
| `small_arrow_down` | [`widget_create_number_box_button`](../../linux/game/_functions/widget_create_number_box_button.c) |
| `small_arrow_down_clicked` | [`widget_create_number_box_button`](../../linux/game/_functions/widget_create_number_box_button.c) |
| `small_arrow_down_hl` | [`widget_create_number_box_button`](../../linux/game/_functions/widget_create_number_box_button.c) |
| `small_arrow_up` | [`widget_create_number_box_button`](../../linux/game/_functions/widget_create_number_box_button.c) |
| `small_arrow_up_clicked` | [`widget_create_number_box_button`](../../linux/game/_functions/widget_create_number_box_button.c) |
| `small_arrow_up_hl` | [`widget_create_number_box_button`](../../linux/game/_functions/widget_create_number_box_button.c) |
| `status_ammo_ready` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `status_background_horse` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `status_background_player` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `status_health_bar` | [`Tactical_window::activate`](../../linux/game/Tactical_window/activate.c) |
| `status_shield_100` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c) |
| `status_shield_20` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c) |
| `status_shield_40` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c) |
| `status_shield_60` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c) |
| `status_shield_80` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c) |
| `talk_relation_bar` | [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `talk_reln_pointer` | [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `text_box_border_l` | [`rglText_box_simple::set_text_box_width`](../../linux/engine/rglText_box_simple/set_text_box_width.c) |
| `text_box_border_m` | [`rglText_box_simple::set_text_box_width`](../../linux/engine/rglText_box_simple/set_text_box_width.c) |
| `text_box_border_r` | [`rglText_box_simple::set_text_box_width`](../../linux/engine/rglText_box_simple/set_text_box_width.c) |
| `text_box_cursor` | [`rglText_box_simple::set_text_box_width`](../../linux/engine/rglText_box_simple/set_text_box_width.c) |
| `track` | [`Game::update_track_mesh`](../../linux/game/Game/update_track_mesh.c) |
| `troop_label_banner` | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `troop_label_banner_hl` | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `tutorial_flag_yellow` | [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c) |
| `ui_control_hl` | [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c) |
| `ui_control_off` | [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c), [`create_tab_item`](../../linux/game/_functions/create_tab_item.c) |
| `ui_control_on` | [`create_tab_item`](../../linux/game/_functions/create_tab_item.c) |
| `ui_general_op_hl` | [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c) |
| `ui_general_op_off` | [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c), [`create_tab_item`](../../linux/game/_functions/create_tab_item.c) |
| `ui_general_op_on` | [`create_tab_item`](../../linux/game/_functions/create_tab_item.c) |
| `ui_options_bg` | [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c) |
| `ui_server_filter_button` | [`Multiplayer_client_window::activate`](../../linux/game/Multiplayer_client_window/activate.c) |
| `ui_server_filter_panel` | [`Multiplayer_client_window::activate`](../../linux/game/Multiplayer_client_window/activate.c) |
| `ui_video_op_hl` | [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c) |
| `ui_video_op_off` | [`rglTab_control_widget::handle_event`](../../linux/engine/rglTab_control_widget/handle_event.c), [`create_tab_item`](../../linux/game/_functions/create_tab_item.c) |
| `ui_video_op_on` | [`create_tab_item`](../../linux/game/_functions/create_tab_item.c) |
| `warrider_logo` | [`Starting_window::activate`](../../linux/game/Starting_window/activate.c), [`Graphics_options_window::activate`](../../linux/game/Graphics_options_window/activate.c), [`Options_window::activate`](../../linux/game/Options_window/activate.c), [`Controls_window::activate`](../../linux/game/Controls_window/activate.c), [`Loading_window::activate`](../../linux/game/Loading_window/activate.c), [`Escape_window::activate`](../../linux/game/Escape_window/activate.c) |
| `white_plane` | [`rglTable_row::set_selected`](../../linux/engine/rglTable_row/set_selected.c), [`rglTable_row::set_alternating_style`](../../linux/engine/rglTable_row/set_alternating_style.c), [`rglTable_widget::sort_values`](../../linux/engine/rglTable_widget/sort_values.c), [`rglTable_widget::set_size`](../../linux/engine/rglTable_widget/set_size.c), [`rglTable_widget::create_table`](../../linux/engine/rglTable_widget/create_table.c), [`Loading_window::activate`](../../linux/game/Loading_window/activate.c) |

<a id="materials"></a>
## 7 Materials

| Name | Functions |
|---|---|
| `agent_name` | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `background` | [`Quests_window::activate`](../../linux/game/Quests_window/activate.c) |
| `def_shader` | [`rglResource_manager::get_shader`](../../linux/engine/rglResource_manager/get_shader.c), [`rglResource_manager::get_working_shader`](../../linux/engine/rglResource_manager/get_working_shader.c) |
| `default` | [`rglScene::get_particle_mesh_with_material`](../../linux/engine/rglScene/get_particle_mesh_with_material.c), [`FUN_00e14470`](../../linux/unnamed/FUN_00e14470.c), [`rglResource_manager::get_material`](../../linux/engine/rglResource_manager/get_material.c), [`rglResource_manager::get_material_for_mesh`](../../linux/engine/rglResource_manager/get_material_for_mesh.c), [`rglResource_manager::get_default_material`](../../linux/engine/rglResource_manager/get_default_material.c), [`Starting_window::activate`](../../linux/game/Starting_window/activate.c) |
| `escape_menu` | [`Escape_window::activate`](../../linux/game/Escape_window/activate.c) |
| `flare` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `flora_shader` | [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c) |
| `grass` | [`Terrain_generator::setup_grass_entities`](../../linux/game/Terrain_generator/setup_grass_entities.c), [`Terrain_gen_window::check`](../../linux/game/Terrain_gen_window/check.c) |
| `grass_no_shadow` | [`Terrain_generator::setup_grass_entities`](../../linux/game/Terrain_generator/setup_grass_entities.c), [`Terrain_gen_window::check`](../../linux/game/Terrain_gen_window/check.c) |
| `map_bridge` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_desert` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_foam` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_legend` | [`Game::add_map_event_to_scene`](../../linux/game/Game/add_map_event_to_scene.c), [`Game::add_info_mesh`](../../linux/game/Game/add_info_mesh.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c) |
| `map_legend_outline` | [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c) |
| `map_mountain` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_mountain_forest` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_ocean` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_plain` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_reverse_foam` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_river` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_shore` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_snow` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_steppe` | [`Game::get_terrain_material`](../../linux/game/Game/get_terrain_material.c) |
| `map_track` | [`Game::launch`](../../linux/game/Game/launch.c) |
| `map_trees` | [`Game::build_map_mesh`](../../linux/game/Game/build_map_mesh.c) |
| `matte` | [`rglWindow_manager::add_context_menu_mesh_line`](../../linux/engine/rglWindow_manager/add_context_menu_mesh_line.c), [`rglWindow_manager::add_overlay_mesh_line`](../../linux/engine/rglWindow_manager/add_overlay_mesh_line.c) |
| `river_mud` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `shadow_default` | [`rglStrategic_entity::build_shadow_mesh`](../../linux/engine/rglStrategic_entity/build_shadow_mesh.c), [`rglStrategic_entity::render`](../../linux/engine/rglStrategic_entity/render.c) |
| `shadow_shader` | [`rglStrategic_entity::build_shadow_texture`](../../linux/engine/rglStrategic_entity/build_shadow_texture.c), [`rglResource_manager::get_free_render_target_material`](../../linux/engine/rglResource_manager/get_free_render_target_material.c), [`process_directx_call`](../../linux/game/_functions/process_directx_call.c), [`rglShadowmap::build_shadows_HLSL`](../../linux/engine/rglShadowmap/build_shadows_HLSL.c) |
| `ui_cursor` | [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c) |
| `ui_font` | [`rglAI_mesh::build_face_mesh`](../../linux/engine/rglAI_mesh/build_face_mesh.c), [`rglWindow_manager::update_ping_samples_mesh`](../../linux/engine/rglWindow_manager/update_ping_samples_mesh.c), [`rglWindow_manager::add_context_menu_mesh_line`](../../linux/engine/rglWindow_manager/add_context_menu_mesh_line.c), [`rglResource_manager::get_ui_font_material`](../../linux/engine/rglResource_manager/get_ui_font_material.c), [`rglFont::draw_text_with_image`](../../linux/engine/rglFont/draw_text_with_image.c), [`rglHyperlink_text_widget::update_text`](../../linux/engine/rglHyperlink_text_widget/update_text.c) |
| `ui_font_background` | [`FUN_010780f0`](../../linux/unnamed/FUN_010780f0.c), [`FUN_00dcc390`](../../linux/unnamed/FUN_00dcc390.c), [`rglWindow_manager::post_message_line`](../../linux/engine/rglWindow_manager/post_message_line.c), [`rglWindow_manager::post_message_line_killfeed`](../../linux/engine/rglWindow_manager/post_message_line_killfeed.c), [`rglResource_manager::get_ui_font_background_material`](../../linux/engine/rglResource_manager/get_ui_font_background_material.c) |
| `ui_font_outline` | [`rglWidget_base::set_text`](../../linux/engine/rglWidget_base/set_text.c) |
| `ui_gadgets_add_nodepth` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `ui_gadgets_nodepth` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `ui_item_shadow` | [`Tactical_window::update_health`](../../linux/game/Tactical_window/update_health.c) |
| `vertex_color_add_mat` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `vertex_color_blend_mat` | [`Mission::enter_edit_mode`](../../linux/game/Mission/enter_edit_mode.c) |

<a id="others"></a>
## 8 Shaders and others

| Name | Kind | Functions |
|---|---|---|
| `def_shader_ffp` | shader | [`rglResource_manager::get_working_shader`](../../linux/engine/rglResource_manager/get_working_shader.c) |
| `render_character_shadow` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `render_character_shadow_with_skin` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `render_to_depth_biased_shader` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `render_to_depth_shader` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `render_to_depth_skin_shader` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `render_to_light_depth_shader` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `render_to_light_depth_skin_shader` | shader | [`rglRenderer::restore_resources`](../../linux/engine/rglRenderer/restore_resources.c) |
| `tree_billboards_bark` | shader | [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c) |
| `tree_billboards_flora` | shader | [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c) |
| `bo_mesh_passage` | collision body | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `boshield` | collision body | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `skel_horse` | skeleton | [`rglResource_manager::create_resources_from_stream`](../../linux/engine/rglResource_manager/create_resources_from_stream.c), [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Mission::add_troop_or_horse_to_scene`](../../linux/game/Mission/add_troop_or_horse_to_scene.c) |
| `cursor` | texture | [`rglRenderer::render_rc_hlsl`](../../linux/engine/rglRenderer/render_rc_hlsl.c), [`rglResource_manager::get_texture`](../../linux/engine/rglResource_manager/get_texture.c) |
| `pfx_map_params` | post effect | [`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `pfx_indoors` | post effect | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
