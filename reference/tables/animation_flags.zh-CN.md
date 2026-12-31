# 动画标志

[English](animation_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`actions.txt`](../formats/actions.zh-CN.md) 里的三个数：两个属于整个[动作](actions.zh-CN.md)，一个属于动作的每一段。

每个场上单位有两条轨：0 是全身或下半身，1 是上半身，各播放一个动作。

[1 动作标志](#acf) · [2 总标志](#amf) · [3 段标志](#arf)

<a id="acf"></a>
## 1 动作标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `acf_synch_with_horse` | 进度与所骑的马的动作一致 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00000002` | `acf_align_with_ground` | 程序不检查 | — |
| `0x00000100` | `acf_enforce_lowerbody` | 占用下半身的骨头。没有动作占用的骨头，在上身那条轨有动作时归它。 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00000200` | `acf_enforce_rightside` | 占用右侧的骨头 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00000400` | `acf_enforce_all` | 占用全部骨头；上身的动作优先级不更高时会被中断 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x00001000` | `acf_parallels_for_look_slope` | 动画资源里在动作前后各有一段同样长的版本，前面的用于向下看，后面的用于向上看，按视线角度混合。 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00002000` | `acf_lock_camera` | 镜头跟着头骨走，鼠标不起作用 | [`Tactical_window::update_camera`](../../linux/game/Tactical_window/update_camera.c) |
| `0x00004000` | `acf_displace_position` | 动画里胯部的位移带动单位本身 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::do_dynamics`](../../linux/game/Agent/do_dynamics.c), [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x00008000` | `acf_ignore_slope` | 马：身体不随地面坡度倾斜 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00010000` | `acf_thrust` | 程序不检查 | — |
| `0x00020000` | `acf_right_cut` | 程序不检查 | — |
| `0x00040000` | `acf_left_cut` | 程序不检查 | — |
| `0x00080000` | `acf_overswing` | 程序不检查 | — |
| `0x00100000` | `acf_rot_vertical_bow` | 躯干随视线上下弯曲，按弓的方式。第 20、21 位合起来是一个数。 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00200000` | `acf_rot_vertical_sword` | 躯干随视线上下弯曲，按剑的方式 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0xff000000` | `acf_anim_length(n)` | 一个版本的帧数，供 `acf_parallels_for_look_slope` 使用；0 按 100 算。 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |

<a id="amf"></a>
## 2 总标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000fff` | `amf_priority_…` | 优先级，0 到 4095。新动作的优先级不低于同一条轨上的当前动作时才能替换它。模块系统里的名字（`amf_priority_attack` 为 10、`amf_priority_die` 为 95 等）是那个文件自己定义的，不是程序里的。 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x0000f000` | `amf_rider_rot_…` | 骑手怎样扭转躯干，取值见下。 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c), [`Agent::ai_target_clear`](../../linux/game/Agent/ai_target_clear.c) |
| `0x00001000` | `amf_rider_rot_bow` | 弓 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00002000` | `amf_rider_rot_throw` | 投掷 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00003000` | `amf_rider_rot_crossbow` | 弩 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00004000` | `amf_rider_rot_pistol` | 手枪 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00005000` | `amf_rider_rot_overswing` | 上劈 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00006000` | `amf_rider_rot_thrust` | 直刺 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00007000` | `amf_rider_rot_swing_right` | 右挥 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00008000` | `amf_rider_rot_swing_left` | 左挥 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00009000` | `amf_rider_rot_couched_lance` | 夹枪 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x0000a000` | `amf_rider_rot_shield` | 盾 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x0000b000` | `amf_rider_rot_defend` | 用武器格挡 | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00010000` | `amf_start_instantly` | 一帧内换到新姿势，不作过渡 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00100000` | `amf_use_cycle_period` | 一遍的时间由当前速度下的步伐决定，不用文件里的秒数。 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00200000` | `amf_use_weapon_speed` | 时间除以右手武器的速度系数，限制在 0.1 到 10。 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Agent::set_next_action_client`](../../linux/game/Agent/set_next_action_client.c) |
| `0x00400000` | `amf_use_defend_speed` | 同上，左手有东西时用左手的 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Agent::set_next_action_client`](../../linux/game/Agent/set_next_action_client.c) |
| `0x00800000` | `amf_accurate_body` | 没有找到检查它的函数 *（推断）* | — |
| `0x01000000` | `amf_client_prediction` | 联机：不发送，每台电脑自行判断（走、站、转身）。 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x02000000` | `amf_play` | 优先级保持到播完一遍 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x04000000` | `amf_keep` | 优先级保持到被别的动作替换 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x08000000` | `amf_restart` | 即使已经是当前动作，也从头开始 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x10000000` | `amf_hide_weapon` | 动作期间不画手里的武器 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x20000000` | `amf_client_owner_prediction` | 联机：玩家自己的电脑立即播放，收到服务器发来的同一动作时不重播。 | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x40000000` | `amf_use_inertia` | 没有找到检查它的函数 *（推断）* | — |
| `0x80000000` | `amf_continue_to_next` | 优先级放开时，接着播放编号加 1 的动作 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |

<a id="rider"></a>
### 骑手转身的范围

躯干向右、向左最多转多少弧度（[`0x108d350`](../../linux/game/Agent/handle_body_rotation_horseback.c)）。

| 名字 | 向右 | 向左 |
|---|---|---|
| `amf_rider_rot_bow` | 0.5 | 3.142 |
| `amf_rider_rot_throw` | 1.3 | 2.8 |
| `amf_rider_rot_crossbow` | 1.5 | 2.5 |
| `amf_rider_rot_pistol` | 3 | 1 |
| `amf_rider_rot_overswing` | 2 | 2 |
| `amf_rider_rot_thrust` | 1.5 | 2.4 |
| `amf_rider_rot_swing_right` | 2 | 2 |
| `amf_rider_rot_swing_left` | 2 | 2 |
| `amf_rider_rot_couched_lance` | 0.65 | 0.75 |
| `amf_rider_rot_shield` | 1.3 | 3 |
| `amf_rider_rot_defend` | 2 | 2 |

<a id="arf"></a>
## 3 段标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x000000ff` | `arf_blend_in_…` | `arf_blend_in_n` 写作 n + 1：过渡时间为 `(0.1 × n) ÷ 速度系数 + 0.01` 秒。没有写时为 0，按 n = 15 算。 | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x00000100` | `arf_make_walk_sound` | 到达这一段后面写的四个时刻时各响一次脚步声 | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x00000200` | `arf_make_custom_sound` | 在这些时刻播放声音，播放哪一个由动作的编号决定，例如给弩上弦的几个步骤。 | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x01000000` | `arf_two_handed_blade` | 用于双手拿剑：一个动作有多段时，拿法相符则优先选，不符则排除 | [`Agent::select_action_alternative`](../../linux/game/Agent/select_action_alternative.c) |
| `0x02000000` | `arf_lancer` | 用于骑马拿长枪，选法相同 | [`Agent::select_action_alternative`](../../linux/game/Agent/select_action_alternative.c) |
| `0x04000000` | `arf_stick_item_to_left_hand` | 右手的武器改由左手拿着，例如装填步枪时 | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c) |
| `0x10000000` | `arf_cyclic` | 播完后重新开始，可能换成该动作的另一段。 | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x20000000` | `arf_use_walk_progress` | 从双脚位置与当前最接近的时刻开始 | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x40000000` | `arf_use_stand_progress` | 没有找到检查它的函数 *（推断）* | — |
| `0x80000000` | `arf_use_inv_walk_progress` | 与 `arf_use_walk_progress` 相同，用于另一只脚在前的动作 | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
