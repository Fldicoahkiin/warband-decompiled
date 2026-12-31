# 兵种标志

[English](troop_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`troops.txt`](../formats/troops.zh-CN.md) 里兵种的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000000f` | `troop_type_mask` | [`skins.txt`](../formats/skins.zh-CN.md) 里的外形编号；超出最后一种时按最后一种算。`troop_set_type` 修改它，`troop_get_type` 读取它。 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`troop_set_type`](../../linux/game/Operation/run/1505_troop_set_type.c), [`troop_get_type`](../../linux/game/Operation/run/1506_troop_get_type.c) |
| `0` | `tf_male` | 外形 0，男性 *（仅凭名称）* | — |
| `1` | `tf_female` | 外形 1，女性 *（仅凭名称）* | — |
| `2` | `tf_undead` | 外形 2，亡灵 *（仅凭名称）* | — |
| `0x00000010` | `tf_hero` | 单独的、有名字的角色：保留生命、装备和经验，在部队里只占一人，倒下时昏迷而不死亡。 | [`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`troop_is_hero`](../../linux/game/Operation/run/1507_troop_is_hero.c) |
| `0x00000020` | `tf_inactive` | 不会自动穿戴物品栏里的东西，例如箱子 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00000040` | `tf_unkillable` | 程序不检查 | — |
| `0x00000080` | `tf_allways_fall_dead` | 总是死亡，不会昏倒；战斗模板带 `mtf_arena_fight` 时除外 | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `0x00000100` | `tf_no_capture_alive` | 程序不检查 | — |
| `0x00000400` | `tf_mounted` | 计算行军速度时算作骑兵：底数 1.2，技能取骑术。与 `tf_guarantee_horse` 同时有时，开始新游戏时编入骑兵分队。 | [`FUN_00e6b1f0`](../../linux/unnamed/FUN_00e6b1f0.c), [`Game::start_new`](../../linux/game/Game/start_new.c) |
| `0x00001000` | `tf_is_merchant` | 英雄：不会穿戴物品栏里的东西。`troop_set_auto_equip` 设定（0）或去掉（1）它。没有 `tf_hero` 时不起作用。 | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Inventory_window::check`](../../linux/game/Inventory_window/check.c), [`troop_set_auto_equip`](../../linux/game/Operation/run/1509_troop_set_auto_equip.c) |
| `0x00008000` | `tf_randomize_face` | 开始新游戏时，在两个面部代码之间随机取一张脸。 | [`Game::start_new`](../../linux/game/Game/start_new.c) |
| `0x00100000` | `tf_guarantee_boots` | 物品栏里有鞋时一定穿上。没有这类标志时，士兵可能不穿戴对应的物品。 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00200000` | `tf_guarantee_armor` | 一定穿身体护甲 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00400000` | `tf_guarantee_helmet` | 一定戴头部护甲 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00800000` | `tf_guarantee_gloves` | 一定戴手套 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x01000000` | `tf_guarantee_horse` | 一定有马。`mtef_cavalry_first` 挑人时算作骑兵；带它的士兵步行时会去找马。 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c), [`troop_is_guarantee_horse`](../../linux/game/Operation/run/0154_troop_is_guarantee_horse.c) |
| `0x02000000` | `tf_guarantee_shield` | 选中了单手使用的武器后，一定有盾 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x04000000` | `tf_guarantee_ranged` | 一定有远程武器。分配分队时算作弓手，机器人更倾向于射击。 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c), [`Game::start_new`](../../linux/game/Game/start_new.c), [`Agent::get_default_class`](../../linux/game/Agent/get_default_class.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c), [`troop_is_guarantee_ranged`](../../linux/game/Operation/run/0153_troop_is_guarantee_ranged.c) |
| `0x08000000` | `tf_guarantee_polearm` | 一定有长杆武器 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x10000000` | `tf_unmoveable_in_party_window` | 在部队界面里不能移动 | [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c) |
