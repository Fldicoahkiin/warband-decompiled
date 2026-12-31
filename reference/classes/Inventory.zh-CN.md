# Inventory

[English](Inventory.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

可放置 96 件物品的行囊。

| 项目 | 内容 |
|---|---|
| 大小 | `0x300` (768) 字节，Linux 与 macOS；`0x300` (768) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Troop.inventory`](Troop.zh-CN.md#f-inventory) |
| 字段 | 1 个：确定 1，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 768 | [Item](Item.zh-CN.md)[96] | <a id="f-slots"></a>`slots` | 各件物品；物品种类为 −1 表示空位。 | 确定 | 写：[`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c) |
