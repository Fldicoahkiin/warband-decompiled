# Campaign

**English** · [简体中文](campaign.zh-CN.md) · [Contents](README.md)

Travel, sight, decisions of parties, battles between them, experience, trade and the map camera: the rules of both versions side by side.

[1 Summary](#summary) · [2 Conventions](#conventions) · [3 Time](#time) · [4 Travel](#travel) · [5 Sight](#sight) · [6 Decisions of parties](#decisions) · [7 Battles between other parties](#battles) · [8 Battles of the player](#player-battles) · [9 Healing, food and desertion](#healing) · [10 Experience and character](#growth) · [11 Trade and loot](#trade) · [12 Map camera and pointer](#camera) · [13 Sizes](#sizes)

<a id="summary"></a>
## 1 Summary

- The world map works in the same way. Marching speed, sight, terrain, daily training, experience tables and prices follow the same formulas with the same numbers.
- In 1.011, the program itself lets soldiers desert when the party is too large or its morale too low. In 1.174, only scripts do that.
- Battles between other parties go about three times as fast in 1.174, and each round costs more men.
- Wounds heal more slowly in 1.174: heroes at two thirds of the old rate, soldiers at half of it or less.
- Upgrading soldiers was free. 1.174 asks a script for the price.
- Merchants fill their stock differently, and loot no longer depends on the level of the fallen.
- A slider setting for the size of battles brings half as many soldiers again onto the field in 1.174.

<a id="conventions"></a>
## 2 Conventions

- Lengths are map units, times game hours unless seconds are named. `r()` is a random number between 0 and 1, drawn anew every time it is written.
- "Unchanged" means that the rule was read in both versions and is the same.

<a id="time"></a>
## 3 Time

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Hours in a second | `time_multiplier`, 0.15 when the key is missing | unchanged | 1.011 [game_tick.cpp:68](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L68); 1.174 `0xfba850` | certain |
| When time runs | While the main party is on its way to a party, a place or a ship, or the space bar is held | The same, and while it escorts another party | 1.011 [mission_context.cpp:840](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L840); 1.174 `0xfc8950`, `0xfba850` | certain |
| Escorting another party | Time stands still | Time runs as long as the other party can move, even when the main party has arrived | 1.011 [mission_context.cpp:840](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L840); 1.174 `0xfba850` | certain |
| Space bar with Ctrl | Time runs 10 times as fast; the party halts, as with the space bar alone | 10 times as fast; the party goes on | 1.011 [mission_context.cpp:848](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L848); 1.174 `0xfc8950` | certain |
| Resting | `rest_for_hours`: 10 times as fast unless a speed is given. The party cannot be attacked unless the third parameter is set | unchanged | 1.011 [operation_execute.cpp:2905](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2905); 1.174 `0xfba850` | certain |
| Night | Before 4 and from 20 o'clock | unchanged | 1.011 [agent_queries.cpp:451](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L451); 1.174 `0xe6ce90` | certain |
| First hour of a campaign | 6 o'clock | unchanged | 1.011 [new_game_setup.cpp:195](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L195); 1.174 `0xf45a40` | certain |

<a id="travel"></a>
## 4 Travel

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Speed of a party | `2.6 × (0.8 × average + 0.2 × slowest) × (1 + 0.03 × pathfinding) × morale × hunger ÷ load ÷ ln(16 + men)` | unchanged | 1.011 [party_map.cpp:1988](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1988); 1.174 `0xe700b0` | certain |
| Speed of a man | `6.9 × (1 + 0.04 × athletics)`; mounted `1.2 + 0.04 × riding`; heroes 0.05 more | unchanged | 1.011 [party_map.cpp:491](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L491); 1.174 `0xe74450` | certain |
| Woods, night | × 0.7, × 0.6 | unchanged | 1.011 [party_map.cpp:453](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L453); 1.174 `0xe6b6d0` | certain |
| Ships | 15 | unchanged | 1.011 [party_map.cpp:453](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L453); 1.174 `0xe6caf0`, `0xe6b6d0` | certain |
| Search for a way | Triangle by triangle with score `g × (1 + b ÷ a)`; `g` way so far, `a` distance from the start, `b` distance to the goal. Given up above 10,000 (main party 1,000,000) | `g × (1 + w × b ÷ a)`, `w` 0.2 for the main party and 0.75 for others: the main party finds shorter ways | 1.011 [party_map.cpp:2344](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2344); 1.174 `0xe7a1f0` | certain |
| Meeting | When two parties are closer than 0.3 | unchanged | 1.011 [party_map.cpp:2870](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2870); 1.174 `0xe74d30` | certain |
| Tracks | One every `0.5 + 0.7 × (r() + r())`; seen within `track_spotting_multiplier × (1 + 0.125 × tracking)`, at night × 0.3; they last `(8 + tracking) × (16 + n) ÷ 32` hours, `n` 0 to 15 | unchanged | 1.011 [party_tracks.cpp:67](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/party_tracks.cpp#L67); 1.174 `0xfba850`, `0xe74d30` | certain |

<a id="sight"></a>
## 5 Sight

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| How far | `seeing_range × (1 + 0.1 × spotting)`, at night × 0.5; 6.5 when the key is missing | unchanged | 1.011 [party_map.cpp:670](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L670); 1.174 `0xe6ce90` | certain |
| How plainly a party is seen | `0.4 + 0.02 × (men on foot + 3 × mounted men and heroes)`, at most 1 | unchanged | 1.011 [party_map.cpp:424](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L424); 1.174 `0xe6c960`, `0xe6b1f0` | certain |
| Appearing and fading | 30 and 5 an hour | unchanged | 1.011 [game_tick.cpp:379](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L379); 1.174 `0xf0f410` | certain |

<a id="decisions"></a>
## 6 Decisions of parties

A party thinks every `0.25 + 0.15 × r()` hours. It gives every party in sight a score for attacking and one for fleeing and follows the highest above `0.15 + 0.05 × r()`. `me` and `it` are the strengths, `Σ (level + 12)² ÷ 100` over all men who can fight.

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Interval, strength, number of parties looked at | As above; 32 | unchanged | 1.011 [party_map.cpp:1674](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1674), [party_map.cpp:2870](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2870); 1.174 `0xe77df0`, `0xe74d30` | certain |
| Chances `c` | `courage × (friends ÷ enemies) × me ÷ (it − 0.9 × its opponent)`, 0.2 to 5 | `1.05 × courage × (0.8 × friends ÷ enemies + 0.2 × me ÷ it) × (me ÷ it)^0.25`, 0.2 to 5; × helpfulness when it is in a battle | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |
| Nearness | `3 ÷ distance`, 0.6 to 2 | `√(3 ÷ distance)`, 0.6 to 2 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |
| Speed | Own speed ÷ its speed, 0.5 to 1.1 | unchanged | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |
| Score for attacking | `aggressiveness × −relation × c × nearness × speed`, or with banditness the lure of the goods | unchanged | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |
| Score for fleeing | `(1 − relation) × nearness ÷ c² − 1`, only when `c` < 1 | unchanged | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |
| `party_set_ai_initiative` | Multiplies the highest score | Multiplies each score. Marshals (`party_set_marshall`) lose less of it when the chances are good; below 0.51 parties that are not fighting are hardly attacked | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |
| Civilians | — | `pf_dont_attack_civilians` spares `pf_civilian` | 1.174 `0xe6ed30` | certain |
| Parties that ignore the player | Only the main party is ignored | Also parties with `party_set_ignore_with_player_party` | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | certain |

**Example.** A party of strength 100, courage 8, meets one enemy of strength 80 at a distance of 3; nobody else is near. 1.011: `c = 1.25 × 1.25` = 1.56. 1.174: `c = 1.05 × 1.25 × 1.25^0.25` = 1.39. With an enemy of strength 200: 0.25 and 0.44; both flee, in 1.011 with a far higher score.

<a id="battles"></a>
## 7 Battles between other parties

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Time between rounds | `1 + r()` hours | `0.36 + 0.36 × r()` hours, the first after 0.1 | 1.011 [party_map.cpp:2446](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2446); 1.174 `0xe722a0` | certain |
| Who decides a round | `ti_simulate_battle`, then `game_event_simulate_battle`; the program has no rule of its own | unchanged | 1.011 [party_map.cpp:2232](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2232); 1.174 `0xe714f0` | certain |
| Chance to fall in `inflict_casualties_to_party_group` | `2 ÷ (level + 10)`, heroes `2 ÷ (level + 20)` | `3 ÷ N`, `N = ⌊0.75 × level + 15⌋`, heroes 10 more | 1.011 [game_data_party_quest.cpp:414](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L414); 1.174 `0x105e8f0` | certain |
| Dead or wounded | Soldiers: 65 % dead, with `tf_allways_fall_dead` always. Heroes: wounded | unchanged | 1.011 [game_data_party_quest.cpp:414](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L414); 1.174 `0x105e8f0` | certain |
| Sharing out a party | Man by man, larger parties more often | The same; parties with `pf_limit_members` take no more than their limit | 1.011 [game_data_party_quest.cpp:501](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L501); 1.174 `0x105eea0` | certain |
| Afterwards | The side that attacked thinks again after 0.4 hours, the other after 0.1; empty parties are removed | unchanged | 1.011 [party_map.cpp:2130](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2130); 1.174 `0xe70be0` | certain |

<a id="casualty-example"></a>
### 7.1 Chance to fall, for each blow

| Level | 1.011 | 1.174 |
|---|---|---|
| 0 | 20 % | 20 % |
| 10 | 10 % | 13.6 % |
| 20 | 6.7 % | 10 % |
| 30 | 5 % | 8.1 % |

<a id="player-battles"></a>
## 8 Battles of the player

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Advantage | From the numbers of both sides and half the tactics skill, −20 to 6 | unchanged | 1.011 [game_data_party_quest.cpp:652](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L652); 1.174 `0xf0e5a0` | certain |
| Soldiers of an entry with `n` men | `n × (0.833 + 2.5 × battle size) × (15 + advantage) ÷ 15` | `n × (1.25 + 4 × battle size) × (15 + advantage) ÷ 15` | 1.011 [terrain_particles.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_particles.cpp#L256); 1.174 `0x105c6f0` | certain |
| Number shown for the battle size | 25 to 100 | `battle_size_min` to `battle_size_max`, 30 to 150 when the keys are missing | 1.011 [quest_page.cpp:172](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/options/quest_page.cpp#L172); 1.174 rule in [module.ini](../reference/settings/module_ini.md) | certain |
| First aid | Heroes get back `0.1 + 0.05 × first aid` of the hit points they lost | unchanged | 1.011 [mission_hud_and_orders.cpp:495](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L495); 1.174 `0xf0fc00` | certain |
| Experience of soldiers above the hero's level | × `7 ÷ (7 + difference)` | unchanged | 1.011 [mission_hud_and_orders.cpp:495](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L495); 1.174 `0xf0fc00` | certain |
| Heroes too weak to fight | Hit points below `hero_wounded_treshold` (15), the player's hero `player_wounded_treshold` (5) | unchanged | 1.011 [options_dialog_and_module_tables.cpp:78](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L78); 1.174 `0xe77df0` | certain |

**Example.** An entry of 12 men, both sides equal, slider in the middle: 25 men in 1.011, 39 in 1.174.

<a id="healing"></a>
## 9 Healing, food and desertion

`h = 1 + 0.2 × wound treatment`; twice as much while the party rests out of reach, 0 during a battle. Once an hour.

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Heroes | `(r() + 0.5) × 0.5 × h` hit points; the player's hero × 1 to 3 by the damage setting | `(r() + 0.5) × 0.33 × h`; the same factor for the player's hero | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | certain |
| Wounded soldiers | Each recovers with chance `0.04 × h` | `0.02 × h × (1 − 0.75 × share of wounded)`; the main party × 0.75 to 1.25 by the setting for campaign AI | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | certain |
| Lame horses | Chance `0.001 × wound treatment`, × 1.5 when not resting | unchanged | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | certain |
| Food in the slot of the hero | Used up by the number of men; hunger slows the party and lowers morale. Off with `disable_food_slot` | unchanged | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | certain |
| More men than the leadership limit | **Once an evening, at one of the hours from 18 to 22: each soldier deserts with chance `(1 − limit ÷ men) ÷ 2`** | Nothing in the program; left to scripts | 1.011 [game_tick.cpp:559](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L559); 1.174 `0xfba850` | certain |
| More prisoners than the limit | The same for prisoners | Nothing in the program | 1.011 [game_tick.cpp:559](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L559); 1.174 `0xfba850` | certain |
| Low morale | Below 20: the chance is `(0.3 − morale ÷ 100) ÷ 5`, or a fifth of the chance above when that is greater | Nothing in the program | 1.011 [game_tick.cpp:559](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L559); 1.174 `0xfba850` | certain |

**Example.** 60 men with a limit of 40 in 1.011: each soldier leaves with a chance of 17 % every evening, about 10 men.

<a id="growth"></a>
## 10 Experience and character

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Experience for each level | A fixed table | The same table × `level_boundary_multiplier` | 1.011 [map_builder_and_data_load.cpp:45](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L45); 1.174 `0xee8cd0` | certain |
| Points for a level | 1 attribute, 1 skill, 10 weapon points, fixed | The same by default; `attribute_points_per_level`, `skill_points_per_level`, `weapon_points_per_level` | 1.011 [agent_logic.cpp:2708](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2708); 1.174 `0xee8cd0` | certain |
| Most experience at a time | 29,999 | unchanged | 1.011 [agent_logic.cpp:2708](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2708); 1.174 `0xee8cd0` | certain |
| Experience for upgrading a soldier | `30 + 0.006 × T[level + 3]`, `T` the table above | The script `game_get_upgrade_xp`; without it the same formula | 1.011 [party_map.cpp:363](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L363); 1.174 `0xe6c520` | certain |
| Price of upgrading | None | The script `game_get_upgrade_cost`, for each man | 1.011 [mission_menu_and_exchange_screens.cpp:244](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/mission_menu_and_exchange_screens.cpp#L244); 1.174 `0xfc3070` | certain |
| Daily training | 0, 4, 10, 16, 23, 30, 38, 46, 55, 65, 80 experience for trainer 0 to 10, to everybody of a lower level | unchanged | 1.011 [party_tracks.cpp:186](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/party_tracks.cpp#L186); 1.174 `0xf0bcd0` | certain |
| Raising a skill | Up to a third of its attribute | `attribute_required_per_skill_level`, 3 by default | 1.011 [character_sheet_troop.cpp:37](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_troop.cpp#L37); 1.174 `0xf01ed0` | certain |
| Leadership and prisoner management | Only the player's hero can raise them | Every hero can | 1.011 [character_sheet_troop.cpp:37](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_troop.cpp#L37); 1.174 `0xf01ed0` | certain |
| Intelligence, agility, strength | One point also gives 1 skill point, 5 weapon points, 1 hit point | unchanged | 1.011 [character_sheet_update.cpp:98](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_update.cpp#L98), [troop_inventory_stats.cpp:43](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop_inventory_stats.cpp#L43); 1.174 `0xfc5370` | certain |
| Weapon points | Limit `60 + 40 × weapon master`; the price of a point rises with the proficiency | unchanged | 1.011 [agent_queries.cpp:1148](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L1148), [character_sheet_weapons.cpp:5](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_weapons.cpp#L5); 1.174 `0xedf450`, `0xf01ae0` | certain |
| Party skills | The best hero, + 1 to 4 from the leader's own level (2, 5, 8, 10) | The same, only for skills with `sf_effects_party`; `game_get_skill_modifier_for_troop` counts in | 1.011 [party_map.cpp:532](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L532); 1.174 `0xe6cb20` | likely |
| Limits of a party | 5 + charisma + 5 × leadership; 5 × prisoner management; or a script | unchanged | 1.011 [party_map.cpp:509](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L509); 1.174 `0xe6c000`, `0xe6c0f0` | certain |
| Points given to troops at the start | `level + 20` attributes and `level + 3` skills in all, the missing ones at random | unchanged | 1.011 [new_game_setup.cpp:575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L575); 1.174 `0xf45a40` | certain |
| Random numbers for that | Different in every campaign | A fixed start value: the same in every campaign | 1.011 [new_game_setup.cpp:195](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L195); 1.174 `0xf45a40` | likely |

<a id="trade"></a>
## 11 Trade and loot

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Prices | Value × modifier × what is left, then the scripts `game_get_item_buy_price_factor` and `…_sell_…`; without them by the trade skill | unchanged | 1.011 [inventory_panel.cpp:753](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/inventory/inventory_panel.cpp#L753); 1.174 `0x106a910` | certain |
| Wages, hiring | Without scripts `level² ÷ 20 + 25` and `5 × wage + 2` | unchanged | 1.011 [widget_base.cpp:1194](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L1194); 1.174 `0xeec240`, `0xeec2d0` | certain |
| Choosing goods for a merchant | Items are drawn evenly; each then counts with chance `abundance` %, above 100 several times. At most 10,000 tries | Drawn directly in proportion to `abundance`; items can be tied to factions | 1.011 [stacks_and_loot.cpp:349](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/stacks_and_loot.cpp#L349); 1.174 `0x10615f0` | certain |
| Where they go | Into a random slot. **What lies there is lost**, unless it has `itp_unique` | Into the first free slot; none is lost | 1.011 [stacks_and_loot.cpp:349](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/stacks_and_loot.cpp#L349); 1.174 `0x10615f0` | certain |
| Modifiers of goods | One in ten stays plain; the others by rarity and by how near the price factor is to the wanted quality | unchanged | 1.011 [stacks_and_loot.cpp:158](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/stacks_and_loot.cpp#L158); 1.174 `0x10615f0` | likely |
| `troop_loot_troop`: chance to get an item | `min(1, 10 × (level + 10) ÷ price)`, level of the fallen | `20 ÷ (20 + price^0.8)` | 1.011 [operation_execute.cpp:3679](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3679); 1.174 operation 1539 (`0x10521bb`) | certain |
| … from where | Ten draws from the inventory (30 to 96 slots) | Ten draws from the 10 equipment slots and the first 40 of the inventory | 1.011 [operation_execute.cpp:3679](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3679); 1.174 operation 1539 (`0x10521bb`) | certain |
| Size of the inventory | `30 + 6 × inventory management`, 96 at level 10; soldiers 90 | unchanged | 1.011 [troop_inventory.cpp:51](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop_inventory.cpp#L51); 1.174 operation 1540 (`0x1043dd0`) | certain |

<a id="loot-example"></a>
### 11.1 Chance to get an item

| Price | 1.011, level 5 | 1.011, level 20 | 1.011, level 30 | 1.174 |
|---|---|---|---|---|
| 100 | 100 % | 100 % | 100 % | 33 % |
| 1,000 | 15 % | 30 % | 40 % | 7.4 % |
| 5,000 | 3 % | 6 % | 8 % | 2.1 % |

<a id="camera"></a>
## 12 Map camera and pointer

| Rule | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Distance | 3.5 to 105, in cheat mode with Ctrl and Shift 235 | 3.5 to `map_max_distance`, 175 by default; × 1.5 with those keys | 1.011 [campaign_screen_camera.cpp:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/campaign_screen_camera.cpp#L16); 1.174 `0xf0e950` | certain |
| Angle downwards | `0.014 × distance + 0.23`, 0.1 to 90° | The same; limits `map_min_elevation`, `map_max_elevation` | 1.011 [campaign_screen_camera.cpp:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/campaign_screen_camera.cpp#L16); 1.174 `0xf0e950` | certain |
| Following a party | The pull grows up to a distance of 10 | Up to the diagonal of the map ÷ 45 | 1.011 [campaign_screen_camera.cpp:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/campaign_screen_camera.cpp#L16); 1.174 `0xf0e950` | certain |
| Keys, mouse and wheel | Moving, turning at the edge and with the right button, a fifth of the distance for each step of the wheel | unchanged | 1.011 [mission_context.cpp:888](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L888); 1.174 `0xef7230` | certain |
| Several parties under the pointer | The nearest is taken | A list opens to choose from | 1.011 [map_target.cpp:81](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_target.cpp#L81); 1.174 `0xf53300` | certain |
| Trees of a kind that is missing | No tree | `map_tree_a` | 1.011 [map_builder_and_data_load.cpp:366](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L366); 1.174 `0xfa8ae0` | certain |

<a id="sizes"></a>
## 13 Sizes

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Rows of men in a party | 32 of soldiers and 32 of prisoners | 512 in all; the party screen has room for 512 of each | 1.011 [party.h:95](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party.h#L95), [party_map.cpp:563](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L563); 1.174 `0xee1600`, `0xfc3070` | certain |
| Parties on one side of a battle | 128 | unchanged | 1.011 [party_map.cpp:2130](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2130); 1.174 `0xe70be0` | certain |
| Parties an AI party looks at | 32 | unchanged | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6daf0` | certain |
| Triangles of a way | 1,024 | unchanged | 1.011 [party_map.cpp:2344](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2344); 1.174 `0xe7a1f0` | certain |
| Skill level a party skill can reach | 14 | unchanged | 1.011 [party_map.cpp:532](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L532); 1.174 `0xe6cb20` | certain |

