# Keys of the game

**English** · [简体中文](game_keys.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The 52 actions a player can put on a key, in the order of [`controls.dat`](../formats/controls.md). Scripts ask for them with `game_key_is_down` and `game_key_clicked`. The standard keys are those the program sets by itself ([`0xf076a0`](../../linux/game/Game_keys/load_controls.c)); the texts are those of the game.

Second keys belong to the gamepad and only work in the Windows version.

| Number | Name | Text in the settings | Standard key | Name of the key | Second key, gamepad |
|---|---|---|---|---|---|
| `0` | `gk_move_forward` | Move Forward | `key_w` | W | — |
| `1` | `gk_move_backward` | Move Backward | `key_s` | S | — |
| `2` | `gk_move_left` | Move Left | `key_a` | A | — |
| `3` | `gk_move_right` | Move Right | `key_d` | D | — |
| `4` | `gk_action` | Action | `key_f` | F | Gamepad Y |
| `5` | `gk_jump` | Jump | `key_space` | Space | Gamepad A |
| `6` | `gk_attack` | Attack | `key_left_mouse_button` | Left Mouse Btn | Right Trigger |
| `7` | `gk_defend` | Defend | `key_right_mouse_button` | Right Mouse Btn | Left Trigger |
| `8` | `gk_kick` | Kick | `key_e` | E | Gamepad X |
| `9` | `gk_toggle_weapon_mode` | Toggle Weapon Mode | `key_x` | X | D-pad Down |
| `10` | `gk_equip_weapon_1` | Equip Item 1 | `key_numpad_1` | Numpad 1 | — |
| `11` | `gk_equip_weapon_2` | Equip Item 2 | `key_numpad_2` | Numpad 2 | — |
| `12` | `gk_equip_weapon_3` | Equip Item 3 | `key_numpad_3` | Numpad 3 | — |
| `13` | `gk_equip_weapon_4` | Equip Item 4 | `key_numpad_4` | Numpad 4 | — |
| `14` | `gk_equip_primary_weapon` | Equip Next Weapon | `key_mouse_scroll_up` | Scroll Up | Right Bumper |
| `15` | `gk_equip_secondary_weapon` | Equip Next Shield | `key_mouse_scroll_down` | Scroll Down | Left Bumper |
| `16` | `gk_drop_weapon` | Drop Weapon | `key_g` | G | Gamepad B |
| `17` | `gk_sheath_weapon` | Sheath Weapon | `key_back_slash` | \ | — |
| `18` | `gk_leave` | Leave Location/Retreat | `key_tab` | Tab | Gamepad Back |
| `19` | `gk_zoom` | Zoom | `key_left_shift` | Shift (left) | Right Stick |
| `20` | `gk_view_char` | View Outfit | `key_tilde` | ~ | — |
| `21` | `gk_cam_toggle` | Toggle First Person View | `key_r` | R | Left Stick |
| `22` | `gk_view_orders` | View Orders | `key_back_space` | Back Space | — |
| `23` | `gk_order_1` | Select Order 1 | `key_f1` | F1 | — |
| `24` | `gk_order_2` | Select Order 2 | `key_f2` | F2 | — |
| `25` | `gk_order_3` | Select Order 3 | `key_f3` | F3 | — |
| `26` | `gk_order_4` | Select Order 4 | `key_f4` | F4 | — |
| `27` | `gk_order_5` | Select Order 5 | `key_f5` | F5 | — |
| `28` | `gk_order_6` | Select Order 6 | `key_f6` | F6 | — |
| `29` | `gk_everyone_hear` | Everyone! | `key_0` | 0 | — |
| `30` | `gk_infantry_hear` | Group 1! | `key_1` | 1 | — |
| `31` | `gk_archers_hear` | Group 2! | `key_2` | 2 | — |
| `32` | `gk_cavalry_hear` | Group 3! | `key_3` | 3 | — |
| `33` | `gk_group3_hear` | Group 4! | `key_4` | 4 | — |
| `34` | `gk_group4_hear` | Group 5! | `key_5` | 5 | — |
| `35` | `gk_group5_hear` | Group 6! | `key_6` | 6 | — |
| `36` | `gk_group6_hear` | Group 7! | `key_7` | 7 | — |
| `37` | `gk_group7_hear` | Group 8! | `key_8` | 8 | — |
| `38` | `gk_group8_hear` | Group 9! | `key_9` | 9 | — |
| `39` | `gk_reverse_order_group` | Others! | `key_equals` | = | — |
| `40` | `gk_everyone_around_hear` | Nearby Soldiers! | `key_minus` | - | — |
| `41` | `gk_mp_message_all` | Send Message to Everyone | `key_t` | T | — |
| `42` | `gk_mp_message_team` | Send Message to Team | `key_y` | Y | — |
| `43` | `gk_character_window` | Character Window | `key_c` | C | — |
| `44` | `gk_inventory_window` | Inventory Window | `key_i` | I | — |
| `45` | `gk_party_window` | Party Window | `key_p` | P | — |
| `46` | `gk_quests_window` | Quests Window | `key_q` | Q | D-pad Up |
| `47` | `gk_game_log_window` | Game Log Window | `key_l` | L | — |
| `48` | `gk_quick_save` | Quick Save | `key_f12` | F12 | — |
| `49` | `gk_crouch` | Crouch | `key_z` | Z | — |
| `50` | `gk_order_7` | Select Order 7 | `key_f7` | F7 | — |
| `51` | `gk_order_8` | Select Order 8 | `key_f8` | F8 | — |
