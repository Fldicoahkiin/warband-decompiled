# Track

[English](Track.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

部队在大地图上留下的足迹，可通过跟踪技能发现。

| 项目 | 内容 |
|---|---|
| 大小 | `0x5c` (92) 字节，Linux 与 macOS；`0x5c` (92) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.tracks`](Game.zh-CN.md#f-tracks) |
| 字段 | 5 个：确定 5，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 16 | rglVec3 | <a id="f-position"></a>`position` | 在大地图上的位置。 | 确定 | 写：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::add_track`](../../linux/game/Game/add_track.c)；读：[`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-rotation"></a>`rotation` | 方向，弧度。 | 确定 | 写：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::add_track`](../../linux/game/Game/add_track.c)；读：[`Game::get_track_frame`](../../linux/game/Game/get_track_frame.c) |
| `0x14` | `0x14` | 4 | float | <a id="f-age"></a>`age` | 存在的时间，小时。 | 确定 | 写：[`Game::tick`](../../linux/game/Game/tick.c)；读：[`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c) |
| `0x18` | `0x18` | 4 | unsigned int | <a id="f-flags"></a>`flags` | 部队规模、阵营或模板，以及是否已被发现。 | 确定 | 写：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::add_track`](../../linux/game/Game/add_track.c)；读：[`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c) |
| `0x1c` | `0x1c` | 64 | rglMatrix_frame | <a id="f-frame"></a>`frame` | 贴合地面的位置与旋转，供绘制使用。 | 确定 | 写：[`Game::get_track_frame`](../../linux/game/Game/get_track_frame.c), [`Map_event::terminate`](../../linux/game/Map_event/terminate.c)；读：[`Game::get_track_frame`](../../linux/game/Game/get_track_frame.c) |
