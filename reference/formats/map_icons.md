# Map icons — `map_icons.txt`

**English** · [简体中文](map_icons.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The models of parties on the world map.

| Item | Value |
|---|---|
| Written from | `module_map_icons.py` |
| Written by | `process_map_icons.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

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
| `magic` | `map_icons_file` | File marker, compared without regard to case. | fixed text |  | `map_icons_file` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_icons` | whole number | Number of icons. A party can only name the first 256, because its icon is one byte. | `len(map_icons)` | num_map_icons | 0 … 334 |
| `icon` | [record](#icon)<br>× `num_icons` | One icon. |  | map_icons, 0x168 bytes each |  |

<a id="icon"></a>
### One `icon`

One icon.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Name, without a prefix. | `map_icon[0]` | `+0x000` | `player` |
| `flags` | whole number | `0x1` is `mcn_no_shadow`: the icon casts no shadow. | `map_icon[1]` | `+0x098` | 0, 1 |
| `mesh` | word | Name of the mesh. | `map_icon[2]` | `+0x0a0` | `player` |
| `scale` | number | Size. | `map_icon[3]` | `+0x138` | 0 … 2 |
| `sound` | whole number | Sound of its footsteps, a number in `sounds.txt`, 0 for none. | `map_icon[4]` | `+0x13c` | 0 … 194 |
| `flag_offset` | number × 3 | Place of the banner relative to the icon: x, y, z. | `map_icon[5:8], or 0` | `+0x140` | -0.75 … 3.6 |
| `triggers` | [Simple trigger list](simple_trigger_list.md) | Triggers of the icon. | `map_icon[8] or map_icon[5]` | `+0x150` |  |

<a id="notes"></a>
## 3 Notes

- The only file of this group whose first word is checked: anything but `map_icons_file` gives `Invalid Map Icons File!`.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`icon`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 189 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 334 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 2 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 310 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | yes |
| Persistent Kingdoms | PK.js | 1 | 0 | yes |
| Gekokujo | — | 1 | 230 | yes |
| The Last Days of the Third Age | — | 1 | 252 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 175 | yes |
| 1866: A Mount & Blade Western | — | 1 | 197 | yes |
| Undead Calradia | — | 1 | 189 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 198 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 189 | yes |
