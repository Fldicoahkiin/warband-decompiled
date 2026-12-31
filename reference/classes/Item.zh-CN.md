# Item

[English](Item.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一件物品：物品种类与压缩在 32 位中的状态。共 8 字节，用于装备、行囊、地面物品与打击记录。

| 项目 | 内容 |
|---|---|
| 大小 | `0x8` (8) 字节，Linux 与 macOS；`0x8` (8) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.horse_item`](Agent.zh-CN.md#f-horse_item), [`Agent.items`](Agent.zh-CN.md#f-items), [`Blow.item`](Blow.zh-CN.md#f-item), [`Inventory.slots`](Inventory.zh-CN.md#f-slots), [`Missile.shooting_item`](Missile.zh-CN.md#f-shooting_item), [`Missile.missile_item`](Missile.zh-CN.md#f-missile_item), [`Mission.start_inventory`](Mission.zh-CN.md#f-start_inventory), [`Mission.start_items`](Mission.zh-CN.md#f-start_items), [`Tactical_window.last_item`](Tactical_window.zh-CN.md#f-last_item), [`Troop.equipped_items`](Troop.zh-CN.md#f-equipped_items) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-item_kind_no"></a>`item_kind_no` | 物品种类，对应 `item_kinds` 的下标；−1 表示没有物品。 | 确定 | 写：[`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x4` | `0x4` | 4 | unsigned int | <a id="f-flags"></a>`flags` | 状态。对弹药、投掷武器与需要装填的武器，第 0–7 位为已用掉的数量；对马匹、盾牌与动物，第 0–15 位为剩余耐久。第 24–31 位为修正（`imod_…`）。 | 确定 | 写：[`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c)；读：[`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c) |
