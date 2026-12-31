# Presentations — `presentations.txt`

**English** · [简体中文](presentations.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The screens drawn by scripts.

| Item | Value |
|---|---|
| Written from | `module_presentations.py` |
| Written by | `process_presentations.py` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file, then looks up the seven presentations the program opens by itself. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `presentationsfile` | File marker, not compared. | fixed text |  | `presentationsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_presentations` | whole number | Number of presentations. | `len(presentations)` | `presentation_manager+0x08` | 5 … 102 |
| `presentation` | [record](#presentation)<br>× `num_presentations` | One presentation. |  | `presentation_manager+0x00`, 0xc0 bytes each |  |

<a id="presentation"></a>
### One `presentation`

One presentation.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `prsnt_`. | `"prsnt_" + presentation[0]` | `+0x00` | `prsnt_game_credits` |
| `flags` | whole number | `0x1` is `prsntf_read_only`: nothing can be clicked. `0x2` is `prsntf_manual_end_only`: the Escape key does not close it. | `presentation[1]` | `+0x98` | 0, 1, 2, 3, 162 |
| `background_mesh` | whole number | Background: number of a mesh in `meshes.txt`, 0 for none. | `presentation[2]` | `+0xb8` | 0 … 786 |
| `triggers` | [Simple trigger list](simple_trigger_list.md) | Triggers, mostly `ti_on_presentation_…`. | `presentation[3]` | `+0xa0` |  |

<a id="notes"></a>
## 3 Notes

- The names the program looks for are in [names built into the program](../tables/hardcoded_names.md#presentations).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`presentation`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 49 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 102 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 102 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 62 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 61 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 61 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 39 | yes |
| Persistent Kingdoms | PK.js | 1 | 43 | yes |
| Gekokujo | — | 1 | 56 | yes |
| The Last Days of the Third Age | — | 1 | 28 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 29 | yes |
| 1866: A Mount & Blade Western | — | 1 | 19 | yes |
| Undead Calradia | — | 1 | 52 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 60 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 5 | yes |
