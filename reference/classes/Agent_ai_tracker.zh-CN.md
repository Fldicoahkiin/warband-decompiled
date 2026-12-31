# Agent_ai_tracker

[English](Agent_ai_tracker.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

单位附近最多十六个敌人，以及对它们已完成的计算。

| 项目 | 内容 |
|---|---|
| 大小 | `0x388` (904) 字节，Linux 与 macOS；`0x304` (772) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent_ai.tracker`](Agent_ai.zh-CN.md#f-tracker) |
| 字段 | 3 个：确定 2，推断 0，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 896 | [Agent_ai_tracked_agent](Agent_ai_tracked_agent.zh-CN.md)[16] | <a id="f-tracked_agents"></a>`tracked_agents` | 各个敌人。 | 确定 | 写：[`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c)；读：[`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x380` | `0x300` | 4 | int | <a id="f-num_tracked_agents"></a>`num_tracked_agents` | 已填写的数量，0 到 16。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x384` | — | 4 | float | <a id="f-unknown_0x384"></a>`unknown_0x384` | 仅 Linux 与 macOS 版。未发现使用。 | 未知 |  |
