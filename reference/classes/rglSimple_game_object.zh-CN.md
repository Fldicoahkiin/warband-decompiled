# rglSimple_game_object

[English](rglSimple_game_object.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields) · [虚函数表](#vtable)

<a id="structure"></a>
## 数据结构

存放在引擎分块列表中的各类对象的基类：单位、投射物、场景物件、场景定义。

| 项目 | 内容 |
|---|---|
| 大小 | `0x18` (24) 字节，Linux 与 macOS；`0x10` (16) 字节，Windows |
| 基类 | 无 |
| 派生类 | [`Agent`](Agent.zh-CN.md), [`Fading_out_entity`](Fading_out_entity.zh-CN.md), [`Map_event`](Map_event.zh-CN.md), [`Missile`](Missile.zh-CN.md), [`Mission_object`](Mission_object.zh-CN.md), [`Site`](Site.zh-CN.md) |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 字段 | 3 个：确定 3，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | void\*\* | `vtable` | 指向[虚函数表](#vtable)。 | 确定 | |
| `0x8` | `0x4` | 4 | int | <a id="f-valid"></a>`valid` | 列表的该位置是否在使用：0 空闲，1 使用中。 | 确定 | 写：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::start_new_party_encounter_mission`](../../linux/game/Mission/start_new_party_encounter_mission.c)；读：[`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0xc` | `0x8` | 4 | int | <a id="f-no"></a>`no` | 在列表中的编号，脚本以此指代它。 | 确定 | 写：[`Mission::copy_mission_objects_to_scene`](../../linux/game/Mission/copy_mission_objects_to_scene.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c)；读：[`rglMeta_mesh::tick_particle_systems`](../../linux/engine/rglMeta_mesh/tick_particle_systems.c) |
| `0x10` | `0xc` | 4 | int | <a id="f-sequence"></a>`sequence` | 放入列表的对象总计数，用于区分同一位置上先后的不同对象。 | 确定 | 写：[`Game::add_battle`](../../linux/game/Game/add_battle.c), [`Mission::add_mission_object`](../../linux/game/Mission/add_mission_object.c)；读：[`void std::vector<Mission_object, std::allocator<Mission_object>>::_M_emplace_back_aux<Mission_object const&>`](../../linux/third_party/vector_Mission_object_std_allocator_Mission_object/M_emplace_back_aux_Mission_object_const.2.c) |

<a id="vtable"></a>
### 虚函数表

Linux 与 macOS 版每项 8 字节，Windows 版每项 4 字节；调用时按该偏移取函数地址。

| 偏移 | 函数 | Linux | macOS | Windows |
|---|---|---|---|---|
| `0x0` | [`rglSimple_game_object::~rglSimple_game_object()`](../../linux/engine/rglSimple_game_object/destroy_rglSimple_game_object.c) | `0xe690c0` | — | — |
| `0x8` | [`rglSimple_game_object::~rglSimple_game_object()`](../../linux/engine/rglSimple_game_object/destroy_rglSimple_game_object.2.c) | `0xe69100` | — | `0x455cd0` |
| `0x10` | [`rglSimple_game_object::_rgl_construct_obj()`](../../linux/engine/rglSimple_game_object/rgl_construct_obj.c) | `0xe690d0` | — | — |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — |
