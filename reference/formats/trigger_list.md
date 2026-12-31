# Trigger list

**English** · [简体中文](trigger_list.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

A list of triggers with conditions and consequences. It appears in `mission_templates.txt` and in `triggers.txt`.

| Item | Value |
|---|---|
| Written by | `process_mission_tmps.py, save_triggers; process_dialogs.py, save_triggers` |
| Used in | [Mission templates](mission_templates.md), [Campaign triggers](triggers.md) |

[1 Functions](#functions) · [2 Fields](#fields)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Trigger_list::read(rglIO_Stream&, char const*)`](../../linux/game/Trigger_list/read.c) | `0xede130` | — | — | Reads the count and each trigger. |
| [`Trigger::read(rglIO_Stream&, char const*, int)`](../../linux/game/Trigger/read.c) | `0xeddd70` | `0x1009e0690` | `0x571fc0` | Reads one trigger. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_triggers` | whole number | Number of triggers. | `len(triggers)` | `Trigger_list+0x00` | 0 … 170 |
| `trigger` | [record](#trigger)<br>× `num_triggers` | One trigger. |  | `Trigger_list+0x08`, 0x190 bytes each |  |

<a id="trigger"></a>
### One `trigger`

One trigger.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `check_interval` | number | Time between two checks of the conditions: seconds in a scene, game hours on the world map. Negative: an event number, see [triggers](../triggers.md). | `trigger[0]` | `Trigger+0x00` | -71 … 999 |
| `delay_interval` | number | Time between the conditions becoming true and the consequences running. | `trigger[1]` | `Trigger+0x04` | 0 … 180 |
| `rearm_interval` | number | Time after the consequences before the trigger may fire again. `100000000.0` is `ti_once`: it never fires again. | `trigger[2]` | `Trigger+0x08` | -75 … 1e+08 |
| `conditions` | [Statement block](statements.md) | The conditions. An empty block is always true. | `trigger[3]` | `Trigger+0x10` |  |
| `consequences` | [Statement block](statements.md) | The consequences. | `trigger[4]` | `Trigger+0xb8` |  |
