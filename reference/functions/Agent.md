# Functions of `Agent`

**English** · [简体中文](Agent.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Agent.md)

246 functions, of which 117 were found on macOS and 191 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_rgl_construct_obj()` | [`0xe690f0`](../../linux/game/Agent/rgl_construct_obj.c) 2 |  |  |
| `add_agent_offer(int const&, float const&)` | [`0x10621b0`](../../linux/game/Agent/add_agent_offer.c) 488 |  | [`0x54ed30`](../../windows/game/Agent/add_agent_offer.c) 490 |
| `add_blood_to_body_meshes(rglVec3 const&, float)` | [`0x10bf5c0`](../../linux/game/Agent/add_blood_to_body_meshes.c) 996 |  | [`0x4dc780`](../../windows/game/Agent/add_blood_to_body_meshes.c) 557 |
| `add_missile_to_shield(Missile*, rglMatrix_frame const&)` | [`0x10bf9b0`](../../linux/game/Agent/add_missile_to_shield.c) 4,007 |  | [`0x4dc9c0`](../../windows/game/Agent/add_missile_to_shield.c) 384 |
| `add_stun(float)` | [`0x1081070`](../../linux/game/Agent/add_stun.c) 308 | [`0x100a7766e`](../../mac/game/Agent/add_stun.c) 483 | [`0x4beb50`](../../windows/game/Agent/add_stun.c) 316 |
| `agent_is_visible(int, rglBody_part*)` | [`0x107e670`](../../linux/game/Agent/agent_is_visible.c) 1,190 | [`0x100a73400`](../../mac/game/Agent/agent_is_visible.c) 1,179 | [`0x4b5d90`](../../windows/game/Agent/agent_is_visible.c) 549 |
| `ai_target_clear(int, int&)` | [`0x1089060`](../../linux/game/Agent/ai_target_clear.c) 2,196 | [`0x100a72d84`](../../mac/game/Agent/ai_target_clear.c) 1,535 | [`0x4b6660`](../../windows/game/Agent/ai_target_clear.c) 1,105 |
| `attack_control_to_attack_dir(unsigned int) const` | [`0x1085cd0`](../../linux/game/Agent/attack_control_to_attack_dir.c) 47 |  | [`0x49e880`](../../windows/game/Agent/attack_control_to_attack_dir.c) 55 |
| `attack_dir_to_movement_flag(int const&) const` | [`0x109e530`](../../linux/game/Agent/attack_dir_to_movement_flag.c) 21 |  |  |
| `auto_select_weapon_mode()` | [`0x10b3070`](../../linux/game/Agent/auto_select_weapon_mode.c) 1,903 | [`0x100a73fec`](../../mac/game/Agent/auto_select_weapon_mode.c) 1,322 | [`0x4d3cb0`](../../windows/game/Agent/auto_select_weapon_mode.c) 1,376 |
| `become_dead(int const&, unsigned int const&, int const&, int const&, int const&, int, rglVec3 const&, int)` | [`0x10a1b20`](../../linux/game/Agent/become_dead.c) 8,376 | [`0x100aa13d2`](../../mac/game/Agent/become_dead.c) 8,072 | [`0x4bb310`](../../windows/game/Agent/become_dead.c) 6,908 |
| `become_knocked_down(int const&)` | [`0x109b990`](../../linux/game/Agent/become_knocked_down.c) 864 |  | [`0x4b3d90`](../../windows/game/Agent/become_knocked_down.c) 433 |
| `calculate_encumberance() const` | [`0x10847d0`](../../linux/game/Agent/calculate_encumberance.c) 460 | [`0x100a8746c`](../../mac/game/Agent/calculate_encumberance.c) 345 | [`0x4a2d10`](../../windows/game/Agent/calculate_encumberance.c) 1,109 |
| `camera_attachable()` | [`0x109e4d0`](../../linux/game/Agent/camera_attachable.c) 95 | [`0x100aaa05a`](../../mac/game/Agent/camera_attachable.c) 94 | [`0x4a49f0`](../../windows/game/Agent/camera_attachable.c) 62 |
| `can_equip(Item const&) const` | [`0x10849b0`](../../linux/game/Agent/can_equip.c) 565 | [`0x100a875c6`](../../mac/game/Agent/can_equip.c) 252 | [`0x4a3170`](../../windows/game/Agent/can_equip.c) 229 |
| `can_use_item(int)` | [`0x1084340`](../../linux/game/Agent/can_use_item.c) 872 | [`0x100a8719a`](../../mac/game/Agent/can_use_item.c) 710 | [`0x4b7ad0`](../../windows/game/Agent/can_use_item.c) 536 |
| `change_attack_dir_on_chamber_block()` | [`0x1085e80`](../../linux/game/Agent/change_attack_dir_on_chamber_block.c) 2 |  |  |
| `check_alarm()` | [`0x10804e0`](../../linux/game/Agent/check_alarm.c) 16 |  |  |
| `check_attack_defense_direction()` | [`0x108dd70`](../../linux/game/Agent/check_attack_defense_direction.c) 855 |  | [`0x4a9870`](../../windows/game/Agent/check_attack_defense_direction.c) 603 |
| `check_attack_dir_validity(int, int) const` | [`0x1087100`](../../linux/game/Agent/check_attack_dir_validity.c) 466 | [`0x100a82838`](../../mac/game/Agent/check_attack_dir_validity.c) 377 | [`0x4a8450`](../../windows/game/Agent/check_attack_dir_validity.c) 628 |
| `check_cheer()` | [`0x107f230`](../../linux/game/Agent/check_cheer.c) 141 |  | [`0x4a20e0`](../../windows/game/Agent/check_cheer.c) 132 |
| `check_collision_agent_limbs(rglCapsule const&, rglVec3&, rglVec3&, int&) const` | [`0x1081450`](../../linux/game/Agent/check_collision_agent_limbs.c) 4,131 | [`0x100a83974`](../../mac/game/Agent/check_collision_agent_limbs.c) 1,453 | [`0x4ae730`](../../windows/game/Agent/check_collision_agent_limbs.c) 1,317 |
| `check_for_sprinting()` | [`0x1084fb0`](../../linux/game/Agent/check_for_sprinting.c) 106 |  | [`0x4a3510`](../../windows/game/Agent/check_for_sprinting.c) 109 |
| `check_musket_behaviour(int, Item&, float, float, float)` | [`0x107df60`](../../linux/game/Agent/check_musket_behaviour.c) 30 |  |  |
| `check_ray_intersection(rglCapsule&, rglVec3&, int) const` | [`0x10824a0`](../../linux/game/Agent/check_ray_intersection.c) 1,478 |  | [`0x4a6f00`](../../windows/game/Agent/check_ray_intersection.c) 180 |
| `check_update_weapons()` | [`0x10acab0`](../../linux/game/Agent/check_update_weapons.c) 1,242 |  | [`0x4ced80`](../../windows/game/Agent/check_update_weapons.c) 519 |
| `clear_agent_special_classes_with_leader()` | [`0x1096de0`](../../linux/game/Agent/clear_agent_special_classes_with_leader.c) 500 | [`0x100aa9448`](../../mac/game/Agent/clear_agent_special_classes_with_leader.c) 393 | [`0x4b4350`](../../windows/game/Agent/clear_agent_special_classes_with_leader.c) 380 |
| `clear_entity_and_meta_mesh_refs_after_removal()` | [`0x109c440`](../../linux/game/Agent/clear_entity_and_meta_mesh_refs_after_removal.c) 83 | [`0x100aa87e0`](../../mac/game/Agent/clear_entity_and_meta_mesh_refs_after_removal.c) 83 | [`0x4a9ca0`](../../windows/game/Agent/clear_entity_and_meta_mesh_refs_after_removal.c) 218 |
| `clear_meshes()` | [`0x10a8010`](../../linux/game/Agent/clear_meshes.c) 1,139 |  |  |
| `clear_special_class()` | [`0x1096d70`](../../linux/game/Agent/clear_special_class.c) 105 |  | [`0x4a46b0`](../../windows/game/Agent/clear_special_class.c) 106 |
| `compute_blow_damage(Blow&) const` | [`0x10936a0`](../../linux/game/Agent/compute_blow_damage.c) 2,455 | [`0x100a92e4e`](../../mac/game/Agent/compute_blow_damage.c) 2,357 | [`0x4b3050`](../../windows/game/Agent/compute_blow_damage.c) 1,622 |
| `compute_body_rotation(float)` | [`0x108ccb0`](../../linux/game/Agent/compute_body_rotation.c) 1,626 |  | [`0x4b19d0`](../../windows/game/Agent/compute_body_rotation.c) 1,419 |
| `compute_path()` | [`0x10b7c20`](../../linux/game/Agent/compute_path.c) 3,612 |  | [`0x4c5440`](../../windows/game/Agent/compute_path.c) 2,625 |
| `compute_slope(float)` | [`0x1085280`](../../linux/game/Agent/compute_slope.c) 369 |  | [`0x4a3580`](../../windows/game/Agent/compute_slope.c) 294 |
| `consume_ammo(int)` | [`0x10afb40`](../../linux/game/Agent/consume_ammo.c) 2,873 | [`0x100a8ceaa`](../../mac/game/Agent/consume_ammo.c) 960 | [`0x4d12d0`](../../windows/game/Agent/consume_ammo.c) 1,361 |
| `copy_params_from_horse()` | [`0x1090380`](../../linux/game/Agent/copy_params_from_horse.c) 424 | [`0x100aa39d0`](../../mac/game/Agent/copy_params_from_horse.c) 426 | [`0x4a9ad0`](../../windows/game/Agent/copy_params_from_horse.c) 454 |
| `create_blood_burst(float const&)` | [`0x1094570`](../../linux/game/Agent/create_blood_burst.c) 1,225 | [`0x100aa3468`](../../mac/game/Agent/create_blood_burst.c) 591 | [`0x4ab8d0`](../../windows/game/Agent/create_blood_burst.c) 691 |
| `create_havok_physics()` | [`0x10a0f60`](../../linux/game/Agent/create_havok_physics.c) 1,004 | [`0x100a97a28`](../../mac/game/Agent/create_havok_physics.c) 1,676 | [`0x4ac830`](../../windows/game/Agent/create_havok_physics.c) 626 |
| `decide_ai_simple_behavior()` | [`0x10b9220`](../../linux/game/Agent/decide_ai_simple_behavior.c) 6,444 | [`0x100a6fcae`](../../mac/game/Agent/decide_ai_simple_behavior.c) 4,805 | [`0x4d9790`](../../windows/game/Agent/decide_ai_simple_behavior.c) 5,209 |
| `defend_dir_to_movement_flag(int const&) const` | [`0x109e550`](../../linux/game/Agent/defend_dir_to_movement_flag.c) 21 |  |  |
| `deliver_damage_to_shield(int, rglVec3 const&, rglVec3 const&)` | [`0x10cd250`](../../linux/game/Agent/deliver_damage_to_shield.c) 2,307 |  | [`0x4d0d20`](../../windows/game/Agent/deliver_damage_to_shield.c) 1,455 |
| `do_ai_movement()` | [`0x10c09c0`](../../linux/game/Agent/do_ai_movement.c) 22,342 | [`0x100a7c438`](../../mac/game/Agent/do_ai_movement.c) 23,743 | [`0x4c5e90`](../../windows/game/Agent/do_ai_movement.c) 17,126 |
| `do_ai_simple_behavior()` | [`0x10babb0`](../../linux/game/Agent/do_ai_simple_behavior.c) 15,868 | [`0x100a78a94`](../../mac/game/Agent/do_ai_simple_behavior.c) 14,125 | [`0x4d5490`](../../windows/game/Agent/do_ai_simple_behavior.c) 12,594 |
| `do_dynamics(float const&, bool const&)` | [`0x10c8200`](../../linux/game/Agent/do_dynamics.c) 6,661 |  |  |
| `do_dynamics_finish(float, rglVec3&, rglVec3 const&, float, float, bool, bool, bool, rglVec3 const&)` | [`0x109f400`](../../linux/game/Agent/do_dynamics_finish.c) 6,040 |  | [`0x4bd270`](../../windows/game/Agent/do_dynamics_finish.c) 5,165 |
| `do_dynamics_havok(float const&, bool const&)` | [`0x10c9c20`](../../linux/game/Agent/do_dynamics_havok.c) 5,553 | [`0x100a93a54`](../../mac/game/Agent/do_dynamics_havok.c) 16,205 | [`0x4cd9c0`](../../windows/game/Agent/do_dynamics_havok.c) 3,790 |
| `do_dynamics_with_agents(rglCapsule&, rglVec3&, float&, rglVec2, rglMatrix_frame&, rglVec3&, bool&)` | [`0x10c6750`](../../linux/game/Agent/do_dynamics_with_agents.c) 6,749 |  | [`0x4cc410`](../../windows/game/Agent/do_dynamics_with_agents.c) 5,547 |
| `do_predict_movement() const` | [`0x1090340`](../../linux/game/Agent/do_predict_movement.c) 59 |  |  |
| `do_single_step_move(float const&, bool const&)` | [`0x10cb230`](../../linux/game/Agent/do_single_step_move.c) 173 | [`0x100a9381c`](../../mac/game/Agent/do_single_step_move.c) 568 | [`0x4d30b0`](../../windows/game/Agent/do_single_step_move.c) 202 |
| `drop_item(int const&, int const&)` | [`0x10b5a90`](../../linux/game/Agent/drop_item.c) 1,723 | [`0x100a879f8`](../../mac/game/Agent/drop_item.c) 767 | [`0x4d45f0`](../../windows/game/Agent/drop_item.c) 571 |
| `drop_item_aux(int const&, float const&)` | [`0x10b5490`](../../linux/game/Agent/drop_item_aux.c) 1,494 | [`0x100a876c2`](../../mac/game/Agent/drop_item_aux.c) 822 | [`0x4d4370`](../../windows/game/Agent/drop_item_aux.c) 626 |
| `end_rag_doll(bool)` | [`0x10b7680`](../../linux/game/Agent/end_rag_doll.c) 553 | [`0x100aa86d0`](../../mac/game/Agent/end_rag_doll.c) 272 | [`0x4d5010`](../../windows/game/Agent/end_rag_doll.c) 255 |
| `enemies_sighted()` | [`0x107ff60`](../../linux/game/Agent/enemies_sighted.c) 249 |  | [`0x4bee10`](../../windows/game/Agent/enemies_sighted.c) 267 |
| `equip_next_weapon(int)` | [`0x10ac760`](../../linux/game/Agent/equip_next_weapon.c) 828 | [`0x100a86bde`](../../mac/game/Agent/equip_next_weapon.c) 469 | [`0x4d8b10`](../../windows/game/Agent/equip_next_weapon.c) 457 |
| `fade_out_entity()` | [`0x10b78b0`](../../linux/game/Agent/fade_out_entity.c) 865 | [`0x100aa7988`](../../mac/game/Agent/fade_out_entity.c) 496 | [`0x4d4830`](../../windows/game/Agent/fade_out_entity.c) 227 |
| `fill_agent_cache()` | [`0x107f760`](../../linux/game/Agent/fill_agent_cache.c) 749 | [`0x100a70f74`](../../mac/game/Agent/fill_agent_cache.c) 597 | [`0x4b5fc0`](../../windows/game/Agent/fill_agent_cache.c) 445 |
| `fill_blow_kill_info(Blow&) const` | [`0x108d3f0`](../../linux/game/Agent/fill_blow_kill_info.c) 708 | [`0x100a8d26a`](../../mac/game/Agent/fill_blow_kill_info.c) 506 | [`0x4a9340`](../../windows/game/Agent/fill_blow_kill_info.c) 724 |
| `fix_movement_flags_for_allies_nearby()` | [`0x10884c0`](../../linux/game/Agent/fix_movement_flags_for_allies_nearby.c) 957 |  |  |
| `get_agent_current_shape(bool)` | [`0x10a0bf0`](../../linux/game/Agent/get_agent_current_shape.c) 769 |  | [`0x4ac3d0`](../../windows/game/Agent/get_agent_current_shape.c) 1,120 |
| `get_agent_targeting_origin() const` | [`0x10a43f0`](../../linux/game/Agent/get_agent_targeting_origin.c) 1,475 |  |  |
| `get_ai_eye(rglVec3&, rglVec3&) const` | [`0x107df90`](../../linux/game/Agent/get_ai_eye.c) 1,714 |  | [`0x4adb30`](../../windows/game/Agent/get_ai_eye.c) 393 |
| `get_ai_face()` | [`0x1090530`](../../linux/game/Agent/get_ai_face.c) 1,165 | [`0x100a71c60`](../../mac/game/Agent/get_ai_face.c) 457 | [`0x4b27b0`](../../windows/game/Agent/get_ai_face.c) 442 |
| `get_ai_input(float, Control_rec&)` | [`0x109cdf0`](../../linux/game/Agent/get_ai_input.c) 1,045 |  | [`0x4c3330`](../../windows/game/Agent/get_ai_input.c) 760 |
| `get_ammo_info(int, int&, int&, int&) const` | [`0x1089fd0`](../../linux/game/Agent/get_ammo_info.c) 1,212 | [`0x100a74e98`](../../mac/game/Agent/get_ammo_info.c) 640 | [`0x4a39d0`](../../windows/game/Agent/get_ammo_info.c) 525 |
| `get_anim_difference_with_current(Anim_rec const&, float const&, int const&, int const&)` | [`0x1095310`](../../linux/game/Agent/get_anim_difference_with_current.c) 1,959 |  |  |
| `get_attack_action(int const&, int const&, int&, int&) const` | [`0x1087880`](../../linux/game/Agent/get_attack_action.c) 365 |  | [`0x4a86d0`](../../windows/game/Agent/get_attack_action.c) 442 |
| `get_attack_action_info(int const&, int&, int&)` | [`0x1005a30`](../../linux/game/Agent/get_attack_action_info.c) 126 | [`0x1009ba3ae`](../../mac/game/Agent/get_attack_action_info.c) 141 | [`0x46ce50`](../../windows/game/Agent/get_attack_action_info.c) 194 |
| `get_attack_action_melee(int, int, int&, int&) const` | [`0x1086cd0`](../../linux/game/Agent/get_attack_action_melee.c) 968 | [`0x100a8c55e`](../../mac/game/Agent/get_attack_action_melee.c) 1,315 | [`0x4a7f10`](../../windows/game/Agent/get_attack_action_melee.c) 1,341 |
| `get_attack_blocked_action(int)` | [`0x10d5ff0`](../../linux/game/Agent/get_attack_blocked_action.c) 446 | [`0x100a8d8d4`](../../mac/game/Agent/get_attack_blocked_action.c) 584 | [`0x4a1a70`](../../windows/game/Agent/get_attack_blocked_action.c) 217 |
| `get_attack_dir(int) const` | [`0x10880e0`](../../linux/game/Agent/get_attack_dir.c) 941 | [`0x100a824a0`](../../mac/game/Agent/get_attack_dir.c) 820 | [`0x4b0420`](../../windows/game/Agent/get_attack_dir.c) 1,272 |
| `get_attacker_agent() const` | [`0x1085970`](../../linux/game/Agent/get_attacker_agent.c) 837 |  | [`0x4afe20`](../../windows/game/Agent/get_attacker_agent.c) 671 |
| `get_body_capsule(rglCapsule&) const` | [`0x1082d90`](../../linux/game/Agent/get_body_capsule.c) 1,016 | [`0x100a865c8`](../../mac/game/Agent/get_body_capsule.c) 533 | [`0x4a26b0`](../../windows/game/Agent/get_body_capsule.c) 729 |
| `get_bone_rotation_to_pose(int const&, Anim_rec const&, float const&)` | [`0x1094c50`](../../linux/game/Agent/get_bone_rotation_to_pose.c) 1,704 |  |  |
| `get_class() const` | [`0x1096ca0`](../../linux/game/Agent/get_class.c) 17 |  |  |
| `get_current_velocity_vec() const` | [`0x10812f0`](../../linux/game/Agent/get_current_velocity_vec.c) 333 |  | [`0x4a6e10`](../../windows/game/Agent/get_current_velocity_vec.c) 239 |
| `get_currently_being_used_item_id() const` | [`0x10a19f0`](../../linux/game/Agent/get_currently_being_used_item_id.c) 4 |  | [`0x49f2b0`](../../windows/game/Agent/get_currently_being_used_item_id.c) 4 ? |
| `get_death_animation(int const&)` | [`0x1094a50`](../../linux/game/Agent/get_death_animation.c) 463 |  | [`0x4b3b90`](../../windows/game/Agent/get_death_animation.c) 497 |
| `get_default_class() const` | [`0x1096c50`](../../linux/game/Agent/get_default_class.c) 67 |  | [`0x49f0d0`](../../windows/game/Agent/get_default_class.c) 70 ? |
| `get_defend_action(int const&, int&, int&) const` | [`0x1087a30`](../../linux/game/Agent/get_defend_action.c) 611 | [`0x100a8ca82`](../../mac/game/Agent/get_defend_action.c) 520 | [`0x4a8890`](../../windows/game/Agent/get_defend_action.c) 675 |
| `get_defend_action_info(int const&, int&, int&)` | [`0x1005ad0`](../../linux/game/Agent/get_defend_action_info.c) 227 | [`0x1009b962a`](../../mac/game/Agent/get_defend_action_info.c) 164 | [`0x46cfd0`](../../windows/game/Agent/get_defend_action_info.c) 250 |
| `get_defend_movement_flag(int const&) const` | [`0x109e570`](../../linux/game/Agent/get_defend_movement_flag.c) 333 | [`0x100a8d55e`](../../mac/game/Agent/get_defend_movement_flag.c) 885 | [`0x4b5170`](../../windows/game/Agent/get_defend_movement_flag.c) 339 |
| `get_dir_with_aim_error(rglVec3, float)` | [`0x108d700`](../../linux/game/Agent/get_dir_with_aim_error.c) 1,638 |  | [`0x4a9620`](../../windows/game/Agent/get_dir_with_aim_error.c) 589 |
| `get_eye_height() const` | [`0x1082a90`](../../linux/game/Agent/get_eye_height.c) 29 |  |  |
| `get_force_weapon_type(bool*, bool*)` | [`0x107f300`](../../linux/game/Agent/get_force_weapon_type.c) 47 |  |  |
| `get_formation_pos(rglVec3&) const` | [`0x107eb30`](../../linux/game/Agent/get_formation_pos.c) 504 | [`0x100a718e2`](../../mac/game/Agent/get_formation_pos.c) 410 | [`0x4a6990`](../../windows/game/Agent/get_formation_pos.c) 581 |
| `get_ground_height_at(rglVec3 const&, float&, rglQuad*&)` | [`0x1082a80`](../../linux/game/Agent/get_ground_height_at.c) 15 |  | [`0x4a6fc0`](../../windows/game/Agent/get_ground_height_at.c) 12 |
| `get_hand_mode() const` | [`0x1086c30`](../../linux/game/Agent/get_hand_mode.c) 144 | [`0x100a888bc`](../../mac/game/Agent/get_hand_mode.c) 156 | [`0x4a79e0`](../../windows/game/Agent/get_hand_mode.c) 265 |
| `get_horse_to_mount()` | [`0x1083490`](../../linux/game/Agent/get_horse_to_mount.c) 896 |  | [`0x4aed10`](../../windows/game/Agent/get_horse_to_mount.c) 452 |
| `get_ideal_speed_human() const` | [`0x10862a0`](../../linux/game/Agent/get_ideal_speed_human.c) 2,373 |  | [`0x4a6fd0`](../../windows/game/Agent/get_ideal_speed_human.c) 2,576 |
| `get_immediate_enemy() const` | [`0x10856e0`](../../linux/game/Agent/get_immediate_enemy.c) 637 | [`0x100a829b2`](../../mac/game/Agent/get_immediate_enemy.c) 509 | [`0x4afc40`](../../windows/game/Agent/get_immediate_enemy.c) 465 |
| `get_number_of_enemies_following()` | [`0x107f650`](../../linux/game/Agent/get_number_of_enemies_following.c) 253 |  | [`0x4b5cc0`](../../windows/game/Agent/get_number_of_enemies_following.c) 204 |
| `get_quick_body_obj_space(rglCapsule&)` | [`0x1082ac0`](../../linux/game/Agent/get_quick_body_obj_space.c) 688 | [`0x100a86016`](../../mac/game/Agent/get_quick_body_obj_space.c) 437 | [`0x4a2340`](../../windows/game/Agent/get_quick_body_obj_space.c) 867 |
| `get_reload_action(Item_kind const&)` | [`0x1085d10`](../../linux/game/Agent/get_reload_action.c) 319 |  | [`0x4a3740`](../../windows/game/Agent/get_reload_action.c) 329 |
| `get_shield_info(int, int&, int&) const` | [`0x1089ee0`](../../linux/game/Agent/get_shield_info.c) 187 |  | [`0x4a3960`](../../windows/game/Agent/get_shield_info.c) 103 |
| `get_shield_on_back() const` | [`0x10846c0`](../../linux/game/Agent/get_shield_on_back.c) 102 |  | [`0x4a2c80`](../../windows/game/Agent/get_shield_on_back.c) 137 |
| `get_shoot_speed() const` | [`0x10888a0`](../../linux/game/Agent/get_shoot_speed.c) 1,695 | [`0x100a6f846`](../../mac/game/Agent/get_shoot_speed.c) 541 | [`0x4a8b40`](../../windows/game/Agent/get_shoot_speed.c) 562 |
| `get_straight_velocity(rglVec2&) const` | [`0x1084c20`](../../linux/game/Agent/get_straight_velocity.c) 880 |  | [`0x4a3260`](../../windows/game/Agent/get_straight_velocity.c) 687 |
| `get_striked_action(int)` | [`0x10940f0`](../../linux/game/Agent/get_striked_action.c) 902 | [`0x100aa36b8`](../../mac/game/Agent/get_striked_action.c) 710 | [`0x4b36b0`](../../windows/game/Agent/get_striked_action.c) 1,117 |
| `get_total_ammo()` | [`0x108b100`](../../linux/game/Agent/get_total_ammo.c) 207 |  | [`0x4a3be0`](../../windows/game/Agent/get_total_ammo.c) 177 |
| `get_weapon_item(int) const` | [`0x1086210`](../../linux/game/Agent/get_weapon_item.c) 133 | [`0x100a6fa64`](../../mac/game/Agent/get_weapon_item.c) 125 | [`0x4a38d0`](../../windows/game/Agent/get_weapon_item.c) 130 |
| `get_weapon_item_props(int) const` | [`0x108b340`](../../linux/game/Agent/get_weapon_item_props.c) 35 |  |  |
| `get_weapon_item_ref(int)` | [`0x1086200`](../../linux/game/Agent/get_weapon_item_ref.2.c) 2 |  |  |
| `get_weapon_item_ref(int) const` | [`0x10861b0`](../../linux/game/Agent/get_weapon_item_ref.c) 64 |  | [`0x4a3890`](../../windows/game/Agent/get_weapon_item_ref.c) 52 |
| `get_weapon_mode_rating(int, float, bool, bool, bool&) const` | [`0x10a1740`](../../linux/game/Agent/get_weapon_mode_rating.c) 674 | [`0x100a74516`](../../mac/game/Agent/get_weapon_mode_rating.c) 522 | [`0x4ad8f0`](../../windows/game/Agent/get_weapon_mode_rating.c) 574 |
| `get_weapon_quality(Item const&, float, bool, bool) const` | [`0x10a1400`](../../linux/game/Agent/get_weapon_quality.c) 787 | [`0x100a74c42`](../../mac/game/Agent/get_weapon_quality.c) 598 | [`0x4a66d0`](../../windows/game/Agent/get_weapon_quality.c) 700 |
| `get_weapon_speed(int, bool) const` | [`0x108b370`](../../linux/game/Agent/get_weapon_speed.c) 1,044 | [`0x100a76bda`](../../mac/game/Agent/get_weapon_speed.c) 693 | [`0x4a9080`](../../windows/game/Agent/get_weapon_speed.c) 689 |
| `get_weapon_wield_index(int const&, bool const&) const` | [`0x1083830`](../../linux/game/Agent/get_weapon_wield_index.c) 323 | [`0x100a8698e`](../../mac/game/Agent/get_weapon_wield_index.c) 197 | [`0x4a2b90`](../../windows/game/Agent/get_weapon_wield_index.c) 234 |
| `get_wielded_item(int const&) const` | [`0x10a4310`](../../linux/game/Agent/get_wielded_item.c) 11 |  | [`0x49f2c0`](../../windows/game/Agent/get_wielded_item.c) 16 ? |
| `handle_aiming_error()` | [`0x108b7b0`](../../linux/game/Agent/handle_aiming_error.c) 5,313 |  | [`0x4b09e0`](../../windows/game/Agent/handle_aiming_error.c) 4,066 |
| `handle_blows(float)` | [`0x10a49d0`](../../linux/game/Agent/handle_blows.c) 13,561 | [`0x100a9e160`](../../mac/game/Agent/handle_blows.c) 12,438 | [`0x4c0920`](../../windows/game/Agent/handle_blows.c) 9,870 |
| `handle_body_rotation_horseback(float const&)` | [`0x108d350`](../../linux/game/Agent/handle_body_rotation_horseback.c) 151 |  | [`0x4b8ea0`](../../windows/game/Agent/handle_body_rotation_horseback.c) 146 |
| `handle_channel_progress()` | [`0x108f4e0`](../../linux/game/Agent/handle_channel_progress.c) 3,636 |  | [`0x4b9d40`](../../windows/game/Agent/handle_channel_progress.c) 2,150 |
| `handle_combat_actions(float const&)` | [`0x10b2400`](../../linux/game/Agent/handle_combat_actions.c) 1,227 |  | [`0x4d2d40`](../../windows/game/Agent/handle_combat_actions.c) 872 |
| `handle_combat_actions_defend()` | [`0x109e8a0`](../../linux/game/Agent/handle_combat_actions_defend.c) 1,848 |  | [`0x4b96c0`](../../windows/game/Agent/handle_combat_actions_defend.c) 1,661 |
| `handle_combat_actions_melee(float const&)` | [`0x1099f40`](../../linux/game/Agent/handle_combat_actions_melee.c) 6,587 | [`0x100a8e96c`](../../mac/game/Agent/handle_combat_actions_melee.c) 17,005 | [`0x4bfa90`](../../windows/game/Agent/handle_combat_actions_melee.c) 3,713 |
| `handle_combat_actions_melee_client(float const&)` | [`0x109bd10`](../../linux/game/Agent/handle_combat_actions_melee_client.c) 281 |  | [`0x4b1f60`](../../windows/game/Agent/handle_combat_actions_melee_client.c) 238 |
| `handle_combat_actions_ranged(float const&)` | [`0x10b06f0`](../../linux/game/Agent/handle_combat_actions_ranged.c) 7,310 |  | [`0x4d1830`](../../windows/game/Agent/handle_combat_actions_ranged.c) 5,377 |
| `handle_couched_lance_readiness(float const&)` | [`0x1085020`](../../linux/game/Agent/handle_couched_lance_readiness.c) 537 | [`0x100a8c3b6`](../../mac/game/Agent/handle_couched_lance_readiness.c) 423 | [`0x4a7ce0`](../../windows/game/Agent/handle_couched_lance_readiness.c) 467 |
| `handle_kick_land()` | [`0x10cb2f0`](../../linux/game/Agent/handle_kick_land.c) 1,946 |  | [`0x4b8f40`](../../windows/game/Agent/handle_kick_land.c) 1,555 |
| `handle_movement_actions(float const&, bool const&)` | [`0x10acfb0`](../../linux/game/Agent/handle_movement_actions.c) 10,948 | [`0x100a88fa6`](../../mac/game/Agent/handle_movement_actions.c) 12,183 | [`0x4cef90`](../../windows/game/Agent/handle_movement_actions.c) 7,544 |
| `handle_order_actions()` | [`0x10b4550`](../../linux/game/Agent/handle_order_actions.c) 3,667 |  | [`0x4c3af0`](../../windows/game/Agent/handle_order_actions.c) 2,393 |
| `handle_pushes()` | [`0x109bee0`](../../linux/game/Agent/handle_pushes.c) 30 |  |  |
| `handle_turning(float const&)` | [`0x108f0b0`](../../linux/game/Agent/handle_turning.c) 598 | [`0x100a8bf70`](../../mac/game/Agent/handle_turning.c) 309 | [`0x4a7af0`](../../windows/game/Agent/handle_turning.c) 485 |
| `has_shield() const` | [`0x10a13b0`](../../linux/game/Agent/has_shield.c) 70 |  | [`0x4a51f0`](../../windows/game/Agent/has_shield.c) 64 |
| `hide_head()` | [`0x109c4a0`](../../linux/game/Agent/hide_head.c) 199 |  | [`0x4a4870`](../../windows/game/Agent/hide_head.c) 195 |
| `integrate_velocity(float const&)` | [`0x108f330`](../../linux/game/Agent/integrate_velocity.c) 132 |  | [`0x4a4240`](../../windows/game/Agent/integrate_velocity.c) 139 |
| `is_attack_blocked_action(int const&) const` | [`0x10860e0`](../../linux/game/Agent/is_attack_blocked_action.c) 105 |  |  |
| `is_attack_parried_action(int const&) const` | [`0x1086070`](../../linux/game/Agent/is_attack_parried_action.c) 105 | [`0x100a827d4`](../../mac/game/Agent/is_attack_parried_action.c) 100 |  |
| `is_attack_ready_action(int const&) const` | [`0x1085e90`](../../linux/game/Agent/is_attack_ready_action.c) 248 |  |  |
| `is_attack_ready_left_action(int const&) const` | [`0x1085fb0`](../../linux/game/Agent/is_attack_ready_left_action.c) 55 |  |  |
| `is_attack_ready_right_action(int const&) const` | [`0x1085ff0`](../../linux/game/Agent/is_attack_ready_right_action.c) 55 |  |  |
| `is_attack_ready_up_action(int const&) const` | [`0x1086030`](../../linux/game/Agent/is_attack_ready_up_action.c) 48 |  |  |
| `is_charging() const` | [`0x10831c0`](../../linux/game/Agent/is_charging.c) 94 | [`0x100a7c200`](../../mac/game/Agent/is_charging.c) 116 | [`0x4a2990`](../../windows/game/Agent/is_charging.c) 125 |
| `is_defend_action(int const&) const` | [`0x1086150`](../../linux/game/Agent/is_defend_action.c) 28 |  | [`0x49edc0`](../../windows/game/Agent/is_defend_action.c) 41 |
| `is_enemy(Agent const&) const` | [`0x107f4a0`](../../linux/game/Agent/is_enemy.c) 405 | [`0x100a6fb64`](../../mac/game/Agent/is_enemy.c) 329 | [`0x4adcc0`](../../windows/game/Agent/is_enemy.c) 407 |
| `is_friend(Agent const&) const` | [`0x107fa60`](../../linux/game/Agent/is_friend.c) 405 | [`0x100a738a4`](../../mac/game/Agent/is_friend.c) 329 | [`0x4ade60`](../../windows/game/Agent/is_friend.c) 407 |
| `is_musket_ready_action(int const&) const` | [`0x1086180`](../../linux/game/Agent/is_musket_ready_action.c) 36 |  |  |
| `is_neutral(Agent const&) const` | [`0x107fc10`](../../linux/game/Agent/is_neutral.c) 40 |  | [`0x4ae000`](../../windows/game/Agent/is_neutral.c) 47 |
| `is_updated_by_server(int const&)` | [`0x109bf30`](../../linux/game/Agent/is_updated_by_server.c) 35 |  |  |
| `issue_order(int)` | [`0x109c160`](../../linux/game/Agent/issue_order.c) 504 | [`0x100a88f0a`](../../mac/game/Agent/issue_order.c) 155 | [`0x4a4720`](../../windows/game/Agent/issue_order.c) 122 |
| `leave_items_to_ground()` | [`0x10b61a0`](../../linux/game/Agent/leave_items_to_ground.c) 5,272 | [`0x100aa7c9a`](../../mac/game/Agent/leave_items_to_ground.c) 2,116 | [`0x4d4920`](../../windows/game/Agent/leave_items_to_ground.c) 1,770 |
| `make_hands_parallel_to_ground()` | [`0x1091e00`](../../linux/game/Agent/make_hands_parallel_to_ground.c) 6,225 | [`0x100a859a6`](../../mac/game/Agent/make_hands_parallel_to_ground.c) 1,648 | [`0x4b2970`](../../windows/game/Agent/make_hands_parallel_to_ground.c) 1,760 |
| `make_sound(bool const&, int const&, int const&, float const&)` | [`0x1080c80`](../../linux/game/Agent/make_sound.c) 362 | [`0x100a83840`](../../mac/game/Agent/make_sound.c) 308 | [`0x4b7730`](../../windows/game/Agent/make_sound.c) 295 |
| `make_splash_sound(float)` | [`0x10811b0`](../../linux/game/Agent/make_splash_sound.c) 305 |  | [`0x4a2260`](../../windows/game/Agent/make_splash_sound.c) 219 |
| `make_voice(bool const&, int const&)` | [`0x1081000`](../../linux/game/Agent/make_voice.c) 101 | [`0x100a77872`](../../mac/game/Agent/make_voice.c) 76 | [`0x4b7860`](../../windows/game/Agent/make_voice.c) 69 |
| `make_voice_sound(bool const&, int const&, bool)` | [`0x1080df0`](../../linux/game/Agent/make_voice_sound.c) 501 | [`0x100a778be`](../../mac/game/Agent/make_voice_sound.c) 394 | [`0x4ae5c0`](../../windows/game/Agent/make_voice_sound.c) 356 |
| `match_move_dir_with_look_dir(float)` | [`0x1083230`](../../linux/game/Agent/match_move_dir_with_look_dir.c) 593 | [`0x100a867fe`](../../mac/game/Agent/match_move_dir_with_look_dir.c) 400 | [`0x4a2a10`](../../windows/game/Agent/match_move_dir_with_look_dir.c) 381 |
| `move_speed() const` | [`0x1084760`](../../linux/game/Agent/move_speed.c) 101 |  |  |
| `play_sound(bool const&, int, bool const&, int const&, int const&, rglVec3 const&, float const&)` | [`0x1080500`](../../linux/game/Agent/play_sound.c) 1,277 | [`0x100a77a48`](../../mac/game/Agent/play_sound.c) 1,291 | [`0x4ae030`](../../windows/game/Agent/play_sound.c) 1,418 |
| `player_attack_dir(int) const` | [`0x10872f0`](../../linux/game/Agent/player_attack_dir.c) 1,370 | [`0x100a82bb0`](../../mac/game/Agent/player_attack_dir.c) 1,039 | [`0x4b00d0`](../../windows/game/Agent/player_attack_dir.c) 847 |
| `process_ai_path(bool const&)` | [`0x1091de0`](../../linux/game/Agent/process_ai_path.c) 26 |  |  |
| `ragdoll_recursive_add_force(rglVec3 const&, int const&, int const&)` | [`0x10cdba0`](../../linux/game/Agent/ragdoll_recursive_add_force.c) 528 |  | [`0x4a4400`](../../windows/game/Agent/ragdoll_recursive_add_force.c) 473 |
| `readjust_position_delta(float const&)` | [`0x108f3c0`](../../linux/game/Agent/readjust_position_delta.c) 270 |  | [`0x4a42d0`](../../windows/game/Agent/readjust_position_delta.c) 299 |
| `received_hit()` | [`0x10d6220`](../../linux/game/Agent/received_hit.c) 83 | [`0x100a82450`](../../mac/game/Agent/received_hit.c) 80 |  |
| `reduce_couched_lance_readiness(float const&)` | [`0x1085260`](../../linux/game/Agent/reduce_couched_lance_readiness.c) 27 |  |  |
| `refill_ammo(int)` | [`0x108b1d0`](../../linux/game/Agent/refill_ammo.c) 358 |  | [`0x4a8fb0`](../../windows/game/Agent/refill_ammo.c) 197 ? |
| `refresh_label()` | [`0x1096fe0`](../../linux/game/Agent/refresh_label.c) 2 |  |  |
| `refresh_label_banner()` | [`0x1096ff0`](../../linux/game/Agent/refresh_label_banner.c) 1,055 | [`0x100a861cc`](../../mac/game/Agent/refresh_label_banner.c) 1,020 | [`0x4b44d0`](../../windows/game/Agent/refresh_label_banner.c) 784 |
| `refresh_meshes_and_encumbrance()` | [`0x109c570`](../../linux/game/Agent/refresh_meshes_and_encumbrance.c) 1,098 | [`0x100aa1308`](../../mac/game/Agent/refresh_meshes_and_encumbrance.c) 201 | [`0x4b4a20`](../../windows/game/Agent/refresh_meshes_and_encumbrance.c) 256 |
| `register_blow(Blow&, bool const&)` | [`0x1094080`](../../linux/game/Agent/register_blow.c) 101 | [`0x100a92de2`](../../mac/game/Agent/register_blow.c) 107 | [`0x4bb290`](../../windows/game/Agent/register_blow.c) 118 |
| `register_parry(Blow const&, Attack_rec const&, int const&, float const&)` | [`0x1099a00`](../../linux/game/Agent/register_parry.c) 1,237 |  | [`0x49e8c0`](../../windows/game/Agent/register_parry.c) 500 |
| `reset_sword_motion_blur()` | [`0xee1f80`](../../linux/game/Agent/reset_sword_motion_blur.c) 225 | [`0x1009ba336`](../../mac/game/Agent/reset_sword_motion_blur.c) 119 | [`0x479b00`](../../windows/game/Agent/reset_sword_motion_blur.c) 159 |
| `sample_simulation_params(float const&)` | [`0x109bf10`](../../linux/game/Agent/sample_simulation_params.c) 20 |  |  |
| `select_action_alternative(int)` | [`0x1096a20`](../../linux/game/Agent/select_action_alternative.c) 530 | [`0x100aa8906`](../../mac/game/Agent/select_action_alternative.c) 535 |  |
| `select_agent(unsigned int, float)` | [`0x1080060`](../../linux/game/Agent/select_agent.c) 786 | [`0x100a78164`](../../mac/game/Agent/select_agent.c) 582 | [`0x4bf040`](../../windows/game/Agent/select_agent.c) 465 |
| `select_and_set_destination(rglVec3 const&, float const&)` | [`0x1090b90`](../../linux/game/Agent/select_and_set_destination.c) 1,302 | [`0x100a726cc`](../../mac/game/Agent/select_and_set_destination.c) 533 | [`0x4b6f50`](../../windows/game/Agent/select_and_set_destination.c) 571 |
| `select_and_set_destination_with_limit(rglVec3 const&, float const&, rglAI_mesh_face*, int const&)` | [`0x10b8a60`](../../linux/game/Agent/select_and_set_destination_with_limit.c) 1,710 | [`0x100a71e2a`](../../mac/game/Agent/select_and_set_destination_with_limit.c) 2,210 | [`0x4c51f0`](../../windows/game/Agent/select_and_set_destination_with_limit.c) 383 |
| `select_and_set_formation_pos(rglVec3 const&, float const&)` | [`0x10b9130`](../../linux/game/Agent/select_and_set_formation_pos.c) 216 | [`0x100a71b9e`](../../mac/game/Agent/select_and_set_formation_pos.c) 193 | [`0x4c5370`](../../windows/game/Agent/select_and_set_formation_pos.c) 202 |
| `select_destination(rglVec3&, rglQuad*&, rglVec3 const&, float const&)` | [`0x107eed0`](../../linux/game/Agent/select_destination.c) 436 |  | [`0x5a0320`](../../windows/game/Agent/select_destination.c) 138 ? |
| `select_melee_target()` | [`0x1087cd0`](../../linux/game/Agent/select_melee_target.c) 1,011 | [`0x100a711ca`](../../mac/game/Agent/select_melee_target.c) 997 | [`0x4b6190`](../../windows/game/Agent/select_melee_target.c) 1,223 |
| `select_nearest_cached_enemy()` | [`0x107ed30`](../../linux/game/Agent/select_nearest_cached_enemy.c) 396 | [`0x100a783aa`](../../mac/game/Agent/select_nearest_cached_enemy.c) 258 | [`0x4a6be0`](../../windows/game/Agent/select_nearest_cached_enemy.c) 328 |
| `select_ranged_target()` | [`0x1089910`](../../linux/game/Agent/select_ranged_target.c) 1,422 | [`0x100a728e2`](../../mac/game/Agent/select_ranged_target.c) 1,185 | [`0x4bf220`](../../windows/game/Agent/select_ranged_target.c) 1,447 |
| `set_action_channel(int const&, int const&)` | [`0x1097430`](../../linux/game/Agent/set_action_channel.c) 2,223 | [`0x100a764e6`](../../mac/game/Agent/set_action_channel.c) 1,779 | [`0x4abb90`](../../windows/game/Agent/set_action_channel.c) 1,641 |
| `set_ai_move_mode_hold()` | [`0x107f2d0`](../../linux/game/Agent/set_ai_move_mode_hold.c) 48 |  |  |
| `set_ai_move_target_agent(int)` | [`0x1091630`](../../linux/game/Agent/set_ai_move_target_agent.c) 706 | [`0x100a784ac`](../../mac/game/Agent/set_ai_move_target_agent.c) 609 | [`0x4b6ac0`](../../windows/game/Agent/set_ai_move_target_agent.c) 718 |
| `set_ai_move_target_point(rglVec3 const&, rglAI_mesh_face*)` | [`0x10909d0`](../../linux/game/Agent/set_ai_move_target_point.c) 433 | [`0x100a73aaa`](../../mac/game/Agent/set_ai_move_target_point.c) 356 | [`0x4b6d90`](../../windows/game/Agent/set_ai_move_target_point.c) 445 |
| `set_aisb(int)` | [`0x10b3820`](../../linux/game/Agent/set_aisb.c) 305 | [`0x100a71a7c`](../../mac/game/Agent/set_aisb.c) 289 | [`0x4d5320`](../../windows/game/Agent/set_aisb.c) 273 |
| `set_ammo(int const&, int const&)` | [`0x108a980`](../../linux/game/Agent/set_ammo.c) 1,422 |  | [`0x4a8d80`](../../windows/game/Agent/set_ammo.c) 548 |
| `set_currently_being_used_item_id(int const&)` | [`0x10a1a00`](../../linux/game/Agent/set_currently_being_used_item_id.c) 277 | [`0x100a9dfd0`](../../mac/game/Agent/set_currently_being_used_item_id.c) 399 | [`0x4b5580`](../../windows/game/Agent/set_currently_being_used_item_id.c) 322 |
| `set_foot_action_for_client()` | [`0x1099890`](../../linux/game/Agent/set_foot_action_for_client.c) 348 |  | [`0x4b8e00`](../../windows/game/Agent/set_foot_action_for_client.c) 145 |
| `set_group_no_client(int const&)` | [`0x109e4c0`](../../linux/game/Agent/set_group_no_client.c) 9 |  |  |
| `set_hit_points(float const&)` | [`0x1094540`](../../linux/game/Agent/set_hit_points.c) 33 |  | [`0x49ee40`](../../windows/game/Agent/set_hit_points.c) 68 |
| `set_hit_points_client(int const&)` | [`0x109e490`](../../linux/game/Agent/set_hit_points_client.c) 37 |  |  |
| `set_horse_agent_id_client(int const&, int const&, int const&, int const&)` | [`0x109de10`](../../linux/game/Agent/set_horse_agent_id_client.c) 1,609 |  | [`0x4b4f70`](../../windows/game/Agent/set_horse_agent_id_client.c) 500 |
| `set_human_ride_animation()` | [`0x1098690`](../../linux/game/Agent/set_human_ride_animation.c) 577 | [`0x100a88bd8`](../../mac/game/Agent/set_human_ride_animation.c) 628 | [`0x4af750`](../../windows/game/Agent/set_human_ride_animation.c) 632 |
| `set_human_walk_animation(rglVec2 const&, float const&)` | [`0x1098c60`](../../linux/game/Agent/set_human_walk_animation.c) 3,042 | [`0x100a87d28`](../../mac/game/Agent/set_human_walk_animation.c) 2,964 | [`0x4b7cf0`](../../windows/game/Agent/set_human_walk_animation.c) 4,368 |
| `set_item_0_id_client(int const&)` | [`0x10b3b80`](../../linux/game/Agent/set_item_0_id_client.c) 67 |  |  |
| `set_item_0_item_flags_client(int const&)` | [`0x10b4410`](../../linux/game/Agent/set_item_0_item_flags_client.c) 67 |  |  |
| `set_item_1_id_client(int const&)` | [`0x10b3bd0`](../../linux/game/Agent/set_item_1_id_client.c) 67 |  |  |
| `set_item_1_item_flags_client(int const&)` | [`0x10b4460`](../../linux/game/Agent/set_item_1_item_flags_client.c) 67 |  |  |
| `set_item_2_id_client(int const&)` | [`0x10b3c20`](../../linux/game/Agent/set_item_2_id_client.c) 67 |  | [`0x4d5150`](../../windows/game/Agent/set_item_2_id_client.c) 28 |
| `set_item_2_item_flags_client(int const&)` | [`0x10b44b0`](../../linux/game/Agent/set_item_2_item_flags_client.c) 67 |  | [`0x4d51d0`](../../windows/game/Agent/set_item_2_item_flags_client.c) 28 |
| `set_item_3_id_client(int const&)` | [`0x10b3c70`](../../linux/game/Agent/set_item_3_id_client.c) 67 |  | [`0x4d5170`](../../windows/game/Agent/set_item_3_id_client.c) 28 |
| `set_item_3_item_flags_client(int const&)` | [`0x10b4500`](../../linux/game/Agent/set_item_3_item_flags_client.c) 67 |  | [`0x4d51f0`](../../windows/game/Agent/set_item_3_item_flags_client.c) 28 |
| `set_item_alternative_usage_0_client(int const&)` | [`0x10b3fa0`](../../linux/game/Agent/set_item_alternative_usage_0_client.c) 67 |  |  |
| `set_item_alternative_usage_1_client(int const&)` | [`0x10b3ff0`](../../linux/game/Agent/set_item_alternative_usage_1_client.c) 67 |  |  |
| `set_item_alternative_usage_2_client(int const&)` | [`0x10b4040`](../../linux/game/Agent/set_item_alternative_usage_2_client.c) 67 |  | [`0x4d3690`](../../windows/game/Agent/set_item_alternative_usage_2_client.c) 28 |
| `set_item_alternative_usage_3_client(int const&)` | [`0x10b4090`](../../linux/game/Agent/set_item_alternative_usage_3_client.c) 67 |  | [`0x4d36b0`](../../windows/game/Agent/set_item_alternative_usage_3_client.c) 28 |
| `set_item_alternative_usage_client(int const&, int const&)` | [`0x10b3cc0`](../../linux/game/Agent/set_item_alternative_usage_client.c) 702 | [`0x100aa9e48`](../../mac/game/Agent/set_item_alternative_usage_client.c) 530 | [`0x4d33c0`](../../windows/game/Agent/set_item_alternative_usage_client.c) 650 |
| `set_item_flags_aux(int const&, int const&)` | [`0x10b40e0`](../../linux/game/Agent/set_item_flags_aux.c) 773 | [`0x100aa96dc`](../../mac/game/Agent/set_item_flags_aux.c) 346 | [`0x4d3280`](../../windows/game/Agent/set_item_flags_aux.c) 305 |
| `set_item_id_aux(int const&, int const&)` | [`0x10b3970`](../../linux/game/Agent/set_item_id_aux.c) 488 | [`0x100aa95d2`](../../mac/game/Agent/set_item_id_aux.c) 265 | [`0x4d3180`](../../windows/game/Agent/set_item_id_aux.c) 252 |
| `set_look_dir_z_client(float const&)` | [`0x109d6c0`](../../linux/game/Agent/set_look_dir_z_client.c) 363 | [`0x1009ba11a`](../../mac/game/Agent/set_look_dir_z_client.c) 180 |  |
| `set_look_dir_z_server(float const&)` | [`0x109d580`](../../linux/game/Agent/set_look_dir_z_server.c) 303 |  |  |
| `set_look_dirf_client(float const&)` | [`0x109d220`](../../linux/game/Agent/set_look_dirf_client.c) 840 |  |  |
| `set_look_dirf_server(float const&)` | [`0x109caf0`](../../linux/game/Agent/set_look_dirf_server.c) 750 |  |  |
| `set_movement_dirf_client(float const&)` | [`0x109c9c0`](../../linux/game/Agent/set_movement_dirf_client.c) 289 |  | [`0x4ac2a0`](../../windows/game/Agent/set_movement_dirf_client.c) 174 |
| `set_movement_dirf_restricted(float const&, float const&)` | [`0x108eba0`](../../linux/game/Agent/set_movement_dirf_restricted.c) 1,229 | [`0x100a8c0a6`](../../mac/game/Agent/set_movement_dirf_restricted.c) 783 | [`0x4a3ca0`](../../windows/game/Agent/set_movement_dirf_restricted.c) 1,071 |
| `set_next_action_0_client(int const&)` | [`0x109dd70`](../../linux/game/Agent/set_next_action_0_client.c) 67 |  |  |
| `set_next_action_1_client(int const&)` | [`0x109ddc0`](../../linux/game/Agent/set_next_action_1_client.c) 67 |  |  |
| `set_next_action_client(int const&, int const&)` | [`0x109d840`](../../linux/game/Agent/set_next_action_client.c) 1,251 | [`0x100aa9a04`](../../mac/game/Agent/set_next_action_client.c) 1,091 | [`0x4b4b20`](../../windows/game/Agent/set_next_action_client.c) 1,100 |
| `set_position_client(rglVec3 const&)` | [`0x109bf60`](../../linux/game/Agent/set_position_client.c) 501 | [`0x100aa9836`](../../mac/game/Agent/set_position_client.c) 461 | [`0x4b47e0`](../../windows/game/Agent/set_position_client.c) 572 |
| `set_special_class(int const&)` | [`0x1096cc0`](../../linux/game/Agent/set_special_class.c) 160 | [`0x100a88e74`](../../mac/game/Agent/set_special_class.c) 149 | [`0x4a45f0`](../../windows/game/Agent/set_special_class.c) 190 |
| `set_stand_action()` | [`0x1098910`](../../linux/game/Agent/set_stand_action.c) 769 | [`0x100a88958`](../../mac/game/Agent/set_stand_action.c) 639 | [`0x4af9f0`](../../windows/game/Agent/set_stand_action.c) 582 |
| `set_weapon_mode(int, float, bool, bool)` | [`0x10b2980`](../../linux/game/Agent/set_weapon_mode.c) 1,679 | [`0x100a74720`](../../mac/game/Agent/set_weapon_mode.c) 1,313 | [`0x4d3740`](../../windows/game/Agent/set_weapon_mode.c) 1,381 |
| `set_wielded_item(int const&, int const&)` | [`0x10a3ef0`](../../linux/game/Agent/set_wielded_item.c) 1,041 | [`0x100a75140`](../../mac/game/Agent/set_wielded_item.c) 340 | [`0x4a5230`](../../windows/game/Agent/set_wielded_item.c) 245 |
| `setup_action_channels()` | [`0x1096c40`](../../linux/game/Agent/setup_action_channels.c) 2 |  |  |
| `setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&)` | [`0x1095ae0`](../../linux/game/Agent/setup_anim_parameters.c) 3,830 |  | [`0x4b3f50`](../../windows/game/Agent/setup_anim_parameters.c) 1,012 |
| `setup_rag_doll()` | [`0x10d0200`](../../linux/game/Agent/setup_rag_doll.c) 18,008 | [`0x100aa3b7a`](../../mac/game/Agent/setup_rag_doll.c) 15,360 | [`0x4a9d80`](../../windows/game/Agent/setup_rag_doll.c) 6,968 |
| `setup_sound_sample(int const&, bool const&)` | [`0x1080a30`](../../linux/game/Agent/setup_sound_sample.c) 552 | [`0x100a83642`](../../mac/game/Agent/setup_sound_sample.c) 509 | [`0x4b7570`](../../windows/game/Agent/setup_sound_sample.c) 445 |
| `sheath_weapons()` | [`0x10b2900`](../../linux/game/Agent/sheath_weapons.c) 118 | [`0x100a6018c`](../../mac/game/Agent/sheath_weapons.c) 84 |  |
| `shoot_missile()` | [`0x108e100`](../../linux/game/Agent/shoot_missile.c) 2,678 | [`0x100a8db1c`](../../mac/game/Agent/shoot_missile.c) 3,663 | [`0x4b2050`](../../windows/game/Agent/shoot_missile.c) 1,885 |
| `show_head()` | [`0x109c370`](../../linux/game/Agent/show_head.c) 199 | [`0x100aa8834`](../../mac/game/Agent/show_head.c) 209 | [`0x4a47a0`](../../windows/game/Agent/show_head.c) 195 |
| `start_parry_action(int)` | [`0x109e6d0`](../../linux/game/Agent/start_parry_action.c) 433 |  | [`0x4b9560`](../../windows/game/Agent/start_parry_action.c) 341 |
| `start_running_away(rglVec3 const&)` | [`0x10910c0`](../../linux/game/Agent/start_running_away.c) 1,362 | [`0x100a77166`](../../mac/game/Agent/start_running_away.c) 1,287 | [`0x4be6e0`](../../windows/game/Agent/start_running_away.c) 1,124 |
| `start_up(bool)` | [`0x10cf840`](../../linux/game/Agent/start_up.c) 2,451 | [`0x100a83f32`](../../mac/game/Agent/start_up.c) 1,087 | [`0x4d8660`](../../windows/game/Agent/start_up.c) 1,012 |
| `stop_running_away()` | [`0x10baba0`](../../linux/game/Agent/stop_running_away.c) 15 |  | [`0x4dc140`](../../windows/game/Agent/stop_running_away.c) 15 |
| `test_agent(int, unsigned int, float, float&)` | [`0x107fc40`](../../linux/game/Agent/test_agent.c) 755 | [`0x100a77f54`](../../mac/game/Agent/test_agent.c) 528 | [`0x4bec90`](../../windows/game/Agent/test_agent.c) 370 |
| `throw_kick()` | [`0xe99b50`](../../linux/game/Agent/throw_kick.c) 286 | [`0x100a12b46`](../../mac/game/Agent/throw_kick.c) 311 | [`0x46d160`](../../windows/game/Agent/throw_kick.c) 294 |
| `tick(float)` | [`0x10cbaa0`](../../linux/game/Agent/tick.c) 5,965 | [`0x100a981c2`](../../mac/game/Agent/tick.c) 23,879 | [`0x4db040`](../../windows/game/Agent/tick.c) 3,050 |
| `tick2()` | [`0x10d5220`](../../linux/game/Agent/tick2.c) 1,054 |  | [`0x4dbc30`](../../windows/game/Agent/tick2.c) 909 |
| `tick_action_channels(float)` | [`0x10a8870`](../../linux/game/Agent/tick_action_channels.c) 9,938 |  | [`0x4caad0`](../../windows/game/Agent/tick_action_channels.c) 6,460 |
| `tick_ai(float const&)` | [`0x10c6710`](../../linux/game/Agent/tick_ai.c) 52 |  |  |
| `try_equip_weapon(int const&)` | [`0x10ac680`](../../linux/game/Agent/try_equip_weapon.c) 209 | [`0x100a86a54`](../../mac/game/Agent/try_equip_weapon.c) 186 | [`0x4d8a60`](../../windows/game/Agent/try_equip_weapon.c) 172 |
| `update_cur_weapon_offset_for_lancer()` | [`0x10a8490`](../../linux/game/Agent/update_cur_weapon_offset_for_lancer.c) 949 |  | [`0x4ca8d0`](../../windows/game/Agent/update_cur_weapon_offset_for_lancer.c) 507 |
| `update_entity_parameters()` | [`0x10cddc0`](../../linux/game/Agent/update_entity_parameters.c) 6,689 | [`0x100a844ee`](../../mac/game/Agent/update_entity_parameters.c) 4,861 | [`0x4ba650`](../../windows/game/Agent/update_entity_parameters.c) 3,123 |
| `update_haptic_mode()` | [`0x1097d20`](../../linux/game/Agent/update_haptic_mode.c) 2,358 |  | [`0x4aeee0`](../../windows/game/Agent/update_haptic_mode.c) 2,143 |
| `update_position_grid_index()` | [`0x109f020`](../../linux/game/Agent/update_position_grid_index.c) 21 |  |  |
| `update_quiver_meshes()` | [`0x108af50`](../../linux/game/Agent/update_quiver_meshes.c) 422 | [`0x100a7708c`](../../mac/game/Agent/update_quiver_meshes.c) 217 | [`0x4b0920`](../../windows/game/Agent/update_quiver_meshes.c) 175 |
| `update_visibility()` | [`0x10d4870`](../../linux/game/Agent/update_visibility.c) 2,460 |  | [`0x4d8ce0`](../../windows/game/Agent/update_visibility.c) 1,801 |
| `update_weapon_meshes()` | [`0x10ab000`](../../linux/game/Agent/update_weapon_meshes.c) 4,718 | [`0x100a75ce0`](../../mac/game/Agent/update_weapon_meshes.c) 2,015 | [`0x4ca190`](../../windows/game/Agent/update_weapon_meshes.c) 1,824 |
| `update_weapons()` | [`0x10ac2c0`](../../linux/game/Agent/update_weapons.c) 386 | [`0x100a75294`](../../mac/game/Agent/update_weapons.c) 2,603 | [`0x4cec30`](../../windows/game/Agent/update_weapons.c) 334 |
| `update_weapons_if_necessary(int const*)` | [`0x10ac450`](../../linux/game/Agent/update_weapons_if_necessary.c) 499 | [`0x100a86b0e`](../../mac/game/Agent/update_weapons_if_necessary.c) 208 | [`0x4d4230`](../../windows/game/Agent/update_weapons_if_necessary.c) 280 |
| `voice_callback(FMOD_CHANNEL*, FMOD_CHANNEL_CALLBACKTYPE, void*, void*)` | [`0x10a4320`](../../linux/game/Agent/voice_callback.c) 198 |  |  |
| `weapon_mode_available(int) const` | [`0x108a4c0`](../../linux/game/Agent/weapon_mode_available.c) 1,168 | [`0x100a715b0`](../../mac/game/Agent/weapon_mode_available.c) 817 | [`0x4a62e0`](../../windows/game/Agent/weapon_mode_available.c) 1,000 |
| `~Agent()` | [`0xe69310`](../../linux/game/Agent/destroy_Agent.c) 213 |  |  |
| `~Agent()` | [`0xe693f0`](../../linux/game/Agent/destroy_Agent.2.c) 219 |  | [`0x4562e0`](../../windows/game/Agent/destroy_Agent.c) 104 ? |
