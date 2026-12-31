# Script operations on three platforms

**English** · [简体中文](OPERATIONS.zh-CN.md) · [Overview](README.md) · [Differences](DIFFERENCES.md)

Mount & Blade: Warband 1.174 recognizes 1,043 script operations. The set of numbers is identical in the Windows, macOS and Linux programs. 16 of them behave differently, 3 do nothing anywhere, and the remaining 1,024 do the same on all three.

[1 Operations that differ](#different) · [2 Operations that do nothing](#none) · [3 Same operation, different layer below](#below) · [4 How the comparison was made](#method) · [5 All operations](#all)

<a id="different"></a>
## 1 Operations that differ

| No. | Operation | Difference | For module authors |
|---|---|---|---|
| 58 | `set_physics_delta_time` | Only the Windows version divides the parameter by the fixed-point multiplier and stores it as the physics time step. The macOS and Linux versions go straight to the next statement. | Do not rely on it. Physics on macOS and Linux always runs with the engine's own step. |
| 250 | `is_trial_version` | Windows and Linux test whether the program is a trial version. The macOS version does not test anything; the condition is always false. | Affects trial builds only; the full game gives the same answer everywhere. |
| 370 | `get_achievement_stat` | Windows and Linux read the achievement counter. The macOS version ignores its arguments and always returns -1. | Keep counters in a global variable or a troop slot. A condition such as “counter below 5” is always true on macOS. |
| 371 | `set_achievement_stat` | The macOS version goes straight to the next statement and stores nothing. | Same: keep the counter yourself. |
| 372 | `unlock_achievement` | The macOS version goes straight to the next statement. Windows and Linux call Achievement_manager::unlock_achievement for numbers up to 80. | Never let the story depend on an achievement. No message is shown on macOS. |
| 380 | `send_message_to_url` | All three build the text, start a thread and queue at most 8 answers the same way; sending differs. Windows uses WinHTTP, and this operation always sends plain HTTP to port 80: "https://" is only cut off, and a port in the address is taken as part of the host name. macOS and Linux use libcurl with only the address and a receive callback set: https and ports work, certificates are checked by the usual rules, and there is no timeout. The answer is collected in one shared buffer, so two requests at the same time mix their answers, and a line asking to check the internet connection appears if the host is not found. On failure all three give an empty answer. | Serve plain HTTP on port 80 so that Windows players reach it, send one request at a time, and treat an empty answer as a failure. |
| 477 | `server_set_anti_cheat` | The macOS version goes straight to the next statement. Windows and Linux store 0 or 1 as the anti-cheat setting while in a multiplayer game. | A server hosted from the macOS version has no VAC, whatever the script asks for. |
| 1522 | `troop_raise_proficiency` | The proficiency itself is raised the same way in all three. When it reaches 250, Windows and Linux unlock an achievement: number 20 for proficiencies 0 and 1, number 21 for 3 to 6. macOS has no achievements. | Do not rely on achievements on macOS. |
| 1528 | `troop_add_gold` | Adding the gold is the same in all three. After adding gold to the player, Windows and Linux run the script game_get_cheat_mode and unlock achievement 49 if there was no cheating and the player has 100,000 or more. macOS does neither. | Do not put anything but the cheat answer in game_get_cheat_mode, because macOS does not run it here. |
| 1542 | `troop_get_inventory_slot_modifier` | Writing is the same, reading differs. The modifier is kept in one byte: Windows reads it as -128 to 127, macOS and Linux as 0 to 255. After writing -1, Windows reads -1 and the other two read 255. From 0 to 127 the three agree. | Use modifiers from 0 to 127 only. |
| 1672 | `party_set_morale` | All three store the morale the same way. For the main party, Windows and Linux also run script_game_get_cheat_mode and, if it returns 0 (no cheating), update and unlock achievement 35 for morale below 30 and of 90 or more. The macOS version has none of this and does not run the script. | Do not put logic into script_game_get_cheat_mode; on macOS it is never run from here. |
| 1696 | `party_get_attached_party_with_rank` | If the position is not below the number of attached parties, all three return -1. For a negative position, macOS and Linux compare without sign and also return -1. Windows compares with sign, so a negative position passes the test and the value is read from memory in front of the list; the result is undefined. | Test that the position is 0 or more before the call. On Windows a negative one gives an arbitrary number. |
| 1722 | `agent_deliver_damage_to_agent` | The damage and the record of the blow are the same in all three. When the player brings someone down or hits with a shot, Windows and Linux count it towards achievements and unlock them. macOS has no achievements. | Do not rely on achievements on macOS. |
| 1827 | `agent_deliver_damage_to_agent_advanced` | As 1722: the damage and the record of the blow are the same in all three, and only Windows and Linux count towards achievements and unlock them. | Do not rely on achievements on macOS. |
| 2100 | `val_lshift` | The three agree for shift counts from 0 to 63, and all of them look only at the low 8 bits of the count. If those 8 bits hold 64 to 255 (a count of 64 or -1, for example), Windows returns 0. On macOS and Linux the processor keeps only the low 6 bits: 64 shifts by nothing and -1 shifts by 63. | Keep the count between 0 and 63. |
| 2101 | `val_rshift` | The three agree for shift counts from 0 to 63, and all of them look only at the low 8 bits of the count. If those 8 bits hold 64 to 255, Windows returns 0, or -1 if the number being shifted is negative. On macOS and Linux the processor keeps only the low 6 bits: 64 shifts by nothing and -1 shifts by 63. | Keep the count between 0 and 63. |

Basis: Binary. The entry address of each operation is in [section 5](#all).

<a id="none"></a>
## 2 Operations that do nothing

The programs accept these numbers and continue with the next statement:

| No. | Operation |
|---|---|
| 473 | `server_add_message_to_log` |
| 1004 | `race_completed_by_player` |
| 1104 | `display_debug_message` |

<a id="below"></a>
## 3 Same operation, different layer below

The code of these operations agrees, but what they call is a different library or a different set of files. Test them on each platform.

| Operations | What differs | Basis |
|---|---|---|
| 1871–1874 `prop_instance_dynamics_*`, 1864 `prop_instance_enable_physics` | Windows uses Havok 6.6.0, macOS and Linux Havok 2014.2. Results may differ slightly. | Binary; the effect is an inference |
| 2400–2403 `set_shader_param_*` | The parameter must exist in the shader in use: a variable of the `.fx` file on Windows, a uniform of the GLSL file on macOS and Linux. | Binary |
| 2386 `set_postfx` | Windows compiles `postFX.fx` for the chosen parameters; macOS and Linux pick from shaders that ship ready-made. | Binary |
| 70 `key_is_down`, 71 `key_clicked` | The key codes of gamepads never occur on macOS and Linux. | Binary |

<a id="method"></a>
## 4 How the comparison was made

1. The function that runs operations was cut into one slice per number in each program, following the jump table to the common exit.
2. The slices were compared for the text, floating-point constants and calls they use. Differences made by the compiler, such as a function written out in place or a division turned into a multiplication, were removed.
3. Every slice that still differed was read, and so was every slice that is empty or less than a third of the size of another.
4. “Same” therefore means that the three contain the same steps as far as these checks reach. A difference only in a whole number inside a longer calculation could still be missed. The results were read from the programs and not measured in the running game.

<a id="all"></a>
## 5 All operations

The last three columns are the addresses at which each program handles the operation.

| No. | Operation | Purpose | Platforms | Linux | macOS | Windows |
|---|---|---|---|---|---|---|
| 30 | `ge` | Condition: the first value is greater than or equal to the second. | same | `0x102b4ad` | `0x100acaf06` | `0x51c9a6` |
| 31 | `eq` | Condition: the two values are equal. | same | `0x1042766` | `0x100ab9980` | `0x51c9c8` |
| 32 | `gt` | Condition: the first value is greater than the second. | same | `0x1042750` | `0x100ab9a50` | `0x51c9e8` |
| 33 | `is_between` | Condition: the value is at least the lower bound and less than the upper bound. | same | `0x1042720` | `0x100acfeb3` | `0x51ca0a` |
| 36 | `entering_town` | Condition: the player's party is entering the given town. | same | `0x10425c9` | `0x100ad2bce` | `0x51ca42` |
| 37 | `map_free` | Condition: the player is on the campaign map with nothing else open. | same | `0x10425b5` | `0x100abecb7` | `0x51cb45` |
| 39 | `encountered_party_is_attacker` | Condition: the party that was met attacked the player. | same | `0x104259c` | `0x100acd572` | `0x51cb67` |
| 42 | `conversation_screen_is_active` | Condition: the conversation screen is open. | same | `0x104257c` | `0x100abd067` | `0x51cb7d` |
| 44 | `in_meta_mission` | Condition: a battle or scene started from the map is in progress. | same | `0x1042570` | `0x100ad1459` | `0x51cb94` |
| 47 | `set_player_troop` | Makes the given troop the player character. | same | `0x104242e` | `0x100acaf58` | `0x51cba3` |
| 50 | `store_repeat_object` | Stores the object of the repeated dialog line or menu option that is being tested or was chosen. | same | `0x1042402` | `0x100ab991d` | `0x51cbcc` |
| 53 | `is_cheat_mode_enabled` | Condition: cheats are enabled. Absent from the official header. | same | `0x104277c` | `0x100ab9ae0` | `0x51cbf6` |
| 55 | `get_operation_set_version` | Stores 9999. | same | `0x10423e0` | `0x100ad4afd` | `0x51cc07` |
| 58 | `set_physics_delta_time` | Sets the time step of the physics simulation. No effect on Linux and macOS. | **different** | `0x102b430` | `0x100adcd5d` | `0x51cc2c` |
| 60 | `set_result_string` | Sets the text that a script returns to the game. | same | `0x104224f` | `0x100ac9eee` | `0x51cc41` |
| 61 | `is_camera_in_first_person` | Condition: the camera is in first person. | same | `0x1042238` | `0x100ac29c3` | `0x51ccc7` |
| 62 | `set_camera_in_first_person` | Switches between first person (1) and third person (0). | same | `0x1042200` | `0x100aba3b0` | `0x51ccde` |
| 65 | `game_key_get_mapped_key_name` | Stores the name of the key bound to a game key in a string register. | same | `0x10424a8` | `0x100ad0df8` | `0x51cd0f` |
| 70 | `key_is_down` | Condition: the given key is held down. | same | `0x1042460` | `0x100ad509d` | `0x51cd51` |
| 71 | `key_clicked` | Condition: the given key was pressed in this frame. | same | `0x1042520` | `0x100ad538a` | `0x51cdab` |
| 72 | `game_key_is_down` | Condition: the key bound to the given game action is held down. | same | `0x1042190` | `0x100ad4f08` | `0x51ce0a` |
| 73 | `game_key_clicked` | Condition: the key bound to the given game action was pressed in this frame. | same | `0x10420f8` | `0x100ad0c8e` | `0x51ce66` |
| 75 | `mouse_get_position` | Stores the position of the mouse pointer on the screen in a position register. | same | `0x10420a0` | `0x100abac90` | `0x51cf0d` |
| 77 | `omit_key_once` | The game ignores the next press of this key. | same | `0x1042056` | `0x100ad25e1` | `0x51cec2` |
| 78 | `clear_omitted_keys` | Clears the list of keys to ignore. | same | `0x1042043` | `0x100ab9930` | `0x51cefe` |
| 90 | `get_global_cloud_amount` | Stores the amount of cloud, 0 to 100. | same | `0x1042004` | `0x100abc1e4` | `0x51cf6b` |
| 91 | `set_global_cloud_amount` | Sets the amount of cloud, 0 to 100. | same | `0x1041fc4` | `0x100ac4a1e` | `0x51cf87` |
| 92 | `get_global_haze_amount` | Stores the amount of haze, 0 to 100. | same | `0x1041f85` | `0x100acc8d4` | `0x51cfe9` |
| 93 | `set_global_haze_amount` | Sets the amount of haze, 0 to 100. | same | `0x1041f45` | `0x100acf846` | `0x51d01e` |
| 101 | `hero_can_join` | Condition: the party has room for one more hero. The player's party unless another is given. | same | `0x1041e91` | `0x100ad0d54` | `0x51d080` |
| 102 | `hero_can_join_as_prisoner` | Condition: the party has room for one more hero as a prisoner. The player's party unless another is given. | same | `0x1041de8` | `0x100acebd1` | `0x51d0ed` |
| 103 | `party_can_join` | Condition: the party in the current conversation or encounter fits into the player's party. | same | `0x1041db0` | `0x100acdd5e` | `0x51d15a` |
| 104 | `party_can_join_as_prisoner` | Condition: the party in the current conversation or encounter fits into the player's party as prisoners. | same | `0x1041d72` | `0x100acd46b` | `0x51d18e` |
| 105 | `troops_can_join` | Condition: the player's party has room for the given number of troops. | same | `0x1041cd0` | `0x100acde81` | `0x51d19f` |
| 106 | `troops_can_join_as_prisoner` | Condition: the player's party has room for the given number of prisoners. | same | `0x1041c38` | `0x100ad17f5` | `0x51d21e` |
| 107 | `party_can_join_party` | Condition: the first party fits into the second. | same | `0x1041be0` | `0x100ad3cb1` | `0x51d281` |
| 108 | `party_end_battle` | Ends the battle the party is in on the campaign map. | same | `0x1041b4d` | `0x100ad52fd` | `0x51d2e3` |
| 110 | `main_party_has_troop` | Condition: the player's party contains the given troop. | same | `0x1041ac0` | `0x100abb119` | `0x51d355` |
| 130 | `party_is_in_town` | Condition: the party is inside the given town. | same | `0x1041a48` | `0x100acfbdc` | `0x51d3df` |
| 131 | `party_is_in_any_town` | Condition: the party is inside any town. | same | `0x1041a08` | `0x100ab9f94` | `0x51d452` |
| 132 | `party_is_active` | Condition: the party exists and is active on the map. | same | `0x10419a5` | `0x100ad3bd1` | `0x51d48e` |
| 150 | `player_has_item` | Condition: the player carries or wears the given item. | same | `0x1041912` | `0x100acc129` | `0x51d4d1` |
| 151 | `troop_has_item_equipped` | Condition: the troop has the given item equipped. | same | `0x10418b0` | `0x100aca69d` | `0x51d52d` |
| 152 | `troop_is_mounted` | Condition: the troop is flagged as mounted. | same | `0x1041870` | `0x100ad24b8` | `0x51d5d2` |
| 153 | `troop_is_guarantee_ranged` | Condition: the troop is flagged as always having a ranged weapon. | same | `0x1041828` | `0x100ab9943` | `0x51d614` |
| 154 | `troop_is_guarantee_horse` | Condition: the troop is flagged as always having a horse. | same | `0x10417e0` | `0x100ad0bee` | `0x51d664` |
| 200 | `check_quest_active` | Condition: the quest has been started and not yet concluded. | same | `0x10417a0` | `0x100ac2372` | `0x51d6b4` |
| 201 | `check_quest_finished` | Condition: the quest has been completed. | same | `0x1041760` | `0x100ac9ea0` | `0x51d6ec` |
| 202 | `check_quest_succeeded` | Condition: the quest is marked as succeeded. | same | `0x1041720` | `0x100ad4cf0` | `0x51d725` |
| 203 | `check_quest_failed` | Condition: the quest is marked as failed. | same | `0x10416d8` | `0x100ac8ab1` | `0x51d75d` |
| 204 | `check_quest_concluded` | Condition: the quest is concluded in any way. | same | `0x1041695` | `0x100ac17f0` | `0x51d796` |
| 250 | `is_trial_version` | Condition: the game runs as a trial version. | **different** | `0x1041685` | `0x100add852` | `0x51d7ce` |
| 255 | `is_edit_mode_enabled` | Condition: edit mode is enabled. | same | `0x1041675` | `0x100abc0d9` | `0x51d7df` |
| 260 | `options_get_damage_to_player` | Stores the option "damage to player": 0, 1, 2. | same | `0x1041650` | `0x100abb610` | `0x51d7f0` |
| 261 | `options_set_damage_to_player` | Sets the option "damage to player". | same | `0x104162d` | `0x100accc66` | `0x51d813` |
| 262 | `options_get_damage_to_friends` | Stores the option "damage to friends": 0, 1, 2. | same | `0x1041608` | `0x100abc572` | `0x51d847` |
| 263 | `options_set_damage_to_friends` | Sets the option "damage to friends". | same | `0x10415e5` | `0x100ac195b` | `0x51d851` |
| 264 | `options_get_combat_ai` | Stores the option "combat AI": 0 good, 1 average, 2 poor. | same | `0x10415c0` | `0x100ad537e` | `0x51d885` |
| 265 | `options_set_combat_ai` | Sets the option "combat AI". | same | `0x104159d` | `0x100ab9901` | `0x51d88f` |
| 266 | `options_get_campaign_ai` | Stores the option "campaign AI": 0 good, 1 average, 2 poor. | same | `0x1041578` | `0x100ab8723` | `0x51d8c3` |
| 267 | `options_set_campaign_ai` | Sets the option "campaign AI". | same | `0x1041555` | `0x100ad4c5e` | `0x51d8cd` |
| 268 | `options_get_combat_speed` | Stores the option "combat speed", 0 to 4. | same | `0x1041530` | `0x100ad4500` | `0x51d901` |
| 269 | `options_set_combat_speed` | Sets the option "combat speed". | same | `0x104150c` | `0x100abc3a9` | `0x51d90b` |
| 270 | `options_get_battle_size` | Stores the battle size slider, 0 to 1000. | same | `0x10414d8` | `0x100abd626` | `0x51d93f` |
| 271 | `options_set_battle_size` | Sets the battle size slider, 0 to 1000. | same | `0x10414a3` | `0x100ad5245` | `0x51d955` |
| 350 | `profile_get_banner_id` | Stores the banner of the current multiplayer profile. | same | `0x1031f13` | `0x100aba498` | `0x51d996` |
| 351 | `profile_set_banner_id` | Sets the banner of the current multiplayer profile. | same | `0x1031eb9` | `0x100ad5275` | `0x51d9cb` |
| 370 | `get_achievement_stat` | Stores a counter of an achievement. Always -1 on macOS. | **different** | `0x103228d` | `0x100adca21` | `0x51da00` |
| 371 | `set_achievement_stat` | Sets a counter of an achievement. No effect on macOS. | **different** | `0x1031e98` | `0x100adcd5d` | `0x51da15` |
| 372 | `unlock_achievement` | Unlocks an achievement, 0 to 80. No effect on macOS. | **different** | `0x10322fe` | `0x100adcd5d` | `0x51da2b` |
| 380 | `send_message_to_url` | Sends a request to a web address in the background. `script_game_receive_url_response` receives the answer. | **different** | `0x1032122` | `0x100ac4c22` | `0x51da64` |
| 388 | `multiplayer_send_message_to_server` | Sends a message to the server. On the server itself, `script_game_receive_network_message` runs at once. | same | `0x10322c3` | `0x100abaed8` | `0x51db24` |
| 389 | `multiplayer_send_int_to_server` | The same with one number. | same | `0x1031d78` | `0x100ad0a5b` | `0x51dba6` |
| 390 | `multiplayer_send_2_int_to_server` | The same with two numbers. | same | `0x1032248` | `0x100ad33fc` | `0x51dc3a` |
| 391 | `multiplayer_send_3_int_to_server` | The same with three numbers. | same | `0x10320d8` | `0x100acd074` | `0x51dcd4` |
| 392 | `multiplayer_send_4_int_to_server` | The same with four numbers. | same | `0x10321f8` | `0x100aba640` | `0x51dd99` |
| 393 | `multiplayer_send_string_to_server` | The same with a string. | same | `0x1031db8` | `0x100ac84fb` | `0x51de74` |
| 394 | `multiplayer_send_message_to_player` | Server: sends a message to one player. | same | `0x1032038` | `0x100acdc52` | `0x51df87` |
| 395 | `multiplayer_send_int_to_player` | The same with one number. | same | `0x1031f80` | `0x100ac9046` | `0x51e037` |
| 396 | `multiplayer_send_2_int_to_player` | The same with two numbers. | same | `0x1031cb0` | `0x100abafb6` | `0x51e0e7` |
| 397 | `multiplayer_send_3_int_to_player` | The same with three numbers. | same | `0x1031bd0` | `0x100ad37cd` | `0x51e1ae` |
| 398 | `multiplayer_send_4_int_to_player` | The same with four numbers. | same | `0x1031998` | `0x100aba7d8` | `0x51e28b` |
| 399 | `multiplayer_send_string_to_player` | The same with a string. | same | `0x103186a` | `0x100ac187c` | `0x51e361` |
| 400 | `get_max_players` | Stores 250, the size of the player table. | same | `0x1031848` | `0x100acdac2` | `0x51e4b4` |
| 401 | `player_is_active` | Condition: the player is connected and ready. | same | `0x1031808` | `0x100ad199a` | `0x51e4d9` |
| 402 | `player_get_team_no` | Stores the player's team. | same | `0x1031b78` | `0x100ad1a7e` | `0x51e52f` |
| 403 | `player_set_team_no` | Puts the player on a team, 0 to 3. | same | `0x1031a90` | `0x100ad08a4` | `0x51e559` |
| 404 | `player_get_troop_id` | Stores the player's troop. | same | `0x1031b20` | `0x100acbdfb` | `0x51e66d` |
| 405 | `player_set_troop_id` | Sets the player's troop; -1 for none. | same | `0x1031758` | `0x100ac52e4` | `0x51e697` |
| 406 | `player_get_agent_id` | Stores the player's agent, or -1. | same | `0x10316b0` | `0x100ac0790` | `0x51e5f4` |
| 407 | `player_get_gold` | Stores the player's gold. | same | `0x1031658` | `0x100abead0` | `0x51e731` |
| 408 | `player_set_gold` | Sets the player's gold and tells the client. Optional parameter: an upper limit. | same | `0x1031570` | `0x100abf329` | `0x51e75b` |
| 409 | `player_spawn_new_agent` | Asks for a new agent for the player at an entry point, 0 to 127. | same | `0x1031520` | `0x100ac4396` | `0x51e85a` |
| 410 | `player_add_spawn_item` | Adds an item to the equipment the player spawns with. | same | `0x1031498` | `0x100ad0e43` | `0x51e8bb` |
| 411 | `multiplayer_get_my_team` | Stores the team of the player at this computer. | same | `0x1031448` | `0x100ad5109` | `0x51e956` |
| 412 | `multiplayer_get_my_troop` | Stores the troop of the player at this computer. | same | `0x10313f8` | `0x100abe3a2` | `0x51ea17` |
| 413 | `multiplayer_set_my_troop` | Sets the troop of the player at this computer. | same | `0x1031388` | `0x100ad502e` | `0x51ea42` |
| 414 | `multiplayer_get_my_gold` | Stores the gold of the player at this computer. | same | `0x1031260` | `0x100ad1be6` | `0x51eab2` |
| 415 | `multiplayer_get_my_player` | Stores the number of the player at this computer, or -1. | same | `0x1031220` | `0x100ad0884` | `0x51eadd` |
| 416 | `multiplayer_clear_scene` | Removes agents and loose objects from the scene, on the clients too. | same | `0x10311c8` | `0x100ad3d16` | `0x51e981` |
| 417 | `multiplayer_is_server` | Condition: this program is a server. | same | `0x10311b0` | `0x100abafa5` | `0x51e9d4` |
| 418 | `multiplayer_is_dedicated_server` | Condition: this program is a dedicated server. | same | `0x10311a0` | `0x100ad4cb8` | `0x51e9f5` |
| 419 | `game_in_multiplayer_mode` | Condition: the game is in multiplayer mode. | same | `0x103117c` | `0x100ad44cb` | `0x51ea06` |
| 420 | `multiplayer_make_everyone_enemy` | Makes teams 0 to 6 enemies of everyone, their own members included; team 7 becomes neutral. | same | `0x1031140` | `0x100ab9a95` | `0x51ede8` |
| 421 | `player_control_agent` | Gives the player control of an agent. | same | `0x10310c5` | `0x100ad0b48` | `0x51ee11` |
| 422 | `player_get_item_id` | Server: stores the item a player chose for a slot. | same | `0x1031308` | `0x100acb309` | `0x51ee75` |
| 423 | `player_get_banner_id` | Stores the player's banner. | same | `0x10312b0` | `0x100ad48da` | `0x51eee2` |
| 424 | `game_get_reduce_campaign_ai` | Stores the option "campaign AI"; same as 266. | same | `0x10310a0` | `0x100ab8723` | `0x51d8c3` |
| 425 | `multiplayer_find_spawn_point` | Finds a spawn point for a team, away from enemies. | same | `0x1030ea0` | `0x100ac9b4b` | `0x51ef0c` |
| 426 | `set_spawn_effector_scene_prop_kind` | Names the kind of scene prop that marks spawn areas for a team. | same | `0x1030e50` | `0x100acdb48` | `0x520126` |
| 427 | `set_spawn_effector_scene_prop_id` | Names one of up to 20 scene props that influence spawn points. | same | `0x1030e10` | `0x100aba422` | `0x520179` |
| 429 | `player_set_is_admin` | Makes the player an administrator, or takes the right away. | same | `0x1030dc0` | `0x100ab9eec` | `0x51eaff` |
| 430 | `player_is_admin` | Condition: the player is an administrator. Always true on a hosted (non-dedicated) server. | same | `0x1030d78` | `0x100acaf19` | `0x51eb3d` |
| 431 | `player_get_score` | Stores the player's score. | same | `0x1030d20` | `0x100ac8e92` | `0x51eb7a` |
| 432 | `player_set_score` | Sets the player's score. | same | `0x1030cd8` | `0x100ad520c` | `0x51eba5` |
| 433 | `player_get_kill_count` | Stores the player's kills. | same | `0x1030c80` | `0x100ad52ca` | `0x51ebd5` |
| 434 | `player_set_kill_count` | Sets the player's kills. | same | `0x1030c38` | `0x100acc89b` | `0x51ec00` |
| 435 | `player_get_death_count` | Stores the player's deaths. | same | `0x1030be0` | `0x100ad2dd3` | `0x51ec30` |
| 436 | `player_set_death_count` | Sets the player's deaths. | same | `0x1030b98` | `0x100acad05` | `0x51ec5b` |
| 437 | `player_get_ping` | Stores the player's ping. | same | `0x1030b40` | `0x100ad51da` | `0x51ec8b` |
| 438 | `player_is_busy_with_menus` | Condition: the player has a menu open. | same | `0x1030b08` | `0x100ab9a63` | `0x51ecb6` |
| 439 | `player_get_is_muted` | Stores whether the player is muted. | same | `0x1030ab0` | `0x100ad43b0` | `0x51ece4` |
| 440 | `player_set_is_muted` | Mutes the player here, or for everyone with the third parameter (server). | same | `0x1030a40` | `0x100abc824` | `0x51ed15` |
| 441 | `player_get_unique_id` | Server: stores the player's unique number. | same | `0x10309e0` | `0x100ac8b2b` | `0x51ed87` |
| 442 | `player_get_gender` | Stores the player's gender. | same | `0x1030990` | `0x100ac2ee3` | `0x51edb6` |
| 450 | `team_get_bot_kill_count` | Stores the kills made by the team's bots. | same | `0x1030950` | `0x100abaaf2` | `0x5201dc` |
| 451 | `team_set_bot_kill_count` | Sets the kills made by the team's bots. | same | `0x1030920` | `0x100ad2532` | `0x520204` |
| 452 | `team_get_bot_death_count` | Stores the deaths of the team's bots. | same | `0x10308e0` | `0x100ab9b51` | `0x520230` |
| 453 | `team_set_bot_death_count` | Sets the deaths of the team's bots. | same | `0x10308a0` | `0x100abbd99` | `0x520258` |
| 454 | `team_get_kill_count` | Stores the team's kills. | same | `0x104d680` | `0x100abe048` | `0x520299` |
| 455 | `team_get_score` | Stores the team's score. | same | `0x104d640` | `0x100abd09a` | `0x5202c1` |
| 456 | `team_set_score` | Sets the team's score. | same | `0x104d480` | `0x100abb082` | `0x5202e9` |
| 457 | `team_set_faction` | Sets the faction of team 0 or 1 for the next map. | same | `0x104d430` | `0x100ab99ac` | `0x520315` |
| 458 | `team_get_faction` | Stores the faction of team 0 or 1. | same | `0x104d568` | `0x100ad4557` | `0x520387` |
| 459 | `player_save_picked_up_items_for_next_spawn` | Server: the player keeps picked-up items at the next spawn. | same | `0x104d510` | `0x100ad002f` | `0x5203cc` |
| 460 | `player_get_value_of_original_items` | Server: stores the value of the player's equipment without the troop's default items. | same | `0x104d5b0` | `0x100ac2f80` | `0x52040e` |
| 461 | `player_item_slot_is_picked_up` | Server condition: the item in the slot was picked up. | same | `0x104d0e0` | `0x100abd00d` | `0x52046d` |
| 465 | `kick_player` | Server: removes a player from the game. Administrators cannot be kicked. | same | `0x104aec0` | `0x100abb6fe` | `0x5204f0` |
| 466 | `ban_player` | Server: bans a player, for a time or permanently, and kicks them. | same | `0x104adb8` | `0x100abb9d9` | `0x52055c` |
| 467 | `save_ban_info_of_player` | Server: remembers who a player is so that they can be banned after leaving. | same | `0x104ad10` | `0x100ac0260` | `0x52068a` |
| 468 | `ban_player_using_saved_ban_info` | Server: bans the player remembered with 467 for a time. | same | `0x104ac60` | `0x100ad1668` | `0x520737` |
| 470 | `start_multiplayer_mission` | Server: starts a mission on a scene. | same | `0x104abca` | `0x100aba526` | `0x5207ed` |
| 473 | `server_add_message_to_log` | No effect on any platform. | no effect | `0x102b430` | `0x100adcd5d` | `0x53a3d1` |
| 475 | `server_get_renaming_server_allowed` | Stores whether the server may be renamed. | same | `0x104aba5` | `0x100ad35bb` | `0x52084e` |
| 476 | `server_get_changing_game_type_allowed` | Stores whether the game type may be changed. | same | `0x104ab80` | `0x100ad0878` | `0x520858` |
| 477 | `server_set_anti_cheat` | Turns Valve Anti-Cheat on or off. No effect on macOS. | **different** | `0x104ab50` | `0x100adcd5d` | `0x520dc9` |
| 478 | `server_get_combat_speed` | Stores the server's combat speed. | same | `0x104cfe8` | `0x100ad2cfa` | `0x520862` |
| 479 | `server_set_combat_speed` | Sets the server's combat speed, 0 to 4. | same | `0x104cfa0` | `0x100aba841` | `0x520879` |
| 480 | `server_get_friendly_fire` | Stores whether ranged friendly fire is on. | same | `0x104cf68` | `0x100ad3ede` | `0x5208d7` |
| 481 | `server_set_friendly_fire` | Turns ranged friendly fire on or off. | same | `0x104cf38` | `0x100ad44d7` | `0x5208ee` |
| 482 | `server_get_control_block_dir` | Stores the blocking control: 0 automatic, 1 mouse movement. | same | `0x104cf00` | `0x100abb018` | `0x52092f` |
| 483 | `server_set_control_block_dir` | Sets the blocking control. | same | `0x104ceb8` | `0x100ad4ed2` | `0x520946` |
| 484 | `server_set_password` | Sets the server's password. | same | `0x104ce38` | `0x100ab9ca7` | `0x5209a4` |
| 485 | `server_get_add_to_game_servers_list` | Stores whether the server appears in the public list. | same | `0x104cdfe` | `0x100ad085f` | `0x520a25` |
| 486 | `server_set_add_to_game_servers_list` | Shows or hides the server in the public list. | same | `0x104d4e8` | `0x100ad11ab` | `0x520a3c` |
| 487 | `server_get_ghost_mode` | Stores the spectator mode, 0 to 3. | same | `0x104d4b0` | `0x100abaf8c` | `0x520a69` |
| 488 | `server_set_ghost_mode` | Sets the spectator mode, 0 to 3. | same | `0x104d328` | `0x100abb409` | `0x520a80` |
| 489 | `server_set_name` | Sets the server's name, if renaming is allowed. | same | `0x104d288` | `0x100ad2fa4` | `0x520ade` |
| 490 | `server_get_max_num_players` | Stores the highest number of players. | same | `0x1047ff0` | `0x100ad4cc4` | `0x520bb5` |
| 491 | `server_set_max_num_players` | Sets the highest number of players, 2 to 200. | same | `0x1047fb0` | `0x100ace2df` | `0x520bcc` |
| 492 | `server_set_welcome_message` | Sets the welcome message. | same | `0x1047f00` | `0x100ad5141` | `0x520c17` |
| 493 | `server_get_melee_friendly_fire` | Stores whether melee friendly fire is on. | same | `0x1047ec4` | `0x100ad5015` | `0x520caa` |
| 494 | `server_set_melee_friendly_fire` | Turns melee friendly fire on or off. | same | `0x104a370` | `0x100ace8dd` | `0x520cc1` |
| 495 | `server_get_friendly_fire_damage_self_ratio` | Stores the share of friendly-fire damage that returns to the attacker, in percent. | same | `0x104a338` | `0x100ab9993` | `0x520d02` |
| 496 | `server_set_friendly_fire_damage_self_ratio` | Sets that share, 0 to 100. | same | `0x104a308` | `0x100aba46f` | `0x520d19` |
| 497 | `server_get_friendly_fire_damage_friend_ratio` | Stores the share of friendly-fire damage the victim takes, in percent. | same | `0x104a2d0` | `0x100ad51c1` | `0x520d5a` |
| 498 | `server_set_friendly_fire_damage_friend_ratio` | Sets that share, 0 to 100. | same | `0x104a2a0` | `0x100ad06e9` | `0x520d71` |
| 499 | `server_get_anti_cheat` | Stores the anti-cheat setting. | same | `0x104a268` | `0x100aba5b1` | `0x520db2` |
| 500 | `troop_set_slot` | Writes a value into a numbered slot of the troop. | same | `0x104a1d8` | `0x100ac292c` | `0x520e0a` |
| 501 | `party_set_slot` | Writes a value into a numbered slot of the party. | same | `0x104a148` | `0x100ad0777` | `0x520e83` |
| 502 | `faction_set_slot` | Writes a value into a numbered slot of the faction. | same | `0x104a0b8` | `0x100ad2af2` | `0x520efd` |
| 503 | `scene_set_slot` | Writes a value into a numbered slot of the scene. | same | `0x104a028` | `0x100ad367c` | `0x520f76` |
| 504 | `party_template_set_slot` | Writes a value into a numbered slot of the party template. | same | `0x1049fa0` | `0x100ad36c9` | `0x520fee` |
| 505 | `agent_set_slot` | Writes a value into a numbered slot of the agent. | same | `0x1049ef0` | `0x100ad355b` | `0x521061` |
| 506 | `quest_set_slot` | Writes a value into a numbered slot of the quest. | same | `0x1049e60` | `0x100ad38f8` | `0x5210d8` |
| 507 | `item_set_slot` | Writes a value into a numbered slot of the item kind. | same | `0x1049dd8` | `0x100ad4724` | `0x521150` |
| 508 | `player_set_slot` | Writes a slot of a player. | same | `0x1049d50` | `0x100ab99f9` | `0x5211c3` |
| 509 | `team_set_slot` | Writes a slot of a team, 0 to 7. | same | `0x1049cd0` | `0x100abc5eb` | `0x52122f` |
| 510 | `scene_prop_set_slot` | Writes a slot of a scene prop instance. | same | `0x104a764` | `0x100ad13f6` | `0x5212ab` |
| 520 | `troop_get_slot` | Reads a numbered slot of the troop. A slot never written gives 0. | same | `0x104a6e0` | `0x100abbe02` | `0x521325` |
| 521 | `party_get_slot` | Reads a numbered slot of the party. A slot never written gives 0. | same | `0x104a656` | `0x100ab9aec` | `0x52138f` |
| 522 | `faction_get_slot` | Reads a numbered slot of the faction. A slot never written gives 0. | same | `0x104a5d2` | `0x100ab9c49` | `0x5213f0` |
| 523 | `scene_get_slot` | Reads a numbered slot of the scene. A slot never written gives 0. | same | `0x104a54e` | `0x100abda16` | `0x52145b` |
| 524 | `party_template_get_slot` | Reads a numbered slot of the party template. A slot never written gives 0. | same | `0x104a4d1` | `0x100ad4b3f` | `0x5214c6` |
| 525 | `agent_get_slot` | Reads a numbered slot of the agent. A slot never written gives 0. | same | `0x104a424` | `0x100ad370f` | `0x521533` |
| 526 | `quest_get_slot` | Reads a numbered slot of the quest. A slot never written gives 0. | same | `0x104a3a0` | `0x100ab9beb` | `0x5215a5` |
| 527 | `item_get_slot` | Reads a numbered slot of the item kind. A slot never written gives 0. | same | `0x104a9bd` | `0x100ad1732` | `0x521619` |
| 528 | `player_get_slot` | Reads a slot of a player. | same | `0x104a930` | `0x100ad2a9b` | `0x521686` |
| 529 | `team_get_slot` | Reads a slot of a team. | same | `0x104a8c0` | `0x100abc345` | `0x5216ed` |
| 530 | `scene_prop_get_slot` | Reads a slot of a scene prop instance. | same | `0x104a810` | `0x100abc2d1` | `0x52176d` |
| 540 | `troop_slot_eq` | Condition: the slot of the troop equals the value. | same | `0x104aa98` | `0x100ad2e5c` | `0x5217e2` |
| 541 | `party_slot_eq` | Condition: the slot of the party equals the value. | same | `0x104aa3a` | `0x100ad3e70` | `0x521873` |
| 542 | `faction_slot_eq` | Condition: the slot of the faction equals the value. | same | `0x104aaf0` | `0x100ac6105` | `0x5218e8` |
| 543 | `scene_slot_eq` | Condition: the slot of the scene equals the value. | same | `0x1040bb8` | `0x100ad27c5` | `0x52195b` |
| 544 | `party_template_slot_eq` | Condition: the slot of the party template equals the value. | same | `0x104b858` | `0x100ace906` | `0x5219cf` |
| 545 | `agent_slot_eq` | Condition: the slot of the agent equals the value. | same | `0x104b7d0` | `0x100abb681` | `0x521a3d` |
| 546 | `quest_slot_eq` | Condition: the slot of the quest equals the value. | same | `0x104b770` | `0x100ac9376` | `0x521aaf` |
| 547 | `item_slot_eq` | Condition: the slot of the item kind equals the value. | same | `0x104b718` | `0x100aca838` | `0x521b23` |
| 548 | `player_slot_eq` | Condition: a player's slot equals a value. | same | `0x104b6b8` | `0x100abeb02` | `0x521b91` |
| 549 | `team_slot_eq` | Condition: a team's slot equals a value. | same | `0x104b660` | `0x100ad4f6f` | `0x521bf8` |
| 550 | `scene_prop_slot_eq` | Condition: a prop instance's slot equals a value. | same | `0x104b5d0` | `0x100ac2c03` | `0x521c6f` |
| 560 | `troop_slot_ge` | Condition: the slot of the troop is greater than or equal to the value. | same | `0x104b570` | `0x100ad339e` | `0x521ce4` |
| 561 | `party_slot_ge` | Condition: the slot of the party is greater than or equal to the value. | same | `0x104b9c0` | `0x100ab9fd3` | `0x521d7b` |
| 562 | `faction_slot_ge` | Condition: the slot of the faction is greater than or equal to the value. | same | `0x104b960` | `0x100abc186` | `0x521df0` |
| 563 | `scene_slot_ge` | Condition: the slot of the scene is greater than or equal to the value. | same | `0x104b900` | `0x100ac2e85` | `0x521e63` |
| 564 | `party_template_slot_ge` | Condition: the slot of the party template is greater than or equal to the value. | same | `0x104b8b0` | `0x100ad0451` | `0x521ed7` |
| 565 | `agent_slot_ge` | Condition: the slot of the agent is greater than or equal to the value. | same | `0x104bad0` | `0x100ad4a71` | `0x521f45` |
| 566 | `quest_slot_ge` | Condition: the slot of the quest is greater than or equal to the value. | same | `0x104ba20` | `0x100abbb6b` | `0x521fb7` |
| 567 | `item_slot_ge` | Condition: the slot of the item kind is greater than or equal to the value. | same | `0x104ba80` | `0x100ad1a27` | `0x52202b` |
| 568 | `player_slot_ge` | Condition: a player's slot is at least a value. | same | `0x1042da8` | `0x100abdac0` | `0x522099` |
| 569 | `team_slot_ge` | Condition: a team's slot is at least a value. | same | `0x1042d50` | `0x100aba87f` | `0x522100` |
| 570 | `scene_prop_slot_ge` | Condition: a prop instance's slot is at least a value. | same | `0x1042cb0` | `0x100abae64` | `0x522177` |
| 599 | `play_sound_at_position` | Plays a sound at a position. | same | `0x1042bf0` | `0x100ac3eca` | `0x5221ec` |
| 600 | `play_sound` | Plays a sound that is heard everywhere at the same volume. | same | `0x1042b40` | `0x100aba0fb` | `0x52229e` |
| 601 | `play_track` | Starts a music track. The options say how the current track gives way. | same | `0x1042b00` | `0x100ad4fda` | `0x522394` |
| 602 | `play_cue_track` | Starts a music track at once, over the current one. | same | `0x1042ad9` | `0x100abcf77` | `0x5223eb` |
| 603 | `music_set_situation` | Sets the situation from which the game picks music, such as travel or fight. | same | `0x1042ac4` | `0x100ab9a3f` | `0x52240f` |
| 604 | `music_set_culture` | Sets the culture from which the game picks music. | same | `0x1042ab2` | `0x100ababef` | `0x52241f` |
| 609 | `stop_all_sounds` | Stops all sounds that are playing. | same | `0x1042a94` | `0x100ad2e44` | `0x52242f` |
| 615 | `store_last_sound_channel` | Stores the channel of the last sound played. | same | `0x1042a68` | `0x100ad4cdd` | `0x522459` |
| 616 | `stop_sound_channel` | Stops the sound on a channel. | same | `0x1042a40` | `0x100ad04d1` | `0x522469` |
| 700 | `copy_position` | Copies one position register to another. | same | `0x10429e0` | `0x100ad4e0a` | `0x52248e` |
| 701 | `init_position` | Resets a position to the origin, without rotation and with a scale of 1. | same | `0x1042940` | `0x100ad4825` | `0x5224e2` |
| 702 | `get_trigger_object_position` | Stores the position of the object that runs the current trigger. | same | `0x10428f0` | `0x100ac88cf` | `0x522522` |
| 705 | `get_angle_between_positions` | Stores the angle from one position to another, in degrees, relative to the first one's direction. | same | `0x1042820` | `0x100ad35c7` | `0x522545` |
| 707 | `position_has_line_of_sight_to_position` | Condition: nothing in the scene lies between two positions. | same | `0x104278e` | `0x100ad4020` | `0x5225c8` |
| 710 | `get_distance_between_positions` | Stores the distance between two positions, multiplied by the fixed-point multiplier. | same | `0x104d1f7` | `0x100ad18b4` | `0x52264c` |
| 711 | `get_distance_between_positions_in_meters` | Stores the distance in whole metres. | same | `0x104d1c2` | `0x100abf654` | `0x5226ba` |
| 712 | `get_sq_distance_between_positions` | Stores the squared distance: m² × 100. | same | `0x104d18d` | `0x100ad4786` | `0x522723` |
| 713 | `get_sq_distance_between_positions_in_meters` | Stores the squared distance between two positions, in square metres. | same | `0x104d158` | `0x100abde90` | `0x522792` |
| 714 | `position_is_behind_position` | Condition: the first position lies behind the second. Number 713 in 1.011. | same | `0x104c3b5` | `0x100ad10a4` | `0x522856` |
| 715 | `get_sq_distance_between_position_heights` | Stores the squared difference in height between two positions. | same | `0x104c380` | `0x100ab9f2e` | `0x5227fa` |
| 716 | `position_transform_position_to_parent` | Converts a position given relative to an anchor into world coordinates. | same | `0x104c2e0` | `0x100ac0b41` | `0x5228d7` |
| 717 | `position_transform_position_to_local` | World position to local position. Number 716 in 1.011. | same | `0x104c240` | `0x100ad3945` | `0x52294d` |
| 718 | `position_copy_rotation` | Copies only the rotation of a position. | same | `0x104d3d0` | `0x100abeccd` | `0x5229c3` |
| 719 | `position_copy_origin` | Copies only the coordinates of a position. | same | `0x104d370` | `0x100ab9b83` | `0x522a17` |
| 720 | `position_move_x` | Moves a position along its own x axis, or along the world axis when the last parameter is 1. In centimetres. | same | `0x104d080` | `0x100ad3dad` | `0x522a56` |
| 721 | `position_move_y` | Moves a position along its own y axis, or along the world axis when the last parameter is 1. In centimetres. | same | `0x104d020` | `0x100ad4c00` | `0x522ad1` |
| 722 | `position_move_z` | Moves a position along its own z axis, or along the world axis when the last parameter is 1. In centimetres. | same | `0x1049b48` | `0x100abc526` | `0x522b4c` |
| 723 | `position_rotate_x` | Turns a position around its x axis by a whole number of degrees. | same | `0x1049af0` | `0x100ad458d` | `0x522bc7` |
| 724 | `position_rotate_y` | Turns a position around its y axis by a whole number of degrees. | same | `0x104d22c` | `0x100ad3ef7` | `0x522c06` |
| 725 | `position_rotate_z` | Turns a position around its z axis, or around the world axis when the last parameter is 1, by a whole number of degrees. | same | `0x1049a51` | `0x100abbc5c` | `0x522cab` |
| 726 | `position_get_x` | Stores the x coordinate, multiplied by the fixed-point multiplier. | same | `0x104be90` | `0x100aba041` | `0x522d56` |
| 727 | `position_get_y` | Stores the y coordinate, multiplied by the fixed-point multiplier. | same | `0x104be08` | `0x100abd28d` | `0x522d94` |
| 728 | `position_get_z` | Stores the z coordinate, multiplied by the fixed-point multiplier. | same | `0x104bd80` | `0x100aba4e8` | `0x522dd2` |
| 729 | `position_set_x` | Sets the x coordinate from a fixed-point value. | same | `0x104bd30` | `0x100ac1708` | `0x522e10` |
| 730 | `position_set_y` | Sets the y coordinate from a fixed-point value. | same | `0x104bce0` | `0x100abee5d` | `0x522e4f` |
| 731 | `position_set_z` | Sets the z coordinate from a fixed-point value. | same | `0x104bc90` | `0x100ad4a26` | `0x522e8e` |
| 734 | `position_rotate_z_floating` | Rotates about the z axis by a fixed-point angle. | same | `0x104bbe0` | `0x100abb61c` | `0x522ecd` |
| 735 | `position_get_scale_x` | Stores the scale along x, multiplied by the fixed-point multiplier. | same | `0x104bb58` | `0x100abb509` | `0x522f14` |
| 736 | `position_get_scale_y` | Stores the scale along y, multiplied by the fixed-point multiplier. | same | `0x104c080` | `0x100ad4c7a` | `0x522f3b` |
| 737 | `position_get_scale_z` | Stores the scale along z, multiplied by the fixed-point multiplier. | same | `0x104bff8` | `0x100ac9d24` | `0x522f62` |
| 738 | `position_rotate_x_floating` | Rotates about the x axis by a fixed-point angle. | same | `0x104bf90` | `0x100ad4d2d` | `0x522c45` |
| 739 | `position_rotate_y_floating` | Rotates about the y axis by a fixed-point angle. | same | `0x104bf18` | `0x100abdf22` | `0x522c6e` |
| 740 | `position_get_rotation_around_z` | Stores the direction the position faces, in degrees around the z axis. | same | `0x104c1a0` | `0x100acd1d3` | `0x522f89` |
| 741 | `position_normalize_origin` | Stores the distance of the position from the origin and scales the coordinates to a length of 1. | same | `0x104c108` | `0x100ad4697` | `0x522fe2` |
| 742 | `position_get_rotation_around_x` | Stores the rotation about the x axis in degrees. | same | `0x102fe50` | `0x100abbff6` | `0x52302d` |
| 743 | `position_get_rotation_around_y` | Stores the rotation about the y axis in degrees. | same | `0x102fd60` | `0x100acfe16` | `0x5230f1` |
| 744 | `position_set_scale_x` | Writes the scale along x (the first element of the rotation). | same | `0x1048d30` | `0x100abb8b3` | `0x5231bf` |
| 745 | `position_set_scale_y` | Writes the scale along y. | same | `0x1048ce0` | `0x100ad4bb5` | `0x5231fe` |
| 746 | `position_set_scale_z` | Writes the scale along z. | same | `0x1048c90` | `0x100ad450c` | `0x52323d` |
| 750 | `position_get_screen_projection` | During a mission: stores where a position appears on the screen. | same | `0x1048ba7` | `0x100aba98e` | `0x52327c` |
| 751 | `mouse_get_world_projection` | During a mission or on the campaign map: stores the camera position and the point under the mouse far behind the scene. | same | `0x1048a30` | `0x100acfc46` | `0x52331b` |
| 791 | `position_set_z_to_ground_level` | Sets the height of the position to the ground of the current scene. | same | `0x1048978` | `0x100acb0cc` | `0x5233da` |
| 792 | `position_get_distance_to_terrain` | Stores the height above the terrain, fixed point. | same | `0x1048d80` | `0x100ad3fc8` | `0x52348a` |
| 793 | `position_get_distance_to_ground_level` | Stores the height above the ground, props included, fixed point. | same | `0x10488a0` | `0x100acf787` | `0x5234d1` |
| 900 | `start_presentation` | Opens a presentation, a screen defined by the module. | same | `0x1048e70` | `0x100ad4b10` | `0x523502` |
| 901 | `start_background_presentation` | Opens a presentation that stays behind the current screen. | same | `0x1048e30` | `0x100ad2a60` | `0x523547` |
| 902 | `presentation_set_duration` | Sets how long the current presentation stays open, in hundredths of a second. | same | `0x1048b78` | `0x100abbbc9` | `0x52357d` |
| 903 | `is_presentation_active` | Condition: the presentation is showing. | same | `0x1048b10` | `0x100abe1a1` | `0x52359c` |
| 910 | `create_text_overlay` | Creates a text and stores the number of the overlay. | same | `0x104878b` | `0x100abaa41` | `0x52363b` |
| 911 | `create_mesh_overlay` | Creates a picture from a mesh and stores the number of the overlay. | same | `0x1048738` | `0x100acf5a9` | `0x5236ed` |
| 912 | `create_button_overlay` | Creates a text button and stores the number of the overlay. | same | `0x1048658` | `0x100ab9d40` | `0x523724` |
| 913 | `create_image_button_overlay` | Creates a button from two meshes, one for normal and one for pressed, and stores the number of the overlay. | same | `0x10485e8` | `0x100abb862` | `0x5237d6` |
| 914 | `create_slider_overlay` | Creates a slider with a lowest and a highest value and stores the number of the overlay. | same | `0x10485a4` | `0x100abd54a` | `0x52382b` |
| 915 | `create_progress_overlay` | Creates a progress bar with a lowest and a highest value and stores the number of the overlay. | same | `0x1048560` | `0x100abea03` | `0x523849` |
| 916 | `create_combo_button_overlay` | Creates a drop-down list and stores the number of the overlay. | same | `0x1048528` | `0x100ac03dc` | `0x523867` |
| 917 | `create_text_box_overlay` | Creates a field for typing text and stores the number of the overlay. | same | `0x10484f0` | `0x100ac5465` | `0x523897` |
| 918 | `create_check_box_overlay` | Creates a check box from two meshes, off and on, and stores the number of the overlay. | same | `0x1048468` | `0x100ad0c27` | `0x5238af` |
| 919 | `create_simple_text_box_overlay` | Creates a plain text box. | same | `0x1048430` | `0x100aba302` | `0x523904` |
| 920 | `overlay_set_text` | Replaces the text of an overlay. | same | `0x1048360` | `0x100acbcf0` | `0x52391c` |
| 921 | `overlay_set_color` | Sets the colour of an overlay. | same | `0x1048320` | `0x100ac0a62` | `0x5239c8` |
| 922 | `overlay_set_alpha` | Sets the opacity of an overlay. | same | `0x10482e0` | `0x100ac96d4` | `0x5239f7` |
| 923 | `overlay_set_hilight_color` | Sets the colour used while the pointer is over the overlay. | same | `0x10482a0` | `0x100ab9e11` | `0x523a26` |
| 924 | `overlay_set_hilight_alpha` | Sets the opacity used while the pointer is over the overlay. | same | `0x1048260` | `0x100ad43e2` | `0x523a55` |
| 925 | `overlay_set_size` | Sets the size of an overlay from the x and y of a position. | same | `0x1048200` | `0x100abccbd` | `0x523a84` |
| 926 | `overlay_set_position` | Places an overlay at the x and y of a position. | same | `0x10481a0` | `0x100abb319` | `0x523ad4` |
| 927 | `overlay_set_val` | Sets the value of a slider, list, check box or similar overlay. | same | `0x1048158` | `0x100acd4d2` | `0x523b24` |
| 928 | `overlay_set_boundaries` | Sets the lowest and highest value of a slider or similar overlay. | same | `0x1048110` | `0x100ad14a9` | `0x523b53` |
| 929 | `overlay_set_area_size` | Sets the size of the visible area of a scrolling container. | same | `0x1048028` | `0x100ac86a6` | `0x523b87` |
| 930 | `overlay_set_mesh_rotation` | Rotates the mesh of an overlay by the angles in a position. | same | `0x10493f0` | `0x100aba17d` | `0x523bbf` |
| 931 | `overlay_add_item` | Adds an entry to a drop-down list or list box. | same | `0x1049320` | `0x100abe61b` | `0x523bf6` |
| 932 | `overlay_animate_to_color` | Changes the colour of an overlay gradually over the given time in milliseconds. | same | `0x1049270` | `0x100ac6cdb` | `0x523c9b` |
| 933 | `overlay_animate_to_alpha` | Changes the opacity of an overlay gradually over the given time in milliseconds. | same | `0x10491c0` | `0x100acac34` | `0x523ce0` |
| 934 | `overlay_animate_to_highlight_color` | Changes the highlight colour of an overlay gradually over the given time in milliseconds. | same | `0x1049110` | `0x100acbc9b` | `0x523d25` |
| 935 | `overlay_animate_to_highlight_alpha` | Changes the highlight opacity of an overlay gradually over the given time in milliseconds. | same | `0x1049060` | `0x100acd922` | `0x523d6a` |
| 936 | `overlay_animate_to_size` | Changes the size of an overlay gradually over the given time in milliseconds. | same | `0x1048f90` | `0x100ad1e7b` | `0x523daf` |
| 937 | `overlay_animate_to_position` | Moves an overlay gradually over the given time in milliseconds. | same | `0x1048ec0` | `0x100aba07f` | `0x523e15` |
| 938 | `create_image_button_overlay_with_tableau_material` | Creates an image button whose picture is drawn by a tableau, and stores the number of the overlay. | same | `0x1049670` | `0x100ac2840` | `0x523e7b` |
| 939 | `create_mesh_overlay_with_tableau_material` | Creates a picture drawn by a tableau, and stores the number of the overlay. | same | `0x10495f0` | `0x100abacd4` | `0x523ee0` |
| 940 | `create_game_button_overlay` | Creates a button in the style of the game's own menus and stores the number of the overlay. | same | `0x1049518` | `0x100abab24` | `0x523f45` |
| 941 | `create_in_game_button_overlay` | Creates a button in the style of the battle screen. | same | `0x1049440` | `0x100ac4900` | `0x523ff2` |
| 942 | `create_number_box_overlay` | Creates a number box with limits. | same | `0x1049728` | `0x100abc465` | `0x52409f` |
| 943 | `create_listbox_overlay` | Creates a list box. | same | `0x10496f0` | `0x100ac72a1` | `0x52467e` |
| 944 | `create_mesh_overlay_with_item_id` | Shows the mesh of an item. | same | `0x1041450` | `0x100abd2cb` | `0x5240bd` |
| 945 | `set_container_overlay` | New overlays go into this container; -1 resets it. | same | `0x1041428` | `0x100ad04a8` | `0x5240f4` |
| 946 | `overlay_get_position` | Stores an overlay's position. Declared in the 1.011 header, but not implemented there. | same | `0x1041360` | `0x100ad1789` | `0x524131` |
| 947 | `overlay_set_display` | Shows or hides an overlay. | same | `0x1041300` | `0x100ac8978` | `0x52417c` |
| 948 | `create_combo_label_overlay` | Creates a drop-down label. | same | `0x10413f0` | `0x100aba5ca` | `0x52387f` |
| 949 | `overlay_obtain_focus` | Gives a text box the input focus. | same | `0x1041170` | `0x100ac3341` | `0x5241c1` |
| 950 | `overlay_set_tooltip` | Sets an overlay's tooltip. | same | `0x1041238` | `0x100ad1ab0` | `0x5241f3` |
| 951 | `overlay_set_container_overlay` | Puts an existing overlay into a container; -1 takes it out. | same | `0x10411c0` | `0x100aba3e5` | `0x52429f` |
| 952 | `overlay_set_additional_render_height` | Raises an overlay above others by a height. | same | `0x10410b8` | `0x100abdd02` | `0x524308` |
| 956 | `overlay_set_material` | Sets the material of an overlay's meshes. | same | `0x1040fa8` | `0x100ad0504` | `0x524373` |
| 960 | `show_object_details_overlay` | Shows or hides the names of objects on the ground. | same | `0x1040f80` | `0x100abbdda` | `0x524490` |
| 970 | `show_item_details` | Shows an item's description window at a position. | same | `0x1040efa` | `0x100ad490c` | `0x5244c1` |
| 971 | `close_item_details` | Closes the description window. | same | `0x1040e60` | `0x100aba165` | `0x5245bc` |
| 972 | `show_item_details_with_modifier` | The same as 970, with an item modifier. | same | `0x1040dc0` | `0x100ac017d` | `0x5245cf` |
| 980 | `context_menu_add_item` | Adds an entry to the context menu being built, with a value that is passed on when it is chosen. | same | `0x1040cd7` | `0x100abb547` | `0x524696` |
| 985 | `auto_save` | Saves the game automatically. | same | `0x1040c84` | `0x100ac178e` | `0x524751` |
| 988 | `allow_ironman` | Allows or forbids the "no quitting without saving" mode. | same | `0x1040c6b` | `0x100abbd81` | `0x5247ad` |
| 990 | `get_average_game_difficulty` | Stores the overall difficulty worked out from the player's settings. | same | `0x1040c30` | `0x100acc8f7` | `0x5247be` |
| 991 | `get_level_boundary` | Stores the experience needed for a level, 0 to 63, including `level_boundary_multiplier`. | same | `0x1047e18` | `0x100ad07ec` | `0x5247de` |
| 1003 | `all_enemies_defeated` | Condition: no enemy is left, for at least the given time. | same | `0x1047d78` | `0x100ac7988` | `0x524830` |
| 1004 | `race_completed_by_player` | Recognized, does nothing. | no effect | `0x102b430` | `0x100adcd5d` | `0x53a3d1` |
| 1005 | `num_active_teams_le` | Condition: at most the given number of teams still have living members. | same | `0x1047c31` | `0x100abac00` | `0x524845` |
| 1006 | `main_hero_fallen` | Condition: the player character has fallen. | same | `0x1047bf8` | `0x100acbe98` | `0x524873` |
| 1019 | `finish_party_battle_mode` | Ends the mode set with `set_party_battle_mode` (1020). | same | `0x1047bec` | `0x100aba463` | `0x524887` |
| 1020 | `set_party_battle_mode` | Marks the current mission as a battle between parties, so that casualties count. | same | `0x1047be0` | `0x100ac3623` | `0x524893` |
| 1021 | `set_camera_follow_party` | Makes the map camera follow the given party. | same | `0x1047ba7` | `0x100ad489f` | `0x52489f` |
| 1025 | `start_map_conversation` | Starts a conversation with the given troop on the campaign map. | same | `0x1047b70` | `0x100acc917` | `0x5248d5` |
| 1030 | `rest_for_hours` | Lets the given number of hours pass, with an optional speed and whether the party can be attacked. The player cannot interrupt it. | same | `0x1047af0` | `0x100ac554f` | `0x524911` |
| 1031 | `rest_for_hours_interactive` | Lets the given number of hours pass, with an optional speed and whether the party can be attacked. The player can interrupt it. | same | `0x1047a70` | `0x100acd26c` | `0x5249c7` |
| 1062 | `add_xp_to_troop` | Gives experience to a troop, the player by default. | same | `0x1047a40` | `0x100abb3d9` | `0x5249fb` |
| 1063 | `add_gold_as_xp` | Turns an amount of gold into experience for a troop, the player by default. | same | `0x10479c7` | `0x100aba923` | `0x524a2a` |
| 1064 | `add_xp_as_reward` | Shares experience between the player and the party as a reward. | same | `0x10479b0` | `0x100ac7ddd` | `0x524a3b` |
| 1070 | `add_gold_to_party` | Adds gold to the party's own purse. | same | `0x1047950` | `0x100ac6a2a` | `0x524a4c` |
| 1080 | `set_party_creation_random_limits` | Limits the random share of troops for parties created afterwards, in percent. | same | `0x10478e0` | `0x100abb0b9` | `0x524a99` |
| 1090 | `add_info_page_note_tableau_mesh` | Sets the picture of an information page. | same | `0x1047888` | `0x100ac4a98` | `0x525108` |
| 1091 | `add_info_page_note_from_dialog` | In a dialogue: adds the sentence to an information page. Checks the page number against the number of troops. | same | `0x10476f0` | `0x100acbf10` | `0x5256e8` |
| 1092 | `add_info_page_note_from_sreg` | Adds a string to an information page, lines 0 to 15. | same | `0x10475c0` | `0x100acb573` | `0x525be6` |
| 1095 | `troop_set_note_available` | Shows or hides a troop in the notes. | same | `0x1047580` | `0x100ac8e51` | `0x524b17` |
| 1096 | `faction_set_note_available` | Shows or hides a faction in the notes. | same | `0x1047538` | `0x100ac2331` | `0x524b5e` |
| 1097 | `party_set_note_available` | Shows or hides a party in the notes. | same | `0x10474f0` | `0x100ac2979` | `0x524ba5` |
| 1098 | `quest_set_note_available` | Shows or hides a quest in the notes. | same | `0x10474a8` | `0x100acbecf` | `0x524beb` |
| 1100 | `spawn_around_party` | Creates a party from a template near another party and stores its number in reg0. | same | `0x10473ea` | `0x100ad4997` | `0x524c32` |
| 1103 | `set_spawn_radius` | Sets the radius within which parties are created afterwards. | same | `0x10473d0` | `0x100ad0846` | `0x524cb0` |
| 1104 | `display_debug_message` | No effect on any platform. | no effect | `0x102b430` | `0x100adcd5d` | `0x53a3d1` |
| 1105 | `display_log_message` | Shows a line in the message area and writes it to the log. | same | `0x10470a0` | `0x100ad20f4` | `0x524cbf` |
| 1106 | `display_message` | Shows a line in the message area. | same | `0x1046fb4` | `0x100abe855` | `0x524eab` |
| 1107 | `set_show_messages` | Turns the message area on or off. | same | `0x1046fa0` | `0x100ac1767` | `0x524f9d` |
| 1108 | `add_troop_note_tableau_mesh` | Puts a tableau picture on the troop's page in the notes. | same | `0x1046f48` | `0x100abb031` | `0x524fbb` |
| 1109 | `add_faction_note_tableau_mesh` | Puts a tableau picture on the faction's page in the notes. | same | `0x1046ef0` | `0x100ac8d99` | `0x52500e` |
| 1110 | `add_party_note_tableau_mesh` | Puts a tableau picture on the party's page in the notes. | same | `0x1046e9b` | `0x100ace4e7` | `0x525061` |
| 1111 | `add_quest_note_tableau_mesh` | Puts a tableau picture on the quest's page in the notes. | same | `0x104c8c8` | `0x100ad0b9d` | `0x5250b4` |
| 1112 | `add_quest_note_from_dialog` | Copies the current dialog line into a numbered note of the quest. | same | `0x104c730` | `0x100acdd80` | `0x525583` |
| 1113 | `add_quest_note_from_sreg` | Copies a string into a numbered note of the quest. | same | `0x104c608` | `0x100accb86` | `0x525aff` |
| 1114 | `add_troop_note_from_dialog` | Copies the current dialog line into a numbered note of the troop. | same | `0x104c470` | `0x100ad0712` | `0x52515c` |
| 1115 | `add_faction_note_from_dialog` | Copies the current dialog line into a numbered note of the faction. | same | `0x104cac0` | `0x100ad3e0b` | `0x5252c1` |
| 1116 | `add_party_note_from_dialog` | Copies the current dialog line into a numbered note of the party. | same | `0x104c920` | `0x100ac2cb9` | `0x525425` |
| 1117 | `add_troop_note_from_sreg` | Copies a string into a numbered note of the troop. | same | `0x104cc58` | `0x100abd936` | `0x52584c` |
| 1118 | `add_faction_note_from_sreg` | Copies a string into a numbered note of the faction. | same | `0x1049ba0` | `0x100aca46f` | `0x525933` |
| 1119 | `add_party_note_from_sreg` | Copies a string into a numbered note of the party. | same | `0x104b440` | `0x100abed76` | `0x525a1a` |
| 1120 | `tutorial_box` | Shows a text in a window with a title. The game waits until it is closed. | same | `0x104b270` | `0x100ad0668` | `0x525ccd` |
| 1121 | `question_box` | Asks a question with two answers. The answer reaches the trigger for question boxes. | same | `0x102b1b3` | `0x100ad1283` | `0x525dff` |
| 1122 | `tutorial_message` | Shows a hint on the screen, optionally with a colour and a time after which it closes. | same | `0x104b180` | `0x100aca205` | `0x525fdf` |
| 1123 | `tutorial_message_set_position` | Sets the position of the tutorial message, in thousandths. | same | `0x104cdbf` | `0x100abc1fb` | `0x5260ff` |
| 1124 | `tutorial_message_set_size` | Sets the size of the tutorial message, in thousandths. | same | `0x104cd80` | `0x100ad24f5` | `0x526124` |
| 1125 | `tutorial_message_set_center_justify` | Centres the tutorial message or not. | same | `0x1047eb0` | `0x100ac1753` | `0x526149` |
| 1126 | `tutorial_message_set_background` | Shows or hides the background of the tutorial message. | same | `0x1047e90` | `0x100abb447` | `0x526167` |
| 1130 | `set_tooltip_text` | Sets the text of the tooltip being shown. | same | `0x104b034` | `0x100aba8e3` | `0x5261bc` |
| 1170 | `reset_price_rates` | Sets the price rates of all items back to 100 percent. | same | `0x104aff0` | `0x100abcfda` | `0x526222` |
| 1171 | `set_price_rate_for_item` | Sets the price rate of one item, in percent. | same | `0x104afa6` | `0x100ad2942` | `0x526232` |
| 1172 | `set_price_rate_for_item_type` | Sets the price rate of one type of item, in percent. | same | `0x104af38` | `0x100ad2d7e` | `0x526275` |
| 1201 | `party_join` | The party in the current conversation or encounter joins the player's party. | same | `0x104b0aa` | `0x100ac4064` | `0x5262db` |
| 1202 | `party_join_as_prisoner` | The party in the current conversation or encounter becomes the player's prisoners. | same | `0x1049978` | `0x100ad05fe` | `0x5263a0` |
| 1203 | `troop_join` | The troop joins the player's party. | same | `0x1049870` | `0x100ace267` | `0x526467` |
| 1204 | `troop_join_as_prisoner` | The troop joins the player's prisoners. | same | `0x104976c` | `0x100ac62ee` | `0x52654e` |
| 1210 | `remove_member_from_party` | Removes one member of the given troop from a party, the player's by default. | same | `0x10305a8` | `0x100abc7d6` | `0x526624` |
| 1211 | `remove_regular_prisoners` | Removes all prisoners from the party except heroes. | same | `0x1030290` | `0x100ad416d` | `0x52674a` |
| 1215 | `remove_troops_from_companions` | Removes a number of the given troop from the player's companions. | same | `0x10304a0` | `0x100ad2823` | `0x526912` |
| 1216 | `remove_troops_from_prisoners` | Removes a number of the given troop from the player's prisoners. | same | `0x10301ac` | `0x100ad2ece` | `0x526a9a` |
| 1225 | `heal_party` | Heals every member of the party. | same | `0x1030040` | `0x100abcd84` | `0x526bf4` |
| 1230 | `disable_party` | Makes the party inactive: it leaves the map but still exists. | same | `0x1030000` | `0x100ad4658` | `0x526da4` |
| 1231 | `enable_party` | Makes an inactive party active again. | same | `0x102ffc0` | `0x100abcf9b` | `0x526de5` |
| 1232 | `remove_party` | Removes the party from the game. Not for parties that are fixed in the module. | same | `0x102ff90` | `0x100abadc2` | `0x526e26` |
| 1233 | `add_companion_party` | Creates a party for the given hero. | same | `0x1046b88` | `0x100acba58` | `0x526e50` |
| 1250 | `add_troop_to_site` | Places a troop at an entry point of a scene, for every later visit. | same | `0x1046b38` | `0x100ad3780` | `0x526f93` |
| 1251 | `remove_troop_from_site` | Removes a troop that was placed in a scene. | same | `0x1046af8` | `0x100abb0dd` | `0x526fd2` |
| 1261 | `modify_visitors_at_site` | Chooses the scene to which the following visitor operations apply. | same | `0x1046ad0` | `0x100abd73a` | `0x52700d` |
| 1262 | `reset_visitors` | Clears the visitors of the chosen scene. | same | `0x1046ce8` | `0x100ac9a31` | `0x527030` |
| 1263 | `set_visitor` | Puts one troop at a spawn record of the chosen scene, with an optional appearance code. | same | `0x1045cb8` | `0x100ad40ad` | `0x5270da` |
| 1264 | `set_visitors` | Puts a number of a troop at a spawn record of the chosen scene. | same | `0x1045ba8` | `0x100ad0303` | `0x52721d` |
| 1265 | `add_visitors_to_current_scene` | Adds troops to the scene that is running, with a team and a group. | same | `0x1045a10` | `0x100ad2620` | `0x527311` |
| 1266 | `scene_set_day_time` | Sets the hour of the scene, only in `ti_before_mission_start`. | same | `0x10469a8` | `0x100ac2f29` | `0x5274ca` |
| 1270 | `set_relation` | Sets the relation between two factions, from -100 to 100. | same | `0x1046740` | `0x100acd585` | `0x527520` |
| 1275 | `faction_set_name` | Renames the faction. | same | `0x1046668` | `0x100aca746` | `0x52781f` |
| 1276 | `faction_set_color` | Changes the colour of the faction. | same | `0x1046620` | `0x100abdfb9` | `0x5278cf` |
| 1277 | `faction_get_color` | Stores a faction's colour. | same | `0x1046a48` | `0x100ad38c0` | `0x527909` |
| 1280 | `start_quest` | Starts the quest for the player and records who gave it. | same | `0x10469f0` | `0x100aca6fc` | `0x527948` |
| 1281 | `complete_quest` | Completes the quest and concludes it. | same | `0x1046aa0` | `0x100abf6ed` | `0x5279ad` |
| 1282 | `succeed_quest` | Marks the quest as succeeded. | same | `0x10451f8` | `0x100abffd0` | `0x5279d7` |
| 1283 | `fail_quest` | Marks the quest as failed. | same | `0x1045750` | `0x100acfed7` | `0x527a01` |
| 1284 | `cancel_quest` | Cancels the quest. | same | `0x1045720` | `0x100ac9156` | `0x527a2b` |
| 1285 | `set_quest_progression` | Sets the progress of the quest, in percent. | same | `0x10456e0` | `0x100ad2e06` | `0x527a55` |
| 1286 | `conclude_quest` | Concludes the quest, whatever its result. | same | `0x10456b0` | `0x100ad3a29` | `0x527a8f` |
| 1290 | `setup_quest_text` | Loads the description of the quest, with its variables, for the quest screen. | same | `0x1045520` | `0x100ad1557` | `0x527ab9` |
| 1291 | `setup_quest_giver` | Sets the text that says who gave the quest. | same | `0x1045450` | `0x100ac830f` | `0x527bad` |
| 1300 | `start_encounter` | Starts an encounter with the given party. | same | `0x1045413` | `0x100abd1ff` | `0x527c5d` |
| 1301 | `leave_encounter` | Leaves the current encounter. | same | `0x1045400` | `0x100abb66e` | `0x527c8e` |
| 1302 | `encounter_attack` | Attacks in the current encounter. | same | `0x1046e88` | `0x100abd1ae` | `0x527c9f` |
| 1303 | `select_enemy` | Chooses which side of the encounter is the enemy. | same | `0x1046e5b` | `0x100acfe8a` | `0x527cb0` |
| 1304 | `set_passage_menu` | Sets the menu that the scene's passages lead to. | same | `0x1045e44` | `0x100acd8dc` | `0x527ce2` |
| 1305 | `auto_set_meta_mission_at_end_commited` | Clears the flag that ends the current mission sequence by itself. | same | `0x1045e38` | `0x100abc628` | `0x527d05` |
| 1307 | `end_current_battle` | Ends the battle in progress on the map. | same | `0x1046e00` | `0x100ac362f` | `0x527d11` |
| 1320 | `set_mercenary_source_party` | Sets the party from which mercenaries are hired. | same | `0x1046dd0` | `0x100ac9920` | `0x527d1d` |
| 1490 | `set_merchandise_modifier_quality` | Sets the quality of item modifiers for the goods created afterwards, 100 being normal. | same | `0x1046e0c` | `0x100aca54f` | `0x527d47` |
| 1492 | `reset_item_probabilities` | Sets the chance of every item to appear among goods to the given value. | same | `0x1044ef0` | `0x100acd900` | `0x527d9e` |
| 1493 | `set_item_probability_in_merchandise` | Sets the chance of one item to appear among goods. | same | `0x10459b8` | `0x100ad3b81` | `0x527de3` |
| 1501 | `troop_set_name` | Sets a troop's name. | same | `0x10458e0` | `0x100aca2b3` | `0x527ea8` |
| 1502 | `troop_set_plural_name` | Sets a troop's plural name. | same | `0x1045806` | `0x100acb653` | `0x527f4e` |
| 1503 | `troop_set_face_key_from_current_profile` | Copies the face of the current multiplayer profile to a troop. | same | `0x1045780` | `0x100abc885` | `0x527ff4` |
| 1505 | `troop_set_type` | Sets the skin of the troop, such as male or female. | same | `0x1045ec8` | `0x100ac8398` | `0x528117` |
| 1506 | `troop_get_type` | Stores the skin of the troop. | same | `0x1045e70` | `0x100acbc5f` | `0x528179` |
| 1507 | `troop_is_hero` | Condition: the troop is a hero. | same | `0x1045f40` | `0x100acd037` | `0x527e41` |
| 1508 | `troop_is_wounded` | Condition: the hero is wounded. | same | `0x10451a0` | `0x100ad11d0` | `0x527e7a` |
| 1509 | `troop_set_auto_equip` | Turns automatic equipping of the troop on or off. | same | `0x1045150` | `0x100abb2bb` | `0x5281ae` |
| 1510 | `troop_ensure_inventory_space` | Makes sure that the troop has at least the given number of free inventory slots, removing cheap goods if needed. | same | `0x1045120` | `0x100acf9c0` | `0x528236` |
| 1511 | `troop_sort_inventory` | Sorts the troop's inventory by type and value. | same | `0x10450e0` | `0x100ad1c1e` | `0x528265` |
| 1512 | `troop_add_merchandise` | Adds random goods of a type to the troop's inventory. | same | `0x10450a0` | `0x100ac6448` | `0x52829a` |
| 1513 | `troop_add_merchandise_with_faction` | Like 1512, but only with items the faction produces. | same | `0x1045048` | `0x100ad2b7e` | `0x5282d0` |
| 1515 | `troop_get_xp` | Stores the troop's experience. | same | `0x1044ff0` | `0x100abba95` | `0x528322` |
| 1516 | `troop_get_class` | Stores a troop's division, 0 to 8. | same | `0x1044f98` | `0x100ac1584` | `0x528358` |
| 1517 | `troop_set_class` | Sets a troop's division. | same | `0x1044f53` | `0x100ad0fd9` | `0x52838f` |
| 1520 | `troop_raise_attribute` | Raises an attribute of the troop. | same | `0x10465c0` | `0x100ac105b` | `0x5283ca` |
| 1521 | `troop_raise_skill` | Raises a skill of the troop. | same | `0x1046490` | `0x100ac1d9c` | `0x52843e` |
| 1522 | `troop_raise_proficiency` | Raises a weapon proficiency. The higher it already is, the less is gained. | **different** | `0x1046020` | `0x100ad3c16` | `0x5284b2` |
| 1523 | `troop_raise_proficiency_linear` | Raises a weapon proficiency by exactly the given amount. | same | `0x1045f88` | `0x100abc9a1` | `0x528534` |
| 1525 | `troop_add_proficiency_points` | Gives the troop unspent weapon points. | same | `0x10453a0` | `0x100abdd77` | `0x5285a8` |
| 1528 | `troop_add_gold` | Gives gold to the troop. | **different** | `0x1045360` | `0x100abdf7f` | `0x528631` |
| 1529 | `troop_remove_gold` | Takes gold from the troop. | same | `0x10452e8` | `0x100ac0bbb` | `0x52866c` |
| 1530 | `troop_add_item` | Adds an item to the troop's inventory, with an optional modifier. | same | `0x1045228` | `0x100acf867` | `0x5286de` |
| 1531 | `troop_remove_item` | Removes one item of the given kind from the troop. | same | `0x1046328` | `0x100ac3ce4` | `0x528782` |
| 1532 | `troop_clear_inventory` | Empties the troop's inventory. | same | `0x10462d2` | `0x100acf633` | `0x528881` |
| 1533 | `troop_equip_items` | Makes the troop put on the best items it has. | same | `0x1046448` | `0x100acd490` | `0x5288bc` |
| 1534 | `troop_inventory_slot_set_item_amount` | Sets the amount left in an inventory slot, for example of food or ammunition. | same | `0x1045d70` | `0x100ac3220` | `0x5288f9` |
| 1535 | `troop_add_items` | Adds a number of items to the troop's inventory. | same | `0x10461c8` | `0x100abc634` | `0x528b4a` |
| 1536 | `troop_remove_items` | Removes a number of items from the troop. | same | `0x1046088` | `0x100abb1b4` | `0x528c5f` |
| 1537 | `troop_inventory_slot_get_item_amount` | Stores the amount left in an inventory slot. | same | `0x1040b00` | `0x100abcc69` | `0x5289f3` |
| 1538 | `troop_inventory_slot_get_item_max_amount` | Stores the full amount of the item in an inventory slot. | same | `0x1040a50` | `0x100ad122f` | `0x528a9f` |
| 1539 | `troop_loot_troop` | Moves items from one troop to another as loot, with the given chance for each. | same | `0x1043e38` | `0x100ad301a` | `0x528d82` |
| 1540 | `troop_get_inventory_capacity` | Stores the number of inventory slots of the troop. | same | `0x1043dd0` | `0x100ad203d` | `0x52905b` |
| 1541 | `troop_get_inventory_slot` | Stores the item in an inventory slot, -1 if it is empty. | same | `0x1043fbc` | `0x100acbae2` | `0x529092` |
| 1542 | `troop_get_inventory_slot_modifier` | Stores the modifier of the item in an inventory slot. | **different** | `0x1043c20` | `0x100ac351d` | `0x52912c` |
| 1543 | `troop_set_inventory_slot` | Puts an item into an inventory slot. | same | `0x1043b80` | `0x100ac54fb` | `0x5291d7` |
| 1544 | `troop_set_inventory_slot_modifier` | Sets the modifier of the item in an inventory slot. | same | `0x1043ae0` | `0x100ad2989` | `0x529285` |
| 1550 | `troop_set_faction` | Moves the troop to another faction. | same | `0x1043a88` | `0x100ad19d6` | `0x529333` |
| 1555 | `troop_set_age` | Sets the age of a troop's face, 0 to 99. | same | `0x1043a1f` | `0x100ac2559` | `0x529386` |
| 1560 | `troop_set_health` | Sets the health of a hero, in percent. | same | `0x1043d40` | `0x100ad29dd` | `0x52940f` |
| 1561 | `troop_get_upgrade_troop` | Stores the troop that this one upgrades to, first or second path. 0 if there is none. | same | `0x1043cd0` | `0x100ac087f` | `0x529523` |
| 1570 | `item_get_type` | Stores the type of the item, such as horse or bow. | same | `0x1044068` | `0x100abad90` | `0x5295c8` |
| 1601 | `party_get_num_companions` | Stores the number of members of the party, heroes included. | same | `0x1043998` | `0x100abadf5` | `0x5295f7` |
| 1602 | `party_get_num_prisoners` | Stores the number of prisoners of the party. | same | `0x1043928` | `0x100ac95f1` | `0x52962e` |
| 1603 | `party_set_flags` | Sets or clears flags of the party. | same | `0x1043890` | `0x100ace772` | `0x529665` |
| 1604 | `party_set_marshall` | Marks a party as a marshal's or not, which changes whom it attacks. | same | `0x1043850` | `0x100ad0f95` | `0x52970c` |
| 1605 | `party_set_extra_text` | Sets the second line of text shown under the party on the map. | same | `0x1043780` | `0x100ad1dc1` | `0x529746` |
| 1606 | `party_set_aggressiveness` | Sets a party's aggressiveness, 0 to 15. | same | `0x1043710` | `0x100abb80b` | `0x5297f8` |
| 1607 | `party_set_courage` | Sets a party's courage, 0 to 15. | same | `0x10436a8` | `0x100acf356` | `0x52983c` |
| 1608 | `party_get_current_terrain` | Stores the kind of terrain the party stands on. | same | `0x1043650` | `0x100ad2b3f` | `0x529880` |
| 1609 | `party_get_template_id` | Stores the template from which the party was made. | same | `0x10435f8` | `0x100ad1875` | `0x5298b6` |
| 1610 | `party_add_members` | Adds members to the party as far as there is room, and stores the number added in reg0. | same | `0x1043590` | `0x100acb70e` | `0x5298ec` |
| 1611 | `party_add_prisoners` | Adds prisoners to the party as far as there is room, and stores the number added in reg0. | same | `0x1043528` | `0x100ac786b` | `0x52995c` |
| 1612 | `party_add_leader` | Adds a troop at the head of the party. | same | `0x1043318` | `0x100acc5ff` | `0x529a67` |
| 1613 | `party_force_add_members` | Adds members to the party even if there is no room. Does nothing when the party already has that troop. | same | `0x1043298` | `0x100abd63b` | `0x5299a7` |
| 1614 | `party_force_add_prisoners` | Adds prisoners to the party even if there is no room. Does nothing when the party already has that troop as a prisoner. | same | `0x10431a0` | `0x100ac3729` | `0x529a1a` |
| 1615 | `party_remove_members` | Removes members from the party and stores the number removed in reg0. | same | `0x1043130` | `0x100ac564f` | `0x529c09` |
| 1616 | `party_remove_prisoners` | Removes prisoners from the party and stores the number removed in reg0. | same | `0x1043220` | `0x100ac8ec5` | `0x529c86` |
| 1617 | `party_clear` | Removes all members and prisoners of the party. | same | `0x1043083` | `0x100aceed3` | `0x529cdf` |
| 1618 | `party_wound_members` | Marks a number of members as wounded. | same | `0x1042ff8` | `0x100abfeea` | `0x529d68` |
| 1619 | `party_remove_members_wounded_first` | Removes members, the wounded ones first. | same | `0x1042f80` | `0x100ac7800` | `0x529eab` |
| 1620 | `party_set_faction` | Moves the party to another faction. | same | `0x1042f08` | `0x100ac29d6` | `0x529f12` |
| 1623 | `party_relocate_near_party` | Moves the party to a random point near another party. | same | `0x1042e10` | `0x100abf498` | `0x529f82` |
| 1625 | `party_get_position` | Stores the position of the party on the map. | same | `0x1044c30` | `0x100ac0505` | `0x529ff2` |
| 1626 | `party_set_position` | Moves the party to a position on the map. | same | `0x1044af0` | `0x100acf091` | `0x52a0cb` |
| 1627 | `map_get_random_position_around_position` | Stores a random position within a radius around another. | same | `0x1044a68` | `0x100accdf8` | `0x52a1b6` |
| 1628 | `map_get_land_position_around_position` | Stores a random position on land within a radius around another. | same | `0x1044a00` | `0x100ac0719` | `0x52a236` |
| 1629 | `map_get_water_position_around_position` | Stores a random position on water within a radius around another. | same | `0x1044970` | `0x100ad3841` | `0x52a2c0` |
| 1630 | `party_count_members_of_type` | Stores how many of the given troop are in the party. | same | `0x10448e8` | `0x100ad0f25` | `0x52a312` |
| 1631 | `party_count_companions_of_type` | Stores how many of the given troop are among the party's members. | same | `0x1044877` | `0x100ab81af` | `0x52a377` |
| 1632 | `party_count_prisoners_of_type` | Stores how many of the given troop are among the party's prisoners. | same | `0x1044877` | `0x100ab81af` | `0x52a377` |
| 1633 | `party_get_free_companions_capacity` | Stores how many more members the party can take. | same | `0x10447c0` | `0x100abc238` | `0x52a3d1` |
| 1634 | `party_get_free_prisoners_capacity` | Stores how many more prisoners the party can take. | same | `0x1044e38` | `0x100acb361` | `0x52a44d` |
| 1638 | `party_get_ai_initiative` | Stores a party's initiative, 0 to 100. | same | `0x1044da8` | `0x100abeea8` | `0x52a4a7` |
| 1639 | `party_set_ai_initiative` | Sets how readily the party changes its plan to chase or flee, 0 to 100. | same | `0x1044310` | `0x100ac0f8a` | `0x52a4f4` |
| 1640 | `party_set_ai_behavior` | Sets what the party does, such as holding, travelling or attacking. | same | `0x1044240` | `0x100abb8fe` | `0x52a583` |
| 1641 | `party_set_ai_object` | Sets the party that the behaviour refers to. | same | `0x10441e0` | `0x100acc52d` | `0x52a64f` |
| 1642 | `party_set_ai_target_position` | Sets the position that the behaviour refers to. | same | `0x1044180` | `0x100abe7e9` | `0x52a6ad` |
| 1643 | `party_set_ai_patrol_radius` | Sets the radius for patrolling, in kilometres. | same | `0x1044130` | `0x100abcabb` | `0x52a714` |
| 1644 | `party_ignore_player` | The party leaves the player alone for the given number of hours. | same | `0x10440b8` | `0x100acac8c` | `0x52a756` |
| 1645 | `party_set_bandit_attraction` | Sets how strongly the party attracts bandits, 0 to 100. | same | `0x10446d0` | `0x100ace3f7` | `0x52a81b` |
| 1646 | `party_get_helpfulness` | Stores how readily a party helps others, in percent. | same | `0x1044640` | `0x100ad195a` | `0x52a863` |
| 1647 | `party_set_helpfulness` | Sets that value, 0 to 9999. | same | `0x10445d0` | `0x100abbfb0` | `0x52a8b0` |
| 1648 | `party_set_ignore_with_player_party` | Parties that ignore the player then ignore this party as well. | same | `0x1044588` | `0x100ad1465` | `0x52a7ab` |
| 1649 | `party_get_ignore_with_player_party` | Stores the value set with 1648. | same | `0x1044531` | `0x100abca7c` | `0x52a7e5` |
| 1650 | `party_get_num_companion_stacks` | Stores the number of member stacks of the party. | same | `0x10444a7` | `0x100ac1e4f` | `0x52a93f` |
| 1651 | `party_get_num_prisoner_stacks` | Stores the number of prisoner stacks of the party. | same | `0x1044420` | `0x100acf71d` | `0x52a976` |
| 1652 | `party_stack_get_troop_id` | Stores the troop in a member stack. | same | `0x1044380` | `0x100ac4224` | `0x52a9ad` |
| 1653 | `party_stack_get_size` | Stores the size of a member stack. | same | `0x1044720` | `0x100acf4d7` | `0x52aa3d` |
| 1654 | `party_stack_get_num_wounded` | Stores the number of wounded in a member stack. | same | `0x102c740` | `0x100ad2436` | `0x52aacc` |
| 1655 | `party_stack_get_troop_dna` | Stores the appearance code of a member stack. | same | `0x102c6c8` | `0x100abbbf7` | `0x52ab5c` |
| 1656 | `party_prisoner_stack_get_troop_id` | Stores the troop in a prisoner stack. | same | `0x102c5d8` | `0x100acbf75` | `0x52abda` |
| 1657 | `party_prisoner_stack_get_size` | Stores the size of a prisoner stack. | same | `0x102c4e8` | `0x100acf3b7` | `0x52ac66` |
| 1658 | `party_prisoner_stack_get_troop_dna` | Stores the appearance code of a prisoner stack. | same | `0x102c3f0` | `0x100acd3fd` | `0x52acf1` |
| 1660 | `party_attach_to_party` | Attaches a party to another, so that they move together. | same | `0x102c388` | `0x100acdad5` | `0x52ad8e` |
| 1661 | `party_detach` | Detaches the party from the one it is attached to. | same | `0x102c35a` | `0x100abb762` | `0x52adf3` |
| 1662 | `party_collect_attachments_to_party` | Copies the members of a party and of all parties attached to it into another party. | same | `0x103dd40` | `0x100ad2d13` | `0x52ae1d` |
| 1663 | `party_quick_attach_to_current_battle` | Adds the party to the current battle on the given side. | same | `0x103db90` | `0x100ace82a` | `0x52ae77` |
| 1665 | `party_get_cur_town` | Stores the town the party is in, a negative value if none. | same | `0x103db30` | `0x100acb76d` | `0x52aea6` |
| 1666 | `party_leave_cur_battle` | Takes the party out of the battle it is in. | same | `0x103daf0` | `0x100ad1fdc` | `0x52aee3` |
| 1667 | `party_set_next_battle_simulation_time` | Sets the hours until the next round of an automatic battle. | same | `0x103dca0` | `0x100acef71` | `0x52af1a` |
| 1669 | `party_set_name` | Renames the party. | same | `0x103dbc0` | `0x100ac97d2` | `0x52af97` |
| 1670 | `party_add_xp_to_stack` | Gives experience to one stack of the party. | same | `0x103de00` | `0x100ac625f` | `0x52b049` |
| 1671 | `party_get_morale` | Stores the morale of the party, 0 to 100. | same | `0x103da60` | `0x100ad2081` | `0x52b0ea` |
| 1672 | `party_set_morale` | Sets the morale of the party, 0 to 100. | **different** | `0x103d930` | `0x100abb396` | `0x52b120` |
| 1673 | `party_upgrade_with_xp` | Spends experience on upgrading the party's troops, along the given path. | same | `0x103d8d8` | `0x100abc0e5` | `0x52b26d` |
| 1674 | `party_add_xp` | Shares experience among the members of the party. | same | `0x103d890` | `0x100ac596e` | `0x52b2e5` |
| 1675 | `party_add_template` | Adds the troops of a template to the party, or as prisoners when the last parameter is 1. | same | `0x103d840` | `0x100ac2b41` | `0x52b32f` |
| 1676 | `party_set_icon` | Changes the party's icon on the map. | same | `0x103d7c0` | `0x100abd485` | `0x52b37c` |
| 1677 | `party_set_banner_icon` | Sets the banner shown above the party's icon. | same | `0x103d740` | `0x100abbed7` | `0x52b3d1` |
| 1678 | `party_add_particle_system` | Attaches a particle effect to the party's icon. | same | `0x103d6e0` | `0x100ac206c` | `0x52b559` |
| 1679 | `party_clear_particle_systems` | Removes the particle effects from the party's icon. | same | `0x103d680` | `0x100ac3275` | `0x52b5ae` |
| 1680 | `party_get_battle_opponent` | Stores the party that this one is fighting, a negative value if none. | same | `0x103e2a8` | `0x100ac3b54` | `0x52b5e5` |
| 1681 | `party_get_icon` | Stores the party's icon. | same | `0x103e250` | `0x100acf317` | `0x52b695` |
| 1682 | `party_set_extra_icon` | Shows a second icon above a party, with optional movement, rotation and fading. | same | `0x103e0f5` | `0x100acc9f6` | `0x52b42b` |
| 1685 | `party_get_skill_level` | Stores the highest level of a skill among the party's heroes, with the party bonus. | same | `0x103e090` | `0x100ac5e16` | `0x52b6cc` |
| 1689 | `agent_get_speed` | Stores an agent's speed in x and y. | same | `0x103dfed` | `0x100ac7a25` | `0x52b723` |
| 1690 | `get_battle_advantage` | Stores the tactical advantage for the next battle. | same | `0x103dfc8` | `0x100abb6f2` | `0x52b791` |
| 1691 | `set_battle_advantage` | Sets the tactical advantage for the next battle. | same | `0x103dfa0` | `0x100ac11e3` | `0x52b79b` |
| 1692 | `agent_refill_wielded_shield_hit_points` | Repairs the shield the agent is holding. | same | `0x103dea0` | `0x100ad1362` | `0x52b7e2` |
| 1693 | `agent_is_in_special_mode` | Condition: the agent follows a scripted destination. | same | `0x103e47a` | `0x100acf27f` | `0x52bd38` |
| 1694 | `party_get_attached_to` | Stores the party to which this one is attached, a negative value if none. | same | `0x103e440` | `0x100ac4a52` | `0x52b8a9` |
| 1695 | `party_get_num_attached_parties` | Stores the number of parties attached to this one. | same | `0x103e4d8` | `0x100abe528` | `0x52b8e0` |
| 1696 | `party_get_attached_party_with_rank` | Stores one of the attached parties by its position in the list. | **different** | `0x103e3a8` | `0x100ac33e2` | `0x52b91f` |
| 1697 | `inflict_casualties_to_party_group` | Applies losses to a party and everything attached to it, and records the dead and wounded in another party. | same | `0x103e568` | `0x100ac1185` | `0x52b997` |
| 1698 | `distribute_party_among_party_group` | Divides the members of a party among a group of attached parties. | same | `0x103e3e0` | `0x100ac1335` | `0x52ba26` |
| 1699 | `agent_is_routed` | Condition: the agent has routed. | same | `0x103e50e` | `0x100acf2cb` | `0x52bd01` |
| 1700 | `get_player_agent_no` | Stores the agent of the player. | same | `0x103c7f0` | `0x100ad241a` | `0x52ba80` |
| 1701 | `get_player_agent_kill_count` | Stores how many enemies the player has killed, or knocked out when the last parameter is 1. | same | `0x103d500` | `0x100abc8f8` | `0x52ba98` |
| 1702 | `agent_is_alive` | Condition: the agent is alive. | same | `0x103d4a0` | `0x100acfb23` | `0x52bb3a` |
| 1703 | `agent_is_wounded` | Condition: the agent has been knocked out. | same | `0x103d540` | `0x100abd5dd` | `0x52bb70` |
| 1704 | `agent_is_human` | Condition: the agent is a human, not a horse. | same | `0x103d448` | `0x100acd223` | `0x52bba6` |
| 1705 | `get_player_agent_own_troop_kill_count` | Stores how many enemies the player's troops have killed, or knocked out when the last parameter is 1. | same | `0x103d408` | `0x100accb65` | `0x52bae9` |
| 1706 | `agent_is_ally` | Condition: the agent is on the player's side. | same | `0x103d370` | `0x100ac78c8` | `0x52bbdc` |
| 1707 | `agent_is_non_player` | Condition: the agent is not controlled by a player. | same | `0x103d310` | `0x100ac5c04` | `0x52bc34` |
| 1708 | `agent_is_defender` | Condition: the agent belongs to the defenders. | same | `0x103d258` | `0x100abb790` | `0x52bc6d` |
| 1709 | `agent_get_look_position` | Stores the position of the agent's eyes and the direction it looks. | same | `0x103d128` | `0x100ac39de` | `0x52bd71` |
| 1710 | `agent_get_position` | Stores the position of the agent. | same | `0x103d088` | `0x100abd0cc` | `0x52be6e` |
| 1711 | `agent_set_position` | Moves the agent to a position at once. | same | `0x103cf50` | `0x100ac7aa9` | `0x52bf1c` |
| 1712 | `agent_is_active` | Condition: the agent number is valid. Raises no error. | same | `0x103cf08` | `0x100ad16eb` | `0x52bce6` |
| 1713 | `agent_set_look_target_agent` | Makes an AI agent look at another agent. | same | `0x103ce50` | `0x100acb7d0` | `0x52bfcc` |
| 1714 | `agent_get_horse` | Stores the horse the agent rides, a negative value if none. | same | `0x103cde0` | `0x100abda74` | `0x52c07a` |
| 1715 | `agent_get_rider` | Stores the rider of the horse, a negative value if none. | same | `0x103cd70` | `0x100ad1d75` | `0x52c0ad` |
| 1716 | `agent_get_party_id` | Stores the party the agent came from. | same | `0x103cd00` | `0x100abd75e` | `0x52c0e0` |
| 1717 | `agent_get_entry_no` | Stores the entry point at which the agent appeared. | same | `0x103d610` | `0x100ac24b4` | `0x52c113` |
| 1718 | `agent_get_troop_id` | Stores the troop of the agent, a negative value for horses. | same | `0x103d5a0` | `0x100ad28f6` | `0x52c146` |
| 1719 | `agent_get_item_id` | Stores the item of a horse, a negative value for humans. | same | `0x10399c0` | `0x100abfba4` | `0x52c179` |
| 1720 | `store_agent_hit_points` | Stores the agent's health in percent, or in points when the last parameter is 1. | same | `0x1039928` | `0x100ace0d5` | `0x52c1ac` |
| 1721 | `agent_set_hit_points` | Sets the agent's health in percent, or in points when the last parameter is 1. | same | `0x1039850` | `0x100acf012` | `0x52c233` |
| 1722 | `agent_deliver_damage_to_agent` | One agent damages another. Without an amount, the weapon in hand decides. | **different** | `0x1039590` | `0x100acea83` | `0x52c389` |
| 1723 | `agent_get_kill_count` | Stores how many enemies the agent has killed, or knocked out when the last parameter is 1. | same | `0x1039510` | `0x100abd4f0` | `0x52c657` |
| 1724 | `agent_get_player_id` | Stores the player who controls the agent. | same | `0x10394a0` | `0x100ac15f2` | `0x52c6a4` |
| 1725 | `agent_set_invulnerable_shield` | Makes the agent's shield unbreakable. | same | `0x1039440` | `0x100acee7f` | `0x52c6d4` |
| 1726 | `agent_get_wielded_item` | Stores the item in the agent's right hand (0) or left hand (1), a negative value if empty. | same | `0x10393b0` | `0x100ad1306` | `0x52c717` |
| 1727 | `agent_get_ammo` | Stores the ammunition the agent carries, or only that of the weapon in hand when the last parameter is 1. | same | `0x1039308` | `0x100abbe60` | `0x52c788` |
| 1728 | `agent_refill_ammo` | Refills the agent's ammunition and thrown weapons. | same | `0x10392a4` | `0x100acdde5` | `0x52c80e` |
| 1729 | `agent_has_item_equipped` | Condition: the agent has the given item among its equipment. | same | `0x1039210` | `0x100ac3498` | `0x52c847` |
| 1730 | `agent_set_scripted_destination` | Sends the agent to a position. It leaves formation and orders until the mode is cleared. | same | `0x1039150` | `0x100ac8f35` | `0x52c8c0` |
| 1731 | `agent_get_scripted_destination` | Stores the position to which the agent was sent. | same | `0x10390c0` | `0x100ac5089` | `0x52c9fc` |
| 1732 | `agent_force_rethink` | Makes an AI agent decide anew at once. | same | `0x1038ffd` | `0x100acdcb1` | `0x52ca4a` |
| 1733 | `agent_set_no_death_knock_down_only` | The agent can only be knocked out, not killed. | same | `0x103aef0` | `0x100acec6c` | `0x52cafb` |
| 1734 | `agent_set_horse_speed_factor` | Sets a horse's speed in percent. | same | `0x103ae70` | `0x100abc57e` | `0x52cb3e` |
| 1735 | `agent_clear_scripted_mode` | Ends the scripted movement of the agent. | same | `0x103ae10` | `0x100abc416` | `0x52cba3` |
| 1736 | `agent_set_speed_limit` | Limits the speed of the agent, in kilometres per hour. | same | `0x103ada0` | `0x100abed15` | `0x52cbda` |
| 1737 | `agent_ai_set_always_attack_in_melee` | Makes the agent attack without pause in melee, or stops this. | same | `0x103ad40` | `0x100abc3c5` | `0x52cc27` |
| 1738 | `agent_get_simple_behavior` | Stores what the agent is doing, such as holding, charging or fleeing. | same | `0x103acd0` | `0x100abbb1f` | `0x52cc5e` |
| 1739 | `agent_get_combat_state` | Stores the state of the agent in the fight, such as readying or blocking. | same | `0x103ac58` | `0x100aca92a` | `0x52cc91` |
| 1740 | `agent_set_animation` | Plays an animation on the agent, on the lower or the upper body. | same | `0x103abb0` | `0x100ac0213` | `0x52ccc4` |
| 1741 | `agent_set_stand_animation` | Sets the animation the agent plays while standing. | same | `0x103b0f8` | `0x100aca7e7` | `0x52cd6b` |
| 1742 | `agent_set_walk_forward_animation` | Sets the animation the agent plays while walking forward. | same | `0x103b098` | `0x100abbace` | `0x52cda2` |
| 1743 | `agent_set_animation_progress` | Moves the agent's current animation to the given point, 0 to 1 in fixed point. | same | `0x103b010` | `0x100abc069` | `0x52cdd9` |
| 1744 | `agent_set_look_target_position` | Makes an AI agent look at a position. | same | `0x103af50` | `0x100abe289` | `0x52ce44` |
| 1745 | `agent_set_attack_action` | Makes the agent attack in a direction: thrust, right, left, overhead; ready only, or ready and release. | same | `0x103b208` | `0x100ad2569` | `0x52cef9` |
| 1746 | `agent_set_defend_action` | Makes the agent block in a direction for a time. | same | `0x103b158` | `0x100ad1f38` | `0x52cfa5` |
| 1747 | `agent_set_wielded_item` | Makes the agent hold one of its weapons; -1 puts them away. | same | `0x103aa88` | `0x100aca58e` | `0x52d06f` |
| 1748 | `agent_set_scripted_destination_no_attack` | Sends the agent to a position without fighting on the way. | same | `0x103a9d8` | `0x100ac4cc3` | `0x52d2aa` |
| 1749 | `agent_fade_out` | Takes an agent that is present, alive or not, out of the scene by fading it out. | same | `0x103a938` | `0x100abc919` | `0x52d3c2` |
| 1750 | `agent_play_sound` | Plays a sound at the agent. | same | `0x103a8a0` | `0x100abbf35` | `0x52d42b` |
| 1751 | `agent_start_running_away` | Makes the agent flee, to a position if one is given. | same | `0x103a810` | `0x100acf425` | `0x52d49d` |
| 1752 | `agent_stop_running_away` | Ends the flight. | same | `0x103a7b8` | `0x100abba3d` | `0x52d518` |
| 1753 | `agent_ai_set_aggressiveness` | Sets how boldly an AI agent fights; the value is divided by 1000. | same | `0x103a730` | `0x100abd7aa` | `0x52d54c` |
| 1754 | `agent_set_kick_allowed` | Allows or forbids kicking. | same | `0x103a6c8` | `0x100ad0d00` | `0x52d5c8` |
| 1755 | `remove_agent` | Removes the agent from the mission at once. | same | `0x103a5c0` | `0x100acad6e` | `0x52d60b` |
| 1756 | `agent_get_attached_scene_prop` | Stores the scene prop attached to the agent. | same | `0x103a548` | `0x100abca30` | `0x52d7cb` |
| 1757 | `agent_set_attached_scene_prop` | Attaches a scene prop to the agent. | same | `0x103a4e8` | `0x100acf558` | `0x52d7fe` |
| 1758 | `agent_set_attached_scene_prop_x` | Sets the x offset of the attached prop. | same | `0x103a480` | `0x100ac2500` | `0x52d835` |
| 1759 | `agent_set_attached_scene_prop_z` | Sets the z offset of the attached prop. | same | `0x103a418` | `0x100ac35be` | `0x52d874` |
| 1760 | `agent_get_time_elapsed_since_removed` | Stores the seconds since the agent fell. | same | `0x103a348` | `0x100ac7ff9` | `0x52d8b3` |
| 1761 | `agent_get_number_of_enemies_following` | Stores how many enemies pursue the agent. A mounted enemy counts as two. | same | `0x103a2d0` | `0x100abf1e9` | `0x52d8fe` |
| 1762 | `agent_set_no_dynamics` | Sets whether the agent takes part in physics. | same | `0x103a270` | `0x100abf557` | `0x52d932` |
| 1763 | `agent_get_attack_action` | Stores the attack state, 0 to 7: free, readying, releasing, after a hit, parried, reloading, after release, cancelling. | same | `0x103a200` | `0x100abddd1` | `0x52d975` |
| 1764 | `agent_get_defend_action` | Stores the defence state: 0 free, 1 parrying, 2 blocking. | same | `0x103a18d` | `0x100aca139` | `0x52d9a8` |
| 1765 | `agent_get_group` | Stores the agent's group. | same | `0x103bec0` | `0x100abdffc` | `0x52d9db` |
| 1766 | `agent_set_group` | Sets the agent's group. | same | `0x103be60` | `0x100ac9877` | `0x52da0e` |
| 1767 | `agent_get_action_dir` | Stores the direction of the attack or block. | same | `0x103bda8` | `0x100ac1bc6` | `0x52da4f` |
| 1768 | `agent_get_animation` | Stores the animation on channel 0 or 1. | same | `0x103bd20` | `0x100ac06b4` | `0x52dafc` |
| 1769 | `agent_is_in_parried_animation` | Condition: the agent's attack was just parried or blocked. | same | `0x103bc70` | `0x100ad2389` | `0x52db63` |
| 1770 | `agent_get_team` | Stores the team of the agent. | same | `0x103bbe8` | `0x100abd238` | `0x52dbe5` |
| 1771 | `agent_set_team` | Moves the agent to another team. | same | `0x103bb10` | `0x100ac163b` | `0x52dc19` |
| 1772 | `agent_get_class` | Stores whether the agent counts as infantry, archer or cavalry. | same | `0x103ba98` | `0x100ac1a38` | `0x52dcd7` |
| 1773 | `agent_get_division` | Stores the agent's division. | same | `0x103ba20` | `0x100ad0ea5` | `0x52dd0b` |
| 1774 | `agent_unequip_item` | Takes an item from the agent. | same | `0x103b8f8` | `0x100ac9c4c` | `0x52dd86` |
| 1775 | `class_is_listening_order` | Condition: the group listens to the player's orders. | same | `0x103b838` | `0x100abde1d` | `0x52deac` |
| 1776 | `agent_set_ammo` | Sets the ammunition of an item. | same | `0x103b798` | `0x100ac0c83` | `0x52df77` |
| 1777 | `agent_add_offer_with_timeout` | Records an offer (such as a duel) from another agent, for a time. | same | `0x103b6e0` | `0x100acfcc7` | `0x52dfff` |
| 1778 | `agent_check_offer_from_agent` | Condition: such an offer is still open. | same | `0x103b600` | `0x100ac2a4f` | `0x52e072` |
| 1779 | `agent_equip_item` | Gives the agent an item to wear or carry. Optional: weapon slot, modifier. | same | `0x103b320` | `0x100acd82c` | `0x52e0d0` |
| 1780 | `entry_point_get_position` | Stores the position of an entry point of the scene. | same | `0x103b290` | `0x100acafea` | `0x52e497` |
| 1781 | `entry_point_set_position` | Moves an entry point. | same | `0x103c200` | `0x100acf8ca` | `0x52e52d` |
| 1782 | `entry_point_is_auto_generated` | Condition: the entry point was generated by the game. | same | `0x103c1c8` | `0x100abd1c1` | `0x52e5d8` |
| 1783 | `agent_set_division` | Puts the agent in a division. | same | `0x103c158` | `0x100abe231` | `0x52dd3f` |
| 1784 | `team_get_hold_fire_order` | Stores whether the group may shoot. | same | `0x103c0e0` | `0x100acfb6c` | `0x52e70a` |
| 1785 | `team_get_movement_order` | Stores the movement order of the group, such as hold or charge. | same | `0x103c068` | `0x100ad113a` | `0x52e629` |
| 1786 | `team_get_riding_order` | Stores the order of the group about riding. | same | `0x103bff0` | `0x100abe9a3` | `0x52e674` |
| 1787 | `team_get_weapon_usage_order` | Stores the order of the group about which weapons to use. | same | `0x103bf78` | `0x100ac5226` | `0x52e6bf` |
| 1788 | `teams_are_enemies` | Condition: the two teams are enemies. | same | `0x103bf30` | `0x100ac9c0e` | `0x52e7a0` |
| 1789 | `close_order_menu` | Closes the order menu. | same | `0x103c660` | `0x100ac09f9` | `0x52e80f` |
| 1790 | `team_give_order` | Gives an order to a group of the team. | same | `0x103c550` | `0x100ac8a05` | `0x52e86c` |
| 1791 | `team_set_order_position` | Sets the position to which the order of the group refers. | same | `0x103c340` | `0x100abcb17` | `0x52ea88` |
| 1792 | `team_get_leader` | Stores the agent that leads the team, a negative value if none. | same | `0x103c290` | `0x100acd2dc` | `0x52ebf5` |
| 1793 | `team_set_leader` | Makes the agent the leader of the team. | same | `0x10307f8` | `0x100ac82a7` | `0x52ec6c` |
| 1794 | `team_get_order_position` | Stores the position to which the order of the group refers. | same | `0x1030760` | `0x100abe572` | `0x52ecee` |
| 1795 | `team_set_order_listener` | Selects which group of the team listens to orders. | same | `0x103c708` | `0x100aca976` | `0x52ed4f` |
| 1796 | `team_set_relation` | Sets whether two teams are friends, neutral or enemies. | same | `0x10306f0` | `0x100acd7c6` | `0x52ee7b` |
| 1797 | `set_rain` | Sets rain (1) or snow (2) and its strength. | same | `0x10376e9` | `0x100ac8179` | `0x52ef2f` |
| 1798 | `set_fog_distance` | Sets how far one can see in the fog, in metres, optionally with a colour. | same | `0x10375e0` | `0x100accede` | `0x52ef93` |
| 1799 | `get_scene_boundaries` | Stores the two corners of the area in which agents can move. | same | `0x1037470` | `0x100ac40ce` | `0x52f0ac` |
| 1800 | `scene_prop_enable_after_time` | A usable prop becomes usable after a time (value ÷ 100 seconds). | same | `0x10373d0` | `0x100ac64b8` | `0x52f15d` |
| 1801 | `scene_prop_has_agent_on_it` | Condition: the agent stands on the prop. | same | `0x10377c8` | `0x100acf67e` | `0x52f1bd` |
| 1802 | `agent_clear_relations_with_agents` | Deletes the agent's personal relations. | same | `0x1037750` | `0x100ac8068` | `0x52f225` |
| 1803 | `agent_add_relation_with_agent` | Sets the relation between two single agents: -1, 0, 1. | same | `0x1037848` | `0x100ac2d27` | `0x52f259` |
| 1804 | `agent_get_item_slot` | Stores the item in slots 0 to 7. | same | `0x1037168` | `0x100ac8c82` | `0x52f2f1` |
| 1805 | `ai_mesh_face_group_show_hide` | Turns a group of AI mesh faces on or off. | same | `0x10379a0` | `0x100acf452` | `0x52f352` |
| 1806 | `agent_is_alarmed` | Condition: the AI agent is alarmed. | same | `0x1037360` | `0x100ac3984` | `0x52f42e` |
| 1807 | `agent_set_is_alarmed` | Alarms or calms an AI agent. | same | `0x1037290` | `0x100abfdd3` | `0x52f479` |
| 1808 | `agent_stop_sound` | Stops the sound the agent is making. | same | `0x10371f0` | `0x100ac1262` | `0x52f541` |
| 1809 | `agent_set_attached_scene_prop_y` | Sets the y offset of the attached prop. | same | `0x1037a50` | `0x100acc237` | `0x52f5b3` |
| 1810 | `scene_prop_get_num_instances` | Stores how many props of the given kind are in the scene. | same | `0x1037958` | `0x100ac6366` | `0x52f5f2` |
| 1811 | `scene_prop_get_instance` | Stores one prop of the given kind by its position in the list. | same | `0x10379f7` | `0x100acbb36` | `0x52f61c` |
| 1812 | `scene_prop_get_visibility` | Stores whether the prop is visible. | same | `0x10370e0` | `0x100ac31c4` | `0x52f653` |
| 1813 | `scene_prop_set_visibility` | Shows or hides the prop. | same | `0x1037070` | `0x100acc1d9` | `0x52f6b6` |
| 1814 | `scene_prop_set_hit_points` | Sets the prop's current and maximum hit points. | same | `0x1036ff8` | `0x100accc82` | `0x52f725` |
| 1815 | `scene_prop_get_hit_points` | Stores the prop's hit points. | same | `0x1036f80` | `0x100acaa25` | `0x52f78f` |
| 1816 | `scene_prop_get_max_hit_points` | Stores the prop's maximum hit points. | same | `0x1036f08` | `0x100ac5293` | `0x52f7ca` |
| 1817 | `scene_prop_get_team` | Stores the prop's team. | same | `0x1036e90` | `0x100ac3b05` | `0x52f805` |
| 1818 | `scene_prop_set_team` | Sets the prop's team. | same | `0x1036e30` | `0x100acaf96` | `0x52f83b` |
| 1819 | `scene_prop_set_prune_time` | Sets when a spawned prop disappears. | same | `0x1036da0` | `0x100ac1b29` | `0x52f875` |
| 1820 | `scene_prop_set_cur_hit_points` | Sets the current hit points and raises the maximum if needed. | same | `0x1036d20` | `0x100acb863` | `0x52f8ee` |
| 1822 | `scene_prop_fade_out` | Fades the prop out. | same | `0x1036c10` | `0x100acf181` | `0x52f989` |
| 1823 | `scene_prop_fade_in` | Fades the prop in. | same | `0x1036b00` | `0x100abe449` | `0x52fa63` |
| 1825 | `agent_get_ammo_for_slot` | Stores the ammunition in weapon slot 0 to 3. | same | `0x1036a68` | `0x100acbe2d` | `0x52fb3d` |
| 1826 | `agent_is_in_line_of_sight` | Condition: a position can see the agent. | same | `0x10368b8` | `0x100acdf0a` | `0x52fba3` |
| 1827 | `agent_deliver_damage_to_agent_advanced` | Like 1722, and stores the damage actually done. | **different** | `0x10365e8` | `0x100acd97a` | `0x52feb8` |
| 1828 | `team_get_gap_distance` | Stores the space between the soldiers of a division. | same | `0x1036570` | `0x100acee2b` | `0x52e755` |
| 1829 | `add_missile` | Launches a missile from a position, with weapon and missile items. | same | `0x10363a0` | `0x100ac2148` | `0x52fcda` |
| 1830 | `scene_item_get_num_instances` | Stores how many of an item were placed in the scene. | same | `0x1036358` | `0x100ac9f47` | `0x53019a` |
| 1831 | `scene_item_get_instance` | Stores the n-th of them; fails if there is none. | same | `0x1038c40` | `0x100acedc1` | `0x5301c4` |
| 1832 | `scene_spawned_item_get_num_instances` | Stores how many of an item were dropped or spawned. | same | `0x1038bf8` | `0x100ac9dad` | `0x5301fb` |
| 1833 | `scene_spawned_item_get_instance` | Stores the n-th of them; fails if there is none. | same | `0x1038ba0` | `0x100abdb17` | `0x530225` |
| 1834 | `scene_allows_mounted_units` | Condition: horses are allowed in the scene. | same | `0x1038b50` | `0x100acc4e2` | `0x53025c` |
| 1837 | `class_set_name` | Sets the name of a division, 0 to 8. | same | `0x1038cf0` | `0x100ad1017` | `0x5302a8` |
| 1838 | `prop_instance_is_valid` | Condition: the prop instance exists. Raises no error. | same | `0x1038c98` | `0x100abfb0e` | `0x530369` |
| 1840 | `prop_instance_get_variation_id` | Stores the first variation number set in the scene editor. | same | `0x1038db8` | `0x100acea34` | `0x530389` |
| 1841 | `prop_instance_get_variation_id_2` | Stores the second variation number. | same | `0x10383c8` | `0x100ac4e5b` | `0x5303bf` |
| 1850 | `prop_instance_get_position` | Stores the position of the prop. | same | `0x1038220` | `0x100ac3653` | `0x5303f5` |
| 1851 | `prop_instance_get_starting_position` | Stores the position the prop had when the scene was loaded. | same | `0x1038188` | `0x100ac02f0` | `0x530534` |
| 1852 | `prop_instance_get_scale` | Stores the scale of the prop in a position. | same | `0x1038050` | `0x100ac56e6` | `0x530585` |
| 1853 | `prop_instance_get_scene_prop_kind` | Stores the kind of a prop instance. | same | `0x1037fd0` | `0x100aca88f` | `0x530634` |
| 1854 | `prop_instance_set_scale` | Sets the scale of a prop. | same | `0x1037ec0` | `0x100ac0dab` | `0x530666` |
| 1855 | `prop_instance_set_position` | Moves the prop to a position at once. | same | `0x1037db8` | `0x100abd355` | `0x530720` |
| 1860 | `prop_instance_animate_to_position` | Moves the prop to a position over the given time, in hundredths of a second. | same | `0x1037c38` | `0x100ac4768` | `0x5307f7` |
| 1861 | `prop_instance_stop_animating` | Stops the prop where it is. | same | `0x1037ab8` | `0x100abeb59` | `0x53092d` |
| 1862 | `prop_instance_is_animating` | Stores whether the prop is moving. | same | `0x1038f40` | `0x100acce72` | `0x5309c1` |
| 1863 | `prop_instance_get_animation_target_position` | Stores where the prop is moving to. | same | `0x1038ab0` | `0x100abdbce` | `0x530a22` |
| 1864 | `prop_instance_enable_physics` | Turns the prop's collision on or off. | same | `0x1038980` | `0x100aca35a` | `0x530a7a` |
| 1865 | `prop_instance_rotate_to_position` | Moves the prop to a position while turning it by a total angle. | same | `0x10387e0` | `0x100abf949` | `0x530c11` |
| 1866 | `prop_instance_initialize_rotation_angles` | Resets the angles counted for 1865. | same | `0x1038760` | `0x100ac8dea` | `0x530d5d` |
| 1870 | `prop_instance_refill_hit_points` | Restores the prop's hit points and its collision. | same | `0x1038638` | `0x100ac23ab` | `0x530dd8` |
| 1871 | `prop_instance_dynamics_set_properties` | Dynamic prop: sets mass and friction. | same | `0x1038550` | `0x100ac76d0` | `0x530ece` |
| 1872 | `prop_instance_dynamics_set_velocity` | Dynamic prop: sets the velocity. | same | `0x1038440` | `0x100acc02f` | `0x530fa0` |
| 1873 | `prop_instance_dynamics_set_omega` | Dynamic prop: sets the angular velocity. | same | `0x1038e30` | `0x100acecc0` | `0x531076` |
| 1874 | `prop_instance_dynamics_apply_impulse` | Dynamic prop: applies an impulse at a point. | same | `0x102fc30` | `0x100ace131` | `0x53114c` |
| 1877 | `prop_instance_receive_damage` | Damages a prop. At 0 hit points `ti_on_scene_prop_destroy` runs. | same | `0x102fadf` | `0x100ac93d4` | `0x53123a` |
| 1880 | `prop_instance_intersects_with_prop_instance` | Condition: two props touch; -1 checks all of them. | same | `0x102f630` | `0x100accfdf` | `0x5313bb` |
| 1881 | `prop_instance_play_sound` | Plays a sound from the prop. | same | `0x102f5a8` | `0x100aca011` | `0x531854` |
| 1882 | `prop_instance_stop_sound` | Stops the prop's sound. | same | `0x102f501` | `0x100ace45b` | `0x5318b0` |
| 1885 | `prop_instance_clear_attached_missiles` | Removes the missiles stuck in the prop. | same | `0x102f3c0` | `0x100acb1da` | `0x531928` |
| 1886 | `prop_instance_add_particle_system` | Adds a particle system to the prop. | same | `0x102f2a0` | `0x100abd825` | `0x531a44` |
| 1887 | `prop_instance_stop_all_particle_systems` | Stops all particle systems of the prop. | same | `0x102f230` | `0x100ace7c9` | `0x531b1b` |
| 1889 | `replace_prop_instance` | At mission start: changes the kind of one prop. | same | `0x102f178` | `0x100ac53bd` | `0x531b71` |
| 1890 | `replace_scene_props` | Replaces every prop of one kind by another when the scene is loaded. | same | `0x102f120` | `0x100acc94c` | `0x531c33` |
| 1891 | `replace_scene_items_with_scene_props` | At mission start: turns placed items into props. | same | `0x102f0ca` | `0x100abd69e` | `0x531c8e` |
| 1900 | `cast_ray` | Casts a ray; stores the point and the prop it hits. Fails if it hits nothing. | same | `0x102eb9c` | `0x100ac182d` | `0x531ce9` |
| 1906 | `set_mission_result` | Sets the result of the mission, which the battle on the map then uses. | same | `0x102eb83` | `0x100ace24f` | `0x532087` |
| 1907 | `finish_mission` | Ends the mission after the given number of seconds. | same | `0x102eb38` | `0x100abdb81` | `0x532098` |
| 1910 | `jump_to_scene` | Goes to another scene after the current mission. | same | `0x102eb07` | `0x100ace5c3` | `0x5320a9` |
| 1911 | `set_jump_mission` | Sets the mission template used for the next change of scene. | same | `0x102ea80` | `0x100ace53e` | `0x5320d2` |
| 1912 | `set_jump_entry` | Sets the entry point used for the next change of scene. | same | `0x102ea59` | `0x100ac2909` | `0x5320f8` |
| 1920 | `start_mission_conversation` | Starts a conversation with the given troop inside the scene. | same | `0x102ea39` | `0x100ac9d62` | `0x532135` |
| 1930 | `add_reinforcements_to_entry` | Brings reinforcements from the party into the battle, at a spawn record. | same | `0x102ea1c` | `0x100abe07a` | `0x53214e` |
| 1935 | `mission_enable_talk` | Allows talking to people in the scene. | same | `0x102ea02` | `0x100abf483` | `0x532160` |
| 1936 | `mission_disable_talk` | Forbids talking to people in the scene. | same | `0x102e9e8` | `0x100ac2f14` | `0x53217e` |
| 1940 | `mission_tpl_entry_set_override_flags` | Sets which pieces of equipment a spawn record leaves out or replaces. | same | `0x102e980` | `0x100ac0c1f` | `0x53219c` |
| 1941 | `mission_tpl_entry_clear_override_items` | Clears the list of replacement items of a spawn record. | same | `0x102e918` | `0x100ac1f76` | `0x532210` |
| 1942 | `mission_tpl_entry_add_override_item` | Adds a replacement item to a spawn record. | same | `0x102e270` | `0x100ac05fd` | `0x532283` |
| 1943 | `mission_tpl_are_all_agents_spawned` | Condition: every entry point has spawned its agents. | same | `0x102e156` | `0x100ac8bb3` | `0x532364` |
| 1950 | `set_current_color` | Sets the colour used by the next light. | same | `0x102e0f7` | `0x100ace3a1` | `0x532425` |
| 1955 | `set_position_delta` | Sets an offset for the next light or particle effect, in centimetres. | same | `0x102e098` | `0x100abf8a6` | `0x532489` |
| 1960 | `add_point_light` | Adds a light to the current object, optionally flickering. | same | `0x102e4f0` | `0x100ace5ee` | `0x5324ed` |
| 1961 | `add_point_light_to_entity` | Adds a point light to the entity a trigger runs for. | same | `0x102e318` | `0x100abefed` | `0x53275b` |
| 1964 | `cur_item_add_mesh` | In `ti_on_init_item`: adds a mesh to the item. | same | `0x102e6f0` | `0x100ac6ab6` | `0x53289f` |
| 1965 | `particle_system_add_new` | Adds a lasting particle effect to the current object, or at a position. | same | `0x102dfa0` | `0x100ace95d` | `0x5329dc` |
| 1968 | `particle_system_emit` | Emits particles for the given time. | same | `0x102ded0` | `0x100ac4eaa` | `0x532ade` |
| 1969 | `particle_system_burst` | Emits a single burst of particles at a position. | same | `0x102dd80` | `0x100ab83e4` | `0x532b87` |
| 1970 | `set_spawn_position` | Sets the position at which the next agent, item or prop is created. | same | `0x102dd38` | `0x100abf5ab` | `0x532cbd` |
| 1971 | `spawn_item` | Drops an item into the scene and stores its number in reg0. | same | `0x102dcc0` | `0x100abdcb3` | `0x532cf7` |
| 1972 | `spawn_agent` | Creates an agent of the troop and stores its number in reg0. | same | `0x102dc78` | `0x100ac08d1` | `0x532faa` |
| 1973 | `spawn_horse` | Creates a horse without a rider and stores its number in reg0. | same | `0x102dbf0` | `0x100abe939` | `0x532fed` |
| 1974 | `spawn_scene_prop` | Creates a prop and stores its number in reg0. | same | `0x102db50` | `0x100acc57b` | `0x533035` |
| 1975 | `particle_system_burst_no_sync` | Like 1969, without telling the clients. | same | `0x102dd80` | `0x100ab83e4` | `0x532b87` |
| 1976 | `spawn_item_without_refill` | Like 1971, with one use of the ammunition spent. | same | `0x102dad0` | `0x100acb48d` | `0x532d7f` |
| 1977 | `agent_get_item_cur_ammo` | Stores the ammunition of the item in slots 0 to 7. | same | `0x102da40` | `0x100ac0fcd` | `0x532e07` |
| 1978 | `cur_item_set_material` | In `ti_on_init_item`: changes the material of the item's meshes. | same | `0x102d7d8` | `0x100acc290` | `0x532e6d` |
| 1980 | `cur_tableau_add_tableau_mesh` | Draws one tableau inside another. | same | `0x102d730` | `0x100accd4f` | `0x533070` |
| 1981 | `cur_item_set_tableau_material` | Gives the current item a material drawn by a tableau, such as a banner on a shield. | same | `0x102d6b8` | `0x100ace315` | `0x533187` |
| 1982 | `cur_scene_prop_set_tableau_material` | Gives the current prop a material drawn by a tableau. | same | `0x102d990` | `0x100acb3eb` | `0x5332cb` |
| 1983 | `cur_map_icon_set_tableau_material` | Gives the current map icon a material drawn by a tableau. | same | `0x102d918` | `0x100accb15` | `0x533358` |
| 1984 | `cur_tableau_render_as_alpha_mask` | Draws the tableau as a transparency mask. | same | `0x102da10` | `0x100abe34e` | `0x533383` |
| 1985 | `cur_tableau_set_background_color` | Sets the background colour of the tableau. | same | `0x102d210` | `0x100abe371` | `0x5333a9` |
| 1986 | `cur_agent_set_banner_tableau_material` | In an agent trigger: puts a tableau on the agent's banner. | same | `0x102d430` | `0x100acae4b` | `0x53323a` |
| 1987 | `cur_tableau_set_ambient_light` | Sets the ambient light of the tableau. | same | `0x102d3b0` | `0x100abe3da` | `0x5333d0` |
| 1988 | `cur_tableau_set_camera_position` | Places the camera of the tableau. | same | `0x102d340` | `0x100acdb84` | `0x533459` |
| 1989 | `cur_tableau_set_camera_parameters` | Sets the lens of the tableau's camera: with or without perspective, width, height, near and far. | same | `0x102d248` | `0x100ac4f6f` | `0x5334a2` |
| 1990 | `cur_tableau_add_point_light` | Adds a point light to the tableau. | same | `0x102d5a0` | `0x100acb8d9` | `0x53354b` |
| 1991 | `cur_tableau_add_sun_light` | Adds a directional light to the tableau. | same | `0x102d4f0` | `0x100abe6c1` | `0x5335f1` |
| 1992 | `cur_tableau_add_mesh` | Adds a mesh to the tableau. | same | `0x102d120` | `0x100ac66b5` | `0x533697` |
| 1993 | `cur_tableau_add_mesh_with_vertex_color` | Adds a mesh with a colour to the tableau. | same | `0x102d030` | `0x100ac7ba2` | `0x5337e4` |
| 1994 | `cur_tableau_add_map_icon` | Adds a map icon to the tableau. | same | `0x102cee0` | `0x100ac5f79` | `0x533930` |
| 1995 | `cur_tableau_add_troop` | Adds a troop in a pose to the tableau. | same | `0x102ce30` | `0x100acd356` | `0x5339b6` |
| 1996 | `cur_tableau_add_horse` | Adds a horse in a pose to the tableau. | same | `0x102cf90` | `0x100ac1fd8` | `0x533a76` |
| 1997 | `cur_tableau_set_override_flags` | Sets which equipment the troop in the tableau leaves out. | same | `0x102cd70` | `0x100ac3ad4` | `0x533b1b` |
| 1998 | `cur_tableau_clear_override_items` | Clears the replacement items for the troop in the tableau. | same | `0x102cdf8` | `0x100accae6` | `0x533b46` |
| 1999 | `cur_tableau_add_override_item` | Adds a replacement item for the troop in the tableau. | same | `0x102cda8` | `0x100ac7949` | `0x533b76` |
| 2000 | `cur_tableau_add_mesh_with_scale_and_vertex_color` | Adds a mesh with a scale and a colour to the tableau. | same | `0x102cc40` | `0x100ac10b2` | `0x533bc4` |
| 2001 | `mission_cam_set_mode` | Hands the camera to the script or back to the player, over the given time. | same | `0x102cbff` | `0x100abeee8` | `0x533c8c` |
| 2002 | `mission_get_time_speed` | Stores how fast time runs in the mission. | same | `0x102cb60` | `0x100abe5f0` | `0x533daa` |
| 2003 | `mission_set_time_speed` | Sets how fast time runs in the mission. | same | `0x102cb00` | `0x100ac120a` | `0x533dcd` |
| 2004 | `mission_time_speed_move_to_value` | Changes gradually how fast time runs in the mission. | same | `0x102ca08` | `0x100abf139` | `0x533e1f` |
| 2006 | `mission_set_duel_mode` | Multiplayer: turns duel mode on or off. | same | `0x102c9cf` | `0x100acbbc1` | `0x533eb2` |
| 2008 | `mission_cam_set_screen_color` | Covers the screen with a colour. | same | `0x102c9ad` | `0x100accb44` | `0x533eed` |
| 2009 | `mission_cam_animate_to_screen_color` | Changes that colour over a time. | same | `0x102c943` | `0x100accce7` | `0x533f05` |
| 2010 | `mission_cam_get_position` | Stores the position of the camera. | same | `0x102c88b` | `0x100ac5ffd` | `0x533f5f` |
| 2011 | `mission_cam_set_position` | Places the camera. The script must control it. | same | `0x102c7e0` | `0x100ac3c23` | `0x533f9b` |
| 2012 | `mission_cam_animate_to_position` | Moves the camera to a position over the given time. | same | `0x103f0cd` | `0x100ac7c3d` | `0x533ff0` |
| 2013 | `mission_cam_get_aperture` | Stores the field of view of the camera, in degrees. | same | `0x103f03e` | `0x100acba3e` | `0x5340f5` |
| 2014 | `mission_cam_set_aperture` | Sets the field of view of the camera, in degrees. | same | `0x103eff0` | `0x100ac2786` | `0x534112` |
| 2015 | `mission_cam_animate_to_aperture` | Changes the field of view of the camera over the given time. | same | `0x103eea8` | `0x100ac259b` | `0x534184` |
| 2016 | `mission_cam_animate_to_position_and_aperture` | Moves the camera and changes its field of view over the given time. | same | `0x103ed30` | `0x100abfbf0` | `0x53428e` |
| 2017 | `mission_cam_set_target_agent` | Makes the camera follow an agent. | same | `0x103ecdb` | `0x100abfb5f` | `0x5343bc` |
| 2018 | `mission_cam_clear_target_agent` | Makes the camera stop following an agent. | same | `0x103ecbc` | `0x100acc1ba` | `0x534403` |
| 2019 | `mission_cam_set_animation` | Plays a camera animation. | same | `0x103ec84` | `0x100abfd99` | `0x53441f` |
| 2020 | `talk_info_show` | Shows or hides the information about the person in a conversation. | same | `0x103fee1` | `0x100ac9bf6` | `0x534448` |
| 2021 | `talk_info_set_relation_bar` | Sets the relation bar in the conversation screen, -100 to 100. | same | `0x103fec8` | `0x100ac363b` | `0x534459` |
| 2022 | `talk_info_set_line` | Sets a line of the information about the person in a conversation. | same | `0x103f298` | `0x100ac5588` | `0x534469` |
| 2031 | `set_background_mesh` | Sets the picture behind the current game menu. | same | `0x103f230` | `0x100ac0128` | `0x53452b` |
| 2032 | `set_game_menu_tableau_mesh` | Puts a picture drawn by a tableau into the current game menu. | same | `0x103fdd8` | `0x100aca0a5` | `0x534580` |
| 2040 | `change_screen_return` | Closes the current screen and returns to the previous one. | same | `0x103fda3` | `0x100ac9edd` | `0x534603` |
| 2041 | `change_screen_loot` | Opens the loot screen with the given troop's items. | same | `0x103fe70` | `0x100acab74` | `0x534633` |
| 2042 | `change_screen_trade` | Opens the trade screen with a merchant. | same | `0x103cca8` | `0x100aca8e7` | `0x534687` |
| 2043 | `change_screen_exchange_members` | Opens the screen for exchanging members with a party. | same | `0x103cc2e` | `0x100ac9598` | `0x5346c4` |
| 2044 | `change_screen_trade_prisoners` | Opens the screen for selling prisoners. | same | `0x103cbf9` | `0x100ac60f4` | `0x53480c` |
| 2045 | `change_screen_buy_mercenaries` | Opens the screen for hiring mercenaries. | same | `0x103cbc4` | `0x100aca652` | `0x534824` |
| 2046 | `change_screen_view_character` | Opens the character screen. | same | `0x103cb82` | `0x100aca635` | `0x534854` |
| 2047 | `change_screen_training` | Opens the character screen for training. | same | `0x103cb4d` | `0x100ac06a3` | `0x534890` |
| 2048 | `change_screen_mission` | Starts the mission that has been prepared. | same | `0x103cb18` | `0x100acb558` | `0x5348c0` |
| 2049 | `change_screen_map_conversation` | Opens a conversation with the given troop on the map. | same | `0x103cac0` | `0x100acad3e` | `0x5348d8` |
| 2050 | `change_screen_exchange_with_party` | Opens the screen for exchanging members with the given party. | same | `0x103ca68` | `0x100ac0846` | `0x53492d` |
| 2051 | `change_screen_equip_other` | Opens the inventory of a companion. | same | `0x103ca0e` | `0x100ac3468` | `0x534981` |
| 2052 | `change_screen_map` | Returns to the campaign map. | same | `0x103c9d9` | `0x100abf1d8` | `0x5349be` |
| 2053 | `change_screen_notes` | Opens the notes at the given page. | same | `0x103c9bd` | `0x100acb524` | `0x5349ee` |
| 2055 | `change_screen_quit` | Ends the game and returns to the title menu. | same | `0x103c960` | `0x100acb9da` | `0x534abf` |
| 2056 | `change_screen_give_members` | Opens the screen for handing members over to a party. | same | `0x103c8fa` | `0x100ac1977` | `0x534751` |
| 2057 | `change_screen_controls` | Opens the controls screen. | same | `0x103c8c5` | `0x100ac5f68` | `0x5347ac` |
| 2058 | `change_screen_options` | Opens the options screen. | same | `0x103c890` | `0x100ac11d2` | `0x5347dc` |
| 2060 | `jump_to_menu` | Opens another game menu. | same | `0x103c825` | `0x100ac1c3d` | `0x534af5` |
| 2061 | `disable_menu_option` | Greys out the current menu option when its conditions fail, instead of hiding it. | same | `0x103fd90` | `0x100acaf83` | `0x534b40` |
| 2065 | `agent_get_damage_modifier` | Stores the agent's damage modifier in percent. | same | `0x103fd10` | `0x100ac0e7d` | `0x534b52` |
| 2066 | `agent_get_accuracy_modifier` | Stores the accuracy modifier. | same | `0x103fc90` | `0x100abf8fc` | `0x534b90` |
| 2067 | `agent_get_speed_modifier` | Stores the speed modifier. | same | `0x103fc07` | `0x100ac12e8` | `0x534bce` |
| 2068 | `agent_get_reload_speed_modifier` | Stores the reload speed modifier. | same | `0x103ea08` | `0x100acb181` | `0x534c0c` |
| 2069 | `agent_get_use_speed_modifier` | Stores the weapon speed modifier. | same | `0x103e986` | `0x100ac3571` | `0x534c4a` |
| 2070 | `store_trigger_param` | Stores trigger parameter 1 to 8. | same | `0x103e962` | `0x100ac51b0` | `0x534c88` |
| 2071 | `store_trigger_param_1` | Stores the first parameter of the current script or trigger. | same | `0x103e94d` | `0x100ac51e1` | `0x534cd3` |
| 2072 | `store_trigger_param_2` | Stores the second parameter of the current script or trigger. | same | `0x103e938` | `0x100ac520f` | `0x534d66` |
| 2073 | `store_trigger_param_3` | Stores trigger parameter 3. | same | `0x103e923` | `0x100ac51f8` | `0x534d7b` |
| 2075 | `set_trigger_result` | Sets the value that the trigger returns to the game. | same | `0x103e910` | `0x100aca917` | `0x534d90` |
| 2076 | `agent_get_bone_position` | Stores the position of a bone, local or global. | same | `0x103e800` | `0x100ac7ee0` | `0x534da4` |
| 2077 | `agent_ai_set_interact_with_player` | Sets whether the player can talk to the agent. | same | `0x103e7a0` | `0x100ac3f53` | `0x534e44` |
| 2080 | `agent_ai_get_look_target` | Stores the agent an AI agent looks at. | same | `0x103e730` | `0x100ac19ec` | `0x534e87` |
| 2081 | `agent_ai_get_move_target` | Stores the agent an AI agent walks to. | same | `0x103e6c0` | `0x100ac2e39` | `0x534eba` |
| 2082 | `agent_ai_get_behavior_target` | Stores the agent an AI agent acts against. | same | `0x103e650` | `0x100ac1eb9` | `0x534eed` |
| 2083 | `agent_ai_set_can_crouch` | Lets an AI agent crouch. | same | `0x103f960` | `0x100abfe96` | `0x534f20` |
| 2090 | `agent_set_max_hit_points` | Sets the agent's maximum hit points, in percent or absolute, and fills them. | same | `0x103f8b0` | `0x100acc80e` | `0x534f63` |
| 2091 | `agent_set_damage_modifier` | Sets the melee damage modifier in percent. | same | `0x103f830` | `0x100acbbf2` | `0x53501b` |
| 2092 | `agent_set_accuracy_modifier` | Sets the accuracy modifier, 0 to 1000. | same | `0x103f738` | `0x100acc3e7` | `0x535080` |
| 2093 | `agent_set_speed_modifier` | Sets the speed modifier, 0 to 1000. | same | `0x103f640` | `0x100acaa76` | `0x535160` |
| 2094 | `agent_set_reload_speed_modifier` | Sets the reload speed modifier, 0 to 1000. | same | `0x103f548` | `0x100ac3dcc` | `0x53523f` |
| 2095 | `agent_set_use_speed_modifier` | Sets the weapon speed modifier, 0 to 1000. | same | `0x103f450` | `0x100ac1c79` | `0x53531e` |
| 2096 | `agent_set_visibility` | Shows or hides an agent. | same | `0x103f3dd` | `0x100ac2722` | `0x5353fd` |
| 2097 | `agent_get_crouch_mode` | Stores whether the agent crouches. | same | `0x103fb10` | `0x100acbfe3` | `0x53545d` |
| 2098 | `agent_set_crouch_mode` | Makes the agent crouch or stand up. | same | `0x103fa68` | `0x100ac0eca` | `0x535491` |
| 2099 | `agent_set_ranged_damage_modifier` | Sets the ranged damage modifier in percent. | same | `0x103f9ef` | `0x100ac27d3` | `0x535593` |
| 2100 | `val_lshift` | Shifts bits to the left. | **different** | `0x103f9c0` | `0x100ac2e24` | `0x5355f8` |
| 2101 | `val_rshift` | Shifts bits to the right. | **different** | `0x103fbac` | `0x100ac9e78` | `0x53560a` |
| 2105 | `val_add` | Adds a value to the variable. | same | `0x103fb80` | `0x100ac6435` | `0x53561c` |
| 2106 | `val_sub` | Subtracts a value from the variable. | same | `0x103fbdb` | `0x100ac32ef` | `0x535643` |
| 2107 | `val_mul` | Multiplies the variable by a value. | same | `0x1038fd0` | `0x100ac4058` | `0x53566a` |
| 2108 | `val_div` | Divides the variable by a value, dropping the fraction. | same | `0x103ec10` | `0x100ac647f` | `0x535680` |
| 2109 | `val_mod` | Replaces the variable by the remainder of a division. | same | `0x103ebc8` | `0x100ac15bd` | `0x5356e9` |
| 2110 | `val_min` | Keeps the smaller of the variable and the value. | same | `0x103eb95` | `0x100ac4bab` | `0x53570b` |
| 2111 | `val_max` | Keeps the larger of the variable and the value. | same | `0x103eb62` | `0x100ac15d9` | `0x535736` |
| 2112 | `val_clamp` | Limits the variable to at least the lower bound and less than the upper bound. | same | `0x103eb1e` | `0x100aca663` | `0x535761` |
| 2113 | `val_abs` | Makes the variable positive. | same | `0x103eae8` | `0x100ac90fd` | `0x53579f` |
| 2114 | `val_or` | Bitwise OR of the variable and a value. | same | `0x103eabc` | `0x100ac81d7` | `0x5357d1` |
| 2115 | `val_and` | Bitwise AND of the variable and a value. | same | `0x103ea90` | `0x100ac41ca` | `0x5357f8` |
| 2116 | `store_or` | Stores the bitwise OR of two values. | same | `0x103ff52` | `0x100ac98db` | `0x53581f` |
| 2117 | `store_and` | Stores the bitwise AND of two values. | same | `0x103ff26` | `0x100aca2a0` | `0x535836` |
| 2119 | `store_mod` | Stores the remainder of a division. | same | `0x103ff7e` | `0x100acbba0` | `0x53584d` |
| 2120 | `store_add` | Stores the sum of two values. | same | `0x103ec58` | `0x100ac4a3f` | `0x53587f` |
| 2121 | `store_sub` | Stores the difference of two values. | same | `0x103fefa` | `0x100ac177b` | `0x535896` |
| 2122 | `store_mul` | Stores the product of two values. | same | `0x103a160` | `0x100ac1e3b` | `0x5358bf` |
| 2123 | `store_div` | Stores the quotient of two values, dropping the fraction. | same | `0x103a115` | `0x100ac9135` | `0x5358d9` |
| 2124 | `set_fixed_point_multiplier` | Sets by how much fractions are multiplied when they are kept as whole numbers. | same | `0x103a0fa` | `0x100ac4d9f` | `0x535948` |
| 2125 | `store_sqrt` | Stores the square root, in fixed point. | same | `0x1039f71` | `0x100aca185` | `0x535968` |
| 2126 | `store_pow` | Stores a value raised to a power, in fixed point. | same | `0x1039ed9` | `0x100acaba4` | `0x5359cf` |
| 2127 | `store_sin` | Stores the sine of an angle in degrees, in fixed point. | same | `0x1039e50` | `0x100ac0f58` | `0x535a41` |
| 2128 | `store_cos` | Stores the cosine of an angle in degrees, in fixed point. | same | `0x1039dc7` | `0x100ac09c7` | `0x535a7b` |
| 2129 | `store_tan` | Stores the tangent of an angle in degrees, in fixed point. | same | `0x103a035` | `0x100ac4dba` | `0x535ab5` |
| 2130 | `convert_to_fixed_point` | Multiplies the variable by the fixed-point multiplier. | same | `0x103a008` | `0x100ac57e2` | `0x535aef` |
| 2131 | `convert_from_fixed_point` | Divides the variable by the fixed-point multiplier. | same | `0x103a0be` | `0x100ac8294` | `0x535b07` |
| 2133 | `assign` | Copies a value into the variable. | same | `0x1039db0` | `0x100ac5d6c` | `0x535b1f` |
| 2134 | `shuffle_range` | Shuffles the values in a range of registers. | same | `0x1039cd5` | `0x100ac81ea` | `0x535b34` |
| 2135 | `store_random` | Stores a random whole number from 0 up to, but not including, the upper bound. | same | `0x1039c74` | `0x100ac655c` | `0x535bef` |
| 2136 | `store_random_in_range` | Stores a random whole number from the lower bound up to, but not including, the upper bound. | same | `0x1039c08` | `0x100ac9749` | `0x535c0b` |
| 2140 | `store_asin` | Arc sine, in degrees. | same | `0x1039bab` | `0x100ac0bf5` | `0x535c34` |
| 2141 | `store_acos` | Arc cosine, in degrees. | same | `0x1039b4e` | `0x100ac19c2` | `0x535c7d` |
| 2142 | `store_atan` | Arc tangent, in degrees. | same | `0x1039af1` | `0x100ac585f` | `0x535cc6` |
| 2143 | `store_atan2` | Arc tangent of y and x, in degrees. | same | `0x1039a80` | `0x100ac2b93` | `0x535d0f` |
| 2149 | `store_troop_gold` | Stores the gold of the troop. | same | `0x1039a30` | `0x100ac866e` | `0x535d78` |
| 2154 | `store_num_free_stacks` | Stores how many more member stacks the party can take. | same | `0x10402c7` | `0x100ab872f` | `0x535dca` |
| 2155 | `store_num_free_prisoner_stacks` | Stores how many more prisoner stacks the party can take. | same | `0x10402a5` | `0x100ab872f` | `0x535def` |
| 2156 | `store_party_size` | Stores the size of the party, prisoners included. The player's party by default. | same | `0x1040238` | `0x100ac8b6c` | `0x535e14` |
| 2157 | `store_party_size_wo_prisoners` | Stores the size of the party without prisoners. The player's party by default. | same | `0x10401c4` | `0x100ac848e` | `0x535e32` |
| 2158 | `store_troop_kind_count` | Stores how many of the given troop are in the player's party. | same | `0x1040126` | `0x100ac3fa7` | `0x535e50` |
| 2159 | `store_num_regular_prisoners` | Stores the number of prisoners that are not heroes. | same | `0x104003f` | `0x100ac42a6` | `0x535f00` |
| 2160 | `store_troop_count_companions` | Stores how many of the given troop are among the members of a party, the player's by default. | same | `0x1040005` | `0x100ac84e1` | `0x535ffa` |
| 2161 | `store_troop_count_prisoners` | Stores how many of the given troop are among the prisoners of a party, the player's by default. | same | `0x103ffc8` | `0x100ac9113` | `0x536012` |
| 2165 | `store_item_kind_count` | Stores how many of the given item a troop carries, the player by default. | same | `0x1040910` | `0x100ac16e4` | `0x536016` |
| 2167 | `store_free_inventory_capacity` | Stores the number of free inventory slots of a troop, the player by default. | same | `0x1040400` | `0x100ac1d77` | `0x53602e` |
| 2170 | `store_skill_level` | Stores a skill level of a troop, the player by default. | same | `0x1040340` | `0x100ac41dd` | `0x536043` |
| 2171 | `store_character_level` | Stores the level of a troop, the player by default. | same | `0x10402e9` | `0x100ac45c4` | `0x53608e` |
| 2172 | `store_attribute_level` | Stores an attribute of the troop. | same | `0x10409e8` | `0x100ac1f2c` | `0x5360c5` |
| 2173 | `store_troop_faction` | Stores the faction of the troop. | same | `0x10408b7` | `0x100ac2bca` | `0x53618d` |
| 2175 | `store_troop_health` | Stores the health of a hero in percent, or in points when the last parameter is 1. | same | `0x104094d` | `0x100ac998d` | `0x5361c4` |
| 2176 | `store_proficiency_level` | Stores a weapon proficiency of the troop. | same | `0x103e5e8` | `0x100ac9ade` | `0x53612b` |
| 2180 | `store_main_party_wounded` | Stores the number of wounded in the player's party. | same | `0x10406a0` | `0x100ac37d7` | `0x536252` |
| 2190 | `store_relation` | Stores the relation between two factions, -100 to 100. | same | `0x10405f8` | `0x100ac9ba2` | `0x5363fd` |
| 2197 | `set_conversation_speaker_troop` | Changes the speaking troop during a dialogue. | same | `0x10405d0` | `0x100aca081` | `0x536450` |
| 2198 | `set_conversation_speaker_agent` | Changes the speaking agent during a dialogue. | same | `0x104059c` | `0x100acac10` | `0x536474` |
| 2199 | `store_conversation_agent` | Stores the agent in the current conversation. | same | `0x104084a` | `0x100ac6bf4` | `0x536497` |
| 2200 | `store_conversation_troop` | Stores the troop in the current conversation. | same | `0x1040825` | `0x100aca691` | `0x536531` |
| 2201 | `store_partner_faction` | Stores the faction of the party in the current conversation or encounter. | same | `0x103f39c` | `0x100ac2b20` | `0x53653b` |
| 2202 | `store_encountered_party` | Stores the party that was met. | same | `0x103f370` | `0x100ac9e8d` | `0x53655f` |
| 2203 | `store_encountered_party2` | Stores the second party in an encounter with a battle. | same | `0x10404f0` | `0x100ac6cc8` | `0x53656f` |
| 2204 | `store_faction_of_party` | Stores the faction of the party. | same | `0x1040498` | `0x100ac3302` | `0x53657f` |
| 2205 | `set_encountered_party` | Sets the encountered party. | same | `0x1040465` | `0x100ac6a82` | `0x5365b5` |
| 2211 | `store_current_scene` | Stores the current scene. | same | `0x1040439` | `0x100ac1f19` | `0x5365df` |
| 2220 | `store_zoom_amount` | Stores the zoom of the view. | same | `0x104054d` | `0x100aca1b6` | `0x5365f0` |
| 2221 | `set_zoom_amount` | Sets the zoom of the view. | same | `0x104051c` | `0x100aca1d9` | `0x536607` |
| 2222 | `is_zoom_disabled` | Condition: the module switched zooming off. | same | `0x104058c` | `0x100ac3617` | `0x536622` |
| 2230 | `store_item_value` | Stores the base price of the item. | same | `0x102ff40` | `0x100ac98ee` | `0x536633` |
| 2231 | `store_troop_value` | Stores the worth of the troop. | same | `0x1034b4d` | `0x100ac8464` | `0x536664` |
| 2240 | `store_partner_quest` | Stores the quest that involves the person in the conversation. | same | `0x1034ada` | `0x100ac83e4` | `0x53668e` |
| 2250 | `store_random_quest_in_range` | Stores a random quest from a range that can be started. | same | `0x1034a3b` | `0x100ac1aa0` | `0x536707` |
| 2251 | `store_random_troop_to_raise` | Stores a random troop from a range that can be raised. | same | `0x1034a07` | `0x100ac1f05` | `0x53671d` |
| 2252 | `store_random_troop_to_capture` | Stores a random troop from a range that can be captured. | same | `0x10349d0` | `0x100ac57f6` | `0x536730` |
| 2254 | `store_random_party_in_range` | Stores a random active party from a range. | same | `0x1034950` | `0x100ac589e` | `0x536743` |
| 2255 | `store01_random_parties_in_range` | Stores two different random active parties from a range in reg0 and reg1. | same | `0x10348cb` | `0x100ac44a0` | `0x536759` |
| 2257 | `store_random_horse` | Stores a random horse. | same | `0x103488e` | `0x100ac2b05` | `0x5367b4` |
| 2258 | `store_random_equipment` | Stores a random piece of equipment. | same | `0x103484d` | `0x100ac9b2b` | `0x5367cc` |
| 2259 | `store_random_armor` | Stores a random piece of armour. | same | `0x103480c` | `0x100ac32d4` | `0x5367e4` |
| 2261 | `store_quest_number` | Stores the number kept with the quest. | same | `0x10347ce` | `0x100ac6d96` | `0x5367fc` |
| 2262 | `store_quest_item` | Stores the item kept with the quest. | same | `0x1034790` | `0x100ac4709` | `0x53681a` |
| 2263 | `store_quest_troop` | Stores the troop kept with the quest. | same | `0x1034735` | `0x100ac9954` | `0x536837` |
| 2270 | `store_current_hours` | Stores the hours since the start of the campaign. | same | `0x1034709` | `0x100ac98c8` | `0x53686e` |
| 2271 | `store_time_of_day` | Stores the hour of the day, 0 to 23. | same | `0x103469b` | `0x100ac92ae` | `0x53687e` |
| 2272 | `store_current_day` | Stores the number of days since the start of the campaign. | same | `0x103466f` | `0x100ac450a` | `0x5368a3` |
| 2273 | `is_currently_night` | Condition: it is night on the campaign map. | same | `0x1034f20` | `0x100ac2c77` | `0x5368b4` |
| 2281 | `store_distance_to_party_from_party` | Stores the distance between two parties on the map. | same | `0x1034e20` | `0x100ac4ae9` | `0x5368c8` |
| 2290 | `get_party_ai_behavior` | Stores the behaviour given to the party. | same | `0x1034dc8` | `0x100ac9ce5` | `0x536959` |
| 2291 | `get_party_ai_object` | Stores the party that the given behaviour refers to. | same | `0x1034d70` | `0x100ac4e1c` | `0x53698f` |
| 2292 | `party_get_ai_target_position` | Stores the position that the behaviour refers to. | same | `0x1034c90` | `0x100ac43e0` | `0x5369c5` |
| 2293 | `get_party_ai_current_behavior` | Stores what the party is doing now, which may differ from its set behaviour when it chases or flees. | same | `0x1034c38` | `0x100ac6ea0` | `0x536a4c` |
| 2294 | `get_party_ai_current_object` | Stores the party that the present behaviour refers to. | same | `0x1034be2` | `0x100ac5d39` | `0x536a82` |
| 2300 | `store_num_parties_created` | Stores how many parties have been made from the template. | same | `0x1034b98` | `0x100ac6572` | `0x536ab8` |
| 2301 | `store_num_parties_destroyed` | Stores how many parties made from the template have been destroyed. | same | `0x1035198` | `0x100ac6edf` | `0x536ae9` |
| 2302 | `store_num_parties_destroyed_by_player` | Stores how many parties made from the template the player has destroyed. | same | `0x103514e` | `0x100ac6dcd` | `0x536b19` |
| 2310 | `store_num_parties_of_template` | Stores how many parties made from the template exist now. | same | `0x103508b` | `0x100ac5cea` | `0x536b4a` |
| 2311 | `store_random_party_of_template` | Stores a random existing party made from the template. | same | `0x1034f65` | `0x100ac8880` | `0x536bca` |
| 2318 | `str_is_empty` | Condition: the string register is empty. | same | `0x1033458` | `0x100ac56b4` | `0x536d1d` |
| 2319 | `str_clear` | Empties a string register. | same | `0x1033420` | `0x100ac87e0` | `0x536d4d` |
| 2320 | `str_store_string` | Stores a string from the module in a string register. | same | `0x1033360` | `0x100ac468a` | `0x536d7c` |
| 2321 | `str_store_string_reg` | Copies one string register to another. | same | `0x10332d8` | `0x100ac9305` | `0x536e26` |
| 2322 | `str_store_troop_name` | Stores the name of the troop. | same | `0x10331c8` | `0x100ac90a6` | `0x536ead` |
| 2323 | `str_store_troop_name_plural` | Stores the plural name of the troop. | same | `0x1033080` | `0x100ac4580` | `0x536f10` |
| 2324 | `str_store_troop_name_by_count` | Stores the singular or plural name of the troop, depending on the number. | same | `0x1033000` | `0x100ac9657` | `0x536f5b` |
| 2325 | `str_store_item_name` | Stores the name of the item. | same | `0x1032f80` | `0x100ac99d5` | `0x536fa3` |
| 2326 | `str_store_item_name_plural` | Stores the plural name of the item. | same | `0x1033160` | `0x100ac33a5` | `0x536feb` |
| 2327 | `str_store_item_name_by_count` | Stores the singular or plural name of the item, depending on the number. | same | `0x10330f0` | `0x100ac58c1` | `0x537033` |
| 2330 | `str_store_party_name` | Stores the name of the party. | same | `0x1033258` | `0x100ac535b` | `0x53707b` |
| 2332 | `str_store_agent_name` | Stores the name of the agent. | same | `0x1032d80` | `0x100ac45fd` | `0x5370cb` |
| 2335 | `str_store_faction_name` | Stores the name of the faction. | same | `0x1032ef0` | `0x100ac9768` | `0x537161` |
| 2336 | `str_store_quest_name` | Stores the name of the quest. | same | `0x1032e40` | `0x100ac80d4` | `0x5371af` |
| 2337 | `str_store_info_page_name` | Stores the name of an information page. | same | `0x1032cd0` | `0x100ac5004` | `0x537242` |
| 2340 | `str_store_date` | Stores a date as text, the given number of hours from now. | same | `0x1032c30` | `0x100ac3799` | `0x5372d4` |
| 2341 | `str_store_troop_name_link` | Stores the name of the troop as a link to its page in the notes. | same | `0x1032b80` | `0x100ac8829` | `0x53733d` |
| 2342 | `str_store_party_name_link` | Stores the name of the party as a link to its page in the notes. | same | `0x1032ad0` | `0x100ac6d30` | `0x5373cf` |
| 2343 | `str_store_faction_name_link` | Stores the name of the faction as a link to its page in the notes. | same | `0x1032a18` | `0x100ac5c50` | `0x537463` |
| 2344 | `str_store_quest_name_link` | Stores the name of the quest as a link to its page in the notes. | same | `0x1032980` | `0x100ac8735` | `0x5374f4` |
| 2345 | `str_store_info_page_name_link` | The same as a link. | same | `0x1032890` | `0x100ac8cdf` | `0x53756c` |
| 2346 | `str_store_class_name` | Stores the name of a division, 0 to 8. | same | `0x1032810` | `0x100ac451d` | `0x5375e8` |
| 2350 | `str_store_player_username` | Stores a player's name. | same | `0x10327a0` | `0x100ac49d9` | `0x537664` |
| 2351 | `str_store_server_password` | Stores the server's password. | same | `0x1032760` | `0x100ac472f` | `0x5376a6` |
| 2352 | `str_store_server_name` | Stores the server's name. | same | `0x1032940` | `0x100ac4be9` | `0x5376c5` |
| 2353 | `str_store_welcome_message` | Stores the welcome message. | same | `0x1032720` | `0x100ac5172` | `0x5376e4` |
| 2355 | `str_encode_url` | Encodes a string for use in a web address. | same | `0x10326b3` | `0x100ac77bd` | `0x537703` |
| 2360 | `store_remaining_team_no` | Stores the only team that still has living members. | same | `0x103266a` | `0x100ac6c6d` | `0x53776c` |
| 2365 | `store_mission_timer_a_msec` | Stores mission timer A in milliseconds. | same | `0x10325e5` | `0x100ac7798` | `0x53777c` |
| 2366 | `store_mission_timer_b_msec` | Stores mission timer B in milliseconds. | same | `0x1032560` | `0x100ac8aee` | `0x5377af` |
| 2367 | `store_mission_timer_c_msec` | Stores mission timer C in milliseconds. | same | `0x10324db` | `0x100ac89e0` | `0x5377bd` |
| 2370 | `store_mission_timer_a` | Stores the seconds counted by timer A of the mission. | same | `0x103245e` | `0x100ac4bc4` | `0x5377cb` |
| 2371 | `store_mission_timer_b` | Stores the seconds counted by timer B of the mission. | same | `0x10323e1` | `0x100ac9011` | `0x5377f8` |
| 2372 | `store_mission_timer_c` | Stores the seconds counted by timer C of the mission. | same | `0x1032364` | `0x100ac60aa` | `0x537825` |
| 2375 | `reset_mission_timer_a` | Restarts timer A of the mission. | same | `0x1032342` | `0x100ac60cf` | `0x537852` |
| 2376 | `reset_mission_timer_b` | Restarts timer B of the mission. | same | `0x1032320` | `0x100ac89bb` | `0x537868` |
| 2377 | `reset_mission_timer_c` | Restarts timer C of the mission. | same | `0x1035f54` | `0x100ac843f` | `0x53787e` |
| 2379 | `set_cheer_at_no_enemy` | Sets whether soldiers cheer when no enemy is left. | same | `0x1035f30` | `0x100ac6f14` | `0x537894` |
| 2380 | `store_enemy_count` | Stores the number of living enemies in the battle. | same | `0x1035eff` | `0x100ac6dbc` | `0x5378c2` |
| 2381 | `store_friend_count` | Stores the number of living members on the player's own side. | same | `0x1035ed1` | `0x100ac87cd` | `0x5378d4` |
| 2382 | `store_ally_count` | Stores the number of living allies. | same | `0x1035f76` | `0x100ad4ba2` | `0x521450` |
| 2383 | `store_defender_count` | Stores the number of living defenders. | same | `0x1035d40` | `0x100ac6c98` | `0x537928` |
| 2384 | `store_attacker_count` | Stores the number of living attackers. | same | `0x1035ce0` | `0x100ac4dec` | `0x5378e6` |
| 2385 | `store_normalized_team_count` | Stores the size of a team, scaled to the battle size setting. | same | `0x1035c98` | `0x100ac649b` | `0x537974` |
| 2386 | `set_postfx` | Chooses one of the post-processing settings of `postfx.txt`. | same | `0x1035e88` | `0x100ac5054` | `0x5379ae` |
| 2387 | `set_river_shader_to_mud` | Gives the river a muddy material. | same | `0x1035df0` | `0x100ac6f38` | `0x5379e1` |
| 2388 | `show_troop_details` | Shows a troop's description window at a position, with a price. | same | `0x10362e5` | `0x100ac5d78` | `0x524546` |
| 2389 | `set_skybox` | Chooses the skies with and without high dynamic range for the next scene. | same | `0x1035da0` | `0x100ac5812` | `0x537a6a` |
| 2390 | `set_startup_sun_light` | Sets the colour of the sunlight. | same | `0x10360bb` | `0x100ac70a3` | `0x537ab9` |
| 2391 | `set_startup_ambient_light` | Sets the colour of the ambient light. | same | `0x1035f98` | `0x100ac5e72` | `0x537bb8` |
| 2392 | `set_startup_ground_ambient_light` | Sets the colour of the ambient light from the ground. | same | `0x10361c0` | `0x100ac71ab` | `0x537c6c` |
| 2393 | `rebuild_shadow_map` | Draws the environment shadows again. | same | `0x1034640` | `0x100ac6686` | `0x537d20` |
| 2394 | `get_startup_sun_light` | Stores the colour of the sunlight in a position. | same | `0x1034570` | `0x100ac6fc3` | `0x537d2f` |
| 2395 | `get_startup_ambient_light` | Stores the colour of the ambient light in a position. | same | `0x10344c0` | `0x100ac6dff` | `0x537dcb` |
| 2396 | `get_startup_ground_ambient_light` | Stores the colour of the ground light in a position. | same | `0x1034410` | `0x100ac591a` | `0x537e6b` |
| 2400 | `set_shader_param_int` | Sets an integer shader parameter. | same | `0x1034348` | `0x100ac65a4` | `0x537f03` |
| 2401 | `set_shader_param_float` | Sets a decimal shader parameter. | same | `0x1034260` | `0x100ac6163` | `0x537f97` |
| 2402 | `set_shader_param_float4` | Sets a shader parameter of four numbers. | same | `0x1034100` | `0x100ac6750` | `0x53803f` |
| 2403 | `set_shader_param_float4x4` | Sets a shader matrix. | same | `0x1033e50` | `0x100ac6851` | `0x538140` |
| 2610 | `prop_instance_deform_to_time` | Shows one frame of the prop's vertex animation. | same | `0x1033cf8` | `0x100ab8271` | `0x538418` |
| 2611 | `prop_instance_deform_in_range` | Plays the prop's vertex animation once. | same | `0x1033bc8` | `0x100ad5481` | `0x538546` |
| 2612 | `prop_instance_deform_in_cycle_loop` | Repeats the prop's vertex animation. | same | `0x1033a98` | `0x100ad552c` | `0x538691` |
| 2615 | `prop_instance_get_current_deform_progress` | Stores the progress of the vertex animation, 0 to 100. | same | `0x1033970` | `0x100ad55d8` | `0x5388b0` |
| 2616 | `prop_instance_get_current_deform_frame` | Stores the current frame of the vertex animation. | same | `0x1033828` | `0x100ad53d6` | `0x53899b` |
| 2617 | `prop_instance_set_material` | Changes the material of a prop's meshes. | same | `0x1033630` | `0x100ad5683` | `0x538ad0` |
| 2670 | `agent_ai_get_num_cached_enemies` | Stores how many nearby enemies the AI agent tracks (at most 16). | same | `0x10335c0` | `0x100ab8d76` | `0x538e41` |
| 2671 | `agent_ai_get_cached_enemy` | Stores the n-th of them, nearest first. | same | `0x10334e8` | `0x100ab8dda` | `0x538e74` |
| 2700 | `item_get_weight` | Stores an item kind's weight, fixed point. | same | `0x1033488` | `0x100ab8e7e` | `0x538f02` |
| 2701 | `item_get_value` | Stores its value. | same | `0x10356e0` | `0x100ab8dc2` | `0x538f3e` |
| 2702 | `item_get_difficulty` | Stores its difficulty. | same | `0x1035690` | `0x100ab8d12` | `0x538f6e` |
| 2703 | `item_get_head_armor` | Stores its head armour. | same | `0x1035640` | `0x100ab821e` | `0x538f9f` |
| 2704 | `item_get_body_armor` | Stores its body armour. | same | `0x10355f0` | `0x100ab8d44` | `0x538fd0` |
| 2705 | `item_get_leg_armor` | Stores its leg armour. | same | `0x10355a0` | `0x100ab8380` | `0x539000` |
| 2706 | `item_get_hit_points` | Stores its hit points. | same | `0x1035550` | `0x100ab8ebc` | `0x539031` |
| 2707 | `item_get_weapon_length` | Stores its length. | same | `0x1035500` | `0x100ab8caf` | `0x539062` |
| 2708 | `item_get_speed_rating` | Stores its speed rating. | same | `0x10354b0` | `0x100ab831c` | `0x539092` |
| 2709 | `item_get_missile_speed` | Stores its missile speed. | same | `0x1035460` | `0x100ab834e` | `0x5390c3` |
| 2710 | `item_get_max_ammo` | Stores its ammunition. | same | `0x1035410` | `0x100ab8c7d` | `0x5390f4` |
| 2711 | `item_get_accuracy` | Stores its accuracy, which shares the field of leg armour. | same | `0x10353c0` | `0x100ab8380` | `0x539000` |
| 2712 | `item_get_shield_height` | Stores a shield's height, which shares the field of missile speed. | same | `0x1035350` | `0x100ab9670` | `0x539124` |
| 2713 | `item_get_horse_scale` | Stores a horse's scale, which shares the field of length; 1 when it is 0. | same | `0x10352d0` | `0x100ab9234` | `0x53915e` |
| 2714 | `item_get_horse_speed` | Stores a horse's speed, which shares the field of missile speed. | same | `0x1035280` | `0x100ab834e` | `0x539198` |
| 2715 | `item_get_horse_maneuver` | Stores a horse's manoeuvrability, which shares the field of speed rating. | same | `0x1035230` | `0x100ab831c` | `0x539092` |
| 2716 | `item_get_food_quality` | Stores a food's quality, which shares the field of head armour. | same | `0x10351e2` | `0x100ab821e` | `0x538f9f` |
| 2717 | `item_get_abundance` | Stores its abundance. | same | `0x1035940` | `0x100ab918b` | `0x5391c8` |
| 2718 | `item_get_thrust_damage` | Stores its thrust damage. | same | `0x10358f0` | `0x100ab83b2` | `0x5391f8` |
| 2719 | `item_get_thrust_damage_type` | Stores its thrust damage type: 0 cut, 1 pierce, 2 blunt. | same | `0x10358a0` | `0x100ab9842` | `0x53922e` |
| 2720 | `item_get_swing_damage` | Stores its swing damage. | same | `0x1035850` | `0x100ab8adf` | `0x539265` |
| 2721 | `item_get_swing_damage_type` | Stores its swing damage type. | same | `0x1035800` | `0x100ab8ce1` | `0x53929a` |
| 2722 | `item_get_horse_charge_damage` | Stores a horse's charge damage, which shares the field of thrust damage. | same | `0x10357b0` | `0x100ab83b2` | `0x5392d1` |
| 2723 | `item_has_property` | Condition: the item kind has a property flag. | same | `0x1035770` | `0x100ab8baa` | `0x539307` |
| 2724 | `item_has_capability` | Condition: it has a capability flag. | same | `0x1035730` | `0x100ab8a13` | `0x539349` |
| 2725 | `item_has_modifier` | Condition: it can have a modifier. | same | `0x1035c50` | `0x100ab8a9b` | `0x53938b` |
| 2726 | `item_has_faction` | Condition: the faction is in its list; also true when the list is empty. | same | `0x1035ad0` | `0x100ab91bd` | `0x5393d3` |
| 2747 | `str_store_player_face_keys` | Stores a player's face code in a string. | same | `0x1035a50` | `0x100ab8a4c` | `0x53942c` |
| 2748 | `player_set_face_keys` | Sets a player's face from a string. | same | `0x1035990` | `0x100ab9879` | `0x5394a4` |
| 2749 | `str_store_agent_face_keys` | Stores an agent's face code in a string. Absent from the official header. | same | `0x102c110` | `0x100ab8897` | `0x53954d` |
| 2750 | `str_store_troop_face_keys` | Stores a troop's face code in a string; the third parameter picks the second face. | same | `0x102c080` | `0x100ab89b6` | `0x539603` |
| 2751 | `troop_set_face_keys` | Sets a troop's face from a string. | same | `0x1035b60` | `0x100ab8be3` | `0x53969b` |
| 2752 | `face_keys_get_hair` | Reads the hair number from a face code. | same | `0x102bfa8` | `0x100ab8b11` | `0x53976b` |
| 2753 | `face_keys_set_hair` | Writes the hair number. | same | `0x102bce0` | `0x100ab904f` | `0x539828` |
| 2754 | `face_keys_get_beard` | Reads the beard number. | same | `0x102bc00` | `0x100ab9274` | `0x539906` |
| 2755 | `face_keys_set_beard` | Writes the beard number. | same | `0x102beb8` | `0x100ab9584` | `0x539998` |
| 2756 | `face_keys_get_face_texture` | Reads the skin texture number. | same | `0x102bb20` | `0x100ab90f0` | `0x539a76` |
| 2757 | `face_keys_set_face_texture` | Writes the skin texture number. | same | `0x102ba30` | `0x100ab93ad` | `0x539b08` |
| 2758 | `face_keys_get_hair_texture` | Reads the hair texture number. | same | `0x102b950` | `0x100ab944b` | `0x539be6` |
| 2759 | `face_keys_set_hair_texture` | Writes the hair texture number. | same | `0x102bdc8` | `0x100ab930f` | `0x539c78` |
| 2760 | `face_keys_get_hair_color` | Reads the hair colour. | same | `0x102b870` | `0x100ab8eee` | `0x539d56` |
| 2761 | `face_keys_set_hair_color` | Writes the hair colour. | same | `0x102b780` | `0x100ab94e6` | `0x539de8` |
| 2762 | `face_keys_get_age` | Reads the age. | same | `0x102b6a0` | `0x100ab96ae` | `0x539ec6` |
| 2763 | `face_keys_set_age` | Writes the age. | same | `0x102b5b0` | `0x100ab87f6` | `0x539f58` |
| 2764 | `face_keys_get_skin_color` | Reads the skin colour. | same | `0x102b4d0` | `0x100ab8919` | `0x53a036` |
| 2765 | `face_keys_set_skin_color` | Writes the skin colour. | same | `0x10422f0` | `0x100ab974e` | `0x53a0c8` |
| 2766 | `face_keys_get_morph_key` | Reads one of eight shape values, 0 to 7. | same | `0x10472d8` | `0x100ab8742` | `0x53a1a6` |
| 2767 | `face_keys_set_morph_key` | Writes one of the eight shape values. | same | `0x1047c70` | `0x100ab8f87` | `0x53a296` |
