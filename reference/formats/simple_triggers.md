# Campaign simple triggers — `simple_triggers.txt`

**English** · [简体中文](simple_triggers.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The triggers of the world map that have only an interval and a block. They run in the order of the file.

| Item | Value |
|---|---|
| Written from | `module_simple_triggers.py` |
| Written by | `process_simple_triggers.py` |
| Checked on real files | 15 files of 15 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | Opens the file and calls the list reader. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `simple_triggers_file` | File marker. The program reads it and does not compare it. | fixed text |  | `simple_triggers_file` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `triggers` | [Simple trigger list](simple_trigger_list.md) | The triggers. | `simple_triggers` | [`Game+0x14190`](../classes/Game.md) (count), [`Game+0x14198`](../classes/Game.md) |  |

<a id="notes"></a>
## 3 Notes

- Scripts in `scripts.txt` whose interval is zero or more are added behind the triggers of this file; each becomes a simple trigger with one `call_script` ([`0xf2d070`](../../linux/game/Game/load_module_data.c)).
- When a new game starts each timer is put at a random point of its interval ([`0xf45a40`](../../linux/game/Game/start_new.c)).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`trigger`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 110 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 179 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 179 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 1 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 133 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 136 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | yes |
| Persistent Kingdoms | PK.js | 1 | 0 | yes |
| Gekokujo | — | 1 | 126 | yes |
| The Last Days of the Third Age | — | 1 | 85 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 101 | yes |
| 1866: A Mount & Blade Western | — | 1 | 102 | yes |
| Undead Calradia | — | 1 | 129 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 112 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 0 | yes |
