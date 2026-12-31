# Mission_template

**English** · [简体中文](Mission_template.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A mission template, one entry of `mission_templates.txt`: who comes in where, and the triggers that run.

| Item | Value |
|---|---|
| Size | `0x208` (520) bytes on Linux and macOS; `0x1d8` (472) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 8: 7 certain, 0 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-id"></a>`id` | Name, `mt_…`. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-name"></a>`name` | Second name in the file. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x130` | `0x120` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `mtf_…` flags. | certain | read by [`Tactical_window::update_focus_object`](../../linux/game/Tactical_window/update_focus_object.c) |
| `0x138` | `0x124` | 152 | rglString | <a id="f-description"></a>`description` | Text of the entry. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x1d0` | `0x1b4` | 8 | [Mission_template_group](Mission_template_group.md)\* | <a id="f-groups"></a>`groups` | Its groups of troops. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x1d8` | `0x1b8` | 4 | int | <a id="f-num_groups"></a>`num_groups` | How many there are. | certain | read by [`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x1dc` | `0x1bc` | 16 | int[4] | <a id="f-unknown_0x1dc"></a>`unknown_0x1dc` | Four numbers; the first is compared with [`Meta_mission.battle_advantage`](Meta_mission.md#f-battle_advantage). | unknown | read by [`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x1f0` | `0x1cc` | 24 | Trigger_list | <a id="f-triggers"></a>`triggers` | Its triggers. | certain | read by [`Server_network::disconnect_player_immediate`](../../linux/game/Server_network/disconnect_player_immediate.c) |
