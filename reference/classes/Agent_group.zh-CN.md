# Agent_group

[English](Agent_group.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一支队伍的命令；联机指挥官模式中为一个小队的命令。按分队划分。

| 项目 | 内容 |
|---|---|
| 大小 | `0x20` (32) 字节，Linux 与 macOS；`0x14` (20) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.groups`](Mission.zh-CN.md#f-groups) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-group_no"></a>`group_no` | 队伍或小队的编号。 | 确定 | 写：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c), [`FUN_00e9d4c0`](../../linux/unnamed/FUN_00e9d4c0.c)；读：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x8` | `0x4` | 24 | std::vector\<[Agent_group_class](Agent_group_class.zh-CN.md)> | <a id="f-divisions"></a>`divisions` | 九个分队，0 到 8：步兵、弓兵、骑兵，以及六个自由使用的分队。 | 确定 | 写：[`ZNSt6vectorI17Agent_group_classSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT_`](../../linux/third_party/_functions/ZNSt6vectorI17Agent_group_classSaIS0_EE19_M_emplace_back_auxIIS0_EEEvDpOT.c), [`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`FUN_00e8bd60`](../../linux/unnamed/FUN_00e8bd60.c) |
