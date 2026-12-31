# Game menus — `menus.txt`

**English** · [简体中文](menus.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The menus of the world map: a text, a picture, and options with a condition and a consequence each.

| Item | Value |
|---|---|
| Written from | `module_game_menus.py` |
| Written by | `process_game_menus.py` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `menusfile` | File marker, not compared. | fixed text |  | `menusfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_menus` | whole number | Number of menus. | `len(game_menus)` | num_game_menus | 0 … 554 |
| `menu` | [record](#menu)<br>× `num_menus` | One menu. |  | game_menus, 0x288 bytes each |  |

<a id="menu"></a>
### One `menu`

One menu.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `menu_`. The key in `game_menus.csv`. | `"menu_" + game_menu[0]` | [`Game_menu+0x098`](../classes/Game_menu.md) | `menu_start_game_0` |
| `flags` | whole number, 64 bits | [Menu flags](../tables/menu_flags.md). The upper 32 bits are the color of the text. | `game_menu[1]` | [`Game_menu+0x130`](../classes/Game_menu.md) | 0 … 18374969058454929664 |
| `text` | word | Text; underscores become spaces. | `game_menu[2]` | [`Game_menu+0x000`](../classes/Game_menu.md) | `Welcome,_adventurer,_to_M…` |
| `mesh` | word | Picture shown behind the menu, `none` for none. | `game_menu[3]` | [`Game_menu+0x138`](../classes/Game_menu.md) | `none` |
| `start` | [Statement block](statements.md) | Operations that run when the menu opens. | `game_menu[4]` | [`Game_menu+0x1d0`](../classes/Game_menu.md) |  |
| `num_options` | whole number | Number of options. | `len(game_menu[5])` | [`Game_menu+0x278`](../classes/Game_menu.md) | 0 … 1079 |
| `option` | [record](#menu-option)<br>× `num_options` | One option. |  | [`Game_menu+0x280`](../classes/Game_menu.md), 0x318 bytes each |  |

<a id="menu-option"></a>
### One `option`

One option.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `option_id` | word | Identifier with the prefix `mno_`. | `"mno_" + menu_item[0]` | `+0x130` | `mno_continue` |
| `condition` | [Statement block](statements.md) | The option is shown when this block succeeds. | `menu_item[1]` | `+0x1c8` |  |
| `option_text` | word | Text of the option; underscores become spaces. | `menu_item[2]` | `+0x000` | `Continue...` |
| `consequence` | [Statement block](statements.md) | Operations that run when the option is chosen. | `menu_item[3]` | `+0x270` |  |
| `door_name` | word | Name of the door this option stands for inside a scene; `.` for none. | `menu_item[4], or "."` | `+0x098` | `.` |

<a id="check"></a>
## 3 Checked on real files

| Module | Version | Format version | Records (`menu`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 217 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 554 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 554 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 15 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 319 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 319 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | yes |
| Persistent Kingdoms | PK.js | 1 | 0 | yes |
| Gekokujo | — | 1 | 270 | yes |
| The Last Days of the Third Age | — | 1 | 276 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 248 | yes |
| 1866: A Mount & Blade Western | — | 1 | 266 | yes |
| Undead Calradia | — | 1 | 256 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 224 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 4 | yes |
