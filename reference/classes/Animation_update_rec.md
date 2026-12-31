# Animation_update_rec

**English** · [简体中文](Animation_update_rec.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A change of animation received from the server, kept until it is time to show it.

| Item | Value |
|---|---|
| Size | `0x18` (24) bytes on Linux and macOS; `0x18` (24) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.animation_update_recs`](Mission.md#f-animation_update_recs) |
| Fields | 5: 0 certain, 3 likely, 2 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | unsigned long long | <a id="f-frame_time"></a>`frame_time` | Mission time at which it takes effect. | likely |  |
| `0x8` | `0x8` | 4 | int | <a id="f-action_no"></a>`action_no` | Action to play. | likely |  |
| `0xc` | `0xc` | 4 | int | <a id="f-action_channel_no"></a>`action_channel_no` | Channel: 0 legs, 1 upper body. | likely |  |
| `0x10` | `0x10` | 4 | int | <a id="f-unknown_0x10"></a>`unknown_0x10` | Not seen in use. | unknown |  |
| `0x14` | `0x14` | 4 | int | <a id="f-unknown_0x14"></a>`unknown_0x14` | Not seen in use. | unknown |  |
