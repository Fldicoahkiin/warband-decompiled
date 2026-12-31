# Item modifiers — `Data/item_modifiers.txt`

**English** · [简体中文](item_modifiers.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The names of the item modifiers, with their effect on price and frequency. What a modifier does to armor and damage is fixed in the program, see [item modifiers](../tables/item_modifiers.md).

| Item | Value |
|---|---|
| Checked on real files | 3 files of 3 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_common_data()`](../../linux/game/_functions/restore_common_data.c) | `0xec5970` | `0x1009e1750` | `0x5bc5c0` | Reads the file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | In memory | Seen |
|---|---|---|---|---|
| `modifier` | [record](#modifier) × 43 | One modifier. | item_modifiers, 0x138 bytes each |  |

<a id="modifier"></a>
### One `modifier`

One modifier.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `imod_`. The key in `item_modifiers.csv`. | `imod_…` | `+0x98` | `imod_plain` |
| `name` | word | Name; `%s` is replaced by the name of the item, underscores become spaces. |  | `+0x00` | `Plain_%s` |
| `price_factor` | number | Factor on the price. |  | `+0x130` | 0.05 … 17.5 |
| `rarity` | number | How often the modifier appears, compared with others. |  | `+0x134` | 0 … 1 |

<a id="notes"></a>
## 3 Notes

- The program always reads 43 lines; the file does not state a number. A shorter file ends in an error, further lines are ignored.
- `Data/item_modifiers.txt` of the module is used when it exists, otherwise the one of the game folder.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`modifier`) | Read to the end |
|---|---|---:|---|
| Viking Conquest (official expansion) | 2.069 | 43 | yes |
| The Last Days of the Third Age | — | 43 | yes |
| Mount & Blade: Warband | 1.174 | 43 | yes |
