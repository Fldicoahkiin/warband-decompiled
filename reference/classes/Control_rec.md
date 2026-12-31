# Control_rec

**English** · [简体中文](Control_rec.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

The controls of one agent for one frame, whether they come from a keyboard, from the network or from the AI.

| Item | Value |
|---|---|
| Size | `0x28` (40) bytes on Linux and macOS; `0x28` (40) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.control`](Agent.md#f-control), [`Agent_ai.control`](Agent_ai.md#f-control), [`Agent_ai.action_control`](Agent_ai.md#f-action_control), [`Agent_update_rec.control`](Agent_update_rec.md#f-control), [`Control_stream_element.control`](Control_stream_element.md#f-control) |
| Fields | 7: 6 certain, 1 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | float | <a id="f-look_angle"></a>`look_angle` | Horizontal look angle, in radians. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
| `0x4` | `0x4` | 16 | rglVec3 | <a id="f-look_dir"></a>`look_dir` | Look direction, unit vector. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::get_ai_input`](../../linux/game/Agent/get_ai_input.c) |
| `0x14` | `0x14` | 4 | float | <a id="f-rotation"></a>`rotation` | Turn asked for in this frame, in radians. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Server_network::receive_client_actions`](../../linux/game/Server_network/receive_client_actions.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-rotation_time"></a>`rotation_time` | Time over which that turn is spread, in seconds. | likely | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
| `0x1c` | `0x1c` | 4 | unsigned int | <a id="f-actions_1"></a>`actions_1` | Movement controls: `0x20` to `0x1e0` attack directions, `0x200` and `0x400` further controls. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
| `0x20` | `0x20` | 4 | unsigned int | <a id="f-actions_2"></a>`actions_2` | Attack and defence controls: `0x1e` attack, `0x1e00` direction of the attack, `0x1e000` direction of the defence, `0x3e000` any defence. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::get_ai_input`](../../linux/game/Agent/get_ai_input.c) |
| `0x24` | `0x24` | 1 | bool | <a id="f-camera_mode"></a>`camera_mode` | Whether the player looks around without turning the body. | certain | written by [`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c), [`Tactical_window::handle_user_input`](../../linux/game/Tactical_window/handle_user_input.c); read by [`Client_network::send_actions_to_server`](../../linux/game/Client_network/send_actions_to_server.c) |
