# 物品的能力

[English](item_capabilities.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

武器有哪些攻击和格挡，怎样装填，挂在身上哪里。文中的名字是播放的[动作](actions.zh-CN.md)。

[1 能力](#capabilities) · [2 携带的位置](#carry)

<a id="capabilities"></a>
## 1 能力

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000000000000001` | `itcf_thrust_onehanded` | 单手直刺，步行（`ready_thrust_onehanded`）和骑马（`ready_thrust_onehanded_horseback`）都有效 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000002` | `itcf_overswing_onehanded` | 单手上劈（`ready_overswing_onehanded`），步行和骑马都有效 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000004` | `itcf_slashright_onehanded` | 步行时单手右挥（`ready_slashright_onehanded`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000008` | `itcf_slashleft_onehanded` | 步行时单手左挥（`ready_slashleft_onehanded`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000010` | `itcf_thrust_twohanded` | 双手直刺（`ready_thrust_twohanded`）。双手的各项能力都要求左手空着，而且只在步行时有效。 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000020` | `itcf_overswing_twohanded` | 双手上劈（`ready_overswing_twohanded`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000040` | `itcf_slashright_twohanded` | 双手右挥（`ready_slashright_twohanded`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000080` | `itcf_slashleft_twohanded` | 双手左挥（`ready_slashleft_twohanded`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000100` | `itcf_thrust_polearm` | 双手持长杆直刺（`ready_thrust_staff`），没有 `itcf_thrust_twohanded` 时使用 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000200` | `itcf_overswing_polearm` | 长杆上劈（`ready_overswing_staff`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000400` | `itcf_slashright_polearm` | 长杆右挥（`ready_slashright_staff`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000000800` | `itcf_slashleft_polearm` | 长杆左挥（`ready_slashleft_staff`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000000001000` | `itcf_shoot_bow` | 用 `ready_bow`、`release_bow` 射击。第 12 到 19 位合起来是一个数；不为 0 时这种用法只射击或投掷，没有近战攻击。 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000002000` | `itcf_shoot_javelin` | 没有对应的动作，程序不认识这个数。标枪使用 `itcf_throw_javelin`。 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000004000` | `itcf_shoot_crossbow` | 用 `ready_crossbow` 射击 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000010000` | `itcf_throw_stone` | 用 `ready_stone` 投掷 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000020000` | `itcf_throw_knife` | 用 `ready_throwing_knife` 投掷，飞行中旋转 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `0x0000000000030000` | `itcf_throw_axe` | 用 `ready_throwing_axe` 投掷，飞行中旋转，速度是飞刀的一半 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c), [`Mission::add_missile_aux`](../../linux/game/Mission/add_missile_aux.c) |
| `0x0000000000040000` | `itcf_throw_javelin` | 用 `ready_javelin` 投掷，握持时掉转，枪尖朝前 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c), [`Agent::handle_combat_actions_ranged`](../../linux/game/Agent/handle_combat_actions_ranged.c), [`Item_kind::get_weapon_frame`](../../linux/game/Item_kind/get_weapon_frame.c) |
| `0x0000000000070000` | `itcf_shoot_pistol` | 用 `ready_pistol` 射击，蹲下时用 `crouch_ready_pistol` | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000080000` | `itcf_shoot_musket` | 用 `ready_musket` 射击 | [`Agent::get_attack_action`](../../linux/game/Agent/get_attack_action.c) |
| `0x0000000000100000` | `itcf_horseback_thrust_onehanded` | 程序不检查。骑马直刺看的是 `itcf_thrust_onehanded` 或 `itcf_thrust_onehanded_lance`。 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0000000000200000` | `itcf_horseback_overswing_right_onehanded` | 程序不检查。骑马上劈看的是 `itcf_overswing_onehanded`。 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0000000000400000` | `itcf_horseback_overswing_left_onehanded` | 程序不检查 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0000000000800000` | `itcf_horseback_slashright_onehanded` | 骑马右挥（`ready_slash_horseback_right`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000001000000` | `itcf_horseback_slashleft_onehanded` | 骑马左挥（`ready_slash_horseback_left`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000004000000` | `itcf_thrust_onehanded_lance` | 单手持长枪直刺（`ready_thrust_onehanded_lance`），步行和骑马都有效 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Agent::check_attack_dir_validity`](../../linux/game/Agent/check_attack_dir_validity.c) |
| `0x0000000008000000` | `itcf_thrust_onehanded_lance_horseback` | 程序不检查，`itcf_thrust_onehanded_lance` 在马上同样有效。 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x00000007f0000000` | `itcf_carry_mask` | 收起后挂在哪里，取值见下一节；为 0 时看不见。 | [`Item_kind::get_holster_frame`](../../linux/game/Item_kind/get_holster_frame.c), [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c) |
| `0x0000000800000000` | `itcf_show_holster_when_drawn` | 武器拿在手里时，身上仍显示鞘（`ixmesh_carry` 的模型）。 | [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c) |
| `0x0000007000000000` | `itcf_reload_pistol` | 用 `reload_pistol` 装填。第 36 到 39 位合起来是一个数；为 0 时弩仍有自己的动作，其他武器没有。`use_phased_reload` 打开时，用 `reload_pistol_half` 接着完成被打断的装填。 | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `0x0000008000000000` | `itcf_reload_musket` | 用 `reload_musket` 装填；`use_phased_reload` 打开时用 `reload_musket_full`、`reload_musket_two_third`、`reload_musket_one_third` | [`Agent::get_reload_action`](../../linux/game/Agent/get_reload_action.c) |
| `0x0000010000000000` | `itcf_parry_forward_onehanded` | 单手格挡，**四个方向都由它决定**：`defend_forward_onehanded`、`defend_up_onehanded`、`defend_right_onehanded`、`defend_left_onehanded` | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000020000000000` | `itcf_parry_up_onehanded` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000040000000000` | `itcf_parry_right_onehanded` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000080000000000` | `itcf_parry_left_onehanded` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000100000000000` | `itcf_parry_forward_twohanded` | 双手格挡，四个方向都由它决定；有 `itcf_parry_forward_onehanded` 时先用单手 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000200000000000` | `itcf_parry_up_twohanded` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000400000000000` | `itcf_parry_right_twohanded` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0000800000000000` | `itcf_parry_left_twohanded` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0001000000000000` | `itcf_parry_forward_polearm` | 长杆格挡，四个方向都由它决定；前两种都没有时使用 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0002000000000000` | `itcf_parry_up_polearm` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0004000000000000` | `itcf_parry_right_polearm` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0008000000000000` | `itcf_parry_left_polearm` | 程序不检查 | [`Agent::get_defend_action`](../../linux/game/Agent/get_defend_action.c) |
| `0x0010000000000000` | `itcf_horseback_slash_polearm` | 骑马挥砍使用长杆的动作（`ready_slash_horseback_polearm_right`、`…_left`），仍需要右挥、左挥的标志。 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0020000000000000` | `itcf_overswing_spear` | 上方的攻击是向下刺（`ready_overswing_spear`），按直刺伤害计算；要求左手空着。 | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c), [`Mission::compute_blow_magnitude`](../../linux/game/Mission/compute_blow_magnitude.c) |
| `0x0040000000000000` | `itcf_overswing_musket` | 步枪的上方攻击（`ready_overswing_musket`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x0080000000000000` | `itcf_thrust_musket` | 步枪直刺（`ready_thrust_musket`） | [`Agent::get_attack_action_melee`](../../linux/game/Agent/get_attack_action_melee.c) |
| `0x8000000000000000` | `itcf_force_64_bits` | 程序不检查，只用来让模块系统写出 64 位的数。 | — |

<a id="carry"></a>
## 2 携带的位置

`itcf_carry_…` 是第 28 到 34 位的一个数，决定挂在哪块骨头、骨头上的位置和转向。同一组只显示一件，从第四格往第一格数。拿在手里的不算。第一人称时都不显示。

位置以米为单位，沿[骨头](bones.zh-CN.md)的右、前、上三个轴。转动按顺序进行，每次绕当时的轴转，单位弧度。“后退”是转完以后沿自身长度方向后移的距离，`L` 是武器长度。

| 值 | 名字 | 骨头 | 组 | 位置 | 依次转动 | 后退 |
|---|---|---|---|---|---|---|
| `0x10000000` | `itcf_carry_sword_left_hip` | 0 胯 | 1 | 0.24, 0.10, 0.10 | 前 1.539，上 −2.2，右 0.12，前 −0.2 | — |
| `0x20000000` | `itcf_carry_axe_left_hip` | 0 胯 | 1 | 0.21, 0.12, 0.14 | 前 1.445，上 1.0，前 3.342 | L − 0.3 |
| `0x30000000` | `itcf_carry_dagger_front_left` | 0 胯 | 7 | 0.04, 0.25, 0.15 | 前 0.157，上 −2.5，前 −0.05 | — |
| `0x40000000` | `itcf_carry_dagger_front_right` | 0 胯 | 8 | −0.04, 0.25, 0.15 | 前 −3.299，上 −2.5，前 0.05 | — |
| `0x50000000` | `itcf_carry_quiver_front_right` | 0 胯 | 4 | −0.21, 0.15, 0 | 前 1.445，上 −2.5，前 −0.2 | — |
| `0x60000000` | `itcf_carry_quiver_back_right` | 0 胯 | 4 | −0.05, 0.03, −0.19 | 前 0.157，上 1.1，前 3.142 | — |
| `0x70000000` | `itcf_carry_quiver_right_vertical` | 0 胯 | 4 | −0.23, 0.05, 0 | 前 1.445，上 0.5，前 −0.05，右 0.2 | — |
| `0x80000000` | `itcf_carry_quiver_back` | 8 胸 | 5 | −0.05, 0.02, −0.17 | 上 0.377 | — |
| `0x90000000` | `itcf_carry_revolver_right` | 4 右大腿 | 9 | −0.10, 0, 0.05 | 前 −1.571，上 0.942，前 −0.1 | — |
| `0xa0000000` | `itcf_carry_pistol_front_left` | 0 胯 | 7 | −0.07, 0.25, 0.15 | 前 0.157，上 −1.5，前 −0.05 | — |
| `0xb0000000` | `itcf_carry_bowcase_left` | 0 胯 | 10 | 0.26, 0.03, −0.10 | 前 −4.398，右 −0.25，上 −0.848 | — |
| `0xc0000000` | `itcf_carry_mace_left_hip` | 0 胯 | 1 | 0.21, 0.12, 0.14 | 前 1.445，上 1.0，前 3.342 | L − 0.1 |
| `0x100000000` | `itcf_carry_axe_back` | 8 胸 | 5 | −0.19, 0.29, −0.17 | 上 0.565，前 3.142 | L − 0.3 |
| `0x110000000` | `itcf_carry_sword_back` | 8 胸 | 5 | −0.19, 0.29, −0.17 | 上 −2.576 | — |
| `0x120000000` | `itcf_carry_kite_shield` | 8 胸 | 0 | −0.19, 0.04, −0.18 | 前 3.299，上 1.100 | — |
| `0x130000000` | `itcf_carry_round_shield` | 8 胸 | 0 | −0.22, −0.06, −0.20 | 前 3.138，上 1.100 | — |
| `0x140000000` | `itcf_carry_buckler_left` | 0 胯 | 3 | 0.18, −0.10, −0.10 | 前 2.199 | — |
| `0x150000000` | `itcf_carry_crossbow_back` | 8 胸 | 6 | 0.19, 0.34, −0.155 | 上 −0.565，前 1.414，上 0.1 | L + 0.5 |
| `0x160000000` | `itcf_carry_bow_back` | 8 胸 | 6 | −0.05, 0, −0.19 | 上 −0.565，前 −1.571 | — |
| `0x170000000` | `itcf_carry_spear` | 8 胸 | 5 | −0.19, 0.29, −0.17 | 上 0.565 | 0.67 |
| `0x180000000` | `itcf_carry_board_shield` | 8 胸 | 0 | −0.06, 0.18, −0.20 | 前 −3.299，上 1.571 | — |
| `0x210000000` | `itcf_carry_katana` | 0 胯 | 1 | 0.23, 0.15, 0.23 | 前 −1.445，上 1.5，前 −0.2 | — |
| `0x220000000` | `itcf_carry_wakizashi` | 0 胯 | 2 | 0.05, 0.19, 0.24 | 前 −2.199，上 1.8，前 −0.2 | — |
