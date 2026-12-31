# Mission_team

**English** · [简体中文](Mission_team.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One of the eight teams of a mission.

| Item | Value |
|---|---|
| Size | `0x40` (64) bytes on Linux and macOS; `0x34` (52) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.teams`](Mission.md#f-teams) |
| Fields | 3: 3 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-team_no"></a>`team_no` | Number of the team, 0 to 7. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x4` | `0x4` | 32 | int[8] | <a id="f-relations"></a>`relations` | Relation with each team: 1 friend, 0 neutral, −1 enemy (`team_set_relation`). | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Server_network::can_view_team_message`](../../linux/game/Server_network/can_view_team_message.c) |
| `0x28` | `0x24` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `team_set_slot`. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
