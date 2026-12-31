# Strings — `strings.txt`

**English** · [简体中文](strings.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The texts the scripts refer to as `str_…`.

| Item | Value |
|---|---|
| Written from | `module_strings.py` |
| Written by | `process_strings.py` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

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
| `magic` | `stringsfile` | File marker, not compared. | fixed text |  | `stringsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_strings` | whole number | Number of strings. | `len(strings)` | `string_manager+0x10` | 564 … 5057 |
| `string` | [record](#string)<br>× `num_strings` | One string. |  | `string_manager+0x00`, 0x130 bytes each |  |

<a id="string"></a>
### One `string`

One string.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `str_`. The key in `game_strings.csv`. | `"str_" + string[0]` | `+0x98` | `str_no_string` |
| `text` | word | Text; underscores become spaces. Registers are written `{reg1}` and `{s1}`, `^` is a line break. | `string[1]` | `+0x00` | `NO_STRING!` |

<a id="notes"></a>
## 3 Notes

- The program refers to three strings by position, so the first four must stay where they are, see [strings used by number](../tables/hardcoded_strings.md).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`string`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 3,399 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 3,761 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 1,312 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 5,056 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 5,057 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 802 | yes |
| Persistent Kingdoms | PK.js | 1 | 816 | yes |
| Gekokujo | — | 1 | 3,752 | yes |
| The Last Days of the Third Age | — | 1 | 2,780 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 1,558 | yes |
| 1866: A Mount & Blade Western | — | 1 | 1,629 | yes |
| Undead Calradia | — | 1 | 3,356 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 3,625 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 564 | yes |
