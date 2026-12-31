# Party templates — `party_templates.txt`

**English** · [简体中文](party_templates.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The models from which scripts create parties.

| Item | Value |
|---|---|
| Written from | `module_party_templates.py` |
| Written by | `process_party_tmps.py` |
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
| `magic` | `partytemplatesfile` | File marker, not compared. | fixed text |  | `partytemplatesfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_templates` | whole number | Number of templates. | `len(party_templates)` | num_party_templates | 1 … 269 |
| `template` | [record](#template)<br>× `num_templates` | One template. |  | party_templates, 0x1c8 bytes each |  |

<a id="template"></a>
### One `template`

One template.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `pt_`. The key in `party_templates.csv`. | `"pt_" + party_template[0]` | [`Party_template+0x098`](../classes/Party_template.md) | `pt_none` |
| `name` | word | Name; underscores become spaces. | `party_template[1]` | [`Party_template+0x000`](../classes/Party_template.md) | `none` |
| `flags` | unsigned, 64 bits | [Party flags](../tables/party_flags.md). | `party_template[2]` | [`Party_template+0x130`](../classes/Party_template.md) | 0 … 12666373956173933 |
| `menu` | whole number | Menu opened when the player meets the party. | `party_template[3]` | [`Party_template+0x138`](../classes/Party_template.md) | 0 |
| `faction` | whole number | Faction. | `party_template[4]` | [`Party_template+0x13c`](../classes/Party_template.md) | 0 … 60 |
| `personality` | whole number | [Personality](../tables/party_flags.md#personality). | `party_template[5]` | [`Party_template+0x140`](../classes/Party_template.md) | 0 … 509 |
| `stack` | [record](#template-stack) × 6 | Always six places. |  | [`Party_template+0x150`](../classes/Party_template.md), 0x10 bytes each |  |

<a id="template-stack"></a>
### One `stack`

Always six places.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `troop` | whole number | Number of the troop. `-1`: the place is empty and the three numbers below are absent. | `member[0], or -1` | `+0x00` | -1 … 1661 |
| `minimum` | whole number<br>only if `troop ≥ 0` | Smallest number of soldiers. | `member[1]` | `+0x04` | 0 … 400 |
| `maximum` | whole number<br>only if `troop ≥ 0` | Largest number of soldiers. | `member[2]` | `+0x08` | 0 … 1000 |
| `stack_flags` | whole number<br>only if `troop ≥ 0` | `0x1` is `pmf_is_prisoner`. | `member[3], or 0` | `+0x0c` | 0, 1 |

<a id="notes"></a>
## 3 Notes

- When a stack has a maximum below its minimum the program sets it to 0 to 1 ([`0xeca460`](../../linux/game/_functions/restore_module_data.c)).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`template`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 63 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 109 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 4 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 167 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 167 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 1 | yes |
| Persistent Kingdoms | PK.js | 1 | 1 | yes |
| Gekokujo | — | 1 | 110 | yes |
| The Last Days of the Third Age | — | 1 | 269 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 63 | yes |
| 1866: A Mount & Blade Western | — | 1 | 80 | yes |
| Undead Calradia | — | 1 | 66 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 63 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 4 | yes |
