# Troops — `troops.txt`

**English** · [简体中文](troops.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Every kind of soldier, every named character, every merchant and every chest. The player is record 0.

| Item | Value |
|---|---|
| Written from | `module_troops.py` |
| Written by | `process_troops.py` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | Reads the whole file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `troopsfile` | File marker, not compared. | fixed text |  | `troopsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. From 2 on a record has the field `image`. | `2` |  | 1, 2 |
| `num_troops` | whole number | Number of troops. | `len(troops)` | [`Game+0x141b0`](../classes/Game.md) | 4 … 1676 |
| `troop` | [record](#troop)<br>× `num_troops` | One troop. |  | [`Game+0x141a8`](../classes/Game.md), 0x1070 bytes each |  |

<a id="troop"></a>
### One `troop`

One troop.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `trp_`. The key in `troops.csv`. | `"trp_" + troop[0]` | [`Troop+0x1d0`](../classes/Troop.md) | `trp_player` |
| `name` | word | Name; underscores become spaces. | `troop[1]` | [`Troop+0x008`](../classes/Troop.md) | `Player` |
| `plural_name` | word | Plural name; underscores become spaces. | `troop[2]` | [`Troop+0x0a0`](../classes/Troop.md) | `Player` |
| `image` | word<br>only if `version ≥ 2` | Mesh drawn as the portrait. `0`: none, the troop itself is drawn. When the version is below 2 the program sets `0`. | `troop[13]` | [`Troop+0x138`](../classes/Troop.md) | `0` |
| `flags` | unsigned, 64 bits | [Troop flags](../tables/troop_flags.md). The lowest four bits are the number of the skin in `skins.txt`. | `troop[3]` | [`Troop+0x268`](../classes/Troop.md) | 0 … 401605652 |
| `scene` | whole number | Where the character stands: bits 0 to 15 are the scene, bits 16 to 23 the entry point. 0: nowhere. | `troop[4]` | [`Troop+0x5f4`](../classes/Troop.md) | 0 … 3408085 |
| `reserved` | whole number | Always 0 in the module system (`reserved`). | `troop[5]` | [`Troop+0x270`](../classes/Troop.md) | 0 … 7 |
| `faction` | whole number | Number of the faction. | `troop[6]` | [`Troop+0x284`](../classes/Troop.md) | 0 … 71 |
| `upgrade_troop_1` | whole number | The first troop this one can become; 0: none. | `troop[14]` | [`Troop+0x288`](../classes/Troop.md) | 0 … 431253966191234845335985461676515657839701158653264731193924651057152 |
| `upgrade_troop_2` | whole number | The second troop this one can become; 0: none. | `troop[15]` | [`Troop+0x28c`](../classes/Troop.md) | 0 … 431253860093750387671818732036023897804477056020496511111088817831936 |
| `inventory_slot` | [record](#troop-inventory-slot) × 64 | Always 64 places. |  | [`Troop+0x2f0`](../classes/Troop.md), 8 bytes each |  |
| `attribute` | whole number × 4 | Strength, agility, intelligence, charisma. | `troop[8]` | [`Troop+0x290`](../classes/Troop.md) | 0 … 255 |
| `level` | whole number | Level. Values below 1 become 1. | `troop[8] >> 32` | [`Troop+0x2e8`](../classes/Troop.md) | 0 … 80 |
| `proficiency` | whole number × 7 | Weapon proficiency: one handed, two handed, polearm, archery, crossbow, throwing, firearm. | `troop[9]` | [`Troop+0x2b8`](../classes/Troop.md) | 0 … 846 |
| `skill_word` | whole number × 6 | Skills, four bits each: skill n is in word n ÷ 8, bits 4 × (n mod 8). | `troop[10]` | [`Troop+0x2a0`](../classes/Troop.md) | 0 … 4293951575 |
| `face_key_1` | unsigned, 64 bits × 4 | First face code. The highest 64 bits come first in the module system; the program numbers the words in file order. | `troop[11]` | [`Troop+0x600`](../classes/Troop.md) | 0 … 8855921666274186028 |
| `face_key_2` | unsigned, 64 bits × 4 | Second face code. With `tf_randomize_face` the program picks a face between the two. | `troop[12]` | [`Troop+0x620`](../classes/Troop.md) | 0 … 9223332454436175871 |

<a id="troop-inventory-slot"></a>
### One `inventory_slot`

Always 64 places.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `item` | whole number | Number of the item kind, `-1`: empty. | `troop[7]` | `+0x00` | -1 … 1570 |
| `item_state` | whole number | Bits 24 to 31: the [item modifier](../tables/item_modifiers.md); the lower bits: ammunition or hit points used. The module system writes 0. | `0` | `+0x04` | 0 … 704643072 |

<a id="notes"></a>
## 3 Notes

- When the file is read each troop gets hit points `35 + strength + 2 × ironflesh` and an experience total picked at random between its level and the next one, 0 to 600 for level 0 ([`0xf2d070`](../../linux/game/Game/load_module_data.c)).
- Attributes, proficiencies and skills are read with the short whole-number reader: 15 characters at most, no check for letters.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`troop`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 2 | 1,072 | yes |
| Viking Conquest (official expansion) | 2.069 | 2 | 1,352 | yes |
| Viking Conquest (official expansion) | 2.072 | 2 | 1,352 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 2 | 554 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 2 | 1,203 | yes |
| Prophesy of Pendor | 3.9.5 | 2 | 1,203 | yes |
| Persistent Kingdoms | module_version 1300 | 2 | 51 | yes |
| Persistent Kingdoms | PK.js | 2 | 52 | yes |
| Gekokujo | — | 2 | 1,676 | yes |
| The Last Days of the Third Age | — | 1 | 1,079 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 1,002 | yes |
| 1866: A Mount & Blade Western | — | 2 | 631 | yes |
| Undead Calradia | — | 2 | 1,065 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 2 | 1,078 | yes |
| Achievement grab (Steam Workshop) | — | 2 | 4 | yes |
