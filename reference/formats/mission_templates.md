# Mission templates — `mission_templates.txt`

**English** · [简体中文](mission_templates.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

How a scene is played: who appears at which entry point, with what equipment, and the triggers that run meanwhile.

| Item | Value |
|---|---|
| Written from | `module_mission_templates.py` |
| Written by | `process_mission_tmps.py` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file; the triggers with the shared list reader. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `missionsfile` | File marker, not compared. | fixed text |  | `missionsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_templates` | whole number | Number of templates. | `len(mission_templates)` | num_mission_templates | 2 … 121 |
| `template` | [record](#template)<br>× `num_templates` | One template. |  | mission_templates, 0x208 bytes each |  |

<a id="template"></a>
### One `template`

One template.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `mst_`. | `"mst_" + mission_template[0]` | [`Mission_template+0x000`](../classes/Mission_template.md) | `mst_town_default` |
| `name` | word | Name without the prefix. | `mission_template[0]` | [`Mission_template+0x098`](../classes/Mission_template.md) | `town_default` |
| `flags` | whole number | [Mission flags](../tables/mission_flags.md) (`mtf_…`). | `mission_template[1]` | [`Mission_template+0x130`](../classes/Mission_template.md) | 0 … 65538 |
| `type` | whole number | Kind of battle, for example `charge`; `-1`: none. The program compares it with the kind a menu asks for. | `mission_template[2]` | [`Mission_template+0x1dc`](../classes/Mission_template.md) | -1, 0, 8 |
| `description` | word | Text shown before the mission; underscores become spaces. | `mission_template[3]` | [`Mission_template+0x138`](../classes/Mission_template.md) | `Default_town_visit` |
| `num_entries` | whole number | Number of spawn records. | `len(mission_template[4])` | [`Mission_template+0x1d8`](../classes/Mission_template.md) | 0 … 101 |
| `entry` | [record](#template-entry)<br>× `num_entries` | One spawn record. |  | [`Mission_template+0x1d0`](../classes/Mission_template.md), 0x84 bytes each |  |
| `triggers` | [Trigger list](trigger_list.md) | Triggers of the mission; intervals in seconds. | `mission_template[5]` | [`Mission_template+0x1f0`](../classes/Mission_template.md) |  |

<a id="template-entry"></a>
### One `entry`

One spawn record.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `entry_point` | whole number | Entry point in the scene, 0 to 128. | `entry[0]` | `+0x00` | 0 … 100 |
| `spawn_flags` | whole number | [Who comes from here](../tables/mission_flags.md#mtef) (`mtef_…`). | `entry[1]` | `+0x04` | 0 … 33689728 |
| `alter_flags` | whole number | [Equipment that is taken away](../tables/mission_flags.md#af) (`af_…`). | `entry[2]` | `+0x50`, copied to `+0x08` | 0 … 268435727 |
| `ai_flags` | whole number | [Starting state](../tables/mission_flags.md#aif) (`aif_…`, `grc_…`): `0x10` is `aif_start_alarmed`. | `entry[3]` | `+0x20` | 0, 1, 16 |
| `num_troops` | whole number | How many appear here in one wave. | `entry[4]` | `+0x14` | 0 … 60 |
| `num_items` | whole number | Number of items given, at most 10. | `len(entry[5])` | `+0x54`, copied to `+0x24` | 0 … 8 |
| `item` | whole number<br>× `num_items` | Item given to everyone who appears here. | `entry[5]` | `+0x58`, 4 bytes each, copied to `+0x28` | 2 … 1210 |

<a id="notes"></a>
## 3 Notes

- An entry point below 0 becomes 0 and one above 128 becomes 128.
- The program accepts at most 10 item overrides (`Too many item overrides: %d (max: %d)`), the module system at most 8.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`template`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 50 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 121 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 121 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 21 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 56 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 56 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 7 | yes |
| Persistent Kingdoms | PK.js | 1 | 7 | yes |
| Gekokujo | — | 1 | 49 | yes |
| The Last Days of the Third Age | — | 1 | 60 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 47 | yes |
| 1866: A Mount & Blade Western | — | 1 | 49 | yes |
| Undead Calradia | — | 1 | 49 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 50 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 2 | yes |
