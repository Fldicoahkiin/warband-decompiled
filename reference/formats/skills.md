# Skills — `skills.txt`

**English** · [简体中文](skills.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The 42 skills.

| Item | Value |
|---|---|
| Written from | `module_skills.py` |
| Written by | `process_skills.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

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
| `num_skills` | whole number | Number of skills. | `len(skills)` |  | 42 |
| `skill` | [record](#skill)<br>× `num_skills` | One skill. |  | skills, 0x1e0 bytes each |  |

<a id="skill"></a>
### One `skill`

One skill.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `skl_`. | `"skl_" + skill[0]` | `+0x130` | `skl_trade` |
| `name` | word | Name; underscores become spaces. | `skill[1]` | `+0x98` | `Trade` |
| `flags` | whole number | [Skill flags](../tables/skill_flags.md): base attribute, party skill, inactive. | `skill[2]` | `+0x1d8` | 0 … 259 |
| `max_level` | whole number | Highest level. | `skill[3]` | `+0x1cc`, copied to `+0x1d0` | 0, 4, 5, 10 |
| `description` | word | Description; underscores become spaces. | `skill[4]` | `+0x00` | `Every_level_of_this_skill…` |

<a id="notes"></a>
## 3 Notes

- The program keeps exactly 42 skills. Records after the 42nd are not read. When the file holds fewer, the missing ones get maximum 0 and flag `0x100` (inactive).
- The file has no header line.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`skill`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 42 | yes |
| Viking Conquest (official expansion) | 2.069 | 42 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 42 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 42 | yes |
| Persistent Kingdoms | module_version 1300 | 42 | yes |
| Persistent Kingdoms | PK.js | 42 | yes |
| Gekokujo | — | 42 | yes |
| The Last Days of the Third Age | — | 42 | yes |
| Star Wars Conquest | 0.9.4 | 42 | yes |
| 1866: A Mount & Blade Western | — | 42 | yes |
| Undead Calradia | — | 42 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 42 | yes |
| Achievement grab (Steam Workshop) | — | 42 | yes |
