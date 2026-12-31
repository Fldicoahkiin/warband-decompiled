# Simple trigger list

**English** · [简体中文](simple_trigger_list.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

A list of triggers that have only an interval and one block. It appears in items, scene props, map icons, presentations and in `simple_triggers.txt`.

| Item | Value |
|---|---|
| Written by | `process_operations.py, save_simple_triggers` |
| Used in | [Items](item_kinds1.md), [Map icons](map_icons.md), [Presentations](presentations.md), [Scene props](scene_props.md), [Campaign simple triggers](simple_triggers.md) |

[1 Functions](#functions) · [2 Fields](#fields)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Simple_trigger_list::read(rglIO_Stream&, char const*, int)`](../../linux/game/Simple_trigger_list/read.c) | `0xede780` | `0x1008db08e` | `0x4e2300` | Reads the count and each trigger. |
| [`Simple_trigger::read(rglIO_Stream&, char const*, int)`](../../linux/game/Simple_trigger/read.c) | `0xede630` | `0x1008db268` | `0x4e1ff0` | Reads one trigger. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_triggers` | whole number | Number of triggers. | `len(triggers)` | `Simple_trigger_list+0x00` | 0 … 179 |
| `trigger` | [record](#trigger)<br>× `num_triggers` | One trigger. |  | `Simple_trigger_list+0x08`, 0xc0 bytes each |  |

<a id="trigger"></a>
### One `trigger`

One trigger.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `interval` | number | Zero or more: seconds in a scene or a presentation, game hours on the world map, between two runs. Negative: an event number, see [triggers](../triggers.md). | `trigger[0]` | `Simple_trigger+0x00` | -80 … 999 |
| `block` | [Statement block](statements.md) | What the trigger does. | `trigger[1]` | `Simple_trigger+0x08` |  |
