# Troop

[English](Troop.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

兵种，对应 `troops.txt` 中的一条：一种士兵、一名英雄，或箱子一类的容器。玩家也是其中之一。

| 项目 | 内容 |
|---|---|
| 大小 | `0x1070` (4,208) 字节，Linux 与 macOS；`0xfc8` (4,040) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.troops`](Game.zh-CN.md#f-troops) |
| 字段 | 29 个：确定 28，推断 1，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 1 | bool | <a id="f-renamed"></a>`renamed` | 名称是否在游戏中改过，需写入存档。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`FUN_00edce80`](../../linux/unnamed/FUN_00edce80.c) |
| `0x8` | `0x4` | 152 | rglString | <a id="f-name"></a>`name` | 名称。 | 确定 | 读：[`Game::~Game`](../../linux/game/Game/destroy_Game.c) |
| `0xa0` | `0x94` | 152 | rglString | <a id="f-name_plural"></a>`name_plural` | 名称的复数形式。 | 确定 | 读：[`Game::~Game`](../../linux/game/Game/destroy_Game.c) |
| `0x138` | `0x124` | 152 | rglString | <a id="f-image_mesh_name"></a>`image_mesh_name` | 对话中使用的图片，没有时为 `0`。 | 确定 | 读：[`Game::~Game`](../../linux/game/Game/destroy_Game.c) |
| `0x1d0` | `0x1b4` | 152 | rglString | <a id="f-id"></a>`id` | 脚本中的名称，`trp_…`。 | 确定 | 读：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x268` | `0x248` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `tf_…` 标志；第 0–3 位为皮肤，第 4 位表示英雄。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x270` | `0x250` | 16 | int[4] | <a id="f-reserved"></a>`reserved` | 模块系统中称为 reserved 的字段。 | 推断 |  |
| `0x280` | `0x260` | 4 | int | <a id="f-type"></a>`type` | 皮肤，由 `flags` 得出。 | 确定 | 读：[`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c) |
| `0x284` | `0x264` | 4 | int | <a id="f-faction_no"></a>`faction_no` | 所属阵营。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x288` | `0x268` | 8 | int[2] | <a id="f-upgrade_troop_nos"></a>`upgrade_troop_nos` | 可升级到的两个兵种；没有时为 0。 | 确定 | 读：[`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c) |
| `0x290` | `0x270` | 16 | int[4] | <a id="f-attributes"></a>`attributes` | 力量、敏捷、智力、魅力。 | 确定 | 写：[`Game::import_character`](../../linux/game/Game/import_character.c), [`Character_window::restore_stats`](../../linux/game/Character_window/restore_stats.c)；读：[`Stats_window::check`](../../linux/game/Stats_window/check.c) |
| `0x2a0` | `0x280` | 24 | int[6] | <a id="f-skills"></a>`skills` | 技能等级，42 项技能各占 4 位。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c), [`Character_window::restore_stats`](../../linux/game/Character_window/restore_stats.c)；读：[`Character_window::check`](../../linux/game/Character_window/check.c) |
| `0x2b8` | `0x298` | 28 | float[7] | <a id="f-proficiencies"></a>`proficiencies` | 武器熟练度：单手、双手、长杆、弓、弩、投掷、火器。 | 确定 | 写：[`Troop::improve_weapon_proficiency`](../../linux/game/Troop/improve_weapon_proficiency.c), [`Game::import_character`](../../linux/game/Game/import_character.c)；读：[`Agent::handle_aiming_error`](../../linux/game/Agent/handle_aiming_error.c) |
| `0x2d4` | `0x2b4` | 4 | int | <a id="f-experience"></a>`experience` | 经验。 | 确定 | 写：[`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c), [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c)；读：[`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c) |
| `0x2d8` | `0x2b8` | 4 | float | <a id="f-health"></a>`health` | 英雄的生命值，为点数，不是百分比。 | 确定 | 写：[`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Character_window::restore_stats`](../../linux/game/Character_window/restore_stats.c)；读：[`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c) |
| `0x2dc` | `0x2bc` | 4 | int | <a id="f-skill_points"></a>`skill_points` | 可分配的技能点。 | 确定 | 写：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c)；读：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x2e0` | `0x2c0` | 4 | int | <a id="f-attribute_points"></a>`attribute_points` | 可分配的属性点。 | 确定 | 写：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c)；读：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x2e4` | `0x2c4` | 4 | int | <a id="f-proficiency_points"></a>`proficiency_points` | 可分配的武器熟练点。 | 确定 | 写：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c)；读：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x2e8` | `0x2c8` | 4 | int | <a id="f-level"></a>`level` | 等级。 | 确定 | 写：[`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c)；读：[`Party::troop_get_upgrade_xp`](../../linux/game/Party/troop_get_upgrade_xp.c) |
| `0x2ec` | `0x2cc` | 4 | int | <a id="f-class_no"></a>`class_no` | 部队窗口中的分队，0 到 8（`troop_set_class`）。 | 确定 | 写：[`Group_window::check`](../../linux/game/Group_window/check.c), [`Game::start_new`](../../linux/game/Game/start_new.c)；读：[`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x2f0` | `0x2d0` | 768 | [Inventory](Inventory.zh-CN.md) | <a id="f-inventory"></a>`inventory` | 行囊；对普通士兵为可能配备的物品。 | 确定 | 写：[`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c) |
| `0x5f0` | `0x5d0` | 4 | int | <a id="f-gold"></a>`gold` | 金钱。 | 确定 | 写：[`Game::remove_gold_from_troop`](../../linux/game/Game/remove_gold_from_troop.c), [`Game::add_gold_to_troop`](../../linux/game/Game/add_gold_to_troop.c)；读：[`Game::remove_gold_from_troop`](../../linux/game/Game/remove_gold_from_troop.c) |
| `0x5f4` | `0x5d4` | 4 | int | <a id="f-site_no_and_entry"></a>`site_no_and_entry` | 所在场景与出生点，合并为一个数。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x5f8` | `0x5d8` | 4 | int | <a id="f-spawned"></a>`spawned` | 是否已出现在当前场景。 | 确定 | 写：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c)；读：[`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x600` | `0x5e0` | 32 | Face_keys | <a id="f-face_keys_1"></a>`face_keys_1` | 第一个面部代码。 | 确定 | 写：[`Troop::set_age`](../../linux/game/Troop/set_age.c), [`Game::start_new`](../../linux/game/Game/start_new.c)；读：[`Profile_window::check`](../../linux/game/Profile_window/check.c) |
| `0x620` | `0x600` | 32 | Face_keys | <a id="f-face_keys_2"></a>`face_keys_2` | 第二个面部代码；普通士兵的面孔介于两者之间。 | 确定 | 读：[`Game::start_new`](../../linux/game/Game/start_new.c) |
| `0x640` | `0x620` | 2504 | [Notes](Notes.zh-CN.md) | <a id="f-notes"></a>`notes` | 笔记中的内容。 | 确定 | 写：[`Operation::run`](../../linux/game/Operation/run.c)；读：[`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x1008` | `0xf68` | 80 | [Item](Item.zh-CN.md)[10] | <a id="f-equipped_items"></a>`equipped_items` | 英雄的装备，槽位同 [`Agent.items`](Agent.zh-CN.md#f-items)。 | 确定 | 写：[`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Operation::run`](../../linux/game/Operation/run.c) |
| `0x1058` | `0xfb8` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `troop_set_slot` 写入的槽位值。 | 确定 | 写：[`Game::load_state_of_troops`](../../linux/game/Game/load_state_of_troops.c)；读：[`Game::load_state_of_troops`](../../linux/game/Game/load_state_of_troops.c) |
