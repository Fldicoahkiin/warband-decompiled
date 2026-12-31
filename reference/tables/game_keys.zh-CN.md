# 游戏操作的按键

[English](game_keys.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

玩家可以设定按键的 52 个操作，次序与 [`controls.dat`](../formats/controls.zh-CN.md) 相同。脚本用 `game_key_is_down`、`game_key_clicked` 查询。默认按键由程序设定（[`0xf076a0`](../../linux/game/Game_keys/load_controls.c)），文字取自游戏。

第二个按键是手柄，只在 Windows 版有效。

| 编号 | 名字 | 设置里的文字 | 默认按键 | 按键的名字 | 第二个按键，手柄 |
|---|---|---|---|---|---|
| `0` | `gk_move_forward` | 前进 | `key_w` | W | — |
| `1` | `gk_move_backward` | 后退 | `key_s` | S | — |
| `2` | `gk_move_left` | 左移 | `key_a` | A | — |
| `3` | `gk_move_right` | 右移 | `key_d` | D | — |
| `4` | `gk_action` | 动作 | `key_f` | F | Gamepad Y |
| `5` | `gk_jump` | 跳跃 | `key_space` | Space | Gamepad A |
| `6` | `gk_attack` | 攻击 | `key_left_mouse_button` | Left Mouse Btn | Right Trigger |
| `7` | `gk_defend` | 防守 | `key_right_mouse_button` | Right Mouse Btn | Left Trigger |
| `8` | `gk_kick` | 脚踢 | `key_e` | E | Gamepad X |
| `9` | `gk_toggle_weapon_mode` | 切换武器使用模式 | `key_x` | X | D-pad Down |
| `10` | `gk_equip_weapon_1` | 装备物品 1 | `key_numpad_1` | Numpad 1 | — |
| `11` | `gk_equip_weapon_2` | 装备物品 2 | `key_numpad_2` | Numpad 2 | — |
| `12` | `gk_equip_weapon_3` | 装备物品 3 | `key_numpad_3` | Numpad 3 | — |
| `13` | `gk_equip_weapon_4` | 装备物品 4 | `key_numpad_4` | Numpad 4 | — |
| `14` | `gk_equip_primary_weapon` | 装备下一件武器 | `key_mouse_scroll_up` | Scroll Up | Right Bumper |
| `15` | `gk_equip_secondary_weapon` | 装备下一面盾牌 | `key_mouse_scroll_down` | Scroll Down | Left Bumper |
| `16` | `gk_drop_weapon` | 丢掉武器 | `key_g` | G | Gamepad B |
| `17` | `gk_sheath_weapon` | 收起武器 | `key_back_slash` | \ | — |
| `18` | `gk_leave` | 离开 /撤退 | `key_tab` | Tab | Gamepad Back |
| `19` | `gk_zoom` | 缩放 | `key_left_shift` | Shift (left) | Right Stick |
| `20` | `gk_view_char` | 查看全身 | `key_tilde` | ~ | — |
| `21` | `gk_cam_toggle` | 切换第一人称视角 | `key_r` | R | Left Stick |
| `22` | `gk_view_orders` | 查看命令 | `key_back_space` | Back Space | — |
| `23` | `gk_order_1` | 选择命令 1 | `key_f1` | F1 | — |
| `24` | `gk_order_2` | 选择命令 2 | `key_f2` | F2 | — |
| `25` | `gk_order_3` | 选择命令 3 | `key_f3` | F3 | — |
| `26` | `gk_order_4` | 选择命令 4 | `key_f4` | F4 | — |
| `27` | `gk_order_5` | 选择命令 5 | `key_f5` | F5 | — |
| `28` | `gk_order_6` | 选择命令 6 | `key_f6` | F6 | — |
| `29` | `gk_everyone_hear` | 所有人听令！ | `key_0` | 0 | — |
| `30` | `gk_infantry_hear` | 第 1组！ | `key_1` | 1 | — |
| `31` | `gk_archers_hear` | 第 2组！ | `key_2` | 2 | — |
| `32` | `gk_cavalry_hear` | 第 3组！ | `key_3` | 3 | — |
| `33` | `gk_group3_hear` | 第 4组！ | `key_4` | 4 | — |
| `34` | `gk_group4_hear` | 第 5组！ | `key_5` | 5 | — |
| `35` | `gk_group5_hear` | 第 6组！ | `key_6` | 6 | — |
| `36` | `gk_group6_hear` | 第 7组！ | `key_7` | 7 | — |
| `37` | `gk_group7_hear` | 第 8组！ | `key_8` | 8 | — |
| `38` | `gk_group8_hear` | 第 9组！ | `key_9` | 9 | — |
| `39` | `gk_reverse_order_group` | 其他人听令！ | `key_equals` | = | — |
| `40` | `gk_everyone_around_hear` | 附近兵士听令！ | `key_minus` | - | — |
| `41` | `gk_mp_message_all` | 发言至全体 | `key_t` | T | — |
| `42` | `gk_mp_message_team` | 发言至队内 | `key_y` | Y | — |
| `43` | `gk_character_window` | 角色窗口 | `key_c` | C | — |
| `44` | `gk_inventory_window` | 物品窗口 | `key_i` | I | — |
| `45` | `gk_party_window` | 队伍窗口 | `key_p` | P | — |
| `46` | `gk_quests_window` | 任务窗口 | `key_q` | Q | D-pad Up |
| `47` | `gk_game_log_window` | 日志窗口 | `key_l` | L | — |
| `48` | `gk_quick_save` | 快速保存 | `key_f12` | F12 | — |
| `49` | `gk_crouch` | 下蹲 | `key_z` | Z | — |
| `50` | `gk_order_7` | 选择命令 7 | `key_f7` | F7 | — |
| `51` | `gk_order_8` | 选择命令 8 | `key_f8` | F8 | — |
