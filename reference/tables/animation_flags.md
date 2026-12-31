# Animation flags

**English** · [简体中文](animation_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Three numbers in [`actions.txt`](../formats/actions.md): two for the whole [action](actions.md) and one for each of its sequences.

An agent has two channels: 0 for the whole body or the lower half, 1 for the upper half. Each plays one action.

[1 Action flags](#acf) · [2 Master flags](#amf) · [3 Sequence flags](#arf)

<a id="acf"></a>
## 1 Action flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `acf_synch_with_horse` | Takes the progress of the movement of the horse the agent rides | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00000002` | `acf_align_with_ground` | Not tested by the program | — |
| `0x00000100` | `acf_enforce_lowerbody` | Claims the bones of the lower body for this action. Bones nobody claims belong to the upper channel when it plays something. | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00000200` | `acf_enforce_rightside` | Claims the bones of the right side | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00000400` | `acf_enforce_all` | Claims all bones, and ends the action of the upper body unless that has a higher priority | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x00001000` | `acf_parallels_for_look_slope` | The animation resource holds two more versions as long as the action, before it for looking down and after it for looking up; they are blended in by the angle of the view. | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00002000` | `acf_lock_camera` | The camera follows the head of the skeleton and the mouse does not move it | [`Tactical_window::update_camera`](../../linux/game/Tactical_window/update_camera.c) |
| `0x00004000` | `acf_displace_position` | The movement of the hips in the animation moves the agent itself | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::do_dynamics`](../../linux/game/Agent/do_dynamics.c), [`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x00008000` | `acf_ignore_slope` | Horse: the body does not follow the slope of the ground | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00010000` | `acf_thrust` | Not tested by the program | — |
| `0x00020000` | `acf_right_cut` | Not tested by the program | — |
| `0x00040000` | `acf_left_cut` | Not tested by the program | — |
| `0x00080000` | `acf_overswing` | Not tested by the program | — |
| `0x00100000` | `acf_rot_vertical_bow` | The trunk bends up and down with the view, the way of a bow. Bits 20 and 21 together are a number. | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00200000` | `acf_rot_vertical_sword` | The trunk bends with the view, the way of a sword | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0xff000000` | `acf_anim_length(n)` | Number of frames of one version, for `acf_parallels_for_look_slope`; 0 counts as 100. | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |

<a id="amf"></a>
## 2 Master flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000fff` | `amf_priority_…` | Priority, 0 to 4095. A new action replaces the present one of the same channel when its priority is not lower. The names in the module system (`amf_priority_attack` 10, `amf_priority_die` 95 and so on) are definitions of that file, not of the program. | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x0000f000` | `amf_rider_rot_…` | How a rider turns the trunk; the values follow. | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c), [`Agent::ai_target_clear`](../../linux/game/Agent/ai_target_clear.c) |
| `0x00001000` | `amf_rider_rot_bow` | Bow | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00002000` | `amf_rider_rot_throw` | Throwing | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00003000` | `amf_rider_rot_crossbow` | Crossbow | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00004000` | `amf_rider_rot_pistol` | Pistol | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00005000` | `amf_rider_rot_overswing` | Swing from above | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00006000` | `amf_rider_rot_thrust` | Thrust | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00007000` | `amf_rider_rot_swing_right` | Swing from the right | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00008000` | `amf_rider_rot_swing_left` | Swing from the left | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00009000` | `amf_rider_rot_couched_lance` | Couched lance | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x0000a000` | `amf_rider_rot_shield` | Shield | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x0000b000` | `amf_rider_rot_defend` | Blocking with a weapon | [`Agent::handle_body_rotation_horseback`](../../linux/game/Agent/handle_body_rotation_horseback.c) |
| `0x00010000` | `amf_start_instantly` | Takes the new pose in one picture instead of gliding into it | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00100000` | `amf_use_cycle_period` | One round lasts as long as the steps take at the present speed; the seconds in the file are not used. | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x00200000` | `amf_use_weapon_speed` | The time is divided by the speed of the weapon in the right hand, 0.1 to 10. | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Agent::set_next_action_client`](../../linux/game/Agent/set_next_action_client.c) |
| `0x00400000` | `amf_use_defend_speed` | The same with the item in the left hand, when there is one | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c), [`Agent::set_next_action_client`](../../linux/game/Agent/set_next_action_client.c) |
| `0x00800000` | `amf_accurate_body` | No function was found that tests it *(likely)* | — |
| `0x01000000` | `amf_client_prediction` | Multiplayer: not sent; every computer decides for itself (walking, standing, turning). | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x02000000` | `amf_play` | Keeps its priority until one round is over | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x04000000` | `amf_keep` | Keeps its priority until another action takes its place | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |
| `0x08000000` | `amf_restart` | Begins again even when it is the present action | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x10000000` | `amf_hide_weapon` | The weapon in the hand is not drawn while the action lasts | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x20000000` | `amf_client_owner_prediction` | Multiplayer: the computer of the player shows it at once and does not repeat it when the server sends the same action. | [`Agent::set_action_channel`](../../linux/game/Agent/set_action_channel.c) |
| `0x40000000` | `amf_use_inertia` | No function was found that tests it *(likely)* | — |
| `0x80000000` | `amf_continue_to_next` | When the priority is given up, the action with the next number follows | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c) |

<a id="rider"></a>
### Turning of the rider

How far the trunk turns to the right and to the left, in radians ([`0x108d350`](../../linux/game/Agent/handle_body_rotation_horseback.c)).

| Name | Right | Left |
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
## 3 Sequence flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x000000ff` | `arf_blend_in_…` | `arf_blend_in_n` is n + 1: the pose is reached in `(0.1 × n) ÷ speed + 0.01` seconds. 0, not written, counts as n = 15. | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x00000100` | `arf_make_walk_sound` | Plays a step at each of the four points written behind the sequence | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x00000200` | `arf_make_custom_sound` | Plays a sound at these points; which one depends on the number of the action, for example the parts of loading a crossbow. | [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x01000000` | `arf_two_handed_blade` | For two hands on a sword: preferred then, and passed over otherwise, when an action has several sequences | [`Agent::select_action_alternative`](../../linux/game/Agent/select_action_alternative.c) |
| `0x02000000` | `arf_lancer` | For a rider with a lance, chosen in the same way | [`Agent::select_action_alternative`](../../linux/game/Agent/select_action_alternative.c) |
| `0x04000000` | `arf_stick_item_to_left_hand` | The weapon of the right hand is held by the left one, for example while a musket is loaded | [`Agent::tick_action_channels`](../../linux/game/Agent/tick_action_channels.c), [`Agent::update_weapon_meshes`](../../linux/game/Agent/update_weapon_meshes.c) |
| `0x10000000` | `arf_cyclic` | Begins again when it is over; another sequence of the action may follow. | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x20000000` | `arf_use_walk_progress` | Begins at the point where the feet stand closest to where they are now | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
| `0x40000000` | `arf_use_stand_progress` | No function was found that tests it *(likely)* | — |
| `0x80000000` | `arf_use_inv_walk_progress` | Like `arf_use_walk_progress`, for movements with the other foot in front | [`Agent::setup_anim_parameters`](../../linux/game/Agent/setup_anim_parameters.c) |
