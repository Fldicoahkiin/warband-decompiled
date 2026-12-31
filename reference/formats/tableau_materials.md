# Tableau materials — `tableau_materials.txt`

**English** · [简体中文](tableau_materials.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Pictures drawn by script while the game runs: banners on shields, portraits, coats of arms.

| Item | Value |
|---|---|
| Written from | `module_tableau_materials.py` |
| Written by | `process_tableau_materials.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file, then looks up the tableaus the program uses by itself. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_tableaus` | whole number | Number of tableaus. | `len(tableaus)` | tableau_manager (vector) | 5 … 62 |
| `tableau` | [record](#tableau)<br>× `num_tableaus` | One tableau. |  | 0x188 bytes each |  |

<a id="tableau"></a>
### One `tableau`

One tableau.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `tab_`. | `"tab_" + tableau[0]` | `Tableau_material+0x000` | `tab_game_character_sheet` |
| `flags` | whole number | Flags; the module system defines none. | `tableau[1]` | `Tableau_material+0x09c` | 0 |
| `sample_material` | word | Material whose first texture is replaced by the picture; `none` for none. | `tableau[2]` | `Tableau_material+0x180` (pointer) | `tableau_with_transparency` |
| `width` | whole number | Width of the picture, in pixels. | `tableau[3]` | `Tableau_material+0x0a0` | 0 … 2048 |
| `height` | whole number | Height, in pixels. | `tableau[4]` | `Tableau_material+0x0a4` | 0 … 2048 |
| `min_x` | number | Left edge of the rectangle made for the picture, in thousandths. | `tableau[5]` | `Tableau_material+0x0b0` | -128, 0 |
| `min_y` | number | Lower edge. | `tableau[6]` | `Tableau_material+0x0b4` | 0 |
| `max_x` | number | Right edge. | `tableau[7]` | `Tableau_material+0x0b8` | 0 … 1000 |
| `max_y` | number | Upper edge. | `tableau[8]` | `Tableau_material+0x0bc` | 0 … 1000 |
| `draw` | [Statement block](statements.md) | Operations that draw the picture. The script parameter is the number given when the tableau was set. | `tableau[9]` | `Tableau_material+0x0c0` |  |

<a id="notes"></a>
## 3 Notes

- The file has no header line. The names the program looks for are in [names built into the program](../tables/hardcoded_names.md#tableaus).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`tableau`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 55 | yes |
| Viking Conquest (official expansion) | 2.069 | 53 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 15 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 62 | yes |
| Persistent Kingdoms | module_version 1300 | 49 | yes |
| Persistent Kingdoms | PK.js | 49 | yes |
| Gekokujo | — | 33 | yes |
| The Last Days of the Third Age | — | 51 | yes |
| Star Wars Conquest | 0.9.4 | 30 | yes |
| 1866: A Mount & Blade Western | — | 54 | yes |
| Undead Calradia | — | 52 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 55 | yes |
| Achievement grab (Steam Workshop) | — | 5 | yes |
