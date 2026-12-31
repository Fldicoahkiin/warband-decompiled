# Slots in a saved game

**English** · [简体中文](save_slots.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The slots of one object, as scripts set them. Global variables are stored the same way.

[1 Functions](#functions) · [2 Fields](#fields)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Custom_data::load_state(rglIO_Stream&)`](../../linux/game/Custom_data/load_state.c) | `0xedc080` | `0x1009dfbae` | — | Reads one list of numbers. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `num_slots` | `i32` | Number of slots, up to the highest one that was used. | [`Custom_data+0x08`](../classes/Custom_data.md) (vector) |
| `slot` | `i64`<br>× `num_slots` | Value of a slot. |  |
