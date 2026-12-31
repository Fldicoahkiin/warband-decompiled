# Quest

[English](Quest.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

任务，对应 `quests.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0xda0` (3,488) 字节，Linux 与 macOS；`0xcdc` (3,292) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.quests`](Game.zh-CN.md#f-quests) |
| 字段 | 17 个：确定 15，推断 0，未知 2 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-title"></a>`title` | 文件中的标题。 | 确定 | 读：[`Quest::~Quest`](../../linux/game/Quest/destroy_Quest.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-description"></a>`description` | 文件中的说明。 | 确定 | 读：[`Quest::~Quest`](../../linux/game/Quest/destroy_Quest.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-giver_name"></a>`giver_name` | 委托人的名称。 | 确定 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x1c8` | `0x1b0` | 152 | rglString | <a id="f-cur_description"></a>`cur_description` | 进行中任务的说明（`setup_quest_text`）。 | 确定 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x260` | `0x240` | 152 | rglString | <a id="f-cur_title"></a>`cur_title` | 进行中任务的标题。 | 确定 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x2f8` | `0x2d0` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `qf_…` 标志。 | 确定 | 读：[`Quests_window::update_quest_description`](../../linux/game/Quests_window/update_quest_description.c) |
| `0x300` | `0x2d4` | 152 | rglString | <a id="f-id"></a>`id` | 脚本中的名称，`qst_…`。 | 确定 | 读：[`Quest::~Quest`](../../linux/game/Quest/destroy_Quest.c) |
| `0x398` | `0x364` | 4 | unsigned int | <a id="f-progression"></a>`progression` | 状态位：进行中、已了结、成功、失败。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c), [`Game::start_quest`](../../linux/game/Game/start_quest.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x3a0` | `0x368` | 2504 | [Notes](Notes.zh-CN.md) | <a id="f-notes"></a>`notes` | 笔记中的内容。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0xd68` | `0xcb0` | 4 | int | <a id="f-troop"></a>`troop` | 任务涉及的兵种。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0xd6c` | `0xcb4` | 4 | int | <a id="f-item"></a>`item` | 任务涉及的物品。 | 确定 | 读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0xd70` | `0xcb8` | 4 | int | <a id="f-number"></a>`number` | 任务涉及的数量。 | 确定 | 读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xd74` | `0xcbc` | 4 | int | <a id="f-giver_troop_no"></a>`giver_troop_no` | 委托人的兵种编号。 | 确定 | 写：[`Game::start_quest`](../../linux/game/Game/start_quest.c)；读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xd78` | `0xcc0` | 4 | float | <a id="f-start_date"></a>`start_date` | 任务开始时的战役时间，小时。 | 确定 | 写：[`Game::start_quest`](../../linux/game/Game/start_quest.c)；读：[`Quests_window::update_quest_description`](../../linux/game/Quests_window/update_quest_description.c) |
| `0xd7c` | `0xcc4` | 4 | int | <a id="f-unknown_0xd7c"></a>`unknown_0xd7c` | 未发现使用。 | 未知 |  |
| `0xd80` | `0xcc8` | 4 | int | <a id="f-unknown_0xd80"></a>`unknown_0xd80` | 未发现使用。 | 未知 |  |
| `0xd88` | `0xccc` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `quest_set_slot` 写入的槽位值。 | 确定 | 写：[`Game::load_state`](../../linux/game/Game/load_state.c)；读：[`Game::load_state`](../../linux/game/Game/load_state.c) |
