# 程序会叫的脚本

[English](scripts.md) · **简体中文** · [手册目录](README.zh-CN.md) · [免责声明](../DISCLAIMER.zh-CN.md)

[`scripts.txt`](formats/scripts.zh-CN.md) 里有 55 个脚本由程序自己按名字叫。载入模组时查一遍名字；编号是它们在程序自己那张表里的位置，对脚本没有意义。模组可以不写其中任何一个。

[1 怎样叫](#calling) · [2 游戏](#game) · [3 大地图](#map) · [4 部队、工资和士兵的价格](#party) · [5 买卖](#trade) · [6 笔记](#notes) · [7 场景](#scene) · [8 联机](#multiplayer) · [9 对话的起点](#dialog-states)

<a id="calling"></a>
## 1 怎样叫

- 立即执行，执行完程序才继续（[`0xe77af0`](../linux/game/Game/run_game_script.c)）。
- 有两个参数，用 `store_script_param` 读取，少数脚本有三个以上。表里写得少的，其余为 0。
- **结果。** 用 `set_trigger_result` 给出一个数。括号里是调用之前程序放进去的数。有些结果是文字，用 `set_result_string` 或 `s0` 给出，或者是 `reg0` 里的数。
- **没有回答。** 条件在 `try` 以外不成立时，脚本到此为止，算作没有回答，与没有这个脚本相同。表中写有“没有回答时”的，程序这时自行计算；其余的直接使用结果里现有的数。

<a id="game"></a>
## 2 游戏

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `0` | `game_start` | 新战役第一次载入大地图，部队都放好以后。读取存档时不叫。 | — | — | [`Game::launch`](../linux/game/Game/launch.c) |
| `1` | `game_quick_start` | 开始教程、自定义战斗、联机，或打开服务器列表时，用来设定战役里本该已有的全局变量。 | — | — | [`Loading_window::check`](../linux/game/Loading_window/check.c), [`Multiplayer_client_window::check`](../linux/game/Multiplayer_client_window/check.c) |
| `4` | `game_enable_cheat_menu` | 在控制台输入 `cheatmenu` | — | — | [`Basic_game::process_command_line`](../linux/game/Basic_game/process_command_line.c) |
| `49` | `game_get_cheat_mode` | 主角得到钱，或 `party_set_morale` 改变主队士气时，在给成就之前询问。 | — | `reg0`：不为 0 表示用过作弊，不给成就。 | [`Game::add_gold_to_troop`](../linux/game/Game/add_gold_to_troop.c), [`party_set_morale`](../linux/game/Operation/run/1672_party_set_morale.c) |
| `54` | `game_character_screen_requested` | 将要打开人物界面，在大地图、菜单和场景里都有 | 主角 | 不为 0 时不打开（0）。 | [`Map_window::check`](../linux/game/Map_window/check.c), [`Menu_window::check`](../linux/game/Menu_window/check.c), [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `28` | `game_reset_player_party_name` | 人物界面关闭，而且改过名字 | — | — | [`Character_window::check`](../linux/game/Character_window/check.c) |
| `18` | `game_get_statistics_line` | 打开统计界面，第 0 到 9 行各一次 | 行号 | `set_result_string` 的文字，没有文字就没有这一行。 | [`Stats_window::activate`](../linux/game/Stats_window/activate.c) |
| `19` | `game_get_date_text` | 显示日期：大地图上小时改变时、任务列表、消息记录，以及 `str_store_date` | 开局以来的天数，小时数 | `set_result_string` 的文字 | [`Map_window::check`](../linux/game/Map_window/check.c), [`Quests_window::update_quest_description`](../linux/game/Quests_window/update_quest_description.c), [`display_log_message`](../linux/game/Operation/run/1105_display_log_message.c), [`str_store_date`](../linux/game/Operation/run/2340_str_store_date.c) |
| `20` | `game_get_money_text` | 显示金额 | 金额 | `set_result_string` 的文字。**没有回答时**使用游戏自己的文字（`ui_value_denars`）。 | [`Game::get_money_string`](../linux/game/Game/get_money_string.c), [`Inventory_window::activate`](../linux/game/Inventory_window/activate.c) |
| `48` | `game_receive_url_response` | 收到 `send_message_to_url` 的回应。其中的数在 `reg0` 起，文字在 `s0` 起。 | 数的个数，文字的个数 | — | [`Application::FrameMove`](../linux/game/Application/FrameMove.c) |

<a id="map"></a>
## 3 大地图

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `5` | `game_event_party_encounter` | 主队遇到部队，在触发器 `ti_on_party_encounter` 之后 | 遇到的部队，或战斗的防守方；−1，或进攻方 | 没有。程序看是否执行了 `jump_to_menu`，没有时自行开始遭遇。 | [`Map_window::check`](../linux/game/Map_window/check.c) |
| `6` | `game_event_simulate_battle` | 其他部队之间的战斗每一轮，而且 `ti_simulate_battle` 的结果是 0 | 防守方，进攻方 | 不为 0 时战斗结束（0）。 | [`Map_event::simulate_battle`](../linux/game/Map_event/simulate_battle.c) |
| `31` | `game_event_battle_end` | 这样的战斗已结束，双方已散开 | 防守方，进攻方 | — | [`Map_event::simulate_battle`](../linux/game/Map_event/simulate_battle.c) |
| `29` | `game_check_party_sees_party` | 一支部队近到可能被看见：主队每帧，其他部队做决定时 | 观察者，被观察者 | 0 表示看不见（1） | [`Game::update_opacities`](../linux/game/Game/update_opacities.c), [`Party::get_visible_parties`](../linux/game/Party/get_visible_parties.c) |
| `16` | `game_event_detect_party` | 部队进入视野 | 部队 | — | [`Game::update_opacities`](../linux/game/Game/update_opacities.c) |
| `17` | `game_event_undetect_party` | 部队离开视野 | 部队 | — | [`Game::update_opacities`](../linux/game/Game/update_opacities.c) |
| `30` | `game_get_party_speed_multiplier` | 计算行军速度：主队每帧，其他部队做决定时 | 部队 | 百分数（100） | [`Party::update_speed_multiplier`](../linux/game/Party/update_speed_multiplier.c) |
| `27` | `game_get_skill_modifier_for_troop` | 需要用到兵种的技能。带队者不是主角的部队，其中的英雄不问；行军速度里的跑动和骑术、物品栏的大小也不问。 | 兵种，技能 | 加到技能上，结果限制在 0 和上限之间（0）。 | [`Party::get_skill_level`](../linux/game/Party/get_skill_level.c), [`Game::troop_get_skill_level`](../linux/game/Game/troop_get_skill_level.c), [`Party::get_limit_companion_members`](../linux/game/Party/get_limit_companion_members.c), [`Party::get_limit_prisoner_members`](../linux/game/Party/get_limit_prisoner_members.c), [`Agent::handle_aiming_error`](../linux/game/Agent/handle_aiming_error.c), [`Agent::get_weapon_speed`](../linux/game/Agent/get_weapon_speed.c), [`store_skill_level`](../linux/game/Operation/run/2170_store_skill_level.c) |
| `21` | `game_get_party_companion_limit` | 需要知道部队的人数上限 | 部队 | 人数。**没有回答时**：`base_companion_limit` + 带队者的魅力 + `skill_leadership_bonus` × 统御。 | [`Party::get_limit_companion_members`](../linux/game/Party/get_limit_companion_members.c) |
| `22` | `game_get_party_prisoner_limit` | 需要知道俘虏的上限 | 部队 | 人数。**没有回答时**：`skill_prisoner_management_bonus` × 带队者的俘虏管理。 | [`Party::get_limit_prisoner_members`](../linux/game/Party/get_limit_prisoner_members.c) |
| `24` | `game_on_disembark` | 主队的船要开上陆地，最多每 0.05 小时一次。`pos0` 是登陆点。 | — | — | [`Party::tick`](../linux/game/Party/tick.c) |
| `25` | `game_context_menu_get_buttons` | 在大地图上右键点部队 | 部队 | 没有。程序看用 `context_menu_add_item` 加了几个按钮，一个都没有就不打开菜单。 | [`Map_window::handle_mouse`](../linux/game/Map_window/handle_mouse.c) |
| `26` | `game_event_context_menu_button_clicked` | 点了那个菜单的按钮 | 部队，按钮的数 | — | [`Map_window::handle_mouse`](../linux/game/Map_window/handle_mouse.c) |

<a id="party"></a>
## 4 部队、工资和士兵的价格

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `11` | `game_get_troop_wage` | 部队界面计算工资，雇佣时也会问 | 兵种，主队 | 每周的钱（0）。**没有回答时**：程序按等级自行计算。 | [`Game::get_troop_wage`](../linux/game/Game/get_troop_wage.c), [`Party_window::reset_party_board`](../linux/game/Party_window/reset_party_board.c), [`Party_window::check`](../linux/game/Party_window/check.c), [`Game::get_troop_join_cost`](../linux/game/Game/get_troop_join_cost.c) |
| `12` | `game_get_total_wage` | 部队界面显示工资总数 | — | 钱（0）。**没有回答时**：各行相加。 | [`Party_window::reset_party_board`](../linux/game/Party_window/reset_party_board.c) |
| `13` | `game_get_join_cost` | 雇一名士兵的价格 | 兵种，主队 | 钱（0）。**没有回答时**：5 × 工资 + 2。 | [`Game::get_troop_join_cost`](../linux/game/Game/get_troop_join_cost.c), [`Party_window::check`](../linux/game/Party_window/check.c) |
| `14` | `game_get_prisoner_price` | 出售俘虏的价格 | 兵种，主队 | 钱（0）。**没有回答时**：20。 | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c), [`Party_window::check`](../linux/game/Party_window/check.c) |
| `15` | `game_check_prisoner_can_be_sold` | 在出售界面选中一名俘虏 | 兵种 | 0 表示不能出售（1）。**没有回答时**可以出售。 | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c) |
| `43` | `game_get_upgrade_xp` | 士兵得到经验时，以及界面显示还差多少时 | 兵种 | 升级一人所需的经验（1000）。**没有回答时**程序用自己的公式。 | [`Party::add_experience_to_stack`](../linux/game/Party/add_experience_to_stack.c), [`Party::troop_get_upgrade_xp`](../linux/game/Party/troop_get_upgrade_xp.c) |
| `44` | `game_get_upgrade_cost` | 选中能升级的士兵时，以及按下升级时 | 兵种 | 钱。叫之前不清零：没有这个脚本时，用的是上一次留下的数。 | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c), [`Party_window::check`](../linux/game/Party_window/check.c) |
| `45` | `game_get_morale_of_troops_from_faction` | 在部队界面选中一个兵种 | 兵种 | 士气，分级显示（低于 10 为最低一级）。与 44 一样，叫之前不清零。 | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c) |
| `53` | `game_troop_upgrades_button_clicked` | 点了升级树按钮，`show_troop_upgrades_button` 打开时才有 | 兵种 | — | [`Party_window::check`](../linux/game/Party_window/check.c) |

<a id="trade"></a>
## 5 买卖

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `7` | `game_get_item_buy_price_factor` | 显示或支付玩家买入物品的价格 | 物品，未乘倍数的价格 | 百分数（100）。**没有回答时**：程序按交易技能计算加价。 | [`Game::get_item_price`](../linux/game/Game/get_item_price.c), [`FUN_00ec3580`](../linux/unnamed/FUN_00ec3580.c) |
| `8` | `game_get_item_sell_price_factor` | 同上，卖出时 | 物品，未乘倍数的价格 | 百分数（100）。**没有回答时**：程序按交易技能计算折价。 | [`Game::get_item_price`](../linux/game/Game/get_item_price.c), [`FUN_00ec3580`](../linux/unnamed/FUN_00ec3580.c) |
| `9` | `game_event_buy_item` | 物品从商人转到玩家 | 物品，退回时为 1 | — | [`Inventory_window::check_slot`](../linux/game/Inventory_window/check_slot.c), [`Inventory_window::check`](../linux/game/Inventory_window/check.c) |
| `10` | `game_event_sell_item` | 物品从玩家转到商人 | 物品，退回时为 1 | — | [`Inventory_window::check_slot`](../linux/game/Inventory_window/check_slot.c), [`Inventory_window::check`](../linux/game/Inventory_window/check.c) |
| `23` | `game_get_item_extra_text` | 生成物品说明，第 0 到 7 行各一次 | 物品，行号，修正 | `set_result_string` 的文字成为一行，结果是颜色，0 当作白色。 | [`Inventory_window::setup_slot_item_overlay`](../linux/game/Inventory_window/setup_slot_item_overlay.c) |

<a id="notes"></a>
## 6 笔记

模组回答这些脚本时，笔记每次现做，不必用 `add_troop_note…` 等操作存起来。

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `32` | `game_get_troop_note` | 打开兵种的笔记，第 0 到 15 条各一次 | 兵种，第几条 | 不为 0 时用 `s0` 的文字代替存着的（0）。 | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `33` | `game_get_center_note` | 同上，城镇等地点 | 部队，第几条 | 同上 | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `34` | `game_get_faction_note` | 同上，阵营 | 阵营，第几条 | 同上 | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `35` | `game_get_quest_note` | 同上，任务 | 任务，第几条 | 同上 | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `36` | `game_get_info_page_note` | 同上，说明页 | 说明页，第几条 | 同上 | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |

<a id="scene"></a>
## 7 场景

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `42` | `game_get_use_string` | 玩家对着可以使用的物件 | 物件的实例编号 | 显示 `s0` 的文字。**没有回答时**是游戏自己的文字（`ui_use`）。 | [`Tactical_window::update_focus_object`](../linux/game/Tactical_window/update_focus_object.c) |
| `51` | `game_missile_launch` | 发射了投射物。`pos1` 是出发的位置。 | 射手，手里的武器，发射它的武器，投射物 | — | [`Mission::add_missile_aux`](../linux/game/Mission/add_missile_aux.c) |
| `52` | `game_missile_dives_into_water` | 投射物穿过水面。`pos1` 是位置。 | 投射物，发射它的武器，射手 | — | [`Missile::tick`](../linux/game/Missile/tick.c) |

<a id="multiplayer"></a>
## 8 联机

| 编号 | 脚本 | 什么时候叫 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `2` | `game_set_multiplayer_mission_end` | 联机战斗结束，在客户端 | — | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `3` | `game_get_console_command` | 这个程序的三个版本都不叫它，它属于单独的专用服务器程序。 | — | — | [`restore_module_data`](../linux/game/_functions/restore_module_data.c) |
| `39` | `game_receive_network_message` | 收到脚本发出的消息：服务器收到 `multiplayer_send_…_to_server`，客户端收到 `multiplayer_send_…_to_player`。 | 发送的玩家（客户端为 0），消息编号，最多四个数。文字在 `s0`。 | — | [`Server_network::network_server_process_received_event`](../linux/game/Server_network/network_server_process_received_event.c), [`Client_network::network_client_process_received_event`](../linux/game/Client_network/network_client_process_received_event.c) |
| `50` | `game_multiplayer_event_duel_offered` | 决斗模式里，玩家对另一名玩家按动作键 | 对方的场上单位 | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `37` | `game_get_scene_name` | 服务器回应服务器列表的查询，或列表显示一条 | 场景 | `s0` 的文字 | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c), [`Multiplayer_client_window::add_to_servers_table`](../linux/game/Multiplayer_client_window/add_to_servers_table.c) |
| `38` | `game_get_mission_template_name` | 同上，以及列表列出游戏类型时 | 战斗模板 | `s0` 的文字 | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c), [`Multiplayer_client_window::activate`](../linux/game/Multiplayer_client_window/activate.c), [`Multiplayer_client_window::add_to_servers_table`](../linux/game/Multiplayer_client_window/add_to_servers_table.c) |
| `40` | `game_get_multiplayer_server_option_for_mission_template` | 服务器回应服务器列表的查询，从第 0 项起逐项询问 | 战斗模板，第几项 | 不为 0 时 `reg0` 是取值，并继续问下一项；0 表示没有更多（0）。 | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.2.c) |
| `41` | `game_multiplayer_server_option_for_mission_template_to_string` | 服务器列表显示这些选项 | 战斗模板，第几项，取值 | `s0` 的文字，空的不显示。 | [`Multiplayer_client_window::add_to_servers_table`](../linux/game/Multiplayer_client_window/add_to_servers_table.c) |
| `46` | `game_multiplayer_get_game_type_mission_template` | 服务器列表列出游戏类型，或按类型筛选 | 游戏类型 | `reg0`：对应的战斗模板 | [`Multiplayer_client_window::activate`](../linux/game/Multiplayer_client_window/activate.c), [`Multiplayer_client_window::apply_filter`](../linux/game/Multiplayer_client_window/apply_filter.c) |
| `47` | `game_get_multiplayer_game_type_enum` | 打开服务器列表 | — | `reg0`：第一种游戏类型；`reg1`：最后一种的编号加 1 | [`Multiplayer_client_window::activate`](../linux/game/Multiplayer_client_window/activate.c) |

<a id="dialog-states"></a>
## 9 对话的起点

对话从 [`conversation.txt`](formats/conversation.zh-CN.md) 里第一条状态、说话人和条件都相符的语句开始。状态用编号表示；模块系统总是把前十五个编号分给下面这些名字，程序用到其中的几个。

| 编号 | 状态 | 程序什么时候从这里开始 | 函数 |
|---|---|---|---|
| `0` | `start` | 在场景里用动作键与人交谈，或执行 `start_mission_conversation` | [`Tactical_window::check`](../linux/game/Tactical_window/check.c), [`start_mission_conversation`](../linux/game/Operation/run/1920_start_mission_conversation.c) |
| `1` | `party_encounter` | 在大地图上遇到部队 | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `2` | `prisoner_liberated` | 战斗后解救了一名英雄 | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `3` | `enemy_defeated` | 战斗中击败了一名英雄 | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `4` | `party_relieved` | 战斗中援助了一支部队 | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `5` | `event_triggered` | 执行了 `start_map_conversation` | [`Map_window::check`](../linux/game/Map_window/check.c), [`start_map_conversation`](../linux/game/Operation/run/1025_start_map_conversation.c) |
| `6` | `close_window` | 作为一句话之后的状态：结束对话 | [`Conversation_manager::get_window_change`](../linux/game/Conversation_manager/get_window_change.c) |
| `7` | `trade` | 普通的状态。1.011 的程序遇到它会打开对应界面，所以列表里保留了名字；1.174 由脚本用 `change_screen_…` 打开。 *（推断）* | — |
| `8` | `exchange_members` | 同上 *（推断）* | — |
| `9` | `trade_prisoners` | 同上 *（推断）* | — |
| `10` | `buy_mercenaries` | 同上 *（推断）* | — |
| `11` | `view_char` | 同上 *（推断）* | — |
| `12` | `training` | 同上 *（推断）* | — |
| `13` | `member_chat` | 在部队界面与自己队里的英雄交谈 | [`Party_window::check`](../linux/game/Party_window/check.c) |
| `14` | `prisoner_chat` | 在部队界面与俘虏交谈 | [`Party_window::check`](../linux/game/Party_window/check.c) |
