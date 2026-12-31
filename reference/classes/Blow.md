# Blow

**English** · [简体中文](Blow.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One hit on an agent, from the moment the weapon touches until the damage has been dealt. The trigger `ti_on_agent_hit` reads it.

| Item | Value |
|---|---|
| Size | `0x88` (136) bytes on Linux and macOS; `0x84` (132) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.cur_blow`](Agent.md#f-cur_blow) |
| Fields | 19: 16 certain, 3 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `0x1` the hit is fatal, `0x10` couched lance, `0x20` without sound, `0x40` crushed through a block. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-agent_no"></a>`agent_no` | Agent that dealt the blow, or −1. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
| `0x8` | `0x8` | 16 | rglVec3 | <a id="f-position"></a>`position` | Point of contact in the world. | certain | written by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x18` | `0x18` | 16 | rglVec3 | <a id="f-direction"></a>`direction` | Direction of the blow. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c); read by [`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c) |
| `0x28` | `0x28` | 16 | rglVec3 | <a id="f-normal"></a>`normal` | Direction out of the body at the point of contact. | likely | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `0x38` | `0x38` | 4 | int | <a id="f-hit_bone_no"></a>`hit_bone_no` | Bone that was struck: 9 the head, 1, 2, 4 and 5 the legs; on a horse 7 is the head. | certain | written by [`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
| `0x3c` | `0x3c` | 4 | int | <a id="f-rear_horse"></a>`rear_horse` | 1 when the blow makes the horse rear. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x40` | `0x40` | 4 | float | <a id="f-raw_damage"></a>`raw_damage` | Damage before armour, set by the strength of the attack. | certain | written by [`Agent::register_blow`](../../linux/game/Agent/register_blow.c); read by [`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |
| `0x44` | `0x44` | 4 | float | <a id="f-inflicted_damage"></a>`inflicted_damage` | Damage after armour. | certain | written by [`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c), [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c); read by [`Agent::register_blow`](../../linux/game/Agent/register_blow.c) |
| `0x48` | `0x48` | 4 | int | <a id="f-soaked_damage"></a>`soaked_damage` | Damage taken away by armour, rounded to a whole number. Decides which hit sound is played. | certain | written by [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c); read by [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x4c` | `0x4c` | 4 | int | <a id="f-damage_type"></a>`damage_type` | 0 cut, 1 pierce, 2 blunt. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |
| `0x50` | `0x50` | 8 | [Item](Item.md) | <a id="f-item"></a>`item` | Weapon that dealt the blow. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |
| `0x58` | `0x58` | 8 | [Missile](Missile.md)\* | <a id="f-missile"></a>`missile` | Missile that dealt it, or null in melee. | certain | written by [`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c) |
| `0x60` | `0x5c` | 1 | bool | <a id="f-ranged"></a>`ranged` | Whether it came from a missile. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x61` | `0x5d` | 1 | bool | <a id="f-knock_down"></a>`knock_down` | Whether the blow throws the agent to the ground. | likely | read by [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x62` | `0x5e` | 1 | bool | <a id="f-no_interrupt"></a>`no_interrupt` | Whether the blow leaves the current action of the agent alone. | certain | read by [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x64` | `0x60` | 16 | rglVec3 | <a id="f-missile_rotation"></a>`missile_rotation` | Direction of flight of the missile. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `0x74` | `0x70` | 16 | rglVec3 | <a id="f-missile_position"></a>`missile_position` | Position of the missile at the hit. | certain | written by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `0x84` | `0x80` | 4 | int | <a id="f-weapon_class"></a>`weapon_class` | Sound group of the weapon. | likely | written by [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
