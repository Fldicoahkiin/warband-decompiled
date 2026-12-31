# Agent_group

**English** · [简体中文](Agent_group.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

The orders of one team, or of one squad in the captain mode of multiplayer, split into divisions.

| Item | Value |
|---|---|
| Size | `0x20` (32) bytes on Linux and macOS; `0x14` (20) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.groups`](Mission.md#f-groups) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-group_no"></a>`group_no` | Number of the team or squad. | certain | written by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c); read by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x8` | `0x4` | 24 | std::vector\<[Agent_group_class](Agent_group_class.md)> | <a id="f-divisions"></a>`divisions` | Nine divisions, 0 to 8: infantry, archers, cavalry and six free ones. | certain | written by [`ZNSt6vectorI17Agent_group_classSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_`](../../linux/third_party/_functions/ZNSt6vectorI17Agent_group_classSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT.c), [`Mission::Mission`](../../linux/game/Mission/Mission.c); read by [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c) |
