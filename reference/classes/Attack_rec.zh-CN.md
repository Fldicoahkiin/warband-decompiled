# Attack_rec

[English](Attack_rec.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

正在进行的一次挥砍、刺击或射击。

| 项目 | 内容 |
|---|---|
| 大小 | `0xa0` (160) 字节，Linux 与 macOS；`0xa0` (160) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.attack_rec`](Agent.zh-CN.md#f-attack_rec), [`Missile.attack_rec`](Missile.zh-CN.md#f-attack_rec) |
| 字段 | 10 个：确定 9，推断 0，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-direction"></a>`direction` | 方向：0 刺，1 右，2 左，3 上劈。 | 确定 | 写：[`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions_melee_client`](../../linux/game/Agent/handle_combat_actions_melee_client.c)；读：[`Missile::tick`](../../linux/game/Missile/tick.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-hit_agent"></a>`hit_agent` | 已击中单位时为 1。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-hit_prop"></a>`hit_prop` | 已击中场景物件时为 1。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-num_hits"></a>`num_hits` | 这次攻击已击中的数量；大于 0 之后不能再转为招架。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-power"></a>`power` | 由蓄力时间决定的强度倍数；没有蓄力时为 1。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x14` | `0x14` | 4 | float | <a id="f-hold_time"></a>`hold_time` | 蓄力的时间，秒。 | 确定 | 写：[`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c)；读：[`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `0x18` | `0x18` | 4 | int | <a id="f-crush_through"></a>`crush_through` | 攻击打穿格挡时为 1。 | 确定 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-unknown_0x1c"></a>`unknown_0x1c` | 新攻击开始时置 0；未发现其他用途。 | 未知 | 写：[`Missile::start_up`](../../linux/game/Missile/start_up.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x20` | `0x20` | 64 | rglMatrix_frame | <a id="f-prev_sword_frame"></a>`prev_sword_frame` | 上一帧武器的位置与旋转。在两帧之间检测命中。 | 确定 | 写：[`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::update_weapons`](../../linux/game/Agent/update_weapons.c)；读：[`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `0x60` | `0x60` | 64 | rglMatrix_frame | <a id="f-cur_sword_frame"></a>`cur_sword_frame` | 同上，本帧的值。 | 确定 | 写：[`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions`](../../linux/game/Agent/handle_combat_actions.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
