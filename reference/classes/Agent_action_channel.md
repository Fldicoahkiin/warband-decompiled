# Agent_action_channel

**English** · [简体中文](Agent_action_channel.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One of the two animation channels of an agent: which action is playing and which comes next.

| Item | Value |
|---|---|
| Size | `0x30` (48) bytes on Linux and macOS; `0x30` (48) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent.action_channels`](Agent.md#f-action_channels) |
| Fields | 12: 10 certain, 2 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-action_no"></a>`action_no` | Action being played, index into the actions of `actions.txt`; −1 none. | certain | written by [`Mission::set_player_position_client`](../../linux/game/Mission/set_player_position_client.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Mission::update_player_control_records`](../../linux/game/Mission/update_player_control_records.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-next_action_no"></a>`next_action_no` | Action that follows, or −1. | certain | written by [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-sequence_no"></a>`sequence_no` | Which of the alternative sequences of the action is used. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-next_sequence_no"></a>`next_sequence_no` | The same for the action that follows; −1 to choose at random. | likely | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-channel_param"></a>`channel_param` | Passed on to the channel of the skeleton. | likely | written by [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x14` | `0x14` | 4 | unsigned int | <a id="f-master_flags"></a>`master_flags` | `amf_…` flags of the current action from `module_animations`. | certain | written by [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Mission::kick_clear`](../../linux/game/Mission/kick_clear.c) |
| `0x18` | `0x18` | 4 | unsigned int | <a id="f-next_master_flags"></a>`next_master_flags` | The same for the action that follows. | certain | written by [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x1c` | `0x1c` | 4 | float | <a id="f-progress"></a>`progress` | How far the action has run, 0 to 1. | certain | written by [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c); read by [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x20` | `0x20` | 4 | float | <a id="f-duration"></a>`duration` | Length of the action in seconds. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x24` | `0x24` | 4 | float | <a id="f-speed_factor"></a>`speed_factor` | Multiplier of the playing speed. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x28` | `0x28` | 4 | float | <a id="f-target_progress"></a>`target_progress` | Progress at which to stop, or −1 to play to the end. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x2c` | `0x2c` | 4 | int | <a id="f-length"></a>`length` | Number of frames of the sequence. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
