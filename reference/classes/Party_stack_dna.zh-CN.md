# Party_stack_dna

[English](Party_stack_dna.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一行中最多 32 名士兵的随机数，使相同的士兵再次出现。

| 项目 | 内容 |
|---|---|
| 大小 | `0x80` (128) 字节，Linux 与 macOS；`0x80` (128) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.main_party_dnas`](Game.zh-CN.md#f-main_party_dnas), [`Game.attacking_party_dnas`](Game.zh-CN.md#f-attacking_party_dnas), [`Game.defending_party_dnas`](Game.zh-CN.md#f-defending_party_dnas) |
| 字段 | 1 个：确定 1，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 128 | unsigned int[32] | <a id="f-dnas"></a>`dnas` | 各个随机数。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Party_window::move_member_between_parties`](../../linux/game/Party_window/move_member_between_parties.c)；读：[`Map_event::simulate_battle`](../../linux/game/Map_event/simulate_battle.c) |
