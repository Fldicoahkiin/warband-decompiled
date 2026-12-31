# 触发器、引擎脚本、菜单与对话

[English](triggers-and-scripts.md) · **简体中文** · [目录](README.zh-CN.md)

引擎在什么时候、以哪些参数调用模组中的内容。

[1 概要](#summary) · [2 触发器的运行规则](#timing) · [3 事件触发器](#events) · [4 引擎调用的脚本](#scripts) · [5 菜单](#menus) · [6 对话](#dialogue) · [7 花括号中的文字](#text) · [8 尚未核对](#unchecked)

<a id="summary"></a>
## 1 概要

- 两代运行触发器的规则相同。1.174 有 44 种事件触发器，1.011 有 19 种；新增的大多与战斗、场景物件和物品的使用有关。
- 1.011 调用的 28 个脚本仍以相同方式调用。新增 27 个，其中 10 个用于联机和服务器。
- 两种触发器的做法不同：物件被击中（-42）和鼠标移入控件（-63）。
- 菜单和对话的运作方式相同。菜单选项可以带提示文字，对话中可以更换说话的人。

<a id="timing"></a>
## 2 触发器的运行规则

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 间隔 `t` ≥ -1 的简单触发器 | 距上次运行满 `t` 时运行，并从此刻重新计时。每帧最多一次，不补跑 | 没有变 | 1.011 [widget_base.cpp:476](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L476); 1.174 `0x10558a0` | 确定 |
| 间隔小于 -1 的简单触发器 | 在该编号的事件发生时运行 | 没有变 | 1.011 [widget_base.cpp:476](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L476); 1.174 `0x10558a0` | 确定 |
| 打开菜单的简单触发器 | 其余简单触发器等到下一次在大地图上时再运行 | 没有变 | 1.011 [widget_base.cpp:1526](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L1526); 1.174 `0x10558a0` | 确定 |
| 带条件的触发器 | 三种状态：检查、延迟、等待重新启用 | 没有变 | 1.011 [item_ref.cpp:27](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_ref.cpp#L27); 1.174 `0xedded0` | 确定 |
| 事件触发的带条件触发器 | 条件成立即刻执行结果，不计延迟 | 没有变 | 1.011 [item_ref.cpp:27](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_ref.cpp#L27); 1.174 `0xedded0` | 确定 |
| 新游戏中的第一次运行 | 在间隔内的随机时刻 | 没有变 | 1.011 [new_game_setup.cpp:325](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L325)；1.174 `0xf45a40` 的规则说明 | 较有把握 |
| 因条件失败而中止的脚本 | 视为“没有回答”，引擎使用自己的规则 | 没有变 | 1.011 [agent_queries.cpp:459](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L459); 1.174 `0xe77af0` | 确定 |
| 触发器参数 | 2 | 8 | 1.011 [script_state.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_state.h)；1.174 操作 2070 | 确定 |

<a id="events"></a>
## 3 事件触发器

`P1`、`P2` 等表示触发器参数。“1.174”一栏写明“新增”的，参数引自官方的 `header_triggers.py`；引擎确实会触发，已在所列地址核实。

| 编号 | 触发器 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|---|
| -5 | `ti_simulate_battle` | 其他部队之间的战斗每一轮。`P1` 防守方，`P2` 进攻方 | 没有变 | 1.011 [party_map.cpp:2239](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2239); 1.174 `0xe714f0` | 确定 |
| -6 | `ti_on_party_encounter` | 主队遇到其他部队 | 没有变 | 1.011 [mission_context.cpp:751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L751); 1.174 `0xfc8950` | 确定 |
| -8 | `ti_question_answered` | 问话框已回答；大地图和任务中都有。`P1` 答案 | 没有变 | 1.011 [mission_context.cpp:630](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L630), [mission_frame_update.cpp:803](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L803); 1.174 `0xfc8950` | 确定 |
| -15 | `ti_server_player_joined` | — | 新增。仅服务器。`P1` 玩家 | 1.174 `Tactical_window::check` | 确定 |
| -16 | `ti_on_multiplayer_mission_end` | — | 新增 | 1.174 `Tactical_window::check` | 确定 |
| -19 | `ti_before_mission_start` | 任务开始之前。`P1` 地形类型 | 没有变 | 1.011 [mission_start_setup.cpp:391](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_start_setup.cpp#L391); 1.174 `Mission::setup_battle_scene` | 确定 |
| -20 | `ti_after_mission_start` | — | 新增 | 1.174 `Mission::setup_battle_scene` | 确定 |
| -21 | `ti_tab_pressed` | 按下“离开”键。结果不为 0 时离开任务 | 没有变 | 1.011 [mission_frame_update.cpp:793](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L793); 1.174 `Tactical_window::check` | 较有把握 |
| -22 | `ti_inventory_key_pressed` | 按下“物品”键。结果不为 0 时打开物品界面 | 没有变 | 1.011 [mission_frame_update.cpp:773](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L773); 1.174 `Tactical_window::check` | 较有把握 |
| -23 | `ti_escape_pressed` | — | 新增 | 1.174 `Tactical_window::check` | 确定 |
| -24 | `ti_battle_window_opened` | — | 新增 | 1.174 `Tactical_window::activate` | 确定 |
| -25 | `ti_on_agent_spawn` | 单位（人或马）进入任务。`P1` 单位 | 没有变 | 1.011 [agent_spawn_and_tick.cpp:169](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L169), [agent_spawn_and_tick.cpp:291](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/agent_spawn_and_tick.cpp#L291); 1.174 `Mission::add_agent` | 确定 |
| -26 | `ti_on_agent_killed_or_wounded` | — | 新增 | 1.174 `Agent::become_dead` | 确定 |
| -27 | `ti_on_agent_knocked_down` | — | 新增 | 1.174 `Agent::become_knocked_down` | 确定 |
| -28 | `ti_on_agent_hit` | — | 新增。`P1` 受击者，`P2` 攻击者，`P3` 伤害；`reg0` 武器，`pos0` 命中位置。结果大于等于 0 时取代伤害值 | 1.174 `Agent::handle_blows` | 确定 |
| -29 | `ti_on_player_exit` | — | 新增。仅服务器。`P1` 玩家 | 1.174 `Server_network::disconnect_player_immediate` | 确定 |
| -30 | `ti_on_leave_area` | 玩家确认离开该区域 | 没有变 | 1.011 [mission_frame_update.cpp:787](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_frame_update.cpp#L787); 1.174 `Tactical_window::check` | 较有把握 |
| -40 | `ti_on_init_scene_prop` | 物件被放置。`P1` 实例 | 没有变 | 1.011 [agent_logic.cpp:6124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6124); 1.174 `Mission::add_mob_entity_to_scene` | 确定 |
| -42 | `ti_on_scene_prop_hit` | 物件被击中。`P1` 实例，`P2` 伤害，`pos1` 位置。**触发时伤害已经扣除** | 参数相同，另以 `pos2` 的 x 给出攻击者。在扣除伤害**之前**触发；结果大于等于 0 时取代伤害值 | 1.011 [agent_logic.cpp:10521](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10521); 1.174 `0xff8370` | 确定 |
| -43 | `ti_on_scene_prop_destroy` | 物件的耐久降至 0 | 相同；1877 号操作也会触发 | 1.011 [agent_logic.cpp:10523](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10523); 1.174 `0xff8370` | 确定 |
| -44 | `ti_on_scene_prop_use` | — | 新增。`P1` 使用者，`P2` 实例 | 1.174 `Agent::tick` | 确定 |
| -45 | `ti_on_scene_prop_is_animating` | — | 新增。`P1` 实例，`P2` 剩余时间 | 1.174 `Mission_object::tick` | 确定 |
| -46 | `ti_on_scene_prop_animation_finished` | — | 新增。`P1` 实例 | 1.174 `Mission_object::tick` | 确定 |
| -47 | `ti_on_scene_prop_start_use` | — | 新增。`P1` 使用者，`P2` 实例 | 1.174 `Agent::set_currently_being_used_item_id` | 确定 |
| -48 | `ti_on_scene_prop_cancel_use` | — | 新增。`P1` 使用者，`P2` 实例 | 1.174 `Agent::set_currently_being_used_item_id` | 确定 |
| -50 | `ti_on_init_item` | 生成物品的模型，任务和物品界面中都有。`P1` 单位，`P2` 兵种 | 没有变 | 1.011 [agent_logic.cpp:6150](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L6150), [inventory_window.cpp:412](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/inventory/inventory_window.cpp#L412); 1.174 `Mission::equip_agent_entity`, `Item::create_item_meta_mesh` | 较有把握 |
| -51 | `ti_on_weapon_attack` | 远程武器击发。`pos1` 武器位置 | 近战攻击也会触发。`P1` 攻击者 | 1.011 [agent_logic.cpp:10923](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L10923); 1.174 `Agent::handle_combat_actions_ranged`, `0x1099f40` | 确定 |
| -52 | `ti_on_missile_hit` | 投射物停下。`pos1` 位置 | 相同，另以 `P1` 给出射手，`P2` 给出击中了什么 | 1.011 [scene_entities.cpp:334](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/scene_entities.cpp#L334); 1.174 `0xeb55a0` | 确定 |
| -53 | `ti_on_item_picked_up` | — | 新增。`P1` 单位，`P2` 物品，`P3` 实例 | 1.174 `Server_network::process_pick_up_item_event` | 确定 |
| -54 | `ti_on_item_dropped` | — | 新增。`P1` 单位，`P2` 物品，`P3` 实例 | 1.174 `Agent::drop_item_aux` | 确定 |
| -55 | `ti_on_agent_mount` | — | 新增。`P1` 骑手，`P2` 马 | 1.174 `Agent::handle_movement_actions` | 确定 |
| -56 | `ti_on_agent_dismount` | — | 新增。`P1` 骑手，`P2` 马 | 1.174 `Agent::handle_movement_actions`, `Agent::become_dead` | 确定 |
| -57 | `ti_on_item_wielded` | — | 新增。`P1` 单位，`P2` 物品 | 1.174 `Agent::set_wielded_item` | 确定 |
| -58 | `ti_on_item_unwielded` | — | 新增。`P1` 单位，`P2` 物品。先于 -57 触发 | 1.174 `Agent::set_wielded_item` | 确定 |
| -60 | `ti_on_presentation_load` | 界面打开 | 没有变 | 1.011 [winmain_and_menu_screens.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/winmain_and_menu_screens.cpp#L1012); 1.174 `0xfa39d0` | 确定 |
| -61 | `ti_on_presentation_run` | 每帧。`P1` 自打开起的毫秒数 | 没有变 | 1.011 [mission_item_source.cpp:33](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/mission_item_source.cpp#L33); 1.174 `0xee2540` | 确定 |
| -62 | `ti_on_presentation_event_state_change` | 控件被点击或改变。`P1` 控件，`P2` 数值；文本框的内容在 `s0` | 没有变 | 1.011 [mission_item_source.cpp:33](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/mission_item_source.cpp#L33); 1.174 `0xee2540` | 确定 |
| -63 | `ti_on_presentation_mouse_enter_leave` | 鼠标移入（`P2` 为 0）或移出（1）控件。移入时，`P1` **还不是该控件的编号** | 两种情况下 `P1` 都是控件编号。同一帧内的移入、移出和点击各自触发；1.011 只触发其中一个 | 1.011 [mission_item_source.cpp:33](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/mission_item_source.cpp#L33); 1.174 `0xee2540` | 较有把握 |
| -64 | `ti_on_presentation_mouse_press` | — | 新增。`P1` 控件，`P2` 按键：0 左，1 右，2 中 | 1.174 `0xee2540` | 确定 |
| -70 | `ti_on_init_map_icon` | 生成大地图图标。`P1` 部队 | 相同；附加图标和旗帜也会触发 | 1.011 [party_map.cpp:2681](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2681), [party_map.cpp:2702](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2702); 1.174 `0xe73050` | 确定 |
| -71 | `ti_on_order_issued` | — | 新增。`P1` 命令，`P2` 单位 | 1.174 `Agent::issue_order` | 确定 |
| -75 | `ti_on_switch_to_map` | — | 新增 | 1.174 `0xf70d50` | 确定 |
| -76 | `ti_scene_prop_deformation_finished` | — | 新增。`P1` 实例 | 1.174 `0xe0c470` | 确定 |
| -80 | `ti_on_shield_hit` | — | 新增。`P1` 受击者，`P2` 攻击者，`P3` 伤害，`P4` 武器，`P5` 投射物或 -1。结果大于等于 0 时取代伤害值 | 1.174 `0xff8370` | 确定 |

<a id="scripts"></a>
## 4 引擎调用的脚本

<a id="scripts-shared"></a>
### 4.1 两代都有

名称即 `module_scripts.py` 中的名称。两代的参数相同。“结果”指以 `set_trigger_result` 给出的值。

| 脚本 | 时机 | 参数 | 结果 | 1.174 |
|---|---|---|---|---|
| `game_start` | 新战役开始 | — | — | 没有变 |
| `game_event_party_encounter` | 主队遇到部队，在触发器 -6 之后 | 对方；第二支部队或负数 | — | 没有变 |
| `game_event_simulate_battle` | 其他部队之间的战斗每一轮 | 防守方，进攻方 | 不为 0 时战斗结束 | 每轮间隔更短，见 [campaign](campaign.zh-CN.md) |
| `game_event_battle_end` | 这类战斗结束 | 防守方，进攻方 | — | 没有变 |
| `game_get_item_buy_price_factor`, `game_get_item_sell_price_factor` | 显示或支付价格 | 物品，底价 | 百分比 | 没有变 |
| `game_event_buy_item`, `game_event_sell_item` | 商店中物品易手 | 物品；退回时为 1 | — | 没有变 |
| `game_get_troop_wage` | 部队界面 | 兵种，部队 | 金额 | 没有变 |
| `game_get_total_wage` | 部队界面 | — | 金额 | 没有变 |
| `game_get_join_cost` | 雇佣 | 兵种，部队 | 金额 | 没有变 |
| `game_get_prisoner_price` | 出售俘虏 | 兵种，部队 | 金额 | 没有变 |
| `game_check_prisoner_can_be_sold` | 出售俘虏 | 兵种 | 0 表示不能出售 | 没有变 |
| `game_event_detect_party`, `game_event_undetect_party` | 部队进入或离开视野 | 部队 | — | 没有变 |
| `game_check_party_sees_party` | 判定能否看见部队 | 观察者，被观察者 | 0 表示看不见 | 没有变 |
| `game_get_party_speed_multiplier` | 计算行军速度 | 部队 | 百分比 | 没有变 |
| `game_get_skill_modifier_for_troop` | 读取技能 | 兵种，技能 | 加到技能等级上，再限制在 0 与该技能上限之间 | 没有变 |
| `game_get_party_companion_limit`, `game_get_party_prisoner_limit` | 需要人数上限 | 部队 | 人数 | 没有变 |
| `game_get_statistics_line` | 统计页 | 行号 | 结果字符串 | 没有变 |
| `game_get_date_text` | 显示日期 | 天数，小时数 | 结果字符串 | 没有变 |
| `game_get_money_text` | 显示金额 | 金额 | 结果字符串 | 没有变 |
| `game_get_item_extra_text` | 物品说明，第 0 至 7 行 | 物品，行号，前缀 | 颜色；结果字符串为文字 | 没有变 |
| `game_on_disembark` | 主队的船靠岸 | — | — | 没有变 |
| `game_context_menu_get_buttons` | 右键点击部队 | 部队 | — | 没有变 |
| `game_event_context_menu_button_clicked` | 点击该菜单的按钮 | 部队，按钮的值 | — | 没有变 |
| `game_reset_player_party_name` | 人物界面关闭 | — | — | 仅在玩家改名后 |

依据：1.011 的名称表 [config.cpp:1577](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1577) 及经由 [agent_queries.cpp:459](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L459) 的调用；1.174 的名称表及经由 `0xe77af0` 的调用。1.174 中，领队不是玩家的部队不调用技能脚本，见 [campaign](campaign.zh-CN.md)。

<a id="scripts-new"></a>
### 4.2 1.174 新增

| 脚本 | 用途 | 调用处 | 把握 |
|---|---|---|---|
| `game_get_upgrade_xp` | 士兵升级所需的经验 | `Party::add_experience_to_stack` | 确定 |
| `game_get_upgrade_cost` | 升级的费用 | `Party_window::check` | 确定 |
| `game_get_morale_of_troops_from_faction` | 部队界面显示的士气 | `Party_window::update_info_board` | 确定 |
| `game_troop_upgrades_button_clicked` | 升级树按钮，需设定 `show_troop_upgrades_button`。`P1` 兵种 | `Party_window::check` | 确定 |
| `game_character_screen_requested` | 打开人物界面之前；结果不为 0 时不打开 | `Map_window::check`, `Menu_window::check`, `Tactical_window::check` | 确定 |
| `game_get_cheat_mode` | 是否使用过作弊，解锁成就前询问 | `Game::add_gold_to_troop` | 确定 |
| `game_get_troop_note`, `game_get_center_note`, `game_get_faction_note`, `game_get_quest_note`, `game_get_info_page_note` | 笔记某一行的文字，取代已存的内容 | `Notes_window::create_window` | 确定 |
| `game_get_use_string` | 可使用物件显示的文字 | `Tactical_window::update_focus_object` | 确定 |
| `game_missile_launch` | 投射物发射 | `Mission::add_missile_aux` | 确定 |
| `game_missile_dives_into_water` | 投射物穿过水面 | `Missile::tick` | 确定 |
| `game_receive_url_response` | `send_message_to_url` 的回应 | `Application::FrameMove` | 确定 |
| `game_enable_cheat_menu` | 玩家在控制台输入 `cheatmenu` | `Basic_game::process_command_line` | 确定 |
| `game_quick_start` | 快速战斗与联机开始 | `Loading_window::check` | 确定 |
| `game_get_console_command` | 专用服务器上输入的命令 | 游戏程序的各个版本都不调用；属于单独的服务器程序 | 仅凭名称 |
| `game_receive_network_message` | 收到客户端或服务器的消息 | `Server_network::network_server_process_received_event`, `Client_network::network_client_process_received_event` | 确定 |
| `game_set_multiplayer_mission_end` | 联机任务结束 | `Tactical_window::check` | 确定 |
| `game_get_scene_name`, `game_get_mission_template_name` | 服务器列表中的名称 | `Network_manager::get_server_info_event` | 确定 |
| `game_get_multiplayer_server_option_for_mission_template` | 服务器列表中的选项 | `Network_manager::get_server_info_event` | 确定 |
| `game_multiplayer_server_option_for_mission_template_to_string` | 上述选项的文字 | `Multiplayer_client_window::add_to_servers_table` | 确定 |
| `game_multiplayer_get_game_type_mission_template`, `game_get_multiplayer_game_type_enum` | 服务器列表中的游戏类型 | `Multiplayer_client_window::activate` | 确定 |
| `game_multiplayer_event_duel_offered` | 玩家提出决斗 | `Tactical_window::check` | 确定 |

<a id="menus"></a>
## 5 菜单

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 同时显示的选项 | 16 个；其余条件成立的选项不显示 | 没有变 | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | 确定 |
| 选项的条件 | 菜单打开时检查一次 | 没有变 | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | 确定 |
| `disable_menu_option` | 选项显示为灰色 | 没有变 | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | 确定 |
| 选项的提示文字 | — | 在选项的条件中使用 `set_tooltip_text` | 1.174 `0xedcf60` | 确定 |
| 宽度 | 固定为屏幕宽度的 0.65 | `game_variables.txt` 中的 `game_menu_width`；未写时为 0.65 | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | 确定 |
| 图片 | 固定大小 | 标志 `mnf_scale_picture`（0x1000）使其适应屏幕比例 | 官方头文件 | 仅凭名称 |
| `mnf_auto_enter` (0x10) | 不显示选项，直接执行第一项 | 没有变 | 1.011 [mission_item_records.cpp:131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mission_item_records.cpp#L131); 1.174 `0xedcf60` | 较有把握 |
| 文字颜色 | 菜单标志的高 32 位 | 未核对 | 1.011 [agent_hud.cpp:1236](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/hud/agent_hud.cpp#L1236) | 确定 |

<a id="dialogue"></a>
## 6 对话

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 下一句的选择 | 文件中第一条状态、说话人和条件都符合的语句 | 没有变 | 1.011 [dialog_manager.cpp:259](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L259); 1.174 `0x1014fa0` | 确定 |
| `anyone`, `party_tpl` | 说话人编号 0xfff；标志 0x20000 比较部队模板 | 没有变 | 1.011 [dialog_manager.cpp:259](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L259); 1.174 `0x1014fa0` | 确定 |
| `repeat_for_…` | 派系、部队、兵种、100、1000 | 没有变 | 1.011 [dialog_manager.cpp:339](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L339); 1.174 `0x1015460` | 确定 |
| 可选回答的数量 | 最多 1,024 | 没有变 | 1.011 [dialog_manager.cpp:339](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L339); 1.174 `0x1015460` | 确定 |
| `auto_proceed` | 跳过该句并执行其结果 | 没有变 | 1.011 [dialog_manager.cpp:390](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L390); 1.174 `0x10159f0` | 确定 |
| 说话人 | 由语句决定 | 可用 2197、2198 号操作更换，到下一句为止 | 1.011 [dialog_manager.cpp:137](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L137); 1.174 `0x10153f0` | 确定 |
| 配音 | — | 语句可指定声音文件，但负责播放的函数是空的 | 1.174 `0x1015be0` | 确定 |

<a id="text"></a>
## 7 花括号中的文字

用于菜单、对话、消息，以及所有会展开字符串的操作。

| 写法 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| `{reg5}` | 数值，**32 位** | 数值，64 位 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{reg5?yes:no}` | 寄存器不为 0 时取第一段 | 没有变 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{s5}` | 字符串寄存器 | 没有变 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{playername}` | 玩家的名字 | 没有变 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{male/female}` | 按玩家的性别 | 没有变 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{***}` | 空 | 没有变 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{!}` | 错误文字“UNRECOGNIZED TOKEN” | 空。用来标明不需要翻译的文字 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |
| `{.i}`, `{.de}` … | — | 土耳其语的 20 种词尾，仅在选择土耳其语时有效 | 1.174 `0x10d7da0` | 确定 |
| `^` | 换行 | 没有变 | 1.011 [dialog_manager.cpp:168](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L168); 1.174 `0x10d9120` | 确定 |
| 文字中的寄存器编号 | 0 至 99：只读两位数字 | 没有变 | 1.011 [dialog_manager.cpp:29](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_manager.cpp#L29); 1.174 `0x10d7da0` | 确定 |

<a id="unchecked"></a>
## 8 尚未核对

- 1.174 中 -19 的参数，以及 -26、-27、-44 至 -58 的寄存器内容；这些引自官方头文件。
- 从菜单打开物品、人物、部队界面的按键。
- 对话界面的排版。
