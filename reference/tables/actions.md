# Actions

**English** · [简体中文](actions.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The actions of [`actions.txt`](../formats/actions.md) by number. The program refers to them by position, so a module may change what an action looks like but not where it stands in the list. The names are those of Native 1.174, 670 in all.

The numbers 496 to 552 (`unused_human_anim_…`) and 570 to 669 (`unused_horse_anim_…`) are free for modules: the program never plays them by itself, scripts can with `agent_set_animation`.

[1 How the program arrives at a number](#rules) · [2 All actions](#list)

<a id="rules"></a>
## 1 How the program arrives at a number

| Numbers | Rule |
|---|---|
| 26 … 121 | Running and walking. Six for each direction, by what the hands hold: nothing, one-handed weapon, polearm or staff, two-handed weapon; then hips turned right, hips turned left ([`0x1098c60`](../../linux/game/Agent/set_human_walk_animation.c)). |
| 143 … 174 | Drawing and putting away, two for each place where a weapon is [carried](item_capabilities.md#carry) ([`0x1097d20`](../../linux/game/Agent/update_haptic_mode.c)). |
| 200 … 309 | Attacks. Five for each: ready, release, what follows the release, blocked, parried ([`0x1086cd0`](../../linux/game/Agent/get_attack_action_melee.c), [`0x10d5ff0`](../../linux/game/Agent/get_attack_blocked_action.c), [`0x1086070`](../../linux/game/Agent/is_attack_parried_action.c)). |
| 310 … 383 | Blocks. Five for each: raise, hold, and three for the moment a blow is caught ([`0x1087a30`](../../linux/game/Agent/get_defend_action.c), [`0x109e6d0`](../../linux/game/Agent/start_parry_action.c)). |
| 384 … 427 | Being hit: three strengths, for each the four parts head, chest, abdomen and legs, and for each part the sides left, right, front and back ([`0x10940f0`](../../linux/game/Agent/get_striked_action.c)). |
| 428 … 438 | Falling ([`0x1094a50`](../../linux/game/Agent/get_death_animation.c)). |
| 478 … 493 | Three more attacks, in the order ready, release, what follows, parried, blocked. |
| 553 … 569 | Horses. |

An action with `amf_continue_to_next` is followed by the one with the next number, see [animation flags](animation_flags.md#amf).

<a id="list"></a>
## 2 All actions

The functions named are those in which the number was found, or that choose among the family it belongs to.

| Number | Name | Functions that use the number |
|---|---|---|
| `0` | `stand` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `1` | `stand_man` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c), [`Agent::handle_combat_actions_defend`](../../linux/game/Agent/handle_combat_actions_defend.c) |
| `2` | `stand_player_first_person` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::deliver_damage_to_shield`](../../linux/game/Agent/deliver_damage_to_shield.c) |
| `3` | `jump` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `4` | `jump_loop` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `5` | `jump_end` | [`Agent::do_dynamics`](../../linux/game/Agent/do_dynamics.c) |
| `6` | `jump_end_hard` | none found |
| `7` | `stand_unarmed` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `8` | `stand_single` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `9` | `stand_greatsword` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `10` | `stand_staff` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `11` | `stand_crossbow` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `12` | `turn_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `13` | `turn_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `14` | `turn_right_single` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `15` | `turn_left_single` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `16` | `turn_right_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `17` | `turn_left_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `18` | `turn_right_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `19` | `turn_left_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `20` | `prepare_kick_0` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::throw_kick`](../../linux/game/Agent/throw_kick.c) |
| `21` | `prepare_kick_1` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::throw_kick`](../../linux/game/Agent/throw_kick.c) |
| `22` | `prepare_kick_2` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::throw_kick`](../../linux/game/Agent/throw_kick.c) |
| `23` | `prepare_kick_3` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::throw_kick`](../../linux/game/Agent/throw_kick.c) |
| `24` | `kick_right_leg` | [`Agent::set_movement_dirf_restricted`](../../linux/game/Agent/set_movement_dirf_restricted.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::tick`](../../linux/game/Agent/tick.c), [`Agent::throw_kick`](../../linux/game/Agent/throw_kick.c) |
| `25` | `kick_left_leg` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `26` | `run_forward` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `27` | `run_forward_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `28` | `run_forward_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `29` | `run_forward_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `30` | `run_forward_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `31` | `run_forward_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `32` | `run_forward_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `33` | `run_forward_right_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `34` | `run_forward_right_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `35` | `run_forward_right_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `36` | `run_forward_right_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `37` | `run_forward_right_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `38` | `run_forward_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `39` | `run_forward_left_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `40` | `run_forward_left_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `41` | `run_forward_left_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `42` | `run_forward_left_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `43` | `run_forward_left_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `44` | `run_backward` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `45` | `run_backward_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `46` | `run_backward_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `47` | `run_backward_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `48` | `run_backward_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `49` | `run_backward_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `50` | `run_backward_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `51` | `run_backward_right_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `52` | `run_backward_right_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `53` | `run_backward_right_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `54` | `run_backward_right_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `55` | `run_backward_right_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `56` | `run_backward_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `57` | `run_backward_left_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `58` | `run_backward_left_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `59` | `run_backward_left_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `60` | `run_backward_left_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `61` | `run_backward_left_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `62` | `run_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `63` | `run_right_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `64` | `run_right_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `65` | `run_right_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `66` | `run_right_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `67` | `run_right_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `68` | `run_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `69` | `run_left_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `70` | `run_left_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `71` | `run_left_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `72` | `run_left_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `73` | `run_left_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `74` | `walk_forward` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `75` | `walk_forward_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `76` | `walk_forward_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `77` | `walk_forward_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `78` | `walk_forward_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `79` | `walk_forward_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `80` | `walk_backward` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `81` | `walk_backward_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `82` | `walk_backward_staff` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `83` | `walk_backward_greatsword` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `84` | `walk_backward_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `85` | `walk_backward_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `86` | `walk_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `87` | `walk_right_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `88` | `walk_right_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `89` | `walk_right_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `90` | `walk_right_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `91` | `walk_right_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `92` | `walk_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `93` | `walk_left_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `94` | `walk_left_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `95` | `walk_left_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `96` | `walk_left_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `97` | `walk_left_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `98` | `walk_forward_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `99` | `walk_forward_right_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `100` | `walk_forward_right_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `101` | `walk_forward_right_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `102` | `walk_forward_right_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `103` | `walk_forward_right_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `104` | `walk_forward_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `105` | `walk_forward_left_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `106` | `walk_forward_left_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `107` | `walk_forward_left_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `108` | `walk_forward_left_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `109` | `walk_forward_left_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `110` | `walk_backward_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `111` | `walk_backward_left_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `112` | `walk_backward_left_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `113` | `walk_backward_left_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `114` | `walk_backward_left_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `115` | `walk_backward_left_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `116` | `walk_backward_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `117` | `walk_backward_right_onehanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `118` | `walk_backward_right_twohanded` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `119` | `walk_backward_right_polearm` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `120` | `walk_backward_right_hips_right` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `121` | `walk_backward_right_hips_left` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `122` | `walk_forward_crouch` | [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `123` | `stand_to_crouch` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `124` | `crouch_to_stand` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c), [`Agent::set_human_walk_animation`](../../linux/game/Agent/set_human_walk_animation.c) |
| `125` | `ride_0` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `126` | `ride_1` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `127` | `lancer_ride_1` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `128` | `lancer_charge_parried` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `129` | `ride_2` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `130` | `ride_3` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `131` | `ride_4` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `132` | `lancer_ride_4` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `133` | `lancer_ride_4_no_shield` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `134` | `ride_rear` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `135` | `ride_spur` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `136` | `ride_jump` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `137` | `ride_jump_end` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `138` | `ride_turn_right` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `139` | `ride_turn_left` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `140` | `mount_horse` | [`Agent::set_horse_agent_id_client`](../../linux/game/Agent/set_horse_agent_id_client.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Tactical_window::update_camera`](../../linux/game/Tactical_window/update_camera.c) |
| `141` | `dismount_horse` | [`Agent::handle_turning`](../../linux/game/Agent/handle_turning.c), [`Agent::set_horse_agent_id_client`](../../linux/game/Agent/set_horse_agent_id_client.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `142` | `lancer_ride_0` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c) |
| `143` | `equip_default` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `144` | `unequip_default` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `145` | `equip_sword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `146` | `unequip_sword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `147` | `equip_greatsword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `148` | `unequip_greatsword` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `149` | `equip_axe_left_hip` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `150` | `unequip_axe_left_hip` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `151` | `equip_crossbow` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `152` | `unequip_crossbow` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `153` | `equip_spear` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `154` | `unequip_spear` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `155` | `equip_dagger_front_left` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `156` | `unequip_dagger_front_left` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `157` | `equip_dagger_front_right` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `158` | `unequip_dagger_front_right` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `159` | `equip_axe_back` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `160` | `unequip_axe_back` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `161` | `equip_revolver_right` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `162` | `unequip_revolver_right` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `163` | `equip_pistol_front_left` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `164` | `unequip_pistol_front_left` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `165` | `equip_katana` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `166` | `unequip_katana` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `167` | `equip_wakizashi` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `168` | `unequip_wakizashi` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `169` | `equip_shield` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `170` | `unequip_shield` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Mission::agent_equip_dropped_item`](../../linux/game/Mission/agent_equip_dropped_item.c) |
| `171` | `equip_bow_back` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `172` | `unequip_bow_back` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `173` | `equip_bow_left_hip` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `174` | `unequip_bow_left_hip` | [`Agent::update_haptic_mode`](../../linux/game/Agent/update_haptic_mode.c) |
| `175` | `cancel_attack_onehanded` | none found |
| `176` | `cancel_attack_twohanded` | none found |
| `177` | `cancel_attack_polearm` | none found |
| `178` | `ready_bow` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `179` | `release_bow` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `180` | `ready_bow_mounted` | none found |
| `181` | `release_bow_mounted` | none found |
| `182` | `ready_crossbow` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `183` | `release_crossbow` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `184` | `reload_crossbow` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `185` | `reload_crossbow_horseback` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `186` | `ready_javelin` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `187` | `release_javelin` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `188` | `ready_throwing_knife` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `189` | `release_throwing_knife` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `190` | `ready_throwing_axe` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `191` | `release_throwing_axe` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `192` | `ready_stone` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `193` | `release_stone` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `194` | `ready_pistol` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `195` | `release_pistol` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `196` | `reload_pistol` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `197` | `ready_musket` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `198` | `release_musket` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `199` | `reload_musket` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `200` | `ready_swingright_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `201` | `release_swingright_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `202` | `release_swingright_fist_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `203` | `blocked_swingright_fist` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `204` | `parried_swingright_fist` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `205` | `ready_swingleft_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `206` | `release_swingleft_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `207` | `release_swingleft_fist_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `208` | `blocked_swingleft_fist` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `209` | `parried_swingleft_fist` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `210` | `ready_direct_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `211` | `release_direct_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `212` | `release_direct_fist_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `213` | `blocked_direct_fist` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `214` | `parried_direct_fist` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `215` | `ready_uppercut_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `216` | `release_uppercut_fist` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `217` | `release_uppercut_fist_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `218` | `blocked_uppercut_fist` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `219` | `parried_uppercut_fist` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `220` | `ready_slashright_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `221` | `release_slashright_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `222` | `release_slashright_twohanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `223` | `blocked_slashright_twohanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `224` | `parried_slashright_twohanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `225` | `ready_slashleft_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `226` | `release_slashleft_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `227` | `release_slashleft_twohanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `228` | `blocked_slashleft_twohanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `229` | `parried_slashleft_twohanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `230` | `ready_thrust_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `231` | `release_thrust_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `232` | `release_thrust_twohanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `233` | `blocked_thrust_twohanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `234` | `parried_thrust_twohanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `235` | `ready_overswing_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `236` | `release_overswing_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `237` | `release_overswing_twohanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `238` | `blocked_overswing_twohanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `239` | `parried_overswing_twohanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `240` | `ready_thrust_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `241` | `release_thrust_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `242` | `release_thrust_onehanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `243` | `blocked_thrust_onehanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `244` | `parried_thrust_onehanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `245` | `ready_thrust_onehanded_horseback` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `246` | `release_thrust_onehanded_horseback` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `247` | `release_thrust_onehanded_horseback_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `248` | `blocked_thrust_onehanded_horseback` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `249` | `parried_thrust_onehanded_horseback` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `250` | `ready_thrust_onehanded_lance` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `251` | `release_thrust_onehanded_lance` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `252` | `release_thrust_onehanded_lance_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `253` | `blocked_thrust_onehanded_lance` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `254` | `parried_thrust_onehanded_lance` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `255` | `ready_slashright_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `256` | `release_slashright_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `257` | `release_slashright_onehanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `258` | `blocked_slashright_onehanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `259` | `parried_slashright_onehanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `260` | `ready_slashleft_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `261` | `release_slashleft_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `262` | `release_slashleft_onehanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `263` | `blocked_slashleft_onehanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `264` | `parried_slashleft_onehanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `265` | `ready_overswing_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `266` | `release_overswing_onehanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `267` | `release_overswing_onehanded_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `268` | `blocked_overswing_onehanded` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `269` | `parried_overswing_onehanded` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `270` | `ready_slash_horseback_right` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `271` | `release_slash_horseback_right` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `272` | `release_slash_horseback_right_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `273` | `blocked_slash_horseback_right` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `274` | `parried_slash_horseback_right` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `275` | `ready_slash_horseback_left` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `276` | `release_slash_horseback_left` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `277` | `release_slash_horseback_left_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `278` | `blocked_slash_horseback_left` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `279` | `parried_slash_horseback_left` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `280` | `ready_slash_horseback_polearm_right` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `281` | `release_slash_horseback_polearm_right` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `282` | `release_slash_horseback_polearm_right_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `283` | `blocked_slash_horseback_polearm_right` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `284` | `parried_slash_horseback_polearm_right` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `285` | `ready_slash_horseback_polearm_left` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `286` | `release_slash_horseback_polearm_left` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `287` | `release_slash_horseback_polearm_left_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `288` | `blocked_slash_horseback_polearm_left` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `289` | `parried_slash_horseback_polearm_left` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `290` | `ready_overswing_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `291` | `release_overswing_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `292` | `release_overswing_staff_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `293` | `blocked_overswing_staff` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `294` | `parried_overswing_staff` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `295` | `ready_thrust_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `296` | `release_thrust_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `297` | `release_thrust_staff_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `298` | `blocked_thrust_staff` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `299` | `parried_thrust_staff` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `300` | `ready_slashleft_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `301` | `release_slashleft_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `302` | `release_slashleft_staff_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `303` | `blocked_slashleft_staff` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `304` | `parried_slashleft_staff` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `305` | `ready_slashright_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `306` | `release_slashright_staff` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `307` | `release_slashright_staff_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `308` | `blocked_slashright_staff` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `309` | `parried_slashright_staff` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `310` | `defend_fist` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `311` | `defend_fist_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `312` | `defend_fist_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `313` | `defend_fist_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `314` | `defend_fist_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `315` | `defend_shield_forward` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `316` | `defend_shield_up` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `317` | `defend_shield_right` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `318` | `defend_shield_left` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `319` | `defend_shield` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `320` | `defend_shield_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `321` | `defend_shield_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `322` | `defend_shield_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `323` | `defend_shield_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `324` | `defend_forward_greatsword` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `325` | `defend_forward_greatsword_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `326` | `defend_forward_greatsword_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `327` | `defend_forward_greatsword_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `328` | `defend_forward_greatsword_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `329` | `defend_up_twohanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `330` | `defend_up_twohanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `331` | `defend_up_twohanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `332` | `defend_up_twohanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `333` | `defend_up_twohanded_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `334` | `defend_right_twohanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `335` | `defend_right_twohanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `336` | `defend_right_twohanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `337` | `defend_right_twohanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `338` | `defend_right_twohanded_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `339` | `defend_left_twohanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `340` | `defend_left_twohanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `341` | `defend_left_twohanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `342` | `defend_left_twohanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `343` | `defend_left_twohanded_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `344` | `defend_forward_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `345` | `defend_forward_onehanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `346` | `defend_forward_onehanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `347` | `defend_forward_onehanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `348` | `defend_forward_onehanded_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `349` | `defend_up_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `350` | `defend_up_onehanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `351` | `defend_up_onehanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `352` | `defend_up_onehanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `353` | `defend_up_onehanded_parry_3` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `354` | `defend_right_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `355` | `defend_right_onehanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `356` | `defend_right_onehanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `357` | `defend_right_onehanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `358` | `defend_right_onehanded_parry_3` | [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `359` | `defend_left_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `360` | `defend_left_onehanded_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `361` | `defend_left_onehanded_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `362` | `defend_left_onehanded_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `363` | `defend_left_onehanded_parry_3` | [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `364` | `defend_forward_staff` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `365` | `defend_forward_staff_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `366` | `defend_forward_staff_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `367` | `defend_forward_staff_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `368` | `defend_forward_staff_parry_3` | [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `369` | `defend_up_staff` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `370` | `defend_up_staff_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `371` | `defend_up_staff_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `372` | `defend_up_staff_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `373` | `defend_up_staff_parry_3` | [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `374` | `defend_right_staff` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `375` | `defend_right_staff_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `376` | `defend_right_staff_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `377` | `defend_right_staff_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `378` | `defend_right_staff_parry_3` | [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `379` | `defend_left_staff` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `380` | `defend_left_staff_keep` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `381` | `defend_left_staff_parry_1` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `382` | `defend_left_staff_parry_2` | [`Agent::start_parry_action`](../../linux/game/Agent/start_parry_action.c) |
| `383` | `defend_left_staff_parry_3` | [`Agent::register_parry`](../../linux/game/Agent/register_parry.c) |
| `384` | `strike_head_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `385` | `strike_head_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `386` | `strike_head_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `387` | `strike_head_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `388` | `strike_chest_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `389` | `strike_chest_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `390` | `strike_chest_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `391` | `strike_chest_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `392` | `strike_abdomen_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `393` | `strike_abdomen_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `394` | `strike_abdomen_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `395` | `strike_abdomen_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `396` | `strike_legs_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `397` | `strike_legs_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `398` | `strike_legs_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `399` | `strike_legs_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `400` | `strike2_head_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `401` | `strike2_head_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `402` | `strike2_head_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `403` | `strike2_head_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `404` | `strike2_chest_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `405` | `strike2_chest_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `406` | `strike2_chest_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `407` | `strike2_chest_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `408` | `strike2_abdomen_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `409` | `strike2_abdomen_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `410` | `strike2_abdomen_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `411` | `strike2_abdomen_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `412` | `strike2_legs_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `413` | `strike2_legs_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `414` | `strike2_legs_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `415` | `strike2_legs_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `416` | `strike3_head_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `417` | `strike3_head_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `418` | `strike3_head_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `419` | `strike3_head_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `420` | `strike3_chest_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `421` | `strike3_chest_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `422` | `strike3_chest_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `423` | `strike3_abdomen_left` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `424` | `strike3_abdomen_right` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `425` | `strike3_abdomen_front` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `426` | `strike3_abdomen_back` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `427` | `strike_head_front_left_reloc` | [`Agent::get_striked_action`](../../linux/game/Agent/get_striked_action.c) |
| `428` | `fall_face_hold` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `429` | `fall_chest_front` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `430` | `fall_abdomen_hold_front` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `431` | `fall_head_front` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `432` | `fall_right_front` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `433` | `fall_body_back` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `434` | `fall_rider_right_forward` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `435` | `fall_rider_right` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `436` | `fall_rider_left` | [`Agent::get_death_animation`](../../linux/game/Agent/get_death_animation.c) |
| `437` | `rider_fall_right` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `438` | `rider_fall_roll` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `439` | `strike_chest_front_stop` | [`FUN_0109be40`](../../linux/unnamed/FUN_0109be40.c) |
| `440` | `strike_fall_back_rise` | [`Agent::become_knocked_down`](../../linux/game/Agent/become_knocked_down.c), [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c) |
| `441` | `strike_fall_back_rise_upper` | [`Agent::become_knocked_down`](../../linux/game/Agent/become_knocked_down.c) |
| `442` | `cheer` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `443` | `cheer_stand` | none found |
| `444` | `stand_townguard` | none found |
| `445` | `stand_lady` | none found |
| `446` | `stand_lord` | none found |
| `447` | `dance` | none found |
| `448` | `pose_1` | none found |
| `449` | `pose_2` | none found |
| `450` | `pose_3` | none found |
| `451` | `pose_4` | none found |
| `452` | `pose_5` | none found |
| `453` | `wedding_guest` | none found |
| `454` | `wedding_guest_notr` | none found |
| `455` | `wedding_guest_woman` | none found |
| `456` | `wedding_dad_stairs` | none found |
| `457` | `wedding_dad_walk` | none found |
| `458` | `wedding_bride_stairs` | none found |
| `459` | `wedding_bride_walk` | none found |
| `460` | `wedding_groom_wait` | none found |
| `461` | `wedding_groom_last` | none found |
| `462` | `wedding_dad_last` | none found |
| `463` | `wedding_bride_last` | none found |
| `464` | `equip_bayonet` | [`Agent::set_item_alternative_usage_client`](../../linux/game/Agent/set_item_alternative_usage_client.c), [`Agent::tick`](../../linux/game/Agent/tick.c) |
| `465` | `unequip_bayonet` | [`Agent::set_item_alternative_usage_client`](../../linux/game/Agent/set_item_alternative_usage_client.c), [`Agent::tick`](../../linux/game/Agent/tick.c) |
| `466` | `crouch_unarmed` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `467` | `crouch_single` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `468` | `crouch_greatsword` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `469` | `crouch_staff` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `470` | `crouch_crossbow` | [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c) |
| `471` | `crouch_ready_pistol` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `472` | `crouch_release_pistol` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `473` | `reload_musket_full` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `474` | `reload_musket_two_third` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `475` | `reload_musket_one_third` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c), [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `476` | `crouch_pike` | [`Agent::is_charging`](../../linux/game/Agent/is_charging.c), [`Agent::set_stand_action`](../../linux/game/Agent/set_stand_action.c), [`Mission::check_attack_clsn`](../../linux/game/Mission/check_attack_clsn.c) |
| `477` | `crouch_pike_recover` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `478` | `ready_overswing_spear` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `479` | `release_overswing_spear` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `480` | `release_overswing_spear_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `481` | `parried_overswing_spear` | [`Agent::is_attack_parried_action`](../../linux/game/Agent/is_attack_parried_action.c) |
| `482` | `blocked_overswing_spear` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `483` | `reload_pistol_half` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `484` | `ready_overswing_musket` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `485` | `release_overswing_musket` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `486` | `release_overswing_musket_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `487` | `parried_overswing_musket` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `488` | `blocked_overswing_musket` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `489` | `ready_thrust_musket` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `490` | `release_thrust_musket` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `491` | `release_thrust_musket_continue` | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `492` | `parried_thrust_musket` | [`Agent::handle_combat_actions_melee`](../../linux/game/Agent/handle_combat_actions_melee.c) |
| `493` | `blocked_thrust_musket` | [`Agent::get_attack_blocked_action`](../../linux/game/Agent/get_attack_blocked_action.c) |
| `494` | `equip_pistol_melee` | [`Agent::set_item_alternative_usage_client`](../../linux/game/Agent/set_item_alternative_usage_client.c), [`Agent::tick`](../../linux/game/Agent/tick.c) |
| `495` | `unequip_pistol_melee` | [`Agent::set_item_alternative_usage_client`](../../linux/game/Agent/set_item_alternative_usage_client.c), [`Agent::tick`](../../linux/game/Agent/tick.c) |
| `553` | `horse_stand` | [`Agent::set_human_ride_animation`](../../linux/game/Agent/set_human_ride_animation.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `554` | `horse_pace_1` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `555` | `horse_pace_2` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `556` | `horse_pace_3` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `557` | `horse_pace_4` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c), [`Agent::do_ai_movement`](../../linux/game/Agent/do_ai_movement.c) |
| `558` | `horse_walk_backward` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `559` | `horse_rear` | [`Agent::handle_blows`](../../linux/game/Agent/handle_blows.c), [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `560` | `horse_jump` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `561` | `horse_jump_end` | [`Agent::do_dynamics`](../../linux/game/Agent/do_dynamics.c) |
| `562` | `horse_turn_right` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `563` | `horse_turn_left` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `564` | `horse_turn_right_head` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `565` | `horse_turn_left_head` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `566` | `horse_slow` | [`Agent::handle_movement_actions`](../../linux/game/Agent/handle_movement_actions.c) |
| `567` | `horse_fall_in_place` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `568` | `horse_fall_right` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
| `569` | `horse_fall_roll` | [`Agent::become_dead`](../../linux/game/Agent/become_dead.c) |
