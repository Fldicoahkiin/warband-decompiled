# Track

**English** · [简体中文](Track.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A footprint on the campaign map, left by a party and found with the tracking skill.

| Item | Value |
|---|---|
| Size | `0x5c` (92) bytes on Linux and macOS; `0x5c` (92) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.tracks`](Game.md#f-tracks) |
| Fields | 5: 5 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 16 | rglVec3 | <a id="f-position"></a>`position` | Place on the map. | certain | written by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::add_track`](../../linux/game/Game/add_track.c); read by [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-rotation"></a>`rotation` | Direction, in radians. | certain | written by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::add_track`](../../linux/game/Game/add_track.c); read by [`Game::get_track_frame`](../../linux/game/Game/get_track_frame.c) |
| `0x14` | `0x14` | 4 | float | <a id="f-age"></a>`age` | Age, in hours. | certain | written by [`Game::tick`](../../linux/game/Game/tick.c); read by [`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c) |
| `0x18` | `0x18` | 4 | unsigned int | <a id="f-flags"></a>`flags` | Size of the party, faction or template, and whether it was found. | certain | written by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::add_track`](../../linux/game/Game/add_track.c); read by [`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c) |
| `0x1c` | `0x1c` | 64 | rglMatrix_frame | <a id="f-frame"></a>`frame` | Place and rotation on the ground, ready to be drawn. | certain | written by [`Game::get_track_frame`](../../linux/game/Game/get_track_frame.c), [`Map_event::terminate`](../../linux/game/Map_event/terminate.c); read by [`Game::get_track_frame`](../../linux/game/Game/get_track_frame.c) |
