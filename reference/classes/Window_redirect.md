# Window_redirect

**English** · [简体中文](Window_redirect.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A window that is to open next.

| Item | Value |
|---|---|
| Size | `0x8` (8) bytes on Linux and macOS; `0x8` (8) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.window_redirects`](Game.md#f-window_redirects) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-window_type"></a>`window_type` | Kind of the window. | certain | written by [`ZNSt6vectorI18Window_change_infoSaIS0_EE12emplace_backIIS0_EEEvDpOT_`](../../linux/third_party/_functions/ZNSt6vectorI18Window_change_infoSaIS0_EE12emplace_backIIS0_EEEvDpOT.c); read by [`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-presentation_no"></a>`presentation_no` | Presentation or object it is about. | certain | read by [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
