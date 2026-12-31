# Troop

**English** · [简体中文](Troop.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A troop, one entry of `troops.txt`: a kind of soldier, a hero or a container such as a chest. The player is one too.

| Item | Value |
|---|---|
| Size | `0x1070` (4,208) bytes on Linux and macOS; `0xfc8` (4,040) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.troops`](Game.md#f-troops) |
| Fields | 29: 28 certain, 1 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 1 | bool | <a id="f-renamed"></a>`renamed` | Whether the name was changed in play and is saved. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`FUN_00edce80`](../../linux/unnamed/FUN_00edce80.c) |
| `0x8` | `0x4` | 152 | rglString | <a id="f-name"></a>`name` | Name. | certain | read by [`Game::~Game`](../../linux/game/Game/destroy_Game.c) |
| `0xa0` | `0x94` | 152 | rglString | <a id="f-name_plural"></a>`name_plural` | Plural of the name. | certain | read by [`Game::~Game`](../../linux/game/Game/destroy_Game.c) |
| `0x138` | `0x124` | 152 | rglString | <a id="f-image_mesh_name"></a>`image_mesh_name` | Picture for conversations, or `0`. | certain | read by [`Game::~Game`](../../linux/game/Game/destroy_Game.c) |
| `0x1d0` | `0x1b4` | 152 | rglString | <a id="f-id"></a>`id` | Name in scripts, `trp_…`. | certain | read by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x268` | `0x248` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `tf_…` flags; bits 0–3 are the skin, bit 4 a hero. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c) |
| `0x270` | `0x250` | 16 | int[4] | <a id="f-reserved"></a>`reserved` | Values of the entry that the module system calls reserved. | likely |  |
| `0x280` | `0x260` | 4 | int | <a id="f-type"></a>`type` | Skin, taken from `flags`. | certain | read by [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c) |
| `0x284` | `0x264` | 4 | int | <a id="f-faction_no"></a>`faction_no` | Faction. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Client_network::network_client_process_received_event`](../../linux/game/Client_network/network_client_process_received_event.c) |
| `0x288` | `0x268` | 8 | int[2] | <a id="f-upgrade_troop_nos"></a>`upgrade_troop_nos` | The two troops it can be upgraded to; 0 for none. | certain | read by [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c) |
| `0x290` | `0x270` | 16 | int[4] | <a id="f-attributes"></a>`attributes` | Strength, agility, intelligence, charisma. | certain | written by [`Game::import_character`](../../linux/game/Game/import_character.c), [`Character_window::restore_stats`](../../linux/game/Character_window/restore_stats.c); read by [`Stats_window::check`](../../linux/game/Stats_window/check.c) |
| `0x2a0` | `0x280` | 24 | int[6] | <a id="f-skills"></a>`skills` | Skill levels, four bits for each of the 42 skills. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c), [`Character_window::restore_stats`](../../linux/game/Character_window/restore_stats.c); read by [`Character_window::check`](../../linux/game/Character_window/check.c) |
| `0x2b8` | `0x298` | 28 | float[7] | <a id="f-proficiencies"></a>`proficiencies` | Weapon proficiencies: one-handed, two-handed, polearm, archery, crossbow, throwing, firearm. | certain | written by [`Troop::improve_weapon_proficiency`](../../linux/game/Troop/improve_weapon_proficiency.c), [`Game::import_character`](../../linux/game/Game/import_character.c); read by [`Agent::handle_aiming_error`](../../linux/game/Agent/handle_aiming_error.c) |
| `0x2d4` | `0x2b4` | 4 | int | <a id="f-experience"></a>`experience` | Experience. | certain | written by [`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c), [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c); read by [`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c) |
| `0x2d8` | `0x2b8` | 4 | float | <a id="f-health"></a>`health` | Hit points of a hero, in points, not in percent. | certain | written by [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Character_window::restore_stats`](../../linux/game/Character_window/restore_stats.c); read by [`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c) |
| `0x2dc` | `0x2bc` | 4 | int | <a id="f-skill_points"></a>`skill_points` | Skill points to spend. | certain | written by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c); read by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x2e0` | `0x2c0` | 4 | int | <a id="f-attribute_points"></a>`attribute_points` | Attribute points to spend. | certain | written by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c); read by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x2e4` | `0x2c4` | 4 | int | <a id="f-proficiency_points"></a>`proficiency_points` | Weapon points to spend. | certain | written by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c); read by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c) |
| `0x2e8` | `0x2c8` | 4 | int | <a id="f-level"></a>`level` | Level. | certain | written by [`Game::add_xp_to_troop`](../../linux/game/Game/add_xp_to_troop.c), [`Game::import_character`](../../linux/game/Game/import_character.c); read by [`Party::troop_get_upgrade_xp`](../../linux/game/Party/troop_get_upgrade_xp.c) |
| `0x2ec` | `0x2cc` | 4 | int | <a id="f-class_no"></a>`class_no` | Division in the party window, 0 to 8 (`troop_set_class`). | certain | written by [`Group_window::check`](../../linux/game/Group_window/check.c), [`Game::start_new`](../../linux/game/Game/start_new.c); read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x2f0` | `0x2d0` | 768 | [Inventory](Inventory.md) | <a id="f-inventory"></a>`inventory` | Inventory; for regular troops the items they may be equipped with. | certain | written by [`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Troop::sort_inventory`](../../linux/game/Troop/sort_inventory.c) |
| `0x5f0` | `0x5d0` | 4 | int | <a id="f-gold"></a>`gold` | Money. | certain | written by [`Game::remove_gold_from_troop`](../../linux/game/Game/remove_gold_from_troop.c), [`Game::add_gold_to_troop`](../../linux/game/Game/add_gold_to_troop.c); read by [`Game::remove_gold_from_troop`](../../linux/game/Game/remove_gold_from_troop.c) |
| `0x5f4` | `0x5d4` | 4 | int | <a id="f-site_no_and_entry"></a>`site_no_and_entry` | Scene and entry point where it stands, in one number. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x5f8` | `0x5d8` | 4 | int | <a id="f-spawned"></a>`spawned` | Whether it is in the current scene. | certain | written by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c); read by [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x600` | `0x5e0` | 32 | Face_keys | <a id="f-face_keys_1"></a>`face_keys_1` | First face code. | certain | written by [`Troop::set_age`](../../linux/game/Troop/set_age.c), [`Game::start_new`](../../linux/game/Game/start_new.c); read by [`Profile_window::check`](../../linux/game/Profile_window/check.c) |
| `0x620` | `0x600` | 32 | Face_keys | <a id="f-face_keys_2"></a>`face_keys_2` | Second face code; regular troops get faces between the two. | certain | read by [`Game::start_new`](../../linux/game/Game/start_new.c) |
| `0x640` | `0x620` | 2504 | [Notes](Notes.md) | <a id="f-notes"></a>`notes` | Its page in the notes. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0x1008` | `0xf68` | 80 | [Item](Item.md)[10] | <a id="f-equipped_items"></a>`equipped_items` | Equipment of a hero, in the slots of [`Agent.items`](Agent.md#f-items). | certain | written by [`Party::do_hourly_maintanance`](../../linux/game/Party/do_hourly_maintanance.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x1058` | `0xfb8` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `troop_set_slot`. | certain | written by [`Game::load_state_of_troops`](../../linux/game/Game/load_state_of_troops.c); read by [`Game::load_state_of_troops`](../../linux/game/Game/load_state_of_troops.c) |
