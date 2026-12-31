# 触发器

[English](triggers.md) · **简体中文** · [手册目录](README.zh-CN.md) · [免责声明](../DISCLAIMER.zh-CN.md)

触发器在到时间或发生某件事时执行一段脚本。它的第一个数决定是哪一种：等待的时间，或下面 44 个负数之一，表示一种事件。

[1 简单触发器](#simple) · [2 带条件的触发器](#conditional) · [3 事件](#events)

<a id="simple"></a>
## 1 简单触发器

一个间隔和一段脚本（[格式](formats/simple_trigger_list.zh-CN.md)）。用于大地图、地图图标、场景物件、物品和界面（[`0x10558a0`](../linux/game/Simple_trigger_list/tick.c)）。

- **间隔不小于 −1**：距上次执行满这段时间就执行，并从此刻重新计时。一帧最多执行一次，错过的不补。单位：大地图上是游戏小时，场景和界面里是秒。
- 间隔为 0 时每帧执行，在大地图上时间停住时也执行。
- **间隔小于 −1**：只在该编号的事件发生时执行。
- 按文件里的次序执行。其中一条打开菜单后，后面的等到大地图再次显示时才执行。
- 开始新游戏时，每条在自己的间隔内随机取一个起点，所以 24 小时一次的触发器第一次在 0 到 24 小时之间执行。存档保存这些时间。

<a id="conditional"></a>
## 2 带条件的触发器

三个时间、一段条件和一段结果（[格式](formats/trigger_list.zh-CN.md)）。用于大地图（`triggers.txt`）和战斗模板（[`0xedded0`](../linux/game/Trigger/tick.c)）。

1. **等待**：每隔“检查间隔”试一次条件。全部成立时开始计“延迟”；延迟为 0 时立即执行结果。
2. **延迟**：延迟结束时执行结果，开始计“重新待命”。
3. **重新待命**：时间到后回到等待。`ti_once` 就是 100000000 小时或秒的重新待命。

检查间隔不大于 −0.1 时是事件触发器：事件发生时试条件，成立就立即执行结果，不计延迟。重新待命期间不理会同一事件。

<a id="events"></a>
## 3 事件

条件和结果用 `store_trigger_param_1` 到 `store_trigger_param_3` 读取参数，或用 `store_trigger_param` 读取任意一个。结果用 `set_trigger_result` 给出。这里列出的参数有几个在官方的 `header_triggers.py` 里没有写。

<a id="events-map"></a>
### 大地图

写在 [`simple_triggers.txt`](formats/simple_triggers.zh-CN.md)；−70 写在 [`map_icons.txt`](formats/map_icons.zh-CN.md)。

| 编号 | 名字 | 什么时候 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `-5` | `ti_simulate_battle` | 其他部队之间的战斗每一轮。第一轮在开始后 0.1 小时，之后每隔 0.36 到 0.72 小时。 | 1 防守方，2 进攻方 | 不为 0 时不再叫脚本 `game_event_simulate_battle`，战斗结束。 | [`Map_event::simulate_battle`](../linux/game/Map_event/simulate_battle.c) |
| `-6` | `ti_on_party_encounter` | 主队遇到其他部队，在脚本 `game_event_party_encounter` 之前 | — | — | [`Map_window::check`](../linux/game/Map_window/check.c) |
| `-8` | `ti_question_answered` | `question_box` 的窗口已回答：在大地图上是之后的第一帧，在场景里立即 | 1 答案：0 是第一个，1 是第二个 | — | [`Map_window::check`](../linux/game/Map_window/check.c), [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-70` | `ti_on_init_map_icon` | 部队的图标生成或重新生成；附加图标和旗帜也各触发一次。写在图标里。 | 1 部队 | — | [`Party::setup_party_icon`](../linux/game/Party/setup_party_icon.c) |
| `-75` | `ti_on_switch_to_map` | 每次进入大地图界面，一切就绪以后 | — | — | [`Map_window::activate`](../linux/game/Map_window/activate.c) |

<a id="events-mission"></a>
### 战斗场景

写在 [`mission_templates.txt`](formats/mission_templates.zh-CN.md)。−8 在这里也有效。

| 编号 | 名字 | 什么时候 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `-15` | `ti_server_player_joined` | 服务器：有玩家加入，服务器自己的玩家也算 | 1 玩家 | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c), [`Server_network::network_server_process_received_event`](../linux/game/Server_network/network_server_process_received_event.c), [`Network_manager::start_server`](../linux/game/Network_manager/start_server.c) |
| `-16` | `ti_on_multiplayer_mission_end` | 联机战斗结束 | — | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-19` | `ti_before_mission_start` | 将要建立场景 | 1 地形，见[地形](tables/terrain_types.zh-CN.md) | — | [`Mission::setup_battle_scene`](../linux/game/Mission/setup_battle_scene.c) |
| `-20` | `ti_after_mission_start` | 场景已建好，第一帧之前 | 1 地形 | — | [`Mission::setup_battle_scene`](../linux/game/Mission/setup_battle_scene.c) |
| `-21` | `ti_tab_pressed` | 按下“离开”键 | — | 不为 0 时离开战斗场景。 | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-22` | `ti_inventory_key_pressed` | 按下“物品栏”键 | — | 不为 0 时打开物品栏。 | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-23` | `ti_escape_pressed` | 按下 Esc 键，命令列表打开时除外 | — | 不为 0 时离开战斗场景。 | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-24` | `ti_battle_window_opened` | 显示场景画面，从其他界面回来时也触发 | — | — | [`Tactical_window::activate`](../linux/game/Tactical_window/activate.c) |
| `-25` | `ti_on_agent_spawn` | 一个人或一匹马进场 | 1 场上单位；2 进场点，单独进场的马为 −1 | — | [`Mission::add_agent_aux`](../linux/game/Mission/add_agent_aux.c), [`Mission::add_agent`](../linux/game/Mission/add_agent.c), [`Mission::add_horse`](../linux/game/Mission/add_horse.c) |
| `-26` | `ti_on_agent_killed_or_wounded` | 一个单位倒下 | 1 场上单位，2 击倒它的单位，3：0 死亡，1 受伤 | 1 表示死亡，更大的数表示只受伤。 | [`Agent::become_dead`](../linux/game/Agent/become_dead.c) |
| `-27` | `ti_on_agent_knocked_down` | 设了 `agent_set_no_death_knock_down_only` 的单位倒下后再爬起 | 1 场上单位，2 击倒它的单位，3：0 | — | [`Agent::become_knocked_down`](../linux/game/Agent/become_knocked_down.c) |
| `-28` | `ti_on_agent_hit` | 单位受击。`reg0` 是武器，`pos0` 是命中的位置和方向。 | 1 受击者，2 攻击者，3 伤害，4 命中的[骨头](tables/bones.zh-CN.md)，5 投射物，没有时为 −1 | 大于等于 0 时取代伤害值。 | [`Agent::handle_blows`](../linux/game/Agent/handle_blows.c) |
| `-29` | `ti_on_player_exit` | 服务器：玩家离开 | 1 玩家 | — | [`Server_network::disconnect_player_immediate`](../linux/game/Server_network/disconnect_player_immediate.c) |
| `-30` | `ti_on_leave_area` | 玩家确认离开该区域 | — | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `-53` | `ti_on_item_picked_up` | 从地上捡起物品。联机时只在服务器触发。 | 1 场上单位，2 物品，3 物件实例，之后会被删除 | — | [`Server_network::process_pick_up_item_event`](../linux/game/Server_network/process_pick_up_item_event.c) |
| `-54` | `ti_on_item_dropped` | 单位丢下物品 | 1 场上单位，2 物品，3 物件实例 | — | [`Agent::drop_item_aux`](../linux/game/Agent/drop_item_aux.c) |
| `-55` | `ti_on_agent_mount` | 上马 | 1 骑手，2 马 | — | [`Agent::handle_movement_actions`](../linux/game/Agent/handle_movement_actions.c), [`Agent::set_horse_agent_id_client`](../linux/game/Agent/set_horse_agent_id_client.c) |
| `-56` | `ti_on_agent_dismount` | 下马，或马倒下 | 1 骑手，2 马 | — | [`Agent::handle_movement_actions`](../linux/game/Agent/handle_movement_actions.c), [`Agent::become_dead`](../linux/game/Agent/become_dead.c), [`Agent::set_horse_agent_id_client`](../linux/game/Agent/set_horse_agent_id_client.c) |
| `-57` | `ti_on_item_wielded` | 把物品拿到手里 | 1 场上单位，2 物品 | — | [`Agent::set_wielded_item`](../linux/game/Agent/set_wielded_item.c) |
| `-58` | `ti_on_item_unwielded` | 收起手里的物品，先于换上那件的 −57 | 1 场上单位，2 物品 | — | [`Agent::set_wielded_item`](../linux/game/Agent/set_wielded_item.c) |
| `-71` | `ti_on_order_issued` | 单位发出命令 | 1 命令，2 场上单位 | — | [`Agent::issue_order`](../linux/game/Agent/issue_order.c) |

<a id="events-prop"></a>
### 场景物件

写在 [`scene_props.txt`](formats/scene_props.zh-CN.md)。

| 编号 | 名字 | 什么时候 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `-40` | `ti_on_init_scene_prop` | 物件放进场景 | 1 物件实例 | — | [`Mission::add_mob_entity_to_scene`](../linux/game/Mission/add_mob_entity_to_scene.c) |
| `-42` | `ti_on_scene_prop_hit` | 物件被击中，在扣除耐久之前。`pos1` 是命中位置，`pos2` 的 x 是攻击者。客户端上伤害为 0。 | 1 物件实例，2 伤害，3 攻击者，4 武器，5 武器的第二个数（最低字节为已用数量，最高字节为修正），6 投射物，投掷武器时为该武器，没有时为 −1，7 它的第二个数 | 大于等于 0 时取代伤害值。 | [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c), [`Client_network::network_client_process_received_event`](../linux/game/Client_network/network_client_process_received_event.c) |
| `-43` | `ti_on_scene_prop_destroy` | 物件的耐久降到 0，`prop_instance_receive_damage` 造成的也算 | 1 物件实例，2 攻击者 | — | [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c), [`prop_instance_receive_damage`](../linux/game/Operation/run/1877_prop_instance_receive_damage.c) |
| `-44` | `ti_on_scene_prop_use` | 单位按住使用键的时间达到物件的要求 | 1 场上单位，2 物件实例 | — | [`Agent::tick`](../linux/game/Agent/tick.c) |
| `-45` | `ti_on_scene_prop_is_animating` | 物件被操作移动期间每帧一次 | 1 物件实例，2 剩余时间，单位百分之一秒 | — | [`Mission_object::tick`](../linux/game/Mission_object/tick.c) |
| `-46` | `ti_on_scene_prop_animation_finished` | 移动结束 | 1 物件实例 | — | [`Mission_object::tick`](../linux/game/Mission_object/tick.c) |
| `-47` | `ti_on_scene_prop_start_use` | 单位开始按住使用键 | 1 场上单位，2 物件实例 | — | [`Agent::set_currently_being_used_item_id`](../linux/game/Agent/set_currently_being_used_item_id.c) |
| `-48` | `ti_on_scene_prop_cancel_use` | 松开按键，或单位走得太远 | 1 场上单位，2 物件实例 | — | [`Agent::set_currently_being_used_item_id`](../linux/game/Agent/set_currently_being_used_item_id.c) |
| `-76` | `ti_scene_prop_deformation_finished` | 用 `prop_instance_deform_in_range` 开始的变形结束；用 `prop_instance_deform_in_cycle_loop` 时每循环一次触发 | 1 物件实例 | — | [`rglMeta_mesh::tick_particle_systems`](../linux/engine/rglMeta_mesh/tick_particle_systems.c) |

<a id="events-item"></a>
### 物品

写在 [`item_kinds1.txt`](formats/item_kinds1.zh-CN.md)。

| 编号 | 名字 | 什么时候 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `-50` | `ti_on_init_item` | 生成物品的模型：在单位身上、在地上、在物品栏里 | 1 场上单位，物品栏里为 −1；2 兵种；物品栏里还有 3 修正 | — | [`Mission::equip_agent_entity`](../linux/game/Mission/equip_agent_entity.c), [`Mission::equip_agent_entity_weapons`](../linux/game/Mission/equip_agent_entity_weapons.c), [`Mission::add_mob_entity_to_scene`](../linux/game/Mission/add_mob_entity_to_scene.c), [`Item::create_item_meta_mesh`](../linux/game/Item/create_item_meta_mesh.c) |
| `-51` | `ti_on_weapon_attack` | 武器挥出、射出或投出。`pos1` 是武器的位置。 | 1 场上单位 | — | [`Agent::handle_combat_actions_melee`](../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions_ranged`](../linux/game/Agent/handle_combat_actions_ranged.c) |
| `-52` | `ti_on_missile_hit` | 这种投射物停下。`pos1` 是位置。 | 1 射手；2 击中了什么：0 地面，1 人或马，2 能移动的物件，或不会受伤的自己人，3 场景的固定部分，4 场景物件，9 既非敌人也非自己人的人，10 穿过水面以后击中的任何东西，−1 射手已不在场时的地面 | — | [`Missile::tick`](../linux/game/Missile/tick.c), [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c) |
| `-80` | `ti_on_shield_hit` | 盾被击中 | 1 持盾者，2 攻击者，3 伤害，4 武器，5 投射物，没有时为 −1 | 大于等于 0 时取代伤害值。 | [`Mission::check_attack_clsn`](../linux/game/Mission/check_attack_clsn.c) |

<a id="events-presentation"></a>
### 界面

写在 [`presentations.txt`](formats/presentations.zh-CN.md)。

| 编号 | 名字 | 什么时候 | 参数 | 结果怎样用 | 函数 |
|---|---|---|---|---|---|
| `-60` | `ti_on_presentation_load` | 界面打开 | — | — | [`Presentation_window::activate`](../linux/game/Presentation_window/activate.c), [`Presentation_container::init`](../linux/game/Presentation_container/init.c) |
| `-61` | `ti_on_presentation_run` | 每帧 | 1 打开以来的毫秒数 | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
| `-62` | `ti_on_presentation_event_state_change` | 控件被点击或数值改变。文本框的内容在 `s0`。 | 1 控件，2 数值 | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
| `-63` | `ti_on_presentation_mouse_enter_leave` | 鼠标移入或移出控件 | 1 控件，2：0 移入，1 移出 | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
| `-64` | `ti_on_presentation_mouse_press` | 在控件上按下鼠标按键 | 1 控件，2 按键：0 左，1 右，2 中 | — | [`Presentation_container::tick`](../linux/game/Presentation_container/tick.c) |
