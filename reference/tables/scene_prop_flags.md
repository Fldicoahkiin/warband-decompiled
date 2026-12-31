# Scene prop flags

**English** · [简体中文](scene_prop_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a scene prop in [`scene_props.txt`](../formats/scene_props.md). The lowest byte is the type.

[1 Types](#types) · [2 Flags](#flags)

<a id="types"></a>
## 1 Types

“From one side” means that the prop only stops those who run against the face towards its own −y direction.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00` | `—` | Stops everybody from all sides, when it has a collision body | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x05` | `sokf_type_container` | Chest: stops everybody; using it opens the inventory of the troop in `var_id_1` of the scene file | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Agent::can_use_item`](../../linux/game/Agent/can_use_item.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
| `0x08` | `sokf_type_ai_limiter` | Stops only what the computer controls, from one side | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x09` | `sokf_type_barrier` | Stops everybody, from one side | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0a` | `sokf_type_barrier_leave` | Stops everybody from all sides; the player who uses it can leave the scene | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Agent::can_use_item`](../../linux/game/Agent/can_use_item.c) |
| `0x0b` | `sokf_type_ladder` | Ladder: can be climbed, however steep | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0c` | `sokf_type_barrier3d` | Stops everybody, from all sides | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0d` | `sokf_type_player_limiter` | Stops only what the computer does not control, from one side | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0e` | `sokf_type_ai_limiter3d` | Stops only what the computer controls, from all sides | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |

<a id="flags"></a>
## 2 Flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000100` | `sokf_add_fire` | Not tested by the program. Fires are made by the trigger `ti_on_init_scene_prop` with `particle_system_add_new`. | — |
| `0x00000200` | `sokf_add_smoke` | Not tested by the program | — |
| `0x00000400` | `sokf_add_light` | Not tested by the program | — |
| `0x00000800` | `sokf_show_hit_point_bar` | A bar with the hit points appears when the player looks at the prop | [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
| `0x00001000` | `sokf_place_at_origin` | Is moved to the origin of the scene, wherever the scene file puts it | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x00002000` | `sokf_dynamic` | Casts no shadow into the fixed shadow of the scene, unless `sokf_enforce_shadows` is set | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00004000` | `sokf_invisible` | Is not drawn, except in edit mode; the collision body stays, and missiles and the camera pass through it. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00008000` | `sokf_destructible` | Can be damaged. At 0 hit points the trigger `ti_on_scene_prop_destroy` runs. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`prop_instance_receive_damage`](../../linux/game/Operation/run/1877_prop_instance_receive_damage.c) |
| `0x00010000` | `sokf_moveable` | Scripts can move it. Those who stand on it move along. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Mission_object::set_mob_position`](../../linux/game/Mission_object/set_mob_position.c) |
| `0x00020000` | `sokf_face_player` | Always turns to the camera *(likely)* | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00040000` | `sokf_dynamic_physics` | Moves by the rules of physics. Single player only. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00080000` | `sokf_missiles_not_attached` | Props that are movable, driven by physics or destructible: missiles do not stick in them but disappear | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c) |
| `0x00100000` | `sokf_enforce_shadows` | Casts the fixed shadow of the scene although it is movable or dynamic. The bit is also the lowest of the hit points, see below. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00200000` | `sokf_dont_move_agent_over` | Those who stand on it do not move along. The bit is also part of the hit points. | [`Mission_object::set_mob_position`](../../linux/game/Mission_object/set_mob_position.c) |
| `0x01000000` | `sokf_handle_as_flora` | Meshes with several levels of detail are drawn together like plants. Also part of the hit points. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x02000000` | `sokf_static_movement` | Moves without pushing anybody out of the way. Also part of the hit points. *(likely)* | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x0ff00000` | `spr_hit_points(n)` | Hit points, 0 to 255, in bits 20 to 27. The module system writes them into [a field of their own](../formats/scene_props.md), which is what the program reads, but leaves the bits in the flags: a prop with hit points can switch on the four flags above by accident. | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0xff0000000` | `spr_use_time(n)` | Seconds the use key has to be held, 0 to 255, in bits 28 to 35 | [`Server_network::process_start_stop_using_item_event`](../../linux/game/Server_network/process_start_stop_using_item_event.c) |
