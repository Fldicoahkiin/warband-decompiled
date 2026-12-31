# Classes and structures

**English** · [简体中文](structures.zh-CN.md) · [Manual](README.md) · [Disclaimer](../DISCLAIMER.md)

<a id="reading"></a>
## 1 How to read a class page

| Column | Meaning |
|---|---|
| Offset | Distance of the field from the start of the object, in bytes, in the 64-bit programs of Linux and macOS. In the decompiled code `*(float *)(this + 0x1c4)` is the field at offset `0x1c4`. |
| Windows | The same in the 32-bit program of Windows. Pointers and several containers are smaller there, so the offsets differ. They follow from the order and the types of the fields; [section 3](#platforms) tells how far they were checked. |
| Size | Bytes on Linux and macOS. |
| Type | C++ type. `[16]` is an array. Containers of the standard library are written `std::vector<T>` and so on. |
| Field | Name used in this manual. The programs do not contain field names; the names here are descriptive. `unknown_0x…` marks a field whose purpose is not known, by its offset. |
| Meaning | What the value stands for, with unit, range and special values. |
| Confidence | See below. |
| Basis | Functions that write or read the field, with links to their decompiled code. |

| Confidence | Meaning |
|---|---|
| certain | Type and purpose follow directly from the code that uses the field. |
| likely | Concluded from how it is used, or known from a public description of an earlier version and not contradicted by the code. |
| unknown | Offset and type are known, the purpose is not. |

Numbers that refer to other things (`troop_no`, `agent_no`) are indices into the array of that kind; −1 stands for none unless noted. Times are `rglTimer`: a clock number and the moment on that clock, in units of 10 microseconds.

<a id="classes"></a>
## 2 All classes and structures

66 classes and structures with 1,424 fields: 1,204 certain, 116 likely, 104 unknown. All fields in one table: [structures.csv](csv/structures.csv).

<a id="battle"></a>
### Battle

| Class | Size | Windows | Fields | Description |
|---|---:|---:|---:|---|
| [`Agent`](classes/Agent.md) | `0x94c0` | `0x6200` | 235 | One combatant on a scene: a human or a horse. |
| [`Agent_action_channel`](classes/Agent_action_channel.md) | `0x30` | `0x30` | 12 | One of the two animation channels of an agent: which action is playing and which comes next. |
| [`Agent_ai`](classes/Agent_ai.md) | `0x8630` | `0x5560` | 72 | State the AI keeps for one agent: where it wants to go, whom it wants to fight, the path along the AI mesh, and the controls it has prepared. |
| [`Agent_ai_path_point`](classes/Agent_ai_path_point.md) | `0x18` | `0x10` | 2 | One point of a path along the AI mesh. |
| [`Agent_ai_tracked_agent`](classes/Agent_ai_tracked_agent.md) | `0x38` | `0x30` | 6 | One enemy watched by the AI. |
| [`Agent_ai_tracker`](classes/Agent_ai_tracker.md) | `0x388` | `0x304` | 3 | Up to sixteen enemies near an agent, with what was already computed about them. |
| [`Agent_cd_point_collector`](classes/Agent_cd_point_collector.md) | `0x230` | `0x1b0` | 8 | Havok object that is told about every contact while an agent moves. |
| [`Agent_group`](classes/Agent_group.md) | `0x20` | `0x14` | 2 | The orders of one team, or of one squad in the captain mode of multiplayer, split into divisions. |
| [`Agent_group_class`](classes/Agent_group_class.md) | `0x10c0` | `0x10b8` | 22 | One division: who leads it, what it was ordered to do, where its formation stands. |
| [`Agent_update_rec`](classes/Agent_update_rec.md) | `0x118` | `0x110` | 30 | State of one agent as received from the server, kept until it is time to show it. |
| [`Animation_update_rec`](classes/Animation_update_rec.md) | `0x18` | `0x18` | 5 | A change of animation received from the server, kept until it is time to show it. |
| [`Attack_rec`](classes/Attack_rec.md) | `0xa0` | `0xa0` | 10 | One swing, thrust or shot while it is going on. |
| [`Blow`](classes/Blow.md) | `0x88` | `0x84` | 19 | One hit on an agent, from the moment the weapon touches until the damage has been dealt. |
| [`Control_rec`](classes/Control_rec.md) | `0x28` | `0x28` | 7 | The controls of one agent for one frame, whether they come from a keyboard, from the network or from the AI. |
| [`Control_stream_element`](classes/Control_stream_element.md) | `0x30` | `0x30` | 2 | Controls the AI decided on, waiting until the reaction time has passed. |
| [`Fading_out_entity`](classes/Fading_out_entity.md) | `0x38` | `0x30` | 5 | Something that appears or disappears gradually. |
| [`hkpRootCdPoint`](classes/hkpRootCdPoint.md) | `0x40` | `0x30` | 6 | Havok structure: one contact between two bodies. |
| [`Item`](classes/Item.md) | `0x8` | `0x8` | 2 | One item: its kind and its state packed into 32 bits. |
| [`Item_kind`](classes/Item_kind.md) | `0xd28` | `0xc38` | 30 | A kind of item, one entry of `item_kinds1. |
| [`Item_kind_variation`](classes/Item_kind_variation.md) | `0xa0` | `0x98` | 2 | One mesh of an item kind and the modifiers it is used for. |
| [`Item_modifier`](classes/Item_modifier.md) | `0x138` | `0x128` | 4 | One modifier, such as rusty or masterwork; 43 of them, `imod_…`. |
| [`Meta_mission`](classes/Meta_mission.md) | `0x2d0` | `0x2d0` | 44 | The encounter around the current mission: which parties met, which menu and which scene belong to it, and what happens when it is over. |
| [`Missile`](classes/Missile.md) | `0x2110` | `0x2108` | 32 | One arrow, bolt, bullet or thrown weapon. |
| [`Mission`](classes/Mission.md) | `0x59d68` | `0x56a90` | 129 | The scene being played: everything that exists only while a battle, a town walk or a conversation is on screen. |
| [`Mission_entry_point`](classes/Mission_entry_point.md) | `0x138` | `0x130` | 7 | One entry point of a scene, with room for the places around it at which a group comes in. |
| [`Mission_grid`](classes/Mission_grid.md) | `0x58` | `0x3c` | 7 | Grid that sorts the agents of a scene by place, so that neighbours are found without going through all of them. |
| [`Mission_grid_agent`](classes/Mission_grid_agent.md) | `0x10` | `0x8` | 2 | Entry in a cell of Mission_grid: a list of the agents inside. |
| [`Mission_grid_location`](classes/Mission_grid_location.md) | `0x10` | `0xc` | 2 | Where an agent is registered in Mission_grid. |
| [`Mission_object`](classes/Mission_object.md) | `0x2b8` | `0x298` | 35 | One object placed in a scene: a scene prop, an entry point, a plant, a passage or an item. |
| [`Mission_object_kind`](classes/Mission_object_kind.md) | `0x118` | `0xf0` | 10 | A kind of scene prop, one entry of `scene_props. |
| [`Mission_party_attachment`](classes/Mission_party_attachment.md) | `0x200` | `0x200` | 1 | Parties of one side of a battle. |
| [`Mission_team`](classes/Mission_team.md) | `0x40` | `0x34` | 3 | One of the eight teams of a mission. |
| [`Mission_team_status`](classes/Mission_team_status.md) | `0x18` | `0x18` | 1 | Numbers of agents of one team, by state. |
| [`Mission_template`](classes/Mission_template.md) | `0x208` | `0x1d8` | 8 | A mission template, one entry of `mission_templates. |
| [`Mission_template_group`](classes/Mission_template_group.md) | `0x84` | `0x84` | 14 | One line of a mission template: an entry point and the troops that come in there. |
| [`Mission_weather`](classes/Mission_weather.md) | `0x38` | `0x38` | 13 | Weather and light of a scene, taken from the campaign map or set by scripts. |
| [`rglSimple_game_object`](classes/rglSimple_game_object.md) | `0x18` | `0x10` | 3 | Base of everything kept in a block list of the engine: agents, missiles, scene props, scenes. |
| [`Tactical_window`](classes/Tactical_window.md) | `0x648` | `0x568` | 102 | The screen of a mission: camera, reticule, health bars, orders panel and the text console. |

<a id="campaign"></a>
### Campaign

| Class | Size | Windows | Fields | Description |
|---|---:|---:|---:|---|
| [`Conversation_manager`](classes/Conversation_manager.md) | `0x540d0` | `0x4e0bc` | 14 | All dialogue lines and the conversation going on. |
| [`Faction`](classes/Faction.md) | `0xd48` | `0xca4` | 13 | A faction, one entry of `factions. |
| [`Game`](classes/Game.md) | `0x19bd0` | `0x198e0` | 198 | A campaign: everything that is written to a saved game, together with the state of the menus, the camera and the scene editor. |
| [`Game_menu`](classes/Game_menu.md) | `0x288` | `0x260` | 7 | A game menu, one entry of `menus. |
| [`Info_page`](classes/Info_page.md) | `0xb90` | `0xaf8` | 4 | An information page, one entry of `info_pages. |
| [`Inventory`](classes/Inventory.md) | `0x300` | `0x300` | 1 | Ninety-six places for items. |
| [`Map_event`](classes/Map_event.md) | `0x130` | `0x118` | 19 | A battle between parties on the campaign map that runs by itself. |
| [`Map_icon`](classes/Map_icon.md) | `0x168` | `0x148` | 7 | An icon of the campaign map, one entry of `map_icons. |
| [`Map_window`](classes/Map_window.md) | `0x490` | `0x428` | 37 | The screen of the campaign map: camera, buttons, date, tooltips and the command line for cheats. |
| [`Meeting_redirector`](classes/Meeting_redirector.md) | `0xc` | `0xc` | 3 | What happens when the player's party meets another one: which menu opens. |
| [`Menu_item`](classes/Menu_item.md) | `0x318` | `0x2e8` | 5 | An option of a game menu. |
| [`Notes`](classes/Notes.md) | `0x9c8` | `0x948` | 4 | A page of the notes about a troop, faction, party, quest or subject. |
| [`Party`](classes/Party.md) | `0x5e10` | `0x5d28` | 87 | A party on the campaign map: an army, a caravan, a town, a village or a battlefield marker. |
| [`Party_stack`](classes/Party_stack.md) | `0x20` | `0x20` | 8 | One row of a party: a number of men of the same troop, or one hero, free or captive. |
| [`Party_stack_dna`](classes/Party_stack_dna.md) | `0x80` | `0x80` | 1 | Random numbers of up to 32 individuals of one row, so that the same soldiers come back. |
| [`Party_template`](classes/Party_template.md) | `0x1c8` | `0x1b0` | 11 | A kind of party, one entry of `party_templates. |
| [`Party_template_stack`](classes/Party_template_stack.md) | `0x10` | `0x10` | 4 | One row of a party template. |
| [`Quest`](classes/Quest.md) | `0xda0` | `0xcdc` | 17 | A quest, one entry of `quests. |
| [`rglGame_object`](classes/rglGame_object.md) | `0x10` | `0xc` | 2 | Base of Party: an object kept in a hashed list of the engine. |
| [`Sentence`](classes/Sentence.md) | `0x328` | `0x2f4` | 8 | One line of dialogue, one entry of `conversation. |
| [`Sentence_option`](classes/Sentence_option.md) | `0xa8` | `0x9c` | 4 | A line that can be said now. |
| [`Site`](classes/Site.md) | `0x8328` | `0x38b0` | 24 | A scene as defined in `scenes. |
| [`Site_visitor_entry`](classes/Site_visitor_entry.md) | `0xf8` | `0x64` | 4 | The visitors of one entry point. |
| [`Skill`](classes/Skill.md) | `0x1e0` | `0x1c4` | 8 | A skill, one entry of `skills. |
| [`Track`](classes/Track.md) | `0x5c` | `0x5c` | 5 | A footprint on the campaign map, left by a party and found with the tracking skill. |
| [`Troop`](classes/Troop.md) | `0x1070` | `0xfc8` | 29 | A troop, one entry of `troops. |
| [`Window_redirect`](classes/Window_redirect.md) | `0x8` | `0x8` | 2 | A window that is to open next. |

<a id="script"></a>
### Scripts and interface scripts

| Class | Size | Windows | Fields | Description |
|---|---:|---:|---:|---|
| [`Custom_data`](classes/Custom_data.md) | `0x18` | `0x10` | 1 | The slots of an object: a list of 64-bit numbers that scripts read and write with `…_set_slot` and `…_get_slot`. |

<a id="platforms"></a>
## 3 The three platforms

The offsets come from the machine code of the Linux version: pointers were followed through every function, each memory access was recorded with place, width and kind of number, and the record was compared with the field tables.

**macOS.** The program uses the same 64-bit layout. Only `std::deque` has another size, which moves fields in `Agent`, `Agent_ai`, `Site` and `Site_visitor_entry`; the pages of these classes say by how much, and [structures.csv](csv/structures.csv) has a column for macOS. For 607 fields the function that uses them has a partner on macOS: 529 turn up there at the expected offset.

**Windows.** The offsets follow from the order and the types of the fields and were then compared with the code. The size of every array element agrees with the steps the program takes through its arrays. For 839 fields a function that uses them has a partner on Windows: 748 turn up there at the expected offset. In the script operations, 110 fields were read directly from the Windows code and all agree. The remaining offsets are calculated only.

In the Windows program a `std::vector` begins with 4 bytes of its own, so its first pointer is 4 bytes after the offset in the table.

A field that was not found is not a contradiction: the partner may reach it in another way, for example through a pointer kept in a register.
