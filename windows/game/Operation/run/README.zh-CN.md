# 逐个脚本操作

[English](README.md) · **简体中文** · [Windows](../../../README.zh-CN.md) · [免责声明](../../../../DISCLAIMER.zh-CN.md)

模组的全部脚本操作都由 `Operation::run` 一个函数执行，长 132,767 字节。此处将其拆开：共 1043 个操作，每个操作一个文件，按编号命名。内容由 Windows 版的机器码得到，比一般的反编译结果更简短。

| 写法 | 含义 |
|---|---|
| `P0`、`P1`…… | 操作的参数，次序与模组中的写法一致 |
| `OUT 值` | 把结果写入第一个参数 |
| `RET 条件` | 该操作是条件，条件成立时通过 |
| `END` | 操作结束 |
| `chk_Troop(P0)` | 检查编号是否有效，无效时游戏写出脚本错误 |
| `goto L2`、`L2:` | 跳到同一操作中的另一处 |
| `troop[P0].flags`、`party[P0]` | 该编号对应记录中的字段 |
| `f_10290c0` | 位于该地址、名称未知的函数 |
| `&stk10440` | 传给函数的临时对象。填入其中的内容没有列出，见整份函数 [`run.c`](../run.c)：`case` 的数字是操作编号，十六进制 |

## 全部操作

| 编号 | 操作 | 参数 | 作用 |
|---:|---|---|---|
| 30 | [`ge`](0030_ge.c) | &lt;value>, &lt;value> |  |
| 31 | [`eq`](0031_eq.c) | &lt;value>, &lt;value> |  |
| 32 | [`gt`](0032_gt.c) | &lt;value>, &lt;value> |  |
| 33 | [`is_between`](0033_is_between.c) | &lt;value>, &lt;lower_bound>, &lt;upper_bound> |  |
| 36 | [`entering_town`](0036_entering_town.c) | &lt;town_id> |  |
| 37 | [`map_free`](0037_map_free.c) |  |  |
| 39 | [`encountered_party_is_attacker`](0039_encountered_party_is_attacker.c) |  |  |
| 42 | [`conversation_screen_is_active`](0042_conversation_screen_is_active.c) |  |  |
| 44 | [`in_meta_mission`](0044_in_meta_mission.c) |  |  |
| 47 | [`set_player_troop`](0047_set_player_troop.c) | &lt;troop_id> |  |
| 50 | [`store_repeat_object`](0050_store_repeat_object.c) |  |  |
| 53 | [`is_cheat_mode_enabled`](0053_is_cheat_mode_enabled.c) |  | 条件：作弊已开启。官方头文件未列出。 |
| 55 | [`get_operation_set_version`](0055_get_operation_set_version.c) | &lt;destination> | 写入 9999。 |
| 58 | [`set_physics_delta_time`](0058_set_physics_delta_time.c) | &lt;fixed_value> | 设定物理模拟的时间步长。在 Linux 和 macOS 上无效。 |
| 60 | [`set_result_string`](0060_set_result_string.c) | &lt;string_id> |  |
| 61 | [`is_camera_in_first_person`](0061_is_camera_in_first_person.c) |  | 条件：镜头处于第一人称。 |
| 62 | [`set_camera_in_first_person`](0062_set_camera_in_first_person.c) | &lt;value> | 切换第一人称（1）和第三人称（0）。 |
| 65 | [`game_key_get_mapped_key_name`](0065_game_key_get_mapped_key_name.c) | &lt;string_register>, &lt;game_key> | 把某个游戏按键当前绑定的键名写入字符串寄存器。 |
| 70 | [`key_is_down`](0070_key_is_down.c) | &lt;key_id> | 相同；但脚本控制台打开期间一律为假。 |
| 71 | [`key_clicked`](0071_key_clicked.c) | &lt;key_id> | 相同；但脚本控制台打开期间一律为假。 |
| 72 | [`game_key_is_down`](0072_game_key_is_down.c) | &lt;game_key_id> | 共 52 个游戏按键，编号 0 至 51。**自编号 8 起所指的按键已经不同**，见[游戏按键](../../../../from-1.011/operations.zh-CN.md#keys)。脚本控制台打开期间一律为假。 |
| 73 | [`game_key_clicked`](0073_game_key_clicked.c) | &lt;game_key_id> | 共 52 个游戏按键，编号 0 至 51。**自编号 8 起所指的按键已经不同**，见[游戏按键](../../../../from-1.011/operations.zh-CN.md#keys)。脚本控制台打开期间一律为假。 |
| 75 | [`mouse_get_position`](0075_mouse_get_position.c) | &lt;position_no> |  |
| 77 | [`omit_key_once`](0077_omit_key_once.c) | &lt;key_id> | 游戏忽略该键的下一次按下。 |
| 78 | [`clear_omitted_keys`](0078_clear_omitted_keys.c) |  | 清空待忽略的按键列表。 |
| 90 | [`get_global_cloud_amount`](0090_get_global_cloud_amount.c) | &lt;destination> |  |
| 91 | [`set_global_cloud_amount`](0091_set_global_cloud_amount.c) | &lt;value> |  |
| 92 | [`get_global_haze_amount`](0092_get_global_haze_amount.c) | &lt;destination> |  |
| 93 | [`set_global_haze_amount`](0093_set_global_haze_amount.c) | &lt;value> |  |
| 101 | [`hero_can_join`](0101_hero_can_join.c) | [party_id] | 主队：只看同伴上限。其他部队：一律成功。 |
| 102 | [`hero_can_join_as_prisoner`](0102_hero_can_join_as_prisoner.c) | [party_id] | 主队：只看俘虏上限。其他部队：一律成功。 |
| 103 | [`party_can_join`](0103_party_can_join.c) |  | 只检查人数上限。 |
| 104 | [`party_can_join_as_prisoner`](0104_party_can_join_as_prisoner.c) |  | 只检查人数上限。 |
| 105 | [`troops_can_join`](0105_troops_can_join.c) | &lt;value> | 只看同伴上限。 |
| 106 | [`troops_can_join_as_prisoner`](0106_troops_can_join_as_prisoner.c) | &lt;value> | 只看俘虏上限。 |
| 107 | [`party_can_join_party`](0107_party_can_join_party.c) | &lt;joiner_party_id>, &lt;host_party_id>, [flip_prisoners] | 只检查人数上限。 |
| 108 | [`party_end_battle`](0108_party_end_battle.c) | &lt;party_no> | 结束该部队在大地图上参与的战斗。 |
| 110 | [`main_party_has_troop`](0110_main_party_has_troop.c) | &lt;troop_id> |  |
| 130 | [`party_is_in_town`](0130_party_is_in_town.c) | &lt;party_id_1>, &lt;party_id_2> |  |
| 131 | [`party_is_in_any_town`](0131_party_is_in_any_town.c) | &lt;party_id> |  |
| 132 | [`party_is_active`](0132_party_is_active.c) | &lt;party_id> |  |
| 150 | [`player_has_item`](0150_player_has_item.c) | &lt;item_id> |  |
| 151 | [`troop_has_item_equipped`](0151_troop_has_item_equipped.c) | &lt;troop_id>, &lt;item_id> |  |
| 152 | [`troop_is_mounted`](0152_troop_is_mounted.c) | &lt;troop_id> |  |
| 153 | [`troop_is_guarantee_ranged`](0153_troop_is_guarantee_ranged.c) | &lt;troop_id> |  |
| 154 | [`troop_is_guarantee_horse`](0154_troop_is_guarantee_horse.c) | &lt;troop_id> |  |
| 200 | [`check_quest_active`](0200_check_quest_active.c) | &lt;quest_id> |  |
| 201 | [`check_quest_finished`](0201_check_quest_finished.c) | &lt;quest_id> |  |
| 202 | [`check_quest_succeeded`](0202_check_quest_succeeded.c) | &lt;quest_id> |  |
| 203 | [`check_quest_failed`](0203_check_quest_failed.c) | &lt;quest_id> |  |
| 204 | [`check_quest_concluded`](0204_check_quest_concluded.c) | &lt;quest_id> |  |
| 250 | [`is_trial_version`](0250_is_trial_version.c) |  | 条件：游戏以试用版运行。 |
| 255 | [`is_edit_mode_enabled`](0255_is_edit_mode_enabled.c) |  | 条件：编辑模式已开启。 |
| 260 | [`options_get_damage_to_player`](0260_options_get_damage_to_player.c) | &lt;destination> | 读取选项“玩家受到的伤害”：0、1、2。 |
| 261 | [`options_set_damage_to_player`](0261_options_set_damage_to_player.c) | &lt;value> | 设定选项“玩家受到的伤害”。 |
| 262 | [`options_get_damage_to_friends`](0262_options_get_damage_to_friends.c) | &lt;destination> | 读取选项“友军受到的伤害”：0、1、2。 |
| 263 | [`options_set_damage_to_friends`](0263_options_set_damage_to_friends.c) | &lt;value> | 设定选项“友军受到的伤害”。 |
| 264 | [`options_get_combat_ai`](0264_options_get_combat_ai.c) | &lt;destination> | 读取选项“战斗 AI”：0 好，1 中，2 差。 |
| 265 | [`options_set_combat_ai`](0265_options_set_combat_ai.c) | &lt;value> | 设定选项“战斗 AI”。 |
| 266 | [`options_get_campaign_ai`](0266_options_get_campaign_ai.c) | &lt;destination> | 读取选项“战役 AI”：0 好，1 中，2 差。 |
| 267 | [`options_set_campaign_ai`](0267_options_set_campaign_ai.c) | &lt;value> | 设定选项“战役 AI”。 |
| 268 | [`options_get_combat_speed`](0268_options_get_combat_speed.c) | &lt;destination> | 读取选项“战斗速度”，0 至 4。 |
| 269 | [`options_set_combat_speed`](0269_options_set_combat_speed.c) | &lt;value> | 设定选项“战斗速度”。 |
| 270 | [`options_get_battle_size`](0270_options_get_battle_size.c) | &lt;destination> | 读取战场大小滑块，0 至 1000。 |
| 271 | [`options_set_battle_size`](0271_options_set_battle_size.c) | &lt;value> | 设定战场大小滑块，0 至 1000。 |
| 350 | [`profile_get_banner_id`](0350_profile_get_banner_id.c) | &lt;destination> | 读取当前联机档案的旗帜。 |
| 351 | [`profile_set_banner_id`](0351_profile_set_banner_id.c) | &lt;value> | 设定当前联机档案的旗帜。 |
| 370 | [`get_achievement_stat`](0370_get_achievement_stat.c) | &lt;destination>, &lt;achievement_id>, &lt;stat_index> | 读取成就的一个计数。在 macOS 上恒为 -1。 |
| 371 | [`set_achievement_stat`](0371_set_achievement_stat.c) | &lt;achievement_id>, &lt;stat_index>, &lt;value> | 设定成就的一个计数。在 macOS 上无效。 |
| 372 | [`unlock_achievement`](0372_unlock_achievement.c) | &lt;achievement_id> | 解锁成就，编号 0 至 80。在 macOS 上无效。 |
| 380 | [`send_message_to_url`](0380_send_message_to_url.c) | &lt;string_id>, &lt;encode_url> | 在后台访问一个网址，结果交给 `script_game_receive_url_response`。 |
| 388 | [`multiplayer_send_message_to_server`](0388_multiplayer_send_message_to_server.c) | &lt;message_type> | 向服务器发送一条消息。在服务器本机上直接运行 `script_game_receive_network_message`。 |
| 389 | [`multiplayer_send_int_to_server`](0389_multiplayer_send_int_to_server.c) | &lt;message_type>, &lt;value> | 同上，附带一个数。 |
| 390 | [`multiplayer_send_2_int_to_server`](0390_multiplayer_send_2_int_to_server.c) | &lt;message_type>, &lt;value>, &lt;value> | 同上，附带两个数。 |
| 391 | [`multiplayer_send_3_int_to_server`](0391_multiplayer_send_3_int_to_server.c) | &lt;message_type>, &lt;value>, &lt;value>, &lt;value> | 同上，附带三个数。 |
| 392 | [`multiplayer_send_4_int_to_server`](0392_multiplayer_send_4_int_to_server.c) | &lt;message_type>, &lt;value>, &lt;value>, &lt;value>, &lt;value> | 同上，附带四个数。 |
| 393 | [`multiplayer_send_string_to_server`](0393_multiplayer_send_string_to_server.c) | &lt;message_type>, &lt;string_id> | 同上，附带一个字符串。 |
| 394 | [`multiplayer_send_message_to_player`](0394_multiplayer_send_message_to_player.c) | &lt;player_id>, &lt;message_type> | 服务器：向一名玩家发送一条消息。 |
| 395 | [`multiplayer_send_int_to_player`](0395_multiplayer_send_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value> | 同上，附带一个数。 |
| 396 | [`multiplayer_send_2_int_to_player`](0396_multiplayer_send_2_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value>, &lt;value> | 同上，附带两个数。 |
| 397 | [`multiplayer_send_3_int_to_player`](0397_multiplayer_send_3_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value>, &lt;value>, &lt;value> | 同上，附带三个数。 |
| 398 | [`multiplayer_send_4_int_to_player`](0398_multiplayer_send_4_int_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;value>, &lt;value>, &lt;value>, &lt;value> | 同上，附带四个数。 |
| 399 | [`multiplayer_send_string_to_player`](0399_multiplayer_send_string_to_player.c) | &lt;player_id>, &lt;message_type>, &lt;string_id> | 同上，附带一个字符串。 |
| 400 | [`get_max_players`](0400_get_max_players.c) | &lt;destination> | 写入 250，即玩家表的大小。 |
| 401 | [`player_is_active`](0401_player_is_active.c) | &lt;player_id> | 条件：该玩家已连接并就绪。 |
| 402 | [`player_get_team_no`](0402_player_get_team_no.c) | &lt;destination>, &lt;player_id> | 读取玩家的队伍。 |
| 403 | [`player_set_team_no`](0403_player_set_team_no.c) | &lt;destination>, &lt;player_id> | 把玩家分到某队，0 至 3。 |
| 404 | [`player_get_troop_id`](0404_player_get_troop_id.c) | &lt;destination>, &lt;player_id> | 读取玩家的兵种。 |
| 405 | [`player_set_troop_id`](0405_player_set_troop_id.c) | &lt;destination>, &lt;player_id> | 设定玩家的兵种，-1 表示无。 |
| 406 | [`player_get_agent_id`](0406_player_get_agent_id.c) | &lt;destination>, &lt;player_id> | 读取玩家控制的单位，没有时为 -1。 |
| 407 | [`player_get_gold`](0407_player_get_gold.c) | &lt;destination>, &lt;player_id> | 读取玩家的金钱。 |
| 408 | [`player_set_gold`](0408_player_set_gold.c) | &lt;player_id>, &lt;value>, &lt;max_value> | 设定玩家的金钱并通知客户端。可选参数：上限。 |
| 409 | [`player_spawn_new_agent`](0409_player_spawn_new_agent.c) | &lt;player_id>, &lt;entry_point> | 要求在入口点（0 至 127）为玩家生成单位。 |
| 410 | [`player_add_spawn_item`](0410_player_add_spawn_item.c) | &lt;player_id>, &lt;item_slot_no>, &lt;item_id> | 向玩家出生时的装备中加入一件物品。 |
| 411 | [`multiplayer_get_my_team`](0411_multiplayer_get_my_team.c) | &lt;destination> | 读取本机玩家的队伍。 |
| 412 | [`multiplayer_get_my_troop`](0412_multiplayer_get_my_troop.c) | &lt;destination> | 读取本机玩家的兵种。 |
| 413 | [`multiplayer_set_my_troop`](0413_multiplayer_set_my_troop.c) | &lt;destination> | 设定本机玩家的兵种。 |
| 414 | [`multiplayer_get_my_gold`](0414_multiplayer_get_my_gold.c) | &lt;destination> | 读取本机玩家的金钱。 |
| 415 | [`multiplayer_get_my_player`](0415_multiplayer_get_my_player.c) | &lt;destination> | 读取本机玩家的编号，没有时为 -1。 |
| 416 | [`multiplayer_clear_scene`](0416_multiplayer_clear_scene.c) |  | 清除场上的单位和散落物，客户端同步。 |
| 417 | [`multiplayer_is_server`](0417_multiplayer_is_server.c) |  | 条件：本程序是服务器。 |
| 418 | [`multiplayer_is_dedicated_server`](0418_multiplayer_is_dedicated_server.c) |  | 条件：本程序是专用服务器。 |
| 419 | [`game_in_multiplayer_mode`](0419_game_in_multiplayer_mode.c) |  | 条件：处于联机模式。 |
| 420 | [`multiplayer_make_everyone_enemy`](0420_multiplayer_make_everyone_enemy.c) |  | 使 0 至 6 队与所有人为敌，包括本队成员；7 队变为中立。 |
| 421 | [`player_control_agent`](0421_player_control_agent.c) | &lt;player_id>, &lt;agent_id> | 让玩家控制某个单位。 |
| 422 | [`player_get_item_id`](0422_player_get_item_id.c) | &lt;destination>, &lt;player_id>, &lt;item_slot_no> | 服务器：读取玩家为某栏位选择的物品。 |
| 423 | [`player_get_banner_id`](0423_player_get_banner_id.c) | &lt;destination>, &lt;player_id> | 读取玩家的旗帜。 |
| 424 | [`game_get_reduce_campaign_ai`](0424_game_get_reduce_campaign_ai.c) | &lt;destination> | 读取选项“战役 AI”，与 266 相同。 |
| 425 | [`multiplayer_find_spawn_point`](0425_multiplayer_find_spawn_point.c) | &lt;destination>, &lt;team_no>, &lt;examine_all_spawn_points>, &lt;is_horseman> | 为一支队伍寻找远离敌人的出生点。 |
| 426 | [`set_spawn_effector_scene_prop_kind`](0426_set_spawn_effector_scene_prop_kind.c) | &lt;team_no> &lt;scene_prop_kind_no> | 指定标示某队出生区域的物件种类。 |
| 427 | [`set_spawn_effector_scene_prop_id`](0427_set_spawn_effector_scene_prop_id.c) | &lt;scene_prop_id> | 指定影响出生点的物件，最多 20 个。 |
| 429 | [`player_set_is_admin`](0429_player_set_is_admin.c) | &lt;player_id>, &lt;value> | 授予或取消玩家的管理员权限。 |
| 430 | [`player_is_admin`](0430_player_is_admin.c) | &lt;player_id> | 条件：玩家是管理员。在非专用服务器上恒为真。 |
| 431 | [`player_get_score`](0431_player_get_score.c) | &lt;destination>, &lt;player_id> | 读取玩家的得分。 |
| 432 | [`player_set_score`](0432_player_set_score.c) | &lt;player_id>, &lt;value> | 设定玩家的得分。 |
| 433 | [`player_get_kill_count`](0433_player_get_kill_count.c) | &lt;destination>, &lt;player_id> | 读取玩家的击杀数。 |
| 434 | [`player_set_kill_count`](0434_player_set_kill_count.c) | &lt;player_id>, &lt;value> | 设定玩家的击杀数。 |
| 435 | [`player_get_death_count`](0435_player_get_death_count.c) | &lt;destination>, &lt;player_id> | 读取玩家的死亡数。 |
| 436 | [`player_set_death_count`](0436_player_set_death_count.c) | &lt;player_id>, &lt;value> | 设定玩家的死亡数。 |
| 437 | [`player_get_ping`](0437_player_get_ping.c) | &lt;destination>, &lt;player_id> | 读取玩家的延迟。 |
| 438 | [`player_is_busy_with_menus`](0438_player_is_busy_with_menus.c) | &lt;player_id> | 条件：玩家正打开菜单。 |
| 439 | [`player_get_is_muted`](0439_player_get_is_muted.c) | &lt;destination>, &lt;player_id> | 读取玩家是否被禁言。 |
| 440 | [`player_set_is_muted`](0440_player_set_is_muted.c) | &lt;player_id>, &lt;value>, [mute_for_everyone] | 在本机屏蔽该玩家的发言；第三个参数可使其对所有人禁言（服务器）。 |
| 441 | [`player_get_unique_id`](0441_player_get_unique_id.c) | &lt;destination>, &lt;player_id> | 服务器：读取玩家的唯一编号。 |
| 442 | [`player_get_gender`](0442_player_get_gender.c) | &lt;destination>, &lt;player_id> | 读取玩家的性别。 |
| 450 | [`team_get_bot_kill_count`](0450_team_get_bot_kill_count.c) | &lt;destination>, &lt;team_id> | 读取该队机器人的击杀数。 |
| 451 | [`team_set_bot_kill_count`](0451_team_set_bot_kill_count.c) | &lt;destination>, &lt;team_id> | 设定该队机器人的击杀数。 |
| 452 | [`team_get_bot_death_count`](0452_team_get_bot_death_count.c) | &lt;destination>, &lt;team_id> | 读取该队机器人的死亡数。 |
| 453 | [`team_set_bot_death_count`](0453_team_set_bot_death_count.c) | &lt;destination>, &lt;team_id> | 设定该队机器人的死亡数。 |
| 454 | [`team_get_kill_count`](0454_team_get_kill_count.c) | &lt;destination>, &lt;team_id> | 读取该队的击杀数。 |
| 455 | [`team_get_score`](0455_team_get_score.c) | &lt;destination>, &lt;team_id> | 读取该队的得分。 |
| 456 | [`team_set_score`](0456_team_set_score.c) | &lt;team_id>, &lt;value> | 设定该队的得分。 |
| 457 | [`team_set_faction`](0457_team_set_faction.c) | &lt;team_id>, &lt;faction_id> | 设定 0 队或 1 队在下一张地图使用的派系。 |
| 458 | [`team_get_faction`](0458_team_get_faction.c) | &lt;destination>, &lt;team_id> | 读取 0 队或 1 队的派系。 |
| 459 | [`player_save_picked_up_items_for_next_spawn`](0459_player_save_picked_up_items_for_next_spawn.c) | &lt;player_id> | 服务器：玩家下次出生时保留捡到的物品。 |
| 460 | [`player_get_value_of_original_items`](0460_player_get_value_of_original_items.c) | &lt;player_id> | 服务器：读取玩家装备的价值，不计兵种自带的物品。 |
| 461 | [`player_item_slot_is_picked_up`](0461_player_item_slot_is_picked_up.c) | &lt;player_id>, &lt;item_slot_no> | 服务器条件：该栏位的物品是捡来的。 |
| 465 | [`kick_player`](0465_kick_player.c) | &lt;player_id> | 服务器：踢出玩家。管理员不能被踢出。 |
| 466 | [`ban_player`](0466_ban_player.c) | &lt;player_id>, &lt;value>, &lt;player_id> | 服务器：封禁玩家（临时或永久）并踢出。 |
| 467 | [`save_ban_info_of_player`](0467_save_ban_info_of_player.c) | &lt;player_id> | 服务器：记下玩家的身份，供其离开后封禁。 |
| 468 | [`ban_player_using_saved_ban_info`](0468_ban_player_using_saved_ban_info.c) |  | 服务器：临时封禁由 467 记下的玩家。 |
| 470 | [`start_multiplayer_mission`](0470_start_multiplayer_mission.c) | &lt;mission_template_id>, &lt;scene_id>, &lt;started_manually> | 服务器：在指定场景开始任务。 |
| 473 | [`server_add_message_to_log`](0473_server_add_message_to_log.c) | &lt;string_id> | 在所有平台上都无效。 |
| 475 | [`server_get_renaming_server_allowed`](0475_server_get_renaming_server_allowed.c) | &lt;destination> | 读取服务器是否允许改名。 |
| 476 | [`server_get_changing_game_type_allowed`](0476_server_get_changing_game_type_allowed.c) | &lt;destination> | 读取是否允许更换游戏类型。 |
| 477 | [`server_set_anti_cheat`](0477_server_set_anti_cheat.c) | &lt;value> | 开关反作弊（VAC）。在 macOS 上无效。 |
| 478 | [`server_get_combat_speed`](0478_server_get_combat_speed.c) | &lt;destination> | 读取服务器的战斗速度。 |
| 479 | [`server_set_combat_speed`](0479_server_set_combat_speed.c) | &lt;value> | 设定服务器的战斗速度，0 至 4。 |
| 480 | [`server_get_friendly_fire`](0480_server_get_friendly_fire.c) | &lt;destination> | 读取远程友军伤害是否开启。 |
| 481 | [`server_set_friendly_fire`](0481_server_set_friendly_fire.c) | &lt;value> | 开关远程友军伤害。 |
| 482 | [`server_get_control_block_dir`](0482_server_get_control_block_dir.c) | &lt;destination> | 读取格挡方式：0 自动，1 鼠标方向。 |
| 483 | [`server_set_control_block_dir`](0483_server_set_control_block_dir.c) | &lt;value> | 设定格挡方式。 |
| 484 | [`server_set_password`](0484_server_set_password.c) | &lt;string_id> | 设定服务器密码。 |
| 485 | [`server_get_add_to_game_servers_list`](0485_server_get_add_to_game_servers_list.c) | &lt;destination> | 读取服务器是否列入公开列表。 |
| 486 | [`server_set_add_to_game_servers_list`](0486_server_set_add_to_game_servers_list.c) | &lt;value> | 设定服务器是否列入公开列表。 |
| 487 | [`server_get_ghost_mode`](0487_server_get_ghost_mode.c) | &lt;destination> | 读取观战模式，0 至 3。 |
| 488 | [`server_set_ghost_mode`](0488_server_set_ghost_mode.c) | &lt;value> | 设定观战模式，0 至 3。 |
| 489 | [`server_set_name`](0489_server_set_name.c) | &lt;string_id> | 在允许改名时设定服务器名称。 |
| 490 | [`server_get_max_num_players`](0490_server_get_max_num_players.c) | &lt;destination> | 读取玩家人数上限。 |
| 491 | [`server_set_max_num_players`](0491_server_set_max_num_players.c) | &lt;value> | 设定玩家人数上限，2 至 200。 |
| 492 | [`server_set_welcome_message`](0492_server_set_welcome_message.c) | &lt;string_id> | 设定欢迎信息。 |
| 493 | [`server_get_melee_friendly_fire`](0493_server_get_melee_friendly_fire.c) | &lt;destination> | 读取近战友军伤害是否开启。 |
| 494 | [`server_set_melee_friendly_fire`](0494_server_set_melee_friendly_fire.c) | &lt;value> | 开关近战友军伤害。 |
| 495 | [`server_get_friendly_fire_damage_self_ratio`](0495_server_get_friendly_fire_damage_self_ratio.c) | &lt;destination> | 读取友军伤害返还给攻击者的百分比。 |
| 496 | [`server_set_friendly_fire_damage_self_ratio`](0496_server_set_friendly_fire_damage_self_ratio.c) | &lt;value> | 设定该百分比，0 至 100。 |
| 497 | [`server_get_friendly_fire_damage_friend_ratio`](0497_server_get_friendly_fire_damage_friend_ratio.c) | &lt;destination> | 读取受害友军承受的百分比。 |
| 498 | [`server_set_friendly_fire_damage_friend_ratio`](0498_server_set_friendly_fire_damage_friend_ratio.c) | &lt;value> | 设定该百分比，0 至 100。 |
| 499 | [`server_get_anti_cheat`](0499_server_get_anti_cheat.c) | &lt;destination> | 读取反作弊设置。 |
| 500 | [`troop_set_slot`](0500_troop_set_slot.c) | &lt;troop_id>, &lt;slot_no>, &lt;value> |  |
| 501 | [`party_set_slot`](0501_party_set_slot.c) | &lt;party_id>, &lt;slot_no>, &lt;value> |  |
| 502 | [`faction_set_slot`](0502_faction_set_slot.c) | &lt;faction_id>, &lt;slot_no>, &lt;value> |  |
| 503 | [`scene_set_slot`](0503_scene_set_slot.c) | &lt;scene_id>, &lt;slot_no>, &lt;value> |  |
| 504 | [`party_template_set_slot`](0504_party_template_set_slot.c) | &lt;party_template_id>, &lt;slot_no>, &lt;value> | 槽位号 0 至 1,048,575，与其他各类槽位一致。 |
| 505 | [`agent_set_slot`](0505_agent_set_slot.c) | &lt;agent_id>, &lt;slot_no>, &lt;value> |  |
| 506 | [`quest_set_slot`](0506_quest_set_slot.c) | &lt;quest_id>, &lt;slot_no>, &lt;value> |  |
| 507 | [`item_set_slot`](0507_item_set_slot.c) | &lt;item_id>, &lt;slot_no>, &lt;value> |  |
| 508 | [`player_set_slot`](0508_player_set_slot.c) | &lt;player_id>, &lt;slot_no>, &lt;value> | 写入玩家的槽位。 |
| 509 | [`team_set_slot`](0509_team_set_slot.c) | &lt;team_id>, &lt;slot_no>, &lt;value> | 写入队伍（0 至 7）的槽位。 |
| 510 | [`scene_prop_set_slot`](0510_scene_prop_set_slot.c) | &lt;scene_prop_instance_id>, &lt;slot_no>, &lt;value> | 写入场景物件实例的槽位。 |
| 520 | [`troop_get_slot`](0520_troop_get_slot.c) | &lt;destination>, &lt;troop_id>, &lt;slot_no> |  |
| 521 | [`party_get_slot`](0521_party_get_slot.c) | &lt;destination>, &lt;party_id>, &lt;slot_no> |  |
| 522 | [`faction_get_slot`](0522_faction_get_slot.c) | &lt;destination>, &lt;faction_id>, &lt;slot_no> |  |
| 523 | [`scene_get_slot`](0523_scene_get_slot.c) | &lt;destination>, &lt;scene_id>, &lt;slot_no> |  |
| 524 | [`party_template_get_slot`](0524_party_template_get_slot.c) | &lt;destination>, &lt;party_template_id>, &lt;slot_no> |  |
| 525 | [`agent_get_slot`](0525_agent_get_slot.c) | &lt;destination>, &lt;agent_id>, &lt;slot_no> |  |
| 526 | [`quest_get_slot`](0526_quest_get_slot.c) | &lt;destination>, &lt;quest_id>, &lt;slot_no> |  |
| 527 | [`item_get_slot`](0527_item_get_slot.c) | &lt;destination>, &lt;item_id>, &lt;slot_no> |  |
| 528 | [`player_get_slot`](0528_player_get_slot.c) | &lt;destination>, &lt;player_id>, &lt;slot_no> | 读取玩家的槽位。 |
| 529 | [`team_get_slot`](0529_team_get_slot.c) | &lt;destination>, &lt;player_id>, &lt;slot_no> | 读取队伍的槽位。 |
| 530 | [`scene_prop_get_slot`](0530_scene_prop_get_slot.c) | &lt;destination>, &lt;scene_prop_instance_id>, &lt;slot_no> | 读取场景物件实例的槽位。 |
| 540 | [`troop_slot_eq`](0540_troop_slot_eq.c) | &lt;troop_id>, &lt;slot_no>, &lt;value> |  |
| 541 | [`party_slot_eq`](0541_party_slot_eq.c) | &lt;party_id>, &lt;slot_no>, &lt;value> |  |
| 542 | [`faction_slot_eq`](0542_faction_slot_eq.c) | &lt;faction_id>, &lt;slot_no>, &lt;value> |  |
| 543 | [`scene_slot_eq`](0543_scene_slot_eq.c) | &lt;scene_id>, &lt;slot_no>, &lt;value> |  |
| 544 | [`party_template_slot_eq`](0544_party_template_slot_eq.c) | &lt;party_template_id>, &lt;slot_no>, &lt;value> |  |
| 545 | [`agent_slot_eq`](0545_agent_slot_eq.c) | &lt;agent_id>, &lt;slot_no>, &lt;value> |  |
| 546 | [`quest_slot_eq`](0546_quest_slot_eq.c) | &lt;quest_id>, &lt;slot_no>, &lt;value> |  |
| 547 | [`item_slot_eq`](0547_item_slot_eq.c) | &lt;item_id>, &lt;slot_no>, &lt;value> |  |
| 548 | [`player_slot_eq`](0548_player_slot_eq.c) | &lt;player_id>, &lt;slot_no>, &lt;value> | 条件：玩家的槽位等于某值。 |
| 549 | [`team_slot_eq`](0549_team_slot_eq.c) | &lt;team_id>, &lt;slot_no>, &lt;value> | 条件：队伍的槽位等于某值。 |
| 550 | [`scene_prop_slot_eq`](0550_scene_prop_slot_eq.c) | &lt;scene_prop_instance_id>, &lt;slot_no>, &lt;value> | 条件：物件实例的槽位等于某值。 |
| 560 | [`troop_slot_ge`](0560_troop_slot_ge.c) | &lt;troop_id>, &lt;slot_no>, &lt;value> |  |
| 561 | [`party_slot_ge`](0561_party_slot_ge.c) | &lt;party_id>, &lt;slot_no>, &lt;value> |  |
| 562 | [`faction_slot_ge`](0562_faction_slot_ge.c) | &lt;faction_id>, &lt;slot_no>, &lt;value> |  |
| 563 | [`scene_slot_ge`](0563_scene_slot_ge.c) | &lt;scene_id>, &lt;slot_no>, &lt;value> |  |
| 564 | [`party_template_slot_ge`](0564_party_template_slot_ge.c) | &lt;party_template_id>, &lt;slot_no>, &lt;value> |  |
| 565 | [`agent_slot_ge`](0565_agent_slot_ge.c) | &lt;agent_id>, &lt;slot_no>, &lt;value> |  |
| 566 | [`quest_slot_ge`](0566_quest_slot_ge.c) | &lt;quest_id>, &lt;slot_no>, &lt;value> |  |
| 567 | [`item_slot_ge`](0567_item_slot_ge.c) | &lt;item_id>, &lt;slot_no>, &lt;value> |  |
| 568 | [`player_slot_ge`](0568_player_slot_ge.c) | &lt;player_id>, &lt;slot_no>, &lt;value> | 条件：玩家的槽位大于等于某值。 |
| 569 | [`team_slot_ge`](0569_team_slot_ge.c) | &lt;team_id>, &lt;slot_no>, &lt;value> | 条件：队伍的槽位大于等于某值。 |
| 570 | [`scene_prop_slot_ge`](0570_scene_prop_slot_ge.c) | &lt;scene_prop_instance_id>, &lt;slot_no>, &lt;value> | 条件：物件实例的槽位大于等于某值。 |
| 599 | [`play_sound_at_position`](0599_play_sound_at_position.c) | &lt;sound_id>, &lt;position_no>, [options] | 在指定位置播放声音。 |
| 600 | [`play_sound`](0600_play_sound.c) | &lt;sound_id>, [options] |  |
| 601 | [`play_track`](0601_play_track.c) | &lt;track_id>, [options] |  |
| 602 | [`play_cue_track`](0602_play_cue_track.c) | &lt;track_id> |  |
| 603 | [`music_set_situation`](0603_music_set_situation.c) | &lt;situation_type> |  |
| 604 | [`music_set_culture`](0604_music_set_culture.c) | &lt;culture_type> |  |
| 609 | [`stop_all_sounds`](0609_stop_all_sounds.c) | [options] | 可选参数：0 或不写，只停止循环播放的声音；1 停止全部声音。两种情况下音乐都不停。 |
| 615 | [`store_last_sound_channel`](0615_store_last_sound_channel.c) | &lt;destination> | 读取最近一次播放声音所用的声道。 |
| 616 | [`stop_sound_channel`](0616_stop_sound_channel.c) | &lt;sound_channel_no> | 停止某个声道的声音。 |
| 700 | [`copy_position`](0700_copy_position.c) |  |  |
| 701 | [`init_position`](0701_init_position.c) | &lt;position_no> |  |
| 702 | [`get_trigger_object_position`](0702_get_trigger_object_position.c) | &lt;position_no> |  |
| 705 | [`get_angle_between_positions`](0705_get_angle_between_positions.c) | &lt;destination_fixed_point>, &lt;position_no_1>, &lt;position_no_2> | 读取一个位置相对另一位置朝向的夹角，单位为度。 |
| 707 | [`position_has_line_of_sight_to_position`](0707_position_has_line_of_sight_to_position.c) | &lt;position_no_1>, &lt;position_no_2> | 条件：两个位置之间没有场景遮挡。 |
| 710 | [`get_distance_between_positions`](0710_get_distance_between_positions.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> |  |
| 711 | [`get_distance_between_positions_in_meters`](0711_get_distance_between_positions_in_meters.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | 读取距离，单位为米，取整。 |
| 712 | [`get_sq_distance_between_positions`](0712_get_sq_distance_between_positions.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | 读取距离的平方：平方米 × 100。 |
| 713 | [`get_sq_distance_between_positions_in_meters`](0713_get_sq_distance_between_positions_in_meters.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | `get_sq_distance_between_positions_in_meters`：把距离的平方（平方米）写入第一个参数。原操作改为 714 号。 |
| 714 | [`position_is_behind_position`](0714_position_is_behind_position.c) | &lt;position_no_1>, &lt;position_no_2> | 条件：第一个位置在第二个位置背后。在 1.011 中为 713 号。 |
| 715 | [`get_sq_distance_between_position_heights`](0715_get_sq_distance_between_position_heights.c) | &lt;destination>, &lt;position_no_1>, &lt;position_no_2> | `get_sq_distance_between_position_heights`：写入高度差的平方，单位为平方米 × 100。原操作改为 716 号。 |
| 716 | [`position_transform_position_to_parent`](0716_position_transform_position_to_parent.c) | &lt;dest_position_no>, &lt;position_no>, &lt;position_no_to_be_transformed> | `position_transform_position_to_parent`，**方向正好相反**。原操作改为 717 号。 |
| 717 | [`position_transform_position_to_local`](0717_position_transform_position_to_local.c) | &lt;dest_position_no>, &lt;position_no>, &lt;position_no_to_be_transformed> | 世界位置换算为局部位置。在 1.011 中为 716 号。 |
| 718 | [`position_copy_rotation`](0718_position_copy_rotation.c) | &lt;position_no_1>, &lt;position_no_2> |  |
| 719 | [`position_copy_origin`](0719_position_copy_origin.c) | &lt;position_no_1>, &lt;position_no_2> |  |
| 720 | [`position_move_x`](0720_position_move_x.c) |  |  |
| 721 | [`position_move_y`](0721_position_move_y.c) | &lt;position_no>, &lt;movement>, [value] |  |
| 722 | [`position_move_z`](0722_position_move_z.c) | &lt;position_no>, &lt;movement>, [value] |  |
| 723 | [`position_rotate_x`](0723_position_rotate_x.c) | &lt;position_no>, &lt;angle> |  |
| 724 | [`position_rotate_y`](0724_position_rotate_y.c) | &lt;position_no>, &lt;angle> |  |
| 725 | [`position_rotate_z`](0725_position_rotate_z.c) | &lt;position_no>, &lt;angle>, [use_global_z_axis] |  |
| 726 | [`position_get_x`](0726_position_get_x.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 727 | [`position_get_y`](0727_position_get_y.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 728 | [`position_get_z`](0728_position_get_z.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 729 | [`position_set_x`](0729_position_set_x.c) | &lt;position_no>, &lt;value_fixed_point> |  |
| 730 | [`position_set_y`](0730_position_set_y.c) | &lt;position_no>, &lt;value_fixed_point> |  |
| 731 | [`position_set_z`](0731_position_set_z.c) | &lt;position_no>, &lt;value_fixed_point> |  |
| 734 | [`position_rotate_z_floating`](0734_position_rotate_z_floating.c) | &lt;position_no>, &lt;angle> | 绕 z 轴旋转，角度为定点数。 |
| 735 | [`position_get_scale_x`](0735_position_get_scale_x.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 736 | [`position_get_scale_y`](0736_position_get_scale_y.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 737 | [`position_get_scale_z`](0737_position_get_scale_z.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 738 | [`position_rotate_x_floating`](0738_position_rotate_x_floating.c) | &lt;position_no>, &lt;angle> | 绕 x 轴旋转，角度为定点数。 |
| 739 | [`position_rotate_y_floating`](0739_position_rotate_y_floating.c) | &lt;position_no>, &lt;angle> | 绕 y 轴旋转，角度为定点数。 |
| 740 | [`position_get_rotation_around_z`](0740_position_get_rotation_around_z.c) | &lt;destination>, &lt;position_no> |  |
| 741 | [`position_normalize_origin`](0741_position_normalize_origin.c) | &lt;destination_fixed_point>, &lt;position_no> |  |
| 742 | [`position_get_rotation_around_x`](0742_position_get_rotation_around_x.c) | &lt;destination>, &lt;position_no> | 读取绕 x 轴的旋转角，单位为度。 |
| 743 | [`position_get_rotation_around_y`](0743_position_get_rotation_around_y.c) | &lt;destination>, &lt;position_no> | 读取绕 y 轴的旋转角，单位为度。 |
| 744 | [`position_set_scale_x`](0744_position_set_scale_x.c) | &lt;position_no>, &lt;value_fixed_point> | 写入 x 方向的缩放（旋转矩阵的第一个元素）。 |
| 745 | [`position_set_scale_y`](0745_position_set_scale_y.c) | &lt;position_no>, &lt;value_fixed_point> | 写入 y 方向的缩放。 |
| 746 | [`position_set_scale_z`](0746_position_set_scale_z.c) | &lt;position_no>, &lt;value_fixed_point> | 写入 z 方向的缩放。 |
| 750 | [`position_get_screen_projection`](0750_position_get_screen_projection.c) | &lt;position_no_1>, &lt;position_no_2> | 任务中：读取某位置在屏幕上的坐标。 |
| 751 | [`mouse_get_world_projection`](0751_mouse_get_world_projection.c) | &lt;position_no_1>, &lt;position_no_2> | 任务中或大地图上：读取镜头位置，以及鼠标指向的远处一点。 |
| 791 | [`position_set_z_to_ground_level`](0791_position_set_z_to_ground_level.c) | &lt;position_no> |  |
| 792 | [`position_get_distance_to_terrain`](0792_position_get_distance_to_terrain.c) | &lt;destination_fixed_point>, &lt;position_no> | 读取高出地形的高度，定点数。 |
| 793 | [`position_get_distance_to_ground_level`](0793_position_get_distance_to_ground_level.c) | &lt;destination>, &lt;position_no> | 读取高出地面（含物件）的高度，定点数。 |
| 900 | [`start_presentation`](0900_start_presentation.c) | &lt;presentation_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 901 | [`start_background_presentation`](0901_start_background_presentation.c) | &lt;presentation_id> |  |
| 902 | [`presentation_set_duration`](0902_presentation_set_duration.c) | &lt;duration-in-1/100-seconds> |  |
| 903 | [`is_presentation_active`](0903_is_presentation_active.c) | &lt;presentation_id | 条件：该界面正在显示。 |
| 910 | [`create_text_overlay`](0910_create_text_overlay.c) | &lt;destination>, &lt;string_id> | 若已用 `set_container_overlay`（945）指定容器，文字放入该容器。 |
| 911 | [`create_mesh_overlay`](0911_create_mesh_overlay.c) | &lt;destination>, &lt;mesh_id> |  |
| 912 | [`create_button_overlay`](0912_create_button_overlay.c) | &lt;destination>, &lt;string_id> |  |
| 913 | [`create_image_button_overlay`](0913_create_image_button_overlay.c) | &lt;destination>, &lt;mesh_id>, &lt;mesh_id> |  |
| 914 | [`create_slider_overlay`](0914_create_slider_overlay.c) | &lt;destination>, &lt;min_value>, &lt;max_value> |  |
| 915 | [`create_progress_overlay`](0915_create_progress_overlay.c) | &lt;destination>, &lt;min_value>, &lt;max_value> |  |
| 916 | [`create_combo_button_overlay`](0916_create_combo_button_overlay.c) | &lt;destination> |  |
| 917 | [`create_text_box_overlay`](0917_create_text_box_overlay.c) | &lt;destination> |  |
| 918 | [`create_check_box_overlay`](0918_create_check_box_overlay.c) | &lt;destination> |  |
| 919 | [`create_simple_text_box_overlay`](0919_create_simple_text_box_overlay.c) | &lt;destination> | 创建简易文本框。 |
| 920 | [`overlay_set_text`](0920_overlay_set_text.c) | &lt;overlay_id>, &lt;string_id> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 921 | [`overlay_set_color`](0921_overlay_set_color.c) | &lt;overlay_id>, &lt;color> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 922 | [`overlay_set_alpha`](0922_overlay_set_alpha.c) | &lt;overlay_id>, &lt;alpha> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 923 | [`overlay_set_hilight_color`](0923_overlay_set_hilight_color.c) | &lt;overlay_id>, &lt;color> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 924 | [`overlay_set_hilight_alpha`](0924_overlay_set_hilight_alpha.c) | &lt;overlay_id>, &lt;alpha> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 925 | [`overlay_set_size`](0925_overlay_set_size.c) | &lt;overlay_id>, &lt;position_no> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 926 | [`overlay_set_position`](0926_overlay_set_position.c) | &lt;overlay_id>, &lt;position_no> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 927 | [`overlay_set_val`](0927_overlay_set_val.c) | &lt;overlay_id>, &lt;value> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 928 | [`overlay_set_boundaries`](0928_overlay_set_boundaries.c) | &lt;overlay_id>, &lt;min_value>, &lt;max_value> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 929 | [`overlay_set_area_size`](0929_overlay_set_area_size.c) | &lt;overlay_id>, &lt;position_no> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 930 | [`overlay_set_mesh_rotation`](0930_overlay_set_mesh_rotation.c) | &lt;overlay_id>, &lt;position_no> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 931 | [`overlay_add_item`](0931_overlay_add_item.c) | &lt;overlay_id>, &lt;string_id> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 932 | [`overlay_animate_to_color`](0932_overlay_animate_to_color.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 933 | [`overlay_animate_to_alpha`](0933_overlay_animate_to_alpha.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 934 | [`overlay_animate_to_highlight_color`](0934_overlay_animate_to_highlight_color.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 935 | [`overlay_animate_to_highlight_alpha`](0935_overlay_animate_to_highlight_alpha.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;color> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 936 | [`overlay_animate_to_size`](0936_overlay_animate_to_size.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;position_no> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 937 | [`overlay_animate_to_position`](0937_overlay_animate_to_position.c) | &lt;overlay_id>, &lt;duration-in-1/1000-seconds>, &lt;position_no> | 控件编号不存在时报告脚本错误，并忽略该操作。 |
| 938 | [`create_image_button_overlay_with_tableau_material`](0938_create_image_button_overlay_with_tableau_material.c) | &lt;destination>, &lt;mesh_id>, &lt;tableau_material_id>, &lt;value> |  |
| 939 | [`create_mesh_overlay_with_tableau_material`](0939_create_mesh_overlay_with_tableau_material.c) | &lt;destination>, &lt;mesh_id>, &lt;tableau_material_id>, &lt;value> |  |
| 940 | [`create_game_button_overlay`](0940_create_game_button_overlay.c) | &lt;destination>, &lt;string_id> |  |
| 941 | [`create_in_game_button_overlay`](0941_create_in_game_button_overlay.c) | &lt;destination>, &lt;string_id> | 创建战场界面样式的按钮。 |
| 942 | [`create_number_box_overlay`](0942_create_number_box_overlay.c) | &lt;destination>, &lt;min_value>, &lt;max_value> | 创建带上下限的数字框。 |
| 943 | [`create_listbox_overlay`](0943_create_listbox_overlay.c) | &lt;destination> | 创建列表框。 |
| 944 | [`create_mesh_overlay_with_item_id`](0944_create_mesh_overlay_with_item_id.c) | &lt;destination>, &lt;item_id> | 显示某件物品的模型。 |
| 945 | [`set_container_overlay`](0945_set_container_overlay.c) | &lt;overlay_id> | 之后创建的控件放入此容器；-1 恢复。 |
| 946 | [`overlay_get_position`](0946_overlay_get_position.c) | &lt;destination>, &lt;overlay_id> | 读取控件的位置。1.011 的头文件已声明，但程序没有实现。 |
| 947 | [`overlay_set_display`](0947_overlay_set_display.c) | &lt;overlay_id>, &lt;value> | 显示或隐藏控件。 |
| 948 | [`create_combo_label_overlay`](0948_create_combo_label_overlay.c) | &lt;destination> | 创建下拉标签。 |
| 949 | [`overlay_obtain_focus`](0949_overlay_obtain_focus.c) | &lt;overlay_id> | 使文本框获得输入焦点。 |
| 950 | [`overlay_set_tooltip`](0950_overlay_set_tooltip.c) | &lt;overlay_id>, &lt;string_id> | 设定控件的提示文字。 |
| 951 | [`overlay_set_container_overlay`](0951_overlay_set_container_overlay.c) | &lt;overlay_id>, &lt;container_overlay_id> | 把已有控件放入容器；-1 取出。 |
| 952 | [`overlay_set_additional_render_height`](0952_overlay_set_additional_render_height.c) | &lt;overlay_id>, &lt;height_adder> | 把控件的显示层次抬高若干。 |
| 956 | [`overlay_set_material`](0956_overlay_set_material.c) | &lt;overlay_id>, &lt;string_no> | 设定控件网格的材质。 |
| 960 | [`show_object_details_overlay`](0960_show_object_details_overlay.c) | &lt;value> | 显示或隐藏地面物品的名称。 |
| 970 | [`show_item_details`](0970_show_item_details.c) | &lt;item_id>, &lt;position_no>, &lt;price_multiplier> | 在指定位置显示物品说明窗口。 |
| 971 | [`close_item_details`](0971_close_item_details.c) |  | 关闭说明窗口。 |
| 972 | [`show_item_details_with_modifier`](0972_show_item_details_with_modifier.c) | &lt;item_id>, &lt;item_modifier>, &lt;position_no>, &lt;price_multiplier> | 与 970 相同，附带物品前缀。 |
| 980 | [`context_menu_add_item`](0980_context_menu_add_item.c) | &lt;string_id>, &lt;value> |  |
| 985 | [`auto_save`](0985_auto_save.c) |  | 自动保存游戏。 |
| 988 | [`allow_ironman`](0988_allow_ironman.c) | &lt;value> | 允许或禁止“不可不存盘退出”模式。 |
| 990 | [`get_average_game_difficulty`](0990_get_average_game_difficulty.c) | &lt;destination> |  |
| 991 | [`get_level_boundary`](0991_get_level_boundary.c) | &lt;destination>, &lt;level_no> | 读取某等级（0 至 63）所需的经验，已计入 `level_boundary_multiplier`。 |
| 1003 | [`all_enemies_defeated`](1003_all_enemies_defeated.c) |  |  |
| 1004 | [`race_completed_by_player`](1004_race_completed_by_player.c) |  | 能识别，但不做任何事。 |
| 1005 | [`num_active_teams_le`](1005_num_active_teams_le.c) | &lt;value> |  |
| 1006 | [`main_hero_fallen`](1006_main_hero_fallen.c) |  |  |
| 1019 | [`finish_party_battle_mode`](1019_finish_party_battle_mode.c) |  | 结束由 `set_party_battle_mode`（1020）设定的模式。 |
| 1020 | [`set_party_battle_mode`](1020_set_party_battle_mode.c) |  |  |
| 1021 | [`set_camera_follow_party`](1021_set_camera_follow_party.c) | &lt;party_id> |  |
| 1025 | [`start_map_conversation`](1025_start_map_conversation.c) | &lt;troop_id> | 增加可选的第二个参数，即该兵种的外貌编号（dna），使普通士兵保持同一张脸。 |
| 1030 | [`rest_for_hours`](1030_rest_for_hours.c) | &lt;rest_period>, [time_speed] [remain_attackable] |  |
| 1031 | [`rest_for_hours_interactive`](1031_rest_for_hours_interactive.c) | &lt;rest_period>, [time_speed] [remain_attackable] |  |
| 1062 | [`add_xp_to_troop`](1062_add_xp_to_troop.c) | &lt;value>, [troop_id] |  |
| 1063 | [`add_gold_as_xp`](1063_add_gold_as_xp.c) | &lt;value>, [troop_id] |  |
| 1064 | [`add_xp_as_reward`](1064_add_xp_as_reward.c) | &lt;value> |  |
| 1070 | [`add_gold_to_party`](1070_add_gold_to_party.c) |  | 相同。 |
| 1080 | [`set_party_creation_random_limits`](1080_set_party_creation_random_limits.c) | &lt;min_value>, &lt;max_value> |  |
| 1090 | [`add_info_page_note_tableau_mesh`](1090_add_info_page_note_tableau_mesh.c) | &lt;info_page_id>, &lt;tableau_material_id> | 设定资料页的图片。 |
| 1091 | [`add_info_page_note_from_dialog`](1091_add_info_page_note_from_dialog.c) | &lt;info_page_id>, &lt;note_slot_no>, &lt;value> | 对话中：把当前语句加入资料页。页编号按兵种数量检查。 |
| 1092 | [`add_info_page_note_from_sreg`](1092_add_info_page_note_from_sreg.c) | &lt;info_page_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | 把字符串加入资料页，行号 0 至 15。 |
| 1095 | [`troop_set_note_available`](1095_troop_set_note_available.c) | &lt;troop_id>, &lt;value> | 设定兵种是否出现在笔记中。 |
| 1096 | [`faction_set_note_available`](1096_faction_set_note_available.c) | &lt;faction_id>, &lt;value> | 设定派系是否出现在笔记中。 |
| 1097 | [`party_set_note_available`](1097_party_set_note_available.c) | &lt;party_id>, &lt;value> | 设定部队是否出现在笔记中。 |
| 1098 | [`quest_set_note_available`](1098_quest_set_note_available.c) | &lt;quest_id>, &lt;value> | 设定任务是否出现在笔记中。 |
| 1100 | [`spawn_around_party`](1100_spawn_around_party.c) |  |  |
| 1103 | [`set_spawn_radius`](1103_set_spawn_radius.c) | &lt;value> |  |
| 1104 | [`display_debug_message`](1104_display_debug_message.c) | &lt;string_id>, [hex_colour_code] | 在所有平台上都无效。 |
| 1105 | [`display_log_message`](1105_display_log_message.c) | &lt;string_id>, [hex_colour_code] |  |
| 1106 | [`display_message`](1106_display_message.c) | &lt;string_id>, [hex_colour_code] |  |
| 1107 | [`set_show_messages`](1107_set_show_messages.c) | &lt;value> |  |
| 1108 | [`add_troop_note_tableau_mesh`](1108_add_troop_note_tableau_mesh.c) | &lt;troop_id>, &lt;tableau_material_id> |  |
| 1109 | [`add_faction_note_tableau_mesh`](1109_add_faction_note_tableau_mesh.c) | &lt;faction_id>, &lt;tableau_material_id> |  |
| 1110 | [`add_party_note_tableau_mesh`](1110_add_party_note_tableau_mesh.c) | &lt;party_id>, &lt;tableau_material_id> |  |
| 1111 | [`add_quest_note_tableau_mesh`](1111_add_quest_note_tableau_mesh.c) | &lt;quest_id>, &lt;tableau_material_id> |  |
| 1112 | [`add_quest_note_from_dialog`](1112_add_quest_note_from_dialog.c) | &lt;quest_id>, &lt;note_slot_no>, &lt;value> | 笔记行号 0 至 15。检查方式相同。 |
| 1113 | [`add_quest_note_from_sreg`](1113_add_quest_note_from_sreg.c) | &lt;quest_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | 笔记行号 0 至 15。 |
| 1114 | [`add_troop_note_from_dialog`](1114_add_troop_note_from_dialog.c) | &lt;troop_id>, &lt;note_slot_no>, &lt;value> | 笔记行号 0 至 15。 |
| 1115 | [`add_faction_note_from_dialog`](1115_add_faction_note_from_dialog.c) | &lt;faction_id>, &lt;note_slot_no>, &lt;value> | 笔记行号 0 至 15。 |
| 1116 | [`add_party_note_from_dialog`](1116_add_party_note_from_dialog.c) | &lt;party_id>, &lt;note_slot_no>, &lt;value> | 笔记行号 0 至 15。 |
| 1117 | [`add_troop_note_from_sreg`](1117_add_troop_note_from_sreg.c) | &lt;troop_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | 笔记行号 0 至 15。 |
| 1118 | [`add_faction_note_from_sreg`](1118_add_faction_note_from_sreg.c) | &lt;faction_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | 笔记行号 0 至 15。 |
| 1119 | [`add_party_note_from_sreg`](1119_add_party_note_from_sreg.c) | &lt;party_id>, &lt;note_slot_no>, &lt;string_id>, &lt;value> | 笔记行号 0 至 15。 |
| 1120 | [`tutorial_box`](1120_tutorial_box.c) | &lt;string_id>, &lt;string_id> |  |
| 1121 | [`question_box`](1121_question_box.c) | &lt;string_id>, [&lt;yes_string_id>] [&lt;no_string_id>] |  |
| 1122 | [`tutorial_message`](1122_tutorial_message.c) | &lt;string_id>, &lt;color>, &lt;auto_close_time> | -1 清除提示且不报错；其他无效编号不改变提示。增加可选的第三个参数，即若干秒后自动关闭。 |
| 1123 | [`tutorial_message_set_position`](1123_tutorial_message_set_position.c) | &lt;position_x>, &lt;position_y> | 设定教学提示的位置，单位为千分之一。 |
| 1124 | [`tutorial_message_set_size`](1124_tutorial_message_set_size.c) | &lt;size_x>, &lt;size_y> | 设定教学提示的大小，单位为千分之一。 |
| 1125 | [`tutorial_message_set_center_justify`](1125_tutorial_message_set_center_justify.c) | &lt;val> | 设定教学提示是否居中。 |
| 1126 | [`tutorial_message_set_background`](1126_tutorial_message_set_background.c) | &lt;value> | 设定教学提示是否有背景。 |
| 1130 | [`set_tooltip_text`](1130_set_tooltip_text.c) | &lt;string_id> | 设定当前提示的文字。 |
| 1170 | [`reset_price_rates`](1170_reset_price_rates.c) |  |  |
| 1171 | [`set_price_rate_for_item`](1171_set_price_rate_for_item.c) | &lt;item_id>, &lt;value_percentage> |  |
| 1172 | [`set_price_rate_for_item_type`](1172_set_price_rate_for_item_type.c) | &lt;item_type_id>, &lt;value_percentage> |  |
| 1201 | [`party_join`](1201_party_join.c) |  |  |
| 1202 | [`party_join_as_prisoner`](1202_party_join_as_prisoner.c) |  |  |
| 1203 | [`troop_join`](1203_troop_join.c) | &lt;troop_id> | 改为一张按需增长的表，合计最多 512 行。 |
| 1204 | [`troop_join_as_prisoner`](1204_troop_join_as_prisoner.c) | &lt;troop_id> | 改为一张按需增长的表，合计最多 512 行。 |
| 1210 | [`remove_member_from_party`](1210_remove_member_from_party.c) | &lt;troop_id>, [party_id] |  |
| 1211 | [`remove_regular_prisoners`](1211_remove_regular_prisoners.c) | &lt;party_id> |  |
| 1215 | [`remove_troops_from_companions`](1215_remove_troops_from_companions.c) | &lt;troop_id>, &lt;value> |  |
| 1216 | [`remove_troops_from_prisoners`](1216_remove_troops_from_prisoners.c) | &lt;troop_id>, &lt;value> |  |
| 1225 | [`heal_party`](1225_heal_party.c) | &lt;party_id> |  |
| 1230 | [`disable_party`](1230_disable_party.c) | &lt;party_id> |  |
| 1231 | [`enable_party`](1231_enable_party.c) | &lt;party_id> |  |
| 1232 | [`remove_party`](1232_remove_party.c) | &lt;party_id> |  |
| 1233 | [`add_companion_party`](1233_add_companion_party.c) | &lt;troop_id_hero> |  |
| 1250 | [`add_troop_to_site`](1250_add_troop_to_site.c) | &lt;troop_id>, &lt;scene_id>, &lt;entry_no> |  |
| 1251 | [`remove_troop_from_site`](1251_remove_troop_from_site.c) | &lt;troop_id>, &lt;scene_id> |  |
| 1261 | [`modify_visitors_at_site`](1261_modify_visitors_at_site.c) | &lt;scene_id> |  |
| 1262 | [`reset_visitors`](1262_reset_visitors.c) |  | 清空 128 个入口点。 |
| 1263 | [`set_visitor`](1263_set_visitor.c) | &lt;entry_no>, &lt;troop_id>, [&lt;dna>] | 入口点 0 至 127。每个入口点存一个队列，**每次调用再增加一名访客**。-1 清空队列。 |
| 1264 | [`set_visitors`](1264_set_visitors.c) | &lt;entry_no>, &lt;troop_id>, &lt;number_of_troops> | 入口点 0 至 127。向该入口点的队列追加相应人数，同一入口点可以有不同兵种。 |
| 1265 | [`add_visitors_to_current_scene`](1265_add_visitors_to_current_scene.c) | &lt;entry_no>, &lt;troop_id>, &lt;number_of_troops>, &lt;team_no>, &lt;group_no> | 入口点 0 至 127。把访客连同两个新参数（队伍、小组）加入队列；这两个参数只在联机时起作用。 |
| 1266 | [`scene_set_day_time`](1266_scene_set_day_time.c) | &lt;value> | 设定场景的时刻，只能在 `ti_before_mission_start` 中使用。 |
| 1270 | [`set_relation`](1270_set_relation.c) | &lt;faction_id>, &lt;faction_id>, &lt;value> |  |
| 1275 | [`faction_set_name`](1275_faction_set_name.c) | &lt;faction_id>, &lt;string_id> |  |
| 1276 | [`faction_set_color`](1276_faction_set_color.c) | &lt;faction_id>, &lt;value> |  |
| 1277 | [`faction_get_color`](1277_faction_get_color.c) | &lt;color>, &lt;faction_id> | 读取派系的颜色。 |
| 1280 | [`start_quest`](1280_start_quest.c) | &lt;quest_id> |  |
| 1281 | [`complete_quest`](1281_complete_quest.c) | &lt;quest_id> |  |
| 1282 | [`succeed_quest`](1282_succeed_quest.c) | &lt;quest_id> |  |
| 1283 | [`fail_quest`](1283_fail_quest.c) | &lt;quest_id> |  |
| 1284 | [`cancel_quest`](1284_cancel_quest.c) | &lt;quest_id> |  |
| 1285 | [`set_quest_progression`](1285_set_quest_progression.c) | &lt;quest_id>, &lt;value> |  |
| 1286 | [`conclude_quest`](1286_conclude_quest.c) | &lt;quest_id> |  |
| 1290 | [`setup_quest_text`](1290_setup_quest_text.c) | &lt;quest_id> |  |
| 1291 | [`setup_quest_giver`](1291_setup_quest_giver.c) | &lt;quest_id>, &lt;string_id> |  |
| 1300 | [`start_encounter`](1300_start_encounter.c) | &lt;party_id> |  |
| 1301 | [`leave_encounter`](1301_leave_encounter.c) |  |  |
| 1302 | [`encounter_attack`](1302_encounter_attack.c) |  |  |
| 1303 | [`select_enemy`](1303_select_enemy.c) | &lt;value> |  |
| 1304 | [`set_passage_menu`](1304_set_passage_menu.c) | &lt;value> |  |
| 1305 | [`auto_set_meta_mission_at_end_commited`](1305_auto_set_meta_mission_at_end_commited.c) |  | 清除“当前任务序列自动结束”的标志。 |
| 1307 | [`end_current_battle`](1307_end_current_battle.c) |  |  |
| 1320 | [`set_mercenary_source_party`](1320_set_mercenary_source_party.c) |  |  |
| 1490 | [`set_merchandise_modifier_quality`](1490_set_merchandise_modifier_quality.c) | quality = 100 |  |
| 1492 | [`reset_item_probabilities`](1492_reset_item_probabilities.c) |  |  |
| 1493 | [`set_item_probability_in_merchandise`](1493_set_item_probability_in_merchandise.c) | &lt;itm_id>, &lt;value> |  |
| 1501 | [`troop_set_name`](1501_troop_set_name.c) | &lt;troop_id>, &lt;string_no> | 设定兵种的名称。 |
| 1502 | [`troop_set_plural_name`](1502_troop_set_plural_name.c) | &lt;troop_id>, &lt;string_no> | 设定兵种的复数名称。 |
| 1503 | [`troop_set_face_key_from_current_profile`](1503_troop_set_face_key_from_current_profile.c) | &lt;troop_id> | 把当前联机档案的面容复制给兵种。 |
| 1505 | [`troop_set_type`](1505_troop_set_type.c) | &lt;troop_id>, &lt;gender> |  |
| 1506 | [`troop_get_type`](1506_troop_get_type.c) | &lt;destination>, &lt;troop_id> |  |
| 1507 | [`troop_is_hero`](1507_troop_is_hero.c) | &lt;troop_id> |  |
| 1508 | [`troop_is_wounded`](1508_troop_is_wounded.c) | &lt;troop_id> |  |
| 1509 | [`troop_set_auto_equip`](1509_troop_set_auto_equip.c) | &lt;troop_id>, &lt;value> |  |
| 1510 | [`troop_ensure_inventory_space`](1510_troop_ensure_inventory_space.c) | &lt;troop_id>, &lt;value> |  |
| 1511 | [`troop_sort_inventory`](1511_troop_sort_inventory.c) | &lt;troop_id> |  |
| 1512 | [`troop_add_merchandise`](1512_troop_add_merchandise.c) | &lt;troop_id>, &lt;item_type_id>, &lt;value> | 在类型相符的物品中按“数量权重 × 出现概率”加权抽取，放入**第一个空栏位**，不覆盖任何物品。 |
| 1513 | [`troop_add_merchandise_with_faction`](1513_troop_add_merchandise_with_faction.c) | &lt;troop_id>, &lt;faction_id>, &lt;item_type_id>, &lt;value> | 与 1512 相同，但只取该派系出产的物品。 |
| 1515 | [`troop_get_xp`](1515_troop_get_xp.c) | &lt;destination>, &lt;troop_id> |  |
| 1516 | [`troop_get_class`](1516_troop_get_class.c) | &lt;destination>, &lt;troop_id> | 读取兵种所属的兵团，0 至 8。 |
| 1517 | [`troop_set_class`](1517_troop_set_class.c) | &lt;troop_id>, &lt;value> | 设定兵种所属的兵团。 |
| 1520 | [`troop_raise_attribute`](1520_troop_raise_attribute.c) | &lt;troop_id>, &lt;attribute_id>, &lt;value> |  |
| 1521 | [`troop_raise_skill`](1521_troop_raise_skill.c) | &lt;troop_id>, &lt;skill_id>, &lt;value> |  |
| 1522 | [`troop_raise_proficiency`](1522_troop_raise_proficiency.c) | &lt;troop_id>, &lt;proficiency_no>, &lt;value> |  |
| 1523 | [`troop_raise_proficiency_linear`](1523_troop_raise_proficiency_linear.c) |  |  |
| 1525 | [`troop_add_proficiency_points`](1525_troop_add_proficiency_points.c) | &lt;troop_id>, &lt;value> |  |
| 1528 | [`troop_add_gold`](1528_troop_add_gold.c) | &lt;troop_id>, &lt;value> | 结果不低于 0。对玩家还会检查成就（10 万第纳尔）。 |
| 1529 | [`troop_remove_gold`](1529_troop_remove_gold.c) | &lt;troop_id>, &lt;value> |  |
| 1530 | [`troop_add_item`](1530_troop_add_item.c) | &lt;troop_id>, &lt;item_id>, [modifier] |  |
| 1531 | [`troop_remove_item`](1531_troop_remove_item.c) | &lt;troop_id>, &lt;item_id> |  |
| 1532 | [`troop_clear_inventory`](1532_troop_clear_inventory.c) | &lt;troop_id> |  |
| 1533 | [`troop_equip_items`](1533_troop_equip_items.c) | &lt;troop_id> |  |
| 1534 | [`troop_inventory_slot_set_item_amount`](1534_troop_inventory_slot_set_item_amount.c) | &lt;troop_id>, &lt;inventory_slot_no>, &lt;value> |  |
| 1535 | [`troop_add_items`](1535_troop_add_items.c) | &lt;troop_id>, &lt;item_id>, &lt;number> |  |
| 1536 | [`troop_remove_items`](1536_troop_remove_items.c) |  |  |
| 1537 | [`troop_inventory_slot_get_item_amount`](1537_troop_inventory_slot_get_item_amount.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1538 | [`troop_inventory_slot_get_item_max_amount`](1538_troop_inventory_slot_get_item_max_amount.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1539 | [`troop_loot_troop`](1539_troop_loot_troop.c) | &lt;target_troop>, &lt;source_troop_id>, &lt;probability> | 先复制“必定掉落”的物品，再从前 50 个栏位（包括身上的装备）抽取 10 次。每次成功的概率为 20 ÷（价值^0.8 + 20）× 给定的百分比，与兵种等级无关。 |
| 1540 | [`troop_get_inventory_capacity`](1540_troop_get_inventory_capacity.c) | &lt;destination>, &lt;troop_id> |  |
| 1541 | [`troop_get_inventory_slot`](1541_troop_get_inventory_slot.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1542 | [`troop_get_inventory_slot_modifier`](1542_troop_get_inventory_slot_modifier.c) | &lt;destination>, &lt;troop_id>, &lt;inventory_slot_no> |  |
| 1543 | [`troop_set_inventory_slot`](1543_troop_set_inventory_slot.c) | &lt;troop_id>, &lt;inventory_slot_no>, &lt;value> |  |
| 1544 | [`troop_set_inventory_slot_modifier`](1544_troop_set_inventory_slot_modifier.c) | &lt;troop_id>, &lt;inventory_slot_no>, &lt;value> |  |
| 1550 | [`troop_set_faction`](1550_troop_set_faction.c) | &lt;troop_id>, &lt;faction_id> |  |
| 1555 | [`troop_set_age`](1555_troop_set_age.c) | &lt;troop_id>, &lt;age_slider_pos> | 设定兵种面容的年龄，0 至 99。 |
| 1560 | [`troop_set_health`](1560_troop_set_health.c) | &lt;troop_id>, &lt;relative health (0-100 |  |
| 1561 | [`troop_get_upgrade_troop`](1561_troop_get_upgrade_troop.c) | &lt;destination>, &lt;troop_id>, &lt;upgrade_path> |  |
| 1570 | [`item_get_type`](1570_item_get_type.c) | &lt;destination>, &lt;item_id> |  |
| 1601 | [`party_get_num_companions`](1601_party_get_num_companions.c) | &lt;destination>, &lt;party_id> |  |
| 1602 | [`party_get_num_prisoners`](1602_party_get_num_prisoners.c) | &lt;destination>, &lt;party_id> |  |
| 1603 | [`party_set_flags`](1603_party_set_flags.c) | &lt;party_id>, &lt;flag>, &lt;clear_or_set> |  |
| 1604 | [`party_set_marshall`](1604_party_set_marshall.c) | &lt;party_id>, &lt;value> | 设定部队是否属于元帅，影响其攻击对象的选择。 |
| 1605 | [`party_set_extra_text`](1605_party_set_extra_text.c) | &lt;party_id>, &lt;string> |  |
| 1606 | [`party_set_aggressiveness`](1606_party_set_aggressiveness.c) | &lt;party_id>, &lt;number> | 设定部队的好斗程度，0 至 15。 |
| 1607 | [`party_set_courage`](1607_party_set_courage.c) | &lt;party_id>, &lt;number> | 设定部队的勇气，0 至 15。 |
| 1608 | [`party_get_current_terrain`](1608_party_get_current_terrain.c) | &lt;destination>, &lt;party_id> |  |
| 1609 | [`party_get_template_id`](1609_party_get_template_id.c) | &lt;destination>, &lt;party_id> |  |
| 1610 | [`party_add_members`](1610_party_add_members.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | 改为一张按需增长的表，合计最多 512 行。 |
| 1611 | [`party_add_prisoners`](1611_party_add_prisoners.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | 改为一张按需增长的表，合计最多 512 行。 |
| 1612 | [`party_add_leader`](1612_party_add_leader.c) | &lt;party_id>, &lt;troop_id>, [&lt;number>] | 最多 512 行。 |
| 1613 | [`party_force_add_members`](1613_party_force_add_members.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | 改为一张按需增长的表，合计最多 512 行。 |
| 1614 | [`party_force_add_prisoners`](1614_party_force_add_prisoners.c) | &lt;party_id>, &lt;troop_id>, &lt;number> | 改为一张按需增长的表，合计最多 512 行。 |
| 1615 | [`party_remove_members`](1615_party_remove_members.c) |  |  |
| 1616 | [`party_remove_prisoners`](1616_party_remove_prisoners.c) |  |  |
| 1617 | [`party_clear`](1617_party_clear.c) | &lt;party_id> |  |
| 1618 | [`party_wound_members`](1618_party_wound_members.c) | &lt;party_id>, &lt;troop_id>, &lt;number> |  |
| 1619 | [`party_remove_members_wounded_first`](1619_party_remove_members_wounded_first.c) |  |  |
| 1620 | [`party_set_faction`](1620_party_set_faction.c) | &lt;party_id>, &lt;faction_id> |  |
| 1623 | [`party_relocate_near_party`](1623_party_relocate_near_party.c) | &lt;party_id>, &lt;target_party_id>, &lt;value_spawn_radius> |  |
| 1625 | [`party_get_position`](1625_party_get_position.c) | &lt;position_no>, &lt;party_id> | 同时写入部队的朝向。 |
| 1626 | [`party_set_position`](1626_party_set_position.c) | &lt;party_id>, &lt;position_no> | 同时使部队转向该位置的朝向。 |
| 1627 | [`map_get_random_position_around_position`](1627_map_get_random_position_around_position.c) | &lt;dest_position_no>, &lt;source_position_no>, &lt;radius> |  |
| 1628 | [`map_get_land_position_around_position`](1628_map_get_land_position_around_position.c) | &lt;dest_position_no>, &lt;source_position_no>, &lt;radius> |  |
| 1629 | [`map_get_water_position_around_position`](1629_map_get_water_position_around_position.c) | &lt;dest_position_no>, &lt;source_position_no>, &lt;radius> |  |
| 1630 | [`party_count_members_of_type`](1630_party_count_members_of_type.c) | &lt;destination>, &lt;party_id>, &lt;troop_id> |  |
| 1631 | [`party_count_companions_of_type`](1631_party_count_companions_of_type.c) | &lt;destination>, &lt;party_id>, &lt;troop_id> |  |
| 1632 | [`party_count_prisoners_of_type`](1632_party_count_prisoners_of_type.c) | &lt;destination>, &lt;party_id>, &lt;troop_id> |  |
| 1633 | [`party_get_free_companions_capacity`](1633_party_get_free_companions_capacity.c) | &lt;destination>, &lt;party_id> | 上限减去现有人数，不低于 0。 |
| 1634 | [`party_get_free_prisoners_capacity`](1634_party_get_free_prisoners_capacity.c) | &lt;destination>, &lt;party_id> | 上限减去现有人数；超过上限时为负数。 |
| 1638 | [`party_get_ai_initiative`](1638_party_get_ai_initiative.c) | &lt;destination>, &lt;party_id> | 读取部队的主动性，0 至 100。 |
| 1639 | [`party_set_ai_initiative`](1639_party_set_ai_initiative.c) | &lt;party_id>, &lt;value> | 写入第二个参数，范围 0 至 100，再除以 100。 |
| 1640 | [`party_set_ai_behavior`](1640_party_set_ai_behavior.c) | &lt;party_id>, &lt;ai_bhvr> |  |
| 1641 | [`party_set_ai_object`](1641_party_set_ai_object.c) | &lt;party_id>, &lt;party_id> | 可以传入 -1，表示没有目标。 |
| 1642 | [`party_set_ai_target_position`](1642_party_set_ai_target_position.c) | &lt;party_id>, &lt;position_no> |  |
| 1643 | [`party_set_ai_patrol_radius`](1643_party_set_ai_patrol_radius.c) | &lt;party_id>, &lt;radius_in_km> |  |
| 1644 | [`party_ignore_player`](1644_party_ignore_player.c) | &lt;party_id>, &lt;duration_in_hours> |  |
| 1645 | [`party_set_bandit_attraction`](1645_party_set_bandit_attraction.c) | &lt;party_id>, &lt;attaraction> |  |
| 1646 | [`party_get_helpfulness`](1646_party_get_helpfulness.c) | &lt;destination>, &lt;party_id> | 读取部队支援他人的倾向，百分比。 |
| 1647 | [`party_set_helpfulness`](1647_party_set_helpfulness.c) | &lt;party_id>, &lt;number> | 设定该值，0 至 9999。 |
| 1648 | [`party_set_ignore_with_player_party`](1648_party_set_ignore_with_player_party.c) | &lt;party_id>, &lt;value> | 使忽略玩家的部队也忽略这支部队。 |
| 1649 | [`party_get_ignore_with_player_party`](1649_party_get_ignore_with_player_party.c) | &lt;party_id> | 读取由 1648 设定的值。 |
| 1650 | [`party_get_num_companion_stacks`](1650_party_get_num_companion_stacks.c) | &lt;destination>, &lt;party_id> |  |
| 1651 | [`party_get_num_prisoner_stacks`](1651_party_get_num_prisoner_stacks.c) | &lt;destination>, &lt;party_id> |  |
| 1652 | [`party_stack_get_troop_id`](1652_party_stack_get_troop_id.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 部队实际拥有的任意一行。超过最后一行时不写入目标。 |
| 1653 | [`party_stack_get_size`](1653_party_stack_get_size.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 部队实际拥有的任意一行。超过最后一行时不写入目标。 |
| 1654 | [`party_stack_get_num_wounded`](1654_party_stack_get_num_wounded.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 部队实际拥有的任意一行。超过最后一行时不写入目标。 |
| 1655 | [`party_stack_get_troop_dna`](1655_party_stack_get_troop_dna.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 仅限行号 0 至 31。 |
| 1656 | [`party_prisoner_stack_get_troop_id`](1656_party_prisoner_stack_get_troop_id.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 部队实际拥有的任意一行。超过最后一行时不写入目标。 |
| 1657 | [`party_prisoner_stack_get_size`](1657_party_prisoner_stack_get_size.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 部队实际拥有的任意一行。超过最后一行时不写入目标。 |
| 1658 | [`party_prisoner_stack_get_troop_dna`](1658_party_prisoner_stack_get_troop_dna.c) | &lt;destination>, &lt;party_id>, &lt;stack_no> | 部队实际拥有的任意一行。主队只为前 32 行保存外貌编号，之后的行与其他部队一样由部队、行号和兵种算出。 |
| 1660 | [`party_attach_to_party`](1660_party_attach_to_party.c) | &lt;party_id>, &lt;party_id to attach to> |  |
| 1661 | [`party_detach`](1661_party_detach.c) | &lt;party_id> |  |
| 1662 | [`party_collect_attachments_to_party`](1662_party_collect_attachments_to_party.c) | &lt;party_id>, &lt;destination party_id> |  |
| 1663 | [`party_quick_attach_to_current_battle`](1663_party_quick_attach_to_current_battle.c) | &lt;party_id>, &lt;side (0:players side, 1:enemy side |  |
| 1665 | [`party_get_cur_town`](1665_party_get_cur_town.c) | &lt;destination>, &lt;party_id> |  |
| 1666 | [`party_leave_cur_battle`](1666_party_leave_cur_battle.c) | &lt;party_id> |  |
| 1667 | [`party_set_next_battle_simulation_time`](1667_party_set_next_battle_simulation_time.c) | &lt;party_id>, &lt;next_simulation_time_in_hours> |  |
| 1669 | [`party_set_name`](1669_party_set_name.c) | &lt;party_id>, &lt;string_no> |  |
| 1670 | [`party_add_xp_to_stack`](1670_party_add_xp_to_stack.c) | &lt;party_id>, &lt;stack_no>, &lt;xp_amount> |  |
| 1671 | [`party_get_morale`](1671_party_get_morale.c) | &lt;destination>, &lt;party_id> |  |
| 1672 | [`party_set_morale`](1672_party_set_morale.c) | &lt;party_id>, &lt;value> |  |
| 1673 | [`party_upgrade_with_xp`](1673_party_upgrade_with_xp.c) | &lt;party_id>, &lt;xp_amount>, &lt;upgrade_path> |  |
| 1674 | [`party_add_xp`](1674_party_add_xp.c) | &lt;party_id>, &lt;xp_amount> |  |
| 1675 | [`party_add_template`](1675_party_add_template.c) | &lt;party_id>, &lt;party_template_id>, [reverse_prisoner_status] |  |
| 1676 | [`party_set_icon`](1676_party_set_icon.c) | &lt;party_id>, &lt;map_icon_id> |  |
| 1677 | [`party_set_banner_icon`](1677_party_set_banner_icon.c) | &lt;party_id>, &lt;map_icon_id> |  |
| 1678 | [`party_add_particle_system`](1678_party_add_particle_system.c) | &lt;party_id>, &lt;particle_system_id> |  |
| 1679 | [`party_clear_particle_systems`](1679_party_clear_particle_systems.c) | &lt;party_id> |  |
| 1680 | [`party_get_battle_opponent`](1680_party_get_battle_opponent.c) | &lt;destination>, &lt;party_id> |  |
| 1681 | [`party_get_icon`](1681_party_get_icon.c) | &lt;destination>, &lt;party_id> |  |
| 1682 | [`party_set_extra_icon`](1682_party_set_extra_icon.c) | &lt;party_id>, &lt;map_icon_id>, &lt;up_down_distance_fixed_point>, &lt;up_down_frequency_fixed_point>, &lt;rotate_frequency_fixed_point>, &lt;fade_in_out_frequency_fixed_point> | 在部队上方显示第二个图标，可设定起伏、旋转和淡入淡出。 |
| 1685 | [`party_get_skill_level`](1685_party_get_skill_level.c) | &lt;destination>, &lt;party_id>, &lt;skill_no> |  |
| 1689 | [`agent_get_speed`](1689_agent_get_speed.c) | &lt;position_no>, &lt;agent_id> | 读取单位在 x、y 方向的速度。 |
| 1690 | [`get_battle_advantage`](1690_get_battle_advantage.c) | &lt;destination> |  |
| 1691 | [`set_battle_advantage`](1691_set_battle_advantage.c) | &lt;value> |  |
| 1692 | [`agent_refill_wielded_shield_hit_points`](1692_agent_refill_wielded_shield_hit_points.c) | &lt;agent_id> | 修复单位手持的盾牌。 |
| 1693 | [`agent_is_in_special_mode`](1693_agent_is_in_special_mode.c) | &lt;agent_id> | 条件：单位正按脚本指定的目的地行动。 |
| 1694 | [`party_get_attached_to`](1694_party_get_attached_to.c) | &lt;destination>, &lt;party_id> |  |
| 1695 | [`party_get_num_attached_parties`](1695_party_get_num_attached_parties.c) | &lt;destination>, &lt;party_id> |  |
| 1696 | [`party_get_attached_party_with_rank`](1696_party_get_attached_party_with_rank.c) | &lt;destination>, &lt;party_id>, &lt;attached_party_no> |  |
| 1697 | [`inflict_casualties_to_party_group`](1697_inflict_casualties_to_party_group.c) | &lt;parent_party_id>, &lt;attack_rounds>, &lt;party_id_to_add_causalties_to> |  |
| 1698 | [`distribute_party_among_party_group`](1698_distribute_party_among_party_group.c) | &lt;party_to_be_distributed>, &lt;group_root_party> |  |
| 1699 | [`agent_is_routed`](1699_agent_is_routed.c) | &lt;agent_id> | 条件：单位已溃逃。 |
| 1700 | [`get_player_agent_no`](1700_get_player_agent_no.c) | &lt;destination> |  |
| 1701 | [`get_player_agent_kill_count`](1701_get_player_agent_kill_count.c) | &lt;destination>, [get_wounded] |  |
| 1702 | [`agent_is_alive`](1702_agent_is_alive.c) | &lt;agent_id> |  |
| 1703 | [`agent_is_wounded`](1703_agent_is_wounded.c) | &lt;agent_id> |  |
| 1704 | [`agent_is_human`](1704_agent_is_human.c) | &lt;agent_id> |  |
| 1705 | [`get_player_agent_own_troop_kill_count`](1705_get_player_agent_own_troop_kill_count.c) | &lt;destination>, [get_wounded] |  |
| 1706 | [`agent_is_ally`](1706_agent_is_ally.c) | &lt;agent_id> |  |
| 1707 | [`agent_is_non_player`](1707_agent_is_non_player.c) | &lt;agent_id> | 条件：单位不由玩家控制。 |
| 1708 | [`agent_is_defender`](1708_agent_is_defender.c) | &lt;agent_id> |  |
| 1709 | [`agent_get_look_position`](1709_agent_get_look_position.c) | &lt;position_no>, &lt;agent_id> |  |
| 1710 | [`agent_get_position`](1710_agent_get_position.c) | &lt;position_no>, &lt;agent_id> |  |
| 1711 | [`agent_set_position`](1711_agent_set_position.c) | &lt;agent_id>, &lt;position_no> | 同时使单位转向该位置的朝向。 |
| 1712 | [`agent_is_active`](1712_agent_is_active.c) | &lt;agent_id> | 条件：单位编号有效。不会报错。 |
| 1713 | [`agent_set_look_target_agent`](1713_agent_set_look_target_agent.c) | &lt;agent_id>, &lt;agent_id> | 使 AI 单位注视另一单位。 |
| 1714 | [`agent_get_horse`](1714_agent_get_horse.c) | &lt;destination>, &lt;agent_id> |  |
| 1715 | [`agent_get_rider`](1715_agent_get_rider.c) | &lt;destination>, &lt;agent_id> |  |
| 1716 | [`agent_get_party_id`](1716_agent_get_party_id.c) | &lt;destination>, &lt;agent_id> |  |
| 1717 | [`agent_get_entry_no`](1717_agent_get_entry_no.c) | &lt;destination>, &lt;agent_id> |  |
| 1718 | [`agent_get_troop_id`](1718_agent_get_troop_id.c) | &lt;destination>, &lt;agent_id> |  |
| 1719 | [`agent_get_item_id`](1719_agent_get_item_id.c) | &lt;destination>, &lt;agent_id> |  |
| 1720 | [`store_agent_hit_points`](1720_store_agent_hit_points.c) |  |  |
| 1721 | [`agent_set_hit_points`](1721_agent_set_hit_points.c) |  |  |
| 1722 | [`agent_deliver_damage_to_agent`](1722_agent_deliver_damage_to_agent.c) | &lt;agent_id_deliverer>, &lt;agent_id>, &lt;value>, [item_id] | 可选的第三个参数为伤害值（最多 1,000），第四个参数为造成伤害的物品。不写时规则相同。 |
| 1723 | [`agent_get_kill_count`](1723_agent_get_kill_count.c) | &lt;destination>, &lt;agent_id>, [get_wounded] |  |
| 1724 | [`agent_get_player_id`](1724_agent_get_player_id.c) | &lt;destination>, &lt;agent_id> | 读取控制该单位的玩家。 |
| 1725 | [`agent_set_invulnerable_shield`](1725_agent_set_invulnerable_shield.c) | &lt;agent_id> | 使单位的盾牌不会损坏。 |
| 1726 | [`agent_get_wielded_item`](1726_agent_get_wielded_item.c) | &lt;destination>, &lt;agent_id>, &lt;hand_no> |  |
| 1727 | [`agent_get_ammo`](1727_agent_get_ammo.c) | &lt;destination>, &lt;agent_id>, &lt;value> | 可选的第三个参数：1 只计当前武器使用的弹药。 |
| 1728 | [`agent_refill_ammo`](1728_agent_refill_ammo.c) | &lt;agent_id> |  |
| 1729 | [`agent_has_item_equipped`](1729_agent_has_item_equipped.c) | &lt;agent_id>, &lt;item_id> |  |
| 1730 | [`agent_set_scripted_destination`](1730_agent_set_scripted_destination.c) | &lt;agent_id>, &lt;position_no>, &lt;auto_set_z_to_ground_level>, &lt;no_rethink> | 可选的第四个参数：1 表示不打断单位原有的决策间隔。 |
| 1731 | [`agent_get_scripted_destination`](1731_agent_get_scripted_destination.c) | &lt;position_no>, &lt;agent_id> |  |
| 1732 | [`agent_force_rethink`](1732_agent_force_rethink.c) | &lt;agent_id> | 使 AI 单位立即重新决策。 |
| 1733 | [`agent_set_no_death_knock_down_only`](1733_agent_set_no_death_knock_down_only.c) | &lt;agent_id>, &lt;value> | 单位只会被击晕，不会死亡。 |
| 1734 | [`agent_set_horse_speed_factor`](1734_agent_set_horse_speed_factor.c) | &lt;agent_id>, &lt;speed_multiplier-in-1/100> | 设定马匹的速度，百分比。 |
| 1735 | [`agent_clear_scripted_mode`](1735_agent_clear_scripted_mode.c) | &lt;agent_id> |  |
| 1736 | [`agent_set_speed_limit`](1736_agent_set_speed_limit.c) | &lt;agent_id>, &lt;speed_limit(kilometers/hour |  |
| 1737 | [`agent_ai_set_always_attack_in_melee`](1737_agent_ai_set_always_attack_in_melee.c) | &lt;agent_id>, &lt;value> |  |
| 1738 | [`agent_get_simple_behavior`](1738_agent_get_simple_behavior.c) | &lt;destination>, &lt;agent_id> |  |
| 1739 | [`agent_get_combat_state`](1739_agent_get_combat_state.c) | &lt;destination>, &lt;agent_id> |  |
| 1740 | [`agent_set_animation`](1740_agent_set_animation.c) | &lt;agent_id>, &lt;anim_id>, [channel_no] | 可选的第三个参数：通道 0（下半身）或 1（上半身）。检查动作编号；-1 停止动作。 |
| 1741 | [`agent_set_stand_animation`](1741_agent_set_stand_animation.c) | &lt;agent_id>, &lt;anim_id> |  |
| 1742 | [`agent_set_walk_forward_animation`](1742_agent_set_walk_forward_animation.c) | &lt;agent_id>, &lt;anim_id> |  |
| 1743 | [`agent_set_animation_progress`](1743_agent_set_animation_progress.c) | &lt;agent_id>, &lt;value_fixed_point> |  |
| 1744 | [`agent_set_look_target_position`](1744_agent_set_look_target_position.c) | &lt;agent_id>, &lt;position_no> | 使 AI 单位注视某个位置。 |
| 1745 | [`agent_set_attack_action`](1745_agent_set_attack_action.c) | &lt;agent_id>, &lt;value>, &lt;value> | 使单位以指定方向攻击：刺、右、左、上劈；可只举起或举起后击出。 |
| 1746 | [`agent_set_defend_action`](1746_agent_set_defend_action.c) | &lt;agent_id>, &lt;value>, &lt;duration-in-1/1000-seconds> | 使单位以指定方向格挡一段时间。 |
| 1747 | [`agent_set_wielded_item`](1747_agent_set_wielded_item.c) | &lt;agent_id>, &lt;item_id> | 使单位换用随身的某件武器；-1 收起武器。 |
| 1748 | [`agent_set_scripted_destination_no_attack`](1748_agent_set_scripted_destination_no_attack.c) | &lt;agent_id>, &lt;position_no>, &lt;auto_set_z_to_ground_level> | 使单位前往某位置，途中不作战。 |
| 1749 | [`agent_fade_out`](1749_agent_fade_out.c) | &lt;agent_id> | 使阵亡或离场的单位淡出。 |
| 1750 | [`agent_play_sound`](1750_agent_play_sound.c) | &lt;agent_id>, &lt;sound_id> |  |
| 1751 | [`agent_start_running_away`](1751_agent_start_running_away.c) | &lt;agent_id>, [position_no] | 使单位逃跑，可指定目的地。 |
| 1752 | [`agent_stop_running_away`](1752_agent_stop_running_away.c) | &lt;agent_id> | 停止逃跑。 |
| 1753 | [`agent_ai_set_aggressiveness`](1753_agent_ai_set_aggressiveness.c) | &lt;agent_id>, &lt;value> | 设定 AI 单位的战斗积极程度；数值除以 1000 后保存。 |
| 1754 | [`agent_set_kick_allowed`](1754_agent_set_kick_allowed.c) | &lt;agent_id>, &lt;value> | 允许或禁止踢击。 |
| 1755 | [`remove_agent`](1755_remove_agent.c) | &lt;agent_id> | 立即把单位移出任务。 |
| 1756 | [`agent_get_attached_scene_prop`](1756_agent_get_attached_scene_prop.c) | &lt;destination>, &lt;agent_id> | 读取附着在单位上的场景物件。 |
| 1757 | [`agent_set_attached_scene_prop`](1757_agent_set_attached_scene_prop.c) | &lt;agent_id>, &lt;scene_prop_id> | 把场景物件附着到单位上。 |
| 1758 | [`agent_set_attached_scene_prop_x`](1758_agent_set_attached_scene_prop_x.c) | &lt;agent_id>, &lt;value> | 设定附着物件的 x 偏移。 |
| 1759 | [`agent_set_attached_scene_prop_z`](1759_agent_set_attached_scene_prop_z.c) | &lt;agent_id>, &lt;value> | 设定附着物件的 z 偏移。 |
| 1760 | [`agent_get_time_elapsed_since_removed`](1760_agent_get_time_elapsed_since_removed.c) | &lt;destination>, &lt;agent_id> | 读取单位倒下后经过的秒数。 |
| 1761 | [`agent_get_number_of_enemies_following`](1761_agent_get_number_of_enemies_following.c) | &lt;destination>, &lt;agent_id> | 读取追赶该单位的敌人数。 |
| 1762 | [`agent_set_no_dynamics`](1762_agent_set_no_dynamics.c) | &lt;agent_id>, &lt;value> | 设定单位是否参与物理模拟。 |
| 1763 | [`agent_get_attack_action`](1763_agent_get_attack_action.c) | &lt;destination>, &lt;agent_id> | 读取攻击状态，0 至 7：空闲、举起、击出、命中后、被格挡、装填、击出后、取消。 |
| 1764 | [`agent_get_defend_action`](1764_agent_get_defend_action.c) | &lt;destination>, &lt;agent_id> | 读取防御状态：0 空闲，1 格挡，2 举盾。 |
| 1765 | [`agent_get_group`](1765_agent_get_group.c) | &lt;destination>, &lt;agent_id> | 读取单位所属的小组。 |
| 1766 | [`agent_set_group`](1766_agent_set_group.c) | &lt;agent_id>, &lt;value> | 设定单位所属的小组。 |
| 1767 | [`agent_get_action_dir`](1767_agent_get_action_dir.c) | &lt;destination>, &lt;agent_id> | 读取攻击或格挡的方向。 |
| 1768 | [`agent_get_animation`](1768_agent_get_animation.c) | &lt;destination>, &lt;agent_id>, &lt;body_part | 读取通道 0 或 1 的动作。 |
| 1769 | [`agent_is_in_parried_animation`](1769_agent_is_in_parried_animation.c) | &lt;agent_id> | 条件：单位的攻击刚被格挡。 |
| 1770 | [`agent_get_team`](1770_agent_get_team.c) | &lt;destination>, &lt;agent_id> |  |
| 1771 | [`agent_set_team`](1771_agent_set_team.c) | &lt;agent_id>, &lt;value> | 只接受 -1 至 7。单人游戏中，该单位的小组同时改为同一编号；此后该队各兵团都听从其队长。 |
| 1772 | [`agent_get_class`](1772_agent_get_class.c) | &lt;destination>, &lt;agent_id> |  |
| 1773 | [`agent_get_division`](1773_agent_get_division.c) | &lt;destination>, &lt;agent_id> | 读取单位所属的兵团。 |
| 1774 | [`agent_unequip_item`](1774_agent_unequip_item.c) | &lt;agent_id>, &lt;item_id>, [weapon_slot_no] | 取下单位的一件物品。 |
| 1775 | [`class_is_listening_order`](1775_class_is_listening_order.c) | &lt;team_no>, &lt;sub_class> | 兵团编号 0 至 8。单人游戏中读取的始终是**玩家**所在的队伍，与传入的队伍无关；该兵团听从玩家时为真。 |
| 1776 | [`agent_set_ammo`](1776_agent_set_ammo.c) | &lt;agent_id>, &lt;item_id>, &lt;value> | 设定某件物品的弹药数。 |
| 1777 | [`agent_add_offer_with_timeout`](1777_agent_add_offer_with_timeout.c) | &lt;agent_id>, &lt;agent_id>, &lt;duration-in-1/1000-seconds> | 记录另一单位发出的请求（如决斗），可设时限。 |
| 1778 | [`agent_check_offer_from_agent`](1778_agent_check_offer_from_agent.c) | &lt;agent_id>, &lt;agent_id> | 条件：该请求仍有效。 |
| 1779 | [`agent_equip_item`](1779_agent_equip_item.c) | &lt;agent_id>, &lt;item_id>, [weapon_slot_no] [modifier] | 为单位装备一件物品。可选：武器栏位、物品前缀。 |
| 1780 | [`entry_point_get_position`](1780_entry_point_get_position.c) | &lt;position_no>, &lt;entry_no> | 入口点 0 至 127。高度低于 -100 时先改为 0。 |
| 1781 | [`entry_point_set_position`](1781_entry_point_set_position.c) | &lt;entry_no>, &lt;position_no> | 移动入口点。 |
| 1782 | [`entry_point_is_auto_generated`](1782_entry_point_is_auto_generated.c) | &lt;entry_no> | 条件：该入口点由游戏自动生成。 |
| 1783 | [`agent_set_division`](1783_agent_set_division.c) | &lt;agent_id>, &lt;value> | 把单位编入某兵团。 |
| 1784 | [`team_get_hold_fire_order`](1784_team_get_hold_fire_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | 九个兵团，编号 0 至 8，各自保存命令。 |
| 1785 | [`team_get_movement_order`](1785_team_get_movement_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | 九个兵团，编号 0 至 8，各自保存命令。 |
| 1786 | [`team_get_riding_order`](1786_team_get_riding_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | 九个兵团，编号 0 至 8，各自保存命令。 |
| 1787 | [`team_get_weapon_usage_order`](1787_team_get_weapon_usage_order.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | 九个兵团，编号 0 至 8，各自保存命令。 |
| 1788 | [`teams_are_enemies`](1788_teams_are_enemies.c) | &lt;team_no>, &lt;team_no_2> |  |
| 1789 | [`close_order_menu`](1789_close_order_menu.c) |  | 关闭命令菜单。 |
| 1790 | [`team_give_order`](1790_team_give_order.c) | &lt;team_no>, &lt;sub_class>, &lt;order_id> | 命令 0 至 26，见[命令](../../../../from-1.011/operations.zh-CN.md#orders)。兵团 0 至 8；其他数值（包括负数）表示全部九个。 |
| 1791 | [`team_set_order_position`](1791_team_set_order_position.c) | &lt;team_no>, &lt;sub_class>, &lt;position_no> | 兵团 0 至 8，其他数值表示全体。距边界不足 15 米的位置会移到距边界 15 米处。 |
| 1792 | [`team_get_leader`](1792_team_get_leader.c) | &lt;destination>, &lt;team_no> | 每个兵团各有队长。返回第一个在场的队长，没有时为 -1。 |
| 1793 | [`team_set_leader`](1793_team_set_leader.c) | &lt;team_no>, &lt;new_leader_agent_id> | 使该单位成为该队全部九个兵团的队长。 |
| 1794 | [`team_get_order_position`](1794_team_get_order_position.c) | &lt;position_no>, &lt;team_no>, &lt;sub_class> | 九个兵团，编号 0 至 8，各自保存命令。 |
| 1795 | [`team_set_order_listener`](1795_team_set_order_listener.c) | &lt;team_no>, &lt;sub_class>, &lt;value> | 单人游戏中只对玩家所在的队伍有效。可选的第三个参数：1 表示在已听令的兵团之外追加。 |
| 1796 | [`team_set_relation`](1796_team_set_relation.c) | &lt;team_no>, &lt;team_no_2>, &lt;value> |  |
| 1797 | [`set_rain`](1797_set_rain.c) | &lt;rain-type>, &lt;strength> |  |
| 1798 | [`set_fog_distance`](1798_set_fog_distance.c) | &lt;distance_in_meters>, [fog_color] | 距离和颜色同时保存在游戏中；给出颜色时还会写入当前使用的天空条目，之后使用同一天空的场景沿用该颜色。 |
| 1799 | [`get_scene_boundaries`](1799_get_scene_boundaries.c) | &lt;position_min>, &lt;position_max> |  |
| 1800 | [`scene_prop_enable_after_time`](1800_scene_prop_enable_after_time.c) | &lt;scene_prop_id>, &lt;value> | 可使用的物件在一段时间后才可用（数值 ÷ 100 秒）。 |
| 1801 | [`scene_prop_has_agent_on_it`](1801_scene_prop_has_agent_on_it.c) | &lt;scene_prop_id>, &lt;agent_id> | 条件：单位站在该物件上。 |
| 1802 | [`agent_clear_relations_with_agents`](1802_agent_clear_relations_with_agents.c) | &lt;agent_id> | 清除单位的个人关系。 |
| 1803 | [`agent_add_relation_with_agent`](1803_agent_add_relation_with_agent.c) | &lt;agent_id>, &lt;agent_id>, &lt;value> | 设定两个单位之间的关系：-1、0、1。 |
| 1804 | [`agent_get_item_slot`](1804_agent_get_item_slot.c) | &lt;destination>, &lt;agent_id>, &lt;value> | 读取栏位 0 至 7 的物品。 |
| 1805 | [`ai_mesh_face_group_show_hide`](1805_ai_mesh_face_group_show_hide.c) | &lt;group_no>, &lt;value> | 开关一组 AI 网格面。 |
| 1806 | [`agent_is_alarmed`](1806_agent_is_alarmed.c) | &lt;agent_id> | 条件：AI 单位处于警觉状态。 |
| 1807 | [`agent_set_is_alarmed`](1807_agent_set_is_alarmed.c) | &lt;agent_id>, &lt;value> | 使 AI 单位警觉或解除警觉。 |
| 1808 | [`agent_stop_sound`](1808_agent_stop_sound.c) | &lt;agent_id> | 停止单位正在发出的声音。 |
| 1809 | [`agent_set_attached_scene_prop_y`](1809_agent_set_attached_scene_prop_y.c) | &lt;agent_id>, &lt;value> | 设定附着物件的 y 偏移。 |
| 1810 | [`scene_prop_get_num_instances`](1810_scene_prop_get_num_instances.c) | &lt;destination>, &lt;scene_prop_id> |  |
| 1811 | [`scene_prop_get_instance`](1811_scene_prop_get_instance.c) | &lt;destination>, &lt;scene_prop_id>, &lt;instance_no> |  |
| 1812 | [`scene_prop_get_visibility`](1812_scene_prop_get_visibility.c) | &lt;destination>, &lt;scene_prop_id> | 读取物件是否可见。 |
| 1813 | [`scene_prop_set_visibility`](1813_scene_prop_set_visibility.c) | &lt;scene_prop_id>, &lt;value> | 显示或隐藏物件。 |
| 1814 | [`scene_prop_set_hit_points`](1814_scene_prop_set_hit_points.c) | &lt;scene_prop_id>, &lt;value> | 设定物件的当前和最大耐久。 |
| 1815 | [`scene_prop_get_hit_points`](1815_scene_prop_get_hit_points.c) | &lt;destination>, &lt;scene_prop_id> | 读取物件的耐久。 |
| 1816 | [`scene_prop_get_max_hit_points`](1816_scene_prop_get_max_hit_points.c) | &lt;destination>, &lt;scene_prop_id> | 读取物件的最大耐久。 |
| 1817 | [`scene_prop_get_team`](1817_scene_prop_get_team.c) | &lt;value>, &lt;scene_prop_id> | 读取物件所属的队伍。 |
| 1818 | [`scene_prop_set_team`](1818_scene_prop_set_team.c) | &lt;scene_prop_id>, &lt;value> | 设定物件所属的队伍。 |
| 1819 | [`scene_prop_set_prune_time`](1819_scene_prop_set_prune_time.c) | &lt;scene_prop_id>, &lt;value> | 设定生成的物件何时消失。 |
| 1820 | [`scene_prop_set_cur_hit_points`](1820_scene_prop_set_cur_hit_points.c) | &lt;scene_prop_id>, &lt;value> | 设定当前耐久，必要时提高最大值。 |
| 1822 | [`scene_prop_fade_out`](1822_scene_prop_fade_out.c) | &lt;scene_prop_id>, &lt;fade_out_time> | 使物件淡出。 |
| 1823 | [`scene_prop_fade_in`](1823_scene_prop_fade_in.c) | &lt;scene_prop_id>, &lt;fade_in_time> | 使物件淡入。 |
| 1825 | [`agent_get_ammo_for_slot`](1825_agent_get_ammo_for_slot.c) | &lt;destination>, &lt;agent_id>, &lt;slot_no> | 读取武器栏位 0 至 3 的弹药数。 |
| 1826 | [`agent_is_in_line_of_sight`](1826_agent_is_in_line_of_sight.c) | &lt;agent_id>, &lt;position_no> | 条件：从某位置能看到该单位。 |
| 1827 | [`agent_deliver_damage_to_agent_advanced`](1827_agent_deliver_damage_to_agent_advanced.c) | &lt;destination>, &lt;agent_id_deliverer>, &lt;agent_id>, &lt;value>, [item_id] | 与 1722 相同，并写入实际造成的伤害。 |
| 1828 | [`team_get_gap_distance`](1828_team_get_gap_distance.c) | &lt;destination>, &lt;team_no>, &lt;sub_class> | 读取兵团的间隔。 |
| 1829 | [`add_missile`](1829_add_missile.c) | &lt;agent_id>, &lt;starting_position>, &lt;starting_speed_fixed_point>, &lt;weapon_item_id>, &lt;weapon_item_modifier>, &lt;missile_item_id>, &lt;missile_item_modifier> | 从指定位置发射投射物，可指定武器和弹药。 |
| 1830 | [`scene_item_get_num_instances`](1830_scene_item_get_num_instances.c) | &lt;destination>, &lt;item_id> | 读取场景中摆放的某物品的数量。 |
| 1831 | [`scene_item_get_instance`](1831_scene_item_get_instance.c) | &lt;destination>, &lt;item_id>, &lt;instance_no> | 读取其中第 n 个；没有时失败。 |
| 1832 | [`scene_spawned_item_get_num_instances`](1832_scene_spawned_item_get_num_instances.c) | &lt;destination>, &lt;item_id> | 读取掉落或生成的某物品的数量。 |
| 1833 | [`scene_spawned_item_get_instance`](1833_scene_spawned_item_get_instance.c) | &lt;destination>, &lt;item_id>, &lt;instance_no> | 读取其中第 n 个；没有时失败。 |
| 1834 | [`scene_allows_mounted_units`](1834_scene_allows_mounted_units.c) |  | 条件：该场景允许骑马。 |
| 1837 | [`class_set_name`](1837_class_set_name.c) | &lt;sub_class>, &lt;string_id> | 设定兵团（0 至 8）的名称。 |
| 1838 | [`prop_instance_is_valid`](1838_prop_instance_is_valid.c) | &lt;scene_prop_id> | 条件：物件实例存在。不会报错。 |
| 1840 | [`prop_instance_get_variation_id`](1840_prop_instance_get_variation_id.c) | &lt;destination>, &lt;scene_prop_id> | 读取场景编辑器中设定的第一个变体编号。 |
| 1841 | [`prop_instance_get_variation_id_2`](1841_prop_instance_get_variation_id_2.c) | &lt;destination>, &lt;scene_prop_id> | 读取第二个变体编号。 |
| 1850 | [`prop_instance_get_position`](1850_prop_instance_get_position.c) | &lt;position_no>, &lt;scene_prop_id> | 对由物理引擎驱动的物件，返回它此刻的实际位置。 |
| 1851 | [`prop_instance_get_starting_position`](1851_prop_instance_get_starting_position.c) | &lt;position_no>, &lt;scene_prop_id> |  |
| 1852 | [`prop_instance_get_scale`](1852_prop_instance_get_scale.c) | &lt;position_no>, &lt;scene_prop_id> |  |
| 1853 | [`prop_instance_get_scene_prop_kind`](1853_prop_instance_get_scene_prop_kind.c) | &lt;destination>, &lt;scene_prop_id> | 读取物件实例的种类。 |
| 1854 | [`prop_instance_set_scale`](1854_prop_instance_set_scale.c) | &lt;scene_prop_id>, &lt;value_x_fixed_point>, &lt;value_y_fixed_point>, &lt;value_z_fixed_point> | 设定物件的缩放。 |
| 1855 | [`prop_instance_set_position`](1855_prop_instance_set_position.c) | &lt;scene_prop_id>, &lt;position_no>, [dont_send_to_clients] | 在服务器上同时通知客户端；可选的第三个参数为 1 时只在本机移动。 |
| 1860 | [`prop_instance_animate_to_position`](1860_prop_instance_animate_to_position.c) | &lt;scene_prop_id>, position, &lt;duration-in-1/100-seconds> |  |
| 1861 | [`prop_instance_stop_animating`](1861_prop_instance_stop_animating.c) | &lt;scene_prop_id> | 使物件停在当前位置。 |
| 1862 | [`prop_instance_is_animating`](1862_prop_instance_is_animating.c) | &lt;destination>, &lt;scene_prop_id> | 读取物件是否正在移动。 |
| 1863 | [`prop_instance_get_animation_target_position`](1863_prop_instance_get_animation_target_position.c) | &lt;pos>, &lt;scene_prop_id> | 读取物件移动的目标位置。 |
| 1864 | [`prop_instance_enable_physics`](1864_prop_instance_enable_physics.c) | &lt;scene_prop_id>, &lt;value> | 开关物件的碰撞。 |
| 1865 | [`prop_instance_rotate_to_position`](1865_prop_instance_rotate_to_position.c) | &lt;scene_prop_id>, position, &lt;duration-in-1/100-seconds>, &lt;total_rotate_angle> | 使物件移动到某位置，同时转过指定的总角度。 |
| 1866 | [`prop_instance_initialize_rotation_angles`](1866_prop_instance_initialize_rotation_angles.c) | &lt;scene_prop_id> | 重置 1865 所累计的角度。 |
| 1870 | [`prop_instance_refill_hit_points`](1870_prop_instance_refill_hit_points.c) | &lt;scene_prop_id> | 恢复物件的耐久和碰撞。 |
| 1871 | [`prop_instance_dynamics_set_properties`](1871_prop_instance_dynamics_set_properties.c) | &lt;scene_prop_id>, mass_friction | 动态物件：设定质量和摩擦。 |
| 1872 | [`prop_instance_dynamics_set_velocity`](1872_prop_instance_dynamics_set_velocity.c) | &lt;scene_prop_id>, linear_velocity | 动态物件：设定速度。 |
| 1873 | [`prop_instance_dynamics_set_omega`](1873_prop_instance_dynamics_set_omega.c) | &lt;scene_prop_id>, angular_velocity | 动态物件：设定角速度。 |
| 1874 | [`prop_instance_dynamics_apply_impulse`](1874_prop_instance_dynamics_apply_impulse.c) | &lt;scene_prop_id>, impulse_force | 动态物件：在一点施加冲量。 |
| 1877 | [`prop_instance_receive_damage`](1877_prop_instance_receive_damage.c) | &lt;scene_prop_id>, &lt;agent_id>, &lt;damage_value> | 对物件造成伤害。耐久降至 0 时触发 `ti_on_scene_prop_destroy`。 |
| 1880 | [`prop_instance_intersects_with_prop_instance`](1880_prop_instance_intersects_with_prop_instance.c) | &lt;scene_prop_id>, &lt;scene_prop_id> | 条件：两个物件相交；-1 检查全部物件。 |
| 1881 | [`prop_instance_play_sound`](1881_prop_instance_play_sound.c) | &lt;scene_prop_id>, &lt;sound_id>, [flags] | 由物件发出声音。 |
| 1882 | [`prop_instance_stop_sound`](1882_prop_instance_stop_sound.c) | &lt;scene_prop_id> | 停止物件的声音。 |
| 1885 | [`prop_instance_clear_attached_missiles`](1885_prop_instance_clear_attached_missiles.c) | &lt;scene_prop_id> | 清除插在物件上的投射物。 |
| 1886 | [`prop_instance_add_particle_system`](1886_prop_instance_add_particle_system.c) | &lt;scene_prop_id>, &lt;par_sys_id>, &lt;position_no> | 为物件添加粒子系统。 |
| 1887 | [`prop_instance_stop_all_particle_systems`](1887_prop_instance_stop_all_particle_systems.c) | &lt;scene_prop_id> | 停止物件的全部粒子系统。 |
| 1889 | [`replace_prop_instance`](1889_replace_prop_instance.c) | &lt;scene_prop_id>, &lt;new_scene_prop_id> | 任务开始时：更换一个物件的种类。 |
| 1890 | [`replace_scene_props`](1890_replace_scene_props.c) | &lt;old_scene_prop_id>, &lt;new_scene_prop_id> | 在 `ti_after_mission_start` 中也可以使用。 |
| 1891 | [`replace_scene_items_with_scene_props`](1891_replace_scene_items_with_scene_props.c) | &lt;old_item_id>, &lt;new_scene_prop_id> | 任务开始时：把摆放的物品换成物件。 |
| 1900 | [`cast_ray`](1900_cast_ray.c) | &lt;destination>, &lt;hit_position_register>, &lt;ray_position_register>, [&lt;ray_length_fixed_point>] | 投射一条射线，写入命中的点和物件。未命中时失败。 |
| 1906 | [`set_mission_result`](1906_set_mission_result.c) | &lt;value> |  |
| 1907 | [`finish_mission`](1907_finish_mission.c) | &lt;delay_in_seconds> |  |
| 1910 | [`jump_to_scene`](1910_jump_to_scene.c) | &lt;scene_id>, &lt;entry_no> |  |
| 1911 | [`set_jump_mission`](1911_set_jump_mission.c) | &lt;mission_template_id> | 同时把该模板所有入口点的装备替换标志和替换物品恢复为模组文件中的内容。 |
| 1912 | [`set_jump_entry`](1912_set_jump_entry.c) | &lt;entry_no> | 入口点 0 至 127。 |
| 1920 | [`start_mission_conversation`](1920_start_mission_conversation.c) | &lt;troop_id> |  |
| 1930 | [`add_reinforcements_to_entry`](1930_add_reinforcements_to_entry.c) | &lt;mission_template_entry_no>, &lt;value> |  |
| 1935 | [`mission_enable_talk`](1935_mission_enable_talk.c) |  | 打开其中一个就关闭另一个。 |
| 1936 | [`mission_disable_talk`](1936_mission_disable_talk.c) |  | 打开其中一个就关闭另一个。 |
| 1940 | [`mission_tpl_entry_set_override_flags`](1940_mission_tpl_entry_set_override_flags.c) | &lt;mission_template_id>, &lt;entry_no>, &lt;value> |  |
| 1941 | [`mission_tpl_entry_clear_override_items`](1941_mission_tpl_entry_clear_override_items.c) | &lt;mission_template_id>, &lt;entry_no> |  |
| 1942 | [`mission_tpl_entry_add_override_item`](1942_mission_tpl_entry_add_override_item.c) | &lt;mission_template_id>, &lt;entry_no>, &lt;item_kind_id> | 最多 10 件。 |
| 1943 | [`mission_tpl_are_all_agents_spawned`](1943_mission_tpl_are_all_agents_spawned.c) |  | 条件：全部入口点的单位都已生成。 |
| 1950 | [`set_current_color`](1950_set_current_color.c) |  |  |
| 1955 | [`set_position_delta`](1955_set_position_delta.c) |  |  |
| 1960 | [`add_point_light`](1960_add_point_light.c) | [flicker_magnitude] [flicker_interval] |  |
| 1961 | [`add_point_light_to_entity`](1961_add_point_light_to_entity.c) | [flicker_magnitude] [flicker_interval] | 为触发器所属的实体添加点光源。 |
| 1964 | [`cur_item_add_mesh`](1964_cur_item_add_mesh.c) | &lt;mesh_name_string_no>, [&lt;lod_begin>] [&lt;lod_end>] | 在 `ti_on_init_item` 中：为物品添加网格。 |
| 1965 | [`particle_system_add_new`](1965_particle_system_add_new.c) | &lt;par_sys_id>, [position_no] |  |
| 1968 | [`particle_system_emit`](1968_particle_system_emit.c) | &lt;par_sys_id>, &lt;value_num_particles>, &lt;value_period> |  |
| 1969 | [`particle_system_burst`](1969_particle_system_burst.c) | &lt;par_sys_id>, &lt;position_no>, [percentage_burst_strength] | 服务器还会让（强度 ÷ 2 + 20）米以内的客户端显示。 |
| 1970 | [`set_spawn_position`](1970_set_spawn_position.c) | &lt;position_no> |  |
| 1971 | [`spawn_item`](1971_spawn_item.c) | &lt;item_kind_id>, &lt;item_modifier>, [seconds_before_pruning] | 可选的第三个参数：多少秒后消失，0 表示不消失。负数时不生成物品。 |
| 1972 | [`spawn_agent`](1972_spawn_agent.c) | &lt;troop_id> |  |
| 1973 | [`spawn_horse`](1973_spawn_horse.c) | &lt;item_kind_id>, &lt;item_modifier> |  |
| 1974 | [`spawn_scene_prop`](1974_spawn_scene_prop.c) | &lt;scene_prop_id> | 在生成位置创建物件，并把实例编号写入 `reg0`。可选的第二个参数为变体编号，0 至 127，可用 `prop_instance_get_variation_id`（1840）读出。 |
| 1975 | [`particle_system_burst_no_sync`](1975_particle_system_burst_no_sync.c) | &lt;par_sys_id>, &lt;position_no>, [percentage_burst_strength] | 与 1969 相同，但不通知客户端。 |
| 1976 | [`spawn_item_without_refill`](1976_spawn_item_without_refill.c) | &lt;item_kind_id>, &lt;item_modifier>, [seconds_before_pruning] | 与 1971 相同，但弹药已消耗一发。 |
| 1977 | [`agent_get_item_cur_ammo`](1977_agent_get_item_cur_ammo.c) | &lt;destination>, &lt;agent_id>, &lt;slot_no> | 读取栏位 0 至 7 物品的弹药数。 |
| 1978 | [`cur_item_set_material`](1978_cur_item_set_material.c) | &lt;string_no>, &lt;sub_mesh_no>, [&lt;lod_begin>] [&lt;lod_end>] | 在 `ti_on_init_item` 中：更换物品网格的材质。 |
| 1980 | [`cur_tableau_add_tableau_mesh`](1980_cur_tableau_add_tableau_mesh.c) | &lt;tableau_material_id>, &lt;value>, &lt;position_register_no> |  |
| 1981 | [`cur_item_set_tableau_material`](1981_cur_item_set_tableau_material.c) | &lt;tableau_material_id>, &lt;instance_code> |  |
| 1982 | [`cur_scene_prop_set_tableau_material`](1982_cur_scene_prop_set_tableau_material.c) | &lt;tableau_material_id>, &lt;instance_code> | 对由多个网格组成的物件也有效。 |
| 1983 | [`cur_map_icon_set_tableau_material`](1983_cur_map_icon_set_tableau_material.c) | &lt;tableau_material_id>, &lt;instance_code> |  |
| 1984 | [`cur_tableau_render_as_alpha_mask`](1984_cur_tableau_render_as_alpha_mask.c) |  |  |
| 1985 | [`cur_tableau_set_background_color`](1985_cur_tableau_set_background_color.c) | &lt;value> |  |
| 1986 | [`cur_agent_set_banner_tableau_material`](1986_cur_agent_set_banner_tableau_material.c) | &lt;tableau_material_id> | 在单位触发器中：为单位的旗帜设定图案材质。 |
| 1987 | [`cur_tableau_set_ambient_light`](1987_cur_tableau_set_ambient_light.c) | &lt;red_fixed_point>, &lt;green_fixed_point>, &lt;blue_fixed_point> |  |
| 1988 | [`cur_tableau_set_camera_position`](1988_cur_tableau_set_camera_position.c) | &lt;position_no> |  |
| 1989 | [`cur_tableau_set_camera_parameters`](1989_cur_tableau_set_camera_parameters.c) | &lt;is_perspective>, &lt;camera_width_times_1000>, &lt;camera_height_times_1000>, &lt;camera_near_times_1000>, &lt;camera_far_times_1000> |  |
| 1990 | [`cur_tableau_add_point_light`](1990_cur_tableau_add_point_light.c) | &lt;map_icon_id>, &lt;position_no>, &lt;red_fixed_point>, &lt;green_fixed_point>, &lt;blue_fixed_point> |  |
| 1991 | [`cur_tableau_add_sun_light`](1991_cur_tableau_add_sun_light.c) | &lt;map_icon_id>, &lt;position_no>, &lt;red_fixed_point>, &lt;green_fixed_point>, &lt;blue_fixed_point> |  |
| 1992 | [`cur_tableau_add_mesh`](1992_cur_tableau_add_mesh.c) | &lt;mesh_id>, &lt;position_no>, &lt;value_fixed_point>, &lt;value_fixed_point> |  |
| 1993 | [`cur_tableau_add_mesh_with_vertex_color`](1993_cur_tableau_add_mesh_with_vertex_color.c) | &lt;mesh_id>, &lt;position_no>, &lt;value_fixed_point>, &lt;value_fixed_point>, &lt;value> |  |
| 1994 | [`cur_tableau_add_map_icon`](1994_cur_tableau_add_map_icon.c) | &lt;map_icon_id>, &lt;position_no>, &lt;value_fixed_point> |  |
| 1995 | [`cur_tableau_add_troop`](1995_cur_tableau_add_troop.c) | &lt;troop_id>, &lt;position_no>, &lt;animation_id>, &lt;instance_no> |  |
| 1996 | [`cur_tableau_add_horse`](1996_cur_tableau_add_horse.c) | &lt;item_id>, &lt;position_no>, &lt;animation_id> |  |
| 1997 | [`cur_tableau_set_override_flags`](1997_cur_tableau_set_override_flags.c) | &lt;value> |  |
| 1998 | [`cur_tableau_clear_override_items`](1998_cur_tableau_clear_override_items.c) |  |  |
| 1999 | [`cur_tableau_add_override_item`](1999_cur_tableau_add_override_item.c) | &lt;item_kind_id> |  |
| 2000 | [`cur_tableau_add_mesh_with_scale_and_vertex_color`](2000_cur_tableau_add_mesh_with_scale_and_vertex_color.c) | &lt;mesh_id>, &lt;position_no>, &lt;position_no>, &lt;value_fixed_point>, &lt;value> |  |
| 2001 | [`mission_cam_set_mode`](2001_mission_cam_set_mode.c) | &lt;mission_cam_mode>, &lt;duration-in-1/1000-seconds>, &lt;value> |  |
| 2002 | [`mission_get_time_speed`](2002_mission_get_time_speed.c) | &lt;destination_fixed_point> |  |
| 2003 | [`mission_set_time_speed`](2003_mission_set_time_speed.c) | &lt;value_fixed_point> | 联机时忽略。 |
| 2004 | [`mission_time_speed_move_to_value`](2004_mission_time_speed_move_to_value.c) | &lt;value_fixed_point>, &lt;duration-in-1/1000-seconds> | 联机时忽略。 |
| 2006 | [`mission_set_duel_mode`](2006_mission_set_duel_mode.c) | &lt;value> | 联机：开关决斗模式。 |
| 2008 | [`mission_cam_set_screen_color`](2008_mission_cam_set_screen_color.c) | &lt;value> | 以某种颜色覆盖屏幕。 |
| 2009 | [`mission_cam_animate_to_screen_color`](2009_mission_cam_animate_to_screen_color.c) | &lt;value>, &lt;duration-in-1/1000-seconds> | 在一段时间内改变该颜色。 |
| 2010 | [`mission_cam_get_position`](2010_mission_cam_get_position.c) | &lt;position_register_no> |  |
| 2011 | [`mission_cam_set_position`](2011_mission_cam_set_position.c) | &lt;position_register_no> |  |
| 2012 | [`mission_cam_animate_to_position`](2012_mission_cam_animate_to_position.c) | &lt;position_register_no>, &lt;duration-in-1/1000-seconds>, &lt;value> |  |
| 2013 | [`mission_cam_get_aperture`](2013_mission_cam_get_aperture.c) | &lt;destination> |  |
| 2014 | [`mission_cam_set_aperture`](2014_mission_cam_set_aperture.c) | &lt;value> | 10 至 149 度。名称改正为 `aperture`。 |
| 2015 | [`mission_cam_animate_to_aperture`](2015_mission_cam_animate_to_aperture.c) | &lt;value>, &lt;duration-in-1/1000-seconds>, &lt;value> | 10 至 149 度。名称改正为 `aperture`。 |
| 2016 | [`mission_cam_animate_to_position_and_aperture`](2016_mission_cam_animate_to_position_and_aperture.c) | &lt;position_register_no>, &lt;value>, &lt;duration-in-1/1000-seconds>, &lt;value> | 10 至 149 度。名称改正为 `aperture`。 |
| 2017 | [`mission_cam_set_target_agent`](2017_mission_cam_set_target_agent.c) | &lt;agent_id>, &lt;value> |  |
| 2018 | [`mission_cam_clear_target_agent`](2018_mission_cam_clear_target_agent.c) |  |  |
| 2019 | [`mission_cam_set_animation`](2019_mission_cam_set_animation.c) | &lt;anim_id> | 播放镜头动画。 |
| 2020 | [`talk_info_show`](2020_talk_info_show.c) | &lt;hide_or_show> |  |
| 2021 | [`talk_info_set_relation_bar`](2021_talk_info_set_relation_bar.c) | &lt;value> |  |
| 2022 | [`talk_info_set_line`](2022_talk_info_set_line.c) | &lt;line_no>, &lt;string_no> |  |
| 2031 | [`set_background_mesh`](2031_set_background_mesh.c) | &lt;mesh_id> |  |
| 2032 | [`set_game_menu_tableau_mesh`](2032_set_game_menu_tableau_mesh.c) | &lt;tableau_material_id>, &lt;value>, &lt;position_register_no> |  |
| 2040 | [`change_screen_return`](2040_change_screen_return.c) |  | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2041 | [`change_screen_loot`](2041_change_screen_loot.c) | &lt;troop_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2042 | [`change_screen_trade`](2042_change_screen_trade.c) | &lt;troop_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2043 | [`change_screen_exchange_members`](2043_change_screen_exchange_members.c) | [0, 1 = exchange_leader] [party_id] | 可选的第二个参数指定其他部队。界面放入栈中，见 900。 |
| 2044 | [`change_screen_trade_prisoners`](2044_change_screen_trade_prisoners.c) |  | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2045 | [`change_screen_buy_mercenaries`](2045_change_screen_buy_mercenaries.c) |  | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2046 | [`change_screen_view_character`](2046_change_screen_view_character.c) |  | 可选参数：要显示的兵种。界面放入栈中，见 900。 |
| 2047 | [`change_screen_training`](2047_change_screen_training.c) |  | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2048 | [`change_screen_mission`](2048_change_screen_mission.c) |  | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2049 | [`change_screen_map_conversation`](2049_change_screen_map_conversation.c) | &lt;troop_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2050 | [`change_screen_exchange_with_party`](2050_change_screen_exchange_with_party.c) | &lt;party_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2051 | [`change_screen_equip_other`](2051_change_screen_equip_other.c) | &lt;troop_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2052 | [`change_screen_map`](2052_change_screen_map.c) |  | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2053 | [`change_screen_notes`](2053_change_screen_notes.c) | &lt;note_type>, &lt;object_id> | 增加类别 5，即资料页。界面放入栈中，见 900。 |
| 2055 | [`change_screen_quit`](2055_change_screen_quit.c) |  | 相同，并丢弃所有等待打开的界面。 |
| 2056 | [`change_screen_give_members`](2056_change_screen_give_members.c) | [party_id] | 可选参数指定其他部队。界面放入栈中，见 900。 |
| 2057 | [`change_screen_controls`](2057_change_screen_controls.c) |  | 打开按键设置界面。 |
| 2058 | [`change_screen_options`](2058_change_screen_options.c) |  | 打开选项界面。 |
| 2060 | [`jump_to_menu`](2060_jump_to_menu.c) | &lt;menu_id> | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 |
| 2061 | [`disable_menu_option`](2061_disable_menu_option.c) |  |  |
| 2065 | [`agent_get_damage_modifier`](2065_agent_get_damage_modifier.c) | &lt;destination>, &lt;agent_id> | 读取单位的伤害修正，百分比。 |
| 2066 | [`agent_get_accuracy_modifier`](2066_agent_get_accuracy_modifier.c) | &lt;destination>, &lt;agent_id> | 读取精度修正。 |
| 2067 | [`agent_get_speed_modifier`](2067_agent_get_speed_modifier.c) | &lt;destination>, &lt;agent_id> | 读取速度修正。 |
| 2068 | [`agent_get_reload_speed_modifier`](2068_agent_get_reload_speed_modifier.c) | &lt;destination>, &lt;agent_id> | 读取装填速度修正。 |
| 2069 | [`agent_get_use_speed_modifier`](2069_agent_get_use_speed_modifier.c) | &lt;destination>, &lt;agent_id> | 读取武器速度修正。 |
| 2070 | [`store_trigger_param`](2070_store_trigger_param.c) | &lt;destination>, &lt;trigger_param_no> | 读取触发器参数 1 至 8。 |
| 2071 | [`store_trigger_param_1`](2071_store_trigger_param_1.c) | &lt;destination> |  |
| 2072 | [`store_trigger_param_2`](2072_store_trigger_param_2.c) | &lt;destination> |  |
| 2073 | [`store_trigger_param_3`](2073_store_trigger_param_3.c) | &lt;destination> | 读取触发器参数 3。 |
| 2075 | [`set_trigger_result`](2075_set_trigger_result.c) | &lt;value> |  |
| 2076 | [`agent_get_bone_position`](2076_agent_get_bone_position.c) | &lt;position_no>, &lt;agent_no>, &lt;bone_no>, [&lt;local_or_global>] | 读取骨骼的位置，局部或世界坐标。 |
| 2077 | [`agent_ai_set_interact_with_player`](2077_agent_ai_set_interact_with_player.c) | &lt;agent_no>, &lt;value> | 设定玩家能否与该单位互动。 |
| 2080 | [`agent_ai_get_look_target`](2080_agent_ai_get_look_target.c) | &lt;destination>, &lt;agent_id> | 读取 AI 单位注视的对象。 |
| 2081 | [`agent_ai_get_move_target`](2081_agent_ai_get_move_target.c) | &lt;destination>, &lt;agent_id> | 读取 AI 单位前往的对象。 |
| 2082 | [`agent_ai_get_behavior_target`](2082_agent_ai_get_behavior_target.c) | &lt;destination>, &lt;agent_id> | 读取 AI 单位行动所针对的对象。 |
| 2083 | [`agent_ai_set_can_crouch`](2083_agent_ai_set_can_crouch.c) | &lt;agent_id>, &lt;value> | 允许 AI 单位蹲下。 |
| 2090 | [`agent_set_max_hit_points`](2090_agent_set_max_hit_points.c) |  | 设定单位的最大生命（百分比或绝对值），并补满。 |
| 2091 | [`agent_set_damage_modifier`](2091_agent_set_damage_modifier.c) | &lt;agent_id>, &lt;value> | 设定近战伤害修正，百分比。 |
| 2092 | [`agent_set_accuracy_modifier`](2092_agent_set_accuracy_modifier.c) | &lt;agent_id>, &lt;value> | 设定精度修正，0 至 1000。 |
| 2093 | [`agent_set_speed_modifier`](2093_agent_set_speed_modifier.c) | &lt;agent_id>, &lt;value> | 设定速度修正，0 至 1000。 |
| 2094 | [`agent_set_reload_speed_modifier`](2094_agent_set_reload_speed_modifier.c) | &lt;agent_id>, &lt;value> | 设定装填速度修正，0 至 1000。 |
| 2095 | [`agent_set_use_speed_modifier`](2095_agent_set_use_speed_modifier.c) | &lt;agent_id>, &lt;value> | 设定武器速度修正，0 至 1000。 |
| 2096 | [`agent_set_visibility`](2096_agent_set_visibility.c) | &lt;agent_id>, &lt;value> | 显示或隐藏单位。 |
| 2097 | [`agent_get_crouch_mode`](2097_agent_get_crouch_mode.c) | &lt;destination>, &lt;agent_id> | 读取单位是否蹲下。 |
| 2098 | [`agent_set_crouch_mode`](2098_agent_set_crouch_mode.c) | &lt;agent_id>, &lt;value> | 使单位蹲下或站起。 |
| 2099 | [`agent_set_ranged_damage_modifier`](2099_agent_set_ranged_damage_modifier.c) | &lt;agent_id>, &lt;value> | 设定远程伤害修正，百分比。 |
| 2100 | [`val_lshift`](2100_val_lshift.c) | &lt;destination>, &lt;value> | 按位左移。 |
| 2101 | [`val_rshift`](2101_val_rshift.c) | &lt;destination>, &lt;value> | 按位右移。 |
| 2105 | [`val_add`](2105_val_add.c) |  |  |
| 2106 | [`val_sub`](2106_val_sub.c) |  |  |
| 2107 | [`val_mul`](2107_val_mul.c) |  |  |
| 2108 | [`val_div`](2108_val_div.c) |  | 结果相同，并在屏幕和日志中给出警告。 |
| 2109 | [`val_mod`](2109_val_mod.c) |  |  |
| 2110 | [`val_min`](2110_val_min.c) | operand |  |
| 2111 | [`val_max`](2111_val_max.c) | operand |  |
| 2112 | [`val_clamp`](2112_val_clamp.c) | (dest, &lt;upper_bound> - 1 |  |
| 2113 | [`val_abs`](2113_val_abs.c) |  |  |
| 2114 | [`val_or`](2114_val_or.c) |  |  |
| 2115 | [`val_and`](2115_val_and.c) |  |  |
| 2116 | [`store_or`](2116_store_or.c) |  |  |
| 2117 | [`store_and`](2117_store_and.c) |  |  |
| 2119 | [`store_mod`](2119_store_mod.c) |  |  |
| 2120 | [`store_add`](2120_store_add.c) |  |  |
| 2121 | [`store_sub`](2121_store_sub.c) |  |  |
| 2122 | [`store_mul`](2122_store_mul.c) |  |  |
| 2123 | [`store_div`](2123_store_div.c) |  | 结果相同，并在屏幕和日志中给出警告。 |
| 2124 | [`set_fixed_point_multiplier`](2124_set_fixed_point_multiplier.c) | &lt;value> |  |
| 2125 | [`store_sqrt`](2125_store_sqrt.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2126 | [`store_pow`](2126_store_pow.c) | &lt;destination_fixed_point>, &lt;value_fixed_point>, &lt;value_fixed_point |  |
| 2127 | [`store_sin`](2127_store_sin.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2128 | [`store_cos`](2128_store_cos.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2129 | [`store_tan`](2129_store_tan.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> |  |
| 2130 | [`convert_to_fixed_point`](2130_convert_to_fixed_point.c) | &lt;destination_fixed_point> |  |
| 2131 | [`convert_from_fixed_point`](2131_convert_from_fixed_point.c) | &lt;destination> |  |
| 2133 | [`assign`](2133_assign.c) |  |  |
| 2134 | [`shuffle_range`](2134_shuffle_range.c) | &lt;reg_no>, &lt;reg_no> |  |
| 2135 | [`store_random`](2135_store_random.c) |  |  |
| 2136 | [`store_random_in_range`](2136_store_random_in_range.c) |  |  |
| 2140 | [`store_asin`](2140_store_asin.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> | 反正弦，单位为度。 |
| 2141 | [`store_acos`](2141_store_acos.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> | 反余弦，单位为度。 |
| 2142 | [`store_atan`](2142_store_atan.c) | &lt;destination_fixed_point>, &lt;value_fixed_point> | 反正切，单位为度。 |
| 2143 | [`store_atan2`](2143_store_atan2.c) | &lt;destination_fixed_point>, &lt;value_fixed_point>, &lt;value_fixed_point> | 由 y、x 求反正切，单位为度。 |
| 2149 | [`store_troop_gold`](2149_store_troop_gold.c) | &lt;destination>, &lt;troop_id> |  |
| 2154 | [`store_num_free_stacks`](2154_store_num_free_stacks.c) | &lt;destination>, &lt;party_id> | 固定为 10。 |
| 2155 | [`store_num_free_prisoner_stacks`](2155_store_num_free_prisoner_stacks.c) | &lt;destination>, &lt;party_id> | 固定为 10。 |
| 2156 | [`store_party_size`](2156_store_party_size.c) | &lt;destination>, [party_id] |  |
| 2157 | [`store_party_size_wo_prisoners`](2157_store_party_size_wo_prisoners.c) | &lt;destination>, [party_id] |  |
| 2158 | [`store_troop_kind_count`](2158_store_troop_kind_count.c) |  |  |
| 2159 | [`store_num_regular_prisoners`](2159_store_num_regular_prisoners.c) | &lt;destination>, &lt;party_id> |  |
| 2160 | [`store_troop_count_companions`](2160_store_troop_count_companions.c) | &lt;destination>, &lt;troop_id>, [party_id] |  |
| 2161 | [`store_troop_count_prisoners`](2161_store_troop_count_prisoners.c) | &lt;destination>, &lt;troop_id>, [party_id] |  |
| 2165 | [`store_item_kind_count`](2165_store_item_kind_count.c) | &lt;destination>, &lt;item_id>, [troop_id] |  |
| 2167 | [`store_free_inventory_capacity`](2167_store_free_inventory_capacity.c) | &lt;destination>, [troop_id] |  |
| 2170 | [`store_skill_level`](2170_store_skill_level.c) | &lt;destination>, &lt;skill_id>, [troop_id] |  |
| 2171 | [`store_character_level`](2171_store_character_level.c) | &lt;destination>, [troop_id] |  |
| 2172 | [`store_attribute_level`](2172_store_attribute_level.c) | &lt;destination>, &lt;troop_id>, &lt;attribute_id> |  |
| 2173 | [`store_troop_faction`](2173_store_troop_faction.c) | &lt;destination>, &lt;troop_id> |  |
| 2175 | [`store_troop_health`](2175_store_troop_health.c) | &lt;destination>, &lt;troop_id>, [absolute] |  |
| 2176 | [`store_proficiency_level`](2176_store_proficiency_level.c) | &lt;destination>, &lt;troop_id>, &lt;attribute_id> |  |
| 2180 | [`store_main_party_wounded`](2180_store_main_party_wounded.c) |  |  |
| 2190 | [`store_relation`](2190_store_relation.c) | &lt;destination>, &lt;faction_id_1>, &lt;faction_id_2> |  |
| 2197 | [`set_conversation_speaker_troop`](2197_set_conversation_speaker_troop.c) | &lt;troop_id> | 对话中更换说话的兵种。 |
| 2198 | [`set_conversation_speaker_agent`](2198_set_conversation_speaker_agent.c) | &lt;agent_id> | 对话中更换说话的单位。 |
| 2199 | [`store_conversation_agent`](2199_store_conversation_agent.c) | &lt;destination> |  |
| 2200 | [`store_conversation_troop`](2200_store_conversation_troop.c) | &lt;destination> |  |
| 2201 | [`store_partner_faction`](2201_store_partner_faction.c) | &lt;destination> |  |
| 2202 | [`store_encountered_party`](2202_store_encountered_party.c) | &lt;destination> |  |
| 2203 | [`store_encountered_party2`](2203_store_encountered_party2.c) | &lt;destination> |  |
| 2204 | [`store_faction_of_party`](2204_store_faction_of_party.c) | &lt;destination>, &lt;party_id> |  |
| 2205 | [`set_encountered_party`](2205_set_encountered_party.c) | &lt;destination> | 设定遭遇的部队。 |
| 2211 | [`store_current_scene`](2211_store_current_scene.c) | &lt;destination> |  |
| 2220 | [`store_zoom_amount`](2220_store_zoom_amount.c) | &lt;destination_fixed_point> | 读取视野的放大程度。 |
| 2221 | [`set_zoom_amount`](2221_set_zoom_amount.c) | &lt;value_fixed_point> | 设定视野的放大程度。 |
| 2222 | [`is_zoom_disabled`](2222_is_zoom_disabled.c) |  | 条件：模组已关闭放大功能。 |
| 2230 | [`store_item_value`](2230_store_item_value.c) | &lt;destination>, &lt;item_id> |  |
| 2231 | [`store_troop_value`](2231_store_troop_value.c) | &lt;destination>, &lt;troop_id> |  |
| 2240 | [`store_partner_quest`](2240_store_partner_quest.c) | &lt;destination> |  |
| 2250 | [`store_random_quest_in_range`](2250_store_random_quest_in_range.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2251 | [`store_random_troop_to_raise`](2251_store_random_troop_to_raise.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2252 | [`store_random_troop_to_capture`](2252_store_random_troop_to_capture.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2254 | [`store_random_party_in_range`](2254_store_random_party_in_range.c) | &lt;destination>, &lt;lower_bound>, &lt;upper_bound> |  |
| 2255 | [`store01_random_parties_in_range`](2255_store01_random_parties_in_range.c) |  |  |
| 2257 | [`store_random_horse`](2257_store_random_horse.c) | &lt;destination> |  |
| 2258 | [`store_random_equipment`](2258_store_random_equipment.c) | &lt;destination> |  |
| 2259 | [`store_random_armor`](2259_store_random_armor.c) | &lt;destination> |  |
| 2261 | [`store_quest_number`](2261_store_quest_number.c) | &lt;destination>, &lt;quest_id> |  |
| 2262 | [`store_quest_item`](2262_store_quest_item.c) | &lt;destination>, &lt;item_id> |  |
| 2263 | [`store_quest_troop`](2263_store_quest_troop.c) | &lt;destination>, &lt;troop_id> |  |
| 2270 | [`store_current_hours`](2270_store_current_hours.c) | &lt;destination> |  |
| 2271 | [`store_time_of_day`](2271_store_time_of_day.c) | &lt;destination> |  |
| 2272 | [`store_current_day`](2272_store_current_day.c) | &lt;destination> |  |
| 2273 | [`is_currently_night`](2273_is_currently_night.c) |  |  |
| 2281 | [`store_distance_to_party_from_party`](2281_store_distance_to_party_from_party.c) | &lt;destination>, &lt;party_id>, &lt;party_id> |  |
| 2290 | [`get_party_ai_behavior`](2290_get_party_ai_behavior.c) | &lt;destination>, &lt;party_id> |  |
| 2291 | [`get_party_ai_object`](2291_get_party_ai_object.c) | &lt;destination>, &lt;party_id> |  |
| 2292 | [`party_get_ai_target_position`](2292_party_get_ai_target_position.c) | &lt;position_no>, &lt;party_id> |  |
| 2293 | [`get_party_ai_current_behavior`](2293_get_party_ai_current_behavior.c) | &lt;destination>, &lt;party_id> |  |
| 2294 | [`get_party_ai_current_object`](2294_get_party_ai_current_object.c) | &lt;destination>, &lt;party_id> |  |
| 2300 | [`store_num_parties_created`](2300_store_num_parties_created.c) | &lt;destination>, &lt;party_template_id> |  |
| 2301 | [`store_num_parties_destroyed`](2301_store_num_parties_destroyed.c) | &lt;destination>, &lt;party_template_id> |  |
| 2302 | [`store_num_parties_destroyed_by_player`](2302_store_num_parties_destroyed_by_player.c) | &lt;destination>, &lt;party_template_id> |  |
| 2310 | [`store_num_parties_of_template`](2310_store_num_parties_of_template.c) | &lt;destination>, &lt;party_template_id> |  |
| 2311 | [`store_random_party_of_template`](2311_store_random_party_of_template.c) |  |  |
| 2318 | [`str_is_empty`](2318_str_is_empty.c) | &lt;string_register> | 条件：字符串寄存器为空。 |
| 2319 | [`str_clear`](2319_str_clear.c) | &lt;string_register> |  |
| 2320 | [`str_store_string`](2320_str_store_string.c) | &lt;string_register>, &lt;string_id> |  |
| 2321 | [`str_store_string_reg`](2321_str_store_string_reg.c) | &lt;string_register>, &lt;string_no> |  |
| 2322 | [`str_store_troop_name`](2322_str_store_troop_name.c) | &lt;string_register>, &lt;troop_id> |  |
| 2323 | [`str_store_troop_name_plural`](2323_str_store_troop_name_plural.c) | &lt;string_register>, &lt;troop_id> |  |
| 2324 | [`str_store_troop_name_by_count`](2324_str_store_troop_name_by_count.c) | &lt;string_register>, &lt;troop_id>, &lt;number> |  |
| 2325 | [`str_store_item_name`](2325_str_store_item_name.c) | &lt;string_register>, &lt;item_id> |  |
| 2326 | [`str_store_item_name_plural`](2326_str_store_item_name_plural.c) | &lt;string_register>, &lt;item_id> |  |
| 2327 | [`str_store_item_name_by_count`](2327_str_store_item_name_by_count.c) | &lt;string_register>, &lt;item_id> |  |
| 2330 | [`str_store_party_name`](2330_str_store_party_name.c) | &lt;string_register>, &lt;party_id> |  |
| 2332 | [`str_store_agent_name`](2332_str_store_agent_name.c) | &lt;string_register>, &lt;agent_id> |  |
| 2335 | [`str_store_faction_name`](2335_str_store_faction_name.c) | &lt;string_register>, &lt;faction_id> |  |
| 2336 | [`str_store_quest_name`](2336_str_store_quest_name.c) | &lt;string_register>, &lt;quest_id> |  |
| 2337 | [`str_store_info_page_name`](2337_str_store_info_page_name.c) | &lt;string_register>, &lt;info_page_id> | 写入资料页的名称。 |
| 2340 | [`str_store_date`](2340_str_store_date.c) | &lt;string_register>, &lt;number_of_hours_to_add_to_the_current_date> |  |
| 2341 | [`str_store_troop_name_link`](2341_str_store_troop_name_link.c) | &lt;string_register>, &lt;troop_id> |  |
| 2342 | [`str_store_party_name_link`](2342_str_store_party_name_link.c) | &lt;string_register>, &lt;party_id> |  |
| 2343 | [`str_store_faction_name_link`](2343_str_store_faction_name_link.c) | &lt;string_register>, &lt;faction_id> |  |
| 2344 | [`str_store_quest_name_link`](2344_str_store_quest_name_link.c) | &lt;string_register>, &lt;quest_id> |  |
| 2345 | [`str_store_info_page_name_link`](2345_str_store_info_page_name_link.c) | &lt;string_register>, &lt;info_page_id> | 同上，写成链接。 |
| 2346 | [`str_store_class_name`](2346_str_store_class_name.c) | &lt;stribg_register>, &lt;class_id> | 写入兵团（0 至 8）的名称。 |
| 2350 | [`str_store_player_username`](2350_str_store_player_username.c) | &lt;string_register>, &lt;player_id> | 写入玩家的名字。 |
| 2351 | [`str_store_server_password`](2351_str_store_server_password.c) | &lt;string_register> | 写入服务器密码。 |
| 2352 | [`str_store_server_name`](2352_str_store_server_name.c) | &lt;string_register> | 写入服务器名称。 |
| 2353 | [`str_store_welcome_message`](2353_str_store_welcome_message.c) | &lt;string_register> | 写入欢迎信息。 |
| 2355 | [`str_encode_url`](2355_str_encode_url.c) | &lt;string_register> | 把字符串编码为网址可用的形式。 |
| 2360 | [`store_remaining_team_no`](2360_store_remaining_team_no.c) | &lt;destination> |  |
| 2365 | [`store_mission_timer_a_msec`](2365_store_mission_timer_a_msec.c) | &lt;destination> | 读取任务计时器 A，单位为毫秒。 |
| 2366 | [`store_mission_timer_b_msec`](2366_store_mission_timer_b_msec.c) | &lt;destination> | 读取任务计时器 B，单位为毫秒。 |
| 2367 | [`store_mission_timer_c_msec`](2367_store_mission_timer_c_msec.c) | &lt;destination> | 读取任务计时器 C，单位为毫秒。 |
| 2370 | [`store_mission_timer_a`](2370_store_mission_timer_a.c) | &lt;destination> |  |
| 2371 | [`store_mission_timer_b`](2371_store_mission_timer_b.c) | &lt;destination> |  |
| 2372 | [`store_mission_timer_c`](2372_store_mission_timer_c.c) | &lt;destination> |  |
| 2375 | [`reset_mission_timer_a`](2375_reset_mission_timer_a.c) |  |  |
| 2376 | [`reset_mission_timer_b`](2376_reset_mission_timer_b.c) |  |  |
| 2377 | [`reset_mission_timer_c`](2377_reset_mission_timer_c.c) |  |  |
| 2379 | [`set_cheer_at_no_enemy`](2379_set_cheer_at_no_enemy.c) | &lt;value> | 设定没有敌人时士兵是否欢呼。 |
| 2380 | [`store_enemy_count`](2380_store_enemy_count.c) | &lt;destination> | 在场人数 ÷（优势系数 ×（1.25 + 4 × 战场大小滑块））。滑块居中时，100 名士兵计为 31，而不是 48。 |
| 2381 | [`store_friend_count`](2381_store_friend_count.c) | &lt;destination> | 在场人数 ÷（优势系数 ×（1.25 + 4 × 战场大小滑块））。滑块居中时，100 名士兵计为 31，而不是 48。 |
| 2382 | [`store_ally_count`](2382_store_ally_count.c) | &lt;destination> |  |
| 2383 | [`store_defender_count`](2383_store_defender_count.c) | &lt;destination> | 在场人数 ÷（优势系数 ×（1.25 + 4 × 战场大小滑块））。滑块居中时，100 名士兵计为 31，而不是 48。 |
| 2384 | [`store_attacker_count`](2384_store_attacker_count.c) | &lt;destination> | 在场人数 ÷（优势系数 ×（1.25 + 4 × 战场大小滑块））。滑块居中时，100 名士兵计为 31，而不是 48。 |
| 2385 | [`store_normalized_team_count`](2385_store_normalized_team_count.c) | &lt;destination>, &lt;team_no> | 在场人数 ÷（优势系数 ×（1.25 + 4 × 战场大小滑块））。滑块居中时，100 名士兵计为 31，而不是 48。 |
| 2386 | [`set_postfx`](2386_set_postfx.c) |  | 选用 `postfx.txt` 中的一组后期处理参数。 |
| 2387 | [`set_river_shader_to_mud`](2387_set_river_shader_to_mud.c) |  | 把河流换成泥水材质。 |
| 2388 | [`show_troop_details`](2388_show_troop_details.c) | &lt;troop_id>, &lt;position>, &lt;troop_price> | 在指定位置显示兵种说明窗口，附价格。 |
| 2389 | [`set_skybox`](2389_set_skybox.c) | &lt;non_hdr_skybox_index>, &lt;hdr_skybox_index> | 指定下一场景使用的天空，分普通和高动态范围两种。 |
| 2390 | [`set_startup_sun_light`](2390_set_startup_sun_light.c) | &lt;r>, &lt;g>, &lt;b> | 设定阳光的颜色。 |
| 2391 | [`set_startup_ambient_light`](2391_set_startup_ambient_light.c) | &lt;r>, &lt;g>, &lt;b> | 设定环境光的颜色。 |
| 2392 | [`set_startup_ground_ambient_light`](2392_set_startup_ground_ambient_light.c) | &lt;r>, &lt;g>, &lt;b> | 设定来自地面的环境光颜色。 |
| 2393 | [`rebuild_shadow_map`](2393_rebuild_shadow_map.c) |  | 重新绘制环境阴影。 |
| 2394 | [`get_startup_sun_light`](2394_get_startup_sun_light.c) | &lt;position_no> | 把阳光颜色写入位置寄存器。 |
| 2395 | [`get_startup_ambient_light`](2395_get_startup_ambient_light.c) | &lt;position_no> | 把环境光颜色写入位置寄存器。 |
| 2396 | [`get_startup_ground_ambient_light`](2396_get_startup_ground_ambient_light.c) | &lt;position_no> | 把地面环境光颜色写入位置寄存器。 |
| 2400 | [`set_shader_param_int`](2400_set_shader_param_int.c) | &lt;parameter_name>, &lt;value> | 设定着色器的整数参数。 |
| 2401 | [`set_shader_param_float`](2401_set_shader_param_float.c) | &lt;parameter_name>, &lt;value> | 设定着色器的小数参数。 |
| 2402 | [`set_shader_param_float4`](2402_set_shader_param_float4.c) | &lt;parameter_name>, &lt;valuex>, &lt;valuey>, &lt;valuez>, &lt;valuew> | 设定由四个数组成的着色器参数。 |
| 2403 | [`set_shader_param_float4x4`](2403_set_shader_param_float4x4.c) | &lt;parameter_name>, [0][0] [0][1] [0][2] [1][0] [1][1] [1][2] [2][0] [2][1] [2][2] [3][0] [3][1] [3][2] | 设定着色器的矩阵参数。 |
| 2610 | [`prop_instance_deform_to_time`](2610_prop_instance_deform_to_time.c) | &lt;prop_instance_no>, &lt;value> | 显示物件顶点动画的某一帧。 |
| 2611 | [`prop_instance_deform_in_range`](2611_prop_instance_deform_in_range.c) | &lt;prop_instance_no>, &lt;start_frame>, &lt;end_frame>, &lt;duration-in-1/1000-seconds> | 播放一次物件的顶点动画。 |
| 2612 | [`prop_instance_deform_in_cycle_loop`](2612_prop_instance_deform_in_cycle_loop.c) |  | 循环播放物件的顶点动画。 |
| 2615 | [`prop_instance_get_current_deform_progress`](2615_prop_instance_get_current_deform_progress.c) | &lt;destination>, &lt;prop_instance_no> | 读取顶点动画的进度，0 至 100。 |
| 2616 | [`prop_instance_get_current_deform_frame`](2616_prop_instance_get_current_deform_frame.c) | &lt;destination>, &lt;prop_instance_no> | 读取顶点动画的当前帧。 |
| 2617 | [`prop_instance_set_material`](2617_prop_instance_set_material.c) | &lt;prop_instance_no>, &lt;sub_mesh_no>, &lt;string_register> | 更换物件网格的材质。 |
| 2670 | [`agent_ai_get_num_cached_enemies`](2670_agent_ai_get_num_cached_enemies.c) | &lt;destination>, &lt;agent_no> | 读取 AI 单位正在关注的附近敌人数（最多 16）。 |
| 2671 | [`agent_ai_get_cached_enemy`](2671_agent_ai_get_cached_enemy.c) | &lt;destination>, &lt;agent_no>, &lt;cache_index> | 读取其中第 n 个，由近到远。 |
| 2700 | [`item_get_weight`](2700_item_get_weight.c) | &lt;destination_fixed_point>, &lt;item_kind_no> | 读取物品种类的重量，定点数。 |
| 2701 | [`item_get_value`](2701_item_get_value.c) | &lt;destination>, &lt;item_kind_no> | 读取其价值。 |
| 2702 | [`item_get_difficulty`](2702_item_get_difficulty.c) | &lt;destination>, &lt;item_kind_no> | 读取其使用难度。 |
| 2703 | [`item_get_head_armor`](2703_item_get_head_armor.c) | &lt;destination>, &lt;item_kind_no> | 读取其头部护甲。 |
| 2704 | [`item_get_body_armor`](2704_item_get_body_armor.c) | &lt;destination>, &lt;item_kind_no> | 读取其身体护甲。 |
| 2705 | [`item_get_leg_armor`](2705_item_get_leg_armor.c) | &lt;destination>, &lt;item_kind_no> | 读取其腿部护甲。 |
| 2706 | [`item_get_hit_points`](2706_item_get_hit_points.c) | &lt;destination>, &lt;item_kind_no> | 读取其耐久。 |
| 2707 | [`item_get_weapon_length`](2707_item_get_weapon_length.c) | &lt;destination>, &lt;item_kind_no> | 读取其长度。 |
| 2708 | [`item_get_speed_rating`](2708_item_get_speed_rating.c) | &lt;destination>, &lt;item_kind_no> | 读取其速度。 |
| 2709 | [`item_get_missile_speed`](2709_item_get_missile_speed.c) | &lt;destination>, &lt;item_kind_no> | 读取其投射物速度。 |
| 2710 | [`item_get_max_ammo`](2710_item_get_max_ammo.c) | &lt;destination>, &lt;item_kind_no> | 读取其弹药数。 |
| 2711 | [`item_get_accuracy`](2711_item_get_accuracy.c) | &lt;destination>, &lt;item_kind_no> | 读取其精度，与腿部护甲共用一个字段。 |
| 2712 | [`item_get_shield_height`](2712_item_get_shield_height.c) | &lt;destination_fixed_point>, &lt;item_kind_no> | 读取盾牌的高度，与投射物速度共用一个字段。 |
| 2713 | [`item_get_horse_scale`](2713_item_get_horse_scale.c) | &lt;destination_fixed_point>, &lt;item_kind_no> | 读取马匹的大小，与长度共用一个字段；为 0 时返回 1。 |
| 2714 | [`item_get_horse_speed`](2714_item_get_horse_speed.c) | &lt;destination>, &lt;item_kind_no> | 读取马匹的速度，与投射物速度共用一个字段。 |
| 2715 | [`item_get_horse_maneuver`](2715_item_get_horse_maneuver.c) | &lt;destination>, &lt;item_kind_no> | 读取马匹的灵活度，与武器速度共用一个字段。 |
| 2716 | [`item_get_food_quality`](2716_item_get_food_quality.c) | &lt;destination>, &lt;item_kind_no> | 读取食物的品质，与头部护甲共用一个字段。 |
| 2717 | [`item_get_abundance`](2717_item_get_abundance.c) | &lt;destination>, &lt;item_kind_no> | 读取其出现数量的权重。 |
| 2718 | [`item_get_thrust_damage`](2718_item_get_thrust_damage.c) | &lt;destination>, &lt;item_kind_no> | 读取其刺击伤害。 |
| 2719 | [`item_get_thrust_damage_type`](2719_item_get_thrust_damage_type.c) | &lt;destination>, &lt;item_kind_no> | 读取其刺击伤害类型：0 砍，1 刺，2 钝。 |
| 2720 | [`item_get_swing_damage`](2720_item_get_swing_damage.c) | &lt;destination>, &lt;item_kind_no> | 读取其挥砍伤害。 |
| 2721 | [`item_get_swing_damage_type`](2721_item_get_swing_damage_type.c) | &lt;destination>, &lt;item_kind_no> | 读取其挥砍伤害类型。 |
| 2722 | [`item_get_horse_charge_damage`](2722_item_get_horse_charge_damage.c) | &lt;destination>, &lt;item_kind_no> | 读取马匹的冲撞伤害，与刺击伤害共用一个字段。 |
| 2723 | [`item_has_property`](2723_item_has_property.c) | &lt;item_kind_no>, &lt;property> | 条件：物品种类具有某个属性标志。 |
| 2724 | [`item_has_capability`](2724_item_has_capability.c) | &lt;item_kind_no>, &lt;capability> | 条件：具有某个能力标志。 |
| 2725 | [`item_has_modifier`](2725_item_has_modifier.c) | &lt;item_kind_no>, &lt;item_modifier_no> | 条件：可以带有某个前缀。 |
| 2726 | [`item_has_faction`](2726_item_has_faction.c) | &lt;item_kind_no>, &lt;faction_no> | 条件：派系在其列表中；列表为空时也成立。 |
| 2747 | [`str_store_player_face_keys`](2747_str_store_player_face_keys.c) | &lt;string_no>, &lt;player_id> | 把玩家的面容代码写入字符串。 |
| 2748 | [`player_set_face_keys`](2748_player_set_face_keys.c) | &lt;player_id>, &lt;string_no> | 用字符串设定玩家的面容。 |
| 2749 | [`str_store_agent_face_keys`](2749_str_store_agent_face_keys.c) |  | 把单位的面容代码写入字符串。官方头文件未列出。 |
| 2750 | [`str_store_troop_face_keys`](2750_str_store_troop_face_keys.c) | &lt;string_no>, &lt;troop_no>, [&lt;alt>] | 把兵种的面容代码写入字符串；第三个参数选择第二张脸。 |
| 2751 | [`troop_set_face_keys`](2751_troop_set_face_keys.c) | &lt;troop_no>, &lt;string_no>, [&lt;alt>] | 用字符串设定兵种的面容。 |
| 2752 | [`face_keys_get_hair`](2752_face_keys_get_hair.c) | &lt;destination>, &lt;string_no> | 从面容代码中读取发型编号。 |
| 2753 | [`face_keys_set_hair`](2753_face_keys_set_hair.c) | &lt;string_no>, &lt;value> | 写入发型编号。 |
| 2754 | [`face_keys_get_beard`](2754_face_keys_get_beard.c) | &lt;destination>, &lt;string_no> | 读取胡须编号。 |
| 2755 | [`face_keys_set_beard`](2755_face_keys_set_beard.c) | &lt;string_no>, &lt;value> | 写入胡须编号。 |
| 2756 | [`face_keys_get_face_texture`](2756_face_keys_get_face_texture.c) | &lt;destination>, &lt;string_no> | 读取面部贴图编号。 |
| 2757 | [`face_keys_set_face_texture`](2757_face_keys_set_face_texture.c) | &lt;string_no>, &lt;value> | 写入面部贴图编号。 |
| 2758 | [`face_keys_get_hair_texture`](2758_face_keys_get_hair_texture.c) | &lt;destination>, &lt;string_no> | 读取头发贴图编号。 |
| 2759 | [`face_keys_set_hair_texture`](2759_face_keys_set_hair_texture.c) | &lt;string_no>, &lt;value> | 写入头发贴图编号。 |
| 2760 | [`face_keys_get_hair_color`](2760_face_keys_get_hair_color.c) | &lt;destination>, &lt;string_no> | 读取头发颜色。 |
| 2761 | [`face_keys_set_hair_color`](2761_face_keys_set_hair_color.c) | &lt;string_no>, &lt;value> | 写入头发颜色。 |
| 2762 | [`face_keys_get_age`](2762_face_keys_get_age.c) | &lt;destination>, &lt;string_no> | 读取年龄。 |
| 2763 | [`face_keys_set_age`](2763_face_keys_set_age.c) | &lt;string_no>, &lt;value> | 写入年龄。 |
| 2764 | [`face_keys_get_skin_color`](2764_face_keys_get_skin_color.c) | &lt;destination>, &lt;string_no> | 读取肤色。 |
| 2765 | [`face_keys_set_skin_color`](2765_face_keys_set_skin_color.c) | &lt;string_no>, &lt;value> | 写入肤色。 |
| 2766 | [`face_keys_get_morph_key`](2766_face_keys_get_morph_key.c) | &lt;destination>, &lt;string_no>, &lt;key_no> | 读取八个形状参数之一，0 至 7。 |
| 2767 | [`face_keys_set_morph_key`](2767_face_keys_set_morph_key.c) | &lt;string_no>, &lt;key_no>, &lt;value> | 写入八个形状参数之一。 |
