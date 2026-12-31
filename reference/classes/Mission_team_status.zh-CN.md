# Mission_team_status

[English](Mission_team_status.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一支队伍按状态统计的单位数量。

| 项目 | 内容 |
|---|---|
| 大小 | `0x18` (24) 字节，Linux 与 macOS；`0x18` (24) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.team_statuses`](Mission.zh-CN.md#f-team_statuses) |
| 字段 | 1 个：确定 1，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 24 | int[6] | <a id="f-agent_statuses"></a>`agent_statuses` | 对应 [`Agent.status`](Agent.zh-CN.md#f-status) 各状态的数量，0 到 5：1 存活，4 受伤，5 死亡。 | 确定 | 写：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::tick`](../../linux/game/Mission/tick.c)；读：[`Agent::check_cheer`](../../linux/game/Agent/check_cheer.c) |
