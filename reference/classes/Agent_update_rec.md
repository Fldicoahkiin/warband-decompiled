# Agent_update_rec

**English** · [简体中文](Agent_update_rec.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

State of one agent as received from the server, kept until it is time to show it. Most fields are copied to the field of the same meaning in [Agent](Agent.md).

| Item | Value |
|---|---|
| Size | `0x118` (280) bytes on Linux and macOS; `0x110` (272) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.agent_update_recs`](Mission.md#f-agent_update_recs) |
| Fields | 30: 0 certain, 29 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-type"></a>`type` | Kind of the record. | likely |  |
| `0x4` | `0x4` | 40 | [Control_rec](Control_rec.md) | <a id="f-control"></a>`control` | Controls the agent had. | likely |  |
| `0x2c` | `0x2c` | 4 | float | <a id="f-frame_time"></a>`frame_time` | Length of that frame, in seconds. | likely |  |
| `0x30` | `0x30` | 8 | unsigned long long | <a id="f-time"></a>`time` | Mission time of the record. | likely |  |
| `0x38` | `0x38` | 8 | rglVec2 | <a id="f-speed"></a>`speed` | Speed along the body, in metres per second. | likely |  |
| `0x40` | `0x40` | 4 | float | <a id="f-facing_angle"></a>`facing_angle` | Direction of the body, in radians. | likely |  |
| `0x44` | `0x44` | 16 | rglVec3 | <a id="f-position"></a>`position` | Position in the world. | likely |  |
| `0x54` | `0x54` | 4 | float | <a id="f-horse_turn_speed"></a>`horse_turn_speed` | Turning rate of a horse, in radians per second. | likely |  |
| `0x58` | `0x58` | 4 | unsigned int | <a id="f-movement_flags"></a>`movement_flags` | [`Agent.movement_flags`](Agent.md#f-movement_flags). | likely |  |
| `0x5c` | `0x5c` | 4 | int | <a id="f-walk_state"></a>`walk_state` | Gait of a horse. | likely |  |
| `0x60` | `0x60` | 8 | rglQuad\* | <a id="f-ground_quad"></a>`ground_quad` | Face of the scene below the agent. | likely |  |
| `0x68` | `0x64` | 64 | rglMatrix_frame | <a id="f-entity_frame"></a>`entity_frame` | Frame of the visible object. | likely |  |
| `0xa8` | `0xa4` | 16 | rglVec3 | <a id="f-collision_movement"></a>`collision_movement` | Displacement from collisions with other agents, in metres. | likely |  |
| `0xb8` | `0xb4` | 16 | rglVec3 | <a id="f-acceleration"></a>`acceleration` | Acceleration, in metres per second squared. | likely |  |
| `0xc8` | `0xc4` | 16 | rglVec3 | <a id="f-velocity"></a>`velocity` | Velocity in the world, in metres per second. | likely |  |
| `0xd8` | `0xd4` | 4 | float | <a id="f-lean"></a>`lean` | Sideways lean, in radians. | likely |  |
| `0xdc` | `0xd8` | 4 | float | <a id="f-lean_speed"></a>`lean_speed` | Rate of change of the lean. | likely |  |
| `0xe0` | `0xdc` | 4 | int | <a id="f-movement_time"></a>`movement_time` | Time since the movement state began. | likely |  |
| `0xe4` | `0xe0` | 4 | int | <a id="f-action_cooldown_time"></a>`action_cooldown_time` | Time left before the next jump or kick. | likely |  |
| `0xe8` | `0xe4` | 4 | int | <a id="f-channel_0_action_no"></a>`channel_0_action_no` | Action of the legs. | likely |  |
| `0xec` | `0xe8` | 4 | int | <a id="f-channel_0_sequence_no"></a>`channel_0_sequence_no` | Its sequence. | likely |  |
| `0xf0` | `0xec` | 4 | int | <a id="f-channel_0_master_flags"></a>`channel_0_master_flags` | Its flags. | likely |  |
| `0xf4` | `0xf0` | 4 | int | <a id="f-channel_1_action_no"></a>`channel_1_action_no` | Action of the upper body. | likely |  |
| `0xf8` | `0xf4` | 4 | float | <a id="f-channel_1_blend_factor"></a>`channel_1_blend_factor` | Strength with which it is mixed in. | likely |  |
| `0xfc` | `0xf8` | 4 | int | <a id="f-total_item_weight"></a>`total_item_weight` | Weight of the equipment. | likely |  |
| `0x100` | `0xfc` | 4 | int | <a id="f-rider_agent_no"></a>`rider_agent_no` | Rider of the horse, or −1. | likely |  |
| `0x104` | `0x100` | 4 | float | <a id="f-forward_speed_change"></a>`forward_speed_change` | [`Agent.forward_speed_change`](Agent.md#f-forward_speed_change). | likely |  |
| `0x108` | `0x104` | 4 | int | <a id="f-unknown_0x108"></a>`unknown_0x108` | Not seen in use. | unknown |  |
| `0x10c` | `0x108` | 4 | float | <a id="f-turn_speed_limit"></a>`turn_speed_limit` | Highest turning rate, in radians per second. | likely |  |
| `0x110` | `0x10c` | 4 | float | <a id="f-rotation_damping"></a>`rotation_damping` | How strongly turning is held back, 0 to 0.5. | likely |  |
