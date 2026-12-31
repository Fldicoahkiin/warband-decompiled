# Blow

[English](Blow.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

对单位的一次打击，从武器接触到伤害结算完成。触发器 `ti_on_agent_hit` 读取的就是它。

| 项目 | 内容 |
|---|---|
| 大小 | `0x88` (136) 字节，Linux 与 macOS；`0x84` (132) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.cur_blow`](Agent.zh-CN.md#f-cur_blow) |
| 字段 | 19 个：确定 16，推断 3，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `0x1` 致命，`0x10` 夹枪冲刺，`0x20` 无声，`0x40` 打穿格挡。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-agent_no"></a>`agent_no` | 打出这一击的单位，没有时为 −1。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
| `0x8` | `0x8` | 16 | rglVec3 | <a id="f-position"></a>`position` | 接触点，世界坐标。 | 确定 | 写：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x18` | `0x18` | 16 | rglVec3 | <a id="f-direction"></a>`direction` | 打击的方向。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c)；读：[`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c) |
| `0x28` | `0x28` | 16 | rglVec3 | <a id="f-normal"></a>`normal` | 接触点处朝身体外侧的方向。 | 推断 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `0x38` | `0x38` | 4 | int | <a id="f-hit_bone_no"></a>`hit_bone_no` | 被击中的骨骼：9 为头，1、2、4、5 为腿；马匹的头为 7。 | 确定 | 写：[`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
| `0x3c` | `0x3c` | 4 | int | <a id="f-rear_horse"></a>`rear_horse` | 使马匹人立时为 1。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x40` | `0x40` | 4 | float | <a id="f-raw_damage"></a>`raw_damage` | 护甲计算之前的伤害，由攻击强度得出。 | 确定 | 写：[`Agent::register_blow`](../../linux/game/Agent/register_blow.c)；读：[`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |
| `0x44` | `0x44` | 4 | float | <a id="f-inflicted_damage"></a>`inflicted_damage` | 护甲计算之后的伤害。 | 确定 | 写：[`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c), [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c)；读：[`Agent::register_blow`](../../linux/game/Agent/register_blow.c) |
| `0x48` | `0x48` | 4 | int | <a id="f-soaked_damage"></a>`soaked_damage` | 被护甲吸收的伤害，四舍五入为整数。决定播放哪种命中声音。 | 确定 | 写：[`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c)；读：[`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x4c` | `0x4c` | 4 | int | <a id="f-damage_type"></a>`damage_type` | 0 砍，1 刺，2 钝。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |
| `0x50` | `0x50` | 8 | [Item](Item.zh-CN.md) | <a id="f-item"></a>`item` | 造成打击的武器。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c) |
| `0x58` | `0x58` | 8 | [Missile](Missile.zh-CN.md)\* | <a id="f-missile"></a>`missile` | 造成打击的投射物；近战时为空。 | 确定 | 写：[`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::register_blow_to_agent`](../../linux/game/Mission/register_blow_to_agent.c) |
| `0x60` | `0x5c` | 1 | bool | <a id="f-ranged"></a>`ranged` | 是否来自投射物。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x61` | `0x5d` | 1 | bool | <a id="f-knock_down"></a>`knock_down` | 是否将单位击倒。 | 推断 | 读：[`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x62` | `0x5e` | 1 | bool | <a id="f-no_interrupt"></a>`no_interrupt` | 是否不打断被击中者的当前动作。 | 确定 | 读：[`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x64` | `0x60` | 16 | rglVec3 | <a id="f-missile_rotation"></a>`missile_rotation` | 投射物的飞行方向。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `0x74` | `0x70` | 16 | rglVec3 | <a id="f-missile_position"></a>`missile_position` | 命中时投射物的位置。 | 确定 | 写：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c)；读：[`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `0x84` | `0x80` | 4 | int | <a id="f-weapon_class"></a>`weapon_class` | 武器所属的音效组。 | 推断 | 写：[`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
