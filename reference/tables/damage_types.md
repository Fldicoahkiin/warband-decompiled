# Damage types

**English** · [简体中文](damage_types.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The kind of damage stands in bits 8 and 9 of the swing damage and the thrust damage of an item, above the damage itself. A strike without a weapon is blunt.

[1 Kinds](#kinds) · [2 Armor against each kind](#armor)

<a id="kinds"></a>
## 1 Kinds

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0` | `cut` | Cutting | [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c), [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `1` | `pierce` | Piercing | [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c), [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `2` | `blunt` | Blunt: the victim is knocked out instead of killed, and can be knocked down by a weapon with `itp_can_knock_down` | [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |

<a id="armor"></a>
## 2 Armor against each kind

The factors are set in [`module.ini`](../settings/module_ini.md).

| Kind | Armor that is subtracted | Armor that scales the damage | Functions |
|---|---|---|---|
| Cutting | `armor_soak_factor_against_cut` | `armor_reduction_factor_against_cut` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| Piercing | `armor_soak_factor_against_pierce` | `armor_reduction_factor_against_pierce` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| Blunt | `armor_soak_factor_against_blunt` | `armor_reduction_factor_against_blunt` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
