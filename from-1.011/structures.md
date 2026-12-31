# Data structures

**English** · [简体中文](structures.zh-CN.md) · [Contents](README.md)

The records both games keep in memory, field by field, with their places in the 32-bit Windows programs.

[1 Summary](#summary) · [2 Conventions](#conventions) · [3 Sizes](#sizes) · [4 Troop](#troop) · [5 Party](#party) · [6 Row of men in a party](#party-stack) · [7 Party template](#party-template) · [8 Battle or ship on the map](#map-event) · [9 Track](#track) · [10 Faction](#faction) · [11 Quest](#quest) · [12 Notes](#notes) · [13 Map icon](#map-icon) · [14 Item](#item) · [15 Item kind](#item-kind) · [16 Scene](#scene) · [17 Scene prop in a mission](#prop) · [18 Kind of scene prop](#prop-kind) · [19 Missile](#missile) · [20 Mission template](#mission-template) · [21 Entry of a mission template](#template-entry) · [22 Game menu](#game-menu) · [23 Option of a menu](#menu-item) · [24 Agent](#agent) · [25 AI of an agent](#agent-ai) · [26 Action channel](#action-channel) · [27 Blow](#blow)

<a id="summary"></a>
## 1 Summary

- The records of 1.174 grew out of those of 1.011. In most of them the fields stand in the same order, with new ones between or behind.
- Texts take 144 bytes instead of 16: the characters now lie inside the record. That alone makes names, notes and menus several times as large.
- Notes hold 16 entries instead of 8, a troop has a picture, an item kind lists the factions that sell it, a scene keeps a queue of troops for each of 128 entries instead of one troop with a number for each of 64.
- The agent gained the most: data for multiplayer, crouching, sprinting, kicking, fleeing, shouts, relations between single agents and modifiers set by scripts.

<a id="conventions"></a>
## 2 Conventions

- Names are those used in the [reference of 1.174](../reference/README.md). Names that exist only in 1.011 were chosen for this page.
- A dash means that no counterpart was found. For the agent and its AI, a field with a dash may still exist in 1.011 in another form.
- Fields of 1.174 whose purpose is unknown are left out here; the reference lists them.

<a id="sizes"></a>
## 3 Sizes

Bytes in the 32-bit programs. "In both" counts the fields found in both versions, "1.174 only" those without a counterpart in 1.011.

| Structure | 1.011 | 1.174 | In both | 1.174 only |
|---|---|---|---|---|
| [Troop](#troop) | 1,288 | 4,040 | 26 | 3 |
| [Party](#party) | 23,240 | 23,848 | 71 | 11 |
| [Row of men in a party](#party-stack) | 32 | 32 | 7 | 0 |
| [Party template](#party-template) | 176 | 432 | 11 | 0 |
| [Battle or ship on the map](#map-event) | 152 | 280 | 18 | 0 |
| [Track](#track) | 92 | 92 | 5 | 0 |
| [Faction](#faction) | 768 | 3,236 | 11 | 0 |
| [Quest](#quest) | 312 | 3,292 | 15 | 0 |
| [Notes](#notes) | 164 | 2,376 | 3 | 1 |
| [Map icon](#map-icon) | 72 | 328 | 7 | 0 |
| [Item](#item) | 8 | 8 | 2 | 0 |
| [Item kind](#item-kind) | 568 | 3,128 | 26 | 3 |
| [Scene](#scene) | 1,172 | 14,512 | 22 | 2 |
| [Scene prop in a mission](#prop) | 456 | 664 | 19 | 12 |
| [Kind of scene prop](#prop-kind) | 120 | 240 | 9 | 0 |
| [Missile](#missile) | 176 | 8,456 | 15 | 15 |
| [Mission template](#mission-template) | 88 | 472 | 7 | 0 |
| [Entry of a mission template](#template-entry) | 76 | 132 | 9 | 3 |
| [Game menu](#game-menu) | 96 | 608 | 7 | 0 |
| [Option of a menu](#menu-item) | 104 | 744 | 5 | 0 |
| [Agent](#agent) | 22,824 | 25,088 | 75 | 143 |
| [AI of an agent](#agent-ai) | 21,368 | 21,864 | 45 | 20 |
| [Action channel](#action-channel) | 44 | 48 | 8 | 4 |
| [Blow](#blow) | 88 | 132 | 12 | 7 |

<a id="troop"></a>
## 4 Troop

`Troop`, 0x508 bytes in 1.011 ([troop.h:20](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop.h#L20)), 0xfc8 in 1.174 ([all fields](../reference/classes/Troop.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `name` | `0x0` | `0x4` | Name. | certain |
| `name_plural` | `0x10` | `0x94` | Plural of the name. | certain |
| `id` | `0x20` | `0x1b4` | Name in scripts, `trp_…`. | certain |
| `flags` | `0x30` | `0x248` | `tf_…` flags; bits 0–3 are the skin, bit 4 a hero. | certain |
| `reserved` | `0x38` | `0x250` | Values of the entry that the module system calls reserved. One number; four in 1.174. | likely |
| `type` | `0x48` | `0x260` | Skin, taken from `flags`. | likely |
| `faction_no` | `0x4c` | `0x264` | Faction. | certain |
| `upgrade_troop_nos` | `0x50` | `0x268` | The two troops it can be upgraded to; 0 for none. | certain |
| `attributes` | `0x58` | `0x270` | Strength, agility, intelligence, charisma. | certain |
| `skills` | `0x68` | `0x280` | Skill levels, four bits for each of the 42 skills. | certain |
| `proficiencies` | `0x80` | `0x298` | Weapon proficiencies: one-handed, two-handed, polearm, archery, crossbow, throwing, firearm. | certain |
| `experience` | `0x9c` | `0x2b4` | Experience. | certain |
| `health` | `0xa0` | `0x2b8` | Hit points of a hero, in points, not in percent. | certain |
| `skill_points` | `0xa4` | `0x2bc` | Skill points to spend. | certain |
| `attribute_points` | `0xa8` | `0x2c0` | Attribute points to spend. | certain |
| `proficiency_points` | `0xac` | `0x2c4` | Weapon points to spend. | certain |
| `level` | `0xb0` | `0x2c8` | Level. | certain |
| `inventory` | `0xb4` | `0x2d0` | Inventory; for regular troops the items they may be equipped with. | certain |
| `gold` | `0x3b4` | `0x5d0` | Money. | certain |
| `site_no_and_entry` | `0x3b8` | `0x5d4` | Scene and entry point where it stands, in one number. | certain |
| `spawned` | `0x3bc` | `0x5d8` | Whether it is in the current scene. | certain |
| `face_keys_1` | `0x3c0` | `0x5e0` | First face code. | certain |
| `face_keys_2` | `0x3e0` | `0x600` | Second face code; regular troops get faces between the two. | certain |
| `notes` | `0x400` | `0x620` | Its page in the notes. | certain |
| `equipped_items` | `0x4a4` | `0xf68` | Equipment of a hero, in the slots of `Agent.items`. | certain |
| `slots` | `0x4f4` | `0xfb8` | Values set with `troop_set_slot`. | certain |
| `renamed` | — | `0x0` | Whether the name was changed in play and is saved. | certain |
| `image_mesh_name` | — | `0x124` | Picture for conversations, or `0`. | certain |
| `class_no` | — | `0x2cc` | Division in the party window, 0 to 8 (`troop_set_class`). | certain |

<a id="party"></a>
## 5 Party

`Party`, 0x5ac8 bytes in 1.011 ([party.h:51](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party.h#L51)), 0x5d28 in 1.174 ([all fields](../reference/classes/Party.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `name` | `0xc` | `0xc` | Name as shown. | certain |
| `renamed` | `0x1c` | `0x9c` | Whether the name was given in play and is saved. | likely |
| `id` | `0x20` | `0xa0` | Name in scripts, `p_…`. | certain |
| `position` | `0x30` | `0x130` | Place on the map; z is the height of the ground. | certain |
| `facing` | `0x40` | `0x140` | Direction and previous direction. | certain |
| `formation_angle` | `0x50` | `0x150` | Angle of the icon. | likely |
| `extra_text` | `0x54` | `0x154` | Second line of the label (`party_set_extra_text`). | certain |
| `radius` | `0x64` | `0x1e4` | Radius of the party on the map. | certain |
| `label_transparency` | `0x68` | `0x1e8` | Opacity of the label. | certain |
| `label_visible` | `0x6c` | `0x1ec` | Whether the label is shown. | certain |
| `faction_no` | `0x70` | `0x1f0` | Faction. | certain |
| `personality` | `0x74` | `0x1f4` | Courage in bits 0–3, aggressiveness in bits 4–7; bit 8 marks bandits (`banditness`). | certain |
| `bandit_attraction` | `0x78` | `0x1fc` | How much it attracts bandits, 0 to 1 (`party_set_bandit_attraction`). | certain |
| `morale` | `0x7c` | `0x200` | Morale, 0 to 100. | certain |
| `hunger` | `0x80` | `0x204` | How hungry the party is. | certain |
| `event_no` | `0x88` | `0x20c` | Battle it takes part in, index into `Game.map_events`, or −1. | certain |
| `party_template_no` | `0x8c` | `0x210` | Template it was made from. | certain |
| `menu_no` | `0x90` | `0x214` | Menu that opens on meeting it. | certain |
| `banner_map_icon_no` | `0x94` | `0x218` | Icon of its banner, or −1. | certain |
| `flags` | `0xa0` | `0x238` | `pf_…` flags; the lowest byte is the map icon. | certain |
| `stacks` | `0xa8` | `0x240` | Rows of men, heroes and prisoners. 64 rows inside the record; an array of its own in 1.174. | certain |
| `num_stacks` | `0x8a8` | `0x250` | Rows in use. | certain |
| `speed` | `0x8ac` | `0x258` | Speed on the map as computed last. | certain |
| `speed_multiplier` | `0x8b0` | `0x25c` | Multiplier of the speed, 1 is normal. | certain |
| `update_speed` | `0x8b4` | `0x260` | Whether the speed must be computed again. | certain |
| `update_flags` | `0x8b5` | `0x261` | Whether the icon must be made again. | likely |
| `attached_party_nos` | `0x8b8` | `0x264` | Parties attached to this one. | certain |
| `attached_to_party_no` | `0x8c8` | `0x274` | Party this one is attached to, or −1. | certain |
| `attached` | `0x8cc` | `0x278` | Whether it is attached. | certain |
| `behavior_update_timer` | `0x8d0` | `0x280` | Time of the last decision. | certain |
| `behavior_update_time` | `0x8e0` | `0x290` | Time until the next one. | certain |
| `ai_default_behavior` | `0x8e4` | `0x294` | Order given by scripts, `ai_bhvr_…` (`party_set_ai_behavior`). | certain |
| `ai_default_behavior_object` | `0x8e8` | `0x298` | Party or place it refers to (`party_set_ai_object`). | certain |
| `ai_target_position` | `0x8ec` | `0x29c` | Point it refers to (`party_set_ai_target_position`); at the start the place it was created at. | certain |
| `patrol_radius` | `0x8f4` | `0x2a4` | Radius of a patrol (`party_set_ai_patrol_radius`). | certain |
| `movement_ai_timer` | `0x8f8` | `0x2b0` | Time of the last decision about movement. | likely |
| `walk_sound_timer` | `0x908` | `0x2c0` | Time of the last sound of marching. | certain |
| `ai_current_behavior` | `0x918` | `0x2d0` | What it is doing now, `ai_bhvr_…`: 0 hold, 1 travel to a party, 2 patrol a place, 3 patrol a party, 4 attack, 5 avoid, 6 travel to a point, 7 negotiate, 8 in a town, 9 travel to a ship, 10 escort, 11 driven by a party. | certain |
| `ai_current_behavior_object` | `0x91c` | `0x2d4` | Party it refers to, or −1. | certain |
| `ai_last_known_target_position` | `0x924` | `0x2dc` | Place it goes to. | likely |
| `target_update_time` | `0x934` | `0x2ec` | Time until the target position is looked at again. | certain |
| `target_update_timer` | `0x938` | `0x2f0` | Time of the last look. | certain |
| `movement_update_timer` | `0x948` | `0x300` | Time of the last step. | certain |
| `initiative` | `0x958` | `0x310` | How freely it attacks and avoids others, 0 to 1 (`party_set_ai_initiative`). | certain |
| `path_start_position` | `0x95c` | `0x318` | Place at which the path begins. | likely |
| `destination_position` | `0x964` | `0x320` | Place at which it ends. | certain |
| `path_scene_manifold_face_nos` | `0x96c` | `0x328` | Faces of the map along the path. | certain |
| `path_positions` | `0x196c` | `0x1328` | Points of the path. | certain |
| `path_begin` | `0x596c` | `0x5328` | Index of the point it is heading for. | certain |
| `path_end` | `0x5970` | `0x532c` | Index of the last point. | certain |
| `cur_quad` | `0x5974` | `0x5330` | Face of the map it stands on. | certain |
| `cur_terrain_type` | `0x5978` | `0x5334` | Terrain there, `rt_…`; bit 3 is a flag. | certain |
| `stuck_time` | `0x597c` | `0x5338` | Rises in steps of 0.5 while the party cannot get on, 5 at the start. | likely |
| `path_state` | `0x5980` | `0x533c` | Four numbers: whether the path is valid, the face of the target, whether a path must be found, whether the party has moved. | likely |
| `last_leader_position` | `0x5990` | `0x534c` | Place of the followed party when the formation was set; far outside the map when there is none. | likely |
| `move_mode` | `0x5998` | `0x5354` | How it moves: 0 stands, 1 to a point, 2 to a party, 3 in formation behind a party. | certain |
| `move_target_position` | `0x599c` | `0x5358` | Point it moves to. | certain |
| `move_target_quad` | `0x59a4` | `0x5360` | Face of the map there. | certain |
| `move_target_party_no` | `0x59a8` | `0x5364` | Party it moves to, or −1. | certain |
| `hide_timer` | `0x59b0` | `0x5368` | Until when it stays unseen. | likely |
| `entity` | `0x59c0` | `0x5378` | Visible icon. | certain |
| `track_interval` | `0x59c4` | `0x537c` | Distance since the last track was left. | certain |
| `track_position` | `0x59c8` | `0x5380` | Place of the last track. | certain |
| `slots` | `0x59d8` | `0x5390` | Values set with `party_set_slot`. | certain |
| `map_legend_mesh` | `0x59e8` | `0x53a0` | Mark on the small map. | certain |
| `map_icon_mesh` | `0x59ec` | `0x53a4` | Mesh of the icon. | certain |
| `map_icon_banner_mesh` | `0x59f0` | `0x53a8` | Mesh of the banner. | certain |
| `particle_system_nos` | `0x59f4` | `0x53b0` | Particle systems on the party (`party_add_particle_system`). | certain |
| `create_particle_systems` | `0x5a04` | `0x53c0` | Whether they must be created. | certain |
| `notes` | `0x5a08` | `0x53c4` | Its page in the notes. | certain |
| `ignore_player_timer` | `0x5ab0` | `0x5d10` | Until when it ignores the player (`party_ignore_player`). | certain |
| `nodes_searched` | `0x5ac0` | — | Triangles looked at by the last search for a way. | certain |
| `ignore_with_player_party` | — | `0x1f8` | Hours for which it ignores the player's party (`party_set_ignore_with_player_party`). | certain |
| `extra_icon_no` | — | `0x21c` | Second icon, or −1 (`party_set_extra_icon`). | certain |
| `extra_icon_up_down_distance` | — | `0x220` | How far that icon moves up and down. | certain |
| `extra_icon_up_down_frequency` | — | `0x224` | How often it does so. | certain |
| `extra_icon_rotate_frequency` | — | `0x228` | How fast it turns. | certain |
| `extra_icon_fade_frequency` | — | `0x22c` | How fast it fades in and out. | certain |
| `marshall` | — | `0x254` | Whether the leader is a marshal (`party_set_marshall`). | certain |
| `avoiding` | — | `0x2a8` | Remembers the last decision of the movement so that the party does not change its mind at once. | likely |
| `position_random_factor` | — | `0x2e4` | Random offset, so that parties do not stand on the same spot. | certain |
| `helpfulness` | — | `0x314` | How readily it joins battles of friends (`party_set_helpfulness`). | certain |
| `map_icon_additional_mesh` | — | `0x53ac` | Mesh of the second icon. | certain |

<a id="party-stack"></a>
## 6 Row of men in a party

`Party_stack`, 0x20 bytes in 1.011 ([party.h:36](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party.h#L36)), 0x20 in 1.174 ([all fields](../reference/classes/Party_stack.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `num_troops` | `0x0` | `0x0` | Number of men, with the wounded. | certain |
| `troop_no` | `0x4` | `0x4` | Troop. | certain |
| `flags` | `0x8` | `0x8` | Bit 0: prisoners. | certain |
| `num_spawned` | `0xc` | `0xc` | How many are in the current battle. | certain |
| `num_wounded` | `0x10` | `0x10` | How many are wounded. | certain |
| `num_upgradeable` | `0x14` | `0x14` | How many can be upgraded. | certain |
| `experience` | `0x18` | `0x18` | Experience the row has gathered. | certain |

<a id="party-template"></a>
## 7 Party template

`Party_template`, 0xb0 bytes in 1.011 ([game_recs.h:88](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L88)), 0x1b0 in 1.174 ([all fields](../reference/classes/Party_template.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `name` | `0x0` | `0x0` | Name as shown. | certain |
| `id` | `0x10` | `0x90` | Name in scripts, `pt_…`. | certain |
| `flags` | `0x20` | `0x120` | `pf_…` flags and map icon. | certain |
| `menu_no` | `0x28` | `0x128` | Menu that opens on meeting it. | certain |
| `faction_no` | `0x2c` | `0x12c` | Faction. | certain |
| `personality` | `0x30` | `0x130` | Courage and aggressiveness, as in `Party.personality`. | certain |
| `num_parties_created` | `0x34` | `0x134` | How many were made (`store_num_parties_created`). | certain |
| `num_parties_destroyed` | `0x38` | `0x138` | How many were destroyed (`store_num_parties_destroyed`). | certain |
| `num_parties_destroyed_by_player` | `0x3c` | `0x13c` | How many by the player (`store_num_parties_destroyed_by_player`). | certain |
| `stacks` | `0x40` | `0x140` | Its rows. | certain |
| `slots` | `0xa0` | `0x1a0` | Values set with `party_template_set_slot`. | certain |

<a id="map-event"></a>
## 8 Battle or ship on the map

`Map_event`, 0x98 bytes in 1.011 ([event.h:23](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/event.h#L23)), 0x118 in 1.174 ([all fields](../reference/classes/Map_event.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `type` | `0x10` | `0x10` | Kind of the event; 0 a battle. | certain |
| `extra_text` | `0x14` | `0x14` | Text beside it. | likely |
| `position` | `0x24` | `0xa4` | Place on the map. | certain |
| `land_position` | `0x2c` | `0xac` | Nearest place on land. | certain |
| `direction` | `0x34` | `0xb4` | Unit vector along which the two sides stand. | likely |
| `height` | `0x3c` | `0xbc` | Height of the ground there. | certain |
| `radius` | `0x40` | `0xc0` | Radius on the map. | certain |
| `age` | `0x44` | `0xc4` | Opacity of the icon. | likely |
| `quad` | `0x48` | `0xc8` | Face of the map it stands on. | certain |
| `land_quad` | `0x4c` | `0xcc` | Face of the map at `land_position`. | certain |
| `entity` | `0x50` | `0xd0` | Visible icon. | certain |
| `attacker_party_no` | `0x54` | `0xd4` | Party that leads the attack. | certain |
| `defender_party_no` | `0x58` | `0xd8` | Party that leads the defence. | certain |
| `simulation_timer` | `0x60` | `0xe0` | Time of the last round. | certain |
| `simulation_time` | `0x70` | `0xf0` | Time until the next round. | certain |
| `num_troops` | `0x78` | `0xf8` | Men in the battle; also decides the size of the icon and the sound. | certain |
| `sound_timer` | `0x80` | `0x100` | Time of the last sound. | certain |
| `sound_channel` | `0x90` | `0x110` | Sound channel, or −1. | certain |

<a id="track"></a>
## 9 Track

`Track`, 0x5c bytes in 1.011 ([track_rec.h:11](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/track_rec.h#L11)), 0x5c in 1.174 ([all fields](../reference/classes/Track.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `position` | `0x0` | `0x0` | Place on the map. | certain |
| `rotation` | `0x10` | `0x10` | Direction, in radians. | certain |
| `age` | `0x14` | `0x14` | Age, in hours. | certain |
| `flags` | `0x18` | `0x18` | Size of the party, faction or template, and whether it was found. | certain |
| `frame` | `0x1c` | `0x1c` | Place and rotation on the ground, ready to be drawn. | certain |

<a id="faction"></a>
## 10 Faction

`Faction`, 0x300 bytes in 1.011 ([game_recs.h:62](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L62)), 0xca4 in 1.174 ([all fields](../reference/classes/Faction.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `name` | `0x0` | `0x0` | Name. | certain |
| `renamed` | `0x10` | `0x90` | Whether the name was changed in play and is saved. | certain |
| `id` | `0x14` | `0x94` | Name in scripts, `fac_…`. | certain |
| `flags` | `0x24` | `0x124` | `ff_…` flags. | certain |
| `color` | `0x28` | `0x128` | Colour, `0xAARRGGBB`. | certain |
| `relations` | `0x2c` | `0x12c` | Relation with each faction, −1 to 1; scripts see it times 100. | certain |
| `num_ranks` | `0x22c` | `0x32c` | Number of ranks. | likely |
| `ranks` | `0x234` | `0x334` | Names of the ranks. | certain |
| `max_relation_with_player` | `0x248` | `0x348` | Highest relation with the player that is possible. | likely |
| `slots` | `0x24c` | `0x34c` | Values set with `faction_set_slot`. | certain |
| `notes` | `0x25c` | `0x35c` | Its page in the notes. | certain |

<a id="quest"></a>
## 11 Quest

`Quest`, 0x138 bytes in 1.011 ([game_recs.h:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L16)), 0xcdc in 1.174 ([all fields](../reference/classes/Quest.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `title` | `0x0` | `0x0` | Title as written in the file. | certain |
| `description` | `0x10` | `0x90` | Description as written in the file. | certain |
| `giver_name` | `0x20` | `0x120` | Who gave it. | certain |
| `cur_title` | `0x30` | `0x240` | Title of the running quest. In front of the description; behind it in 1.174. | certain |
| `cur_description` | `0x40` | `0x1b0` | Description of the running quest (`setup_quest_text`). | certain |
| `flags` | `0x50` | `0x2d0` | `qf_…` flags. | certain |
| `id` | `0x54` | `0x2d4` | Name in scripts, `qst_…`. | certain |
| `progression` | `0x64` | `0x364` | State bits: active, concluded, succeeded, failed. | certain |
| `notes` | `0x68` | `0x368` | Its page in the notes. | certain |
| `troop` | `0x10c` | `0xcb0` | Troop of the quest. | certain |
| `item` | `0x110` | `0xcb4` | Item of the quest. | certain |
| `number` | `0x114` | `0xcb8` | Number of the quest. | certain |
| `giver_troop_no` | `0x118` | `0xcbc` | Troop that gave it (`quest_set_giver_troop` and others). | certain |
| `start_date` | `0x11c` | `0xcc0` | Hour of the campaign at which it began. | certain |
| `slots` | `0x128` | `0xccc` | Values set with `quest_set_slot`. | certain |

<a id="notes"></a>
## 12 Notes

`Notes`, 0xa4 bytes in 1.011 ([note_block.h:9](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/note_block.h#L9)), 0x948 in 1.174 ([all fields](../reference/classes/Notes.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `values` | `0x0` | `0x0` | Date of each line, 0 for an empty one. 8 entries; 16 in 1.174. | certain |
| `texts` | `0x20` | `0x40` | The sixteen lines (`add_troop_note_from_sreg` and others). 8 entries; 16 in 1.174. | certain |
| `tableau_material_no` | `0xa0` | `0x940` | Tableau drawn as its picture, or −1 (`add_troop_note_tableau_mesh`). | certain |
| `available` | — | `0x944` | Whether the page is listed (`troop_set_note_available`). | certain |

<a id="map-icon"></a>
## 13 Map icon

`Map_icon`, 0x48 bytes in 1.011 ([map_icon.h:12](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_icon.h#L12)), 0x148 in 1.174 ([all fields](../reference/classes/Map_icon.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `id` | `0x0` | `0x0` | Name, `icon_…`. | certain |
| `flags` | `0x10` | `0x90` | `mcn_…` flags. | certain |
| `mesh_name` | `0x14` | `0x94` | Mesh. | certain |
| `scale` | `0x24` | `0x124` | Scale. | certain |
| `sound_no` | `0x28` | `0x128` | Sound while it moves. | certain |
| `offset` | `0x2c` | `0x12c` | Offset of the flag. | certain |
| `triggers` | `0x3c` | `0x13c` | Its triggers. | certain |

<a id="item"></a>
## 14 Item

`Item`, 0x8 bytes in 1.011 ([item_ref.h:14](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_ref.h#L14)), 0x8 in 1.174 ([all fields](../reference/classes/Item.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `item_kind_no` | `0x0` | `0x0` | Kind, index into `item_kinds`; −1 for no item. | certain |
| `flags` | `0x4` | `0x4` | State. For ammunition, throwing weapons and loaded weapons, bits 0–7: number of missiles already used. For horses, shields and animals, bits 0–15: hit points left. Bits 24–31: modifier (`imod_…`). Lowest byte: amount used up; highest byte: modifier. | certain |

<a id="item-kind"></a>
## 15 Item kind

`Item_kind`, 0x238 bytes in 1.011 ([item_kind_include.h:45](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_kind_include.h#L45)), 0xc38 in 1.174 ([all fields](../reference/classes/Item_kind.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `name` | `0x0` | `0x0` | Name as shown, translated. | certain |
| `name_untranslated` | `0x10` | `0x90` | Plural. | certain |
| `id` | `0x20` | `0x120` | Name in scripts, `itm_…`. | certain |
| `slots` | `0x30` | `0x1f4` | Values set with `item_set_slot`. | certain |
| `mesh_scale` | `0x40` | — | Scale, always 1. | likely |
| `num_variations` | `0x44` | `0x208` | Number of meshes, 0 to 16. | certain |
| `variations` | `0x48` | `0x250` | Names and flags of the meshes. 16 entries of name and flags; in 1.174 with the loaded meshes beside them. | certain |
| `properties` | `0x1c8` | `0xbd0` | `itp_…` flags. Bits 0–7: type of the item, `itp_type_…`. 32 bits; 64 in 1.174. | certain |
| `capabilities` | `0x1d0` | `0xbd8` | `itcf_…` flags: how it can be used and carried. | certain |
| `value` | `0x1d8` | `0xbe0` | Base price, in denars. | certain |
| `modifiers` | `0x1e0` | `0xbe8` | Modifiers it can have, one bit for each `imod_…`. | certain |
| `hit_points` | `0x1e8` | `0xbf0` | Hit points of shields and horses. | certain |
| `difficulty` | `0x1ec` | `0xbf4` | Strength, power draw, riding or shield needed. | certain |
| `speed_rating` | `0x1f0` | `0xbf8` | Speed; manoeuvre for horses. | certain |
| `missile_speed` | `0x1f4` | `0xbfc` | Speed of what it shoots; speed for horses. | certain |
| `head_armor` | `0x1fc` | `0xc00` | Protection of the head. | certain |
| `body_armor` | `0x200` | `0xc04` | Protection of the body. | certain |
| `leg_armor` | `0x204` | `0xc08` | Protection of the legs. | certain |
| `weight` | `0x208` | `0xc0c` | Weight in kilograms. | certain |
| `weapon_length` | `0x20c` | `0xc10` | Length in centimetres; width for shields, size for horses. | certain |
| `max_ammo` | `0x210` | `0xc14` | Ammunition in one stack. | certain |
| `thrust_damage` | `0x214` | `0xc18` | Thrust damage; bits 8–9 hold the kind of damage. Charge for horses. | certain |
| `swing_damage` | `0x218` | `0xc1c` | Swing damage, packed in the same way. | certain |
| `price_rate` | `0x21c` | `0xc20` | Multiplier of the price in shops, 1 at the start. | certain |
| `abundance` | `0x220` | `0xc24` | How common it is in shops, 100 is normal. | certain |
| `probability` | `0x224` | `0xc28` | Chance of being chosen for a shop, computed from `abundance` and the price. | certain |
| `triggers` | `0x228` | `0xc2c` | Its triggers, `ti_on_weapon_attack` and others. | certain |
| `faction_nos` | — | `0x1b0` | Factions that sell it; empty for all. | certain |
| `num_faction_nos` | — | `0x1f0` | How many of them are given. | certain |
| `variation_meta_meshes` | — | `0x20c` | The meshes. | certain |

<a id="scene"></a>
## 16 Scene

`Site`, 0x494 bytes in 1.011 ([scene_file.h:39](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/scene_file.h#L39)), 0x38b0 in 1.174 ([all fields](../reference/classes/Site.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `id` | `0x10` | `0x20` | Name, `scn_…`. | certain |
| `name` | `0x20` | `0xb0` | Name as shown. | certain |
| `flags` | `0x30` | `0x140` | `sf_…` flags. | certain |
| `mesh_name` | `0x34` | `0x144` | Mesh of an interior, or `none`. | certain |
| `body_name` | `0x44` | `0x1d4` | Collision body of an interior, or `none`. | certain |
| `min_x` | `0x54` | `0x264` | Western limit, in metres. | certain |
| `min_y` | `0x58` | `0x268` | Southern limit, in metres. | certain |
| `max_x` | `0x5c` | `0x26c` | Eastern limit, in metres. | certain |
| `max_y` | `0x60` | `0x270` | Northern limit, in metres. | certain |
| `water_level` | `0x64` | `0x274` | Height of the water, in metres. | certain |
| `terrain_code` | `0x68` | `0x278` | Terrain code, a hexadecimal number. | certain |
| `sco_file_loaded` | `0x78` | `0x308` | Whether the `.sco` file has been read. | certain |
| `passage_menu_nos` | `0x7c` | `0x30c` | Scenes reached through the passages. | certain |
| `num_passage_menu_nos` | `0xbc` | `0x34c` | How many there are. | certain |
| `chest_troop_nos` | `0xc0` | `0x350` | Troops whose inventory lies in the chests. | certain |
| `num_chest_troop_nos` | `0x100` | `0x390` | How many there are. | certain |
| `mission_objects` | `0x104` | `0x394` | Objects of the scene file. | certain |
| `visitor_entries` | `0x114` | `0x3a4` | Who comes in at each entry point (`set_visitor`). 64 entries with one troop each; the numbers of men stand behind them. | certain |
| `ground_paint_stream` | `0x414` | `0x35a4` | Painted ground, as read from the file. | certain |
| `ai_mesh_stream` | `0x444` | `0x36d8` | AI mesh, as read from the file. | certain |
| `slots` | `0x474` | `0x380c` | Values set with `scene_set_slot`. | certain |
| `outer_terrain_name` | `0x484` | `0x381c` | Mesh of the landscape beyond the edge. | certain |
| `descriptor_checksum` | — | `0x10` | Checksum of the entry, compared in multiplayer. | certain |
| `sco_file_checksum` | — | `0x18` | Checksum of the `.sco` file, compared in multiplayer. | certain |

<a id="prop"></a>
## 17 Scene prop in a mission

`Mission_object`, 0x1c8 bytes in 1.011 ([placed_obj.h:18](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/placed_obj.h#L18)), 0x298 in 1.174 ([all fields](../reference/classes/Mission_object.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `source` | `0x10` | `0x10` | Where it comes from: 0 the scene file, others spawned during the mission. | likely |
| `source_index` | `0x14` | `0x14` | Its index in that source. | likely |
| `frame` | `0x18` | `0x18` | Position and rotation now. | certain |
| `starting_frame` | `0x98` | `0x98` | Position and rotation at the start (`prop_instance_get_starting_position`). | certain |
| `animate_target_position` | `0xd8` | `0xd8` | Where it is moving to (`prop_instance_animate_to_position`). | certain |
| `animate_starting_position` | `0x118` | `0x118` | Where that movement began. | certain |
| `scale` | `0x158` | `0x158` | Scale on each axis. | certain |
| `animate_state` | `0x168` | `0x168` | Animation being played on it, or −1. | certain |
| `animate_duration` | `0x16c` | `0x16c` | Length of the movement, in hundredths of a second. | certain |
| `animate_timer` | `0x170` | `0x170` | Start of the movement. | certain |
| `animate_progress` | `0x180` | `0x180` | How far the movement has come, 0 to 1. | certain |
| `meta_type` | `0x188` | `0x1ac` | Kind of object: 0 scene prop, 1 entry point, 2 item, 3 temporary item, 4 plant, 5 passage, 6 spawned item, 7 spawned missile, 8 item left by the dead, 9 broken shield, 10 scene prop created by a script (`spawn_scene_prop`). | certain |
| `sub_kind_no` | `0x18c` | `0x1b0` | Number inside that kind: the scene prop kind, the item kind and so on. | certain |
| `id` | `0x190` | `0x1b4` | Name written in the scene file. | certain |
| `variation_no_1` | `0x1a0` | `0x244` | First variation number from the scene editor (`prop_instance_get_variation_id`). | likely |
| `variation_no_2` | `0x1a4` | `0x248` | Second variation number (`prop_instance_get_variation_id_2`). | likely |
| `entity` | `0x1b4` | `0x254` | Visible object. | certain |
| `max_hit_points` | `0x1bc` | `0x258` | Highest hit points. | certain |
| `hit_points` | `0x1c0` | `0x25c` | Hit points now. | certain |
| `animate_total_rotation` | — | `0x184` | Angle still to turn in the movement, in radians. | certain |
| `animate_cur_rotation` | — | `0x188` | Angle turned so far, in radians. | certain |
| `rotate` | — | `0x18c` | Whether it turns about its own axis (`prop_instance_rotate_to_position`). | certain |
| `total_rotation` | — | `0x190` | Angle of that turn, in radians. | certain |
| `cur_rotation` | — | `0x194` | Angle turned so far, in radians. | certain |
| `enable_timer` | — | `0x198` | Time from which the object can be used again. | certain |
| `use_duration` | — | `0x1a8` | Time needed to use it, in seconds. | likely |
| `team_no` | — | `0x260` | Team it belongs to, or 8 for none. | certain |
| `do_prune` | — | `0x268` | Whether it will vanish after a while (`scene_prop_set_prune_time`). | certain |
| `prune_timer` | — | `0x270` | Time at which it vanishes. | certain |
| `slots` | — | `0x280` | Values set with `scene_prop_set_slot`. | certain |
| `sound_channel` | — | `0x290` | Sound channel of its sound, or −1. | certain |

<a id="prop-kind"></a>
## 18 Kind of scene prop

`Mission_object_kind`, 0x78 bytes in 1.011 ([mission_obj.h:19](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_obj.h#L19)), 0xf0 in 1.174 ([all fields](../reference/classes/Mission_object_kind.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `id` | `0x0` | `0x0` | Name, `spr_…`. | certain |
| `flags` | `0x10` | `0x90` | `sokf_…` flags; bits 20–27 hit points, bits 28–35 time of use. 32 bits; 64 in 1.174. | certain |
| `hit_points` | `0x14` | `0x98` | Hit points of a new instance. | certain |
| `meta_mesh` | `0x40` | `0xc4` | Visible mesh. Meshes with the prefix of the prop. | certain |
| `body_part` | `0x50` | `0xcc` | First part of that body. | certain |
| `body` | `0x54` | `0xc8` | Collision body. | certain |
| `b_center` | `0x58` | `0xd0` | Centre of the object. | certain |
| `b_diameter` | `0x68` | `0xe0` | Diameter of the object, in metres. | certain |
| `triggers` | `0x6c` | `0xe4` | Its triggers, `ti_on_init_scene_prop` and others. | certain |

<a id="missile"></a>
## 19 Missile

`Missile`, 0xb0 bytes in 1.011 ([missile.h:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/missile.h#L16)), 0x2108 in 1.174 ([all fields](../reference/classes/Missile.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `prev_position` | `0x10` | `0x9c` | Position in the previous frame. Hits are looked for between the two. | certain |
| `cur_position` | `0x20` | `0x8c` | Position now. | certain |
| `starting_position` | `0x30` | `0x7c` | Position at the start of the picture. | likely |
| `starting_direction` | `0x40` | `0xac` | Direction of flight. | likely |
| `entity` | `0x50` | `0x201c` | Visible object. | certain |
| `radius` | `0x54` | — | Radius for hits, 0.01. | certain |
| `shooter_agent_no` | `0x58` | `0x2024` | Agent that shot it, or −1. | certain |
| `velocity` | `0x5c` | `0x2028` | Speed at the start, in metres per second. | certain |
| `launch_speed` | `0x60` | — | Speed at the start. | certain |
| `damage` | `0x64` | `0x202c` | Damage at the start, before speed and armour are taken into account. | certain |
| `life_state` | `0x68` | `0x2058` | 0 not shown, 1 flying, 3 has hit something. | certain |
| `creation_timer` | `0x70` | `0x2030` | Time of the shot. | certain |
| `shooting_item` | `0x80` | `0x2040` | Weapon it was shot with. | certain |
| `missile_item` | `0x88` | `0x2048` | The missile itself as an item. | certain |
| `already_hit` | `0x90` | — | Whether it has hit something. | likely |
| `rotation_factor` | `0x98` | `0x2054` | Turns while flying, for thrown axes and knives. | certain |
| `sound_channel` | `0xa4` | `0x205c` | Sound channel of the flight, or −1. | certain |
| `sound_start_time` | `0xa8` | `0x2060` | Point of the flight at which the passing sound starts, in seconds. | likely |
| `prev_path_index` | — | `0x10` | Point of `path` reached in the previous frame. | certain |
| `cur_path_index` | — | `0x14` | Point of `path` reached now, 0 to 499. | certain |
| `is_client` | — | `0x18` | Whether it only exists on this client and has no effect. | certain |
| `hit_type` | — | `0x1c` | What it hit: 0 nothing yet, 1 scene and remove, 2 scene, 3 agent, 4 scene prop, 5 shield. | certain |
| `hit_prop_no` | — | `0x20` | Scene prop that was hit, or −1. | certain |
| `hit_agent_no` | — | `0x24` | Agent that was hit, or −1. | certain |
| `hit_bone_no` | — | `0x28` | Bone it sticks in; 12 for a shield. | certain |
| `hit_frame` | — | `0x2c` | Where and how it sticks, relative to what it hit. | certain |
| `starting_client_position` | — | `0x6c` | Position at which the client shows the start of the flight, at the weapon of the shooter. | certain |
| `starting_movement` | — | `0xbc` | Velocity of the shooter, added to that of the missile, in metres per second. | certain |
| `starting_error` | — | `0xcc` | Deviation caused by inaccuracy. | certain |
| `path` | — | `0xdc` | Positions along the flight, one for each fixed step of time. | certain |
| `penetrated` | — | `0x2050` | Whether it went through something and flies on. | likely |
| `invalidate_delay` | — | `0x2064` | Frames until its place is freed. | certain |
| `attack_rec` | — | `0x2068` | The attack it was shot with. | certain |

<a id="mission-template"></a>
## 20 Mission template

`Mission_template`, 0x58 bytes in 1.011 ([mode_rec.h:37](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mode_rec.h#L37)), 0x1d8 in 1.174 ([all fields](../reference/classes/Mission_template.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `id` | `0x0` | `0x0` | Name, `mt_…`. | certain |
| `name` | `0x10` | `0x90` | Second name in the file. | likely |
| `flags` | `0x20` | `0x120` | `mtf_…` flags. | certain |
| `description` | `0x24` | `0x124` | Text of the entry. | likely |
| `groups` | `0x34` | `0x1b4` | Its groups of troops. | certain |
| `num_groups` | `0x38` | `0x1b8` | How many there are. | certain |
| `triggers` | `0x4c` | `0x1cc` | Its triggers. | certain |

<a id="template-entry"></a>
## 21 Entry of a mission template

`Mission_template_group`, 0x4c bytes in 1.011 ([mode_rec.h:19](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mode_rec.h#L19)), 0x84 in 1.174 ([all fields](../reference/classes/Mission_template_group.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `entry_point_no` | `0x0` | `0x0` | Entry point. | certain |
| `flags` | `0x4` | `0x4` | `mtef_…` flags: side, team, reinforcements. | certain |
| `alter_flags` | `0x8` | `0x50` | `af_…` flags as written in the file. | certain |
| `num_troops` | `0x14` | `0x14` | Number of troops at the start; the highest bits are flags. | likely |
| `num_to_spawn` | `0x18` | `0x18` | How many are still to come in; counted down. | certain |
| `num_spawned` | `0x1c` | `0x1c` | How many have come in; counted up. | certain |
| `ai_flags` | `0x20` | `0x20` | `aif_…` flags given to them. | certain |
| `num_item_overrides` | `0x24` | `0x54` | How many entries of `item_overrides` are filled. | certain |
| `item_overrides` | `0x28` | `0x58` | Items as written in the file. 8 items; 10 in 1.174. | certain |
| `cur_alter_flags` | — | `0x8` | `af_…` flags used in this mission; scripts may change them. | certain |
| `num_cur_item_overrides` | — | `0x24` | How many entries of `cur_item_overrides` are filled. | certain |
| `cur_item_overrides` | — | `0x28` | Items given in this mission instead of the troops' own. | certain |

<a id="game-menu"></a>
## 22 Game menu

`Game_menu`, 0x60 bytes in 1.011 ([menu_rec.h:26](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/menu_rec.h#L26)), 0x260 in 1.174 ([all fields](../reference/classes/Game_menu.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `text` | `0x0` | `0x0` | Text. | certain |
| `id` | `0x10` | `0x90` | Name, `mnu_…`. | certain |
| `flags` | `0x20` | `0x120` | `mnf_…` flags and colour of the text. | certain |
| `mesh_name` | `0x28` | `0x128` | Picture, or `none`. | certain |
| `operations` | `0x38` | `0x1b8` | Operations that run when it opens. | certain |
| `num_menu_items` | `0x54` | `0x254` | Number of options. | certain |
| `menu_items` | `0x58` | `0x258` | The options. | certain |

<a id="menu-item"></a>
## 23 Option of a menu

`Menu_item`, 0x68 bytes in 1.011 ([menu_rec.h:13](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/menu_rec.h#L13)), 0x2e8 in 1.174 ([all fields](../reference/classes/Menu_item.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `text` | `0x0` | `0x0` | Text. | certain |
| `door_name` | `0x10` | `0x90` | Text shown on the passage in a scene that stands for this option. | certain |
| `id` | `0x20` | `0x120` | Name, `mno_…`. | certain |
| `conditions` | `0x30` | `0x1b0` | Conditions. | certain |
| `consequences` | `0x4c` | `0x24c` | Consequences. | certain |

<a id="agent"></a>
## 24 Agent

`Agent`, 0x5928 bytes in 1.011 ([agent_obj.h:52](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_obj.h#L52)), 0x6200 in 1.174 ([all fields](../reference/classes/Agent.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `type` | `0x10` | `0x28` | 0 for a human, 1 for a horse. | certain |
| `status` | `0x14` | `0x30` | 1 alive, 4 wounded and unconscious, 5 dead. 2 appears when the agent leaves the scene alive. | certain |
| `flags` | `0x18` | `0x34` | Bit field of the agent; bit 0 marks the agent controlled by the local player. | likely |
| `slots` | `0x1c` | `0x104` | Values set with `agent_set_slot`; grows when a higher slot is written. | certain |
| `horse_agent_no` | `0x2c` | `0x114` | Agent number of the horse being ridden, or −1. | certain |
| `rider_agent_no` | `0x30` | `0x118` | On a horse: agent number of the rider, or −1. On a human always −1. | certain |
| `stand_action_no` | `0x34` | `0x120` | Action played while standing, from `actions.txt`. | certain |
| `walk_forward_action_no` | `0x38` | `0x124` | Action played while walking forward. | certain |
| `movement_flags` | `0x3c` | `0x128` | Bit field of the current movement. Bit 0: the agent is moving under its own control. | likely |
| `position` | `0x50` | `0x40` | Position of the feet in the world, in metres. | certain |
| `facing` | `0x60` | `0x10` | Unit vector the body faces, in the world. Recomputed from `facing_angle`. | certain |
| `lean` | `0x70` | `0x268` | Sideways lean of the body while turning at speed, in radians. The frame is rotated about the forward axis by this angle. | likely |
| `controller` | `0x7c` | `0x270` | Who controls the agent: 0 another machine, 1 the AI, 2 the local player. | certain |
| `scale` | `0x80` | `0x288` | Size of the body relative to the model; 1 is normal. Depends on the troop, its face code and the horse. | certain |
| `troop_no` | `0x88` | `0x298` | Number of the troop, index into `Game.troops`. | certain |
| `horse_item` | `0x8c` | `0x29c` | On a horse: the item it was made from, with its modifier. On a human: no item. | certain |
| `dna` | `0x94` | `0x2a8` | Random number of the individual. Decides face, equipment and body size of a regular troop, so the same number always gives the same soldier. | certain |
| `collision_movement` | `0x98` | `0x2ac` | Displacement in this frame caused by pushing against other agents, in metres. | likely |
| `speed` | `0xa8` | `0x2bc` | Speed along the body: x to the right, y forward, in metres per second. | certain |
| `walk_animation_speed` | `0xb4` | `0x2cc` | Speed ratio with which the walking or riding animation is played. | likely |
| `walk_state` | `0xb8` | `0x2d0` | For horses, the gait in bits 0–2: 0 backwards, 1 stand, 2 walk, 3 trot, 4 canter, 5 gallop. Bit 4 (`0x10`) speeding up, bit 5 (`0x20`) slowing down. | certain |
| `ground_quad` | `0xbc` | `0x334` | Face of the scene the agent stands on, or null in the air. Leads to the scene prop when it stands on one. | certain |
| `last_ai_mesh_check_position` | `0xc4` | `0x340` | Position at which the AI mesh face under the agent was looked up last. | likely |
| `action_channels` | `0xd4` | `0x6b4` | The two animation channels: 0 the legs and the whole body, 1 the upper body (attack, defence, reload). | certain |
| `action_set` | `0x12c` | `0x714` | The set of animations in use, chosen by skin or horse. | certain |
| `item_mesh_flags` | `0x130` | `0x71c` | How the items in hand are shown: bit 2 (`0x4`) and bit 3 (`0x8`) for the swing or thrust use of the weapon, bits 4 and 5 (`0x10`, `0x20`) for vibration of the controller. | certain |
| `body_meta_meshes` | `0x13c` | `0x728` | Several arrays of meshes. | likely |
| `hoof_dust_particle_system` | `0x1ac` | `0x79c` | Dust raised by hooves. | likely |
| `water_splash_1_particle_system` | `0x1b0` | `0x7a0` | Water splash of a standing or slow agent. | likely |
| `water_splash_2_particle_system` | `0x1b4` | `0x7a4` | Second water splash. | likely |
| `water_splash_3_particle_system` | `0x1b8` | `0x7a8` | Water splash of a fast horse. | likely |
| `party_no` | `0x1bc` | `0x7ac` | Party the agent came from, or −1. Losses are taken from this party. | certain |
| `party_stack_no` | `0x1c0` | `0x7b0` | Row of that party the agent belongs to. | certain |
| `team_no` | `0x1c4` | `0x7b4` | Team, 0 to 7. | certain |
| `division_member_no` | `0x1cc` | `0x7d0` | Place in the formation of its division, counted from 0. | certain |
| `items` | `0x1d0` | `0x7d4` | Equipment: 0–3 weapons, 4 head, 5 body, 6 foot, 7 gloves, 8 horse, 9 food. An item number of −1 is an empty slot. | certain |
| `items_not_picked_up` | `0x220` | `0x824` | For each slot, whether the item is still the one the agent came with, not one it picked up. | likely |
| `wielded_items` | `0x22c` | `0x830` | Slot of the item in the right hand (0) and the left hand (1); −1 for an empty hand. | certain |
| `two_handed_grip` | `0x23c` | `0x840` | 1 while the right-hand weapon is held with both hands, so the left hand cannot use a shield. | certain |
| `armor` | `0x240` | `0x854` | Armour values from all equipment: 0 head, 1 body, 2 legs. | certain |
| `total_item_weight` | `0x24c` | `0x860` | Weight that slows the agent. | certain |
| `entity` | `0x250` | `0x868` | The visible object in the scene, with skeleton and meshes. | certain |
| `ai` | `0x258` | `0x870` | Everything the AI keeps between frames. | certain |
| `control` | `0x55d0` | `0x61bc` | What the player or the AI wants the agent to do in this frame. | certain |
| `num_agents_looking_at` | `0x55e8` | `0x5df8` | Number of enemies that currently aim at this agent. | likely |
| `ready_animation_no` | `0x55ec` | `0x5dfc` | Action of drawing back the weapon for the current attack. | certain |
| `release_animation_no` | `0x55f0` | `0x5e00` | Action of striking for the current attack. | certain |
| `attack_action_direction` | `0x55f8` | `0x5dd8` | Direction of the attack in progress or chosen next: 0 thrust or overhead by weapon, 1 right swing, 2 left swing, 3 overhead; −1 none. | certain |
| `attack_action` | `0x560c` | `0x5e04` | Stage of the attack: 0 none, 1 drawing back or holding, 2 striking or shooting, 3 after a hit, 4 blocked, 5 reloading, 6 after a shot. 7, cancelling, is named in the module system; no function was found that sets it. | certain |
| `defend_action` | `0x5610` | `0x5e08` | Stage of the defence: 0 none, 1 raising, 2 in place. | certain |
| `defend_animation_no` | `0x5614` | `0x5e24` | Action of the current defence. | certain |
| `keep_animation_no` | `0x5618` | `0x5e28` | Action of holding that defence. | certain |
| `stored_look_dir` | `0x5624` | `0x5e50` | Look direction of the last frame, to measure how fast the aim moves. | likely |
| `reticule_sway` | `0x5634` | `0x5e60` | Extra opening of the aiming reticule from movement of the aim. Only drawn, not used for the spread of the shot. | likely |
| `cur_blow_status` | `0x5638` | `0x5ea8` | 1 when `cur_blow` waits to be handled in this frame. | certain |
| `cur_blow` | `0x563c` | `0x5eac` | The hit taken last. | certain |
| `velocity` | `0x56a4` | `0x5f70` | Velocity in the world, in metres per second. | certain |
| `weapon_mode` | `0x56d4` | `0x5fac` | Class of behaviour for which the AI chose its weapon last; 0 makes it choose again. | certain |
| `cur_action_progress_for_sound` | `0x56e0` | `0x5fb0` | Progress of the leg animation in this frame, to time footsteps. | certain |
| `prev_action_progress_for_sound` | `0x56e4` | `0x5fb4` | The same in the previous frame. | certain |
| `horse_turn_speed` | `0x56e8` | `0x5fb8` | Turning rate of the horse, in radians per second. | likely |
| `alter_flags` | `0x56f0` | `0x5fc8` | `af_…` flags of the entry in the mission template the agent came in with, for example `af_override_horse`. | certain |
| `item_overrides` | `0x56f4` | `0x5fcc` | Items given by that entry instead of the troop's own. 8 items; 10 in 1.174. | certain |
| `num_item_overrides` | `0x5714` | `0x5ff4` | How many entries of `item_overrides` are filled. | certain |
| `entry_point_no` | `0x5718` | `0x5ff8` | Entry point the agent came in at. | certain |
| `hit_points_at_spawn` | `0x571c` | `0x6000` | Hit points when the agent came in. | certain |
| `hit_points_max` | `0x5720` | `0x6004` | Highest hit points. | certain |
| `hit_points_float` | `0x5724` | `0x6008` | Current hit points, exact. | certain |
| `kill_count` | `0x5728` | `0x6014` | Number of enemies killed. | certain |
| `wounded_count` | `0x572c` | `0x6018` | Number of enemies knocked unconscious. | certain |
| `experience` | `0x5730` | `0x6028` | Experience earned in this mission. | certain |
| `attack_rec` | `0x5734` | `0x198` | Frames of the weapon and marks of what was hit. | certain |
| `sound_channel` | `0x5858` | `0x60fc` | Sound channel of the voice, or −1. | certain |
| `ai_mesh_face` | `0x587c` | `0x6110` | Face of the AI mesh the agent stands on, or null. | certain |
| `ragdoll_hit_bone_no` | `0x5900` | `0x6118` | Bone that receives the push when the ragdoll starts. | likely |
| `facing_angle` | — | `0x20` | Direction the body faces, in radians about the vertical axis, kept between −π and π. | certain |
| `used_prop_no` | — | `0x24` | Instance number of the scene prop the agent is using (`agent_get_use_target`-style objects such as doors or siege equipment), or −1. | certain |
| `skin_no` | — | `0x2c` | Index of the skin in `skins.txt`: 0 man, 1 woman, further numbers for races added by a module. | certain |
| `player_no` | — | `0x38` | Number of the multiplayer player who controls the agent, index into `Multiplayer_data.players`; −1 for bots and in single player. | certain |
| `release_requested` | — | `0x3c` | Set on the server when a client reports that it released a ranged weapon, and cleared once the shot has been handled. | likely |
| `position_correction` | — | `0x50` | Client only: difference between the shown position and the one the server sent, worn off over the following frames so that corrections do not jump. | likely |
| `rider_height_correction` | — | `0x60` | Client only: the part of the correction that concerns height, handed over when the agent mounts or dismounts. | likely |
| `approximate_position_x` | — | `0x64` | Position rounded for the network, x. Clients and server use the same rounded value to compute movement identically. | certain |
| `approximate_position_y` | — | `0x68` | Position rounded for the network, y. | certain |
| `approximate_position_z` | — | `0x6c` | Position rounded for the network, z. | certain |
| `facing_angle_correction` | — | `0x70` | Client only: remaining correction of `facing_angle`, in radians. | certain |
| `look_angle_correction` | — | `0x74` | Client only: remaining correction of the horizontal look angle, in radians. | certain |
| `look_dir_z_correction` | — | `0x78` | Client only: remaining correction of the vertical part of the look direction. Added to `control.look_dir.z` when the body is tilted. | certain |
| `scaled_frame` | — | `0x84` | Position and rotation of the body, with the axes multiplied by `scale`. This is the frame given to the visible model. | certain |
| `frame` | — | `0xc4` | The same position and rotation with axes of unit length. | certain |
| `last_rider_agent_no` | — | `0x11c` | On a horse: the rider it entered the scene with. | likely |
| `crouching` | — | `0x12c` | Whether the agent is crouching. Read together with `can_crouch` of `module.ini`, sent to clients, and cleared when the agent falls. | likely |
| `crouch_timer` | — | `0x130` | Time of the last change of `crouching`. | likely |
| `last_hit_agent_no` | — | `0x140` | Agent this one was hit by last, or −1. | certain |
| `offer_agent_nos` | — | `0x144` | Duel offers: agents that asked this one for a duel. | certain |
| `offer_timeouts` | — | `0x154` | Remaining time of each duel offer, in seconds; one entry for each of `offer_agent_nos`. | certain |
| `has_relations` | — | `0x164` | Whether relations were set for this agent alone, with `agent_add_relation_with_agent`. | certain |
| `relation_agent_nos` | — | `0x168` | Agents for which a relation of its own was set. | certain |
| `relation_values` | — | `0x178` | The relation with each of them: 1 friend, 0 neutral, −1 enemy. | certain |
| `prop_use_timer` | — | `0x188` | Start of the current use of a scene prop. | certain |
| `defend_timer` | — | `0x238` | Start of the current defence. | certain |
| `attack_timer` | — | `0x248` | Time of the last attack. | certain |
| `attack_cancel_timer` | — | `0x258` | Time of the last cancelled attack. | certain |
| `lean_speed` | — | `0x26c` | Rate of change of `lean`, in radians per second. | certain |
| `strafe_direction` | — | `0x274` | Side the AI is stepping to in a melee: −1 left, 1 right. | certain |
| `strafe_timer` | — | `0x278` | Time of the last change of `strafe_direction`. | certain |
| `lance_offset` | — | `0x28c` | Sideways shift of the couched lance towards its target, in metres. | certain |
| `bobbing` | — | `0x290` | Strength of the vertical movement of the body, 0 or 1. | certain |
| `rotation_damping` | — | `0x294` | Time in seconds during which turning is still limited, counted down to 0; set to 0.5 after some actions. | certain |
| `horse_skew` | — | `0x2a4` | Sideways bend of the horse in a turn; changes by a fixed step each update and decays by a factor of 0.97. | certain |
| `max_speed` | — | `0x2c4` | Highest speed the agent can reach now, on the same axes, in metres per second. | certain |
| `sprinting_in_prev_frame` | — | `0x2d4` | Whether the agent was sprinting in the previous frame. | certain |
| `sprinting_in_cur_frame` | — | `0x2d5` | Whether the agent is sprinting in this frame. | certain |
| `yell` | — | `0x2d6` | Whether the agent is to shout as soon as it can. | certain |
| `yell_timer` | — | `0x2d8` | Time at which the shout is due. | certain |
| `sprint_timer` | — | `0x2e8` | Start of the current sprint. | certain |
| `stun_timer` | — | `0x2f8` | End of the current stun; while it lies in the future the agent can neither attack nor defend. | certain |
| `keep_start_timer` | — | `0x308` | Start of the pause that follows a parry. | certain |
| `keep_timer` | — | `0x318` | End of that pause. | certain |
| `couched_lance_readiness` | — | `0x32c` | How ready the couched lance is, from 0 to 1. Rises while riding fast enough with a suitable lance; damage applies at 1. | certain |
| `couched_lance_mode` | — | `0x330` | 1 while the lance is lowered for a couched attack. | certain |
| `moving_prop_frames` | — | `0x338` | Counts how many updates the agent still counts as standing on a moved scene prop; set to 5 when the prop under it moves, and physics is not put to rest while it is above 0. | certain |
| `turn_speed_limit` | — | `0x33c` | Highest turning rate of the body, in radians per second; 100 means no limit. | certain |
| `cast_point_collector` | — | `0x350` | Havok callback object that gathers the contacts met along the way when the body is moved. | certain |
| `start_point_collector` | — | `0x500` | The same for contacts at the starting position. | certain |
| `character_proxy` | — | `0x6b0` | Havok character controller of the agent; null when physics is off for it. | certain |
| `looping_sound_allowed` | — | `0x718` | Set by the update of the channels once the sound of the current walking step has been handled. | likely |
| `show_name` | — | `0x798` | Whether the banner and name above the head may be drawn. | likely |
| `group_no` | — | `0x7b8` | Entry in `Mission.groups` whose orders the agent follows: the team, or in multiplayer the squad of a commander. | certain |
| `division_no` | — | `0x7bc` | Division given by `agent_set_division`, or −1 to use the division of the troop. | certain |
| `division_update_timer` | — | `0x7c0` | Time at which the division counts again after it was changed. | certain |
| `wielded_equipped_items` | — | `0x838` | Slots that will be in hand when the current change of weapon is finished. | certain |
| `item_alternative_usages` | — | `0x844` | For each of the four weapons, whether its other mode is in use (`itp_next_item_as_melee`): 0 or 1. | certain |
| `speed_modifier` | — | `0x864` | Multiplier of the speed of a mount, from `agent_set_horse_speed_factor`; 1 is normal. | certain |
| `attack_action_type` | — | `0x5ddc` | Kind of the attack for the chosen direction. | likely |
| `defend_action_direction` | — | `0x5de0` | Direction of the defence, numbered like attacks; −1 none, −2 a shield, which covers every direction. | certain |
| `defend_action_duration` | — | `0x5de4` | How long the current defence has been held, in seconds. | likely |
| `defend_action_timer` | — | `0x5de8` | Start of the action in `defend_action_direction`. | certain |
| `initiate_defend_action` | — | `0x5e0c` | 1 when a defence is to begin as soon as the current action allows it. | certain |
| `attack_ready_timer` | — | `0x5e10` | Time at which the weapon was fully drawn back. | certain |
| `no_ammo_message_displayed` | — | `0x5e20` | Whether the message about missing ammunition was already shown for this weapon. | certain |
| `queued_defend_animation_no` | — | `0x5e2c` | Defence action to change to next. | certain |
| `queued_keep_animation_no` | — | `0x5e30` | Holding action to change to next. | certain |
| `queued_ready_animation_no` | — | `0x5e34` | Action of drawing back the weapon to change to next. | certain |
| `queued_release_animation_no` | — | `0x5e38` | Action of striking to change to next. | certain |
| `queued_attack_direction` | — | `0x5e3c` | Attack direction that belongs to the queued actions. | certain |
| `defend_action_charge` | — | `0x5e40` | Progress with which a parry was entered, between 0 and 1. | likely |
| `kick_status` | — | `0x5e44` | 1 while kicking. | certain |
| `kick_allowed` | — | `0x5e48` | Whether a new kick may start. | certain |
| `queued_reload_animation_no` | — | `0x5e4c` | Reload action to play next, or −1. | certain |
| `accuracy_penalty` | — | `0x5e64` | Loss of accuracy from turning and moving, added to the spread of the shot. | certain |
| `prediction_prev_position` | — | `0x5e68` | Position when the movement of this agent was last measured, for aiming ahead of it. | certain |
| `prediction_timer` | — | `0x5e78` | Time of that measurement. | certain |
| `predicted_position` | — | `0x5e88` | Smoothed position used by ranged AI. | certain |
| `predicted_velocity` | — | `0x5e98` | Smoothed velocity used by ranged AI, in metres per second. | certain |
| `pushed` | — | `0x5f30` | Set when something struck the body without a blow, for example a moving scene prop. | likely |
| `hit_bone_no` | — | `0x5f34` | Bone that was hit last, for the falling body; −1 none. | certain |
| `hit_force` | — | `0x5f38` | Push of that hit, in the world. | certain |
| `modifiers` | — | `0x5f48` | Multipliers set by scripts, 1 is normal: 0 damage dealt, 1 accuracy, 2 running speed, 3 reload speed, 4 use speed of weapons, 5 ranged damage. | certain |
| `acceleration` | — | `0x5f60` | Acceleration in this frame, in metres per second squared. | certain |
| `real_velocity` | — | `0x5f80` | Velocity measured from the change of position after collisions, in metres per second. Damage and fall damage use it. | certain |
| `accuracy_movement_modifier` | — | `0x5f90` | Share of the spread that comes from walking or riding. | certain |
| `rider_rotation_lock_no` | — | `0x5f94` | Side to which a rider is locked while the weapon crosses the neck of the horse. | likely |
| `rider_rotation` | — | `0x5f98` | Angle of the rider's upper body against the horse, in radians. | certain |
| `rider_rotation_flipped` | — | `0x5f9c` | Set while the rider turns from one side of the horse to the other. | likely |
| `slope` | — | `0x5fa4` | Slope of the ground in the direction of travel; positive uphill. | certain |
| `horse_turn_state` | — | `0x5fbc` | −2 to 2: how sharply the horse turns and to which side. | certain |
| `acceleration_state` | — | `0x5fc0` | −1 slowing down, 0 steady, 1 speeding up. | certain |
| `strafe_state` | — | `0x5fc4` | −1 moving left, 0 straight, 1 moving right. | certain |
| `dynamics` | — | `0x5ffc` | Whether the agent has physics. | certain |
| `hit_points_int` | — | `0x600c` | Current hit points rounded up, as sent over the network. | certain |
| `no_death_knockdown_only` | — | `0x6010` | The agent can be knocked out but not killed. | certain |
| `invulnerable_shield` | — | `0x6011` | Shields of this agent do not take damage. | certain |
| `horse_charge_agent_no` | — | `0x601c` | On a horse: agent struck last by its charge, so that one run counts once. | certain |
| `horse_charge` | — | `0x6020` | Whether that contact is still going on. | certain |
| `horse_charge_time` | — | `0x6024` | How long it has lasted, in seconds. | certain |
| `routed` | — | `0x6034` | Whether the agent left the scene by running away. | certain |
| `dismount_timer` | — | `0x6038` | Runs while the agent gets off the horse. | certain |
| `exit_timer` | — | `0x6050` | Start of the stage in `exit_status`. | certain |
| `ranged_hold_timer` | — | `0x6060` | How long a ranged weapon has been held ready. | certain |
| `jump_kick_cooldown_timer` | — | `0x6070` | Time of the last jump or kick; both share one waiting time. | certain |
| `horse_snort_timer` | — | `0x6080` | Time of the next snort of the horse. | certain |
| `stuck_timer` | — | `0x6090` | Since when the AI has been trying to move without getting anywhere. | certain |
| `death_timer` | — | `0x60a0` | Time of death. | certain |
| `horse_charged_horse_timer` | — | `0x60b0` | Time of the last collision with another horse. | certain |
| `couch_parried_timer` | — | `0x60c0` | Time at which a couched attack was last stopped. | certain |
| `horse_turn_timer` | — | `0x60d0` | Time of the last change of `horse_turn_direction`. | certain |
| `horse_turn_direction` | — | `0x60e0` | Turn requested by the rider, −2 to 2. | certain |
| `exit_status` | — | `0x60e4` | Stage of leaving the scene: 2 present, which is the value a new agent gets, 3 fallen or on the way out, 4 finished. | certain |
| `has_corpse` | — | `0x60e8` | Whether the body stays on the scene. | certain |
| `horse_agent_before_death_no` | — | `0x60ec` | Horse the agent was riding when it died, or −1. | certain |
| `horse_agent_before_death_body` | — | `0x60f0` | Physics body made for that horse so that the falling rider does not pass through it. | certain |
| `running_away_state` | — | `0x60f8` | 0 not running away, 1 running, 2 leaving the scene. | certain |
| `module_sound_channel` | — | `0x6100` | Sound channel of sounds played by scripts, or −1. | certain |
| `reloading_sound_channel` | — | `0x6104` | Sound channel of the reload, or −1. | certain |
| `num_times_cheered` | — | `0x6108` | How often the agent has cheered after a victory. | certain |
| `update_banner` | — | `0x610c` | Whether the banner texture must be made again. | certain |
| `has_ragdoll` | — | `0x6114` | 1 while the body is moved by ragdoll physics. | certain |
| `ragdoll_hit_force` | — | `0x611c` | That push. | certain |
| `ragdoll_hit_duration` | — | `0x612c` | Remaining time of the push, in seconds; about 0.025 at the start. | certain |
| `ragdoll_update_position` | — | `0x6134` | Whether the position still follows the ragdoll. | certain |
| `ragdoll_set_bone_velocity` | — | `0x6135` | Whether the bones must be given the velocity of the agent at the next step. | certain |
| `ragdoll_velocity` | — | `0x6138` | Velocity of the body when the ragdoll began, in metres per second. | certain |
| `ragdoll_fell_on_ground` | — | `0x6148` | Whether the falling body has reached the ground. | certain |
| `ragdoll_world_no` | — | `0x614c` | Number of the separate physics world of this ragdoll in `rglPhysicsManager.worlds`. | certain |
| `ragdoll_starting_position` | — | `0x6150` | Position at which the ragdoll began. | certain |
| `yell_cooldown_timer` | — | `0x6160` | Time of the last shout. | certain |
| `ragdoll_timer` | — | `0x6170` | Start of the ragdoll. | certain |
| `frame_time` | — | `0x6180` | Length of the last step of the leg animation, in seconds. | certain |
| `attached_scene_prop_no` | — | `0x6188` | Instance number of the scene prop attached to the agent, or −1 (`agent_set_attached_scene_prop`). | certain |
| `attached_scene_prop_position_x` | — | `0x618c` | Offset of the attached prop to the right, in centimetres. | certain |
| `attached_scene_prop_position_y` | — | `0x6190` | Offset of the attached prop forward, in centimetres. | certain |
| `attached_scene_prop_position_z` | — | `0x6194` | Offset of the attached prop upward, in centimetres. | certain |
| `forward_speed_change` | — | `0x61a0` | Change of forward speed caused by collisions, summed up and used to slow the walking animation down gradually, in metres per second. | certain |
| `rider_rot_min` | — | `0x61a4` | Smallest angle the rider's body may turn against the horse, in radians. | certain |
| `rider_rot_max` | — | `0x61a8` | Largest such angle, in radians. | certain |
| `grid_location` | — | `0x61ac` | Cell of `Mission.grid` that lists the agent. | certain |
| `prev_actions_2` | — | `0x61b8` | `control.actions_2` of the previous frame, to notice newly pressed controls. | certain |

<a id="agent-ai"></a>
## 25 AI of an agent

`Agent_ai`, 0x5378 bytes in 1.011 ([agent_ai_game.h:28](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/ai/agent_ai_game.h#L28)), 0x5568 in 1.174 ([all fields](../reference/classes/Agent_ai.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `flags` | `0x0` | `0x0` | Flags from the mission template (`aif_…`); `0x10` means the agent starts alarmed. | likely |
| `target_position` | `0x4` | `0x4` | Point the agent walks to, in the world. | certain |
| `target_velocity` | `0x14` | `0x14` | Velocity of the formation or leader it follows, in metres per second. | likely |
| `target_ai_mesh_face` | `0x24` | `0x24` | Face of the AI mesh that holds `target_position`. | certain |
| `path_target_face` | `0x28` | `0x28` | Face the stored path leads to; compared with `target_ai_mesh_face` to see whether the path is out of date. | certain |
| `compute_path` | `0x2c` | `0x2c` | 1 when a new path must be found. | certain |
| `look_dir` | `0x3c` | `0x38` | Direction in which the agent wants to face when it stands. | certain |
| `attack_urge` | `0xbc` | `0xf4` | Rises while the agent does not attack and falls after an attack; when it is high enough the agent strikes. Capped by `aggressiveness`. | likely |
| `behavior_update_timer` | `0x58` | `0x60` | Time of the last large decision. | likely |
| `behavior_update_time` | `0x68` | `0x70` | Seconds until the next large decision; 0 forces it at once. | likely |
| `behavior_flags` | `0x6c` | `0x78` | Flags of the behaviour in the mission template. Bit 0: always charge. | certain |
| `behavior` | `0x70` | `0x7c` | What the agent is doing: 0 hold, 1 go to a point, 2 mount, 3 dismount, 4 melee, 5 ranged on foot, 6 ranged on horseback, 7 charge on horseback, 8 ride around the enemy, 9 follow the flock, 10 race, 11 patrol, 12 no enemies left, 13 horse stands, 14 horse runs away, 15 none. | certain |
| `behavior_target_agent_no` | `0x74` | `0x80` | Agent the behaviour is aimed at, or −1. | certain |
| `behavior_target_position` | `0x78` | `0x84` | Point the behaviour is aimed at. | certain |
| `ranged_target_obstruction` | `0x88` | `0x94` | 2 when the last shot was blocked by something, so the agent must move. | likely |
| `melee_movement_status` | `0x8c` | `0x98` | 0 stay out of reach, 1 close in. | certain |
| `prev_melee_movement_status` | `0x90` | `0x9c` | The same before the last decision; −1 at the start. | certain |
| `movement_update_time` | `0x94` | `0xa0` | Seconds until the next decision about movement. | likely |
| `movement_update_timer` | `0x98` | `0xa8` | Time of the last decision about movement. | likely |
| `actions_update_timer` | `0xa8` | `0xb8` | Time of the last decision about attack and defence. | likely |
| `actions_update_time` | `0xb8` | `0xc8` | Seconds until the next one; 0.1 at the start. | likely |
| `move_target_agent_no` | `0xc0` | `0xf8` | Agent it moves towards, or −1. | certain |
| `look_target_agent_no` | `0xc4` | `0xfc` | Agent it looks at and fights, or −1. | certain |
| `path_ai_mesh_faces` | `0xc8` | `0x104` | Faces of the AI mesh along the path, in order. | certain |
| `path_points` | `0x10cc` | `0x1104` | Points of the path, one for each edge that is crossed. | certain |
| `path_valid` | `0x50cc` | `0x5104` | 1 when the stored path can be used. | certain |
| `path_begin` | `0x50d0` | `0x5108` | Index of the point the agent is heading for now. | certain |
| `path_end` | `0x50d4` | `0x510c` | Index of the last point. | certain |
| `move_flags` | `0x50e4` | `0x5118` | How to move: `0x1` go to a point, `0x2` go to an agent, `0x20` walk slowly. | certain |
| `formation_place` | `0x50e8` | `0x5120` | Place in the formation: x to the side in half gaps, y forward in rows. | certain |
| `path_reused` | `0x50d8` | `0x5110` | Whether the path was taken over from another agent with the same goal. | likely |
| `path_length` | `0x50dc` | `0x5114` | Length of the path that was asked for. | likely |
| `ideal_horse_speed` | `0x5108` | `0x5140` | Speed the rider wants, as a share of what the horse can do. | likely |
| `evade_offset` | `0x5110` | `0x5148` | Step aside chosen in the last decision about movement. | likely |
| `combat_state` | `0x5140` | `0x5178` | Stage of the fight as the AI sees it: 0 none, 1 approach, 2 ready, 3 attack, 4 defend, 7 aim, 8 release. | certain |
| `ranged_target_status` | `0x5148` | `0x5180` | Whether the line to the target is clear: 0 clear. | likely |
| `control` | `0x514c` | `0x5184` | Controls the AI is preparing. | certain |
| `combat_control_flags` | `0x5164` | `0x51ac` | Part of the controls that concerns attack and defence, in the bits of `Control_rec.actions_2`. | likely |
| `tracker` | `0x5194` | `0x51f8` | Nearby enemies the AI keeps an eye on. | certain |
| `dodge_factor` | `0x5318` | `0x5500` | Drifts between −1 and 1 while the agent fights; its sign decides the side it steps to. | likely |
| `scripted_destination` | `0x531c` | `0x5504` | Destination set by `agent_set_scripted_destination`. | certain |
| `scripted_mode` | `0x535c` | `0x5544` | 0 none, 1 go to `scripted_destination`, 4 the same without attacking. | certain |
| `always_attack_in_melee` | `0x5360` | `0x554c` | 1 when scripts told the agent to attack all the time (`agent_ai_set_always_attack_in_melee`). | certain |
| `damager_agent_no` | `0x5368` | `0x5550` | Agent that hurt this one last; becomes the target when there is no better one. | certain |
| `speed_limit` | `0x5370` | `0x5558` | Highest speed set by `agent_set_speed_limit`, in kilometres per hour as given; 15 in the engine's units when not set. | certain |
| `arrive_distance` | — | `0x30` | Distance at which the target counts as reached, in metres; between 0.5 and 3.5 by behaviour. | certain |
| `slow_down_distance` | — | `0x34` | Distance at which the agent begins to slow down, in metres; 5. | likely |
| `weapon_usage_order_change_timer` | — | `0x50` | Time of the last order about weapons. | certain |
| `no_time_to_reload` | — | `0x74` | Whether an enemy is too close to reload. | certain |
| `avoid_ally_timer` | — | `0xd0` | Time of the last step aside for an ally. | certain |
| `look_flags` | — | `0x511c` | What to look at: `0x1` a point, `0x2` an agent, `0x20` aim at that agent. | certain |
| `formation_offset` | — | `0x5128` | Fixed random offset of the individual from that place, −1 to 1 on each axis. | certain |
| `look_target_position` | — | `0x5130` | Point it looks at. | certain |
| `obstruction` | — | `0x5144` | How much the way ahead is blocked and to which side to evade; the sign gives the side. | certain |
| `volley_timer` | — | `0x5150` | Time at which the agent lets go after an order to fire one volley. | certain |
| `hold_timer` | — | `0x5160` | Time since which the attack or aim is being held. | certain |
| `combat_decisions` | — | `0x5170` | Flags of the current exchange: `0x1` attack chosen, `0x2` and `0x4` feint or hold. | certain |
| `wants_defend` | — | `0x5174` | 1 when the AI wants to defend. | certain |
| `queued_actions` | — | `0x51b0` | Controls decided earlier that take effect after the reaction time. | certain |
| `action_control` | — | `0x51d0` | Controls taken from the queue for this frame. | certain |
| `scripted_weapon_slot` | — | `0x5548` | Weapon slot that a script put into the hand with `agent_set_wielded_item`, or −1. The AI does not treat keeping it as a change. | certain |
| `look_position_randomness` | — | `0x5554` | Random number; bit 0 decides whether the agent aims at the body or lower. | certain |
| `aggressiveness` | — | `0x555c` | Multiplier of `attack_urge` from `agent_ai_set_aggressiveness`; 1 is normal. | certain |
| `force_new_decision` | — | `0x5560` | Set when an order changed, so that weapon and target are chosen again at once. | certain |
| `can_retarget` | — | `0x5561` | Set to 1 at the start; allows the next large decision to change the target. | likely |

<a id="action-channel"></a>
## 26 Action channel

`Agent_action_channel`, 0x2c bytes in 1.011 ([anim_slot.h:8](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/anim_slot.h#L8)), 0x30 in 1.174 ([all fields](../reference/classes/Agent_action_channel.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `action_no` | `0x0` | `0x0` | Action being played, index into the actions of `actions.txt`; −1 none. | certain |
| `next_action_no` | `0x4` | `0x4` | Action that follows, or −1. | certain |
| `sequence_no` | `0x8` | `0x8` | Which of the alternative sequences of the action is used. | certain |
| `master_flags` | `0x14` | `0x14` | `amf_…` flags of the current action from `module_animations`. | certain |
| `progress` | `0x18` | `0x1c` | How far the action has run, 0 to 1. | likely |
| `duration` | `0x1c` | `0x20` | Length of the action in seconds. | likely |
| `speed_factor` | `0x20` | `0x24` | Multiplier of the playing speed. | certain |
| `target_progress` | `0x24` | `0x28` | Progress at which to stop, or −1 to play to the end. | certain |
| `next_sequence_no` | — | `0xc` | The same for the action that follows; −1 to choose at random. | likely |
| `channel_param` | — | `0x10` | Passed on to the channel of the skeleton. | likely |
| `next_master_flags` | — | `0x18` | The same for the action that follows. | certain |
| `length` | — | `0x2c` | Number of frames of the sequence. | certain |

<a id="blow"></a>
## 27 Blow

`Blow`, 0x58 bytes in 1.011 ([blow.h:18](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/blow.h#L18)), 0x84 in 1.174 ([all fields](../reference/classes/Blow.md)).

| Field | 1.011 | 1.174 | Meaning | Confidence |
|---|---|---|---|---|
| `flags` | `0x0` | `0x0` | `0x1` the hit is fatal, `0x10` couched lance, `0x20` without sound, `0x40` crushed through a block. | certain |
| `agent_no` | `0x4` | `0x4` | Agent that dealt the blow, or −1. | certain |
| `position` | `0x8` | `0x8` | Point of contact in the world. | certain |
| `direction` | `0x18` | `0x18` | Direction of the blow. | certain |
| `normal` | `0x28` | `0x28` | Direction out of the body at the point of contact. | likely |
| `hit_bone_no` | `0x38` | `0x38` | Bone that was struck: 9 the head, 1, 2, 4 and 5 the legs; on a horse 7 is the head. | certain |
| `raw_damage` | `0x3c` | `0x40` | Damage before armour, set by the strength of the attack. | certain |
| `inflicted_damage` | `0x40` | `0x44` | Damage after armour. | certain |
| `soaked_damage` | `0x44` | `0x48` | Damage taken away by armour, rounded to a whole number. Decides which hit sound is played. | certain |
| `damage_type` | `0x48` | `0x4c` | 0 cut, 1 pierce, 2 blunt. | certain |
| `item` | `0x4c` | `0x50` | Weapon that dealt the blow. | certain |
| `missile` | `0x54` | `0x58` | Missile that dealt it, or null in melee. | certain |
| `rear_horse` | — | `0x3c` | 1 when the blow makes the horse rear. | certain |
| `ranged` | — | `0x5c` | Whether it came from a missile. | certain |
| `knock_down` | — | `0x5d` | Whether the blow throws the agent to the ground. | likely |
| `no_interrupt` | — | `0x5e` | Whether the blow leaves the current action of the agent alone. | certain |
| `missile_rotation` | — | `0x60` | Direction of flight of the missile. | certain |
| `missile_position` | — | `0x70` | Position of the missile at the hit. | certain |
| `weapon_class` | — | `0x80` | Sound group of the weapon. | likely |

