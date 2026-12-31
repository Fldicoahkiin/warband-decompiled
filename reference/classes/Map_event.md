# Map_event

**English** · [简体中文](Map_event.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields) · [Virtual table](#vtable)

<a id="structure"></a>
## Structure

A battle between parties on the campaign map that runs by itself.

| Item | Value |
|---|---|
| Size | `0x130` (304) bytes on Linux and macOS; `0x118` (280) on Windows |
| Base class | [`rglSimple_game_object`](rglSimple_game_object.md) |
| Virtual table | yes, pointer at offset `0x0` |
| Used in | [`Game.map_events`](Game.md#f-map_events) |
| Fields | 19: 17 certain, 1 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

The first `0x14` bytes belong to the base class [`rglSimple_game_object`](rglSimple_game_object.md).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x14` | `0x10` | 4 | int | <a id="f-type"></a>`type` | Kind of the event; 0 a battle. | certain | written by [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0x18` | `0x14` | 152 | rglString | <a id="f-extra_text"></a>`extra_text` | Text beside it. | certain | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xb0` | `0xa4` | 8 | rglVec2 | <a id="f-position"></a>`position` | Place on the map. | certain | written by [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0xb8` | `0xac` | 8 | rglVec2 | <a id="f-land_position"></a>`land_position` | Nearest place on land. | certain | read by [`Party::tick`](../../linux/game/Party/tick.c) |
| `0xc0` | `0xb4` | 8 | float[2] | <a id="f-direction"></a>`direction` | Unit vector along which the two sides stand. | likely | written by [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xc8` | `0xbc` | 4 | float | <a id="f-height"></a>`height` | Height of the ground there. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c); read by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0xcc` | `0xc0` | 4 | float | <a id="f-radius"></a>`radius` | Radius on the map. | certain | written by [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c), [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`Party::tick`](../../linux/game/Party/tick.c) |
| `0xd0` | `0xc4` | 4 | float | <a id="f-age"></a>`age` | How long it has lasted. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c); read by [`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `0xd8` | `0xc8` | 8 | rglQuad\* | <a id="f-quad"></a>`quad` | Face of the map it stands on. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c); read by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0xe0` | `0xcc` | 8 | rglQuad\* | <a id="f-land_quad"></a>`land_quad` | Face of the map at `land_position`. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c); read by [`Party::update_behavior`](../../linux/game/Party/update_behavior.c) |
| `0xe8` | `0xd0` | 8 | rglStrategic_entity\* | <a id="f-entity"></a>`entity` | Visible icon. | certain | written by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c); read by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0xf0` | `0xd4` | 4 | int | <a id="f-attacker_party_no"></a>`attacker_party_no` | Party that leads the attack. | certain | written by [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0xf4` | `0xd8` | 4 | int | <a id="f-defender_party_no"></a>`defender_party_no` | Party that leads the defence. | certain | written by [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c) |
| `0xf8` | `0xe0` | 16 | rglTimer | <a id="f-simulation_timer"></a>`simulation_timer` | Time of the last round. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::tick`](../../linux/game/Map_event/tick.c); read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x108` | `0xf0` | 4 | float | <a id="f-simulation_time"></a>`simulation_time` | Time until the next round. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::tick`](../../linux/game/Map_event/tick.c); read by [`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `0x10c` | `0xf4` | 4 | int | <a id="f-unknown_0x10c"></a>`unknown_0x10c` | Set to 0 at the start; no other use was found. | unknown | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c) |
| `0x110` | `0xf8` | 4 | int | <a id="f-num_troops"></a>`num_troops` | Men in the battle; also decides the size of the icon and the sound. | certain | written by [`Game::add_battle`](../../linux/game/Game/add_battle.c); read by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0x118` | `0x100` | 16 | rglTimer | <a id="f-sound_timer"></a>`sound_timer` | Time of the last sound. | certain | written by [`Map_event::tick`](../../linux/game/Map_event/tick.c); read by [`Map_event::tick`](../../linux/game/Map_event/tick.c) |
| `0x128` | `0x110` | 4 | int | <a id="f-sound_channel"></a>`sound_channel` | Sound channel, or −1. | certain | written by [`Map_event::start_up`](../../linux/game/Map_event/start_up.c), [`Map_event::_rgl_construct_obj`](../../linux/game/Map_event/rgl_construct_obj.c); read by [`Map_event::tick`](../../linux/game/Map_event/tick.c) |

<a id="vtable"></a>
### Virtual table

Entries take 8 bytes on Linux and macOS and 4 on Windows. A call takes the address of the function at this offset.

| Offset | Function | Linux | macOS | Windows | Against the base class |
|---|---|---|---|---|---|
| `0x0` | [`Map_event::~Map_event()`](../../linux/game/Map_event/destroy_Map_event.c) | `0xe76680` | — | — | overridden |
| `0x8` | [`Map_event::~Map_event()`](../../linux/game/Map_event/destroy_Map_event.2.c) | `0xe76690` | — | `0x46bb60` | overridden |
| `0x10` | [`Map_event::_rgl_construct_obj()`](../../linux/game/Map_event/rgl_construct_obj.c) | `0xe76760` | — | `0x542ee0` | overridden |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | same |
