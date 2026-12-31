# Mission_grid_location

**English** · [简体中文](Mission_grid_location.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Where an agent is registered in [Mission_grid](Mission_grid.md).

| Item | Value |
|---|---|
| Size | `0x10` (16) bytes on Linux and macOS; `0xc` (12) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.grid_location`](Agent.md#f-grid_location) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | int[2] | <a id="f-coords"></a>`coords` | Column and row of the cell. | certain | written by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
| `0x8` | `0x8` | 8 | [Mission_grid_agent](Mission_grid_agent.md)\* | <a id="f-entry"></a>`entry` | Entry in that cell. | certain | written by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
