# Mission_party_attachment

[English](Mission_party_attachment.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

战斗一方的部队。

| 项目 | 内容 |
|---|---|
| 大小 | `0x200` (512) 字节，Linux 与 macOS；`0x200` (512) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.mission_party_attachments`](Mission.zh-CN.md#f-mission_party_attachments) |
| 字段 | 1 个：确定 1，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 512 | int[128] | <a id="f-party_nos"></a>`party_nos` | 部队编号；有效数量见 [`Mission.num_mission_party_attachments`](Mission.zh-CN.md#f-num_mission_party_attachments)。 | 确定 | 读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
