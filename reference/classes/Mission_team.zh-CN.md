# Mission_team

[English](Mission_team.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

战斗场景中八支队伍之一。

| 项目 | 内容 |
|---|---|
| 大小 | `0x40` (64) 字节，Linux 与 macOS；`0x34` (52) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.teams`](Mission.zh-CN.md#f-teams) |
| 字段 | 3 个：确定 3，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-team_no"></a>`team_no` | 队伍编号，0 到 7。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x4` | `0x4` | 32 | int[8] | <a id="f-relations"></a>`relations` | 与各队的关系：1 友方，0 中立，−1 敌方（`team_set_relation`）。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Server_network::can_view_team_message`](../../linux/game/Server_network/can_view_team_message.c) |
| `0x28` | `0x24` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `team_set_slot` 写入的槽位值。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
