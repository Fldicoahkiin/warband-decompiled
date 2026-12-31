# Agent_ai_path_point

**English** · [简体中文](Agent_ai_path_point.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One point of a path along the AI mesh.

| Item | Value |
|---|---|
| Size | `0x18` (24) bytes on Linux and macOS; `0x10` (16) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent_ai.path_points`](Agent_ai.md#f-path_points) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 12 | rglTrueVec3 | <a id="f-position"></a>`position` | The point, in the world, in metres. | certain | written by [`Agent::compute_path`](../../linux/game/Agent/compute_path.c); read by [`Agent::compute_path`](../../linux/game/Agent/compute_path.c) |
| `0x10` | `0xc` | 8 | rglAI_mesh_edge\* | <a id="f-edge"></a>`edge` | Edge of the AI mesh crossed at this point. | certain | written by [`Agent::compute_path`](../../linux/game/Agent/compute_path.c); read by [`Agent::compute_path`](../../linux/game/Agent/compute_path.c) |
