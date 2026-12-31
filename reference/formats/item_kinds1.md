# Items — `item_kinds1.txt`

**English** · [简体中文](item_kinds1.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Every kind of item: weapons, armor, horses, goods and books.

| Item | Value |
|---|---|
| Written from | `module_items.py` |
| Written by | `process_items.py` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Opens the file, reads the header and the count. |
| [`Item_kind::read(rglIO_Stream&, int)`](../../linux/game/Item_kind/read.c) | `0xe85b80` | — | `0x4e14f0` | Reads one item. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `itemsfile` | File marker, not compared. | fixed text |  | `itemsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Below 2 a record has no triggers, below 3 no factions. | `3` |  | 2, 3 |
| `num_items` | whole number | Number of items. | `len(items)` | num_item_kinds | 17 … 1651 |
| `item` | [record](#item)<br>× `num_items` | One kind of item. |  | item_kinds, 0xd28 bytes each |  |

<a id="item"></a>
### One `item`

One kind of item.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `itm_`. The key in `item_kinds.csv`. | `"itm_" + item[0]` | [`Item_kind+0x130`](../classes/Item_kind.md) | `itm_no_item` |
| `name` | word | Name; underscores become spaces. | `item[1]` | [`Item_kind+0x098`](../classes/Item_kind.md) | `INVALID_ITEM` |
| `plural_name` | word | Plural name. The module system writes the name a second time. | `item[1]` | [`Item_kind+0x000`](../classes/Item_kind.md) | `INVALID_ITEM` |
| `num_meshes` | whole number | Number of meshes, at most 16. | `len(item[2])` | [`Item_kind+0x22c`](../classes/Item_kind.md) | 1 … 16 |
| `mesh` | [record](#item-mesh)<br>× `num_meshes` | One mesh. |  | [`Item_kind+0x2b0`](../classes/Item_kind.md), 0xa0 bytes each |  |
| `flags` | unsigned, 64 bits | [Item type and flags](../tables/item_flags.md) (`itp_…`). The lowest byte is the type. | `item[3]` | [`Item_kind+0xcb0`](../classes/Item_kind.md) | 0 … 360287970195996681 |
| `capabilities` | unsigned, 64 bits | [What the item can do and how it is carried](../tables/item_capabilities.md) (`itcf_…`). | `item[4]` | [`Item_kind+0xcb8`](../classes/Item_kind.md) | 0 … 9259400833873739810 |
| `price` | whole number | Price in denars. | `item[5]` | [`Item_kind+0xcc0`](../classes/Item_kind.md) | 0 … 100025 |
| `modifier_bits` | unsigned, 64 bits | The [modifiers](../tables/item_modifiers.md) the item can have, one bit each (`imodbits_…`). | `item[7]` | [`Item_kind+0xcc8`](../classes/Item_kind.md) | 0 … 4398046781450 |
| `weight` | number | Weight, in kilograms. | `weight(x)` | [`Item_kind+0xcec`](../classes/Item_kind.md) | 0 … 60 |
| `abundance` | whole number | How common the item is with merchants; 100 is normal. | `abundance(x)` | [`Item_kind+0xd04`](../classes/Item_kind.md) | 1 … 200 |
| `head_armor` | whole number | Head armor. | `head_armor(x)` | [`Item_kind+0xce0`](../classes/Item_kind.md) | 0 … 100 |
| `body_armor` | whole number | Body armor. For shields and horses their own armor. | `body_armor(x)` | [`Item_kind+0xce4`](../classes/Item_kind.md) | 0 … 255 |
| `leg_armor` | whole number | Leg armor. | `leg_armor(x)` | [`Item_kind+0xce8`](../classes/Item_kind.md) | 0 … 110 |
| `difficulty` | whole number | Requirement: strength, riding, shield, power draw or power throw, depending on the type. | `difficulty(x)` | [`Item_kind+0xcd4`](../classes/Item_kind.md) | 0 … 255 |
| `hit_points` | whole number | Hit points of a shield or horse. | `hit_points(x)` | [`Item_kind+0xcd0`](../classes/Item_kind.md) | 0 … 64512 |
| `speed` | whole number | Speed rating of a weapon; maneuver of a horse. | `spd_rtng(x), horse_maneuver(x)` | [`Item_kind+0xcd8`](../classes/Item_kind.md) | 0 … 180 |
| `missile_speed` | whole number | Speed of the missile; speed of a horse. | `shoot_speed(x), horse_speed(x)` | [`Item_kind+0xcdc`](../classes/Item_kind.md) | 0 … 400 |
| `length` | whole number | Length of a weapon in centimeters; half width of a shield; size of a horse in percent. | `weapon_length(x), shield_width(x)` | [`Item_kind+0xcf0`](../classes/Item_kind.md) | 0 … 357 |
| `max_ammo` | whole number | Number of missiles or units in one stack; height of a shield. | `max_ammo(x), shield_height(x)` | [`Item_kind+0xcf4`](../classes/Item_kind.md) | 0 … 250 |
| `thrust_damage` | whole number | Thrust damage in the low byte, [kind of damage](../tables/damage_types.md) in the bits above. For missiles and bows the shot; for horses the charge. | `thrust_damage(x, type), horse_charge(x)` | [`Item_kind+0xcf8`](../classes/Item_kind.md) | 0 … 762 |
| `swing_damage` | whole number | Swing damage, packed the same way. | `swing_damage(x, type)` | [`Item_kind+0xcfc`](../classes/Item_kind.md) | 0 … 767 |
| `num_factions` | whole number<br>only if `version ≥ 3` | Number of factions. | `len(item[9])` | [`Item_kind+0x208`](../classes/Item_kind.md) | 0 … 13 |
| `faction` | whole number<br>× `num_factions`, only if `version >= 3` | A faction whose merchants sell the item. An empty list means all. | `item[9]` | [`Item_kind+0x1c8`](../classes/Item_kind.md), 4 bytes each, room for 16 | 15 … 36 |
| `triggers` | [Simple trigger list](simple_trigger_list.md)<br>only if `version ≥ 2` | Triggers of the item. | `item[8]` | [`Item_kind+0xd10`](../classes/Item_kind.md) (count), [`Item_kind+0xd18`](../classes/Item_kind.md) |  |

<a id="item-mesh"></a>
### One `mesh`

One mesh.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `mesh_name` | word | Name of the mesh in a `.brf` file. | `item[2][i][0]` | `+0x00` | `invalid_item` |
| `mesh_use` | whole number, 64 bits | When this mesh is used: a set of `imodbit_…`, and [`ixmesh_…`](../tables/item_flags.md) in the top four bits for inventory, flying ammunition and carried meshes. | `item[2][i][1]` | `+0x98` | 0 … 3458768911867052032 |

<a id="notes"></a>
## 3 Notes

- The module system packs weight, armor, difficulty, hit points, speed, length, ammunition and damage into one number (`item[6]`); the file holds them separately.
- More than 16 meshes gives the message `Error too many variation on mesh %s`; the reader still stores them past the table.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`item`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 3 | 620 | yes |
| Viking Conquest (official expansion) | 2.069 | 3 | 1,266 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 3 | 943 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 3 | 1,573 | yes |
| Prophesy of Pendor | 3.9.5 | 3 | 1,651 | yes |
| Persistent Kingdoms | module_version 1300 | 3 | 1,010 | yes |
| Persistent Kingdoms | PK.js | 3 | 1,016 | yes |
| Gekokujo | — | 3 | 596 | yes |
| The Last Days of the Third Age | — | 2 | 915 | yes |
| Star Wars Conquest | 0.9.4 | 2 | 839 | yes |
| 1866: A Mount & Blade Western | — | 3 | 615 | yes |
| Undead Calradia | — | 3 | 776 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 3 | 620 | yes |
| Achievement grab (Steam Workshop) | — | 3 | 17 | yes |
