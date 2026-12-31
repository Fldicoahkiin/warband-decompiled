# Mission_object_kind

[English](Mission_object_kind.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

场景物件的种类，对应 `scene_props.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0x118` (280) 字节，Linux 与 macOS；`0xf0` (240) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 10 个：确定 9，推断 0，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`spr_…`。 | 确定 | 读：[`Mission::add_mission_object`](../../linux/game/Mission/add_mission_object.c) |
| `0x98` | `0x90` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `sokf_…` 标志；第 20–27 位为耐久，第 28–35 位为使用时间。 | 确定 | 读：[`Tactical_window::update_focus_object`](../../linux/game/Tactical_window/update_focus_object.c) |
| `0xa0` | `0x98` | 4 | int | <a id="f-hit_points"></a>`hit_points` | 新实例的耐久。 | 确定 | 写：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c)；读：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c) |
| `0xa4` | `0x9c` | 40 | float[10] | <a id="f-unknown_0xa4"></a>`unknown_0xa4` | 十个数；未发现使用。 | 未知 |  |
| `0xd0` | `0xc4` | 8 | rglMeta_mesh\* | <a id="f-meta_mesh"></a>`meta_mesh` | 可见网格。 | 确定 | 写：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c)；读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0xd8` | `0xc8` | 8 | rglBody\* | <a id="f-body"></a>`body` | 碰撞体。 | 确定 | 写：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c)；读：[`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0xe0` | `0xcc` | 8 | rglBody_part\* | <a id="f-body_part"></a>`body_part` | 该碰撞体的第一个部件。 | 确定 | 写：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c)；读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0xe8` | `0xd0` | 16 | rglVec3 | <a id="f-b_center"></a>`b_center` | 物件的中心。 | 确定 | 写：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c)；读：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0xf8` | `0xe0` | 4 | float | <a id="f-b_diameter"></a>`b_diameter` | 物件的直径，米。 | 确定 | 写：[`Mission_object_kind::read`](../../linux/game/Mission_object_kind/read.c)；读：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x100` | `0xe4` | 24 | Simple_trigger_list | <a id="f-triggers"></a>`triggers` | 触发器，如 `ti_on_init_scene_prop`。 | 确定 | 读：[`Server_network::process_start_stop_using_item_event`](../../linux/game/Server_network/process_start_stop_using_item_event.c) |
