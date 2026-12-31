# Mission flags

**English** · [简体中文](mission_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The numbers in [`mission_templates.txt`](../formats/mission_templates.md): those of the mission itself, and three for each entry.

[1 Mission](#mtf) · [2 Who comes from an entry](#mtef) · [3 Equipment that is replaced](#af) · [4 Starting state](#aif)

<a id="mtf"></a>
## 1 Mission

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `mtf_arena_fight, mtf_team_fight` | Friend and foe are told apart by the number of the team, not by the party. Nobody dies, no blood is shown, the wounded do not count in the parties, and everybody comes with a weapon in the hand. Both names are the same bit. | [`Mission::start_new_party_encounter_mission`](../../linux/game/Mission/start_new_party_encounter_mission.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c), [`Mission::add_blood_paint`](../../linux/game/Mission/add_blood_paint.c), [`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c) |
| `0x00000002` | `mtf_battle_mode` | A battle: the inventory stays closed, the player comes with a weapon in the hand, the winners cheer, horses can be crippled and shields broken for good. | [`Tactical_window::check`](../../linux/game/Tactical_window/check.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Agent::check_cheer`](../../linux/game/Agent/check_cheer.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`Agent::deliver_damage_to_shield`](../../linux/game/Agent/deliver_damage_to_shield.c) |
| `0x00000010` | `mtf_commit_casualties` | The dead and wounded are taken over into the parties when the mission ends. A battle between parties does this without the flag. | [`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c) |
| `0x00000100` | `mtf_no_blood` | No blood on weapons, clothes and ground when somebody is hit | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x00010000` | `mtf_synch_inventory` | A copy of the player's equipment is kept during the mission and given back at its end; ammunition used on the way is taken from the copy. | [`Mission::start_new_party_encounter_mission`](../../linux/game/Mission/start_new_party_encounter_mission.c), [`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c), [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Mission::update_backup_equipment`](../../linux/game/Mission/update_backup_equipment.c) |

<a id="mtef"></a>
## 2 Who comes from an entry

The sources are tried in the order `mtef_visitor_source`, `mtef_scene_source`, `mtef_defenders` or `mtef_attackers`, `mtef_enemy_party`, `mtef_ally_party`; without any it is the party of the player.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `mtef_enemy_party` | The party of the enemy; they always join team 1. | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000002` | `mtef_ally_party` | The party of the allies; they always join team 0. | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000004` | `mtef_scene_source` | The player, when this is the entry point the player comes to, otherwise the troops that `troops.txt` places at this scene and entry point. Exactly the number written, only at the start. | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c), [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |
| `0x00000008` | `mtef_conversation_source` | One person: the partner of the conversation | [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |
| `0x00000010` | `mtef_visitor_source` | The visitors that scripts gave to the entry of this number with `set_visitor`, the last one first. Stands before all other sources. | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000040` | `mtef_defenders` | The defenders, with the parties that joined them | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000080` | `mtef_attackers` | The attackers, with the parties that joined them | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000100` | `mtef_no_leader` | Without the hero in the first place of a party | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000200` | `mtef_no_companions` | Without heroes in the other places | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000400` | `mtef_no_regulars` | Without ordinary soldiers | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00001000 … 0x00006000` | `mtef_team_0 … mtef_team_5` | The team they join. Bits 12 to 14 together are the number of the team plus 1; 0: not given, then 0 for the player's side and 1 for the enemy. | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00008000` | `mtef_team_member_2` | Not tested by the program | — |
| `0x00010000` | `mtef_infantry_first` | Infantry comes first: troops with neither `tf_guarantee_horse` nor `tf_guarantee_ranged`. When none are left, the others come. | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00020000` | `mtef_archers_first` | Archers come first: `tf_guarantee_ranged` without a horse | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00040000` | `mtef_cavalry_first` | Cavalry comes first: `tf_guarantee_horse`, unless `af_override_horse` takes the horses away | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00080000` | `mtef_no_auto_reset` | The entry point keeps counting the places that were given out. Without the flag it goes back to its first place every 16 pictures. | [`Mission::refresh_site_point`](../../linux/game/Mission/refresh_site_point.c) |
| `0x01000000` | `mtef_reverse_order` | From the last stack of a party to the first | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x02000000` | `mtef_use_exact_number` | Exactly the number written. Without it the number is multiplied by `(1.25 + 4 × battle size) × (15 ± advantage) ÷ 15`. | [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |

<a id="af"></a>
## 3 Equipment that is replaced

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `af_override_weapon_0` | The first weapon is not taken from the troop but from the list of items of the entry point, when it holds a fitting one. The same holds for the flags below. | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000002` | `af_override_weapon_1` | The second weapon | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000004` | `af_override_weapon_2` | The third weapon | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000008` | `af_override_weapon_3` | The fourth weapon | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000010` | `af_override_head` | Head armor | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000020` | `af_override_body` | Body armor | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000040` | `af_override_foot` | Footwear | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000080` | `af_override_gloves` | Gloves | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000100` | `af_override_horse` | The horse. Those who come do not count as cavalry. | [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000200` | `af_override_fullhelm` | Only head armor with `itp_covers_head` | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x10000000` | `af_require_civilian` | Heroes choose only armor with `itp_civilian` from their inventory. Without effect for soldiers. | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |

<a id="aif"></a>
## 4 Starting state

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x0000000f` | `aif_group_mask` | Number of a group, `grc_infantry` 0, `grc_archers` 1, `grc_cavalry` 2, `grc_heroes` 3, `grc_everyone` 9. Kept with the agent; no function was found that reads it. *(likely)* | [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c) |
| `0x00000010` | `aif_start_alarmed` | Alarmed from the beginning: fights at once. Without it a bot only walks about until somebody within 10 m who is not an enemy is alarmed, or an enemy is seen within 300 m. | [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`FUN_01080380`](../../linux/unnamed/FUN_01080380.c) |
