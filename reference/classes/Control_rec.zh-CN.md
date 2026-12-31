# Control_rec

[English](Control_rec.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一个单位在一帧中的操作，来源可以是键盘、网络或 AI。

| 项目 | 内容 |
|---|---|
| 大小 | `0x28` (40) 字节，Linux 与 macOS；`0x28` (40) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.control`](Agent.zh-CN.md#f-control), [`Agent_ai.control`](Agent_ai.zh-CN.md#f-control), [`Agent_ai.action_control`](Agent_ai.zh-CN.md#f-action_control), [`Agent_update_rec.control`](Agent_update_rec.zh-CN.md#f-control), [`Control_stream_element.control`](Control_stream_element.zh-CN.md#f-control) |
| 字段 | 7 个：确定 6，推断 1，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | float | <a id="f-look_angle"></a>`look_angle` | 视线的水平角度，弧度。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
| `0x4` | `0x4` | 16 | rglVec3 | <a id="f-look_dir"></a>`look_dir` | 视线方向，单位向量。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::get_ai_input`](../../linux/game/Agent/get_ai_input.c) |
| `0x14` | `0x14` | 4 | float | <a id="f-rotation"></a>`rotation` | 本帧要求的转动，弧度。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Server_network::receive_client_actions`](../../linux/game/Server_network/receive_client_actions.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-rotation_time"></a>`rotation_time` | 该转动分摊的时间，秒。 | 推断 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
| `0x1c` | `0x1c` | 4 | unsigned int | <a id="f-actions_1"></a>`actions_1` | 移动类操作：`0x20` 到 `0x1e0` 为攻击方向，`0x200`、`0x400` 为其他操作。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
| `0x20` | `0x20` | 4 | unsigned int | <a id="f-actions_2"></a>`actions_2` | 攻防类操作：`0x1e` 攻击，`0x1e00` 攻击方向，`0x1e000` 格挡方向，`0x3e000` 任意格挡。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::get_ai_input`](../../linux/game/Agent/get_ai_input.c) |
| `0x24` | `0x24` | 1 | bool | <a id="f-camera_mode"></a>`camera_mode` | 玩家是否在不转动身体的情况下环视。 | 确定 | 写：[`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c)；读：[`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
