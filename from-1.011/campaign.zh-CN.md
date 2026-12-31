# 战役

[English](campaign.md) · **简体中文** · [目录](README.zh-CN.md)

行军、视野、部队的决定、部队之间的战斗、经验、买卖和大地图镜头：两代规则并列。

[1 概要](#summary) · [2 约定](#conventions) · [3 时间](#time) · [4 行军](#travel) · [5 视野](#sight) · [6 部队的决定](#decisions) · [7 其他部队之间的战斗](#battles) · [8 玩家的战斗](#player-battles) · [9 恢复、食物与逃兵](#healing) · [10 经验与人物](#growth) · [11 买卖与战利品](#trade) · [12 地图镜头与指针](#camera) · [13 规模](#sizes)

<a id="summary"></a>
## 1 概要

- 大地图的运作方式相同。行军速度、视野、地形、每日训练、经验表和价格的公式与数值都没有变。
- 1.011 由程序自己处理逃兵：人数超过上限或士气过低时士兵离开。1.174 只由脚本处理。
- 1.174 中其他部队之间的战斗快约三倍，每一轮的伤亡机会也更大。
- 1.174 的伤势恢复更慢：英雄为原来的三分之二，士兵不到一半。
- 1.011 升级士兵不花钱，1.174 由脚本给出价格。
- 商人进货的方法不同；战利品不再取决于倒下者的等级。
- 战斗规模的滑块在相同位置时，1.174 上场的士兵多一半。

<a id="conventions"></a>
## 2 约定

- 长度为地图单位；时间未注明秒的为游戏小时。`r()` 是 0 到 1 的随机数，每写一次抽取一次。
- “没有变”表示两代都已读过，规则相同。

<a id="time"></a>
## 3 时间

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 每秒走几小时 | `time_multiplier`，没有这一项时为 0.15 | 没有变 | 1.011 [game_tick.cpp:68](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L68); 1.174 `0xfba850` | 确定 |
| 时间何时走 | 主队正前往部队、地点或船时，或按住空格时 | 相同；护送其他部队时也走 | 1.011 [mission_context.cpp:840](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L840); 1.174 `0xfc8950`, `0xfba850` | 确定 |
| 护送其他部队 | 时间停住 | 被护送的部队能动时时间就走，主队已到位也一样 | 1.011 [mission_context.cpp:840](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L840); 1.174 `0xfba850` | 确定 |
| 空格加 Ctrl | 时间快 10 倍；部队停下，与只按空格相同 | 快 10 倍；部队继续前进 | 1.011 [mission_context.cpp:848](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L848); 1.174 `0xfc8950` | 确定 |
| 休息 | `rest_for_hours`：未指定速度时快 10 倍。第三个参数为 0 时不会被攻击 | 没有变 | 1.011 [operation_execute.cpp:2905](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2905); 1.174 `0xfba850` | 确定 |
| 夜晚 | 4 点以前和 20 点以后 | 没有变 | 1.011 [agent_queries.cpp:451](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L451); 1.174 `0xe6ce90` | 确定 |
| 战役开始的时刻 | 6 点 | 没有变 | 1.011 [new_game_setup.cpp:195](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L195); 1.174 `0xf45a40` | 确定 |

<a id="travel"></a>
## 4 行军

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 部队的速度 | `2.6 × (0.8 × 平均 + 0.2 × 最慢) × (1 + 0.03 × 向导) × 士气 × 饥饿 ÷ 载重 ÷ ln(16 + 人数)` | 没有变 | 1.011 [party_map.cpp:1988](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1988); 1.174 `0xe700b0` | 确定 |
| 每个人的速度 | `6.9 × (1 + 0.04 × 跑动)`；骑马 `1.2 + 0.04 × 骑术`；英雄再加 0.05 | 没有变 | 1.011 [party_map.cpp:491](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L491); 1.174 `0xe74450` | 确定 |
| 树林、夜晚 | × 0.7, × 0.6 | 没有变 | 1.011 [party_map.cpp:453](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L453); 1.174 `0xe6b6d0` | 确定 |
| 船 | 15 | 没有变 | 1.011 [party_map.cpp:453](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L453); 1.174 `0xe6caf0`, `0xe6b6d0` | 确定 |
| 找路 | 逐个三角形，分数 `g × (1 + b ÷ a)`；`g` 已走的路，`a` 离起点的距离，`b` 离终点的距离。超过 10,000（主队 1,000,000）放弃 | `g × (1 + w × b ÷ a)`，`w` 主队为 0.2，其他为 0.75：主队找到的路更短 | 1.011 [party_map.cpp:2344](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2344); 1.174 `0xe7a1f0` | 确定 |
| 相遇 | 两支部队距离小于 0.3 时 | 没有变 | 1.011 [party_map.cpp:2870](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2870); 1.174 `0xe74d30` | 确定 |
| 足迹 | 每 `0.5 + 0.7 × (r() + r())` 留一个；`track_spotting_multiplier × (1 + 0.125 × 跟踪)` 以内可见，夜晚 × 0.3；保留 `(8 + 跟踪) × (16 + n) ÷ 32` 小时，`n` 为 0 至 15 | 没有变 | 1.011 [party_tracks.cpp:67](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/party_tracks.cpp#L67); 1.174 `0xfba850`, `0xe74d30` | 确定 |

<a id="sight"></a>
## 5 视野

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 多远 | `seeing_range × (1 + 0.1 × 侦察)`，夜晚 × 0.5；没有这一项时为 6.5 | 没有变 | 1.011 [party_map.cpp:670](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L670); 1.174 `0xe6ce90` | 确定 |
| 部队有多显眼 | `0.4 + 0.02 × (步兵 + 3 × 骑兵与英雄)`，最多 1 | 没有变 | 1.011 [party_map.cpp:424](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L424); 1.174 `0xe6c960`, `0xe6b1f0` | 确定 |
| 出现与消失 | 每小时 30 与 5 | 没有变 | 1.011 [game_tick.cpp:379](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L379); 1.174 `0xf0f410` | 确定 |

<a id="decisions"></a>
## 6 部队的决定

每支部队每隔 `0.25 + 0.15 × r()` 小时考虑一次，对视野内的每支部队算出攻击和躲避两个分数，采用高于 `0.15 + 0.05 × r()` 的最高分。`我`、`它` 为双方的强弱，即所有能战斗的人的 `Σ (等级 + 12)² ÷ 100`。

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 间隔、强弱、最多考虑几支 | 如上；32 支 | 没有变 | 1.011 [party_map.cpp:1674](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1674), [party_map.cpp:2870](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2870); 1.174 `0xe77df0`, `0xe74d30` | 确定 |
| 胜算 `c` | `勇气 × (友方 ÷ 敌方) × 我 ÷ (它 − 0.9 × 它的对手)`，0.2 至 5 | `1.05 × 勇气 × (0.8 × 友方 ÷ 敌方 + 0.2 × 我 ÷ 它) × (我 ÷ 它)^0.25`，0.2 至 5；它在战斗中时再 × 助战意愿 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |
| 远近 | `3 ÷ 距离`，0.6 至 2 | `√(3 ÷ 距离)`，0.6 至 2 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |
| 快慢 | 自己的速度 ÷ 它的速度，0.5 至 1.1 | 没有变 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |
| 攻击的分数 | `侵略性 × −关系 × c × 远近 × 快慢`；带劫掠倾向时可取货物的吸引力 | 没有变 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |
| 躲避的分数 | `(1 − 关系) × 远近 ÷ c² − 1`，仅在 `c` < 1 时 | 没有变 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |
| `party_set_ai_initiative` | 乘在最高分上 | 分别乘在每个分数上。元帅（`party_set_marshall`）胜算大时少受影响；低于 0.51 时几乎不攻击没在战斗的部队 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |
| 平民 | — | 带 `pf_dont_attack_civilians` 的部队不攻击 `pf_civilian` | 1.174 `0xe6ed30` | 确定 |
| 不理会玩家的部队 | 只不理会主队 | 也不理会设了 `party_set_ignore_with_player_party` 的部队 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6ed30` | 确定 |

**算例。**强弱 100、勇气 8 的部队在距离 3 处遇到强弱 80 的敌人，附近没有其他部队。1.011：`c = 1.25 × 1.25` = 1.56。1.174：`c = 1.05 × 1.25 × 1.25^0.25` = 1.39。敌人强弱为 200 时为 0.25 与 0.44；两代都会躲避，1.011 的分数高得多。

<a id="battles"></a>
## 7 其他部队之间的战斗

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 每轮间隔 | `1 + r()` 小时 | `0.36 + 0.36 × r()` 小时，第一轮在 0.1 小时后 | 1.011 [party_map.cpp:2446](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2446); 1.174 `0xe722a0` | 确定 |
| 一轮由谁决定 | `ti_simulate_battle`，然后 `game_event_simulate_battle`；程序没有自己的规则 | 没有变 | 1.011 [party_map.cpp:2232](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2232); 1.174 `0xe714f0` | 确定 |
| `inflict_casualties_to_party_group` 中倒下的机会 | `2 ÷ (等级 + 10)`，英雄 `2 ÷ (等级 + 20)` | `3 ÷ N`，`N = ⌊0.75 × 等级 + 15⌋`，英雄再加 10 | 1.011 [game_data_party_quest.cpp:414](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L414); 1.174 `0x105e8f0` | 确定 |
| 死亡还是受伤 | 士兵：65% 死亡，带 `tf_allways_fall_dead` 的必死。英雄：受伤 | 没有变 | 1.011 [game_data_party_quest.cpp:414](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L414); 1.174 `0x105e8f0` | 确定 |
| 分配一支部队 | 逐个分配，人多的部队机会大 | 相同；带 `pf_limit_members` 的部队不超过上限 | 1.011 [game_data_party_quest.cpp:501](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L501); 1.174 `0x105eea0` | 确定 |
| 战斗之后 | 进攻方 0.4 小时后重新考虑，防守方 0.1 小时后；空的部队被删除 | 没有变 | 1.011 [party_map.cpp:2130](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2130); 1.174 `0xe70be0` | 确定 |

<a id="casualty-example"></a>
### 7.1 每次打击倒下的机会

| 等级 | 1.011 | 1.174 |
|---|---|---|
| 0 | 20% | 20% |
| 10 | 10% | 13.6% |
| 20 | 6.7% | 10% |
| 30 | 5% | 8.1% |

<a id="player-battles"></a>
## 8 玩家的战斗

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 优势 | 由双方人数和战术技能的一半得出，−20 至 6 | 没有变 | 1.011 [game_data_party_quest.cpp:652](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_data_party_quest.cpp#L652); 1.174 `0xf0e5a0` | 确定 |
| 一条写 `n` 人的记录来多少人 | `n × (0.833 + 2.5 × 战斗规模) × (15 + 优势) ÷ 15` | `n × (1.25 + 4 × 战斗规模) × (15 + 优势) ÷ 15` | 1.011 [terrain_particles.cpp:256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_particles.cpp#L256); 1.174 `0x105c6f0` | 确定 |
| 设置中显示的战斗规模 | 25 至 100 | `battle_size_min` 至 `battle_size_max`，没有这两项时为 30 至 150 | 1.011 [quest_page.cpp:172](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/options/quest_page.cpp#L172)；1.174 见 [module.ini](../reference/settings/module_ini.zh-CN.md) | 确定 |
| 急救 | 英雄恢复所失生命的 `0.1 + 0.05 × 急救` | 没有变 | 1.011 [mission_hud_and_orders.cpp:495](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L495); 1.174 `0xf0fc00` | 确定 |
| 等级高于主角的士兵所得经验 | × `7 ÷ (7 + 等级差)` | 没有变 | 1.011 [mission_hud_and_orders.cpp:495](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_hud_and_orders.cpp#L495); 1.174 `0xf0fc00` | 确定 |
| 不能上场的英雄 | 生命低于 `hero_wounded_treshold`（15），主角为 `player_wounded_treshold`（5） | 没有变 | 1.011 [options_dialog_and_module_tables.cpp:78](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L78); 1.174 `0xe77df0` | 确定 |

**算例。**记录写 12 人，双方相当，滑块在正中：1.011 来 25 人，1.174 来 39 人。

<a id="healing"></a>
## 9 恢复、食物与逃兵

`h = 1 + 0.2 × 疗伤`；部队在不受攻击的状态下休息时加倍，战斗中为 0。每小时一次。

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 英雄 | 恢复 `(r() + 0.5) × 0.5 × h` 点；主角按伤害设置再 × 1 至 3 | `(r() + 0.5) × 0.33 × h`；主角的倍数相同 | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | 确定 |
| 受伤的士兵 | 每人以 `0.04 × h` 的机会康复 | `0.02 × h × (1 − 0.75 × 伤兵比例)`；主队按战役 AI 设置再 × 0.75 至 1.25 | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | 确定 |
| 跛脚的马 | 机会 `0.001 × 疗伤`，未休息时 × 1.5 | 没有变 | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | 确定 |
| 主角食物格中的食物 | 按人数消耗；饥饿使部队变慢、士气下降。`disable_food_slot` 可关闭 | 没有变 | 1.011 [party_map.cpp:863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L863); 1.174 `0xe6d130` | 确定 |
| 人数超过统御上限 | **每晚 18 至 22 点的某个整点一次：每名士兵以 `(1 − 上限 ÷ 人数) ÷ 2` 的机会逃走** | 程序不处理，由脚本负责 | 1.011 [game_tick.cpp:559](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L559); 1.174 `0xfba850` | 确定 |
| 俘虏超过上限 | 俘虏同样逃走 | 程序不处理 | 1.011 [game_tick.cpp:559](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L559); 1.174 `0xfba850` | 确定 |
| 士气过低 | 低于 20 时：机会为 `(0.3 − 士气 ÷ 100) ÷ 5`；上述超员的机会更大时，改为它的五分之一 | 程序不处理 | 1.011 [game_tick.cpp:559](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L559); 1.174 `0xfba850` | 确定 |

**算例。**1.011 中上限 40 而有 60 人：每晚每名士兵有 17% 的机会离开，约 10 人。

<a id="growth"></a>
## 10 经验与人物

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 每级所需经验 | 固定的表 | 同一张表 × `level_boundary_multiplier` | 1.011 [map_builder_and_data_load.cpp:45](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L45); 1.174 `0xee8cd0` | 确定 |
| 升级所得点数 | 1 属性、1 技能、10 武器点，固定 | 默认相同；可用 `attribute_points_per_level`、`skill_points_per_level`、`weapon_points_per_level` 更改 | 1.011 [agent_logic.cpp:2708](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2708); 1.174 `0xee8cd0` | 确定 |
| 一次最多得到的经验 | 29,999 | 没有变 | 1.011 [agent_logic.cpp:2708](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L2708); 1.174 `0xee8cd0` | 确定 |
| 士兵升级所需经验 | `30 + 0.006 × T[等级 + 3]`，`T` 为上述经验表 | 脚本 `game_get_upgrade_xp`；没有它时公式相同 | 1.011 [party_map.cpp:363](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L363); 1.174 `0xe6c520` | 确定 |
| 升级的价格 | 无 | 脚本 `game_get_upgrade_cost`，按人计算 | 1.011 [mission_menu_and_exchange_screens.cpp:244](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/mission_menu_and_exchange_screens.cpp#L244); 1.174 `0xfc3070` | 确定 |
| 每日训练 | 教练 0 至 10 级给所有等级较低者 0、4、10、16、23、30、38、46、55、65、80 点经验 | 没有变 | 1.011 [party_tracks.cpp:186](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/party_tracks.cpp#L186); 1.174 `0xf0bcd0` | 确定 |
| 提升技能 | 不超过对应属性的三分之一 | `attribute_required_per_skill_level`，默认 3 | 1.011 [character_sheet_troop.cpp:37](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_troop.cpp#L37); 1.174 `0xf01ed0` | 确定 |
| 统御与俘虏管理 | 只有主角能提升 | 所有英雄都能提升 | 1.011 [character_sheet_troop.cpp:37](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_troop.cpp#L37); 1.174 `0xf01ed0` | 确定 |
| 智力、敏捷、力量 | 每点另得 1 技能点、5 武器点、1 点生命 | 没有变 | 1.011 [character_sheet_update.cpp:98](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_update.cpp#L98), [troop_inventory_stats.cpp:43](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop_inventory_stats.cpp#L43); 1.174 `0xfc5370` | 确定 |
| 武器点 | 上限 `60 + 40 × 武器掌握`；熟练度越高，每点越贵 | 没有变 | 1.011 [agent_queries.cpp:1148](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_queries.cpp#L1148), [character_sheet_weapons.cpp:5](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/character_sheet/character_sheet_weapons.cpp#L5); 1.174 `0xedf450`, `0xf01ae0` | 确定 |
| 部队技能 | 取最高的英雄，再按带队者自己的等级（2、5、8、10）加 1 至 4 | 相同，但只用于带 `sf_effects_party` 的技能；计入 `game_get_skill_modifier_for_troop` | 1.011 [party_map.cpp:532](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L532); 1.174 `0xe6cb20` | 较有把握 |
| 部队的上限 | 5 + 魅力 + 5 × 统御；俘虏 5 × 俘虏管理；或由脚本决定 | 没有变 | 1.011 [party_map.cpp:509](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L509); 1.174 `0xe6c000`, `0xe6c0f0` | 确定 |
| 开局时补给兵种的点数 | 属性共 `等级 + 20`，技能共 `等级 + 3`，不足的随机补上 | 没有变 | 1.011 [new_game_setup.cpp:575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L575); 1.174 `0xf45a40` | 确定 |
| 所用的随机数 | 每次战役不同 | 起始值固定：每次战役相同 | 1.011 [new_game_setup.cpp:195](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/new_game_setup.cpp#L195); 1.174 `0xf45a40` | 较有把握 |

<a id="trade"></a>
## 11 买卖与战利品

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 价格 | 价值 × 品质 × 剩余比例，再由脚本 `game_get_item_buy_price_factor`、`…_sell_…` 决定；没有脚本时按交易技能 | 没有变 | 1.011 [inventory_panel.cpp:753](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/screens/inventory/inventory_panel.cpp#L753); 1.174 `0x106a910` | 确定 |
| 工资、雇佣 | 没有脚本时为 `等级² ÷ 20 + 25` 与 `5 × 工资 + 2` | 没有变 | 1.011 [widget_base.cpp:1194](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/widgets/widget_base.cpp#L1194); 1.174 `0xeec240`, `0xeec2d0` | 确定 |
| 商人进货时选物 | 均匀抽取物品，再以 `abundance`% 的机会入选，超过 100 时可多次。最多试 10,000 次 | 直接按 `abundance` 的比例抽取；物品可限定阵营 | 1.011 [stacks_and_loot.cpp:349](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/stacks_and_loot.cpp#L349); 1.174 `0x10615f0` | 确定 |
| 放在哪里 | 随机一格。**原有物品会被覆盖**，带 `itp_unique` 的除外 | 第一个空格，不会覆盖 | 1.011 [stacks_and_loot.cpp:349](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/stacks_and_loot.cpp#L349); 1.174 `0x10615f0` | 确定 |
| 物品的品质 | 十分之一保持普通；其余按稀有度以及价钱倍数与所需品质的接近程度 | 没有变 | 1.011 [stacks_and_loot.cpp:158](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/stacks_and_loot.cpp#L158); 1.174 `0x10615f0` | 较有把握 |
| `troop_loot_troop`：得到一件物品的机会 | `min(1, 10 × (等级 + 10) ÷ 价格)`，等级为倒下者的等级 | `20 ÷ (20 + 价格^0.8)` | 1.011 [operation_execute.cpp:3679](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3679)；1.174 操作 1539（`0x10521bb`） | 确定 |
| …从哪里取 | 从背包（30 至 96 格）抽十次 | 从 10 格装备和背包前 40 格抽十次 | 1.011 [operation_execute.cpp:3679](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3679)；1.174 操作 1539（`0x10521bb`） | 确定 |
| 背包大小 | `30 + 6 × 物品管理`，10 级为 96；士兵 90 | 没有变 | 1.011 [troop_inventory.cpp:51](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop_inventory.cpp#L51)；1.174 操作 1540（`0x1043dd0`） | 确定 |

<a id="loot-example"></a>
### 11.1 得到一件物品的机会

| 价格 | 1.011，5 级 | 1.011，20 级 | 1.011，30 级 | 1.174 |
|---|---|---|---|---|
| 100 | 100% | 100% | 100% | 33% |
| 1,000 | 15% | 30% | 40% | 7.4% |
| 5,000 | 3% | 6% | 8% | 2.1% |

<a id="camera"></a>
## 12 地图镜头与指针

| 规则 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 距离 | 3.5 至 105，作弊模式下按 Ctrl 加 Shift 为 235 | 3.5 至 `map_max_distance`，默认 175；按同样的键 × 1.5 | 1.011 [campaign_screen_camera.cpp:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/campaign_screen_camera.cpp#L16); 1.174 `0xf0e950` | 确定 |
| 俯角 | `0.014 × 距离 + 0.23`，0.1 至 90° | 相同；上下限为 `map_min_elevation`、`map_max_elevation` | 1.011 [campaign_screen_camera.cpp:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/campaign_screen_camera.cpp#L16); 1.174 `0xf0e950` | 确定 |
| 跟随部队 | 牵引力随距离增大，到 10 为止 | 到地图对角线 ÷ 45 为止 | 1.011 [campaign_screen_camera.cpp:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/campaign_screen_camera.cpp#L16); 1.174 `0xf0e950` | 确定 |
| 按键、鼠标与滚轮 | 移动、贴边和右键转向、滚轮每格改变距离的五分之一 | 没有变 | 1.011 [mission_context.cpp:888](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_context.cpp#L888); 1.174 `0xef7230` | 确定 |
| 指针下有多支部队 | 选最近的一支 | 弹出列表供选择 | 1.011 [map_target.cpp:81](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_target.cpp#L81); 1.174 `0xf53300` | 确定 |
| 缺少某种树的网格时 | 不放树 | `map_tree_a` | 1.011 [map_builder_and_data_load.cpp:366](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L366); 1.174 `0xfa8ae0` | 确定 |

<a id="sizes"></a>
## 13 规模

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 一支部队的人员行数 | 士兵 32 行，俘虏 32 行 | 合计 512 行；部队界面各可显示 512 行 | 1.011 [party.h:95](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party.h#L95), [party_map.cpp:563](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L563); 1.174 `0xee1600`, `0xfc3070` | 确定 |
| 战斗一方的部队数 | 128 | 没有变 | 1.011 [party_map.cpp:2130](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2130); 1.174 `0xe70be0` | 确定 |
| 一支部队同时考虑的部队数 | 32 | 没有变 | 1.011 [party_map.cpp:1759](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L1759); 1.174 `0xe6daf0` | 确定 |
| 一条路的三角形数 | 1,024 | 没有变 | 1.011 [party_map.cpp:2344](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L2344); 1.174 `0xe7a1f0` | 确定 |
| 部队技能的最高值 | 14 | 没有变 | 1.011 [party_map.cpp:532](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party_map.cpp#L532); 1.174 `0xe6cb20` | 确定 |

