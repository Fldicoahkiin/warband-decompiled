# Mission_template_group

[English](Mission_template_group.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

战斗模板中的一行：一个出生点，以及在此进场的单位。

| 项目 | 内容 |
|---|---|
| 大小 | `0x84` (132) 字节，Linux 与 macOS；`0x84` (132) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission_template.groups`](Mission_template.zh-CN.md#f-groups) |
| 字段 | 14 个：确定 12，推断 0，未知 2 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-entry_point_no"></a>`entry_point_no` | 出生点编号。 | 确定 | 读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x4` | `0x4` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `mtef_…` 标志：所属一方、队伍、是否援军。 | 确定 | 读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x8` | `0x8` | 4 | unsigned int | <a id="f-cur_alter_flags"></a>`cur_alter_flags` | 本次战斗使用的 `af_…` 标志；脚本可以修改。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0xc` | `0xc` | 8 | int[2] | <a id="f-unknown_0xc"></a>`unknown_0xc` | 未发现使用。 | 未知 |  |
| `0x14` | `0x14` | 4 | int | <a id="f-num_troops"></a>`num_troops` | 开始时的人数；最高几位为标志。 | 确定 | 读：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x18` | `0x18` | 4 | int | <a id="f-num_to_spawn"></a>`num_to_spawn` | 尚未进场的人数；逐个递减。 | 确定 | 写：[`Mission::tick`](../../linux/game/Mission/tick.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c)；读：[`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-num_spawned"></a>`num_spawned` | 已进场的人数；逐个递增。 | 确定 | 写：[`Mission::tick`](../../linux/game/Mission/tick.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c)；读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x20` | `0x20` | 4 | unsigned int | <a id="f-ai_flags"></a>`ai_flags` | 赋予这些单位的 `aif_…` 标志。 | 确定 | 读：[`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x24` | `0x24` | 4 | int | <a id="f-num_cur_item_overrides"></a>`num_cur_item_overrides` | `cur_item_overrides` 中已填写的数量。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x28` | `0x28` | 40 | int[10] | <a id="f-cur_item_overrides"></a>`cur_item_overrides` | 本次战斗中代替自带装备的物品。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x50` | `0x50` | 4 | unsigned int | <a id="f-alter_flags"></a>`alter_flags` | 文件中的 `af_…` 标志。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x54` | `0x54` | 4 | int | <a id="f-num_item_overrides"></a>`num_item_overrides` | `item_overrides` 中已填写的数量。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x58` | `0x58` | 40 | int[10] | <a id="f-item_overrides"></a>`item_overrides` | 文件中指定的物品。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x80` | `0x80` | 4 | int | <a id="f-unknown_0x80"></a>`unknown_0x80` | 未发现使用。 | 未知 |  |
