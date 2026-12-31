# Party_stack_dna

**English** · [简体中文](Party_stack_dna.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Random numbers of up to 32 individuals of one row, so that the same soldiers come back.

| Item | Value |
|---|---|
| Size | `0x80` (128) bytes on Linux and macOS; `0x80` (128) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.main_party_dnas`](Game.md#f-main_party_dnas), [`Game.attacking_party_dnas`](Game.md#f-attacking_party_dnas), [`Game.defending_party_dnas`](Game.md#f-defending_party_dnas) |
| Fields | 1: 1 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 128 | unsigned int[32] | <a id="f-dnas"></a>`dnas` | The random numbers. | certain | written by [`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Party_window::move_member_between_parties`](../../linux/game/Party_window/move_member_between_parties.c); read by [`Map_event::simulate_battle`](../../linux/game/Map_event/simulate_battle.c) |
