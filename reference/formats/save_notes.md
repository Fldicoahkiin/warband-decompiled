# Notes in a saved game

**English** · [简体中文](save_notes.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The 16 notes about a troop, a party, a faction, a quest or an info page.

[1 Functions](#functions) · [2 Fields](#fields)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_state(rglIO_Stream&)`](../../linux/game/Game/load_state.c) | `0xf43670` | `0x1009d32ac` | `0x5bbd60` | Reads the notes of quests, factions and info pages; the readers of parties and troops hold the same loop. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning |
|---|---|---|
| `note` | [record](#note) × 16 | One note. |

<a id="note"></a>
### One `note`

One note.

| Field | Type | Meaning |
|---|---|---|
| `text` | `str32` | Text, empty when the note is not used. |
| `value` | `i32` | Value given with the note, for example the time. |
| `tableau` | `i32` | [Tableau](tableau_materials.md) shown next to it. The program keeps one for all 16; the last one read counts. |
| `available` | `u8` | 1: the notes are shown to the player. One value for all 16, as above. |
