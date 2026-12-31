# Dialogs — `conversation.txt`

**English** · [简体中文](conversation.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Every line of every conversation, in the order in which the program tries them.

| Item | Value |
|---|---|
| Written from | `module_dialogs.py` |
| Written by | `process_dialogs.py, save_sentences` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Opens the file and reads the header. |
| [`Conversation_manager::read(rglIO_Stream&, int const&)`](../../linux/game/Conversation_manager/read.c) | `0x1016200` | — | `0x4dfc20` | Reads the count and each line. |
| [`Sentence::read(rglIO_Stream&, int const&)`](../../linux/game/Sentence/read.c) | `0x1015bf0` | `0x10090899e` | `0x4df9b0` | Reads one line. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `dialogsfile` | File marker, not compared. | fixed text |  | `dialogsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Below 2 a line has no field `voice`. | `2` |  | 1, 2 |
| `num_lines` | whole number | Number of lines. | `len(dialogs)` | [`Conversation_manager+0x00`](../classes/Conversation_manager.md) | 0 … 6644 |
| `line` | [record](#line)<br>× `num_lines` | One line. |  | [`Conversation_manager+0x08`](../classes/Conversation_manager.md), 0x328 bytes each |  |

<a id="line"></a>
### One `line`

One line.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier made from the two states. The key in `dialogs.csv`. | `"dlga_" + states` | [`Sentence+0x098`](../classes/Sentence.md) | `dlga_start:close_window` |
| `speaker` | whole number | [Who speaks](../tables/dialog_flags.md): the troop in the low 12 bits (`0xfff`: anyone), then flags. | `sentence[0]` | [`Sentence+0x130`](../classes/Sentence.md) | 25 … 1361055743 |
| `start_state` | whole number | State in which the line can be said. | `state of sentence[1]` | [`Sentence+0x134`](../classes/Sentence.md) | 0 … 3544 |
| `condition` | [Statement block](statements.md) | The line is used when this block succeeds. | `sentence[2]` | [`Sentence+0x138`](../classes/Sentence.md) |  |
| `text` | word | Text; underscores become spaces. | `sentence[3], or NO_TEXT` | [`Sentence+0x000`](../classes/Sentence.md) | `{!}Warning:_This_line_is_…` |
| `end_state` | whole number | State afterwards. | `state of sentence[4]` | [`Sentence+0x320`](../classes/Sentence.md) | 0 … 3544 |
| `consequence` | [Statement block](statements.md) | Operations that run when the line has been said. | `sentence[5]` | [`Sentence+0x1e0`](../classes/Sentence.md) |  |
| `voice` | word<br>only if `version ≥ 2` | Sound file of the recorded voice. `NO_VOICEOVER`: none. | `sentence[6], or NO_VOICEOVER` | [`Sentence+0x288`](../classes/Sentence.md) (full path) | `NO_VOICEOVER` |

<a id="notes"></a>
## 3 Notes

- The recorded voice is searched as `Sounds/Voiceovers/<language>/<file>` first in the module, then in the game folder. When neither exists the line has no voice.
- The states are numbered by the module system. The first 15 have fixed numbers, see [entry points of dialogs](../scripts.md#dialog-states).

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`line`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 2 | 2,773 | yes |
| Viking Conquest (official expansion) | 2.069 | 2 | 6,644 | yes |
| Viking Conquest (official expansion) | 2.072 | 2 | 6,644 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 2 | 26 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 2 | 4,152 | yes |
| Prophesy of Pendor | 3.9.5 | — | — | no. The number at the start of the file is two smaller than the number of lines. The program never reads the last two lines. |
| Persistent Kingdoms | module_version 1300 | 2 | 0 | yes |
| Persistent Kingdoms | PK.js | 2 | 0 | yes |
| Gekokujo | — | 2 | 3,596 | yes |
| The Last Days of the Third Age | — | 1 | 1,397 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 1,922 | yes |
| 1866: A Mount & Blade Western | — | 2 | 2,624 | yes |
| Undead Calradia | — | 2 | 3,542 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 2 | 2,861 | yes |
| Achievement grab (Steam Workshop) | — | 2 | 0 | yes |
