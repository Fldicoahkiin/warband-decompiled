# Missile

**English** · [简体中文](Missile.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields) · [Virtual table](#vtable)

<a id="structure"></a>
## Structure

One arrow, bolt, bullet or thrown weapon. The whole flight is computed when it is shot and stored as a path of 500 points; each frame it moves along that path until something is hit.

| Item | Value |
|---|---|
| Size | `0x2110` (8,464) bytes on Linux and macOS; `0x2108` (8,456) on Windows |
| Base class | [`rglSimple_game_object`](rglSimple_game_object.md) |
| Virtual table | yes, pointer at offset `0x0` |
| Used in | [`Blow.missile`](Blow.md#f-missile), [`Mission.client_missiles`](Mission.md#f-client_missiles), [`Mission.missiles`](Mission.md#f-missiles) |
| Fields | 32: 30 certain, 1 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

The first `0x14` bytes belong to the base class [`rglSimple_game_object`](rglSimple_game_object.md).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x14` | `0x10` | 4 | int | <a id="f-prev_path_index"></a>`prev_path_index` | Point of `path` reached in the previous frame. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c); read by [`Missile::get_velocity_vec`](../../linux/game/Missile/get_velocity_vec.c) |
| `0x18` | `0x14` | 4 | int | <a id="f-cur_path_index"></a>`cur_path_index` | Point of `path` reached now, 0 to 499. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c); read by [`Missile::get_velocity_vec`](../../linux/game/Missile/get_velocity_vec.c) |
| `0x1c` | `0x18` | 1 | bool | <a id="f-is_client"></a>`is_client` | Whether it only exists on this client and has no effect. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c); read by [`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x1d` | `0x19` | 1 | bool | <a id="f-above_water"></a>`above_water` | Shot above the water and not yet below its surface. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c); read by [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x20` | `0x1c` | 4 | int | <a id="f-hit_type"></a>`hit_type` | What it hit: 0 nothing yet, 1 scene and remove, 2 scene, 3 agent, 4 scene prop, 5 shield. | certain | written by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c); read by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x24` | `0x20` | 4 | int | <a id="f-hit_prop_no"></a>`hit_prop_no` | Scene prop that was hit, or −1. | certain | written by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c); read by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x28` | `0x24` | 4 | int | <a id="f-hit_agent_no"></a>`hit_agent_no` | Agent that was hit, or −1. | certain | written by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c); read by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x2c` | `0x28` | 4 | int | <a id="f-hit_bone_no"></a>`hit_bone_no` | Bone it sticks in; 12 for a shield. | certain | written by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c); read by [`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x30` | `0x2c` | 64 | rglMatrix_frame | <a id="f-hit_frame"></a>`hit_frame` | Where and how it sticks, relative to what it hit. | certain | written by [`Missile::stick_to_shield`](../../linux/game/Missile/stick_to_shield.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c); read by [`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x70` | `0x6c` | 16 | rglVec3 | <a id="f-starting_client_position"></a>`starting_client_position` | Position at which the client shows the start of the flight, at the weapon of the shooter. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x80` | `0x7c` | 16 | rglVec3 | <a id="f-starting_position"></a>`starting_position` | Start of the flight, in the world. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x90` | `0x8c` | 16 | rglVec3 | <a id="f-cur_position"></a>`cur_position` | Position now. | certain | written by [`Missile::tick`](../../linux/game/Missile/tick.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::get_trajectory_capsule`](../../linux/game/Missile/get_trajectory_capsule.c) |
| `0xa0` | `0x9c` | 16 | rglVec3 | <a id="f-prev_position"></a>`prev_position` | Position in the previous frame. Hits are looked for between the two. | certain | written by [`Missile::tick`](../../linux/game/Missile/tick.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0xb0` | `0xac` | 16 | rglVec3 | <a id="f-starting_direction"></a>`starting_direction` | Direction of the shot. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0xc0` | `0xbc` | 16 | rglVec3 | <a id="f-starting_movement"></a>`starting_movement` | Velocity of the shooter, added to that of the missile, in metres per second. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0xd0` | `0xcc` | 16 | rglVec3 | <a id="f-starting_error"></a>`starting_error` | Deviation caused by inaccuracy. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0xe0` | `0xdc` | 8000 | rglVec3[500] | <a id="f-path"></a>`path` | Positions along the flight, one for each fixed step of time. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::get_velocity_vec`](../../linux/game/Missile/get_velocity_vec.c) |
| `0x2020` | `0x201c` | 8 | rglStrategic_entity\* | <a id="f-entity"></a>`entity` | Visible object. | certain | written by [`Mission::clear_scene`](../../linux/game/Mission/clear_scene.c), [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c); read by [`Mission::clear_scene`](../../linux/game/Mission/clear_scene.c) |
| `0x2028` | `0x2020` | 4 | float | <a id="f-unknown_0x2028"></a>`unknown_0x2028` | Set to 0.01 when it is shot. | unknown | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0x202c` | `0x2024` | 4 | int | <a id="f-shooter_agent_no"></a>`shooter_agent_no` | Agent that shot it, or −1. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x2030` | `0x2028` | 4 | float | <a id="f-velocity"></a>`velocity` | Speed at the start, in metres per second. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x2034` | `0x202c` | 4 | float | <a id="f-damage"></a>`damage` | Damage at the start, before speed and armour are taken into account. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x2038` | `0x2030` | 16 | rglTimer | <a id="f-creation_timer"></a>`creation_timer` | Time of the shot. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x2048` | `0x2040` | 8 | [Item](Item.md) | <a id="f-shooting_item"></a>`shooting_item` | Weapon it was shot with. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c); read by [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c) |
| `0x2050` | `0x2048` | 8 | [Item](Item.md) | <a id="f-missile_item"></a>`missile_item` | The missile itself as an item. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c); read by [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c) |
| `0x2058` | `0x2050` | 1 | bool | <a id="f-penetrated"></a>`penetrated` | Whether it went through something and flies on. | likely | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x205c` | `0x2054` | 4 | float | <a id="f-rotation_factor"></a>`rotation_factor` | Turns while flying, for thrown axes and knives. | certain | written by [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c), [`Missile::_rgl_construct_obj`](../../linux/game/Missile/rgl_construct_obj.c); read by [`Missile::update_entity_frame`](../../linux/game/Missile/update_entity_frame.c) |
| `0x2060` | `0x2058` | 4 | int | <a id="f-life_state"></a>`life_state` | 0 not shown, 1 flying, 3 has hit something. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Missile::tick`](../../linux/game/Missile/tick.c); read by [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x2064` | `0x205c` | 4 | int | <a id="f-sound_channel"></a>`sound_channel` | Sound channel of the flight, or −1. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0x2068` | `0x2060` | 4 | float | <a id="f-sound_start_time"></a>`sound_start_time` | Point of the flight at which the passing sound starts, in seconds. | certain | written by [`Missile::tick`](../../linux/game/Missile/tick.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`void std::vector<Missile, std::allocator<Missile>>::_M_emplace_back_aux<Missile const&>`](../../linux/third_party/vector_Missile_std_allocator_Missile/M_emplace_back_aux_Missile_const.c) |
| `0x206c` | `0x2064` | 4 | int | <a id="f-invalidate_delay"></a>`invalidate_delay` | Frames until its place is freed. | certain | written by [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c), [`Missile::tick`](../../linux/game/Missile/tick.c); read by [`Server_network::send_existing_objects_to_player`](../../linux/game/Server_network/send_existing_objects_to_player.c) |
| `0x2070` | `0x2068` | 160 | [Attack_rec](Attack_rec.md) | <a id="f-attack_rec"></a>`attack_rec` | The attack it was shot with. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c); read by [`Missile::tick`](../../linux/game/Missile/tick.c) |

<a id="vtable"></a>
### Virtual table

Entries take 8 bytes on Linux and macOS and 4 on Windows. A call takes the address of the function at this offset.

| Offset | Function | Linux | macOS | Windows | Against the base class |
|---|---|---|---|---|---|
| `0x0` | [`Missile::~Missile()`](../../linux/game/Missile/destroy_Missile.c) | `0x1002d00` | `0x100a377b8` | — | overridden |
| `0x8` | [`Missile::~Missile()`](../../linux/game/Missile/destroy_Missile.2.c) | `0x1002d10` | `0x100a377be` | `0x501d50` | overridden |
| `0x10` | [`Missile::_rgl_construct_obj()`](../../linux/game/Missile/rgl_construct_obj.c) | `0x1002c90` | `0x100a377c8` | `0x5032f0` | overridden |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | same |
