# Notes

**English** · [简体中文](Notes.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A page of the notes about a troop, faction, party, quest or subject.

| Item | Value |
|---|---|
| Size | `0x9c8` (2,504) bytes on Linux and macOS; `0x948` (2,376) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Faction.notes`](Faction.md#f-notes), [`Info_page.notes`](Info_page.md#f-notes), [`Party.notes`](Party.md#f-notes), [`Quest.notes`](Quest.md#f-notes), [`Troop.notes`](Troop.md#f-notes) |
| Fields | 4: 4 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 64 | int[16] | <a id="f-values"></a>`values` | Date of each line, 0 for an empty one. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x40` | `0x40` | 2432 | rglString[16] | <a id="f-texts"></a>`texts` | The sixteen lines (`add_troop_note_from_sreg` and others). | certain | read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x9c0` | `0x940` | 4 | int | <a id="f-tableau_material_no"></a>`tableau_material_no` | Tableau drawn as its picture, or −1 (`add_troop_note_tableau_mesh`). | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x9c4` | `0x944` | 1 | bool | <a id="f-available"></a>`available` | Whether the page is listed (`troop_set_note_available`). | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
