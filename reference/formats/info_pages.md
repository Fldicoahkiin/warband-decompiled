# Info pages — `info_pages.txt`

**English** · [简体中文](info_pages.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The pages of the "Game Concepts" part of the notes.

| Item | Value |
|---|---|
| Written from | `module_info_pages.py` |
| Written by | `process_info_pages.py` |
| Checked on real files | 11 files of 11 modules and versions, to the last word |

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
| `magic` | `infopagesfile` | File marker, not compared. | fixed text |  | `infopagesfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_info_pages` | whole number | Number of pages. | `len(info_pages)` | [`Game+0x14230`](../classes/Game.md) | 0, 1, 6, 9, 12, 22 |
| `info_page` | [record](#info-page)<br>× `num_info_pages` | One page. |  | [`Game+0x14228`](../classes/Game.md), 0xb90 bytes each |  |

<a id="info-page"></a>
### One `info_page`

One page.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `ip_`. | `"ip_" + info_page[0]` | `+0x130` | `ip_morale` |
| `title` | word | Title; underscores become spaces. | `info_page[1]` | `+0x000` | `Morale` |
| `text` | word | Text; underscores become spaces, `^` is a line break. | `info_page[2]` | `+0x098` | `Morale_represents_the_abi…` |

<a id="notes"></a>
## 3 Notes

- The only text file of this group that may be missing: the module then has no info pages.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`info_page`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 6 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 22 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 1 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 12 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | yes |
| Persistent Kingdoms | PK.js | 1 | 0 | yes |
| Gekokujo | — | 1 | 9 | yes |
| 1866: A Mount & Blade Western | — | 1 | 6 | yes |
| Undead Calradia | — | 1 | 9 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 6 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 0 | yes |
