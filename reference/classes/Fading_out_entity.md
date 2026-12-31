# Fading_out_entity

**English** · [简体中文](Fading_out_entity.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields) · [Virtual table](#vtable)

<a id="structure"></a>
## Structure

Something that appears or disappears gradually.

| Item | Value |
|---|---|
| Size | `0x38` (56) bytes on Linux and macOS; `0x30` (48) on Windows |
| Base class | [`rglSimple_game_object`](rglSimple_game_object.md) |
| Virtual table | yes, pointer at offset `0x0` |
| Used in | [`Mission.fading_out_entities`](Mission.md#f-fading_out_entities) |
| Fields | 5: 5 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

The first `0x18` bytes belong to the base class [`rglSimple_game_object`](rglSimple_game_object.md).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x18` | `0x10` | 8 | rglStrategic_entity\* | <a id="f-entity"></a>`entity` | The object. | certain | written by [`Fading_out_entity::remove_from_scene`](../../linux/game/Fading_out_entity/remove_from_scene.c), [`Fading_out_entity::set_entity`](../../linux/game/Fading_out_entity/set_entity.c); read by [`Fading_out_entity::remove_from_scene`](../../linux/game/Fading_out_entity/remove_from_scene.c) |
| `0x20` | `0x18` | 16 | rglTimer | <a id="f-fade_timer"></a>`fade_timer` | Start of the fading. | certain | written by [`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c); read by [`Fading_out_entity::tick`](../../linux/game/Fading_out_entity/tick.c) |
| `0x30` | `0x28` | 4 | float | <a id="f-fade_duration"></a>`fade_duration` | Length of the fading, in seconds. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`rglStable_vector<Fading_out_entity>::~rglStable_vector`](../../linux/third_party/rglStable_vector_Fading_out_entity/destroy_rglStable_vector.c) |
| `0x34` | `0x2c` | 1 | bool | <a id="f-remove_entity"></a>`remove_entity` | Whether the object is removed at the end. | certain | written by [`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c); read by [`Fading_out_entity::tick`](../../linux/game/Fading_out_entity/tick.c) |
| `0x35` | `0x2d` | 1 | bool | <a id="f-fade_in"></a>`fade_in` | Whether it appears rather than disappears. | certain | written by [`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c); read by [`Fading_out_entity::tick`](../../linux/game/Fading_out_entity/tick.c) |

<a id="vtable"></a>
### Virtual table

Entries take 8 bytes on Linux and macOS and 4 on Windows. A call takes the address of the function at this offset.

| Offset | Function | Linux | macOS | Windows | Against the base class |
|---|---|---|---|---|---|
| `0x0` | [`Fading_out_entity::~Fading_out_entity()`](../../linux/game/Fading_out_entity/destroy_Fading_out_entity.c) | `0x1002cf0` | — | — | overridden |
| `0x8` | [`Fading_out_entity::~Fading_out_entity()`](../../linux/game/Fading_out_entity/destroy_Fading_out_entity.2.c) | `0x1002d20` | — | `0x4a53c0` | overridden |
| `0x10` | [`Fading_out_entity::_rgl_construct_obj()`](../../linux/game/Fading_out_entity/rgl_construct_obj.c) | `0x1002cd0` | — | — | overridden |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | same |
