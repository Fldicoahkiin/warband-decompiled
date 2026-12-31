# Faction

[English](Faction.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

阵营，对应 `factions.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0xd48` (3,400) 字节，Linux 与 macOS；`0xca4` (3,236) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.factions`](Game.zh-CN.md#f-factions) |
| 字段 | 13 个：确定 9，推断 2，未知 2 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-name"></a>`name` | 名称。 | 确定 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x98` | `0x90` | 1 | bool | <a id="f-renamed"></a>`renamed` | 名称是否在游戏中改过，需写入存档。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0xa0` | `0x94` | 152 | rglString | <a id="f-id"></a>`id` | 脚本中的名称，`fac_…`。 | 确定 | 读：[`Faction::~Faction`](../../linux/game/Faction/destroy_Faction.c) |
| `0x138` | `0x124` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `ff_…` 标志。 | 确定 | 读：[`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x13c` | `0x128` | 4 | unsigned int | <a id="f-color"></a>`color` | 颜色，`0xAARRGGBB`。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Party::check_update_params`](../../linux/game/Party/check_update_params.c) |
| `0x140` | `0x12c` | 512 | float[128] | <a id="f-relations"></a>`relations` | 与各阵营的关系，−1 到 1；脚本中乘以 100。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x340` | `0x32c` | 4 | int | <a id="f-num_ranks"></a>`num_ranks` | 军衔数量。 | 推断 |  |
| `0x344` | `0x330` | 4 | int | <a id="f-unknown_0x344"></a>`unknown_0x344` | 会写入存档；未发现其他用途。 | 未知 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x348` | `0x334` | 24 | std::vector\<rglString> | <a id="f-ranks"></a>`ranks` | 军衔名称。 | 确定 | 读：[`Faction::~Faction`](../../linux/game/Faction/destroy_Faction.c) |
| `0x360` | `0x344` | 4 | float | <a id="f-unknown_0x360"></a>`unknown_0x360` | 未发现使用。 | 未知 |  |
| `0x364` | `0x348` | 4 | float | <a id="f-max_relation_with_player"></a>`max_relation_with_player` | 与玩家关系的上限。 | 推断 |  |
| `0x368` | `0x34c` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `faction_set_slot` 写入的槽位值。 | 确定 | 写：[`Game::load_state`](../../linux/game/Game/load_state.c)；读：[`Game::load_state`](../../linux/game/Game/load_state.c) |
| `0x380` | `0x35c` | 2504 | [Notes](Notes.zh-CN.md) | <a id="f-notes"></a>`notes` | 笔记中的内容。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
