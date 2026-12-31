# Mission_grid

[English](Mission_grid.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

按位置登记场上单位的网格，查找邻近单位时无需遍历全部单位。

| 项目 | 内容 |
|---|---|
| 大小 | `0x58` (88) 字节，Linux 与 macOS；`0x3c` (60) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.grid`](Mission.zh-CN.md#f-grid) |
| 字段 | 7 个：确定 7，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | int[2] | <a id="f-required_size"></a>`required_size` | 以格计的场景大小。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`Mission::Mission`](../../linux/game/Mission/Mission.c) |
| `0x8` | `0x8` | 8 | int[2] | <a id="f-num_cells"></a>`num_cells` | 保留的格数，各轴为 2 的幂；场景在其上循环映射。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`Mission::clear_all`](../../linux/game/Mission/clear_all.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-cell_size"></a>`cell_size` | 格子边长，米。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x14` | `0x14` | 8 | float[2] | <a id="f-size"></a>`size` | 场景的大小，米。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c) |
| `0x20` | `0x1c` | 8 | [Mission_grid_agent](Mission_grid_agent.zh-CN.md)\*\*\* | <a id="f-cells"></a>`cells` | 每个格子内单位的链表。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
| `0x28` | `0x20` | 8 | int[2] | <a id="f-cell_mask"></a>`cell_mask` | `num_cells` − 1，用于坐标取模。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x30` | `0x28` | 40 | rglPool\<[Mission_grid_agent](Mission_grid_agent.zh-CN.md)\*> | <a id="f-entry_pool"></a>`entry_pool` | 链表条目的存储池。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c), [`Agent::tick`](../../linux/game/Agent/tick.c)；读：[`Mission::clear_all`](../../linux/game/Mission/clear_all.c) |
