# Mission_grid

**English** · [简体中文](Mission_grid.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Grid that sorts the agents of a scene by place, so that neighbours are found without going through all of them.

| Item | Value |
|---|---|
| Size | `0x58` (88) bytes on Linux and macOS; `0x3c` (60) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.grid`](Mission.md#f-grid) |
| Fields | 7: 7 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | int[2] | <a id="f-required_size"></a>`required_size` | Size of the scene in cells. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`Mission::Mission`](../../linux/game/Mission/Mission.c) |
| `0x8` | `0x8` | 8 | int[2] | <a id="f-num_cells"></a>`num_cells` | Number of cells kept, a power of two on each axis; the scene repeats over them. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`Mission::clear_all`](../../linux/game/Mission/clear_all.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-cell_size"></a>`cell_size` | Length of a cell, in metres. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x14` | `0x14` | 8 | float[2] | <a id="f-size"></a>`size` | Size of the scene, in metres. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c) |
| `0x20` | `0x1c` | 8 | [Mission_grid_agent](Mission_grid_agent.md)\*\*\* | <a id="f-cells"></a>`cells` | For each cell, the list of agents inside. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
| `0x28` | `0x20` | 8 | int[2] | <a id="f-cell_mask"></a>`cell_mask` | `num_cells` − 1, to wrap a coordinate. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x30` | `0x28` | 40 | rglPool\<[Mission_grid_agent](Mission_grid_agent.md)\*> | <a id="f-entry_pool"></a>`entry_pool` | Store of list entries. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c), [`Agent::tick`](../../linux/game/Agent/tick.c); read by [`Mission::clear_all`](../../linux/game/Mission/clear_all.c) |
