# 物品类型和标志

[English](item_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`item_kinds1.txt`](../formats/item_kinds1.zh-CN.md) 里物品的标志是一个数：最低字节是类型，第 8 到 11 位是挂在哪里，再往上是各个标志。有些位有两三个名字，按物品的类型决定是哪一个意思。

[1 类型](#types) · [2 标志](#flags) · [3 模型的用途](#ixmesh)

<a id="types"></a>
## 1 类型

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x01` | `itp_type_horse` | 马，放在马的格子里，要求的是骑术。 | [`Troop::can_put_item_into_equipment_slot`](../../linux/game/Troop/can_put_item_into_equipment_slot.c), [`Item::get_difficulty`](../../linux/game/Item/get_difficulty.c) |
| `0x02` | `itp_type_one_handed_wpn` | 单手武器 | [`Inventory_window::get_item_type_string`](../../linux/game/Inventory_window/get_item_type_string.c), [`Agent::get_hand_mode`](../../linux/game/Agent/get_hand_mode.c) |
| `0x03` | `itp_type_two_handed_wpn` | 双手武器。单手使用（左手有盾或骑马）时变慢，伤害也降低。 | [`Inventory_window::get_item_type_string`](../../linux/game/Inventory_window/get_item_type_string.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x04` | `itp_type_polearm` | 长杆武器。单手使用时变慢，伤害比双手武器降得更多。 | [`Inventory_window::get_item_type_string`](../../linux/game/Inventory_window/get_item_type_string.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x05` | `itp_type_arrows` | 箭，弓的弹药 | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x06` | `itp_type_bolts` | 弩箭，弩的弹药 | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x07` | `itp_type_shield` | 盾，拿在左手 | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c), [`Agent::get_weapon_wield_index`](../../linux/game/Agent/get_weapon_wield_index.c) |
| `0x08` | `itp_type_bow` | 弓，拿在左手，要求的是强弓。 | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c), [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x09` | `itp_type_crossbow` | 弩 | [`Agent::get_hand_mode`](../../linux/game/Agent/get_hand_mode.c) |
| `0x0a` | `itp_type_thrown` | 投掷武器，要求的是强掷。 | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x0b` | `itp_type_goods` | 货物和食物。只有带 `itp_food` 的能放进食物格。 | [`Troop::can_put_item_into_equipment_slot`](../../linux/game/Troop/can_put_item_into_equipment_slot.c), [`Game::get_item_price`](../../linux/game/Game/get_item_price.c) |
| `0x0c` | `itp_type_head_armor` | 头部护甲 | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0d` | `itp_type_body_armor` | 身体护甲 | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0e` | `itp_type_foot_armor` | 鞋 | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0f` | `itp_type_hand_armor` | 手套 | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x10` | `itp_type_pistol` | 手枪 | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c), [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
| `0x11` | `itp_type_musket` | 步枪，握法与弩相同 | [`Agent::get_hand_mode`](../../linux/game/Agent/get_hand_mode.c), [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x12` | `itp_type_bullets` | 子弹，手枪和步枪的弹药 | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x13` | `itp_type_animal` | 动物。程序里没有函数把类型与这个数比较。 *（推断）* | — |
| `0x14` | `itp_type_book` | 书。程序里没有函数把类型与这个数比较，书的效果由脚本完成。 *（推断）* | — |

<a id="flags"></a>
## 2 标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000000000000100` | `itp_force_attach_left_hand` | 挂在左手。第 8 到 11 位合起来是一个数，不是单独的标志；为 0 时由类型决定：弓在左手，盾在左前臂，其余武器在右手。 | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c) |
| `0x0000000000000200` | `itp_force_attach_right_hand` | 挂在右手 | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c) |
| `0x0000000000000300` | `itp_force_attach_left_forearm` | 挂在左前臂 | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c) |
| `0x0000000000000f00` | `itp_attach_armature` | 随整副骨骼变形，不挂在单独一块骨头上，用于护甲。 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000000000001000` | `itp_unique` | 商人不进货，不会被随机选作战利品；物品栏满时腾位置也不会丢掉它。带这个标志的马在战斗中不会变跛。 | [`Game::get_random_item_kind`](../../linux/game/Game/get_random_item_kind.c), [`Game::add_merchandise_to_troop`](../../linux/game/Game/add_merchandise_to_troop.c), [`Game::ensure_inventory_space`](../../linux/game/Game/ensure_inventory_space.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `0x0000000000002000` | `itp_always_loot` | `troop_loot_troop` 一定会拿走它，在随机挑选之前 | [`troop_loot_troop`](../../linux/game/Operation/run/1539_troop_loot_troop.c) |
| `0x0000000000004000` | `itp_no_parry` | 物品说明里写明不能格挡，机器人也不会用它格挡。玩家能否格挡只看[能力](item_capabilities.zh-CN.md)。 | [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0000000000008000` | `itp_default_ammo` | 程序不检查 | — |
| `0x0000000000010000` | `itp_merchandise` | 商人可以进货，也可以被选为随机物品 | [`Game::add_merchandise_to_troop`](../../linux/game/Game/add_merchandise_to_troop.c), [`Game::get_random_item_kind`](../../linux/game/Game/get_random_item_kind.c) |
| `0x0000000000020000` | `itp_wooden_attack` | 击中或被挡住时发出木头的声音 | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x0000000000040000` | `itp_wooden_parry` | 格挡时发出木头的声音 | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x0000000000080000` | `itp_food` | 可以放进食物格 | [`Troop::can_put_item_into_equipment_slot`](../../linux/game/Troop/can_put_item_into_equipment_slot.c), [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0000000000100000` | `itp_cant_reload_on_horseback` | 骑马时不能装填；骑马的机器人只在它已装好时才选用。 | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c) |
| `0x0000000000200000` | `itp_two_handed` | 需要双手：拿着它时盾收到背上。双手或长杆武器在马上单手使用时，伤害再乘 0.9，速度再减 0.05。 | [`Agent::update_weapons`](../../linux/game/Agent/update_weapons.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c), [`Agent::get_weapon_quality`](../../linux/game/Agent/get_weapon_quality.c) |
| `0x0000000000400000` | `itp_primary` | 可以拔出来用。没有它的武器只能作为另一件武器的第二种用法。 | [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c), [`Agent::get_weapon_mode_rating`](../../linux/game/Agent/get_weapon_mode_rating.c), [`Agent::set_weapon_mode`](../../linux/game/Agent/set_weapon_mode.c) |
| `0x0000000000800000` | `itp_secondary` | 程序不检查 | — |
| `0x0000000001000000` | `itp_covers_legs` | 身体护甲：遮住腿和鞋 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000000001000000` | `itp_doesnt_cover_hair` | 头部护甲：头发仍然可见。没有它，也没有 `itp_covers_hair_partially` 时，头部护甲遮住头发。 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000000001000000` | `itp_can_penetrate_shield` | 投射物或发射它的武器：伤害大于 `shield_penetration_offset + shield_penetration_factor × 盾的身甲` 时穿过盾牌，剩下 0.4 到 0.6 的力量。 | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x0000000002000000` | `itp_consumable` | 有数量：价格随用掉的部分降低，说明里显示还剩多少。 | [`Game::get_item_price`](../../linux/game/Game/get_item_price.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000000004000000` | `itp_bonus_against_shield` | 对盾牌的伤害乘 2，对场景物件乘 1.1，物品说明里会写明。 | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000000008000000` | `itp_penalty_with_shield` | 程序不检查。单手使用时的伤害损失由武器类型决定。 | — |
| `0x0000000010000000` | `itp_cant_use_on_horseback` | 骑马时不能拔出，上马时收起；带它的盾背到背上。 | [`Agent::get_weapon_wield_index`](../../linux/game/Agent/get_weapon_wield_index.c), [`Agent::update_weapons`](../../linux/game/Agent/update_weapons.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `0x0000000020000000` | `itp_civilian` | 衣服：进场点带 `af_require_civilian` 时可以穿。 | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x0000000020000000` | `itp_next_item_as_melee` | 武器：列表里的下一件物品是它的第二种用法，用切换用法的键使用。 | [`Agent::get_weapon_item`](../../linux/game/Agent/get_weapon_item.c), [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c), [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c) |
| `0x0000000040000000` | `itp_fit_to_head` | 对头部护甲，程序不检查 | — |
| `0x0000000040000000` | `itp_offset_lance` | 长枪：夹枪时沿枪身向前送出 `min(0.5, 0.18 × 长度)` 米。 | [`Agent::update_cur_weapon_offset_for_lancer`](../../linux/game/Agent/update_cur_weapon_offset_for_lancer.c) |
| `0x0000000080000000` | `itp_covers_head` | 头部或身体护甲：不画头。进场点带 `af_override_fullhelm` 时不戴。 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x0000000080000000` | `itp_couchable` | 长枪：骑马时可以夹枪冲刺 | [`Agent::tick`](../../linux/game/Agent/tick.c), [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `0x0000000100000000` | `itp_crush_through` | 可以打穿格挡：步行时只有上劈可以，骑马时各个方向都可以。 | [`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000000200000000` | `itp_knock_back` | 程序不检查。官方头文件只在注释里列出它。 | — |
| `0x0000000400000000` | `itp_remove_item_on_use` | 战斗后不补满：每次投掷或射击都从物品栏里永久扣除一个。 | [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Agent::refill_ammo`](../../linux/game/Agent/refill_ammo.c), [`Item::assign_item_kind`](../../linux/game/Item/assign_item_kind.c) |
| `0x0000000800000000` | `itp_unbalanced` | 挥动中改为格挡要更晚，按键后过 `8 ÷ 速度` 秒；物品说明里会写明。 | [`Agent::handle_combat_actions_defend`](../../linux/game/Agent/handle_combat_actions_defend.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000001000000000` | `itp_covers_beard` | 头部或身体护甲：遮住胡须 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000002000000000` | `itp_no_pick_up_from_ground` | 不能从地上捡起 | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x0000004000000000` | `itp_can_knock_down` | 钝伤命中时可能将人击倒，机会随伤害和武器重量增加 | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x0000008000000000` | `itp_covers_hair` | 身体护甲：遮住头发。第一人称时不画它的第二个网格。 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`Agent::hide_head`](../../linux/game/Agent/hide_head.c) |
| `0x0000010000000000` | `itp_force_show_body` | 身体护甲：同时画出裸露的身体 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000020000000000` | `itp_force_show_left_hand` | 手套：同时画出裸露的左手 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000040000000000` | `itp_force_show_right_hand` | 手套：同时画出裸露的右手 | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000080000000000` | `itp_covers_hair_partially` | 头部护甲：保留头发，使用适合戴帽子的形状 *（推断）* | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000100000000000` | `itp_extra_penetration` | 对护甲使用 `extra_penetration_factor_soak` 和 `extra_penetration_factor_reduction` | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `0x0000200000000000` | `itp_has_bayonet` | 切换到或切换出这种用法时播放装卸刺刀的动作，0.3 秒。 | [`Agent::tick`](../../linux/game/Agent/tick.c), [`Agent::set_item_alternative_usage_client`](../../linux/game/Agent/set_item_alternative_usage_client.c) |
| `0x0000400000000000` | `itp_cant_reload_while_moving` | 走动时不能装填，走动会中断装填。 | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0000800000000000` | `itp_ignore_gravity` | 投射物：飞行时不下坠 | [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x0001000000000000` | `itp_ignore_friction` | 投射物：不受空气阻力 | [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x0002000000000000` | `itp_is_pike` | 可以架枪：蹲下并且几乎不转身时使用动作 `crouch_pike`。 | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0004000000000000` | `itp_offset_musket` | 握持的位置不同：沿长度前移并掉转方向。 | [`Item_kind::get_weapon_frame`](../../linux/game/Item_kind/get_weapon_frame.c) |
| `0x0008000000000000` | `itp_no_blur` | 挥动时没有拖影 | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `0x0010000000000000` | `itp_cant_reload_while_moving_mounted` | 马速大于 0.1 时不能装填 | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0020000000000000` | `itp_has_upper_stab` | 上方的攻击是刺：机器人按直刺伤害选用它，格挡时也按直刺处理。 | [`Agent::get_attack_dir`](../../linux/game/Agent/get_attack_dir.c), [`Mission::check_parry`](../../linux/game/Mission/check_parry.c), [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `0x0040000000000000` | `itp_disable_agent_sounds` | 马：不发出单位的声音 | [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `0x0080000000000000` | `itp_is_carriage` | 马：不能跳跃。官方头文件没有列出这个标志。 | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `0x0700000000000000` | `itp_kill_info_mask` | 阵亡提示的图标编号：1 到 7 对应 `custom_kill_info(1)` 到 `(7)`，0 表示由类型和伤害决定。 | [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |

<a id="ixmesh"></a>
## 3 模型的用途

一件物品可以写多个模型。每个模型旁边那个数的最高四位说明用途；最高四位为 0 时，其余各位是使用这个模型的[物品修正](item_modifiers.zh-CN.md)，没有对应模型的修正用第一个。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x1000000000000000` | `ixmesh_inventory` | 物品栏里 | [`Item::create_item_meta_mesh`](../../linux/game/Item/create_item_meta_mesh.c) |
| `0x2000000000000000` | `ixmesh_flying_ammo` | 飞行中的弹药 | [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `0x3000000000000000` | `ixmesh_carry` | 挂在身上时，例如带鞘的模型 | [`Mission::equip_agent_entity_weapons`](../../linux/game/Mission/equip_agent_entity_weapons.c), [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
