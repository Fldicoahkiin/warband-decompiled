# Mission_template

[English](Mission_template.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

战斗模板，对应 `mission_templates.txt` 中的一条：谁在哪里进场，以及运行哪些触发器。

| 项目 | 内容 |
|---|---|
| 大小 | `0x208` (520) 字节，Linux 与 macOS；`0x1d8` (472) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 8 个：确定 7，推断 0，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`mt_…`。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-name"></a>`name` | 文件中的第二个名称。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x130` | `0x120` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `mtf_…` 标志。 | 确定 | 读：[`Tactical_window::update_focus_object`](../../linux/game/Tactical_window/update_focus_object.c) |
| `0x138` | `0x124` | 152 | rglString | <a id="f-description"></a>`description` | 条目的说明文字。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x1d0` | `0x1b4` | 8 | [Mission_template_group](Mission_template_group.zh-CN.md)\* | <a id="f-groups"></a>`groups` | 进场的各组单位。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x1d8` | `0x1b8` | 4 | int | <a id="f-num_groups"></a>`num_groups` | 组的数量。 | 确定 | 读：[`Mission::tick`](../../linux/game/Mission/tick.c) |
| `0x1dc` | `0x1bc` | 16 | int[4] | <a id="f-unknown_0x1dc"></a>`unknown_0x1dc` | 四个数；第一个与 [`Meta_mission.battle_advantage`](Meta_mission.zh-CN.md#f-battle_advantage) 比较。 | 未知 | 读：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x1f0` | `0x1cc` | 24 | Trigger_list | <a id="f-triggers"></a>`triggers` | 触发器。 | 确定 | 读：[`Server_network::disconnect_player_immediate`](../../linux/game/Server_network/disconnect_player_immediate.c) |
