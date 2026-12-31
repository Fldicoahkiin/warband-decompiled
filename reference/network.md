# Multiplayer messages

**English** · [简体中文](network.zh-CN.md) · [Manual](README.md) · [Disclaimer](../DISCLAIMER.md)

What the server and the computers of the players (*clients*) tell each other during a multiplayer game, and how often. Names of messages are those of the functions that make them.

[1 Who decides](#authority) · [2 How often](#rate) · [3 Messages from the server](#from-server) · [4 Messages from a client](#from-client) · [5 Messages of scripts](#scripts) · [6 Values of agents](#values) · [7 Correction and delay](#correction)

<a id="authority"></a>
## 1 Who decides

| Subject | Server | Client |
|---|---|---|
| Movement of the player's own agent | works it out from the keys it receives; its result counts | moves at once, and is corrected afterwards |
| Movement of others | works it out | continues by the same rules from what it last heard |
| Swings, hits and damage | only here | waits to be told |
| Raising a weapon, blocking | works it out | shows its own at once |
| Missiles | makes, moves and judges them | shows one of its own when the player shoots, for looks only |
| Hit points, death, stun | only here | waits to be told |
| Bots, most triggers | only here | — |

<a id="rate"></a>
## 2 How often

**From the server** ([`0x1075d30`](../linux/game/Network_player/find_packet_size_and_average_dt_to_send_packet.c), [`0x1020530`](../linux/game/Network_manager/update_statistics.c)): in every picture the server looks for each player whether a packet is due.

- A packet to a player in the scene every 1/30 second at best, every 0.1 second at worst, with at most 1,350 bytes.
- The rate begins at 100,000 bytes a second for each player. Once a second it is multiplied by 0.9 when more than three packets in ten were lost, down to 3,000; otherwise it grows by 1,000 while at least 80 % of it is used.
- Players who are still loading get a packet every 0.1 second.

**From a client** ([`0xfe1f30`](../linux/game/Mission/set_player_position_client.c)): every 1/30 second, and at once when a key for moving or acting changes. It sends keys and the direction of the view, never a position.

A packet is filled in this order: messages, the player's own position, values of agents, until it is full. Messages are sent again until the other side has confirmed them.

<a id="from-server"></a>
## 3 Messages from the server

Positions are sent in steps of 1 cm in the scene and 5 cm for sounds. Sounds and blood go only to players near enough.

| Number | Message | When | Content | Function that makes it |
|---|---|---|---|---|
| `0` | `map_info` | Before a player comes into the scene, and at a change of scene | scene, two check numbers (the entry of the scene in `scenes.txt`, and its scene file), seed, mission template, factions of both teams, name of the scene, welcome message | [`Network_manager::get_map_info_event`](../linux/game/Network_manager/get_map_info_event.c) |
| `1` | `server_settings` | The settings change | control of the direction of blocks, ghost mode, combat speed | [`Network_manager::get_server_settings_event`](../linux/game/Network_manager/get_server_settings_event.c) |
| `2` | `team_data` | The score of a team changes | team, faction, kills, kills of bots, deaths of bots, score | [`Network_manager::get_team_data_event`](../linux/game/Network_manager/get_team_data_event.c) |
| `3` | `create_new_player` | A player has come in, and for each player already there | number, name, gender, banner, face code, team, troop | [`Network_manager::get_create_new_player_event`](../linux/game/Network_manager/get_create_new_player_event.c) |
| `4` | `player_data` | The numbers of a player change | player, kills, deaths | [`Network_manager::get_player_data_event`](../linux/game/Network_manager/get_player_data_event.c) |
| `5` | `create_new_agent` | An agent comes in | agent, its player, troop, team, whose orders it follows, random number for face and equipment, items, item of the horse, horse, rider, position, direction, whether it is alive | [`Network_manager::get_create_new_agent_event`](../linux/game/Network_manager/get_create_new_agent_event.c) |
| `6` | `create_new_missile` | A missile was launched | missile, place, direction, speed, who shot it, weapon, item of the missile | [`Network_manager::get_create_new_missile_event`](../linux/game/Network_manager/get_create_new_missile_event.c) |
| `7` | `create_new_mission_object` | A prop or an item on the ground was made | prop, agent it comes from or −1, prop it is fastened to, type and kind, variation, whether it disappears after a time, position | [`Network_manager::get_create_new_mission_object_event`](../linux/game/Network_manager/get_create_new_mission_object_event.c) |
| `8` | `missile_stick_on_static` | A missile stopped in the ground or a wall | missile, position | [`Network_manager::get_missile_stick_on_static_event`](../linux/game/Network_manager/get_missile_stick_on_static_event.c) |
| `9` | `missile_stick_on_agent` | It stopped in an agent | missile, agent, bone, position | [`Network_manager::get_missile_stick_on_agent_event`](../linux/game/Network_manager/get_missile_stick_on_agent_event.c) |
| `10` | `missile_stick_on_mission_object` | It stopped in a prop | missile, prop, position | [`Network_manager::get_missile_stick_on_mission_object_event`](../linux/game/Network_manager/get_missile_stick_on_mission_object_event.c) |
| `11` | `missile_stick_on_shield` | It stopped in a shield | missile, agent, position | [`Network_manager::get_missile_stick_on_shield_event`](../linux/game/Network_manager/get_missile_stick_on_shield_event.c) |
| `12` | `missile_make_invisible` | It disappeared | missile | [`Network_manager::get_missile_make_invisible_event`](../linux/game/Network_manager/get_missile_make_invisible_event.c) |
| `13` | `agent_dead` | An agent has fallen | agent, who struck it, icon for the list, whether it is dead, the actions played, direction and place of the blow, bone | [`Network_manager::get_agent_dead_event`](../linux/game/Network_manager/get_agent_dead_event.c) |
| `14` | `notify_change_team` | A player changes the team | player, team | [`Network_manager::get_notify_change_team_event`](../linux/game/Network_manager/get_notify_change_team_event.c) |
| `15` | `notify_change_troop` | A player chooses a troop | player, troop | [`Network_manager::get_notify_change_troop_event`](../linux/game/Network_manager/get_notify_change_troop_event.c) |
| `16` | `player_quit` | A player has left | player | [`Network_manager::get_player_quit_event`](../linux/game/Network_manager/get_player_quit_event.c) |
| `17` | `delete_mission_object` | A prop is removed | prop | [`Network_manager::get_delete_mission_object_event`](../linux/game/Network_manager/get_delete_mission_object_event.c) |
| `18` | `delete_agent` | An agent is removed | agent | [`Network_manager::get_delete_agent_event`](../linux/game/Network_manager/get_delete_agent_event.c) |
| `19` | `horse_retreat` | A horse without a rider leaves the field and fades | horse | [`Network_manager::get_horse_retreat_event`](../linux/game/Network_manager/get_horse_retreat_event.c) |
| `20` | `make_sound, make_mission_object_sound` | A sound at a place, or from a prop | sound, number of the recording, place, distance; or prop, sound, recording | [`Network_manager::get_make_sound_event`](../linux/game/Network_manager/get_make_sound_event.c), [`Network_manager::get_make_mission_object_sound_event`](../linux/game/Network_manager/get_make_mission_object_sound_event.c) |
| `21` | `make_voice` | An agent makes a sound | agent, sound, recording, place, distance | [`Network_manager::get_make_voice_event`](../linux/game/Network_manager/get_make_voice_event.c) |
| `22` | `add_blow_knock_back` | The player's own agent is pushed by a blow | speed | [`Network_manager::get_add_blow_knock_back_event`](../linux/game/Network_manager/get_add_blow_knock_back_event.c) |
| `23` | `add_jump` | An agent jumps | agent | [`Network_manager::get_add_jump_event`](../linux/game/Network_manager/get_add_jump_event.c) |
| `24` | `set_horse_speed` | The speed of the horse of the player is set | speed | [`Network_manager::get_set_horse_speed_event`](../linux/game/Network_manager/get_set_horse_speed_event.c) |
| `25, 26, 27` | `position_grid_index_x, _y, _z` | An agent crosses into another cell of the grid from which positions are measured | agent, cell | [`Network_manager::get_position_grid_index_x_change_event`](../linux/game/Network_manager/get_position_grid_index_x_change_event.c), [`Network_manager::get_position_grid_index_y_change_event`](../linux/game/Network_manager/get_position_grid_index_y_change_event.c), [`Network_manager::get_position_grid_index_z_change_event`](../linux/game/Network_manager/get_position_grid_index_z_change_event.c) |
| `28` | `create_blood_stains_and_particles` | Somebody bleeds nearby | who struck, who bleeds (each −1 when 4 m or more from the wound), place of the wound seen from each of them, direction, damage, kind of damage | [`Network_manager::get_create_blood_stains_and_particles_event`](../linux/game/Network_manager/get_create_blood_stains_and_particles_event.c) |
| `29` | `change_horse_agent_id` | An agent mounts or dismounts | rider, horse or −1, position of the rider | [`Network_manager::get_change_horse_agent_id_event`](../linux/game/Network_manager/get_change_horse_agent_id_event.c) |
| `30` | `change_rider_agent_id` | The same for the horse | horse, rider | [`Network_manager::get_change_rider_agent_id_event`](../linux/game/Network_manager/get_change_rider_agent_id_event.c) |
| `31` | `change_gold` | The player's money changes | amount | [`Network_manager::get_change_gold_event`](../linux/game/Network_manager/get_change_gold_event.c) |
| `32` | `send_message_team_server` | Chat of the team | player, text of up to 300 characters | [`Network_manager::get_send_message_team_server_event`](../linux/game/Network_manager/get_send_message_team_server_event.c) |
| `33` | `send_message_all_server` | Chat for everybody | player, text | [`Network_manager::get_send_message_all_server_event`](../linux/game/Network_manager/get_send_message_all_server_event.c) |
| `34 … 38` | `module_server_message, _int, _2_int, _3_int, _4_int` | A script uses `multiplayer_send_message_to_player` or `multiplayer_send_int_to_player`, `…_2_int_…`, `…_3_int_…`, `…_4_int_…` | number of the message, none to four numbers | [`Network_manager::get_module_server_message`](../linux/game/Network_manager/get_module_server_message.c), [`Network_manager::get_module_server_int`](../linux/game/Network_manager/get_module_server_int.c), [`Network_manager::get_module_server_2_int`](../linux/game/Network_manager/get_module_server_2_int.c), [`Network_manager::get_module_server_3_int`](../linux/game/Network_manager/get_module_server_3_int.c), [`Network_manager::get_module_server_4_int`](../linux/game/Network_manager/get_module_server_4_int.c) |
| `39` | `module_server_string` | A script uses `multiplayer_send_string_to_player` | number of the message, text of up to 300 characters | [`Network_manager::get_module_server_string`](../linux/game/Network_manager/get_module_server_string.c) |
| `40` | `combat_message` | An order is given: the line shown in the message log | player, kind (0 calling for attention, 1 an order), how many numbers follow, the numbers: which groups, which order | [`Network_manager::get_combat_message_event`](../linux/game/Network_manager/get_combat_message_event.c) |
| `41` | `clear_scene` | The scene is emptied for a new round | — | [`Network_manager::get_clear_scene_event`](../linux/game/Network_manager/get_clear_scene_event.c) |
| `42` | `item_use_approve` | The use of a prop was allowed | prop | [`Network_manager::get_item_use_approve_event`](../linux/game/Network_manager/get_item_use_approve_event.c) |
| `43` | `setup_animation` | A prop begins to move: `prop_instance_animate_to_position`, `prop_instance_rotate_to_position` | prop, where it goes, seconds, whether it turns, by which angle in all | [`Network_manager::get_setup_animation_event`](../linux/game/Network_manager/get_setup_animation_event.c) |
| `44` | `setup_continuous_animation` | A player comes in while a prop is moving | prop, where it is now, where it goes, seconds left, whether it turns, by which angle in all | [`Network_manager::get_setup_continuous_animation_event`](../linux/game/Network_manager/get_setup_continuous_animation_event.c) |
| `45` | `stop_animation` | A prop stops | prop | [`Network_manager::get_stop_animation_event`](../linux/game/Network_manager/get_stop_animation_event.c) |
| `46` | `prop_instance_set_position` | A prop is put somewhere else | prop, position | [`Network_manager::get_prop_instance_set_position_event`](../linux/game/Network_manager/get_prop_instance_set_position_event.c) |
| `47` | `particle_system_burst` | A script uses `particle_system_burst` | particle system, position, strength | [`Network_manager::get_particle_system_burst_event`](../linux/game/Network_manager/get_particle_system_burst_event.c) |
| `48` | `mob_hit_point_change` | A prop was hit | prop, who struck it, place, remaining hit points, whether a missile did it | [`Network_manager::get_mob_hit_point_change_event`](../linux/game/Network_manager/get_mob_hit_point_change_event.c) |
| `49` | `damage_done` | The shot of the player has hit: the sound `snd_mp_arrow_hit_target` is played | — | [`Network_manager::get_damage_done_event`](../linux/game/Network_manager/get_damage_done_event.c) |
| `50` | `assign_player_to_agent` | A player takes over an agent | player, agent | [`Network_manager::get_assign_player_to_agent_event`](../linux/game/Network_manager/get_assign_player_to_agent_event.c) |
| `51` | `change_agent_modifier` | A script changes a factor of an agent, such as its speed | agent, which factor, value | [`Network_manager::get_change_agent_modifier_event`](../linux/game/Network_manager/get_change_agent_modifier_event.c) |
| `52` | `make_module_sound` | A script uses `agent_play_sound` | agent, sound, recording, place, distance | [`Network_manager::get_make_module_sound_event`](../linux/game/Network_manager/get_make_module_sound_event.c) |
| `53` | `server_info` | Answer to a question of the server list, older form | like 56, and at the end the Steam number of the server | [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c) |
| `54` | `connect` | A connection was accepted | number of the player | [`Network_manager::get_connect_event`](../linux/game/Network_manager/get_connect_event.c) |
| `55` | `server_disconnect` | The server closes | — | [`Network_manager::get_server_disconnect_event`](../linux/game/Network_manager/get_server_disconnect_event.c) |
| `56` | `server_info_new` | Answer to a question of the server list | name, versions of game and module, name of the module, scene and mission template with their names, players and the most allowed, password or not, options of the mission template, how long the server took to answer | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c) |
| `57` | `change_class_leader` | A division gets another leader | division, agent | [`Network_manager::get_change_class_leader_event`](../linux/game/Network_manager/get_change_class_leader_event.c) |
| `58` | `add_kick` | An agent kicks | agent | [`Network_manager::get_add_kick_event`](../linux/game/Network_manager/get_add_kick_event.c) |
| `59` | `add_stun` | The player's agent is stunned | seconds | [`Network_manager::get_add_stun_event`](../linux/game/Network_manager/get_add_stun_event.c) |
| `60` | `add_fall` | An agent falls and lands | agent, 1 for a heavy fall | [`Network_manager::get_add_fall_event`](../linux/game/Network_manager/get_add_fall_event.c) |
| `61` | `server_kick` | The player is sent away | — | [`Network_manager::get_server_kick_event`](../linux/game/Network_manager/get_server_kick_event.c) |
| `62` | `send_scene` | A piece of the scene file, for servers that send it | which piece, data | [`Network_manager::get_send_scene_event`](../linux/game/Network_manager/get_send_scene_event.c) |
| `63` | `request_to_join_granted, …_denied` | Answer to a request to come in | granted: number of the player, rights (1 player, 2 private place, 3 administrator), scene, seed, mission template, factions, seed for the spread of shots, two check numbers as in 0, name of the scene, welcome message. Denied: the reason, 2 full, 3 only private places left, 4 wrong password, 5 wrong license key, 7 name in use, 11 banned | [`Network_manager::get_request_to_join_granted_event`](../linux/game/Network_manager/get_request_to_join_granted_event.c), [`Network_manager::get_request_to_join_denied_event`](../linux/game/Network_manager/get_request_to_join_denied_event.c) |

<a id="from-client"></a>
## 4 Messages from a client

| Number | Message | When | Content | Function that makes it |
|---|---|---|---|---|
| `0` | `map_joined` | The scene has been loaded | the two check numbers of its own scene, seed, mission template, factions of both teams | [`Network_manager::get_map_joined_event`](../linux/game/Network_manager/get_map_joined_event.c) |
| `1` | `—` | Keys, when they change | 32 bits, one for each action key | [`Server_network::network_server_process_received_event`](../linux/game/Server_network/network_server_process_received_event.c) |
| `2` | `pick_up_item` | The player picks an item up | prop | [`Network_manager::get_pick_up_item_event`](../linux/game/Network_manager/get_pick_up_item_event.c) |
| `3` | `drop_item` | The player drops the item in the hand | — | [`Network_manager::get_drop_item_event`](../linux/game/Network_manager/get_drop_item_event.c) |
| `4` | `shoot_missile` | The player shoots | seed for the spread of the shot | [`Network_manager::get_shoot_missile_event`](../linux/game/Network_manager/get_shoot_missile_event.c) |
| `5` | `change_graphics_options` | The player's settings change | setting for blood stains (0 when blood is off), whether particles are on | [`Network_manager::get_change_graphics_options_event`](../linux/game/Network_manager/get_change_graphics_options_event.c) |
| `6 … 10` | `module_client_message, _int, _2_int, _3_int, _4_int` | A script uses `multiplayer_send_message_to_server` or `multiplayer_send_int_to_server`, `…_2_int_…`, `…_3_int_…`, `…_4_int_…` | number of the message, none to four numbers | [`Network_manager::get_module_client_message`](../linux/game/Network_manager/get_module_client_message.c), [`Network_manager::get_module_client_int`](../linux/game/Network_manager/get_module_client_int.c), [`Network_manager::get_module_client_2_int`](../linux/game/Network_manager/get_module_client_2_int.c), [`Network_manager::get_module_client_3_int`](../linux/game/Network_manager/get_module_client_3_int.c), [`Network_manager::get_module_client_4_int`](../linux/game/Network_manager/get_module_client_4_int.c) |
| `11` | `module_client_string` | A script uses `multiplayer_send_string_to_server` | number of the message, text of up to 300 characters | [`Network_manager::get_module_client_string`](../linux/game/Network_manager/get_module_client_string.c) |
| `12` | `send_message_team` | The player writes to the team | text of up to 300 characters | [`Network_manager::get_send_message_team_event`](../linux/game/Network_manager/get_send_message_team_event.c) |
| `13` | `send_message_all` | The player writes to everybody | text | [`Network_manager::get_send_message_all_event`](../linux/game/Network_manager/get_send_message_all_event.c) |
| `14` | `order_hold_position` | The player as commander sends soldiers to a place | place | [`Network_manager::get_order_hold_position`](../linux/game/Network_manager/get_order_hold_position.c) |
| `15` | `viewing_presentation` | A presentation opens or closes in front of the player | open or not | [`Network_manager::get_viewing_presentation_event`](../linux/game/Network_manager/get_viewing_presentation_event.c) |
| `16` | `start_stop_using_item` | The use key is pressed on a prop or let go | prop, begins or ends | [`Network_manager::get_start_stop_using_item_event`](../linux/game/Network_manager/get_start_stop_using_item_event.c) |
| `17` | `request_to_join` | The player wants to come in | the two numbers TaleWorlds’ server gave when it checked the license key, name, password, gender, banner, face code, setting for blood stains, whether particles are on, Steam number and Steam ticket | [`Network_manager::get_request_to_join_event`](../linux/game/Network_manager/get_request_to_join_event.c) |
| `18, 20` | `request_server_info` | The server list asks a server | a number below 250 under which the server sends its answer | [`Network_manager::get_request_server_info_event`](../linux/game/Network_manager/get_request_server_info_event.c) |
| `19` | `client_disconnect` | The player leaves | — | [`Network_manager::get_client_disconnect_event`](../linux/game/Network_manager/get_client_disconnect_event.c) |
| `21` | `request_scene` | A piece of the scene file is asked for | scene, which piece | [`Network_manager::get_request_scene_event`](../linux/game/Network_manager/get_request_scene_event.c) |

<a id="scripts"></a>
## 5 Messages of scripts

Messages 34 to 39 and, from the other side, 6 to 11 carry what a module sends with the operations `multiplayer_send_…`. They arrive in the script `game_receive_network_message`, see [scripts called by the program](scripts.md#multiplayer). The number of the message is chosen by the module; the program does not look at it.

<a id="values"></a>
## 6 Values of agents

Beside the messages, 29 values of each agent are kept the same on both sides. Only what differs from what the player has confirmed is sent, the most urgent first ([`0xea08c0`](../linux/game/Server_network/get_agent_priority_multiplier.c), [`0xe6b180`](../linux/game/Server_player_data_cell/get_priority_multiplier.c)): importance × nearness × age of the change.

| Value | Importance |
|---|---|
| Crouching | 500 |
| What the four items at the body are | 200 |
| Which item is in the hand | 150 |
| Score of a player; counts as if it were near | 150 |
| Walking or running and in which direction, turning of the horse, use of the weapon, couched lance, division | 100 |
| Position | 95 |
| Direction of the body, direction of the view to the sides | 90 |
| Speed of a horse | 80 |
| Action of the lower body | 50 |
| Ammunition and hit points of the items | 30 |
| Action of the upper body, view up and down, hit points | 10 |

Nearness is 1000 within 10 m; beyond that `(70 ÷ (distance + 10))²`, up to four times as much in front of the player and a fifth behind.

<a id="correction"></a>
## 7 Correction and delay

- The client keeps its last 128 pictures. When the server's position for an earlier moment comes in, it starts again from there with the keys pressed since, and fades out the difference, in about a third of a second for a human and a second for a horse. More than 5 m is jumped ([`0xfe1b10`](../linux/game/Mission/update_player_control_records.c), [`0x109bf60`](../linux/game/Agent/set_position_client.c)).
- Hits are judged where the server has everybody at its own moment; the delay of the shooter is not made up for.
- Two things allow for the delay of a player: the time until a raised block holds, and the length of a stun ([`0xfe5680`](../linux/game/Mission/check_parry.c), [`0xe93bc0`](../linux/game/Client_network/network_client_process_received_event.c)).
- The server drops a player in the scene after 20 seconds without a word, one who is still coming in after 3 seconds.
