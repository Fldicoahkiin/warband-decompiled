# Mission_grid_agent

[English](Mission_grid_agent.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

[Mission_grid](Mission_grid.zh-CN.md) 格子中的条目：格内单位的链表。

| 项目 | 内容 |
|---|---|
| 大小 | `0x10` (16) 字节，Linux 与 macOS；`0x8` (8) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission_grid.cells`](Mission_grid.zh-CN.md#f-cells), [`Mission_grid.entry_pool`](Mission_grid.zh-CN.md#f-entry_pool), [`Mission_grid_location.entry`](Mission_grid_location.zh-CN.md#f-entry) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | [Mission_grid_agent](Mission_grid_agent.zh-CN.md)\* | <a id="f-next"></a>`next` | 下一个条目，没有时为空。 | 确定 | 写：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c), [`Mission::clear_all`](../../linux/game/Mission/clear_all.c)；读：[`Mission::delete_agent`](../../linux/game/Mission/delete_agent.c) |
| `0x8` | `0x4` | 8 | [Agent](Agent.zh-CN.md)\* | <a id="f-agent"></a>`agent` | 对应的单位。 | 确定 | 读：[`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
