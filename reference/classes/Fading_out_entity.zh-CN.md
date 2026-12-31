# Fading_out_entity

[English](Fading_out_entity.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields) · [虚函数表](#vtable)

<a id="structure"></a>
## 数据结构

正在逐渐出现或消失的对象。

| 项目 | 内容 |
|---|---|
| 大小 | `0x38` (56) 字节，Linux 与 macOS；`0x30` (48) 字节，Windows |
| 基类 | [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md) |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 用于 | [`Mission.fading_out_entities`](Mission.zh-CN.md#f-fading_out_entities) |
| 字段 | 5 个：确定 5，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

前 `0x18` 字节来自基类 [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x18` | `0x10` | 8 | rglStrategic_entity\* | <a id="f-entity"></a>`entity` | 对应的对象。 | 确定 | 写：[`Fading_out_entity::remove_from_scene`](../../linux/game/Fading_out_entity/remove_from_scene.c), [`Fading_out_entity::set_entity`](../../linux/game/Fading_out_entity/set_entity.c)；读：[`Fading_out_entity::remove_from_scene`](../../linux/game/Fading_out_entity/remove_from_scene.c) |
| `0x20` | `0x18` | 16 | rglTimer | <a id="f-fade_timer"></a>`fade_timer` | 开始的时间。 | 确定 | 写：[`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c)；读：[`Fading_out_entity::tick`](../../linux/game/Fading_out_entity/tick.c) |
| `0x30` | `0x28` | 4 | float | <a id="f-fade_duration"></a>`fade_duration` | 持续的时间，秒。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`rglStable_vector<Fading_out_entity>::~rglStable_vector`](../../linux/third_party/rglStable_vector_Fading_out_entity/destroy_rglStable_vector.c) |
| `0x34` | `0x2c` | 1 | bool | <a id="f-remove_entity"></a>`remove_entity` | 结束后是否移除对象。 | 确定 | 写：[`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c)；读：[`Fading_out_entity::tick`](../../linux/game/Fading_out_entity/tick.c) |
| `0x35` | `0x2d` | 1 | bool | <a id="f-fade_in"></a>`fade_in` | 是否为淡入，而非淡出。 | 确定 | 写：[`Mission::add_corpse_to_fade`](../../linux/game/Mission/add_corpse_to_fade.c), [`Mission::check_corpse_movements`](../../linux/game/Mission/check_corpse_movements.c)；读：[`Fading_out_entity::tick`](../../linux/game/Fading_out_entity/tick.c) |

<a id="vtable"></a>
### 虚函数表

Linux 与 macOS 版每项 8 字节，Windows 版每项 4 字节；调用时按该偏移取函数地址。

| 偏移 | 函数 | Linux | macOS | Windows | 与基类 |
|---|---|---|---|---|---|
| `0x0` | [`Fading_out_entity::~Fading_out_entity()`](../../linux/game/Fading_out_entity/destroy_Fading_out_entity.c) | `0x1002cf0` | — | — | 重写 |
| `0x8` | [`Fading_out_entity::~Fading_out_entity()`](../../linux/game/Fading_out_entity/destroy_Fading_out_entity.2.c) | `0x1002d20` | — | `0x4a53c0` | 重写 |
| `0x10` | [`Fading_out_entity::_rgl_construct_obj()`](../../linux/game/Fading_out_entity/rgl_construct_obj.c) | `0x1002cd0` | — | — | 重写 |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | 相同 |
