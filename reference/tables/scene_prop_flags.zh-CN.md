# 场景物件标志

[English](scene_prop_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`scene_props.txt`](../formats/scene_props.zh-CN.md) 里场景物件的标志，最低字节是种类。

[1 种类](#types) · [2 标志](#flags)

<a id="types"></a>
## 1 种类

“从一面挡”指只有撞到朝着物件自身 −y 方向那一面时才被挡住。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00` | `—` | 有碰撞体时，从各个方向挡住所有人 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x05` | `sokf_type_container` | 箱子：挡住所有人，使用时打开场景文件里 `var_id_1` 所写兵种的物品栏 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Agent::can_use_item`](../../linux/game/Agent/can_use_item.c), [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
| `0x08` | `sokf_type_ai_limiter` | 只挡电脑控制的人和马，从一面挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x09` | `sokf_type_barrier` | 挡住所有人，从一面挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0a` | `sokf_type_barrier_leave` | 从各个方向挡住所有人，玩家对它按使用键可以离开场景 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Agent::can_use_item`](../../linux/game/Agent/can_use_item.c) |
| `0x0b` | `sokf_type_ladder` | 梯子：再陡也能爬 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0c` | `sokf_type_barrier3d` | 挡住所有人，从各个方向挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0d` | `sokf_type_player_limiter` | 只挡不是电脑控制的人，从一面挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |
| `0x0e` | `sokf_type_ai_limiter3d` | 只挡电脑控制的人和马，从各个方向挡 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`MyAgentPointCollector::addCdPoint`](../../linux/game/MyAgentPointCollector/addCdPoint.c) |

<a id="flags"></a>
## 2 标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000100` | `sokf_add_fire` | 程序不检查。火焰由触发器 `ti_on_init_scene_prop` 用 `particle_system_add_new` 加上。 | — |
| `0x00000200` | `sokf_add_smoke` | 程序不检查 | — |
| `0x00000400` | `sokf_add_light` | 程序不检查 | — |
| `0x00000800` | `sokf_show_hit_point_bar` | 玩家对着它时显示耐久条 | [`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
| `0x00001000` | `sokf_place_at_origin` | 不论场景文件把它放在哪里，都移到场景的原点 | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x00002000` | `sokf_dynamic` | 不产生场景的固定影子，除非有 `sokf_enforce_shadows` | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00004000` | `sokf_invisible` | 不显示，编辑模式除外；碰撞体仍在，但投射物和镜头可以穿过。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00008000` | `sokf_destructible` | 可以受损，耐久降到 0 时运行触发器 `ti_on_scene_prop_destroy`。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`prop_instance_receive_damage`](../../linux/game/Operation/run/1877_prop_instance_receive_damage.c) |
| `0x00010000` | `sokf_moveable` | 可以由脚本移动，站在上面的人跟着动。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c), [`Mission_object::set_mob_position`](../../linux/game/Mission_object/set_mob_position.c) |
| `0x00020000` | `sokf_face_player` | 始终朝向镜头 *（推断）* | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00040000` | `sokf_dynamic_physics` | 按物理规则运动，只在单人游戏里有效。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00080000` | `sokf_missiles_not_attached` | 用于可移动、受物理驱动或可摧毁的物件：投射物不会插在上面，直接消失 | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Missile::stick_and_remove_missile`](../../linux/game/Missile/stick_and_remove_missile.c) |
| `0x00100000` | `sokf_enforce_shadows` | 虽然可移动，仍产生场景的固定影子。这一位也是耐久值的最低位，见下。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x00200000` | `sokf_dont_move_agent_over` | 移动时不带动站在上面的人。这一位也属于耐久值。 | [`Mission_object::set_mob_position`](../../linux/game/Mission_object/set_mob_position.c) |
| `0x01000000` | `sokf_handle_as_flora` | 有多级精度的模型按植被的方式合并绘制。这一位也属于耐久值。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x02000000` | `sokf_static_movement` | 移动时不把人推开。这一位也属于耐久值。 *（推断）* | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0x0ff00000` | `spr_hit_points(n)` | 耐久，0 到 255，写在第 20 到 27 位。模块系统把它另写成[单独的一个字段](../formats/scene_props.zh-CN.md)，程序读的是那个字段；但这些位仍留在标志里，写了耐久的物件可能无意中打开上面四个标志。 | [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
| `0xff0000000` | `spr_use_time(n)` | 需要按住使用键的秒数，0 到 255，写在第 28 到 35 位 | [`Server_network::process_start_stop_using_item_event`](../../linux/game/Server_network/process_start_stop_using_item_event.c) |
