# Mission_team_status

**English** · [简体中文](Mission_team_status.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Numbers of agents of one team, by state.

| Item | Value |
|---|---|
| Size | `0x18` (24) bytes on Linux and macOS; `0x18` (24) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.team_statuses`](Mission.md#f-team_statuses) |
| Fields | 1: 1 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 24 | int[6] | <a id="f-agent_statuses"></a>`agent_statuses` | Counts for the states of [`Agent.status`](Agent.md#f-status), 0 to 5: 1 alive, 4 wounded, 5 dead. | certain | written by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::tick`](../../linux/game/Mission/tick.c); read by [`Agent::check_cheer`](../../linux/game/Agent/check_cheer.c) |
