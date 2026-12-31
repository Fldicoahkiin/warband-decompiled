# Saved games — `sg00.sav`

**English** · [简体中文](sav.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The state of one campaign. A saved game holds only what changes during play; names, prices, scenes and the like come from the files of the module, which must therefore fit.

| Item | Value |
|---|---|
| Checked on real files | 4 files of 2 modules and versions, to the last byte |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Loading_window::do_load(int&, int&, rglString&)`](../../linux/game/Loading_window/do_load.c) | `0xfac940` | — | `0x619a50` | Opens the file, reads the header, the module's data and then the rest. |
| [`Game_header::load(rglIO_Stream&)`](../../linux/game/Game_header/load.c) | `0xee6620` | — | `0x57cbc0` | Reads the header. |
| [`Game::load_state(rglIO_Stream&)`](../../linux/game/Game/load_state.c) | `0xf43670` | `0x1009d32ac` | `0x5bbd60` | Reads everything after the header. |
| [`Trigger_list::load_state(rglIO_Stream&)`](../../linux/game/Trigger_list/load_state.c) | `0xede3b0` | — | `0x57dd30` | Reads the triggers. |
| [`Game::load_state_of_party_templates(rglIO_Stream&)`](../../linux/game/Game/load_state_of_party_templates.c) | `0xee6ec0` | — | `0x5ada50` | Reads the party templates. |
| [`rglHash_vector<Party>::read(rglIO_Stream&, int)`](../../linux/third_party/rglHash_vector_Party/read.c) | `0xf42420` | `0x1009df280` | `0x5b5340` | Reads the parties. |
| [`Game::load_state_of_troops(rglIO_Stream&)`](../../linux/game/Game/load_state_of_troops.c) | `0xee7cb0` | `0x1009dff26` | — | Reads the troops. |
| [`Game::load_state_of_items(rglIO_Stream&)`](../../linux/game/Game/load_state_of_items.c) | `0xee7480` | — | `0x5adbc0` | Reads the items. |
| [`save_current_game(int, rglString*)`](../../linux/game/_functions/save_current_game.c) | `0xf3ac80` | `0x10093b670` | `0x552020` | Writes the file. |
| [`build_save_game_name(char*, int, char const*)`](../../linux/game/_functions/build_save_game_name.c) | `0xee6480` | `0x10093bf01` | `0x540000` | Makes the name of the file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `marker` | `WRDR` | The four letters `WRDR`. The program reads them and does not compare them. | `Game_header+0x13c` |
| `version` | `i32` | Version of the game that saved, 1174. | `Game_header+0x138` |
| `module_version` | `i32` | `module_version` of `module.ini`. | `Game_header+0x140` |
| `save_name` | `str32` | Name of the saved game. | `Game_header+0x000` |
| `player_name` | `str32` | Name of the player's character. | `Game_header+0x098` |
| `player_level` | `i32` | Level of the player's character. | `Game_header+0x130` |
| `hours` | `f32` | Hours since the start of the campaign. | `Game_header+0x134` |
| `game_time` | unsigned, 64 bits | The clock of the world map, in 1/100,000 of an hour. Every time below is a reading of this clock. | `rgl_cur_msec+0x8` |
| `random_seed` | `i32` | Random number drawn at the start of the campaign. | [`Game+0x00004`](../classes/Game.md) |
| `save_mode` | `i32` | 1: saving at will. 0: realistic, saved on leaving. | [`Game+0x00778`](../classes/Game.md) |
| `combat_difficulty` | `i32`<br>only if `version > 1136` | Damage to the player, see [`combat_difficulty`](../settings/rgl_config.md). | `rgl_config+0x54` |
| `friend_combat_difficulty` | `i32`<br>only if `version > 1136` | Damage to friends. | `rgl_config+0x58` |
| `reduce_combat_ai` | `i32`<br>only if `version > 1136` | Combat AI. | `rgl_config+0x48` |
| `reduce_campaign_ai` | `i32`<br>only if `version > 1136` | Campaign AI. | `rgl_config+0x4c` |
| `combat_speed` | `i32`<br>only if `version > 1136` | Combat speed. | `rgl_config+0x50` |
| `campaign_start` | `i64` | Reading of the clock when the campaign began. | [`Game+0x14490`](../classes/Game.md) |
| `hour` | `i32` | Whole hours so far. | [`Game+0x14498`](../classes/Game.md) |
| `day` | `i32` | Whole days. | [`Game+0x1449c`](../classes/Game.md) |
| `week` | `i32` | Whole weeks. | [`Game+0x144a0`](../classes/Game.md) |
| `month` | `i32` | Whole months. | [`Game+0x144a4`](../classes/Game.md) |
| `year` | `i32` | Whole years. | [`Game+0x144a8`](../classes/Game.md) |
| `last_report_day` | `i32` | Day of the last report. *(likely)* | [`Game+0x14558`](../classes/Game.md) |
| `cloud_amount` | `f32` | Amount of clouds. | [`Game+0x144ac`](../classes/Game.md) |
| `haze_amount` | `f32` | Amount of haze. | [`Game+0x144b0`](../classes/Game.md) |
| `average_difficulty` | `f32` | Average of the difficulty rating shown in the options. | [`Game+0x144b4`](../classes/Game.md) |
| `average_difficulty_weight` | `f32` | Time over which the average was formed. | [`Game+0x144b8`](../classes/Game.md) |
| `unused_text` | `str32` | Not used. | [`Game+0x14250`](../classes/Game.md) |
| `tutorial_flag` | `u8` | Resting until a set time. *(likely)* | [`Game+0x14308`](../classes/Game.md) |
| `tutorial_flags` | `i32` | Which tutorial messages were shown. *(likely)* | [`Game+0x14460`](../classes/Game.md) |
| `default_prisoner_price` | `i32` | Price of a prisoner. | [`Game+0x141cc`](../classes/Game.md) |
| `encountered_party` | `i32` | The party the player met. | [`Game+0x141b8`](../classes/Game.md) |
| `encountered_party_2` | `i32` | The party it was fighting. | [`Game+0x141bc`](../classes/Game.md) |
| `current_menu` | `i32` | The open menu. | [`Game+0x14464`](../classes/Game.md) |
| `jump_scene` | `i32` | Scene set by `jump_to_scene`. | [`Game+0x1446c`](../classes/Game.md) |
| `jump_entry` | `i32` | Entry point set by it. | [`Game+0x14470`](../classes/Game.md) |
| `jump_mission` | `i32` | Mission template set by `set_jump_mission`. | [`Game+0x14474`](../classes/Game.md) |
| `party_size_minimum` | `i32` | Lower limit of the random number used for the size of new parties, see `set_party_creation_random_limits`. | [`Game+0x14458`](../classes/Game.md) |
| `party_size_maximum` | `i32` | Upper limit. | [`Game+0x1445c`](../classes/Game.md) |
| `game_log` | `str32` | The log shown in the notes. `-1` is empty. | [`Game+0x144c0`](../classes/Game.md) |
| `unused` | `i32` × 6 | Saved and loaded, not used otherwise. | [`Game+0x197b4`](../classes/Game.md) |
| `rest_start` | `i64` | When the present rest began. | [`Game+0x142f0`](../classes/Game.md) |
| `rest_hours` | `f32` | Length of the rest, in hours. | [`Game+0x14448`](../classes/Game.md) |
| `rest_speed` | `i32` | Factor on the speed of time while resting. | [`Game+0x14454`](../classes/Game.md) |
| `rest_interactive` | `i32` | 1: the player can end the rest. | [`Game+0x14450`](../classes/Game.md) |
| `rest_attackable` | `i32` | 1: others can attack meanwhile. | [`Game+0x1444c`](../classes/Game.md) |
| `class_name` | `str32` × 9 | Names of the nine groups, when the player changed them. | [`Game+0x001e0`](../classes/Game.md), 0x98 bytes each |
| `global_variables` | [Slots in a saved game](save_slots.md) | The global variables of the scripts, in the order of `variables.txt`. | `basic_game+0x8a8` |
| `num_triggers` | `i32` | Number of triggers. |  |
| `trigger` | [record](#trigger)<br>× `num_triggers` | State of a trigger of [`triggers.txt`](triggers.md). | Trigger |
| `num_simple_triggers` | `i32` | Number of simple triggers, repeating scripts included. |  |
| `simple_trigger_timer` | `i64`<br>× `num_simple_triggers` | Time of the last run. | `Simple_trigger+0xb8` |
| `num_quests` | `i32` | Number of quests. |  |
| `quest` | [record](#quest)<br>× `num_quests` | One quest. | Quest |
| `num_info_pages` | `i32` | Number of info pages. |  |
| `info_page` | [Notes in a saved game](save_notes.md)<br>× `num_info_pages` | Notes of an info page. | [`Info_page+0x208`](../classes/Info_page.md) |
| `num_scenes` | `i32` | Number of scenes. |  |
| `scene` | [Slots in a saved game](save_slots.md)<br>× `num_scenes` | Slots of a scene. | [`Site+0x8278`](../classes/Site.md) |
| `num_factions` | `i32` | Number of factions. |  |
| `faction` | [record](#faction)<br>× `num_factions` | One faction. | Faction |
| `num_tracks` | `i32` | Number of footprints on the map. | [`Game+0x14238`](../classes/Game.md) (vector) |
| `track` | [record](#track)<br>× `num_tracks` | One footprint. | 0x5c bytes each |
| `num_party_templates` | `i32` | Number of party templates. |  |
| `party_template` | [record](#party-template)<br>× `num_party_templates` | One template. | Party_template |
| `num_places` | `i32` | Places in the party table, empty ones included. |  |
| `next_party` | `i32` | Number the next new party will get. | [`Game+0x14160`](../classes/Game.md) |
| `party` | [record](#party)<br>× `num_places` | One place. The first fields are those of [`parties.txt`](parties.md). | Party |
| `player_stack` | [record](#player-stack)<br>× ordinary stacks of the main party | For every stack of the main party whose troop is not a hero (`tf_hero` in `troops.txt`): | Party_stack |
| `num_events` | `i32` | Places in the table of battles on the map, empty ones included. | [`Game+0x00834`](../classes/Game.md) |
| `next_event` | `i32` | Number the next battle will get. | [`Game+0x0086c`](../classes/Game.md) |
| `event` | [record](#event)<br>× `num_events` | One place. | Map_event |
| `num_troops` | `i32` | Number of troops. |  |
| `troop` | [record](#troop)<br>× `num_troops` | One troop. | Troop |
| `skill_limit` | `i32` × 42 | Highest level of every skill, which scripts can lower. | `skills+0x1d0`, 0x1e0 bytes each |
| `num_items` | `i32` | Number of items. |  |
| `item` | [Slots in a saved game](save_slots.md)<br>× `num_items` | Slots of an item. | [`Item_kind+0x210`](../classes/Item_kind.md) |
| `player_face_key` | unsigned, 64 bits × 2 | First two words of the player's face code, a second time. | [`Troop+0x600`](../classes/Troop.md) |
| `kills` | `i32` | Enemies the player killed. | [`Game+0x00758`](../classes/Game.md) |
| `knockouts` | `i32` | Enemies the player knocked out. | [`Game+0x00760`](../classes/Game.md) |
| `kills_by_troops` | `i32` | Enemies the player's troops killed. | [`Game+0x0075c`](../classes/Game.md) |
| `knockouts_by_troops` | `i32` | Enemies the player's troops knocked out. | [`Game+0x00764`](../classes/Game.md) |

<a id="trigger"></a>
### One `trigger`

State of a trigger of [`triggers.txt`](triggers.md).

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `status` | `i32` | 0: waiting for the conditions. 1: they were true, waiting for the delay. 2: the consequences have run, waiting for the rearm time. | `Trigger+0x0c` |
| `check_timer` | `i64` | Time of the last check. | `Trigger+0x168` |
| `delay_timer` | `i64` | When the conditions became true. | `Trigger+0x178` |
| `rearm_timer` | `i64` | When the consequences ran. | `Trigger+0x188` |

<a id="quest"></a>
### One `quest`

One quest.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `status` | `i32` | Bits 0 to 7: progress in percent. `0x100` active, `0x200` finished, `0x400` succeeded, `0x800` failed, `0x1000` concluded. | [`Quest+0x398`](../classes/Quest.md) |
| `giver_troop` | `i32` | Troop that gave the quest. | [`Quest+0xd74`](../classes/Quest.md) |
| `number` | `i32` | Place in the order in which quests were taken. | [`Quest+0xd70`](../classes/Quest.md) |
| `start_time` | `f32` | When it was taken, in hours. | [`Quest+0xd78`](../classes/Quest.md) |
| `title` | `str32` | Title. | [`Quest+0x260`](../classes/Quest.md) |
| `text` | `str32` | Description. | [`Quest+0x1c8`](../classes/Quest.md) |
| `giver` | `str32` | Name of the giver. | [`Quest+0x130`](../classes/Quest.md) |
| `notes` | [Notes in a saved game](save_notes.md) | Notes. | [`Quest+0x3e0`](../classes/Quest.md) |
| `slots` | [Slots in a saved game](save_slots.md) | Slots. | [`Quest+0xd88`](../classes/Quest.md) |

<a id="faction"></a>
### One `faction`

One faction.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `slots` | [Slots in a saved game](save_slots.md) | Slots. | [`Faction+0x368`](../classes/Faction.md) |
| `relation` | `f32`<br>× `num_factions` | Relation to every faction, -1 to 1. | [`Faction+0x140`](../classes/Faction.md) |
| `name` | `str32` | Name. | [`Faction+0x000`](../classes/Faction.md) |
| `renamed` | `u8` | 1: a script changed the name, so the language files are not asked. | [`Faction+0x098`](../classes/Faction.md) |
| `color` | `u32` | Color `0xAARRGGBB`. | [`Faction+0x13c`](../classes/Faction.md) |
| `unused` | `i32` | Not used. | [`Faction+0x344`](../classes/Faction.md) |
| `notes` | [Notes in a saved game](save_notes.md) | Notes. | [`Faction+0x3c0`](../classes/Faction.md) |

<a id="track"></a>
### One `track`

One footprint.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `position` | `f32` × 3 | Position on the map. | `+0x00` |
| `direction` | `f32` | Direction, in radians. | `+0x10` |
| `age` | `f32` | Age, in hours. | `+0x14` |
| `flags` | `i32` | Size and kind of the party that left it, and whether the player found it. *(likely)* | `+0x18` |

<a id="party-template"></a>
### One `party_template`

One template.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `num_created` | `i32` | Parties made from it so far. | [`Party_template+0x144`](../classes/Party_template.md) |
| `num_destroyed` | `i32` | How many of them were destroyed. | [`Party_template+0x148`](../classes/Party_template.md) |
| `num_destroyed_by_player` | `i32` | How many of those by the player. | [`Party_template+0x14c`](../classes/Party_template.md) |
| `slots` | [Slots in a saved game](save_slots.md) | Slots. | [`Party_template+0x1b0`](../classes/Party_template.md) |

<a id="party"></a>
### One `party`

One place. The first fields are those of [`parties.txt`](parties.md).

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `used` | `i32` | 1: a party follows. | [`Party+0x008`](../classes/Party.md) |
| `record` | [record](#party-record)<br>only if `used` | The party. |  |

<a id="party-record"></a>
### One `record`

The party.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `place` | `i32` | Place in the table. |  |
| `number` | `i32` | Number of the party, as scripts use it. It is never used again after the party is gone. | [`Party+0x00c`](../classes/Party.md) |
| `id` | `str32` | Identifier, for example `p_town_1` or `pt_looters`. | [`Party+0x0b0`](../classes/Party.md) |
| `name` | `str32` | Name. | [`Party+0x010`](../classes/Party.md) |
| `flags` | unsigned, 64 bits | [Party flags](../tables/party_flags.md). | [`Party+0x258`](../classes/Party.md) |
| `menu` | `i32` | Menu opened when the player meets it. | [`Party+0x238`](../classes/Party.md) |
| `template` | `i32` | Party template. | [`Party+0x234`](../classes/Party.md) |
| `faction` | `i32` | Faction. | [`Party+0x214`](../classes/Party.md) |
| `personality` | `i32` | [Personality](../tables/party_flags.md#personality). | [`Party+0x218`](../classes/Party.md) |
| `default_behavior` | `i32` | [Behavior](../tables/party_behaviors.md) set by script. | [`Party+0x2c4`](../classes/Party.md) |
| `current_behavior` | `i32` | Behavior in progress. | [`Party+0x300`](../classes/Party.md) |
| `default_target` | `i32` | Target of the first. | [`Party+0x2c8`](../classes/Party.md) |
| `current_target` | `i32` | Target of the second. | [`Party+0x304`](../classes/Party.md) |
| `default_target_position` | `f32` × 2 | Point the first goes to. | [`Party+0x2cc`](../classes/Party.md) |
| `current_target_position` | `f32` × 2 | Point the second goes to. | [`Party+0x30c`](../classes/Party.md) |
| `position` | `f32` × 3 | Position: x, y and height. | [`Party+0x148`](../classes/Party.md) |
| `num_stacks` | `i32` | Number of stacks. | [`Party+0x278`](../classes/Party.md) |
| `stack` | [record](#party-record-stack)<br>× `num_stacks` | One stack. | Party_stack |
| `bearing` | `f32` | Direction, in radians. | [`Party+0x168`](../classes/Party.md) |
| `renamed` | `u8` | 1: a script changed the name. | [`Party+0x0a8`](../classes/Party.md) |
| `extra_text` | `str32` | Text under the name, see `party_set_extra_text`. | [`Party+0x170`](../classes/Party.md) |
| `morale` | `f32` | Morale, 0 to 1; scripts see it as 0 to 100. | [`Party+0x224`](../classes/Party.md) |
| `hunger` | `f32` | Hunger. *(likely)* | [`Party+0x228`](../classes/Party.md) |
| `unused_1` | `f32` | Not known. *(unknown)* | [`Party+0x22c`](../classes/Party.md) |
| `patrol_radius` | `f32` | Radius of a patrol, see `party_set_ai_patrol_radius`. | [`Party+0x2d4`](../classes/Party.md) |
| `initiative` | `f32` | See `party_set_ai_initiative`. | [`Party+0x340`](../classes/Party.md) |
| `helpfulness` | `f32` | See `party_set_helpfulness`. | [`Party+0x344`](../classes/Party.md) |
| `label_visible` | `i32` | Whether the name is shown on the map. *(likely)* | [`Party+0x210`](../classes/Party.md) |
| `bandit_attraction` | `f32` | See `party_set_bandit_attraction`. | [`Party+0x220`](../classes/Party.md) |
| `marshall` | `i32`<br>only if `900 <= version < 1000 or version > 1019` | 1: led by a marshal, see `party_set_marshall`. | [`Party+0x27c`](../classes/Party.md) |
| `ignore_player_until` | `i64` | Until when the party ignores the player, see `party_ignore_player`. | [`Party+0x5e00`](../classes/Party.md) |
| `banner_icon` | `i32` | Map icon of the banner, see `party_set_banner_icon`. | [`Party+0x23c`](../classes/Party.md) |
| `extra_icon` | `i32`<br>only if `version > 1136` | Second map icon, see `party_set_extra_icon`. | [`Party+0x240`](../classes/Party.md) |
| `extra_icon_movement` | `f32`<br>× `4`, only if `version > 1136` | How it moves: height, frequency of rising and sinking, of turning, of fading. | [`Party+0x244`](../classes/Party.md) |
| `unused_2` | `i32`<br>only if `version > 1160` | Not known. *(unknown)* | [`Party+0x21c`](../classes/Party.md) |
| `attached_to` | `i32` | Party this one is attached to, -1 for none. | [`Party+0x2a8`](../classes/Party.md) |
| `attached_flag` | `u8` | Whether it is inside or fighting together with that party. *(likely)* | [`Party+0x2ac`](../classes/Party.md) |
| `num_attached` | `i32` | Number of parties attached to this one. | [`Party+0x290`](../classes/Party.md) (vector) |
| `attached_party` | `i32`<br>× `num_attached` | One of them. |  |
| `num_particles` | `i32` | Number of particle systems on its icon. |  |
| `particle_system` | `i32`<br>× `num_particles` | One of them. |  |
| `notes` | [Notes in a saved game](save_notes.md) | Notes. | [`Party+0x5470`](../classes/Party.md) |
| `slots` | [Slots in a saved game](save_slots.md) | Slots. | [`Party+0x53d8`](../classes/Party.md) |

<a id="party-record-stack"></a>
### One `stack`

One stack.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `stack_troop` | `i32` | Troop. | [`Party_stack+0x04`](../classes/Party_stack.md) |
| `size` | `i32` | How many. | [`Party_stack+0x00`](../classes/Party_stack.md) |
| `wounded` | `i32` | How many are wounded. | [`Party_stack+0x10`](../classes/Party_stack.md) |
| `stack_flags` | `i32` | `0x1`: prisoners. | [`Party_stack+0x08`](../classes/Party_stack.md) |

<a id="player-stack"></a>
### One `player_stack`

For every stack of the main party whose troop is not a hero (`tf_hero` in `troops.txt`):

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `experience` | `f32` | Experience gathered. | [`Party_stack+0x18`](../classes/Party_stack.md) |
| `upgradable` | `i32` | How many can be upgraded. | [`Party_stack+0x14`](../classes/Party_stack.md) |
| `face_seed` | `i32` × 32 | Random numbers from which the faces of the first 32 soldiers are made. | [`Game+0x164e8`](../classes/Game.md) |

<a id="event"></a>
### One `event`

One place.

| Field | Type | Meaning |
|---|---|---|
| `used` | `i32` | 1: a battle follows. |
| `battle` | [record](#event-battle)<br>only if `used` | The battle. |

<a id="event-battle"></a>
### One `battle`

The battle.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `number` | `i32` | Its number. | [`Map_event+0x10`](../classes/Map_event.md) |
| `unused_text` | `str32` | Name, empty. | [`Map_event+0x18`](../classes/Map_event.md) |
| `kind` | `i32` | Kind of event. | [`Map_event+0xa0`](../classes/Map_event.md) |
| `position` | `f32` × 2 | Position on the map. | [`Map_event+0xb0`](../classes/Map_event.md) |
| `position_rest` | `f32` × 2 | Third and fourth number of the position; not set. *(likely)* | [`Map_event+0xb8`](../classes/Map_event.md) |
| `direction` | `f32` × 2 | Direction in which the two sides stand, as a vector of length 1. *(likely)* | [`Map_event+0xc0`](../classes/Map_event.md) |
| `attacker` | `i32` | Party that attacks. | [`Map_event+0xf0`](../classes/Map_event.md) |
| `defender` | `i32` | Party that defends. | [`Map_event+0xf4`](../classes/Map_event.md) |
| `start` | `i64` | When it began. | [`Map_event+0x100`](../classes/Map_event.md) |
| `next_round` | `f32` | Hours until the next round is computed. | [`Map_event+0x108`](../classes/Map_event.md) |

<a id="troop"></a>
### One `troop`

One troop.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `slots` | [Slots in a saved game](save_slots.md) | Slots. | [`Troop+0x1058`](../classes/Troop.md) |
| `attribute` | `i32` × 4 | Strength, agility, intelligence, charisma. | [`Troop+0x290`](../classes/Troop.md) |
| `proficiency` | `f32` × 7 | The seven weapon proficiencies. | [`Troop+0x2b8`](../classes/Troop.md) |
| `skill_word` | `u32` × 6 | Skills, four bits each. | [`Troop+0x2a0`](../classes/Troop.md) |
| `notes` | [Notes in a saved game](save_notes.md) | Notes. | [`Troop+0x680`](../classes/Troop.md) |
| `flags` | unsigned, 64 bits | [Troop flags](../tables/troop_flags.md). | [`Troop+0x268`](../classes/Troop.md) |
| `scene` | `i32` | Scene and entry point where the character stands. | [`Troop+0x5f4`](../classes/Troop.md) |
| `skill_points` | `i32` | Skill points left. | [`Troop+0x2dc`](../classes/Troop.md) |
| `attribute_points` | `i32` | Attribute points left. | [`Troop+0x2e0`](../classes/Troop.md) |
| `proficiency_points` | `i32` | Weapon points left. | [`Troop+0x2e4`](../classes/Troop.md) |
| `level` | `i32` | Level. | [`Troop+0x2e8`](../classes/Troop.md) |
| `belongings` | [record](#troop-belongings)<br>only if the troop is a hero, or the setting is off | Left out for ordinary troops when the module sets [`dont_load_regular_troop_inventories`](../settings/module_ini.md). Changing this setting makes older saves unreadable. |  |
| `group_number` | `i32` | Group the troop fights in: 0 infantry, 1 archers, 2 cavalry, up to 8. | [`Troop+0x2ec`](../classes/Troop.md) |

<a id="troop-belongings"></a>
### One `belongings`

Left out for ordinary troops when the module sets [`dont_load_regular_troop_inventories`](../settings/module_ini.md). Changing this setting makes older saves unreadable.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `gold` | `u32` | Money. | [`Troop+0x5f0`](../classes/Troop.md) |
| `experience` | `i32` | Experience. | [`Troop+0x2d4`](../classes/Troop.md) |
| `health` | `f32` | Hit points left. | [`Troop+0x2d8`](../classes/Troop.md) |
| `faction` | `i32` | Faction. | [`Troop+0x284`](../classes/Troop.md) |
| `inventory_slot` | [record](#troop-belongings-inventory-slot) × 96 | One place in the inventory. | [`Troop+0x2f0`](../classes/Troop.md) |
| `equipment` | [record](#troop-belongings-equipment) × 10 | What is worn: four weapons, head, body, feet, gloves, horse, food. | [`Troop+0x1008`](../classes/Troop.md) |
| `face_key` | unsigned, 64 bits × 4 | Face code. | [`Troop+0x600`](../classes/Troop.md) |
| `renamed` | `u8` | 1: a script changed the name, and the two names follow. | [`Troop+0x000`](../classes/Troop.md) |
| `name` | `str32`<br>only if `renamed` | Name. | [`Troop+0x008`](../classes/Troop.md) |
| `plural_name` | `str32`<br>only if `renamed` | Plural name. | [`Troop+0x0a0`](../classes/Troop.md) |

<a id="troop-belongings-inventory-slot"></a>
### One `inventory_slot`

One place in the inventory.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `item` | `i32` | Item, -1 for none. | `+0x00` |
| `item_state` | `u32` | Bits 24 to 31: [modifier](../tables/item_modifiers.md); lower bits: ammunition or hit points used. | `+0x04` |

<a id="troop-belongings-equipment"></a>
### One `equipment`

What is worn: four weapons, head, body, feet, gloves, horse, food.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `item` | `i32` | Item, -1 for none. | `+0x00` |
| `item_state` | `u32` | As above. | `+0x04` |

<a id="notes"></a>
## 3 Notes

- Name of the file: `sg` and two digits, the number of the place, in a folder with the name of the module.
- Saving takes four steps: the program writes `new_game.sav`, reads it again and compares the sum of all its bytes with the sum of what it wrote, renames the previous save of this place to `last_savegame_backup.sav`, and gives the new file its name. A save that was damaged while writing therefore never replaces the old one ([`0xf3ac80`](../../linux/game/_functions/save_current_game.c)).
- A list in the file that is longer than the one of the module gives an error for quests, info pages, scenes and factions, for triggers, simple triggers, party templates, items and troops the extra records are read and thrown away. A shorter list is accepted: the module may have grown.
- The values are little-endian and stand next to each other without padding. A text is a 32-bit length and its bytes.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Files | Format version | Records (`trigger`) | Read to the end |
|---|---|---:|---:|---:|---|
| Native | 1.174 | 2 | 1174 | 50 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 2 | 1174 | 64 | yes |

Never present in these files, so known from the code alone: `particle_system`, `name`, `plural_name`.
