# Control_stream_element

**English** · [简体中文](Control_stream_element.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Controls the AI decided on, waiting until the reaction time has passed.

| Item | Value |
|---|---|
| Size | `0x30` (48) bytes on Linux and macOS; `0x30` (48) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent_ai.queued_actions`](Agent_ai.md#f-queued_actions) |
| Fields | 2: 0 certain, 2 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 40 | [Control_rec](Control_rec.md) | <a id="f-control"></a>`control` | The controls. | likely |  |
| `0x28` | `0x28` | 8 | unsigned long long | <a id="f-frame_time"></a>`frame_time` | Mission time at which they take effect. | likely |  |
