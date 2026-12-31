# Agent_action_channel

[English](Agent_action_channel.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

单位两个动画通道之一：正在播放的动作与下一个动作。

| 项目 | 内容 |
|---|---|
| 大小 | `0x30` (48) 字节，Linux 与 macOS；`0x30` (48) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.action_channels`](Agent.zh-CN.md#f-action_channels) |
| 字段 | 12 个：确定 10，推断 2，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-action_no"></a>`action_no` | 正在播放的动作，对应 `actions.txt` 中的序号；没有时为 −1。 | 确定 | 写：[`Mission::set_player_position_client`](../../linux/game/Mission/set_player_position_client.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Mission::update_player_control_records`](../../linux/game/Mission/update_player_control_records.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-next_action_no"></a>`next_action_no` | 随后的动作，没有时为 −1。 | 确定 | 写：[`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-sequence_no"></a>`sequence_no` | 使用该动作的哪一套备选动画。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-next_sequence_no"></a>`next_sequence_no` | 同上，对应随后的动作；−1 表示随机选择。 | 推断 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-channel_param"></a>`channel_param` | 传给骨骼动画通道的参数。 | 推断 | 写：[`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x14` | `0x14` | 4 | unsigned int | <a id="f-master_flags"></a>`master_flags` | 当前动作的 `amf_…` 标志，来自 `module_animations`。 | 确定 | 写：[`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Mission::kick_clear`](../../linux/game/Mission/kick_clear.c) |
| `0x18` | `0x18` | 4 | unsigned int | <a id="f-next_master_flags"></a>`next_master_flags` | 随后动作的 `amf_…` 标志。 | 确定 | 写：[`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x1c` | `0x1c` | 4 | float | <a id="f-progress"></a>`progress` | 动作播放的进度，0 到 1。 | 确定 | 写：[`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x20` | `0x20` | 4 | float | <a id="f-duration"></a>`duration` | 动作的时长，秒。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x24` | `0x24` | 4 | float | <a id="f-speed_factor"></a>`speed_factor` | 播放速度的倍数。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x28` | `0x28` | 4 | float | <a id="f-target_progress"></a>`target_progress` | 停止播放的进度；−1 表示播放到结尾。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x2c` | `0x2c` | 4 | int | <a id="f-length"></a>`length` | 动画的帧数。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
