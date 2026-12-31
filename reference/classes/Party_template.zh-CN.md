# Party_template

[English](Party_template.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

部队模板，对应 `party_templates.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0x1c8` (456) 字节，Linux 与 macOS；`0x1b0` (432) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 11 个：确定 11，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-name"></a>`name` | 显示的名称。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | 脚本中的名称，`pt_…`。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x130` | `0x120` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `pf_…` 标志与地图图标。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x138` | `0x128` | 4 | int | <a id="f-menu_no"></a>`menu_no` | 遭遇时打开的菜单。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x13c` | `0x12c` | 4 | int | <a id="f-faction_no"></a>`faction_no` | 所属阵营。 | 确定 | 读：[`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c) |
| `0x140` | `0x130` | 4 | int | <a id="f-personality"></a>`personality` | 勇气与进攻性，同 [`Party.personality`](Party.zh-CN.md#f-personality)。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x144` | `0x134` | 4 | int | <a id="f-num_parties_created"></a>`num_parties_created` | 已生成的数量（`store_num_parties_created`）。 | 确定 | 写：[`Game::start_new`](../../linux/game/Game/start_new.c), [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c)；读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x148` | `0x138` | 4 | int | <a id="f-num_parties_destroyed"></a>`num_parties_destroyed` | 被消灭的数量（`store_num_parties_destroyed`）。 | 确定 | 写：[`Game::remove_party`](../../linux/game/Game/remove_party.c), [`Game::start_new`](../../linux/game/Game/start_new.c)；读：[`Game::remove_party`](../../linux/game/Game/remove_party.c) |
| `0x14c` | `0x13c` | 4 | int | <a id="f-num_parties_destroyed_by_player"></a>`num_parties_destroyed_by_player` | 被玩家消灭的数量（`store_num_parties_destroyed_by_player`）。 | 确定 | 写：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::start_new`](../../linux/game/Game/start_new.c)；读：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0x150` | `0x140` | 96 | [Party_template_stack](Party_template_stack.zh-CN.md)[6] | <a id="f-stacks"></a>`stacks` | 人员各行。 | 确定 | 读：[`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x1b0` | `0x1a0` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `party_template_set_slot` 写入的槽位值。 | 确定 | 写：[`Game::load_state_of_party_templates`](../../linux/game/Game/load_state_of_party_templates.c), [`Game::start_new`](../../linux/game/Game/start_new.c)；读：[`Game::load_state_of_party_templates`](../../linux/game/Game/load_state_of_party_templates.c) |
