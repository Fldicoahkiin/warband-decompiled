# Custom_data

**English** · [简体中文](Custom_data.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

The slots of an object: a list of 64-bit numbers that scripts read and write with `…_set_slot` and `…_get_slot`. A slot that was never written reads as 0.

| Item | Value |
|---|---|
| Size | `0x18` (24) bytes on Linux and macOS; `0x10` (16) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.slots`](Agent.md#f-slots), [`Faction.slots`](Faction.md#f-slots), [`Item_kind.slots`](Item_kind.md#f-slots), [`Mission_object.slots`](Mission_object.md#f-slots), [`Mission_team.slots`](Mission_team.md#f-slots), [`Party.slots`](Party.md#f-slots), [`Party_template.slots`](Party_template.md#f-slots), [`Quest.slots`](Quest.md#f-slots), [`Site.slots`](Site.md#f-slots), [`Troop.slots`](Troop.md#f-slots) |
| Fields | 1: 1 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 24 | std::vector\<long long> | <a id="f-slots"></a>`slots` | The numbers. When a slot past the end is written the list grows to the next power of two, at least 16. | certain | written by [`Game::load_state`](../../linux/game/Game/load_state.c), [`Multiplayer_data::Multiplayer_data`](../../linux/game/Multiplayer_data/Multiplayer_data.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
