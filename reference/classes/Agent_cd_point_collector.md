# Agent_cd_point_collector

**English** · [简体中文](Agent_cd_point_collector.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Havok object that is told about every contact while an agent moves. Derived from `hkpAllCdPointCollector` of Havok, whose members come first.

| Item | Value |
|---|---|
| Size | `0x230` (560) bytes on Linux and macOS; `0x1b0` (432) on Windows |
| Base class | none |
| Virtual table | yes, pointer at offset `0x0` |
| Used in | [`Agent.cast_point_collector`](Agent.md#f-cast_point_collector), [`Agent.start_point_collector`](Agent.md#f-start_point_collector) |
| Fields | 8: 5 certain, 3 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | void\*\* | `vtable` | Pointer to the virtual table. | certain | |
| `0x8` | `0x4` | 4 | float | <a id="f-early_out_distance"></a>`early_out_distance` | Havok: contacts further away than this are ignored. | certain | written by [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x10` | `0x8` | 8 | [hkpRootCdPoint](hkpRootCdPoint.md)\* | <a id="f-hits_data"></a>`hits_data` | Havok: the contacts gathered. | certain | read by [`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.c) |
| `0x18` | `0xc` | 4 | int | <a id="f-num_hits"></a>`num_hits` | Havok: how many. | certain | written by [`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.c), [`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.2.c) |
| `0x1c` | `0x10` | 4 | int | <a id="f-hits_capacity"></a>`hits_capacity` | Havok: room for how many; the top bits are flags. | certain | read by [`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.c) |
| `0x20` | `0x20` | 512 | [hkpRootCdPoint](hkpRootCdPoint.md)[8] | <a id="f-hits_storage"></a>`hits_storage` | Havok: room for the first eight. | likely |  |
| `0x220` | `0x1a0` | 1 | bool | <a id="f-is_bot"></a>`is_bot` | Whether the agent is controlled by the AI. | likely | written by [`Agent::create_havok_physics`](../../linux/game/Agent/create_havok_physics.c) |
| `0x221` | `0x1a1` | 1 | bool | <a id="f-is_horse"></a>`is_horse` | Whether the agent is a horse. | likely | written by [`Agent::create_havok_physics`](../../linux/game/Agent/create_havok_physics.c) |
| `0x228` | `0x1a4` | 8 | [Agent](Agent.md)\* | <a id="f-agent"></a>`agent` | The agent. | certain | written by [`Agent::create_havok_physics`](../../linux/game/Agent/create_havok_physics.c) |
