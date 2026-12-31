# Inventory

**English** · [简体中文](Inventory.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Ninety-six places for items.

| Item | Value |
|---|---|
| Size | `0x300` (768) bytes on Linux and macOS; `0x300` (768) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Troop.inventory`](Troop.md#f-inventory) |
| Fields | 1: 1 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 768 | [Item](Item.md)[96] | <a id="f-slots"></a>`slots` | The items; an item kind of −1 is an empty place. | certain | written by [`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c) |
