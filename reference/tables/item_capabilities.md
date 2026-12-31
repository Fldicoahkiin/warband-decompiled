# Item capabilities

**English** · [简体中文](item_capabilities.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Which attacks and blocks a weapon has, how it is reloaded and where it is carried. The names in the text are the [actions](actions.md) played.

[1 Capabilities](#capabilities) · [2 Where weapons are carried](#carry)

<a id="capabilities"></a>
## 1 Capabilities

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x0000000000000001` | `itcf_thrust_onehanded` | Thrust with one hand, on foot (`ready_thrust_onehanded`) and on horseback (`ready_thrust_onehanded_horseback`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000002` | `itcf_overswing_onehanded` | Swing from above with one hand (`ready_overswing_onehanded`), on foot and on horseback | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000004` | `itcf_slashright_onehanded` | Swing from the right with one hand, on foot (`ready_slashright_onehanded`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000008` | `itcf_slashleft_onehanded` | Swing from the left with one hand, on foot (`ready_slashleft_onehanded`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000010` | `itcf_thrust_twohanded` | Thrust with two hands (`ready_thrust_twohanded`). All capabilities for two hands need an empty left hand and hold on foot only. | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000020` | `itcf_overswing_twohanded` | Swing from above with two hands (`ready_overswing_twohanded`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000040` | `itcf_slashright_twohanded` | Swing from the right with two hands (`ready_slashright_twohanded`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000080` | `itcf_slashleft_twohanded` | Swing from the left with two hands (`ready_slashleft_twohanded`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000100` | `itcf_thrust_polearm` | Thrust with a polearm in both hands (`ready_thrust_staff`), when there is no `itcf_thrust_twohanded` | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000200` | `itcf_overswing_polearm` | Swing from above with a polearm (`ready_overswing_staff`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000400` | `itcf_slashright_polearm` | Swing from the right with a polearm (`ready_slashright_staff`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000800` | `itcf_slashleft_polearm` | Swing from the left with a polearm (`ready_slashleft_staff`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000001000` | `itcf_shoot_bow` | Shoots with `ready_bow` and `release_bow`. Bits 12 to 19 together are a number; when it is not 0 the weapon shoots or is thrown and has no melee attack in this use. | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000002000` | `itcf_shoot_javelin` | Has no action: no function knows this number. Throwing spears use `itcf_throw_javelin`. | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000004000` | `itcf_shoot_crossbow` | Shoots with `ready_crossbow` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000010000` | `itcf_throw_stone` | Thrown with `ready_stone` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000020000` | `itcf_throw_knife` | Thrown with `ready_throwing_knife`; turns in flight | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `0x0000000000030000` | `itcf_throw_axe` | Thrown with `ready_throwing_axe`; turns in flight, half as fast as a knife | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `0x0000000000040000` | `itcf_throw_javelin` | Thrown with `ready_javelin`; held turned round, with the point forward | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c), [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Item_kind::get_weapon_frame`](../../linux/game/Item_kind/get_weapon_frame.c) |
| `0x0000000000070000` | `itcf_shoot_pistol` | Shoots with `ready_pistol`, crouching with `crouch_ready_pistol` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000080000` | `itcf_shoot_musket` | Shoots with `ready_musket` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000100000` | `itcf_horseback_thrust_onehanded` | Not tested by the program. On horseback a thrust needs `itcf_thrust_onehanded` or `itcf_thrust_onehanded_lance`. | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0000000000200000` | `itcf_horseback_overswing_right_onehanded` | Not tested by the program. On horseback a swing from above needs `itcf_overswing_onehanded`. | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0000000000400000` | `itcf_horseback_overswing_left_onehanded` | Not tested by the program | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0000000000800000` | `itcf_horseback_slashright_onehanded` | Swing to the right on horseback (`ready_slash_horseback_right`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000001000000` | `itcf_horseback_slashleft_onehanded` | Swing to the left on horseback (`ready_slash_horseback_left`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000004000000` | `itcf_thrust_onehanded_lance` | Thrust with a lance in one hand (`ready_thrust_onehanded_lance`), on foot and on horseback | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000008000000` | `itcf_thrust_onehanded_lance_horseback` | Not tested by the program; `itcf_thrust_onehanded_lance` holds on horseback too. | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x00000007f0000000` | `itcf_carry_mask` | Where the weapon hangs when it is put away, a number from the next section; 0: it disappears. | [`Item_kind::get_holster_frame`](../../linux/game/Item_kind/get_holster_frame.c), [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c) |
| `0x0000000800000000` | `itcf_show_holster_when_drawn` | The sheath (the mesh for `ixmesh_carry`) stays at the body while the weapon is in the hand. | [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c) |
| `0x0000007000000000` | `itcf_reload_pistol` | Reloaded with `reload_pistol`. Bits 36 to 39 together are a number; when it is 0 a crossbow still has its own action, other weapons have none. With `use_phased_reload`, `reload_pistol_half` completes an interrupted reload. | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `0x0000008000000000` | `itcf_reload_musket` | Reloaded with `reload_musket`, or with `reload_musket_full`, `reload_musket_two_third` and `reload_musket_one_third` when `use_phased_reload` is on | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `0x0000010000000000` | `itcf_parry_forward_onehanded` | Blocks with one hand, **in all four directions**: `defend_forward_onehanded`, `defend_up_onehanded`, `defend_right_onehanded`, `defend_left_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000020000000000` | `itcf_parry_up_onehanded` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000040000000000` | `itcf_parry_right_onehanded` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000080000000000` | `itcf_parry_left_onehanded` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000100000000000` | `itcf_parry_forward_twohanded` | Blocks with two hands in all four directions, when there is no `itcf_parry_forward_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000200000000000` | `itcf_parry_up_twohanded` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000400000000000` | `itcf_parry_right_twohanded` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000800000000000` | `itcf_parry_left_twohanded` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0001000000000000` | `itcf_parry_forward_polearm` | Blocks with a polearm in all four directions, when there is neither of the two above | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0002000000000000` | `itcf_parry_up_polearm` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0004000000000000` | `itcf_parry_right_polearm` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0008000000000000` | `itcf_parry_left_polearm` | Not tested by the program | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0010000000000000` | `itcf_horseback_slash_polearm` | Swings on horseback use the actions for polearms (`ready_slash_horseback_polearm_right`, `…_left`). The flags for the swings are needed as well. | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0020000000000000` | `itcf_overswing_spear` | The attack from above is a stab (`ready_overswing_spear`) and does thrust damage; needs an empty left hand. | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x0040000000000000` | `itcf_overswing_musket` | Attack from above with a musket (`ready_overswing_musket`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0080000000000000` | `itcf_thrust_musket` | Thrust with a musket (`ready_thrust_musket`) | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x8000000000000000` | `itcf_force_64_bits` | Not tested by the program; it only makes the module system write a number of 64 bits. | — |

<a id="carry"></a>
## 2 Where weapons are carried

`itcf_carry_…` is a number in bits 28 to 34. It names a bone, a place on that bone and a turn. Of the weapons in one group only one is shown, counted from the fourth slot to the first. Shields, bows and weapons in the hand do not count. In first person nothing is shown.

Position in meters along the axes of the [bone](bones.md): right, forward, up. The turns follow each other around the axes as they then stand, in radians. *Back* is how far the item is moved back along its own length `L` at the end.

| Value | Name | Bone | Group | Position | Turns, one after the other | Back |
|---|---|---|---|---|---|---|
| `0x10000000` | `itcf_carry_sword_left_hip` | 0 hips | 1 | 0.24, 0.10, 0.10 | forward 1.539, up −2.2, right 0.12, forward −0.2 | — |
| `0x20000000` | `itcf_carry_axe_left_hip` | 0 hips | 1 | 0.21, 0.12, 0.14 | forward 1.445, up 1.0, forward 3.342 | L − 0.3 |
| `0x30000000` | `itcf_carry_dagger_front_left` | 0 hips | 7 | 0.04, 0.25, 0.15 | forward 0.157, up −2.5, forward −0.05 | — |
| `0x40000000` | `itcf_carry_dagger_front_right` | 0 hips | 8 | −0.04, 0.25, 0.15 | forward −3.299, up −2.5, forward 0.05 | — |
| `0x50000000` | `itcf_carry_quiver_front_right` | 0 hips | 4 | −0.21, 0.15, 0 | forward 1.445, up −2.5, forward −0.2 | — |
| `0x60000000` | `itcf_carry_quiver_back_right` | 0 hips | 4 | −0.05, 0.03, −0.19 | forward 0.157, up 1.1, forward 3.142 | — |
| `0x70000000` | `itcf_carry_quiver_right_vertical` | 0 hips | 4 | −0.23, 0.05, 0 | forward 1.445, up 0.5, forward −0.05, right 0.2 | — |
| `0x80000000` | `itcf_carry_quiver_back` | 8 chest | 5 | −0.05, 0.02, −0.17 | up 0.377 | — |
| `0x90000000` | `itcf_carry_revolver_right` | 4 right thigh | 9 | −0.10, 0, 0.05 | forward −1.571, up 0.942, forward −0.1 | — |
| `0xa0000000` | `itcf_carry_pistol_front_left` | 0 hips | 7 | −0.07, 0.25, 0.15 | forward 0.157, up −1.5, forward −0.05 | — |
| `0xb0000000` | `itcf_carry_bowcase_left` | 0 hips | 10 | 0.26, 0.03, −0.10 | forward −4.398, right −0.25, up −0.848 | — |
| `0xc0000000` | `itcf_carry_mace_left_hip` | 0 hips | 1 | 0.21, 0.12, 0.14 | forward 1.445, up 1.0, forward 3.342 | L − 0.1 |
| `0x100000000` | `itcf_carry_axe_back` | 8 chest | 5 | −0.19, 0.29, −0.17 | up 0.565, forward 3.142 | L − 0.3 |
| `0x110000000` | `itcf_carry_sword_back` | 8 chest | 5 | −0.19, 0.29, −0.17 | up −2.576 | — |
| `0x120000000` | `itcf_carry_kite_shield` | 8 chest | 0 | −0.19, 0.04, −0.18 | forward 3.299, up 1.100 | — |
| `0x130000000` | `itcf_carry_round_shield` | 8 chest | 0 | −0.22, −0.06, −0.20 | forward 3.138, up 1.100 | — |
| `0x140000000` | `itcf_carry_buckler_left` | 0 hips | 3 | 0.18, −0.10, −0.10 | forward 2.199 | — |
| `0x150000000` | `itcf_carry_crossbow_back` | 8 chest | 6 | 0.19, 0.34, −0.155 | up −0.565, forward 1.414, up 0.1 | L + 0.5 |
| `0x160000000` | `itcf_carry_bow_back` | 8 chest | 6 | −0.05, 0, −0.19 | up −0.565, forward −1.571 | — |
| `0x170000000` | `itcf_carry_spear` | 8 chest | 5 | −0.19, 0.29, −0.17 | up 0.565 | 0.67 |
| `0x180000000` | `itcf_carry_board_shield` | 8 chest | 0 | −0.06, 0.18, −0.20 | forward −3.299, up 1.571 | — |
| `0x210000000` | `itcf_carry_katana` | 0 hips | 1 | 0.23, 0.15, 0.23 | forward −1.445, up 1.5, forward −0.2 | — |
| `0x220000000` | `itcf_carry_wakizashi` | 0 hips | 2 | 0.05, 0.19, 0.24 | forward −2.199, up 1.8, forward −0.2 | — |
