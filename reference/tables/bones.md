# Bones

**English** · [简体中文](bones.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The bones of the two skeletons, by number. Resources and scripts (`agent_get_bone_position` and others) refer to them by number. The names of the first column come from `Data/skeleton_bodies.xml` ([skeleton bodies](../formats/skeleton_bodies.md)) and replace those in the resource when the game starts ([`0xec50e0`](../../linux/game/_functions/fix_skeletons.c)).

[1 Human](#human) · [2 Horse](#horse)

<a id="human"></a>
## 1 Human

Damage by the bone that is hit ([`0x10936a0`](../../linux/game/Agent/compute_blow_damage.c)): the head counts head armor and × 1.2, × 2.1 for missiles; bones 1 to 6 count leg armor, thighs and calves × 0.9; all others count body armor.

| Number | Name | Name in the skeleton resource | Hangs on | Part of the body | Weight, kg |
|---|---|---|---|---|---|
| `0` | `hb_abdomen` | `abdomen` | — | Hips | 10 |
| `1` | `hb_thigh_l` | `thigh.L` | `0` | Left thigh | 10 |
| `2` | `hb_calf_l` | `calf.L` | `1` | Left calf | 6 |
| `3` | `hb_foot_l` | `foot.L` | `2` | Left foot | 3 |
| `4` | `hb_thigh_r` | `thigh.R` | `0` | Right thigh | 10 |
| `5` | `hb_calf_r` | `calf.R` | `4` | Right calf | 6 |
| `6` | `hb_foot_r` | `foot.R` | `5` | Right foot | 3 |
| `7` | `hb_spine` | `spine` | `0` | Spine | 10 |
| `8` | `hb_thorax` | `thorax` | `7` | Chest | 10 |
| `9` | `hb_head` | `head` | `8` | Head | 5 |
| `10` | `hb_shoulder_l` | `shoulder.L` | `8` | Left shoulder | 3 |
| `11` | `hb_upperarm_l` | `upperarm.L` | `10` | Left upper arm | 4 |
| `12` | `hb_forearm_l` | `forearm.L` | `11` | Left forearm; shields are attached here | 2 |
| `13` | `hb_hand_l` | `hand.L` | `12` | Left hand | — |
| `14` | `hb_item_l` | `item.L` | `13` | Item in the left hand: bows and what has `itp_force_attach_left_hand` | — |
| `15` | `hb_shoulder_r` | `shoulder.R` | `8` | Right shoulder | 3 |
| `16` | `hb_upperarm_r` | `upperarm.R` | `15` | Right upper arm | 4 |
| `17` | `hb_forearm_r` | `forearm.R` | `16` | Right forearm | 2 |
| `18` | `hb_hand_r` | `hand.R` | `17` | Right hand | — |
| `19` | `hb_item_r` | `item.R` | `18` | Item in the right hand: all other weapons | — |

<a id="horse"></a>
## 2 Horse

The head (bone 7) takes the same factors as that of a human. All bones count the body armor of the horse.

| Number | Name | Name in the skeleton resource | Hangs on | Part of the body | Weight, kg |
|---|---|---|---|---|---|
| `0` | `hrsb_pelvis` | `abdomen` | — | Pelvis | 100 |
| `1` | `hrsb_spine_1` | `thorax` | `0` | Spine, first part | — |
| `2` | `hrsb_spine_2` | `spine_2` | `1` | Spine, second part | 120 |
| `3` | `hrsb_spine_3` | `spine_3` | `2` | Spine, third part | — |
| `4` | `hrsb_neck_1` | `neck` | `3` | Neck, first part | 30 |
| `5` | `hrsb_neck_2` | `neck2` | `4` | Neck, second part | 20 |
| `6` | `hrsb_neck_3` | `neck3` | `5` | Neck, third part | 40 |
| `7` | `hrsb_head` | `head` | `6` | Head | 15 |
| `8` | `hrsb_l_clavicle` | `uarm.L` | `3` | Left shoulder | — |
| `9` | `hrsb_l_upper_arm` | `forearm.L` | `8` | Left foreleg, upper part | 15 |
| `10` | `hrsb_l_forearm` | `f_foot.L` | `9` | Left foreleg, lower part | 12 |
| `11` | `hrsb_l_hand` | `f_hoof.L` | `10` | Left foreleg, pastern | 8 |
| `12` | `hrsb_l_front_hoof` | `clavicle.L` | `11` | Left fore hoof | — |
| `13` | `hrsb_r_clavicle` | `uarm.R` | `3` | Right shoulder | — |
| `14` | `hrsb_r_upper_arm` | `forearm.R` | `13` | Right foreleg, upper part | 15 |
| `15` | `hrsb_r_forearm` | `f_foot.R` | `14` | Right foreleg, lower part | 12 |
| `16` | `hrsb_r_hand` | `f_hoof.R` | `15` | Right foreleg, pastern | 8 |
| `17` | `hrsb_r_front_hoof` | `clavicle.R` | `16` | Right fore hoof | — |
| `18` | `hrsb_l_thigh` | `thigh.L` | `0` | Left hind leg, upper part | 20 |
| `19` | `hrsb_l_calf` | `calf.L` | `18` | Left hind leg, lower part | 12 |
| `20` | `hrsb_l_foot` | `h_foot.L` | `19` | Left hind leg, pastern | 8 |
| `21` | `hrsb_l_back_hoof` | `h_hoof.L` | `20` | Left hind hoof | — |
| `22` | `hrsb_r_thigh` | `thigh.R` | `0` | Right hind leg, upper part | 20 |
| `23` | `hrsb_r_calf` | `calf.R` | `22` | Right hind leg, lower part | 12 |
| `24` | `hrsb_r_foot` | `h_foot.R` | `23` | Right hind leg, pastern | 8 |
| `25` | `hrsb_r_back_hoof` | `h_hoof.R` | `24` | Right hind hoof | — |
| `26` | `hrsb_tail_1` | `tail1` | `0` | Tail, first part | 2 |
| `27` | `hrsb_tail_2` | `tail2` | `26` | Tail, second part | 1 |
