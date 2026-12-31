# Mount & Blade: Warband 1.174 — reference manual

**English** · [简体中文](README.zh-CN.md) · [Overview](../README.md) · [Disclaimer](../DISCLAIMER.md)

<a id="classes-and-structures"></a>
## Classes and structures

66 main classes and structures: offset, type, meaning and basis of 1,424 fields, and the virtual tables. Most classes of windows, widgets and rendering are not included, nor are those of outside libraries.

- [All classes and structures](structures.md): how to read the pages, the list of classes, the three platforms

**Battle**: [Agent](classes/Agent.md), [Agent_action_channel](classes/Agent_action_channel.md), [Agent_ai](classes/Agent_ai.md), [Agent_ai_path_point](classes/Agent_ai_path_point.md), [Agent_ai_tracked_agent](classes/Agent_ai_tracked_agent.md), [Agent_ai_tracker](classes/Agent_ai_tracker.md), [Agent_cd_point_collector](classes/Agent_cd_point_collector.md), [Agent_group](classes/Agent_group.md), [Agent_group_class](classes/Agent_group_class.md), [Agent_update_rec](classes/Agent_update_rec.md), [Animation_update_rec](classes/Animation_update_rec.md), [Attack_rec](classes/Attack_rec.md), [Blow](classes/Blow.md), [Control_rec](classes/Control_rec.md), [Control_stream_element](classes/Control_stream_element.md), [Fading_out_entity](classes/Fading_out_entity.md), [hkpRootCdPoint](classes/hkpRootCdPoint.md), [Item](classes/Item.md), [Item_kind](classes/Item_kind.md), [Item_kind_variation](classes/Item_kind_variation.md), [Item_modifier](classes/Item_modifier.md), [Meta_mission](classes/Meta_mission.md), [Missile](classes/Missile.md), [Mission](classes/Mission.md), [Mission_entry_point](classes/Mission_entry_point.md), [Mission_grid](classes/Mission_grid.md), [Mission_grid_agent](classes/Mission_grid_agent.md), [Mission_grid_location](classes/Mission_grid_location.md), [Mission_object](classes/Mission_object.md), [Mission_object_kind](classes/Mission_object_kind.md), [Mission_party_attachment](classes/Mission_party_attachment.md), [Mission_team](classes/Mission_team.md), [Mission_team_status](classes/Mission_team_status.md), [Mission_template](classes/Mission_template.md), [Mission_template_group](classes/Mission_template_group.md), [Mission_weather](classes/Mission_weather.md), [rglSimple_game_object](classes/rglSimple_game_object.md), [Tactical_window](classes/Tactical_window.md)

**Campaign**: [Conversation_manager](classes/Conversation_manager.md), [Faction](classes/Faction.md), [Game](classes/Game.md), [Game_menu](classes/Game_menu.md), [Info_page](classes/Info_page.md), [Inventory](classes/Inventory.md), [Map_event](classes/Map_event.md), [Map_icon](classes/Map_icon.md), [Map_window](classes/Map_window.md), [Meeting_redirector](classes/Meeting_redirector.md), [Menu_item](classes/Menu_item.md), [Notes](classes/Notes.md), [Party](classes/Party.md), [Party_stack](classes/Party_stack.md), [Party_stack_dna](classes/Party_stack_dna.md), [Party_template](classes/Party_template.md), [Party_template_stack](classes/Party_template_stack.md), [Quest](classes/Quest.md), [rglGame_object](classes/rglGame_object.md), [Sentence](classes/Sentence.md), [Sentence_option](classes/Sentence_option.md), [Site](classes/Site.md), [Site_visitor_entry](classes/Site_visitor_entry.md), [Skill](classes/Skill.md), [Track](classes/Track.md), [Troop](classes/Troop.md), [Window_redirect](classes/Window_redirect.md)

**Scripts and interface scripts**: [Custom_data](classes/Custom_data.md)

[1 Functions by class](#functions-by-class) · [2 File formats](#file-formats) · [3 Settings](#settings) · [4 Scripts, triggers, multiplayer](#scripts-triggers-multiplayer) · [5 Tables of values](#tables-of-values) · [6 How sure an entry is](#how-sure-an-entry-is)

<a id="functions-by-class"></a>
## 1 Functions by class

- [All functions by class](functions/README.md): 234 pages, 2,919 functions, each with its address on the three platforms and a link to its code

<a id="file-formats"></a>
## 2 File formats

Every file the game reads, field by field, in the order in which the program reads it. Each description was followed by a reader that went through real files to the last byte.

- [How text files are read](formats/text_files.md): words, numbers, order of loading, `.ini` files
- [Language files](formats/languages.md)
- [Files of the module system](formats/build_files.md) that the program does not read

<a id="text"></a>
### Text

| File | Content | Modules checked |
|---|---|---:|
| [`actions.txt`](formats/actions.md) | Actions | 11 |
| [`conversation.txt`](formats/conversation.md) | Dialogs | 14 |
| [`factions.txt`](formats/factions.md) | Factions | 14 |
| [`flora_kinds.txt`](formats/flora_kinds.md) | Plants | 7 |
| [`ground_specs.txt`](formats/ground_specs.md) | Ground layers | 7 |
| [`info_pages.txt`](formats/info_pages.md) | Info pages | 11 |
| [`item_kinds1.txt`](formats/item_kinds1.md) | Items | 14 |
| [`item_modifiers.txt`](formats/item_modifiers.md) | Item modifiers | 3 |
| [`map.txt`](formats/map.md) | World map | 11 |
| [`map_icons.txt`](formats/map_icons.md) | Map icons | 13 |
| [`menus.txt`](formats/menus.md) | Game menus | 15 |
| [`meshes.txt`](formats/meshes.md) | Meshes for the interface | 13 |
| [`mission_templates.txt`](formats/mission_templates.md) | Mission templates | 15 |
| [`music.txt`](formats/music.md) | Music | 13 |
| [`particle_systems.txt`](formats/particle_systems.md) | Particle systems | 13 |
| [`parties.txt`](formats/parties.md) | Parties at the start | 14 |
| [`party_templates.txt`](formats/party_templates.md) | Party templates | 14 |
| [`postfx.txt`](formats/postfx.md) | Post effects | 12 |
| [`presentations.txt`](formats/presentations.md) | Presentations | 15 |
| [`quests.txt`](formats/quests.md) | Quests | 13 |
| [`quick_strings.txt`](formats/quick_strings.md) | Quick strings | 15 |
| [`scene_props.txt`](formats/scene_props.md) | Scene props | 14 |
| [`scenes.txt`](formats/scenes.md) | Scenes | 13 |
| [`scripts.txt`](formats/scripts.md) | Scripts | 15 |
| [`simple_triggers.txt`](formats/simple_triggers.md) | Campaign simple triggers | 15 |
| [`skills.txt`](formats/skills.md) | Skills | 13 |
| [`skins.txt`](formats/skins.md) | Skins | 13 |
| [`skyboxes.txt`](formats/skyboxes.md) | Skyboxes | 5 |
| [`sounds.txt`](formats/sounds.md) | Sounds | 13 |
| [`strings.txt`](formats/strings.md) | Strings | 14 |
| [`tableau_materials.txt`](formats/tableau_materials.md) | Tableau materials | 13 |
| [`triggers.txt`](formats/triggers.md) | Campaign triggers | 14 |
| [`troops.txt`](formats/troops.md) | Troops | 15 |

Shared parts: [statement block](formats/statements.md), [simple trigger list](formats/simple_trigger_list.md), [trigger list](formats/trigger_list.md).

All fields in one table: [csv/formats.csv](csv/formats.csv).

<a id="resources-scenes-and-personal-files"></a>
### Resources, scenes and personal files

| File | Content | Modules checked |
|---|---|---:|
| [`<name>.brf`](formats/brf.md) | Resources | — |
| [`controls.dat`](formats/controls.md) | Key settings | — |
| [`profiles.dat`](formats/profiles.md) | Multiplayer profiles | — |
| [`sg00.sav`](formats/sav.md) | Saved games | 2 |
| [`<scene>.sco`](formats/sco.md) | Scene objects | — |

Further: [folders](formats/folders.md), [textures](formats/textures.md), [fonts](formats/fonts.md), [shaders](formats/shaders.md), [ragdolls](formats/skeleton_bodies.md), [exported characters](formats/character_export.md).

<a id="settings"></a>
## 3 Settings

| Page | Entries |
|---|---:|
| [Settings of a module: `module.ini`](settings/module_ini.md) | 146 |
| [Settings of the player: `rgl_config.txt`](settings/rgl_config.md) | 81 |
| [Layout of the interface: `game_variables.txt`](settings/game_variables.md) | 1,352 |

<a id="scripts-triggers-multiplayer"></a>
## 4 Scripts, triggers, multiplayer

What the program calls in a module, when, and what it does with the answer; and what a server and its players tell each other. The operations of scripts are compared in [OPERATIONS](../OPERATIONS.md).

| Page | Entries |
|---|---:|
| [Scripts called by the program](scripts.md) | 70 |
| [Triggers](triggers.md) | 44 |
| [Multiplayer messages](network.md) | 93 |

<a id="tables-of-values"></a>
## 5 Tables of values

What each number, flag and name means to the program. Where a flag of the module system is not tested by the program, the table says so.

<a id="battle"></a>
### Battle

| Page | Entries |
|---|---:|
| [Actions](tables/actions.md) | 521 |
| [Animation flags](tables/animation_flags.md) | 63 |
| [Bones](tables/bones.md) | 48 |
| [Damage types](tables/damage_types.md) | 6 |
| [Mission flags](tables/mission_flags.md) | 36 |

<a id="items-troops-skins"></a>
### Items, troops, skins

| Page | Entries |
|---|---:|
| [Item types and flags](tables/item_flags.md) | 77 |
| [Item capabilities](tables/item_capabilities.md) | 72 |
| [Item modifiers](tables/item_modifiers.md) | 56 |
| [Troop flags](tables/troop_flags.md) | 21 |
| [Skill flags](tables/skill_flags.md) | 6 |
| [Skin flags and voices](tables/skin_flags.md) | 9 |

<a id="world-map"></a>
### World map

| Page | Entries |
|---|---:|
| [Party flags](tables/party_flags.md) | 26 |
| [Party behaviors](tables/party_behaviors.md) | 12 |
| [Faction flags](tables/faction_flags.md) | 2 |
| [Quest flags](tables/quest_flags.md) | 2 |
| [Terrain types](tables/terrain_types.md) | 16 |

<a id="scenes"></a>
### Scenes

| Page | Entries |
|---|---:|
| [Scene flags](tables/scene_flags.md) | 7 |
| [Scene prop flags](tables/scene_prop_flags.md) | 27 |
| [Ground layers and their flags](tables/ground_types.md) | 14 |
| [Plant flags](tables/flora_flags.md) | 20 |
| [Sky flags](tables/skybox_flags.md) | 4 |
| [Particle flags](tables/particle_flags.md) | 11 |

<a id="interface-dialogs-sound"></a>
### Interface, dialogs, sound

| Page | Entries |
|---|---:|
| [Speaker of a line](tables/dialog_flags.md) | 11 |
| [Menu flags](tables/menu_flags.md) | 6 |
| [Text flags](tables/text_flags.md) | 9 |
| [Sound flags](tables/sound_flags.md) | 8 |
| [Music flags](tables/music_flags.md) | 21 |
| [Key codes](tables/keys.md) | 124 |
| [Keys of the game](tables/game_keys.md) | 52 |

<a id="names-and-resources"></a>
### Names and resources

| Page | Entries |
|---|---:|
| [Names built into the program](tables/hardcoded_names.md) | 361 |
| [Strings used by number](tables/hardcoded_strings.md) | 3 |
| [Flags of resources](tables/resource_flags.md) | 62 |
| [Shader techniques](tables/shader_techniques.md) | 363 |

<a id="scripts"></a>
### Scripts

| Page | Entries |
|---|---:|
| [Value tags](tables/value_tags.md) | 26 |

<a id="how-sure-an-entry-is"></a>
## 6 How sure an entry is

- **No mark**: read in the code of the program, or seen in real files. The functions named beside an entry are where it was read.
- *(likely)*: concluded from how the code uses the value.
- *(by name)*: only the name is known.
- *(unknown)*: the purpose is not known.
- “Not tested by the program” means that no test of this flag was found in the decompiled code of all three platforms. A test hidden behind a value computed at run time could be missed.
- Tables are also available as spreadsheets in [`csv`](csv/), with both languages side by side.
