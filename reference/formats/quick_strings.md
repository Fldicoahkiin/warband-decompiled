# Quick strings — `quick_strings.txt`

**English** · [简体中文](quick_strings.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The texts that stand in the scripts themselves, written with `@`. The compiler collects them here.

| Item | Value |
|---|---|
| Written by | `process_operations.py, save_quick_strings` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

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
| `num_strings` | whole number | Number of strings. | `len(quick_strings)` | `string_manager+0x14` | 24 … 3618 |
| `string` | [record](#string)<br>× `num_strings` | One string. |  | `string_manager+0x08`, 0x130 bytes each |  |

<a id="string"></a>
### One `string`

One string.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `qstr_`, made from the text. The key in `quick_strings.csv`. | `quick_strings[i][0]` | `+0x98` | `qstr_Next_Page` |
| `text` | word | Text; underscores become spaces. | `quick_strings[i][1]` | `+0x00` | `Next_Page` |

<a id="notes"></a>
## 3 Notes

- The file has no header line.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`string`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 691 | yes |
| Viking Conquest (official expansion) | 2.069 | 3,618 | yes |
| Viking Conquest (official expansion) | 2.072 | 3,618 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 133 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 3,139 | yes |
| Prophesy of Pendor | 3.9.5 | 3,141 | yes |
| Persistent Kingdoms | module_version 1300 | 24 | yes |
| Persistent Kingdoms | PK.js | 85 | yes |
| Gekokujo | — | 1,311 | yes |
| The Last Days of the Third Age | — | 1,882 | yes |
| Star Wars Conquest | 0.9.4 | 1,028 | yes |
| 1866: A Mount & Blade Western | — | 998 | yes |
| Undead Calradia | — | 1,268 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 833 | yes |
| Achievement grab (Steam Workshop) | — | 335 | yes |
