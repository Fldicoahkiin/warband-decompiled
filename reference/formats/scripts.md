# Scripts — `scripts.txt`

**English** · [简体中文](scripts.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The scripts of the module: a name and a block of operations each. The operation `call_script` calls them by their position in the file; the program itself calls 55 of them by name, see [scripts called by the program](../scripts.md).

| Item | Value |
|---|---|
| Written from | `module_scripts.py` |
| Written by | `process_scripts.py` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file, then looks up the scripts the program calls by name. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `scriptsfile` | File marker, not compared. | fixed text |  | `scriptsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_scripts` | whole number | Number of scripts. | `len(scripts)` | `script_manager+0x08` | 56 … 848 |
| `script` | [record](#script)<br>× `num_scripts` | One script. |  | `script_manager+0x00`, 0x150 bytes each |  |

<a id="script"></a>
### One `script`

One script.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `name` | word | Name, lower case, without the prefix `script_`. | `script[0]` | `+0x08` | `game_start` |
| `interval` | number | `-1`: an ordinary script. Zero or more: the script also runs on the world map every so many game hours. | `script[1] when it is a number` | `+0xa0` | -1 |
| `block` | [Statement block](statements.md) | The operations. | `script[1] or script[2]` | `+0xa8` |  |

<a id="check"></a>
## 3 Checked on real files

| Module | Version | Format version | Records (`script`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 610 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 847 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 848 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 298 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 754 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 758 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 348 | yes |
| Persistent Kingdoms | PK.js | 1 | 358 | yes |
| Gekokujo | — | 1 | 700 | yes |
| The Last Days of the Third Age | — | 1 | 625 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 458 | yes |
| 1866: A Mount & Blade Western | — | 1 | 444 | yes |
| Undead Calradia | — | 1 | 668 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 656 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 56 | yes |
