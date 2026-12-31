# Mission_grid_agent

**English** · [简体中文](Mission_grid_agent.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Entry in a cell of [Mission_grid](Mission_grid.md): a list of the agents inside.

| Item | Value |
|---|---|
| Size | `0x10` (16) bytes on Linux and macOS; `0x8` (8) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission_grid.cells`](Mission_grid.md#f-cells), [`Mission_grid.entry_pool`](Mission_grid.md#f-entry_pool), [`Mission_grid_location.entry`](Mission_grid_location.md#f-entry) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | [Mission_grid_agent](Mission_grid_agent.md)\* | <a id="f-next"></a>`next` | Next entry, or null. | certain | written by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c), [`Mission::clear_all`](../../linux/game/Mission/clear_all.c); read by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
| `0x8` | `0x4` | 8 | [Agent](Agent.md)\* | <a id="f-agent"></a>`agent` | The agent. | certain | read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
