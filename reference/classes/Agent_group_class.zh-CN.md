# Agent_group_class

[English](Agent_group_class.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一个分队：由谁带领、收到什么命令、队形位于何处。`team_give_order` 与命令按键修改这个结构，成员在做决定时读取它。

| 项目 | 内容 |
|---|---|
| 大小 | `0x10c0` (4,288) 字节，Linux 与 macOS；`0x10b8` (4,280) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent_group.divisions`](Agent_group.zh-CN.md#f-divisions) |
| 字段 | 22 个：确定 22，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-leader_agent_no"></a>`leader_agent_no` | 带领该分队的单位，没有时为 −1。玩家选中分队下令时，玩家的单位成为带队者。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Server_network::process_order_hold_position_event`](../../linux/game/Server_network/process_order_hold_position_event.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-movement_order"></a>`movement_order` | 移动命令，编号同 `team_get_movement_order`。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-riding_order"></a>`riding_order` | 0 自由，1 上马，2 下马。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::get_riding_order_from_group_class`](../../linux/game/Mission/get_riding_order_from_group_class.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-weapon_usage_order"></a>`weapon_usage_order` | 武器命令，编号同 `team_get_weapon_usage_order`。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::set_use_only_blunt_weapons`](../../linux/game/Mission/set_use_only_blunt_weapons.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-may_fire"></a>`may_fire` | `use_advanced_formation = 1` 时使用：1 自由射击，0 等待命令。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::get_hold_fire_order_from_group_class`](../../linux/game/Mission/get_hold_fire_order_from_group_class.c) |
| `0x18` | `0x18` | 16 | rglTimer | <a id="f-volley_all_timer"></a>`volley_all_timer` | 上一次 `mordr_all_fire_now` 命令的时间。 | 确定 | 写：[`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c)；读：[`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x28` | `0x28` | 16 | rglTimer | <a id="f-volley_left_timer"></a>`volley_left_timer` | 上一次 `mordr_left_fire_now` 命令的时间。 | 确定 | 写：[`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c)；读：[`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x38` | `0x38` | 16 | rglTimer | <a id="f-volley_middle_timer"></a>`volley_middle_timer` | 上一次 `mordr_middle_fire_now` 命令的时间。 | 确定 | 写：[`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c)；读：[`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x48` | `0x48` | 16 | rglTimer | <a id="f-volley_right_timer"></a>`volley_right_timer` | 上一次 `mordr_right_fire_now` 命令的时间。 | 确定 | 写：[`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c)；读：[`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c) |
| `0x58` | `0x58` | 4 | int | <a id="f-hold_fire_order"></a>`hold_fire_order` | `use_advanced_formation = 0` 时使用：0 自由射击，1 停止射击；不许射击时单位收起远程武器。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::get_hold_fire_order_from_group_class`](../../linux/game/Mission/get_hold_fire_order_from_group_class.c) |
| `0x5c` | `0x5c` | 4 | int | <a id="f-followed_agent_no"></a>`followed_agent_no` | 分队跟随的单位，没有时为 −1。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x60` | `0x60` | 16 | rglVec3 | <a id="f-target_position"></a>`target_position` | 队形所在或前往的位置，世界坐标。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x70` | `0x70` | 16 | rglVec3 | <a id="f-target_velocity"></a>`target_velocity` | 被跟随单位的速度，米每秒，使骑手能保持同步。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Agent::select_and_set_formation_pos`](../../linux/game/Agent/select_and_set_formation_pos.c) |
| `0x80` | `0x80` | 8 | rglAI_mesh_face\* | <a id="f-target_ai_mesh_face"></a>`target_ai_mesh_face` | `target_position` 处的 AI 网格面。 | 确定 | 写：[`rglAI_mesh::safe_remove_face`](../../linux/engine/rglAI_mesh/safe_remove_face.c), [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c)；读：[`rglAI_mesh::safe_remove_face`](../../linux/engine/rglAI_mesh/safe_remove_face.c) |
| `0x88` | `0x84` | 16 | rglVec3 | <a id="f-formation_direction"></a>`formation_direction` | 队形的朝向，水平单位向量。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::issue_order_to_group_class`](../../linux/game/Mission/issue_order_to_group_class.c) |
| `0x98` | `0x94` | 4 | int | <a id="f-num_agents"></a>`num_agents` | 上一次计算时存活成员的数量。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0x9c` | `0x98` | 4 | int | <a id="f-gap_distance"></a>`gap_distance` | 间隔的档位，1 到 6（`team_get_gap_distance`）；开始时为 4。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xa0` | `0x9c` | 4 | int | <a id="f-num_rows"></a>`num_rows` | 排数，1 到 5，`use_advanced_formation = 1` 时使用；开始时为 2。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xa4` | `0xa0` | 16 | rglVec3 | <a id="f-center_position"></a>`center_position` | 成员的平均位置，世界坐标。 | 确定 | 写：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c), [`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xb4` | `0xb0` | 4 | int | <a id="f-parent_division_no"></a>`parent_division_no` | 因目标点相同而并入的分队编号，没有时为 −1。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xb8` | `0xb4` | 4 | float | <a id="f-row_offset"></a>`row_offset` | 为避免与前排相撞而向后的偏移。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
| `0xbc` | `0xb8` | 4096 | bool[4096] | <a id="f-active_members"></a>`active_members` | 队形中的各个位置是否由骑马者占据。 | 确定 | 写：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c)；读：[`Mission::update_agent_groups`](../../linux/game/Mission/update_agent_groups.c) |
