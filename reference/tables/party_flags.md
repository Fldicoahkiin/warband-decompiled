# Party flags

**English** · [简体中文](party_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Flags of parties and party templates in [`parties.txt`](../formats/parties.md), [`party_templates.txt`](../formats/party_templates.md) and saved games.

[1 Flags](#flags) · [2 Personality](#personality) · [3 Ready-made personalities](#personality-sets)

<a id="flags"></a>
## 1 Flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x000000ff` | `pf_icon_mask` | Number of the [map icon](../formats/map_icons.md) | [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x00000100` | `pf_disabled` | Not there: neither drawn, nor met, nor noticed by other parties. `disable_party` and `enable_party` set and remove it. | [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`Game::tick`](../../linux/game/Game/tick.c), [`disable_party`](../../linux/game/Operation/run/1230_disable_party.c), [`enable_party`](../../linux/game/Operation/run/1231_enable_party.c) |
| `0x00000200` | `pf_is_ship` | Moves on water at a speed of its own, 15 × the percentage of the script, whatever the terrain, the hour and the number of men. | [`Party::get_speed`](../../linux/game/Party/get_speed.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c), [`Party::tick`](../../linux/game/Party/tick.c) |
| `0x00000400` | `pf_is_static` | Never moves: towns, castles, villages. Shows its name instead of the number of men, is met from twice the distance, and is not attacked or followed by the behavior of its own accord. | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c), [`Party::terminate_party`](../../linux/game/Party/terminate_party.c), [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c) |
| `0x00001000` | `pf_label_medium` | Letters of 0.75 of the full size for the name or the number of men; without either flag 0.5 | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c) |
| `0x00002000` | `pf_label_large` | Letters of full size | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c) |
| `0x00004000` | `pf_always_visible` | Drawn at any distance | [`Game::update_opacities`](../../linux/game/Game/update_opacities.c) |
| `0x00010000` | `pf_default_behavior` | Keeps to the behavior set by scripts: it neither attacks nor flees of its own accord. | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x00020000` | `pf_auto_remove_in_town` | Is removed when it enters the party it travelled to | [`Game::tick`](../../linux/game/Game/tick.c) |
| `0x00040000` | `pf_quest_party` | The number or name on the map has a color of its own: light blue, or violet for enemies. No other effect. | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x00080000` | `pf_no_label` | Has no name or number on the map. It also counts as absent for other parties: they do not notice it and it is not met. | [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c), [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c), [`Game::tick`](../../linux/game/Game/tick.c), [`party_is_active`](../../linux/game/Operation/run/0132_party_is_active.c) |
| `0x00100000` | `pf_limit_members` | The number of members is limited by `game_get_party_companion_limit` | [`Party::get_insertion_pos_for_member`](../../linux/game/Party/get_insertion_pos_for_member.c), [`Game::collect_attached_parties_aux`](../../linux/game/Game/collect_attached_parties_aux.c), [`Game::party_can_join_party`](../../linux/game/Game/party_can_join_party.c), [`Game::distribute_party_among_party_group`](../../linux/game/Game/distribute_party_among_party_group.c) |
| `0x00200000` | `pf_hide_defenders` | The description on the map does not show the troops | [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x00400000` | `pf_show_faction` | The description on the map shows the faction, when the faction has no flags at all, see [faction flags](faction_flags.md) | [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x01000000` | `—` | Set and removed by the program while the party is inside another one: not drawn, not met. The official header reserves it. | [`Party::tick`](../../linux/game/Party/tick.c), [`Game::tick`](../../linux/game/Game/tick.c), [`party_is_active`](../../linux/game/Operation/run/0132_party_is_active.c) |
| `0x02000000` | `pf_dont_attack_civilians` | Does not attack parties with `pf_civilian` | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x04000000` | `pf_civilian` | Is not attacked by parties with `pf_dont_attack_civilians` | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x00ff000000000000` | `pf_carry_goods_mask` | `carries_goods(n)`: when a new game begins, n ÷ 30 becomes the attraction for bandits, as `party_set_bandit_attraction` would set it. | [`Game::start_new`](../../linux/game/Game/start_new.c), [`rglHash_vector<Party>::read`](../../linux/third_party/rglHash_vector_Party/read.c) |
| `0xff00000000000000` | `pf_carry_gold_mask` | `carries_gold(n)`, in steps of 20. Nothing reads it; `add_gold_to_party` only sets it to 0. *(likely)* | [`add_gold_to_party`](../../linux/game/Operation/run/1070_add_gold_to_party.c) |

<a id="personality"></a>
## 2 Personality

A number of its own beside the flags. When a new game begins the program gives the main party `0x80`, whatever the file says.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x000f` | `courage_…` | Courage, 0 to 15; 8 is neutral. A party only attacks when its strength compared with the other is at least 8 ÷ courage. 0 counts as 8. | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`party_set_courage`](../../linux/game/Operation/run/1607_party_set_courage.c) |
| `0x00f0` | `aggressiveness_…` | Aggressiveness, 0 to 15, divided by 8: how strongly enemies attract it. At 0 it attacks nobody, and other parties do not flee from it. | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`party_set_aggressiveness`](../../linux/game/Operation/run/1606_party_set_aggressiveness.c) |
| `0x0100` | `banditness` | Bandit: also weighs what the other party can be robbed of, see `party_set_bandit_attraction` | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |

<a id="personality-sets"></a>
## 3 Ready-made personalities

| Name | Value | Aggressiveness | Courage | Bandit |
|---|---|---|---|---|
| `soldier_personality` | `0x089` | 8 | 9 | no |
| `merchant_personality` | `0x007` | 0 | 7 | no |
| `escorted_merchant_personality` | `0x00b` | 0 | 11 | no |
| `bandit_personality` | `0x138` | 3 | 8 | yes |
