# 伤害类型

[English](damage_types.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

伤害类型写在物品挥砍伤害和直刺伤害的第 8、9 位，低字节是伤害本身。空手的攻击是钝伤。

[1 类型](#kinds) · [2 护甲对各类型的作用](#armor)

<a id="kinds"></a>
## 1 类型

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0` | `cut` | 砍 | [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c), [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `1` | `pierce` | 刺 | [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c), [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `2` | `blunt` | 钝：受害者昏倒而不死亡，带 `itp_can_knock_down` 的武器还可能将人击倒 | [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |

<a id="armor"></a>
## 2 护甲对各类型的作用

系数在 [`module.ini`](../settings/module_ini.zh-CN.md) 里设定。

| 类型 | 减去的护甲 | 按比例减伤的护甲 | 函数 |
|---|---|---|---|
| 砍 | `armor_soak_factor_against_cut` | `armor_reduction_factor_against_cut` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| 刺 | `armor_soak_factor_against_pierce` | `armor_reduction_factor_against_pierce` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| 钝 | `armor_soak_factor_against_blunt` | `armor_reduction_factor_against_blunt` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
