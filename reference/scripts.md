# Scripts called by the program

**English** · [简体中文](scripts.zh-CN.md) · [Manual](README.md) · [Disclaimer](../DISCLAIMER.md)

The program itself calls 55 of the scripts in [`scripts.txt`](formats/scripts.md), by name. It looks the names up when a module is loaded; the numbers are their places in its own list and mean nothing to scripts. A module may leave any of them out.

[1 How a script is called](#calling) · [2 The game](#game) · [3 The world map](#map) · [4 Party, wages and prices of soldiers](#party) · [5 Trade](#trade) · [6 Notes](#notes) · [7 Scenes](#scene) · [8 Multiplayer](#multiplayer) · [9 Entry points of dialogs](#dialog-states)

<a id="calling"></a>
## 1 How a script is called

- It runs at once and to its end before the program goes on ([`0xe77af0`](../linux/game/Game/run_game_script.c)).
- It gets two parameters, read with `store_script_param`; a few get three or more. Where the list gives fewer, the rest are 0.
- **Answer.** `set_trigger_result` gives a number. The number in brackets is the one the program puts there before the call. Some answers are a text, given with `set_result_string` or in `s0`, or a number in `reg0`.
- **No answer.** When a condition fails outside a `try` block, the script ends there and counts as not answered, like a script that is missing. Where the list says “without an answer”, the program then works out the value itself; elsewhere it takes whatever number stands in the answer.

<a id="game"></a>
## 2 The game

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `0` | `game_start` | A new campaign has loaded the world map for the first time and all parties stand in their places. Not when a saved game is loaded. | — | — | [`Game::launch`](../linux/game/Game/launch.c) |
| `1` | `game_quick_start` | A tutorial, a custom battle or a multiplayer game begins, or the server list is opened: sets the global variables a campaign would have set. | — | — | [`Loading_window::check`](../linux/game/Loading_window/check.c), [`Multiplayer_client_window::check`](../linux/game/Multiplayer_client_window/check.c) |
| `4` | `game_enable_cheat_menu` | `cheatmenu` was typed into the console | — | — | [`Basic_game::process_command_line`](../linux/game/Basic_game/process_command_line.c) |
| `49` | `game_get_cheat_mode` | The hero gets money, or `party_set_morale` changes the morale of the main party: asked before an achievement is granted. | — | `reg0`: other than 0 means that cheats were used and no achievement is given. | [`Game::add_gold_to_troop`](../linux/game/Game/add_gold_to_troop.c), [`party_set_morale`](../linux/game/Operation/run/1672_party_set_morale.c) |
| `54` | `game_character_screen_requested` | The character screen is about to open, on the map, in a menu or in a scene | the hero | Other than 0: it does not open (0). | [`Map_window::check`](../linux/game/Map_window/check.c), [`Menu_window::check`](../linux/game/Menu_window/check.c), [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `28` | `game_reset_player_party_name` | The character screen closes and the name was changed | — | — | [`Character_window::check`](../linux/game/Character_window/check.c) |
| `18` | `game_get_statistics_line` | The statistics screen opens; once for each line from 0 to 9 | number of the line | The text of `set_result_string`; no text leaves the line out. | [`Stats_window::activate`](../linux/game/Stats_window/activate.c) |
| `19` | `game_get_date_text` | A date is shown: on the map when the hour changes, in the list of quests, in the log, and by `str_store_date` | days, hours since the beginning | The text of `set_result_string` | [`Map_window::check`](../linux/game/Map_window/check.c), [`Quests_window::update_quest_description`](../linux/game/Quests_window/update_quest_description.c), [`display_log_message`](../linux/game/Operation/run/1105_display_log_message.c), [`str_store_date`](../linux/game/Operation/run/2340_str_store_date.c) |
| `20` | `game_get_money_text` | An amount of money is shown | amount | The text of `set_result_string`. **Without an answer** the game's own words are used (`ui_value_denars`). | [`Game::get_money_string`](../linux/game/Game/get_money_string.c), [`Inventory_window::activate`](../linux/game/Inventory_window/activate.c) |
| `48` | `game_receive_url_response` | An answer to `send_message_to_url` has come. Numbers in it are in `reg0` and on, texts in `s0` and on. | how many numbers, how many texts | — | [`Application::FrameMove`](../linux/game/Application/FrameMove.c) |

<a id="map"></a>
## 3 The world map

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `5` | `game_event_party_encounter` | The main party meets a party, after the trigger `ti_on_party_encounter` | the party met, or the defender of a battle; −1, or the attacker | None. The program looks whether `jump_to_menu` was used; if not, it begins the encounter by itself. | [`Map_window::check`](../linux/game/Map_window/check.c) |
| `6` | `game_event_simulate_battle` | Each round of a battle between other parties, when `ti_simulate_battle` left the answer at 0 | defender, attacker | Other than 0: the battle ends (0). | [`Map_event::simulate_battle`](../linux/game/Map_event/simulate_battle.c) |
| `31` | `game_event_battle_end` | Such a battle has ended and its parties are free again | defender, attacker | — | [`Map_event::simulate_battle`](../linux/game/Map_event/simulate_battle.c) |
| `29` | `game_check_party_sees_party` | A party is near enough to be seen: for the main party in every picture, for other parties when they decide | who looks, who is looked at | 0: is not seen (1) | [`Game::update_opacities`](../linux/game/Game/update_opacities.c), [`Party::get_visible_parties`](../linux/game/Party/get_visible_parties.c) |
| `16` | `game_event_detect_party` | A party comes into view | party | — | [`Game::update_opacities`](../linux/game/Game/update_opacities.c) |
| `17` | `game_event_undetect_party` | A party goes out of view | party | — | [`Game::update_opacities`](../linux/game/Game/update_opacities.c) |
| `30` | `game_get_party_speed_multiplier` | The speed of a party is worked out: the main party in every picture, others when they decide | party | Percent (100) | [`Party::update_speed_multiplier`](../linux/game/Party/update_speed_multiplier.c) |
| `27` | `game_get_skill_modifier_for_troop` | The skill of a troop is needed. Not asked for heroes in parties whose leader is not the player's hero, nor for athletics and riding in the speed on the map and for the size of the inventory. | troop, skill | Added to the skill; the sum is kept between 0 and the highest level (0). | [`Party::get_skill_level`](../linux/game/Party/get_skill_level.c), [`Game::troop_get_skill_level`](../linux/game/Game/troop_get_skill_level.c), [`Party::get_limit_companion_members`](../linux/game/Party/get_limit_companion_members.c), [`Party::get_limit_prisoner_members`](../linux/game/Party/get_limit_prisoner_members.c), [`Agent::handle_aiming_error`](../linux/game/Agent/handle_aiming_error.c), [`Agent::get_weapon_speed`](../linux/game/Agent/get_weapon_speed.c), [`store_skill_level`](../linux/game/Operation/run/2170_store_skill_level.c) |
| `21` | `game_get_party_companion_limit` | It has to be known how many members a party may have | party | Number. **Without an answer**: `base_companion_limit` + charisma of the leader + `skill_leadership_bonus` × leadership. | [`Party::get_limit_companion_members`](../linux/game/Party/get_limit_companion_members.c) |
| `22` | `game_get_party_prisoner_limit` | It has to be known how many prisoners a party may have | party | Number. **Without an answer**: `skill_prisoner_management_bonus` × prisoner management of the leader. | [`Party::get_limit_prisoner_members`](../linux/game/Party/get_limit_prisoner_members.c) |
| `24` | `game_on_disembark` | The ship of the main party is about to move onto land, at most every 0.05 hours. `pos0` is the place. | — | — | [`Party::tick`](../linux/game/Party/tick.c) |
| `25` | `game_context_menu_get_buttons` | A party on the map is clicked with the right button | party | None. The program counts the buttons made with `context_menu_add_item`; without any no menu opens. | [`Map_window::handle_mouse`](../linux/game/Map_window/handle_mouse.c) |
| `26` | `game_event_context_menu_button_clicked` | A button of that menu was clicked | party, the number given to the button | — | [`Map_window::handle_mouse`](../linux/game/Map_window/handle_mouse.c) |

<a id="party"></a>
## 4 Party, wages and prices of soldiers

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `11` | `game_get_troop_wage` | The party screen works out the wages; hiring asks as well | troop, main party | Money for a week (0). **Without an answer**: a wage of the program's own from the level. | [`Game::get_troop_wage`](../linux/game/Game/get_troop_wage.c), [`Party_window::reset_party_board`](../linux/game/Party_window/reset_party_board.c), [`Party_window::check`](../linux/game/Party_window/check.c), [`Game::get_troop_join_cost`](../linux/game/Game/get_troop_join_cost.c) |
| `12` | `game_get_total_wage` | The party screen shows the sum of the wages | — | Money (0). **Without an answer**: the sum of the lines. | [`Party_window::reset_party_board`](../linux/game/Party_window/reset_party_board.c) |
| `13` | `game_get_join_cost` | The price of a soldier for hire | troop, main party | Money (0). **Without an answer**: 5 × wage + 2. | [`Game::get_troop_join_cost`](../linux/game/Game/get_troop_join_cost.c), [`Party_window::check`](../linux/game/Party_window/check.c) |
| `14` | `game_get_prisoner_price` | The price of a prisoner for sale | troop, main party | Money (0). **Without an answer**: 20. | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c), [`Party_window::check`](../linux/game/Party_window/check.c) |
| `15` | `game_check_prisoner_can_be_sold` | A prisoner is chosen on the screen for selling | troop | 0: cannot be sold (1). **Without an answer** it can. | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c) |
| `43` | `game_get_upgrade_xp` | Soldiers gain experience, and the screen shows how much is missing | troop | Experience for one upgrade (1000). **Without an answer** the program uses its own formula. | [`Party::add_experience_to_stack`](../linux/game/Party/add_experience_to_stack.c), [`Party::troop_get_upgrade_xp`](../linux/game/Party/troop_get_upgrade_xp.c) |
| `44` | `game_get_upgrade_cost` | A soldier who can be upgraded is chosen, and again when the button is pressed | troop | Money. The answer is not cleared before the call: without this script the number that was there last is used. | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c), [`Party_window::check`](../linux/game/Party_window/check.c) |
| `45` | `game_get_morale_of_troops_from_faction` | A troop is chosen on the party screen | troop | Morale, shown in steps (below 10 the lowest). Like 44, not cleared before the call. | [`Party_window::update_info_board`](../linux/game/Party_window/update_info_board.c) |
| `53` | `game_troop_upgrades_button_clicked` | The button for the tree of upgrades, present with `show_troop_upgrades_button` | troop | — | [`Party_window::check`](../linux/game/Party_window/check.c) |

<a id="trade"></a>
## 5 Trade

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `7` | `game_get_item_buy_price_factor` | The price of an item for the player to buy is shown or paid | item, price before the factor | Percent (100). **Without an answer**: `100 + penalty`, worked out from the trade skill. | [`Game::get_item_price`](../linux/game/Game/get_item_price.c), [`FUN_00ec3580`](../linux/unnamed/FUN_00ec3580.c) |
| `8` | `game_get_item_sell_price_factor` | The same for selling | item, price before the factor | Percent (100). **Without an answer**: worked out from the trade skill. | [`Game::get_item_price`](../linux/game/Game/get_item_price.c), [`FUN_00ec3580`](../linux/unnamed/FUN_00ec3580.c) |
| `9` | `game_event_buy_item` | An item goes from the merchant to the player | item, 1 when it is one taken back | — | [`Inventory_window::check_slot`](../linux/game/Inventory_window/check_slot.c), [`Inventory_window::check`](../linux/game/Inventory_window/check.c) |
| `10` | `game_event_sell_item` | An item goes from the player to the merchant | item, 1 when it is one taken back | — | [`Inventory_window::check_slot`](../linux/game/Inventory_window/check_slot.c), [`Inventory_window::check`](../linux/game/Inventory_window/check.c) |
| `23` | `game_get_item_extra_text` | The description of an item is built; once for each line from 0 to 7 | item, line, modifier | The text of `set_result_string` makes a line, the answer is its color; 0 stands for white. | [`Inventory_window::setup_slot_item_overlay`](../linux/game/Inventory_window/setup_slot_item_overlay.c) |

<a id="notes"></a>
## 6 Notes

A module that answers these builds its notes afresh each time instead of storing them with `add_troop_note…` and the like.

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `32` | `game_get_troop_note` | The notes of a troop are opened; for each entry from 0 to 15 | troop, entry | Other than 0: the text in `s0` is shown instead of the stored one (0). | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `33` | `game_get_center_note` | The same for a party that is a place | party, entry | The same | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `34` | `game_get_faction_note` | The same for a faction | faction, entry | The same | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `35` | `game_get_quest_note` | The same for a quest | quest, entry | The same | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |
| `36` | `game_get_info_page_note` | The same for an info page | page, entry | The same | [`Notes_window::create_window`](../linux/game/Notes_window/create_window.c) |

<a id="scene"></a>
## 7 Scenes

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `42` | `game_get_use_string` | The player looks at a prop that can be used | instance of the prop | The text in `s0` is shown. **Without an answer** it is the word of the game (`ui_use`). | [`Tactical_window::update_focus_object`](../linux/game/Tactical_window/update_focus_object.c) |
| `51` | `game_missile_launch` | A missile was launched. `pos1` is where it begins. | shooter, weapon in the hand, weapon that launches it, missile | — | [`Mission::add_missile_aux`](../linux/game/Mission/add_missile_aux.c) |
| `52` | `game_missile_dives_into_water` | A missile passes the surface of the water. `pos1` is the place. | missile, weapon it was shot with, shooter | — | [`Missile::tick`](../linux/game/Missile/tick.c) |

<a id="multiplayer"></a>
## 8 Multiplayer

| Number | Script | When it is called | Parameters | What the answer does | Functions |
|---|---|---|---|---|---|
| `2` | `game_set_multiplayer_mission_end` | A multiplayer mission has ended, on the client | — | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `3` | `game_get_console_command` | Not called by this program in any of its three versions. The name belongs to the separate program for dedicated servers. | — | — | [`restore_module_data`](../linux/game/_functions/restore_module_data.c) |
| `39` | `game_receive_network_message` | A message sent by a script has arrived: by `multiplayer_send_…_to_server` on the server, by `multiplayer_send_…_to_player` on a client. | player who sent it (0 on a client), number of the message, up to four numbers. A text is in `s0`. | — | [`Server_network::network_server_process_received_event`](../linux/game/Server_network/network_server_process_received_event.c), [`Client_network::network_client_process_received_event`](../linux/game/Client_network/network_client_process_received_event.c) |
| `50` | `game_multiplayer_event_duel_offered` | The player presses the action key in front of another player, in a duel | agent of the other player | — | [`Tactical_window::check`](../linux/game/Tactical_window/check.c) |
| `37` | `game_get_scene_name` | The server answers a question of the server list, or the list shows an entry | scene | The text in `s0` | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c), [`Multiplayer_client_window::add_to_servers_table`](../linux/game/Multiplayer_client_window/add_to_servers_table.c) |
| `38` | `game_get_mission_template_name` | The same, and when the list offers the kinds of games | mission template | The text in `s0` | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c), [`Multiplayer_client_window::activate`](../linux/game/Multiplayer_client_window/activate.c), [`Multiplayer_client_window::add_to_servers_table`](../linux/game/Multiplayer_client_window/add_to_servers_table.c) |
| `40` | `game_get_multiplayer_server_option_for_mission_template` | The server answers a question of the server list; for each option from 0 on | mission template, number of the option | Other than 0: `reg0` is the value, and the next option is asked for. 0 ends the list (0). | [`Network_manager::get_server_info_new_event`](../linux/game/Network_manager/get_server_info_new_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.c), [`Network_manager::get_server_info_event`](../linux/game/Network_manager/get_server_info_event.2.c) |
| `41` | `game_multiplayer_server_option_for_mission_template_to_string` | The server list shows these options | mission template, number of the option, value | The text in `s0`; an empty one is left out. | [`Multiplayer_client_window::add_to_servers_table`](../linux/game/Multiplayer_client_window/add_to_servers_table.c) |
| `46` | `game_multiplayer_get_game_type_mission_template` | The server list offers the kinds of games or filters by them | kind of game | `reg0`: its mission template | [`Multiplayer_client_window::activate`](../linux/game/Multiplayer_client_window/activate.c), [`Multiplayer_client_window::apply_filter`](../linux/game/Multiplayer_client_window/apply_filter.c) |
| `47` | `game_get_multiplayer_game_type_enum` | The server list opens | — | `reg0`: first kind of game; `reg1`: the number after the last | [`Multiplayer_client_window::activate`](../linux/game/Multiplayer_client_window/activate.c) |

<a id="dialog-states"></a>
## 9 Entry points of dialogs

A conversation begins at the first line of [`conversation.txt`](formats/conversation.md) whose state, speaker and conditions fit. States are numbered; the module system always gives the first fifteen numbers to these names, and the program uses eight of them.

| Number | State | When the program begins here | Functions |
|---|---|---|---|
| `0` | `start` | A person in a scene is addressed with the action key, or `start_mission_conversation` runs | [`Tactical_window::check`](../linux/game/Tactical_window/check.c), [`start_mission_conversation`](../linux/game/Operation/run/1920_start_mission_conversation.c) |
| `1` | `party_encounter` | Meeting a party on the map | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `2` | `prisoner_liberated` | A hero was freed after a battle | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `3` | `enemy_defeated` | A hero was beaten in a battle | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `4` | `party_relieved` | A party was helped in a battle | [`Meeting_redirector::redirect`](../linux/game/Meeting_redirector/redirect.c) |
| `5` | `event_triggered` | `start_map_conversation` was called | [`Map_window::check`](../linux/game/Map_window/check.c), [`start_map_conversation`](../linux/game/Operation/run/1025_start_map_conversation.c) |
| `6` | `close_window` | As the next state of a line: ends the conversation | [`Conversation_manager::get_window_change`](../linux/game/Conversation_manager/get_window_change.c) |
| `7` | `trade` | An ordinary state. The name stands in the list because the program of 1.011 opened a screen on it; in 1.174 scripts do that with `change_screen_…`. *(likely)* | — |
| `8` | `exchange_members` | The same *(likely)* | — |
| `9` | `trade_prisoners` | The same *(likely)* | — |
| `10` | `buy_mercenaries` | The same *(likely)* | — |
| `11` | `view_char` | The same *(likely)* | — |
| `12` | `training` | The same *(likely)* | — |
| `13` | `member_chat` | Talking to a hero of the party from the party screen | [`Party_window::check`](../linux/game/Party_window/check.c) |
| `14` | `prisoner_chat` | Talking to a prisoner from the party screen | [`Party_window::check`](../linux/game/Party_window/check.c) |
