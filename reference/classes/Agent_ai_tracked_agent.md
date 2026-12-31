# Agent_ai_tracked_agent

**English** · [简体中文](Agent_ai_tracked_agent.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One enemy watched by the AI.

| Item | Value |
|---|---|
| Size | `0x38` (56) bytes on Linux and macOS; `0x30` (48) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent_ai_tracker.tracked_agents`](Agent_ai_tracker.md#f-tracked_agents) |
| Fields | 6: 5 certain, 1 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 16 | rglVec3 | <a id="f-diff_dir"></a>`diff_dir` | Unit vector towards the enemy. | certain | written by [`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c); read by [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x10` | `0x10` | 1 | bool | <a id="f-diff_computed"></a>`diff_computed` | Whether `diff_dir` has been computed. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-agent_no"></a>`agent_no` | Number of the enemy agent. | certain | written by [`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c); read by [`Agent::agent_is_visible`](../../linux/game/Agent/agent_is_visible.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-dist_sqr"></a>`dist_sqr` | Square of the distance, in square metres. | certain | written by [`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c); read by [`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c) |
| `0x1c` | `0x1c` | 16 | rglVec3 | <a id="f-diff"></a>`diff` | Vector from this agent to the enemy, in metres. | certain | written by [`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c); read by [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c) |
| `0x30` | `0x2c` | 8 | rglBody_part\* | <a id="f-body_part"></a>`body_part` | Body part of the enemy used as an obstacle test. | likely | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Agent::ai_target_clear`](../../linux/game/Agent/ai_target_clear.c) |
