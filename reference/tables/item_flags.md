# Item types and flags

**English** · [简体中文](item_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The number written as the flags of an item in [`item_kinds1.txt`](../formats/item_kinds1.md) holds the type in its lowest byte, the point of attachment in bits 8 to 11, and flags above that. Some bits have two or three names; which one counts depends on the type.

[1 Types](#types) · [2 Flags](#flags) · [3 Uses of a mesh](#ixmesh)

<a id="types"></a>
## 1 Types

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x01` | `itp_type_horse` | Horse. Goes into the horse slot; its skill requirement is riding. | [`Troop::can_put_item_into_equipment_slot`](../../linux/game/Troop/can_put_item_into_equipment_slot.c), [`Item::get_difficulty`](../../linux/game/Item/get_difficulty.c) |
| `0x02` | `itp_type_one_handed_wpn` | One-handed weapon | [`Inventory_window::get_item_type_string`](../../linux/game/Inventory_window/get_item_type_string.c), [`Agent::get_hand_mode`](../../linux/game/Agent/get_hand_mode.c) |
| `0x03` | `itp_type_two_handed_wpn` | Two-handed weapon. Held with one hand (a shield in the left, or on horseback) it is slower and does less damage. | [`Inventory_window::get_item_type_string`](../../linux/game/Inventory_window/get_item_type_string.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x04` | `itp_type_polearm` | Polearm. Held with one hand it is slower and does even less damage than a two-handed weapon. | [`Inventory_window::get_item_type_string`](../../linux/game/Inventory_window/get_item_type_string.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x05` | `itp_type_arrows` | Arrows, ammunition for bows | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x06` | `itp_type_bolts` | Bolts, ammunition for crossbows | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x07` | `itp_type_shield` | Shield, held in the left hand | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c), [`Agent::get_weapon_wield_index`](../../linux/game/Agent/get_weapon_wield_index.c) |
| `0x08` | `itp_type_bow` | Bow, held in the left hand; the skill requirement is power draw. | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c), [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x09` | `itp_type_crossbow` | Crossbow | [`Agent::get_hand_mode`](../../linux/game/Agent/get_hand_mode.c) |
| `0x0a` | `itp_type_thrown` | Throwing weapon; the skill requirement is power throw. | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x0b` | `itp_type_goods` | Trade goods and food. Only those with `itp_food` go into the food slot. | [`Troop::can_put_item_into_equipment_slot`](../../linux/game/Troop/can_put_item_into_equipment_slot.c), [`Game::get_item_price`](../../linux/game/Game/get_item_price.c) |
| `0x0c` | `itp_type_head_armor` | Head armor | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0d` | `itp_type_body_armor` | Body armor | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0e` | `itp_type_foot_armor` | Footwear | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0f` | `itp_type_hand_armor` | Gloves | [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x10` | `itp_type_pistol` | Pistol | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c), [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |
| `0x11` | `itp_type_musket` | Musket, held like a crossbow | [`Agent::get_hand_mode`](../../linux/game/Agent/get_hand_mode.c), [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x12` | `itp_type_bullets` | Bullets, ammunition for pistols and muskets | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c), [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x13` | `itp_type_animal` | Animal. No function of the program compares the type with this number. *(likely)* | — |
| `0x14` | `itp_type_book` | Book. No function of the program compares the type with this number; books are the work of scripts. *(likely)* | — |

<a id="flags"></a>
## 2 Flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x0000000000000100` | `itp_force_attach_left_hand` | Attached to the left hand. Bits 8 to 11 together are a number, not single flags; 0 leaves the choice to the type: bows on the left hand, shields on the left forearm, other weapons on the right hand. | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c) |
| `0x0000000000000200` | `itp_force_attach_right_hand` | Attached to the right hand | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c) |
| `0x0000000000000300` | `itp_force_attach_left_forearm` | Attached to the left forearm | [`Item_kind::get_bone_no_to_attach`](../../linux/game/Item_kind/get_bone_no_to_attach.c) |
| `0x0000000000000f00` | `itp_attach_armature` | Moves with the whole skeleton instead of a single bone, for armor. A head armor with it replaces nothing of the head by itself. | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000000000001000` | `itp_unique` | Not stocked by merchants and not picked as random loot; kept when room is made in a full inventory. A horse with it is never crippled in a battle. | [`Game::get_random_item_kind`](../../linux/game/Game/get_random_item_kind.c), [`Game::add_merchandise_to_troop`](../../linux/game/Game/add_merchandise_to_troop.c), [`Game::ensure_inventory_space`](../../linux/game/Game/ensure_inventory_space.c), [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `0x0000000000002000` | `itp_always_loot` | Always taken by `troop_loot_troop`, before the random part begins | [`troop_loot_troop`](../../linux/game/Operation/run/1539_troop_loot_troop.c) |
| `0x0000000000004000` | `itp_no_parry` | The description says that the weapon cannot block, and bots do not try to block with it. Whether the player can block depends on the [capabilities](item_capabilities.md) alone. | [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0000000000008000` | `itp_default_ammo` | Not tested by the program | — |
| `0x0000000000010000` | `itp_merchandise` | Merchants can stock it, and it can be chosen as a random item | [`Game::add_merchandise_to_troop`](../../linux/game/Game/add_merchandise_to_troop.c), [`Game::get_random_item_kind`](../../linux/game/Game/get_random_item_kind.c) |
| `0x0000000000020000` | `itp_wooden_attack` | Sounds like wood when it hits or is blocked | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x0000000000040000` | `itp_wooden_parry` | Sounds like wood when it blocks | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x0000000000080000` | `itp_food` | Fits into the food slot | [`Troop::can_put_item_into_equipment_slot`](../../linux/game/Troop/can_put_item_into_equipment_slot.c), [`Troop::equip_slot`](../../linux/game/Troop/equip_slot.c) |
| `0x0000000000100000` | `itp_cant_reload_on_horseback` | Cannot be reloaded on horseback; bots do not choose it on horseback unless it is loaded. | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c) |
| `0x0000000000200000` | `itp_two_handed` | Needs both hands: the shield goes to the back while it is held. When it is a polearm or two-handed weapon used with one hand on horseback, damage is multiplied by another 0.9 and speed falls by another 0.05. | [`Agent::update_weapons`](../../linux/game/Agent/update_weapons.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c), [`Agent::get_weapon_quality`](../../linux/game/Agent/get_weapon_quality.c) |
| `0x0000000000400000` | `itp_primary` | Can be drawn. Without it a weapon is only the second use of another one. | [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c), [`Agent::get_weapon_mode_rating`](../../linux/game/Agent/get_weapon_mode_rating.c), [`Agent::set_weapon_mode`](../../linux/game/Agent/set_weapon_mode.c) |
| `0x0000000000800000` | `itp_secondary` | Not tested by the program | — |
| `0x0000000001000000` | `itp_covers_legs` | Body armor: hides the legs and footwear below it | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000000001000000` | `itp_doesnt_cover_hair` | Head armor: the hair stays visible. Without this flag and `itp_covers_hair_partially` head armor hides the hair. | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000000001000000` | `itp_can_penetrate_shield` | Missile or the weapon that shot it: goes through a shield when the damage is greater than `shield_penetration_offset + shield_penetration_factor × body armor of the shield`, and flies on with 0.4 to 0.6 of its force. | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `0x0000000002000000` | `itp_consumable` | Comes in a quantity: the price falls with what is used up, and the description shows how much is left. | [`Game::get_item_price`](../../linux/game/Game/get_item_price.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000000004000000` | `itp_bonus_against_shield` | Damage to shields × 2, to props × 1.1; the description says so. | [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000000008000000` | `itp_penalty_with_shield` | Not tested by the program. The loss of damage with one hand comes from the type of the weapon. | — |
| `0x0000000010000000` | `itp_cant_use_on_horseback` | Cannot be drawn on horseback, and is put away on mounting. A shield with it goes to the back. | [`Agent::get_weapon_wield_index`](../../linux/game/Agent/get_weapon_wield_index.c), [`Agent::update_weapons`](../../linux/game/Agent/update_weapons.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `0x0000000020000000` | `itp_civilian` | Clothing: may be worn where an entry point has `af_require_civilian`. | [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x0000000020000000` | `itp_next_item_as_melee` | Weapon: the next item in the list is its second use, reached with the key for changing the mode. | [`Agent::get_weapon_item`](../../linux/game/Agent/get_weapon_item.c), [`Agent::weapon_mode_available`](../../linux/game/Agent/weapon_mode_available.c), [`Inventory_window::print_item_damage_string`](../../linux/game/Inventory_window/print_item_damage_string.c) |
| `0x0000000040000000` | `itp_fit_to_head` | Not tested by the program for head armor | — |
| `0x0000000040000000` | `itp_offset_lance` | Lance: while couched it is pushed forward along its length by `min(0.5, 0.18 × length)` meters. | [`Agent::update_cur_weapon_offset_for_lancer`](../../linux/game/Agent/update_cur_weapon_offset_for_lancer.c) |
| `0x0000000080000000` | `itp_covers_head` | Head or body armor: the head is not drawn. Not worn where an entry point has `af_override_fullhelm`. | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`Troop::equip_slots`](../../linux/game/Troop/equip_slots.c) |
| `0x0000000080000000` | `itp_couchable` | Lance: can be couched on horseback | [`Agent::tick`](../../linux/game/Agent/tick.c), [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `0x0000000100000000` | `itp_crush_through` | Can break through a block: on foot only with a swing from above, on horseback in any direction. | [`Mission::check_attack_crush_trough_block`](../../linux/game/Mission/check_attack_crush_trough_block.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000000200000000` | `itp_knock_back` | Not tested by the program. The official header lists it in a comment. | — |
| `0x0000000400000000` | `itp_remove_item_on_use` | Not refilled after a battle: each throw or shot removes one from the inventory for good. | [`Agent::consume_ammo`](../../linux/game/Agent/consume_ammo.c), [`Agent::refill_ammo`](../../linux/game/Agent/refill_ammo.c), [`Item::assign_item_kind`](../../linux/game/Item/assign_item_kind.c) |
| `0x0000000800000000` | `itp_unbalanced` | A swing can be turned into a block only later, `8 ÷ speed rating` seconds after the key is pressed; the description says so. | [`Agent::handle_combat_actions_defend`](../../linux/game/Agent/handle_combat_actions_defend.c), [`Inventory_window::setup_slot_item_overlay`](../../linux/game/Inventory_window/setup_slot_item_overlay.c) |
| `0x0000001000000000` | `itp_covers_beard` | Head or body armor: hides the beard | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000002000000000` | `itp_no_pick_up_from_ground` | Cannot be picked up from the ground | [`Agent::can_equip`](../../linux/game/Agent/can_equip.c) |
| `0x0000004000000000` | `itp_can_knock_down` | A blunt hit can knock the victim down, with a chance that grows with the damage and the weight of the weapon | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `0x0000008000000000` | `itp_covers_hair` | Body armor: hides the hair. In first person its second mesh is not drawn. | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c), [`Agent::hide_head`](../../linux/game/Agent/hide_head.c) |
| `0x0000010000000000` | `itp_force_show_body` | Body armor: the naked body is drawn as well | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000020000000000` | `itp_force_show_left_hand` | Gloves: the naked left hand is drawn as well | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000040000000000` | `itp_force_show_right_hand` | Gloves: the naked right hand is drawn as well | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000080000000000` | `itp_covers_hair_partially` | Head armor: the hair stays, in the shape that fits below a hat *(likely)* | [`Mission::equip_agent_entity`](../../linux/game/Mission/equip_agent_entity.c) |
| `0x0000100000000000` | `itp_extra_penetration` | Uses `extra_penetration_factor_soak` and `extra_penetration_factor_reduction` against armor | [`Agent::compute_blow_damage`](../../linux/game/Agent/compute_blow_damage.c) |
| `0x0000200000000000` | `itp_has_bayonet` | Changing to or from this use of the weapon plays the actions for the bayonet, 0.3 seconds. | [`Agent::tick`](../../linux/game/Agent/tick.c), [`Agent::set_item_alternative_usage_client`](../../linux/game/Agent/set_item_alternative_usage_client.c) |
| `0x0000400000000000` | `itp_cant_reload_while_moving` | Cannot be reloaded while walking; walking stops the reloading. | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0000800000000000` | `itp_ignore_gravity` | Missile: flies without falling | [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x0001000000000000` | `itp_ignore_friction` | Missile: is not slowed down by the air | [`Missile::start_up`](../../linux/game/Missile/start_up.c) |
| `0x0002000000000000` | `itp_is_pike` | Can be braced: a crouching man who hardly turns takes the action `crouch_pike`. | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0004000000000000` | `itp_offset_musket` | Sits differently in the hand: moved forward along its length and turned round. | [`Item_kind::get_weapon_frame`](../../linux/game/Item_kind/get_weapon_frame.c) |
| `0x0008000000000000` | `itp_no_blur` | No trail behind the swing | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `0x0010000000000000` | `itp_cant_reload_while_moving_mounted` | Cannot be reloaded while the horse moves faster than 0.1 | [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `0x0020000000000000` | `itp_has_upper_stab` | Its attack from above is a thrust: bots choose it by thrust damage, and it is blocked like a thrust. | [`Agent::get_attack_dir`](../../linux/game/Agent/get_attack_dir.c), [`Mission::check_parry`](../../linux/game/Mission/check_parry.c), [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `0x0040000000000000` | `itp_disable_agent_sounds` | Horse: makes none of the sounds of an agent | [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `0x0080000000000000` | `itp_is_carriage` | Horse: cannot jump. The official header does not list this flag. | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `0x0700000000000000` | `itp_kill_info_mask` | Number of the icon in the list of the fallen: 1 to 7 stand for the icons `custom_kill_info(1)` to `(7)`; 0 leaves the choice to the type and the damage. | [`Agent::fill_blow_kill_info`](../../linux/game/Agent/fill_blow_kill_info.c) |

<a id="ixmesh"></a>
## 3 Uses of a mesh

An item can name several meshes. The top four bits of the number beside each say what it is for; when they are 0, the other bits are [modifiers](item_modifiers.md) for which the mesh is used, and the first mesh serves for all others.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x1000000000000000` | `ixmesh_inventory` | In the inventory | [`Item::create_item_meta_mesh`](../../linux/game/Item/create_item_meta_mesh.c) |
| `0x2000000000000000` | `ixmesh_flying_ammo` | For flying ammunition | [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `0x3000000000000000` | `ixmesh_carry` | While the item is carried at the body, for example with its sheath | [`Mission::equip_agent_entity_weapons`](../../linux/game/Mission/equip_agent_entity_weapons.c), [`Mission::add_mob_entity_to_scene`](../../linux/game/Mission/add_mob_entity_to_scene.c) |
