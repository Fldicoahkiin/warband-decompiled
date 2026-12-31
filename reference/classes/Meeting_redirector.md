# Meeting_redirector

**English** · [简体中文](Meeting_redirector.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

What happens when the player's party meets another one: which menu opens. One global object, `meeting_redirector`.

| Item | Value |
|---|---|
| Size | `0xc` (12) bytes on Linux and macOS; `0xc` (12) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 3: 1 certain, 2 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 1 | bool | <a id="f-active"></a>`active` | Whether a meeting is to be handled. | likely | written by [`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c); read by [`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-map_event_no"></a>`map_event_no` | Battle that was met, or −1. | likely |  |
| `0x8` | `0x8` | 4 | int | <a id="f-menu_no"></a>`menu_no` | Menu that opens. | certain | read by [`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
