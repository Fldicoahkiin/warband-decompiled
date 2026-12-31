# Mission_object_kind

**English** · [简体中文](Mission_object_kind.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A kind of scene prop, one entry of `scene_props.txt`.

| Item | Value |
|---|---|
| Size | `0x118` (280) bytes on Linux and macOS; `0xf0` (240) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 10: 9 certain, 0 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-id"></a>`id` | Name, `spr_…`. | certain | read by [`Mission::add_mission_object`](../../linux/game/Mission/add_mission_object.c) |
| `0x98` | `0x90` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `sokf_…` flags; bits 20–27 hit points, bits 28–35 time of use. | certain | read by [`Tactical_window::update_focus_object`](../../linux/game/Tactical_window/update_focus_object.c) |
| `0xa0` | `0x98` | 4 | int | <a id="f-hit_points"></a>`hit_points` | Hit points of a new instance. | certain | written by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c); read by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c) |
| `0xa4` | `0x9c` | 40 | float[10] | <a id="f-unknown_0xa4"></a>`unknown_0xa4` | Ten numbers; not seen in use. | unknown |  |
| `0xd0` | `0xc4` | 8 | rglMeta_mesh\* | <a id="f-meta_mesh"></a>`meta_mesh` | Visible mesh. | certain | written by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c); read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0xd8` | `0xc8` | 8 | rglBody\* | <a id="f-body"></a>`body` | Collision body. | certain | written by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c); read by [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0xe0` | `0xcc` | 8 | rglBody_part\* | <a id="f-body_part"></a>`body_part` | First part of that body. | certain | written by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c); read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0xe8` | `0xd0` | 16 | rglVec3 | <a id="f-b_center"></a>`b_center` | Centre of the object. | certain | written by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c); read by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0xf8` | `0xe0` | 4 | float | <a id="f-b_diameter"></a>`b_diameter` | Diameter of the object, in metres. | certain | written by [`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c); read by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x100` | `0xe4` | 24 | Simple_trigger_list | <a id="f-triggers"></a>`triggers` | Its triggers, `ti_on_init_scene_prop` and others. | certain | read by [`Server_network::process_start_stop_using_item_event`](../../linux/game/Server_network/process_start_stop_using_item_event.c) |
