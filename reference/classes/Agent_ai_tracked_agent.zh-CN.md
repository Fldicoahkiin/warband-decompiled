# Agent_ai_tracked_agent

[English](Agent_ai_tracked_agent.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

AI 留意的一个敌人。

| 项目 | 内容 |
|---|---|
| 大小 | `0x38` (56) 字节，Linux 与 macOS；`0x30` (48) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent_ai_tracker.tracked_agents`](Agent_ai_tracker.zh-CN.md#f-tracked_agents) |
| 字段 | 6 个：确定 5，推断 1，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 16 | rglVec3 | <a id="f-diff_dir"></a>`diff_dir` | 指向敌人的单位向量。 | 确定 | 写：[`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c)；读：[`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x10` | `0x10` | 1 | bool | <a id="f-diff_computed"></a>`diff_computed` | `diff_dir` 是否已计算。 | 确定 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-agent_no"></a>`agent_no` | 敌人的单位编号。 | 确定 | 写：[`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c)；读：[`Agent::agent_is_visible`](../../linux/game/Agent/agent_is_visible.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-dist_sqr"></a>`dist_sqr` | 距离的平方，平方米。 | 确定 | 写：[`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c)；读：[`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c) |
| `0x1c` | `0x1c` | 16 | rglVec3 | <a id="f-diff"></a>`diff` | 从本单位到敌人的向量，米。 | 确定 | 写：[`Agent::fill_agent_cache`](../../linux/game/Agent/fill_agent_cache.c), [`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c)；读：[`Agent::do_ai_simple_behavior`](../../linux/game/Agent/do_ai_simple_behavior.c) |
| `0x30` | `0x2c` | 8 | rglBody_part\* | <a id="f-body_part"></a>`body_part` | 用于遮挡检测的敌人身体部位。 | 推断 | 写：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../../linux/game/Mission/add_agent.c)；读：[`Agent::ai_target_clear`](../../linux/game/Agent/ai_target_clear.c) |
