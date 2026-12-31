# 联机消息

[English](network.md) · **简体中文** · [手册目录](README.zh-CN.md) · [免责声明](../DISCLAIMER.zh-CN.md)

联机时服务器与玩家的电脑（“客户端”）之间互相告知什么，多久一次。消息的名字取自生成它的函数。

[1 谁算什么](#authority) · [2 多久一次](#rate) · [3 服务器发出的消息](#from-server) · [4 客户端发出的消息](#from-client) · [5 脚本的消息](#scripts) · [6 单位的数值](#values) · [7 纠正和延迟](#correction)

<a id="authority"></a>
## 1 谁算什么

| 事项 | 服务器 | 客户端 |
|---|---|---|
| 玩家自己的单位怎样走 | 按收到的按键计算，以它的结果为准 | 立即移动，之后按服务器纠正 |
| 其他单位怎样走 | 计算 | 按同样的规则从上次收到的状态往前推 |
| 挥击、命中和伤害 | 只在这里算 | 等待通知 |
| 举起武器、格挡 | 计算 | 自己的立即显示 |
| 投射物 | 生成、移动并判定 | 玩家射出时自己先显示一支，只供观看 |
| 生命、死亡、眩晕 | 只在这里算 | 等待通知 |
| 机器人、大部分触发器 | 只在这里 | — |

<a id="rate"></a>
## 2 多久一次

**服务器发出**（[`0x1075d30`](../linux/game/Network_player/find_packet_size_and_average_dt_to_send_packet.c)、[`0x1020530`](../linux/game/Network_manager/update_statistics.c)）：每一帧对每名玩家检查是否该发一个包。

- 对已在场景里的玩家，最快每 1/30 秒一个，最慢每 0.1 秒一个，每个最多 1,350 字节。
- 每名玩家的速率从每秒 100,000 字节开始。每秒调整一次：丢包超过三成时乘 0.9，不低于 3,000；否则用掉八成以上时加 1,000。
- 仍在载入的玩家每 0.1 秒一个。

**客户端发出**（[`0xfe1f30`](../linux/game/Mission/set_player_position_client.c)）：每 1/30 秒一次，移动键或动作键改变时立即发送。发送的是按键和视线方向，不发位置。

一个包按这个次序装填，直到装满：消息、玩家自己的位置、各单位的数值。消息会重发到对方确认收到为止。

<a id="from-server"></a>
## 3 服务器发出的消息

位置在场景里以 1 厘米为单位，声音的位置以 5 厘米为单位。声音和血迹只发给离得够近的玩家。

| 编号 | 消息 | 什么时候 | 内容 | 生成它的函数 |
|---|---|---|---|---|
| `0` | `map_info` | 玩家进入场景之前，以及更换场景时 | 场景，两个校验值（`scenes.txt` 里这个场景的内容、它的场景文件），种子，战斗模板，两队的阵营，场景的名字，欢迎词 | [`Network_manager::get_map_info_event`](../linux/game/Network_manager/get_map_info_event.c) |
| `1` | `server_settings` | 设置改变 | 格挡方向的控制方式，观战方式，战斗速度 | [`Network_manager::get_server_settings_event`](../linux/game/Network_manager/get_server_settings_event.c) |
| `2` | `team_data` | 队伍的分数改变 | 队伍，阵营，击倒数，机器人的击倒数，机器人的阵亡数，得分 | [`Network_manager::get_team_data_event`](../linux/game/Network_manager/get_team_data_event.c) |
| `3` | `create_new_player` | 有玩家加入，以及对已在场的每名玩家 | 玩家编号，名字，性别，旗帜，面部代码，队伍，兵种 | [`Network_manager::get_create_new_player_event`](../linux/game/Network_manager/get_create_new_player_event.c) |
| `4` | `player_data` | 玩家的数据改变 | 玩家编号，击倒数，死亡数 | [`Network_manager::get_player_data_event`](../linux/game/Network_manager/get_player_data_event.c) |
| `5` | `create_new_agent` | 单位进场 | 场上单位，控制它的玩家，兵种，队伍，听从谁的命令，决定面孔和装备的随机数，物品，马匹物品，所骑的马，骑手，位置，朝向，是否存活 | [`Network_manager::get_create_new_agent_event`](../linux/game/Network_manager/get_create_new_agent_event.c) |
| `6` | `create_new_missile` | 发射了投射物 | 投射物编号，位置，方向，速度，射手，发射它的武器，投射物的物品 | [`Network_manager::get_create_new_missile_event`](../linux/game/Network_manager/get_create_new_missile_event.c) |
| `7` | `create_new_mission_object` | 生成了物件或地上的物品 | 物件编号，来自哪个单位（没有时为 −1），附着在哪个物件上，类型和种类，变化编号，是否会过一段时间消失，位置 | [`Network_manager::get_create_new_mission_object_event`](../linux/game/Network_manager/get_create_new_mission_object_event.c) |
| `8` | `missile_stick_on_static` | 投射物停在地面或墙上 | 投射物，位置 | [`Network_manager::get_missile_stick_on_static_event`](../linux/game/Network_manager/get_missile_stick_on_static_event.c) |
| `9` | `missile_stick_on_agent` | 停在单位身上 | 投射物，场上单位，骨头，位置 | [`Network_manager::get_missile_stick_on_agent_event`](../linux/game/Network_manager/get_missile_stick_on_agent_event.c) |
| `10` | `missile_stick_on_mission_object` | 停在物件上 | 投射物，物件，位置 | [`Network_manager::get_missile_stick_on_mission_object_event`](../linux/game/Network_manager/get_missile_stick_on_mission_object_event.c) |
| `11` | `missile_stick_on_shield` | 停在盾上 | 投射物，场上单位，位置 | [`Network_manager::get_missile_stick_on_shield_event`](../linux/game/Network_manager/get_missile_stick_on_shield_event.c) |
| `12` | `missile_make_invisible` | 消失 | 投射物 | [`Network_manager::get_missile_make_invisible_event`](../linux/game/Network_manager/get_missile_make_invisible_event.c) |
| `13` | `agent_dead` | 单位倒下 | 场上单位，击倒它的单位，提示的图标，是否死亡，播放的动作，击中的方向和位置，骨头 | [`Network_manager::get_agent_dead_event`](../linux/game/Network_manager/get_agent_dead_event.c) |
| `14` | `notify_change_team` | 玩家换队 | 玩家，队伍 | [`Network_manager::get_notify_change_team_event`](../linux/game/Network_manager/get_notify_change_team_event.c) |
| `15` | `notify_change_troop` | 玩家选择兵种 | 玩家，兵种 | [`Network_manager::get_notify_change_troop_event`](../linux/game/Network_manager/get_notify_change_troop_event.c) |
| `16` | `player_quit` | 玩家离开 | 玩家 | [`Network_manager::get_player_quit_event`](../linux/game/Network_manager/get_player_quit_event.c) |
| `17` | `delete_mission_object` | 删除物件 | 物件 | [`Network_manager::get_delete_mission_object_event`](../linux/game/Network_manager/get_delete_mission_object_event.c) |
| `18` | `delete_agent` | 删除单位 | 场上单位 | [`Network_manager::get_delete_agent_event`](../linux/game/Network_manager/get_delete_agent_event.c) |
| `19` | `horse_retreat` | 没有骑手的马离开战场并淡出 | 马 | [`Network_manager::get_horse_retreat_event`](../linux/game/Network_manager/get_horse_retreat_event.c) |
| `20` | `make_sound, make_mission_object_sound` | 某处或某个物件发出的声音 | 声音，录音编号，位置，距离；或物件，声音，录音编号 | [`Network_manager::get_make_sound_event`](../linux/game/Network_manager/get_make_sound_event.c), [`Network_manager::get_make_mission_object_sound_event`](../linux/game/Network_manager/get_make_mission_object_sound_event.c) |
| `21` | `make_voice` | 单位发出声音 | 场上单位，声音，录音编号，位置，距离 | [`Network_manager::get_make_voice_event`](../linux/game/Network_manager/get_make_voice_event.c) |
| `22` | `add_blow_knock_back` | 玩家自己的单位被打退 | 速度 | [`Network_manager::get_add_blow_knock_back_event`](../linux/game/Network_manager/get_add_blow_knock_back_event.c) |
| `23` | `add_jump` | 单位跳起 | 场上单位 | [`Network_manager::get_add_jump_event`](../linux/game/Network_manager/get_add_jump_event.c) |
| `24` | `set_horse_speed` | 设定玩家所骑的马的速度 | 速度 | [`Network_manager::get_set_horse_speed_event`](../linux/game/Network_manager/get_set_horse_speed_event.c) |
| `25, 26, 27` | `position_grid_index_x, _y, _z` | 单位进入另一个网格单元，位置从单元算起 | 场上单位，单元 | [`Network_manager::get_position_grid_index_x_change_event`](../linux/game/Network_manager/get_position_grid_index_x_change_event.c), [`Network_manager::get_position_grid_index_y_change_event`](../linux/game/Network_manager/get_position_grid_index_y_change_event.c), [`Network_manager::get_position_grid_index_z_change_event`](../linux/game/Network_manager/get_position_grid_index_z_change_event.c) |
| `28` | `create_blood_stains_and_particles` | 附近有人流血 | 攻击者，流血的单位（离伤口 4 米以上时为 −1），伤口相对两者的位置，方向，伤害，伤害类型 | [`Network_manager::get_create_blood_stains_and_particles_event`](../linux/game/Network_manager/get_create_blood_stains_and_particles_event.c) |
| `29` | `change_horse_agent_id` | 上马或下马 | 骑手，马（下马时为 −1），骑手的位置 | [`Network_manager::get_change_horse_agent_id_event`](../linux/game/Network_manager/get_change_horse_agent_id_event.c) |
| `30` | `change_rider_agent_id` | 同上，针对马 | 马，骑手 | [`Network_manager::get_change_rider_agent_id_event`](../linux/game/Network_manager/get_change_rider_agent_id_event.c) |
| `31` | `change_gold` | 玩家的钱改变 | 金额 | [`Network_manager::get_change_gold_event`](../linux/game/Network_manager/get_change_gold_event.c) |
| `32` | `send_message_team_server` | 队内聊天 | 玩家，最多 300 字符的文字 | [`Network_manager::get_send_message_team_server_event`](../linux/game/Network_manager/get_send_message_team_server_event.c) |
| `33` | `send_message_all_server` | 全体聊天 | 玩家，文字 | [`Network_manager::get_send_message_all_server_event`](../linux/game/Network_manager/get_send_message_all_server_event.c) |
| `34 … 38` | `module_server_message, _int, _2_int, _3_int, _4_int` | 脚本执行 `multiplayer_send_message_to_player`，或 `multiplayer_send_int_to_player`、`…_2_int_…`、`…_3_int_…`、`…_4_int_…` | 消息编号，0 到 4 个数 | [`Network_manager::get_module_server_message`](../linux/game/Network_manager/get_module_server_message.c), [`Network_manager::get_module_server_int`](../linux/game/Network_manager/get_module_server_int.c), [`Network_manager::get_module_server_2_int`](../linux/game/Network_manager/get_module_server_2_int.c), [`Network_manager::get_module_server_3_int`](../linux/game/Network_manager/get_module_server_3_int.c), [`Network_manager::get_module_server_4_int`](../linux/game/Network_manager/get_module_server_4_int.c) |
| `39` | `module_server_string` | 脚本执行 `multiplayer_send_string_to_player` | 消息编号，最多 300 字符的文字 | [`Network_manager::get_module_server_string`](../linux/game/Network_manager/get_module_server_string.c) |
| `40` | `combat_message` | 发出命令：消息记录里显示的那一行 | 玩家，种类（0 招呼注意，1 命令），后面有几个数，各个数：哪些分队，哪个命令 | [`Network_manager::get_combat_message_event`](../linux/game/Network_manager/get_combat_message_event.c) |
| `41` | `clear_scene` | 新的一局开始，清空场景 | — | [`Network_manager::get_clear_scene_event`](../linux/game/Network_manager/get_clear_scene_event.c) |
| `42` | `item_use_approve` | 允许使用物件 | 物件 | [`Network_manager::get_item_use_approve_event`](../linux/game/Network_manager/get_item_use_approve_event.c) |
| `43` | `setup_animation` | 物件开始移动：`prop_instance_animate_to_position`、`prop_instance_rotate_to_position` | 物件，移到哪里，秒数，是否转动，一共转多少角度 | [`Network_manager::get_setup_animation_event`](../linux/game/Network_manager/get_setup_animation_event.c) |
| `44` | `setup_continuous_animation` | 有玩家进入场景时，对正在移动的每个物件 | 物件，现在的位置，移到哪里，剩余的秒数，是否转动，一共转多少角度 | [`Network_manager::get_setup_continuous_animation_event`](../linux/game/Network_manager/get_setup_continuous_animation_event.c) |
| `45` | `stop_animation` | 物件停下 | 物件 | [`Network_manager::get_stop_animation_event`](../linux/game/Network_manager/get_stop_animation_event.c) |
| `46` | `prop_instance_set_position` | 物件被放到别处 | 物件，位置 | [`Network_manager::get_prop_instance_set_position_event`](../linux/game/Network_manager/get_prop_instance_set_position_event.c) |
| `47` | `particle_system_burst` | 脚本执行 `particle_system_burst` | 粒子系统，位置，强度 | [`Network_manager::get_particle_system_burst_event`](../linux/game/Network_manager/get_particle_system_burst_event.c) |
| `48` | `mob_hit_point_change` | 物件被击中 | 物件，攻击者，位置，剩余的耐久，是否由投射物造成 | [`Network_manager::get_mob_hit_point_change_event`](../linux/game/Network_manager/get_mob_hit_point_change_event.c) |
| `49` | `damage_done` | 玩家射出的投射物命中：播放声音 `snd_mp_arrow_hit_target` | — | [`Network_manager::get_damage_done_event`](../linux/game/Network_manager/get_damage_done_event.c) |
| `50` | `assign_player_to_agent` | 玩家控制一个单位 | 玩家，场上单位 | [`Network_manager::get_assign_player_to_agent_event`](../linux/game/Network_manager/get_assign_player_to_agent_event.c) |
| `51` | `change_agent_modifier` | 脚本改变单位的某个倍数，例如速度 | 场上单位，哪个倍数，数值 | [`Network_manager::get_change_agent_modifier_event`](../linux/game/Network_manager/get_change_agent_modifier_event.c) |
| `52` | `make_module_sound` | 脚本执行 `agent_play_sound` | 场上单位，声音，录音编号，位置，距离 | [`Network_manager::get_make_module_sound_event`](../linux/game/Network_manager/get_make_module_sound_event.c) |
| `53` | `server_info` | 回应服务器列表的查询，旧格式 | 同 56，末尾多一个服务器的 Steam 编号 | [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c) |
| `54` | `connect` | 接受连接 | 玩家编号 | [`Network_manager::get_connect_event`](../linux/game/Network_manager/get_connect_event.c) |
| `55` | `server_disconnect` | 服务器关闭 | — | [`Network_manager::get_server_disconnect_event`](../linux/game/Network_manager/get_server_disconnect_event.c) |
| `56` | `server_info_new` | 回应服务器列表的查询 | 名字，游戏和模组的版本，模组的名字，场景和战斗模板及其名字，玩家数和上限，是否有密码，战斗模板的选项，服务器用了多久才回答 | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c) |
| `57` | `change_class_leader` | 分队更换带队者 | 分队，场上单位 | [`Network_manager::get_change_class_leader_event`](../linux/game/Network_manager/get_change_class_leader_event.c) |
| `58` | `add_kick` | 单位踢击 | 场上单位 | [`Network_manager::get_add_kick_event`](../linux/game/Network_manager/get_add_kick_event.c) |
| `59` | `add_stun` | 玩家的单位被击晕 | 秒数 | [`Network_manager::get_add_stun_event`](../linux/game/Network_manager/get_add_stun_event.c) |
| `60` | `add_fall` | 单位坠落着地 | 场上单位，重重落地时为 1 | [`Network_manager::get_add_fall_event`](../linux/game/Network_manager/get_add_fall_event.c) |
| `61` | `server_kick` | 玩家被请出 | — | [`Network_manager::get_server_kick_event`](../linux/game/Network_manager/get_server_kick_event.c) |
| `62` | `send_scene` | 场景文件的一段，用于由服务器发送场景的情况 | 第几段，数据 | [`Network_manager::get_send_scene_event`](../linux/game/Network_manager/get_send_scene_event.c) |
| `63` | `request_to_join_granted, …_denied` | 回应加入请求 | 允许：玩家编号，权限（1 普通，2 保留位置，3 管理员），场景，种子，战斗模板，阵营，散布用的种子，与 0 相同的两个校验值，场景的名字，欢迎词。拒绝：原因，2 已满，3 只剩保留位置，4 密码不对，5 授权不对，7 名字已被使用，11 被封禁 | [`Network_manager::get_request_to_join_granted_event`](../linux/game/Network_manager/get_request_to_join_granted_event.c), [`Network_manager::get_request_to_join_denied_event`](../linux/game/Network_manager/get_request_to_join_denied_event.c) |

<a id="from-client"></a>
## 4 客户端发出的消息

| 编号 | 消息 | 什么时候 | 内容 | 生成它的函数 |
|---|---|---|---|---|
| `0` | `map_joined` | 场景已载入 | 自己这边场景的两个校验值，种子，战斗模板，两队的阵营 | [`Network_manager::get_map_joined_event`](../linux/game/Network_manager/get_map_joined_event.c) |
| `1` | `—` | 按键改变时 | 32 位，每个动作键一位 | [`Server_network::network_server_process_received_event`](../linux/game/Server_network/network_server_process_received_event.c) |
| `2` | `pick_up_item` | 玩家捡起物品 | 物件 | [`Network_manager::get_pick_up_item_event`](../linux/game/Network_manager/get_pick_up_item_event.c) |
| `3` | `drop_item` | 玩家丢下手里的物品 | — | [`Network_manager::get_drop_item_event`](../linux/game/Network_manager/get_drop_item_event.c) |
| `4` | `shoot_missile` | 玩家射击 | 散布用的随机种子 | [`Network_manager::get_shoot_missile_event`](../linux/game/Network_manager/get_shoot_missile_event.c) |
| `5` | `change_graphics_options` | 玩家更改设置 | 血迹的设置（关闭血腥效果时为 0），是否开启粒子效果 | [`Network_manager::get_change_graphics_options_event`](../linux/game/Network_manager/get_change_graphics_options_event.c) |
| `6 … 10` | `module_client_message, _int, _2_int, _3_int, _4_int` | 脚本执行 `multiplayer_send_message_to_server`，或 `multiplayer_send_int_to_server`、`…_2_int_…`、`…_3_int_…`、`…_4_int_…` | 消息编号，0 到 4 个数 | [`Network_manager::get_module_client_message`](../linux/game/Network_manager/get_module_client_message.c), [`Network_manager::get_module_client_int`](../linux/game/Network_manager/get_module_client_int.c), [`Network_manager::get_module_client_2_int`](../linux/game/Network_manager/get_module_client_2_int.c), [`Network_manager::get_module_client_3_int`](../linux/game/Network_manager/get_module_client_3_int.c), [`Network_manager::get_module_client_4_int`](../linux/game/Network_manager/get_module_client_4_int.c) |
| `11` | `module_client_string` | 脚本执行 `multiplayer_send_string_to_server` | 消息编号，最多 300 字符的文字 | [`Network_manager::get_module_client_string`](../linux/game/Network_manager/get_module_client_string.c) |
| `12` | `send_message_team` | 玩家在队内发言 | 最多 300 字符的文字 | [`Network_manager::get_send_message_team_event`](../linux/game/Network_manager/get_send_message_team_event.c) |
| `13` | `send_message_all` | 玩家对全体发言 | 文字 | [`Network_manager::get_send_message_all_event`](../linux/game/Network_manager/get_send_message_all_event.c) |
| `14` | `order_hold_position` | 玩家作为指挥官命令士兵守住某处 | 位置 | [`Network_manager::get_order_hold_position`](../linux/game/Network_manager/get_order_hold_position.c) |
| `15` | `viewing_presentation` | 玩家打开或关闭界面 | 是否打开 | [`Network_manager::get_viewing_presentation_event`](../linux/game/Network_manager/get_viewing_presentation_event.c) |
| `16` | `start_stop_using_item` | 对物件按下或松开使用键 | 物件，开始或结束 | [`Network_manager::get_start_stop_using_item_event`](../linux/game/Network_manager/get_start_stop_using_item_event.c) |
| `17` | `request_to_join` | 玩家请求加入 | TaleWorlds 的服务器检查授权时给出的两个数，名字，密码，性别，旗帜，面部代码，血迹的设置，是否开启粒子效果，Steam 编号和 Steam 票据 | [`Network_manager::get_request_to_join_event`](../linux/game/Network_manager/get_request_to_join_event.c) |
| `18, 20` | `request_server_info` | 服务器列表查询服务器 | 一个小于 250 的数，服务器回答时以它为编号 | [`Network_manager::get_request_server_info_event`](../linux/game/Network_manager/get_request_server_info_event.c) |
| `19` | `client_disconnect` | 玩家离开 | — | [`Network_manager::get_client_disconnect_event`](../linux/game/Network_manager/get_client_disconnect_event.c) |
| `21` | `request_scene` | 请求场景文件的一段 | 场景，第几段 | [`Network_manager::get_request_scene_event`](../linux/game/Network_manager/get_request_scene_event.c) |

<a id="scripts"></a>
## 5 脚本的消息

34 到 39 号，以及另一方向的 6 到 11 号，传送模组用 `multiplayer_send_…` 操作发出的内容，收到后交给脚本 `game_receive_network_message`，见[程序会叫的脚本](scripts.zh-CN.md#multiplayer)。消息编号由模组自己决定，程序不看。

<a id="values"></a>
## 6 单位的数值

除消息以外，每个单位有 29 个数值在两边保持一致。只发送与玩家已确认收到的不同的部分，按紧急程度排序（[`0xea08c0`](../linux/game/Server_network/get_agent_priority_multiplier.c)、[`0xe6b180`](../linux/game/Server_player_data_cell/get_priority_multiplier.c)）：重要程度 × 远近 × 改变了多久。

| 数值 | 重要程度 |
|---|---|
| 蹲下 | 500 |
| 身上的四件物品是什么 | 200 |
| 手里拿的是哪件 | 150 |
| 玩家的得分，按距离很近计算 | 150 |
| 走跑的状态和方向，马的转向，武器的用法，夹枪，分队 | 100 |
| 位置 | 95 |
| 身体的朝向，视线的左右方向 | 90 |
| 马的速度 | 80 |
| 下半身的动作 | 50 |
| 物品的弹药和耐久 | 30 |
| 上半身的动作，视线的上下方向，生命 | 10 |

10 米以内远近为 1000；更远时为 `(70 ÷ (距离 + 10))²`，在玩家视线前方最多乘 4，在身后乘 0.2。

<a id="correction"></a>
## 7 纠正和延迟

- 客户端保留最近 128 帧。收到服务器对较早时刻的位置后，从那里用此后的按键重新走一遍，再逐渐消去差距：人约三分之一秒，马约一秒；超过 5 米直接跳过去（[`0xfe1b10`](../linux/game/Mission/update_player_control_records.c)、[`0x109bf60`](../linux/game/Agent/set_position_client.c)）。
- 命中按服务器自己那一刻各单位的位置判定，不补偿射手的延迟。
- 有两处考虑玩家的延迟：举起格挡到生效的时间，以及眩晕的长度（[`0xfe5680`](../linux/game/Mission/check_parry.c)、[`0xe93bc0`](../linux/game/Client_network/network_client_process_received_event.c)）。
- 已在场景里的玩家 20 秒没有消息时服务器断开连接，仍在加入的为 3 秒。
