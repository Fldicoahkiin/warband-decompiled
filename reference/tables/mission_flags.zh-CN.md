# 战斗模板标志

[English](mission_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`mission_templates.txt`](../formats/mission_templates.zh-CN.md) 里的几种标志：模板本身一种，每条进场记录三种。

[1 战斗模板](#mtf) · [2 从进场记录出来的是谁](#mtef) · [3 换掉哪些装备](#af) · [4 起始状态](#aif)

<a id="mtf"></a>
## 1 战斗模板

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `mtf_arena_fight, mtf_team_fight` | 按队伍编号区分敌我，不看部队。没有人死亡，不显示血，伤亡不计入部队，进场时手里就拿着武器。两个名字是同一位。 | [`Mission::start_new_party_encounter_mission`](../../linux/game/Mission/start_new_party_encounter_mission.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c), [`Mission::add_blood_paint`](../../linux/game/Mission/add_blood_paint.c), [`Agent::create_blood_burst`](../../linux/game/Agent/create_blood_burst.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c) |
| `0x00000002` | `mtf_battle_mode` | 战斗：不能打开物品栏，玩家进场时手里就拿着武器，获胜一方会欢呼，马会跛、盾会永久损坏。 | [`Tactical_window::check`](../../linux/game/Tactical_window/check.c), [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Agent::check_cheer`](../../linux/game/Agent/check_cheer.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`Agent::deliver_damage_to_shield`](../../linux/game/Agent/deliver_damage_to_shield.c) |
| `0x00000010` | `mtf_commit_casualties` | 任务结束时把伤亡计入部队。部队之间的战斗没有这个标志也会计入。 | [`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c) |
| `0x00000100` | `mtf_no_blood` | 有人受伤时，武器、衣服和地面上没有血 | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x00010000` | `mtf_synch_inventory` | 任务期间另存一份玩家的装备，结束时还原；途中用掉的弹药从这份里扣除。 | [`Mission::start_new_party_encounter_mission`](../../linux/game/Mission/start_new_party_encounter_mission.c), [`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c), [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Mission::update_backup_equipment`](../../linux/game/Mission/update_backup_equipment.c) |

<a id="mtef"></a>
## 2 从进场记录出来的是谁

来源按这个次序判断：`mtef_visitor_source`、`mtef_scene_source`、`mtef_defenders` 或 `mtef_attackers`、`mtef_enemy_party`、`mtef_ally_party`；都没有时是玩家的部队。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `mtef_enemy_party` | 敌方的部队，一定编入第 1 队 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000002` | `mtef_ally_party` | 盟友的部队，一定编入第 0 队 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000004` | `mtef_scene_source` | 这里是玩家要去的进场点时是玩家，否则是 `troops.txt` 里写在这个场景、这个进场点的兵种。人数照写的来，只在开始时有效。 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c), [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |
| `0x00000008` | `mtef_conversation_source` | 一个人：对话的另一方 | [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |
| `0x00000010` | `mtef_visitor_source` | 脚本用 `set_visitor` 交给这个编号的访客，后加入的先来。优先于其他来源。 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000040` | `mtef_defenders` | 防守方，包括加入他们的部队 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000080` | `mtef_attackers` | 进攻方，包括加入他们的部队 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000100` | `mtef_no_leader` | 不含部队第一个位置的英雄 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000200` | `mtef_no_companions` | 不含其他位置的英雄 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000400` | `mtef_no_regulars` | 不含普通士兵 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00001000 … 0x00006000` | `mtef_team_0 … mtef_team_5` | 编入哪一队。第 12 到 14 位合起来是队号加 1；0 表示没有写，这时我方是 0，敌方是 1。 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00008000` | `mtef_team_member_2` | 程序不检查 | — |
| `0x00010000` | `mtef_infantry_first` | 步兵先来：既没有 `tf_guarantee_horse` 也没有 `tf_guarantee_ranged` 的兵种。没有步兵以后其他人才来。 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00020000` | `mtef_archers_first` | 弓手先来：有 `tf_guarantee_ranged` 而没有马 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00040000` | `mtef_cavalry_first` | 骑兵先来：有 `tf_guarantee_horse`，而且没有用 `af_override_horse` 去掉马 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00080000` | `mtef_no_auto_reset` | 进场点一直往后排位置。没有它时，每 16 帧回到第一个位置重新排。 | [`Mission::refresh_site_point`](../../linux/game/Mission/refresh_site_point.c) |
| `0x01000000` | `mtef_reverse_order` | 从部队的最后一堆往前挑 | [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x02000000` | `mtef_use_exact_number` | 照写的人数来。没有它时，人数乘 `(1.25 + 4 × 战斗规模) × (15 ± 优势) ÷ 15`。 | [`Mission::add_reinforcements`](../../linux/game/Mission/add_reinforcements.c) |

<a id="af"></a>
## 3 换掉哪些装备

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `af_override_weapon_0` | 第一件武器不用兵种自己的，改从进场点的物品表里取合适的一件，没有就空着。下面几个标志也是这样。 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000002` | `af_override_weapon_1` | 第二件武器 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000004` | `af_override_weapon_2` | 第三件武器 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000008` | `af_override_weapon_3` | 第四件武器 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000010` | `af_override_head` | 头部护甲 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000020` | `af_override_body` | 身体护甲 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000040` | `af_override_foot` | 鞋 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000080` | `af_override_gloves` | 手套 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x00000100` | `af_override_horse` | 马。来的人不算作骑兵。 | [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`Mission::get_entry_troop`](../../linux/game/Mission/get_entry_troop.c) |
| `0x00000200` | `af_override_fullhelm` | 只去掉带 `itp_covers_head` 的头部护甲 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x10000000` | `af_require_civilian` | 英雄只从物品栏里选带 `itp_civilian` 的护甲。对士兵没有作用。 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |

<a id="aif"></a>
## 4 起始状态

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000000f` | `aif_group_mask` | 分组的编号：`grc_infantry` 0、`grc_archers` 1、`grc_cavalry` 2、`grc_heroes` 3、`grc_everyone` 9。随场上单位保存，没有找到读取它的函数。 *（推断）* | [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c) |
| `0x00000010` | `aif_start_alarmed` | 一开始就警觉，立即投入战斗。没有它时，机器人只会闲逛，直到 10 米内有不是敌人的单位已经警觉，或在 300 米内看到敌人。 | [`Mission::add_agent_aux`](../../linux/game/Mission/add_agent_aux.c), [`FUN_01080380`](../../linux/unnamed/FUN_01080380.c) |
