# Agent_group_class

**English** · [简体中文](Agent_group_class.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One division: who leads it, what it was ordered to do, where its formation stands. `team_give_order` and the order keys change this structure; the members look at it when they decide what to do.

| Item | Value |
|---|---|
| Size | `0x10c0` (4,288) bytes on Linux and macOS; `0x10b8` (4,280) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent_group.divisions`](Agent_group.md#f-divisions) |
| Fields | 22: 22 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-leader_agent_no"></a>`leader_agent_no` | Agent that leads the division, or −1. When the player selects a division for orders, the player's agent becomes its leader. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Server_network::process_order_hold_position_event`](../../linux/game/Server_network/process_order_hold_position_event.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-movement_order"></a>`movement_order` | Movement order `mordr_…`: 0 hold, 1 follow, 2 charge in the numbering of `team_get_movement_order`. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-riding_order"></a>`riding_order` | 0 free, 1 mount, 2 dismount. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::get_riding_order_from_group_class`](../../linux/game/Mission/get_riding_order_from_group_class.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-weapon_usage_order"></a>`weapon_usage_order` | 0 any weapon, 1 blunt, 2 ranged, 3 melee in the order of `team_get_weapon_usage_order`. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::set_use_only_blunt_weapons`](../../linux/game/Mission/set_use_only_blunt_weapons.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-may_fire"></a>`may_fire` | With `use_advanced_formation = 1`: 1 fire at will, 0 wait for the command. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::get_hold_fire_order_from_group_class`](../../linux/game/Mission/get_hold_fire_order_from_group_class.c) |
| `0x18` | `0x18` | 16 | rglTimer | <a id="f-volley_all_timer"></a>`volley_all_timer` | Time of the last order `mordr_all_fire_now`. | certain | written by [`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c); read by [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x28` | `0x28` | 16 | rglTimer | <a id="f-volley_left_timer"></a>`volley_left_timer` | Time of the last order `mordr_left_fire_now`. | certain | written by [`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c); read by [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x38` | `0x38` | 16 | rglTimer | <a id="f-volley_middle_timer"></a>`volley_middle_timer` | Time of the last order `mordr_middle_fire_now`. | certain | written by [`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c); read by [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x48` | `0x48` | 16 | rglTimer | <a id="f-volley_right_timer"></a>`volley_right_timer` | Time of the last order `mordr_right_fire_now`. | certain | written by [`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c); read by [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x58` | `0x58` | 4 | int | <a id="f-hold_fire_order"></a>`hold_fire_order` | With `use_advanced_formation = 0`: 0 fire at will, 1 hold fire; troops put ranged weapons away while they may not fire. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::get_hold_fire_order_from_group_class`](../../linux/game/Mission/get_hold_fire_order_from_group_class.c) |
| `0x5c` | `0x5c` | 4 | int | <a id="f-followed_agent_no"></a>`followed_agent_no` | Agent the division follows, or −1. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x60` | `0x60` | 16 | rglVec3 | <a id="f-target_position"></a>`target_position` | Point at which the formation stands or to which it goes, in the world. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x70` | `0x70` | 16 | rglVec3 | <a id="f-target_velocity"></a>`target_velocity` | Velocity of the followed agent, in metres per second, so that riders keep pace. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Agent::select_and_set_formation_pos`](../../linux/game/Agent/select_and_set_formation_pos.c) |
| `0x80` | `0x80` | 8 | rglAI_mesh_face\* | <a id="f-target_ai_mesh_face"></a>`target_ai_mesh_face` | Face of the AI mesh at `target_position`. | certain | written by [`rglAI_mesh::safe_remove_face`](../../linux/engine/rglAI_mesh/safe_remove_face.c), [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c); read by [`rglAI_mesh::safe_remove_face`](../../linux/engine/rglAI_mesh/safe_remove_face.c) |
| `0x88` | `0x84` | 16 | rglVec3 | <a id="f-formation_direction"></a>`formation_direction` | Direction the formation faces, unit vector on the ground. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c) |
| `0x98` | `0x94` | 4 | int | <a id="f-num_agents"></a>`num_agents` | Number of living members at the last computation. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x9c` | `0x98` | 4 | int | <a id="f-gap_distance"></a>`gap_distance` | Step of the spacing, 1 to 6 (`team_get_gap_distance`); 4 at the start. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xa0` | `0x9c` | 4 | int | <a id="f-num_rows"></a>`num_rows` | Number of rows, 1 to 5, used with `use_advanced_formation = 1`; 2 at the start. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xa4` | `0xa0` | 16 | rglVec3 | <a id="f-center_position"></a>`center_position` | Average position of the members, in the world. | certain | written by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c), [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xb4` | `0xb0` | 4 | int | <a id="f-parent_division_no"></a>`parent_division_no` | Division whose formation this one joins because both have the same target, or −1. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xb8` | `0xb4` | 4 | float | <a id="f-row_offset"></a>`row_offset` | Shift to the back that keeps riders clear of the row before them. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xbc` | `0xb8` | 4096 | bool[4096] | <a id="f-active_members"></a>`active_members` | Which places of the formation are taken by a rider. | certain | written by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c); read by [`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
