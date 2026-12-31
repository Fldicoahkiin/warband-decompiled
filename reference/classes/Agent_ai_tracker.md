# Agent_ai_tracker

**English** · [简体中文](Agent_ai_tracker.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Up to sixteen enemies near an agent, with what was already computed about them.

| Item | Value |
|---|---|
| Size | `0x388` (904) bytes on Linux and macOS; `0x304` (772) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent_ai.tracker`](Agent_ai.md#f-tracker) |
| Fields | 3: 2 certain, 0 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 896 | [Agent_ai_tracked_agent](Agent_ai_tracked_agent.md)[16] | <a id="f-tracked_agents"></a>`tracked_agents` | The enemies. | certain | written by [`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c); read by [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x380` | `0x300` | 4 | int | <a id="f-num_tracked_agents"></a>`num_tracked_agents` | How many entries are filled, 0 to 15. | certain | written by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x384` | — | 4 | float | <a id="f-unknown_0x384"></a>`unknown_0x384` | Linux and macOS only. Not seen in use. | unknown |  |
