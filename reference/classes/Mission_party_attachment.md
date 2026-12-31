# Mission_party_attachment

**English** · [简体中文](Mission_party_attachment.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Parties of one side of a battle.

| Item | Value |
|---|---|
| Size | `0x200` (512) bytes on Linux and macOS; `0x200` (512) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.mission_party_attachments`](Mission.md#f-mission_party_attachments) |
| Fields | 1: 1 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 512 | int[128] | <a id="f-party_nos"></a>`party_nos` | Party numbers; [`Mission.num_mission_party_attachments`](Mission.md#f-num_mission_party_attachments) tells how many are valid. | certain | read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
