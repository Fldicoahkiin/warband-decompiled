# Triggers

**English** · [简体中文](triggers.zh-CN.md) · [Manual](README.md) · [Disclaimer](../DISCLAIMER.md)

A trigger runs a piece of script by the clock or when something happens. Its first number says which: a time to wait, or one of the 44 negative numbers below for an event.

[1 Simple triggers](#simple) · [2 Triggers with conditions](#conditional) · [3 Events](#events)

<a id="simple"></a>
## 1 Simple triggers

An interval and a script ([format](formats/simple_trigger_list.md)). Used for the world map, map icons, scene props, items and presentations ([`0x10558a0`](../linux/game/Simple_trigger_list/tick.c)).

- **Interval of −1 or more**: runs when that much time has passed since it last ran, and counts from that moment on. It runs at most once in a picture, and runs that were missed are not made up for. Unit: game hours on the world map, seconds in scenes and presentations.
- An interval of 0 runs in every picture, on the world map also while time stands still.
- **Interval below −1**: runs only at the event with that number.
- They run in the order of the file. When one of them opens a menu, those behind it wait until the map is shown again.
- When a new game begins, each gets a random point within its interval, so a trigger of 24 hours first runs after 0 to 24 hours. Saved games keep the times.

<a id="conditional"></a>
## 2 Triggers with conditions

Three times, conditions and consequences ([format](formats/trigger_list.md)). Used for the world map (`triggers.txt`) and for mission templates ([`0xedded0`](../linux/game/Trigger/tick.c)).

1. **Waiting**: the conditions are tried every *check interval*. When all hold, the *delay* begins; with a delay of 0 the consequences follow at once.
2. **Delayed**: when the delay is over, the consequences run and the *rearm interval* begins.
3. **Resting**: when that is over, the trigger waits again. `ti_once` is a rest of 100,000,000 hours or seconds.

A check interval of −0.1 or less makes it an event trigger: the conditions are tried at the event, and the consequences follow at once without the delay. During the rest the same event is passed over.

<a id="events"></a>
## 3 Events

The conditions and consequences read the parameters with `store_trigger_param_1` to `store_trigger_param_3`, or any of them with `store_trigger_param`. The answer is given with `set_trigger_result`. Several parameters here are not named in the official `header_triggers.py`.

<a id="events-map"></a>
### World map

In [`simple_triggers.txt`](formats/simple_triggers.md); −70 in [`map_icons.txt`](formats/map_icons.md).

| Number | Name | When | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `-5` | `ti_simulate_battle` | A round of a battle between other parties. The first comes 0.1 hours after its beginning, the others every 0.36 to 0.72 hours. | 1 defender, 2 attacker | Other than 0: the script `game_event_simulate_battle` is left out and the battle ends. | [`Map_event::simulate_battle`](../linux/game/Map_event/simulate_battle.c) |
| `-6` | `ti_on_party_encounter` | The main party meets another party, before the script `game_event_party_encounter` | — | — | [`Map_window::check`](../linux/game/Map_window/check.c) |
| `-8` | `ti_question_answered` | A window of `question_box` was answered: on the map in the first picture afterwards, in a scene at once | 1 answer: 0 the first, 1 the second | — | [`Map_window::check`](../linux/game/Map_window/check.c), [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-70` | `ti_on_init_map_icon` | The icon of a party is made or made again; also for its extra icon and its banner. Stands with the icon. | 1 party | — | [`Party::setup_party_icon`](../linux/game/Party/setup_party_icon.c) |
| `-75` | `ti_on_switch_to_map` | The map is shown, each time it is entered, after everything stands in its place | — | — | [`Map_window::activate`](../linux/game/Map_window/activate.c) |

<a id="events-mission"></a>
### Missions

In [`mission_templates.txt`](formats/mission_templates.md). −8 works there as well.

| Number | Name | When | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `-15` | `ti_server_player_joined` | Server: a player has come in; also for the player of the server itself | 1 player | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c), [`Server_network::network_server_process_received_event`](../linux/game/Server_network/network_server_process_received_event.c), [`Network_manager::start_server`](../linux/game/Network_manager/start_server.c) |
| `-16` | `ti_on_multiplayer_mission_end` | A multiplayer mission ends | — | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-19` | `ti_before_mission_start` | The scene is about to be built | 1 terrain, see [terrain types](tables/terrain_types.md) | — | [`Mission::setup_battle_scene`](../linux/game/Mission/setup_battle_scene.c) |
| `-20` | `ti_after_mission_start` | The scene stands, before the first picture | 1 terrain | — | [`Mission::setup_battle_scene`](../linux/game/Mission/setup_battle_scene.c) |
| `-21` | `ti_tab_pressed` | The key for leaving is pressed | — | Other than 0: the mission ends. | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-22` | `ti_inventory_key_pressed` | The key for the inventory is pressed | — | Other than 0: the inventory opens. | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-23` | `ti_escape_pressed` | The escape key is pressed, not while the list of orders is open | — | Other than 0: the mission ends. | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-24` | `ti_battle_window_opened` | The scene is shown, also when the player comes back from another screen | — | — | [`Tactical_window::activate`](../linux/game/Tactical_window/activate.c) |
| `-25` | `ti_on_agent_spawn` | A human or a horse has come in | 1 agent; 2 entry point, −1 for a horse that comes in without a rider | — | [`Mission::add_agent_aux`](../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../linux/game/Mission/add_agent.c), [`Mission::add_horse`](../linux/game/Mission/add_horse.c) |
| `-26` | `ti_on_agent_killed_or_wounded` | An agent has fallen | 1 agent, 2 who struck it, 3: 0 killed, 1 wounded | 1: dies. Greater: is only wounded. | [`Agent::become_dead`](../linux/game/Agent/become_dead.c) |
| `-27` | `ti_on_agent_knocked_down` | An agent with `agent_set_no_death_knock_down_only` falls and gets up again | 1 agent, 2 who struck it, 3: 0 | — | [`Agent::become_knocked_down`](../linux/game/Agent/become_knocked_down.c) |
| `-28` | `ti_on_agent_hit` | An agent is hit. `reg0`: weapon, `pos0`: place and direction of the blow. | 1 who is hit, 2 who strikes, 3 damage, 4 [bone](tables/bones.md) that was hit, 5 missile or −1 | 0 or more: takes the place of the damage. | [`Agent::handle_blows`](../linux/game/Agent/handle_blows.c) |
| `-29` | `ti_on_player_exit` | Server: a player leaves | 1 player | — | [`Server_network::disconnect_player_immediate`](../linux/game/Server_network/disconnect_player_immediate.c) |
| `-30` | `ti_on_leave_area` | The player confirms leaving the area | — | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-53` | `ti_on_item_picked_up` | An item is picked up from the ground. In multiplayer only on the server. | 1 agent, 2 item, 3 prop, which is deleted afterwards | — | [`Server_network::process_pick_up_item_event`](../linux/game/Server_network/process_pick_up_item_event.c) |
| `-54` | `ti_on_item_dropped` | An agent drops an item | 1 agent, 2 item, 3 prop | — | [`Agent::drop_item_aux`](../linux/game/Agent/drop_item_aux.c) |
| `-55` | `ti_on_agent_mount` | A human mounts a horse | 1 rider, 2 horse | — | [`Agent::handle_movement_actions`](../linux/game/Agent/handle_movement_actions.c), [`Agent::set_horse_agent_id_client`](../linux/game/Agent/set_horse_agent_id_client.c) |
| `-56` | `ti_on_agent_dismount` | A human dismounts, or the horse falls | 1 rider, 2 horse | — | [`Agent::handle_movement_actions`](../linux/game/Agent/handle_movement_actions.c), [`Agent::become_dead`](../linux/game/Agent/become_dead.c), [`Agent::set_horse_agent_id_client`](../linux/game/Agent/set_horse_agent_id_client.c) |
| `-57` | `ti_on_item_wielded` | An item is taken into a hand | 1 agent, 2 item | — | [`Agent::set_wielded_item`](../linux/game/Agent/set_wielded_item.c) |
| `-58` | `ti_on_item_unwielded` | An item is put away, before −57 for the one that takes its place | 1 agent, 2 item | — | [`Agent::set_wielded_item`](../linux/game/Agent/set_wielded_item.c) |
| `-71` | `ti_on_order_issued` | An agent gives an order | 1 order, 2 agent | — | [`Agent::issue_order`](../linux/game/Agent/issue_order.c) |

<a id="events-prop"></a>
### Scene props

In [`scene_props.txt`](formats/scene_props.md).

| Number | Name | When | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `-40` | `ti_on_init_scene_prop` | The prop is placed in the scene | 1 prop | — | [`Mission::add_mob_entity_to_scene`](../linux/game/Mission/add_mob_entity_to_scene.c) |
| `-42` | `ti_on_scene_prop_hit` | The prop is hit, before the damage is taken off. `pos1`: place of the blow; x of `pos2`: who strikes. On a client: with damage 0. | 1 prop, 2 damage, 3 who strikes, 4 weapon, 5 its second number (lowest byte the amount used, highest byte the modifier), 6 missile, for thrown weapons the weapon, or −1, 7 its second number | 0 or more: takes the place of the damage. | [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c), [`Client_network::network_client_process_received_event`](../linux/game/Client_network/network_client_process_received_event.c) |
| `-43` | `ti_on_scene_prop_destroy` | The hit points of the prop come to 0, also by `prop_instance_receive_damage` | 1 prop, 2 who strikes | — | [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c), [`prop_instance_receive_damage`](../linux/game/Operation/run/1877_prop_instance_receive_damage.c) |
| `-44` | `ti_on_scene_prop_use` | An agent has held the use key for the time of the prop | 1 agent, 2 prop | — | [`Agent::tick`](../linux/game/Agent/tick.c) |
| `-45` | `ti_on_scene_prop_is_animating` | In every picture while the prop is moved by an operation | 1 prop, 2 time that is left, in hundredths of a second | — | [`Mission_object::tick`](../linux/game/Mission_object/tick.c) |
| `-46` | `ti_on_scene_prop_animation_finished` | The movement has ended | 1 prop | — | [`Mission_object::tick`](../linux/game/Mission_object/tick.c) |
| `-47` | `ti_on_scene_prop_start_use` | An agent begins to hold the use key | 1 agent, 2 prop | — | [`Agent::set_currently_being_used_item_id`](../linux/game/Agent/set_currently_being_used_item_id.c) |
| `-48` | `ti_on_scene_prop_cancel_use` | The key is let go, or the agent moves too far away | 1 agent, 2 prop | — | [`Agent::set_currently_being_used_item_id`](../linux/game/Agent/set_currently_being_used_item_id.c) |
| `-76` | `ti_scene_prop_deformation_finished` | A change of shape begun with `prop_instance_deform_in_range` has ended; with `prop_instance_deform_in_cycle_loop` at the end of each round | 1 prop | — | [`rglMeta_mesh::tick_particle_systems`](../linux/engine/rglMeta_mesh/tick_particle_systems.c) |

<a id="events-item"></a>
### Items

In [`item_kinds1.txt`](formats/item_kinds1.md).

| Number | Name | When | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `-50` | `ti_on_init_item` | The mesh of the item is made: on an agent, on the ground, in the inventory | 1 agent, −1 in the inventory; 2 troop; in the inventory also 3 modifier | — | [`Mission::equip_agent_entity`](../linux/game/Mission/equip_agent_entity.c), [`Mission::equip_agent_entity_weapons`](../linux/game/Mission/equip_agent_entity_weapons.c), [`Mission::add_mob_entity_to_scene`](../linux/game/Mission/add_mob_entity_to_scene.c), [`Item::create_item_meta_mesh`](../linux/game/Item/create_item_meta_mesh.c) |
| `-51` | `ti_on_weapon_attack` | The weapon strikes, shoots or is thrown. `pos1`: place of the weapon. | 1 agent | — | [`Agent::handle_combat_actions_melee`](../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions_ranged`](../linux/game/Agent/handle_combat_actions_ranged.c) |
| `-52` | `ti_on_missile_hit` | A missile of this item stops. `pos1`: place. | 1 shooter; 2 what was hit: 0 ground, 1 human or horse, 2 movable prop, or someone on the same side when that does no damage, 3 fixed part of the scene, 4 scene prop, 9 someone who is neither enemy nor friend, 10 anything after passing the surface of the water, −1 ground when the shooter is no longer in the scene | — | [`Missile::tick`](../linux/game/Missile/tick.c), [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c) |
| `-80` | `ti_on_shield_hit` | The shield is hit | 1 who holds it, 2 who strikes, 3 damage, 4 weapon, 5 missile or −1 | 0 or more: takes the place of the damage. | [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c) |

<a id="events-presentation"></a>
### Presentations

In [`presentations.txt`](formats/presentations.md).

| Number | Name | When | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `-60` | `ti_on_presentation_load` | The presentation opens | — | — | [`Presentation_window::activate`](../linux/game/Presentation_window/activate.c), [`Presentation_container::init`](../linux/game/Presentation_container/init.c) |
| `-61` | `ti_on_presentation_run` | In every picture | 1 milliseconds since it was opened | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
| `-62` | `ti_on_presentation_event_state_change` | An overlay was clicked or its value changed. The text of a text box is in `s0`. | 1 overlay, 2 value | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
| `-63` | `ti_on_presentation_mouse_enter_leave` | The mouse goes onto an overlay or leaves it | 1 overlay, 2: 0 onto, 1 away | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
| `-64` | `ti_on_presentation_mouse_press` | A button of the mouse is pressed on an overlay | 1 overlay, 2 button: 0 left, 1 right, 2 middle | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
