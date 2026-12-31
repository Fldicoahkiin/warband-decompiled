# Triggers, engine scripts, menus and dialogue

**English** · [简体中文](triggers-and-scripts.zh-CN.md) · [Contents](README.md)

What the engine calls in a module, when, and with which parameters.

[1 Summary](#summary) · [2 How triggers run](#timing) · [3 Event triggers](#events) · [4 Scripts called by the engine](#scripts) · [5 Menus](#menus) · [6 Dialogue](#dialogue) · [7 Text in braces](#text) · [8 Not checked](#unchecked)

<a id="summary"></a>
## 1 Summary

- Both games run triggers by the same rules. 1.174 knows 44 event triggers instead of 19; most of the new ones concern battles, props and items in use.
- All 28 scripts that 1.011 calls are still called in the same way. 27 were added, 10 of them for multiplayer and servers.
- Two triggers behave differently: a hit on a prop (-42) and a mouse entering an overlay (-63).
- Menus and dialogues work in the same way. Menu options can have tooltips, and a dialogue can change its speaker.

<a id="timing"></a>
## 2 How triggers run

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Simple trigger with interval `t` ≥ -1 | Runs when `t` has passed since the last run, then counts from that moment. One run per frame at most, missed ones are not made up | unchanged | 1.011 [widget_base.cpp:476](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L476); 1.174 `0x10558a0` | certain |
| Simple trigger with interval below -1 | Runs on the event with that number | unchanged | 1.011 [widget_base.cpp:476](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L476); 1.174 `0x10558a0` | certain |
| A simple trigger that opens a menu | The remaining simple triggers wait until the next frame on the map | unchanged | 1.011 [widget_base.cpp:1526](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L1526); 1.174 `0x10558a0` | certain |
| Trigger with conditions | Three states: checking, waiting for the delay, waiting to rearm | unchanged | 1.011 [item_ref.cpp:27](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_ref.cpp#L27); 1.174 `0xedded0` | certain |
| Trigger with conditions on an event | Runs its consequences at once; the delay is ignored | unchanged | 1.011 [item_ref.cpp:27](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_ref.cpp#L27); 1.174 `0xedded0` | certain |
| First run in a new game | At a random point within the interval | unchanged | 1.011 [new_game_setup.cpp:325](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L325); 1.174 rule notes on `0xf45a40` | likely |
| A script that ends with a failed condition | Counts as "no answer": the engine uses its own rule | unchanged | 1.011 [agent_queries.cpp:459](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L459); 1.174 `0xe77af0` | certain |
| Trigger parameters | 2 | 8 | 1.011 [script_state.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_state.h); 1.174 operation 2070 (`0x1034e1a`) | certain |

<a id="events"></a>
## 3 Event triggers

`P1`, `P2` … stand for the trigger parameters. Where the 1.174 column says "Added", the parameters are quoted from the official `header_triggers.py`; that the engine fires the trigger was confirmed at the address given.

| No. | Trigger | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|---|
| -5 | `ti_simulate_battle` | Every round of a battle between other parties. `P1` defender, `P2` attacker | unchanged | 1.011 [party_map.cpp:2239](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2239); 1.174 `0xe714f0` | certain |
| -6 | `ti_on_party_encounter` | The main party meets another party | unchanged | 1.011 [mission_context.cpp:751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L751); 1.174 `0xfc8950` | certain |
| -8 | `ti_question_answered` | A question box was answered; on the map and in missions. `P1` answer | unchanged | 1.011 [mission_context.cpp:630](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L630), [mission_frame_update.cpp:803](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L803); 1.174 `0xfc8950` | certain |
| -15 | `ti_server_player_joined` | — | Added. Server only. `P1` player | 1.174 `Tactical_window::check` | certain |
| -16 | `ti_on_multiplayer_mission_end` | — | Added | 1.174 `Tactical_window::check` | certain |
| -19 | `ti_before_mission_start` | Before a mission starts. `P1` terrain type | unchanged | 1.011 [mission_start_setup.cpp:391](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_start_setup.cpp#L391); 1.174 `Mission::setup_battle_scene` | certain |
| -20 | `ti_after_mission_start` | — | Added | 1.174 `Mission::setup_battle_scene` | certain |
| -21 | `ti_tab_pressed` | The key "leave" is pressed. A result other than 0 leaves the mission | unchanged | 1.011 [mission_frame_update.cpp:793](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L793); 1.174 `Tactical_window::check` | likely |
| -22 | `ti_inventory_key_pressed` | The key "inventory" is pressed. A result other than 0 opens the inventory | unchanged | 1.011 [mission_frame_update.cpp:773](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L773); 1.174 `Tactical_window::check` | likely |
| -23 | `ti_escape_pressed` | — | Added | 1.174 `Tactical_window::check` | certain |
| -24 | `ti_battle_window_opened` | — | Added | 1.174 `Tactical_window::activate` | certain |
| -25 | `ti_on_agent_spawn` | An agent, human or horse, enters the mission. `P1` agent | unchanged | 1.011 [agent_spawn_and_tick.cpp:169](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L169), [agent_spawn_and_tick.cpp:291](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L291); 1.174 `Mission::add_agent` | certain |
| -26 | `ti_on_agent_killed_or_wounded` | — | Added | 1.174 `Agent::become_dead` | certain |
| -27 | `ti_on_agent_knocked_down` | — | Added | 1.174 `Agent::become_knocked_down` | certain |
| -28 | `ti_on_agent_hit` | — | Added. `P1` victim, `P2` attacker, `P3` damage; `reg0` weapon, `pos0` place of the blow. A result of 0 or more replaces the damage | 1.174 `Agent::handle_blows` | certain |
| -29 | `ti_on_player_exit` | — | Added. Server only. `P1` player | 1.174 `Server_network::disconnect_player_immediate` | certain |
| -30 | `ti_on_leave_area` | The player confirms leaving the area | unchanged | 1.011 [mission_frame_update.cpp:787](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L787); 1.174 `Tactical_window::check` | likely |
| -40 | `ti_on_init_scene_prop` | A prop is placed. `P1` instance | unchanged | 1.011 [agent_logic.cpp:6124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6124); 1.174 `Mission::add_mob_entity_to_scene` | certain |
| -42 | `ti_on_scene_prop_hit` | A prop is hit. `P1` instance, `P2` damage, `pos1` place. **The damage has already been taken off** | The same, and the x of `pos2` holds the attacker. Fired **before** the damage is taken off; a result of 0 or more replaces the damage | 1.011 [agent_logic.cpp:10521](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10521); 1.174 `0xff8370` | certain |
| -43 | `ti_on_scene_prop_destroy` | The prop's hit points fall to 0 | The same; also fired by operation 1877 | 1.011 [agent_logic.cpp:10523](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10523); 1.174 `0xff8370` | certain |
| -44 | `ti_on_scene_prop_use` | — | Added. `P1` user, `P2` instance | 1.174 `Agent::tick` | certain |
| -45 | `ti_on_scene_prop_is_animating` | — | Added. `P1` instance, `P2` remaining time | 1.174 `Mission_object::tick` | certain |
| -46 | `ti_on_scene_prop_animation_finished` | — | Added. `P1` instance | 1.174 `Mission_object::tick` | certain |
| -47 | `ti_on_scene_prop_start_use` | — | Added. `P1` user, `P2` instance | 1.174 `Agent::set_currently_being_used_item_id` | certain |
| -48 | `ti_on_scene_prop_cancel_use` | — | Added. `P1` user, `P2` instance | 1.174 `Agent::set_currently_being_used_item_id` | certain |
| -50 | `ti_on_init_item` | The mesh of an item is made, in missions and in the inventory. `P1` agent, `P2` troop | unchanged | 1.011 [agent_logic.cpp:6150](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6150), [inventory_window.cpp:412](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/inventory/inventory_window.cpp#L412); 1.174 `Mission::equip_agent_entity`, `Item::create_item_meta_mesh` | likely |
| -51 | `ti_on_weapon_attack` | A ranged weapon is released. `pos1` weapon | Also for melee attacks. `P1` attacker | 1.011 [agent_logic.cpp:10923](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10923); 1.174 `Agent::handle_combat_actions_ranged`, `0x1099f40` | certain |
| -52 | `ti_on_missile_hit` | A missile stops. `pos1` place | The same, with `P1` shooter and `P2` what was hit | 1.011 [scene_entities.cpp:334](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L334); 1.174 `0xeb55a0` | certain |
| -53 | `ti_on_item_picked_up` | — | Added. `P1` agent, `P2` item, `P3` instance | 1.174 `Server_network::process_pick_up_item_event` | certain |
| -54 | `ti_on_item_dropped` | — | Added. `P1` agent, `P2` item, `P3` instance | 1.174 `Agent::drop_item_aux` | certain |
| -55 | `ti_on_agent_mount` | — | Added. `P1` rider, `P2` horse | 1.174 `Agent::handle_movement_actions` | certain |
| -56 | `ti_on_agent_dismount` | — | Added. `P1` rider, `P2` horse | 1.174 `Agent::handle_movement_actions`, `Agent::become_dead` | certain |
| -57 | `ti_on_item_wielded` | — | Added. `P1` agent, `P2` item | 1.174 `Agent::set_wielded_item` | certain |
| -58 | `ti_on_item_unwielded` | — | Added. `P1` agent, `P2` item. Fired before -57 | 1.174 `Agent::set_wielded_item` | certain |
| -60 | `ti_on_presentation_load` | A presentation opens | unchanged | 1.011 [winmain_and_menu_screens.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/winmain_and_menu_screens.cpp#L1012); 1.174 `0xfa39d0` | certain |
| -61 | `ti_on_presentation_run` | Every frame. `P1` milliseconds since the start | unchanged | 1.011 [mission_item_source.cpp:33](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/mission_item_source.cpp#L33); 1.174 `0xee2540` | certain |
| -62 | `ti_on_presentation_event_state_change` | An overlay was clicked or changed. `P1` overlay, `P2` value; the text of a text box in `s0` | unchanged | 1.011 [mission_item_source.cpp:33](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/mission_item_source.cpp#L33); 1.174 `0xee2540` | certain |
| -63 | `ti_on_presentation_mouse_enter_leave` | The mouse enters (`P2` 0) or leaves (1) an overlay. On entering, `P1` **does not yet hold the overlay** | `P1` is the overlay in both cases. Entering, leaving and a click in one frame each fire their trigger; 1.011 fires only one of them | 1.011 [mission_item_source.cpp:33](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/mission_item_source.cpp#L33); 1.174 `0xee2540` | likely |
| -64 | `ti_on_presentation_mouse_press` | — | Added. `P1` overlay, `P2` button: 0 left, 1 right, 2 middle | 1.174 `0xee2540` | certain |
| -70 | `ti_on_init_map_icon` | A map icon is made. `P1` party | The same; also for the extra icon and the banner | 1.011 [party_map.cpp:2681](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2681), [party_map.cpp:2702](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2702); 1.174 `0xe73050` | certain |
| -71 | `ti_on_order_issued` | — | Added. `P1` order, `P2` agent | 1.174 `Agent::issue_order` | certain |
| -75 | `ti_on_switch_to_map` | — | Added | 1.174 `0xf70d50` | certain |
| -76 | `ti_scene_prop_deformation_finished` | — | Added. `P1` instance | 1.174 `0xe0c470` | certain |
| -80 | `ti_on_shield_hit` | — | Added. `P1` receiver, `P2` dealer, `P3` damage, `P4` weapon, `P5` missile or -1. A result of 0 or more replaces the damage | 1.174 `0xff8370` | certain |

<a id="scripts"></a>
## 4 Scripts called by the engine

<a id="scripts-shared"></a>
### 4.1 In both versions

The names are those in `module_scripts.py`. The parameters are the same in both versions. "Answer" is the value given with `set_trigger_result`.

| Script | When | Parameters | Result | 1.174 |
|---|---|---|---|---|
| `game_start` | A new campaign begins | — | — | unchanged |
| `game_event_party_encounter` | The main party meets a party, after trigger -6 | the party; the second party or a negative number | — | unchanged |
| `game_event_simulate_battle` | Every round of a battle between other parties | defender, attacker | other than 0: the battle ends | Rounds follow each other faster, see [campaign](campaign.md) |
| `game_event_battle_end` | Such a battle has ended | defender, attacker | — | unchanged |
| `game_get_item_buy_price_factor`, `game_get_item_sell_price_factor` | A price is shown or paid | item, base price | percent | unchanged |
| `game_event_buy_item`, `game_event_sell_item` | An item changes hands in the shop | item; 1 when taken back | — | unchanged |
| `game_get_troop_wage` | Party screen | troop, party | denars | unchanged |
| `game_get_total_wage` | Party screen | — | denars | unchanged |
| `game_get_join_cost` | Hiring | troop, party | denars | unchanged |
| `game_get_prisoner_price` | Selling prisoners | troop, party | denars | unchanged |
| `game_check_prisoner_can_be_sold` | Selling prisoners | troop | 0: cannot be sold | unchanged |
| `game_event_detect_party`, `game_event_undetect_party` | A party comes into view or disappears | party | — | unchanged |
| `game_check_party_sees_party` | Before a party counts as seen | seer, seen | 0: not seen | unchanged |
| `game_get_party_speed_multiplier` | The map speed is computed | party | percent | unchanged |
| `game_get_skill_modifier_for_troop` | A skill is read | troop, skill | added to the skill, then limited to 0 and the skill's maximum | unchanged |
| `game_get_party_companion_limit`, `game_get_party_prisoner_limit` | The size limit is needed | party | number | unchanged |
| `game_get_statistics_line` | Statistics page | line | text in the result string | unchanged |
| `game_get_date_text` | A date is shown | days, hours | text in the result string | unchanged |
| `game_get_money_text` | An amount is shown | amount | text in the result string | unchanged |
| `game_get_item_extra_text` | Item description, lines 0 to 7 | item, line, modifier | colour; text in the result string | unchanged |
| `game_on_disembark` | The main party's ship reaches land | — | — | unchanged |
| `game_context_menu_get_buttons` | Right click on a party | party | — | unchanged |
| `game_event_context_menu_button_clicked` | A button of that menu | party, button value | — | unchanged |
| `game_reset_player_party_name` | The character screen closes | — | — | Only when the player's name changed |

Basis: the name table of 1.011 in [config.cpp:1577](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1577) and its calls through [agent_queries.cpp:459](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L459); the name table of 1.174 and its calls through `0xe77af0`. In 1.174, the skill script is not asked for the troops of other parties when their leader is not the player, see [campaign](campaign.md).

<a id="scripts-new"></a>
### 4.2 Added in 1.174

| Script | Purpose | Called from | Confidence |
|---|---|---|---|
| `game_get_upgrade_xp` | Experience a soldier needs for an upgrade | `Party::add_experience_to_stack` | certain |
| `game_get_upgrade_cost` | Price of an upgrade | `Party_window::check` | certain |
| `game_get_morale_of_troops_from_faction` | Morale shown in the party screen | `Party_window::update_info_board` | certain |
| `game_troop_upgrades_button_clicked` | Button for the upgrade tree, if `show_troop_upgrades_button` is set. `P1` troop | `Party_window::check` | certain |
| `game_character_screen_requested` | Before the character screen opens; a result other than 0 prevents it | `Map_window::check`, `Menu_window::check`, `Tactical_window::check` | certain |
| `game_get_cheat_mode` | Whether cheats were used, asked before unlocking an achievement | `Game::add_gold_to_troop` | certain |
| `game_get_troop_note`, `game_get_center_note`, `game_get_faction_note`, `game_get_quest_note`, `game_get_info_page_note` | Text of a line in the notes, instead of the stored one | `Notes_window::create_window` | certain |
| `game_get_use_string` | Text shown at a usable prop | `Tactical_window::update_focus_object` | certain |
| `game_missile_launch` | A missile was launched | `Mission::add_missile_aux` | certain |
| `game_missile_dives_into_water` | A missile passes the water surface | `Missile::tick` | certain |
| `game_receive_url_response` | Answer to `send_message_to_url` | `Application::FrameMove` | certain |
| `game_enable_cheat_menu` | The player typed `cheatmenu` in the console | `Basic_game::process_command_line` | certain |
| `game_quick_start` | Quick battle and multiplayer start | `Loading_window::check` | certain |
| `game_get_console_command` | A command typed at a dedicated server | Not called by the game program in any of its versions; belongs to the separate server program | by name |
| `game_receive_network_message` | A message from a client or the server | `Server_network::network_server_process_received_event`, `Client_network::network_client_process_received_event` | certain |
| `game_set_multiplayer_mission_end` | A multiplayer mission ends | `Tactical_window::check` | certain |
| `game_get_scene_name`, `game_get_mission_template_name` | Names for the server list | `Network_manager::get_server_info_event` | certain |
| `game_get_multiplayer_server_option_for_mission_template` | Options shown in the server list | `Network_manager::get_server_info_event` | certain |
| `game_multiplayer_server_option_for_mission_template_to_string` | The same as text | `Multiplayer_client_window::add_to_servers_table` | certain |
| `game_multiplayer_get_game_type_mission_template`, `game_get_multiplayer_game_type_enum` | Game types in the server list | `Multiplayer_client_window::activate` | certain |
| `game_multiplayer_event_duel_offered` | A player offers a duel | `Tactical_window::check` | certain |

<a id="menus"></a>
## 5 Menus

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Options shown at the same time | 16; further options whose conditions hold are left out | unchanged | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | certain |
| Conditions of the options | Checked once, when the menu opens | unchanged | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | certain |
| `disable_menu_option` | Shows the option greyed out | unchanged | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | certain |
| Tooltip of an option | — | `set_tooltip_text` in the option's conditions | 1.174 `0xedcf60` | certain |
| Width | 0.65 of the screen width, fixed | `game_menu_width` in `game_variables.txt`; 0.65 when absent | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | certain |
| Picture | Fixed size | Flag `mnf_scale_picture` (0x1000) fits it to the screen's proportions | official header | by name |
| `mnf_auto_enter` (0x10) | Options are not shown; the first one runs at once | unchanged | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | likely |
| Text colour | Upper 32 bits of the menu flags | Not compared | 1.011 [agent_hud.cpp:1236](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L1236) | certain |

<a id="dialogue"></a>
## 6 Dialogue

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Choice of the next line | The first line of the file whose state, speaker and conditions fit | unchanged | 1.011 [dialog_manager.cpp:259](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L259); 1.174 `0x1014fa0` | certain |
| `anyone`, `party_tpl` | Speaker number 0xfff; flag 0x20000 compares the party template | unchanged | 1.011 [dialog_manager.cpp:259](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L259); 1.174 `0x1014fa0` | certain |
| `repeat_for_…` | Factions, parties, troops, 100, 1000 | unchanged | 1.011 [dialog_manager.cpp:339](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L339); 1.174 `0x1015460` | certain |
| Answers offered | At most 1,024 | unchanged | 1.011 [dialog_manager.cpp:339](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L339); 1.174 `0x1015460` | certain |
| `auto_proceed` | The line is skipped and its consequences run | unchanged | 1.011 [dialog_manager.cpp:390](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L390); 1.174 `0x10159f0` | certain |
| Speaker | Set by the line | Can be changed with operations 2197 and 2198; the change ends with the next line | 1.011 [dialog_manager.cpp:137](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L137); 1.174 `0x10153f0` | certain |
| Voice-over | — | A line can name a sound file, but the function that should play it is empty | 1.174 `0x1015be0` | certain |

<a id="text"></a>
## 7 Text in braces

Used in menus, dialogue, messages and every operation that expands a string.

| Form | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| `{reg5}` | The number, **32 bits** | The number, 64 bits | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{reg5?yes:no}` | First text when the register is not 0 | unchanged | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{s5}` | String register | unchanged | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{playername}` | The player's name | unchanged | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{male/female}` | By the player's gender | unchanged | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{***}` | Empty | unchanged | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{!}` | Error text "UNRECOGNIZED TOKEN" | Empty. Marks text that translators leave alone | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |
| `{.i}`, `{.de}` … | — | 20 endings of the Turkish language, only when Turkish is chosen | 1.174 `0x10d7da0` | certain |
| `^` | New line | unchanged | 1.011 [dialog_manager.cpp:168](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L168); 1.174 `0x10d9120` | certain |
| Register numbers inside text | 0 to 99: two digits are read | unchanged | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | certain |

<a id="unchecked"></a>
## 8 Not checked

- The parameters of -19 in 1.174, and the register contents of -26, -27 and -44 to -58, which are quoted from the official header.
- The keys that open the inventory, character and party screens from a menu.
- The layout of the conversation window.
