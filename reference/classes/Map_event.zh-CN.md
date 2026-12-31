# Map_event

[English](Map_event.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields) · [虚函数表](#vtable)

<a id="structure"></a>
## 数据结构

大地图上部队之间自动进行的战斗。

| 项目 | 内容 |
|---|---|
| 大小 | `0x130` (304) 字节，Linux 与 macOS；`0x118` (280) 字节，Windows |
| 基类 | [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md) |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 用于 | [`Game.map_events`](Game.zh-CN.md#f-map_events) |
| 字段 | 19 个：确定 17，推断 1，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

前 `0x14` 字节来自基类 [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x14` | `0x10` | 4 | int | <a id="f-type"></a>`type` | 事件的种类；0 为战斗。 | 确定 | 写：[`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0x18` | `0x14` | 152 | rglString | <a id="f-extra_text"></a>`extra_text` | 旁边显示的文字。 | 确定 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xb0` | `0xa4` | 8 | rglVec2 | <a id="f-position"></a>`position` | 在大地图上的位置。 | 确定 | 写：[`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0xb8` | `0xac` | 8 | rglVec2 | <a id="f-land_position"></a>`land_position` | 最近的陆地位置。 | 确定 | 读：[`Party::tick`](../../linux/game/Party/tick.c) |
| `0xc0` | `0xb4` | 8 | float[2] | <a id="f-direction"></a>`direction` | 双方对峙的方向，单位向量。 | 推断 | 写：[`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xc8` | `0xbc` | 4 | float | <a id="f-height"></a>`height` | 该处地面高度。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c)；读：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0xcc` | `0xc0` | 4 | float | <a id="f-radius"></a>`radius` | 在大地图上的半径。 | 确定 | 写：[`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`Party::tick`](../../linux/game/Party/tick.c) |
| `0xd0` | `0xc4` | 4 | float | <a id="f-age"></a>`age` | 已持续的时间。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c)；读：[`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `0xd8` | `0xc8` | 8 | rglQuad\* | <a id="f-quad"></a>`quad` | 所在的大地图面。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c)；读：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0xe0` | `0xcc` | 8 | rglQuad\* | <a id="f-land_quad"></a>`land_quad` | `land_position` 所在的大地图面。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c)；读：[`Party::update_behavior`](../../linux/game/Party/update_behavior.c) |
| `0xe8` | `0xd0` | 8 | rglStrategic_entity\* | <a id="f-entity"></a>`entity` | 可见图标。 | 确定 | 写：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c)；读：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0xf0` | `0xd4` | 4 | int | <a id="f-attacker_party_no"></a>`attacker_party_no` | 进攻方的主部队。 | 确定 | 写：[`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0xf4` | `0xd8` | 4 | int | <a id="f-defender_party_no"></a>`defender_party_no` | 防守方的主部队。 | 确定 | 写：[`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c) |
| `0xf8` | `0xe0` | 16 | rglTimer | <a id="f-simulation_timer"></a>`simulation_timer` | 上一轮结算的时间。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::tick`](../../linux/game/Map_event/tick.c)；读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x108` | `0xf0` | 4 | float | <a id="f-simulation_time"></a>`simulation_time` | 距下一轮结算的时间。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::tick`](../../linux/game/Map_event/tick.c)；读：[`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `0x10c` | `0xf4` | 4 | int | <a id="f-unknown_0x10c"></a>`unknown_0x10c` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0x110` | `0xf8` | 4 | int | <a id="f-num_troops"></a>`num_troops` | 参战人数；同时决定图标大小与音效。 | 确定 | 写：[`Game::add_battle`](../../linux/game/Game/add_battle.c)；读：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0x118` | `0x100` | 16 | rglTimer | <a id="f-sound_timer"></a>`sound_timer` | 上一次音效的时间。 | 确定 | 写：[`Map_event::tick`](../../linux/game/Map_event/tick.c)；读：[`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `0x128` | `0x110` | 4 | int | <a id="f-sound_channel"></a>`sound_channel` | 声音通道，没有时为 −1。 | 确定 | 写：[`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c)；读：[`Map_event::tick`](../../linux/game/Map_event/tick.c) |

<a id="vtable"></a>
### 虚函数表

Linux 与 macOS 版每项 8 字节，Windows 版每项 4 字节；调用时按该偏移取函数地址。

| 偏移 | 函数 | Linux | macOS | Windows | 与基类 |
|---|---|---|---|---|---|
| `0x0` | [`Map_event::~Map_event()`](../../linux/game/Map_event/destroy_Map_event.c) | `0xe76680` | — | — | 重写 |
| `0x8` | [`Map_event::~Map_event()`](../../linux/game/Map_event/destroy_Map_event.2.c) | `0xe76690` | — | `0x46bb60` | 重写 |
| `0x10` | [`Map_event::_rgl_construct_obj()`](../../linux/game/Map_event/rgl_construct_obj.c) | `0xe76760` | — | `0x542ee0` | 重写 |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | 相同 |
