# Item

**English** · [简体中文](Item.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One item: its kind and its state packed into 32 bits. Eight bytes; used in equipment, inventories, on the ground and in blows.

| Item | Value |
|---|---|
| Size | `0x8` (8) bytes on Linux and macOS; `0x8` (8) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.horse_item`](Agent.md#f-horse_item), [`Agent.items`](Agent.md#f-items), [`Blow.item`](Blow.md#f-item), [`Inventory.slots`](Inventory.md#f-slots), [`Missile.shooting_item`](Missile.md#f-shooting_item), [`Missile.missile_item`](Missile.md#f-missile_item), [`Mission.start_inventory`](Mission.md#f-start_inventory), [`Mission.start_items`](Mission.md#f-start_items), [`Tactical_window.last_item`](Tactical_window.md#f-last_item), [`Troop.equipped_items`](Troop.md#f-equipped_items) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-item_kind_no"></a>`item_kind_no` | Kind, index into `item_kinds`; −1 for no item. | certain | written by [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x4` | `0x4` | 4 | unsigned int | <a id="f-flags"></a>`flags` | State. For ammunition, throwing weapons and loaded weapons, bits 0–7: number of missiles already used. For horses, shields and animals, bits 0–15: hit points left. Bits 24–31: modifier (`imod_…`). | certain | written by [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c); read by [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c) |
