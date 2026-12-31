# Troop flags

**English** · [简体中文](troop_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a troop in [`troops.txt`](../formats/troops.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x0000000f` | `troop_type_mask` | Number of the skin in [`skins.txt`](../formats/skins.md); a number beyond the last skin counts as the last one. `troop_set_type` changes it, `troop_get_type` reads it. | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`troop_set_type`](../../linux/game/Operation/run/1505_troop_set_type.c), [`troop_get_type`](../../linux/game/Operation/run/1506_troop_get_type.c) |
| `0` | `tf_male` | Skin 0, man *(by name)* | — |
| `1` | `tf_female` | Skin 1, woman *(by name)* | — |
| `2` | `tf_undead` | Skin 2, undead *(by name)* | — |
| `0x00000010` | `tf_hero` | A single, named character: keeps hit points, equipment and experience, is asked once in a stack, and is knocked out instead of killed. | [`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`troop_is_hero`](../../linux/game/Operation/run/1507_troop_is_hero.c) |
| `0x00000020` | `tf_inactive` | Puts on nothing from the inventory by itself, for example a chest | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00000040` | `tf_unkillable` | Not tested by the program | — |
| `0x00000080` | `tf_allways_fall_dead` | Always dies and is never knocked out, except in a mission with `mtf_arena_fight` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `0x00000100` | `tf_no_capture_alive` | Not tested by the program | — |
| `0x00000400` | `tf_mounted` | Counts as a rider for the speed of the party on the map: base 1.2 and the riding skill. Together with `tf_guarantee_horse` it puts the troop into the class of cavalry when a new game begins. | [`FUN_00e6b1f0`](../../linux/unnamed/FUN_00e6b1f0.c), [`Game::start_new`](../../linux/game/Game/start_new.c) |
| `0x00001000` | `tf_is_merchant` | Hero: does not put on what is in the inventory. `troop_set_auto_equip` sets it (0) and removes it (1). Without `tf_hero` it has no effect. | [`Mission::create_agent`](../../linux/game/Mission/create_agent.c), [`Inventory_window::check`](../../linux/game/Inventory_window/check.c), [`troop_set_auto_equip`](../../linux/game/Operation/run/1509_troop_set_auto_equip.c) |
| `0x00008000` | `tf_randomize_face` | When a new game begins the face is picked at random between the two face codes. | [`Game::start_new`](../../linux/game/Game/start_new.c) |
| `0x00100000` | `tf_guarantee_boots` | Always wears footwear when the inventory holds any. Without such a flag a soldier may go without the item. | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00200000` | `tf_guarantee_armor` | Always wears body armor | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00400000` | `tf_guarantee_helmet` | Always wears head armor | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x00800000` | `tf_guarantee_gloves` | Always wears gloves | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x01000000` | `tf_guarantee_horse` | Always has a horse. Counts as cavalry when `mtef_cavalry_first` picks who comes, and a soldier on foot with it looks for a horse. | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c), [`troop_is_guarantee_horse`](../../linux/game/Operation/run/0154_troop_is_guarantee_horse.c) |
| `0x02000000` | `tf_guarantee_shield` | Always has a shield, once a weapon for one hand is chosen | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x04000000` | `tf_guarantee_ranged` | Always has a ranged weapon. Counts as an archer when classes are assigned, and bots with it prefer to shoot. | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c), [`Game::start_new`](../../linux/game/Game/start_new.c), [`Agent::get_default_class`](../../linux/game/Agent/get_default_class.c), [`Agent::decide_ai_simple_behavior`](../../linux/game/Agent/decide_ai_simple_behavior.c), [`troop_is_guarantee_ranged`](../../linux/game/Operation/run/0153_troop_is_guarantee_ranged.c) |
| `0x08000000` | `tf_guarantee_polearm` | Always has a polearm | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x10000000` | `tf_unmoveable_in_party_window` | Cannot be moved on the party screen | [`Party_window::update_info_board`](../../linux/game/Party_window/update_info_board.c) |
