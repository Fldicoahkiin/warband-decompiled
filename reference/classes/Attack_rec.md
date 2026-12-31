# Attack_rec

**English** · [简体中文](Attack_rec.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One swing, thrust or shot while it is going on.

| Item | Value |
|---|---|
| Size | `0xa0` (160) bytes on Linux and macOS; `0xa0` (160) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.attack_rec`](Agent.md#f-attack_rec), [`Missile.attack_rec`](Missile.md#f-attack_rec) |
| Fields | 10: 9 certain, 0 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-direction"></a>`direction` | Direction: 0 thrust, 1 right, 2 left, 3 overhead. | certain | written by [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions_melee_client`](../../linux/game/Agent/handle_combat_actions_melee_client.c); read by [`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-hit_agent"></a>`hit_agent` | 1 once the attack has struck an agent. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-hit_prop"></a>`hit_prop` | 1 once it has struck a scene prop. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-num_hits"></a>`num_hits` | Number of things struck so far by this attack; once it is above 0 the attack can no longer turn into a parry. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-power"></a>`power` | Multiplier of the strength from how long the weapon was held back; 1 when it was not held. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x14` | `0x14` | 4 | float | <a id="f-hold_time"></a>`hold_time` | How long the weapon was held back, in seconds. | certain | written by [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c); read by [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `0x18` | `0x18` | 4 | int | <a id="f-crush_through"></a>`crush_through` | 1 when the attack breaks through the block. | certain | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-unknown_0x1c"></a>`unknown_0x1c` | Set to 0 with a new attack; no other use was found. | unknown | written by [`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x20` | `0x20` | 64 | rglMatrix_frame | <a id="f-prev_sword_frame"></a>`prev_sword_frame` | Position and rotation of the weapon in the previous frame. Hits are looked for between the two. | certain | written by [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::update_weapons`](../../linux/game/Agent/update_weapons.c); read by [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `0x60` | `0x60` | 64 | rglMatrix_frame | <a id="f-cur_sword_frame"></a>`cur_sword_frame` | The same in this frame. | certain | written by [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions`](../../linux/game/Agent/handle_combat_actions.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
