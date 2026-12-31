# Agent_update_rec

[English](Agent_update_rec.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

从服务器收到的一个单位的状态，保存到该显示的时刻。多数字段会复制到 [Agent](Agent.zh-CN.md) 中含义相同的字段。

| 项目 | 内容 |
|---|---|
| 大小 | `0x118` (280) 字节，Linux 与 macOS；`0x110` (272) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.agent_update_recs`](Mission.zh-CN.md#f-agent_update_recs) |
| 字段 | 30 个：确定 0，推断 29，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-type"></a>`type` | 记录的种类。 | 推断 |  |
| `0x4` | `0x4` | 40 | [Control_rec](Control_rec.zh-CN.md) | <a id="f-control"></a>`control` | 单位当时的操作。 | 推断 |  |
| `0x2c` | `0x2c` | 4 | float | <a id="f-frame_time"></a>`frame_time` | 该帧的时长，秒。 | 推断 |  |
| `0x30` | `0x30` | 8 | unsigned long long | <a id="f-time"></a>`time` | 记录对应的场景时间。 | 推断 |  |
| `0x38` | `0x38` | 8 | rglVec2 | <a id="f-speed"></a>`speed` | 相对身体方向的速度，米每秒。 | 推断 |  |
| `0x40` | `0x40` | 4 | float | <a id="f-facing_angle"></a>`facing_angle` | 身体朝向，弧度。 | 推断 |  |
| `0x44` | `0x44` | 16 | rglVec3 | <a id="f-position"></a>`position` | 世界坐标位置。 | 推断 |  |
| `0x54` | `0x54` | 4 | float | <a id="f-horse_turn_speed"></a>`horse_turn_speed` | 马匹的转向速度，弧度每秒。 | 推断 |  |
| `0x58` | `0x58` | 4 | unsigned int | <a id="f-movement_flags"></a>`movement_flags` | 对应 [`Agent.movement_flags`](Agent.zh-CN.md#f-movement_flags)。 | 推断 |  |
| `0x5c` | `0x5c` | 4 | int | <a id="f-walk_state"></a>`walk_state` | 马匹的步态。 | 推断 |  |
| `0x60` | `0x60` | 8 | rglQuad\* | <a id="f-ground_quad"></a>`ground_quad` | 单位脚下的场景面。 | 推断 |  |
| `0x68` | `0x64` | 64 | rglMatrix_frame | <a id="f-entity_frame"></a>`entity_frame` | 可见对象的坐标系。 | 推断 |  |
| `0xa8` | `0xa4` | 16 | rglVec3 | <a id="f-collision_movement"></a>`collision_movement` | 与其他单位碰撞产生的位移，米。 | 推断 |  |
| `0xb8` | `0xb4` | 16 | rglVec3 | <a id="f-acceleration"></a>`acceleration` | 加速度，米每二次方秒。 | 推断 |  |
| `0xc8` | `0xc4` | 16 | rglVec3 | <a id="f-velocity"></a>`velocity` | 世界坐标下的速度，米每秒。 | 推断 |  |
| `0xd8` | `0xd4` | 4 | float | <a id="f-lean"></a>`lean` | 侧倾，弧度。 | 推断 |  |
| `0xdc` | `0xd8` | 4 | float | <a id="f-lean_speed"></a>`lean_speed` | 侧倾的变化速度。 | 推断 |  |
| `0xe0` | `0xdc` | 4 | int | <a id="f-movement_time"></a>`movement_time` | 当前移动状态已持续的时间。 | 推断 |  |
| `0xe4` | `0xe0` | 4 | int | <a id="f-action_cooldown_time"></a>`action_cooldown_time` | 距下一次跳跃或踢击的剩余时间。 | 推断 |  |
| `0xe8` | `0xe4` | 4 | int | <a id="f-channel_0_action_no"></a>`channel_0_action_no` | 腿部通道的动作。 | 推断 |  |
| `0xec` | `0xe8` | 4 | int | <a id="f-channel_0_sequence_no"></a>`channel_0_sequence_no` | 该动作的动画序号。 | 推断 |  |
| `0xf0` | `0xec` | 4 | int | <a id="f-channel_0_master_flags"></a>`channel_0_master_flags` | 该动作的标志。 | 推断 |  |
| `0xf4` | `0xf0` | 4 | int | <a id="f-channel_1_action_no"></a>`channel_1_action_no` | 上半身通道的动作。 | 推断 |  |
| `0xf8` | `0xf4` | 4 | float | <a id="f-channel_1_blend_factor"></a>`channel_1_blend_factor` | 混合强度。 | 推断 |  |
| `0xfc` | `0xf8` | 4 | int | <a id="f-total_item_weight"></a>`total_item_weight` | 装备总重。 | 推断 |  |
| `0x100` | `0xfc` | 4 | int | <a id="f-rider_agent_no"></a>`rider_agent_no` | 马匹的骑手，没有时为 −1。 | 推断 |  |
| `0x104` | `0x100` | 4 | float | <a id="f-forward_speed_change"></a>`forward_speed_change` | 对应 [`Agent.forward_speed_change`](Agent.zh-CN.md#f-forward_speed_change)。 | 推断 |  |
| `0x108` | `0x104` | 4 | int | <a id="f-unknown_0x108"></a>`unknown_0x108` | 未发现使用。 | 未知 |  |
| `0x10c` | `0x108` | 4 | float | <a id="f-turn_speed_limit"></a>`turn_speed_limit` | 最大转动速度，弧度每秒。 | 推断 |  |
| `0x110` | `0x10c` | 4 | float | <a id="f-rotation_damping"></a>`rotation_damping` | 转身受限制的程度，0 到 0.5。 | 推断 |  |
