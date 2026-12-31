# Party_stack

[English](Party_stack.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

部队中的一行：若干相同兵种的士兵，或一名英雄；可以是己方人员，也可以是俘虏。

| 项目 | 内容 |
|---|---|
| 大小 | `0x20` (32) 字节，Linux 与 macOS；`0x20` (32) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Party.stacks`](Party.zh-CN.md#f-stacks) |
| 字段 | 8 个：确定 7，推断 0，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-num_troops"></a>`num_troops` | 人数，含伤员。 | 确定 | 写：[`Party::check_sanity`](../../linux/game/Party/check_sanity.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c)；读：[`FUN_00e6b1f0`](../../linux/unnamed/FUN_00e6b1f0.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-troop_no"></a>`troop_no` | 兵种。 | 确定 | 写：[`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Map_event::simulate_battle`](../../linux/game/Map_event/simulate_battle.c)；读：[`FUN_00e6b1f0`](../../linux/unnamed/FUN_00e6b1f0.c) |
| `0x8` | `0x8` | 4 | unsigned int | <a id="f-flags"></a>`flags` | 第 0 位：俘虏。 | 确定 | 写：[`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Map_event::simulate_battle`](../../linux/game/Map_event/simulate_battle.c)；读：[`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-num_spawned"></a>`num_spawned` | 当前战斗中已进场的人数。 | 确定 | 写：[`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Party::raise_stack_to_non_prisoner`](../../linux/game/Party/raise_stack_to_non_prisoner.c)；读：[`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-num_wounded"></a>`num_wounded` | 伤员人数。 | 确定 | 写：[`Party::check_sanity`](../../linux/game/Party/check_sanity.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c)；读：[`Party::check_sanity`](../../linux/game/Party/check_sanity.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-num_upgradeable"></a>`num_upgradeable` | 可升级的人数。 | 确定 | 写：[`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c)；读：[`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-experience"></a>`experience` | 该行累积的经验。 | 确定 | 写：[`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c)；读：[`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-unknown_0x1c"></a>`unknown_0x1c` | 各行换位时随之移动的数值。 | 未知 | 写：[`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Party::raise_stack_to_non_prisoner`](../../linux/game/Party/raise_stack_to_non_prisoner.c)；读：[`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c) |
