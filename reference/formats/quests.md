# Quests — `quests.txt`

**English** · [简体中文](quests.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The quests: their titles and first descriptions.

| Item | Value |
|---|---|
| Written from | `module_quests.py` |
| Written by | `process_quests.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | Reads the whole file and asks the language files for the title and the text. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `questsfile` | File marker, not compared. | fixed text |  | `questsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_quests` | whole number | Number of quests. | `len(quests)` | [`Game+0x14220`](../classes/Game.md) | 0 … 132 |
| `quest` | [record](#quest)<br>× `num_quests` | One quest. |  | [`Game+0x14218`](../classes/Game.md), 0xda0 bytes each |  |

<a id="quest"></a>
### One `quest`

One quest.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `qst_`. | `"qst_" + quest[0]` | [`Quest+0x300`](../classes/Quest.md) | `qst_deliver_message` |
| `title` | word | Title; underscores become spaces. | `quest[1]` | [`Quest+0x000`](../classes/Quest.md); translation at `+0x260` | `Deliver_Message_to_{s13}` |
| `flags` | whole number | [Quest flags](../tables/quest_flags.md). | `quest[2]` | [`Quest+0x2f8`](../classes/Quest.md) | 0, 1, 2 |
| `description` | word | Description; underscores become spaces. | `quest[3]` | [`Quest+0x098`](../classes/Quest.md); translation at `+0x1c8` | `{!}{s9}_asked_you_to_take…` |

<a id="notes"></a>
## 3 Notes

- The translated title is looked up in the language files under the identifier, the translated description under the identifier followed by `_text`.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`quest`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 91 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 132 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 1 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 78 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | yes |
| Persistent Kingdoms | PK.js | 1 | 0 | yes |
| Gekokujo | — | 1 | 94 | yes |
| The Last Days of the Third Age | — | 1 | 68 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 47 | yes |
| 1866: A Mount & Blade Western | — | 1 | 52 | yes |
| Undead Calradia | — | 1 | 91 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 91 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 0 | yes |
