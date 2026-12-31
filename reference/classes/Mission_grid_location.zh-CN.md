# Mission_grid_location

[English](Mission_grid_location.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

单位在 [Mission_grid](Mission_grid.zh-CN.md) 中的登记位置。

| 项目 | 内容 |
|---|---|
| 大小 | `0x10` (16) 字节，Linux 与 macOS；`0xc` (12) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent.grid_location`](Agent.zh-CN.md#f-grid_location) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | int[2] | <a id="f-coords"></a>`coords` | 格子的列与行。 | 确定 | 写：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
| `0x8` | `0x8` | 8 | [Mission_grid_agent](Mission_grid_agent.zh-CN.md)\* | <a id="f-entry"></a>`entry` | 格子中的条目。 | 确定 | 写：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c)；读：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
