# rglSimple_game_object

**English** · [简体中文](rglSimple_game_object.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields) · [Virtual table](#vtable)

<a id="structure"></a>
## Structure

Base of everything kept in a block list of the engine: agents, missiles, scene props, scenes.

| Item | Value |
|---|---|
| Size | `0x18` (24) bytes on Linux and macOS; `0x10` (16) on Windows |
| Base class | none |
| Derived classes | [`Agent`](Agent.md), [`Fading_out_entity`](Fading_out_entity.md), [`Map_event`](Map_event.md), [`Missile`](Missile.md), [`Mission_object`](Mission_object.md), [`Site`](Site.md) |
| Virtual table | yes, pointer at offset `0x0` |
| Fields | 3: 3 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | void\*\* | `vtable` | Pointer to the [virtual table](#vtable). | certain | |
| `0x8` | `0x4` | 4 | int | <a id="f-valid"></a>`valid` | Whether this place of the list is in use: 0 free, 1 in use. | certain | written by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::start_new_party_encounter_mission`](../../linux/game/Mission/start_new_party_encounter_mission.c); read by [`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0xc` | `0x8` | 4 | int | <a id="f-no"></a>`no` | Its number in the list, by which scripts know it. | certain | written by [`Mission::copy_mission_objects_to_scene`](../../linux/game/Mission/copy_mission_objects_to_scene.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c); read by [`rglMeta_mesh::tick_particle_systems`](../../linux/engine/rglMeta_mesh/tick_particle_systems.c) |
| `0x10` | `0xc` | 4 | int | <a id="f-sequence"></a>`sequence` | Counts everything ever put into the list, to tell a new object from an old one at the same place. | certain | written by [`Game::add_battle`](../../linux/game/Game/add_battle.c), [`Mission::add_mission_object`](../../linux/game/Mission/add_mission_object.c); read by [`void std::vector<Mission_object, std::allocator<Mission_object>>::_M_emplace_back_aux<Mission_object const&>`](../../linux/third_party/vector_Mission_object_std_allocator_Mission_object/M_emplace_back_aux_Mission_object_const.2.c) |

<a id="vtable"></a>
### Virtual table

Entries take 8 bytes on Linux and macOS and 4 on Windows. A call takes the address of the function at this offset.

| Offset | Function | Linux | macOS | Windows |
|---|---|---|---|---|
| `0x0` | [`rglSimple_game_object::~rglSimple_game_object()`](../../linux/engine/rglSimple_game_object/destroy_rglSimple_game_object.c) | `0xe690c0` | — | — |
| `0x8` | [`rglSimple_game_object::~rglSimple_game_object()`](../../linux/engine/rglSimple_game_object/destroy_rglSimple_game_object.2.c) | `0xe69100` | — | `0x455cd0` |
| `0x10` | [`rglSimple_game_object::_rgl_construct_obj()`](../../linux/engine/rglSimple_game_object/rgl_construct_obj.c) | `0xe690d0` | — | — |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — |
