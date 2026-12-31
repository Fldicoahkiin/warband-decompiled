# Factions — `factions.txt`

**English** · [简体中文](factions.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The factions of the module and how each feels about every other one at the start of a game.

| Item | Value |
|---|---|
| Written from | `module_factions.py` |
| Written by | `process_factions.py` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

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
| `magic` | `factionsfile` | File marker, not compared. | fixed text |  | `factionsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_factions` | whole number | Number of factions, at most 128. | `len(factions)` | [`Game+0x14200`](../classes/Game.md) | 11 … 76 |
| `faction` | [record](#faction)<br>× `num_factions` | One faction. |  | [`Game+0x141f8`](../classes/Game.md), 0xd48 bytes each |  |

<a id="faction"></a>
### One `faction`

One faction.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `fac_`. The key in `factions.csv`. | `"fac_" + faction[0]` | [`Faction+0xa0`](../classes/Faction.md) | `fac_no_faction` |
| `name` | word | Name shown to the player; underscores become spaces. | `faction[1]` | [`Faction+0x00`](../classes/Faction.md) | `No_Faction` |
| `flags` | whole number | [Faction flags](../tables/faction_flags.md). Bits 8 to 15 are subtracted from 100 and divided by 100; the result, the highest rating the player can reach, is kept at `Faction+0x364`. | `faction[2]` | [`Faction+0x138`](../classes/Faction.md) | 0, 1, 33280 |
| `color` | whole number | Color `0xRRGGBB`. The program always sets the alpha byte to `0xff`. | `faction[6], or 0xAAAAAA` | [`Faction+0x13c`](../classes/Faction.md) | 0 … 16777215 |
| `relation` | number<br>× `num_factions` | Relation to every faction in file order, from -1 to 1. The entry for the faction itself is its coherence. Below zero is hostile. | `faction[3], faction[4]` | [`Faction+0x140`](../classes/Faction.md), 4 bytes each | -1 … 1 |
| `num_ranks` | whole number | Number of rank names. | `len(faction[5])` | [`Faction+0x340`](../classes/Faction.md) | 0 |
| `rank` | word<br>× `num_ranks` | A rank name. | `faction[5]` | [`Faction+0x348`](../classes/Faction.md) (vector) | — |

<a id="notes"></a>
## 3 Notes

- At most 128 factions. More than that is reported as `Too Many Factions: %d (Max should be %d)`. The relations of a faction have room for 128 numbers, so a larger file also overwrites what follows them.
- The module system makes the relations symmetric before it writes them. The program does not check this.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`faction`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 34 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 53 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 23 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 76 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 76 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 11 | yes |
| Persistent Kingdoms | PK.js | 1 | 11 | yes |
| Gekokujo | — | 1 | 62 | yes |
| The Last Days of the Third Age | — | 1 | 44 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 26 | yes |
| 1866: A Mount & Blade Western | — | 1 | 52 | yes |
| Undead Calradia | — | 1 | 33 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 34 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 34 | yes |

Never present in these files, so known from the code alone: `rank`.
