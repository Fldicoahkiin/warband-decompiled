# Campaign triggers — `triggers.txt`

**English** · [简体中文](triggers.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The triggers of the world map that have conditions, a delay and a rearm time.

| Item | Value |
|---|---|
| Written from | `module_triggers.py` |
| Written by | `process_dialogs.py, save_triggers` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | Reads the whole file, with its own copy of the trigger reader. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `triggersfile` | File marker. The program reads it and does not compare it. | fixed text |  | `triggersfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. The program does not use it for this file. | `1` |  | 1 |
| `triggers` | [Trigger list](trigger_list.md) | The triggers. | `triggers` | [`Game+0x14178`](../classes/Game.md) (count), [`Game+0x14180`](../classes/Game.md) |  |

<a id="notes"></a>
## 3 Notes

- When a new game starts the timer of each trigger is put at a random point of its check interval, so triggers with the same interval do not run in the same frame ([`0xf45a40`](../../linux/game/Game/start_new.c)).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`trigger`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 25 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 56 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 56 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 1 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 32 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | yes |
| Persistent Kingdoms | PK.js | 1 | 0 | yes |
| Gekokujo | — | 1 | 36 | yes |
| The Last Days of the Third Age | — | 1 | 33 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 27 | yes |
| 1866: A Mount & Blade Western | — | 1 | 25 | yes |
| Undead Calradia | — | 1 | 30 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 26 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 0 | yes |
