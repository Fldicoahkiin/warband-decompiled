# 骨头

[English](bones.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

两副骨骼的骨头，按编号排列。资源和脚本（`agent_get_bone_position` 等）都用编号引用。第一列名字来自 `Data/skeleton_bodies.xml`（[骨骼碰撞体](../formats/skeleton_bodies.zh-CN.md)），游戏启动时用它们替换资源里的名字（[`0xec50e0`](../../linux/game/_functions/fix_skeletons.c)）。

[1 人](#human) · [2 马](#horse)

<a id="human"></a>
## 1 人

按命中的骨头计算伤害（[`0x10936a0`](../../linux/game/Agent/compute_blow_damage.c)）：头用头部护甲，伤害乘 1.2，投射物乘 2.1；1 到 6 号用腿部护甲，大腿和小腿乘 0.9；其余用身体护甲。

| 编号 | 名字 | 骨骼资源里的名字 | 连接到 | 身体部位 | 质量（千克） |
|---|---|---|---|---|---|
| `0` | `hb_abdomen` | `abdomen` | — | 胯 | 10 |
| `1` | `hb_thigh_l` | `thigh.L` | `0` | 左大腿 | 10 |
| `2` | `hb_calf_l` | `calf.L` | `1` | 左小腿 | 6 |
| `3` | `hb_foot_l` | `foot.L` | `2` | 左脚 | 3 |
| `4` | `hb_thigh_r` | `thigh.R` | `0` | 右大腿 | 10 |
| `5` | `hb_calf_r` | `calf.R` | `4` | 右小腿 | 6 |
| `6` | `hb_foot_r` | `foot.R` | `5` | 右脚 | 3 |
| `7` | `hb_spine` | `spine` | `0` | 脊柱 | 10 |
| `8` | `hb_thorax` | `thorax` | `7` | 胸 | 10 |
| `9` | `hb_head` | `head` | `8` | 头 | 5 |
| `10` | `hb_shoulder_l` | `shoulder.L` | `8` | 左肩 | 3 |
| `11` | `hb_upperarm_l` | `upperarm.L` | `10` | 左上臂 | 4 |
| `12` | `hb_forearm_l` | `forearm.L` | `11` | 左前臂，盾挂在这里 | 2 |
| `13` | `hb_hand_l` | `hand.L` | `12` | 左手 | — |
| `14` | `hb_item_l` | `item.L` | `13` | 左手的物品：弓和带 `itp_force_attach_left_hand` 的物品 | — |
| `15` | `hb_shoulder_r` | `shoulder.R` | `8` | 右肩 | 3 |
| `16` | `hb_upperarm_r` | `upperarm.R` | `15` | 右上臂 | 4 |
| `17` | `hb_forearm_r` | `forearm.R` | `16` | 右前臂 | 2 |
| `18` | `hb_hand_r` | `hand.R` | `17` | 右手 | — |
| `19` | `hb_item_r` | `item.R` | `18` | 右手的物品：其他武器 | — |

<a id="horse"></a>
## 2 马

头（7 号）的倍数与人相同。所有骨头都用马的身体护甲。

| 编号 | 名字 | 骨骼资源里的名字 | 连接到 | 身体部位 | 质量（千克） |
|---|---|---|---|---|---|
| `0` | `hrsb_pelvis` | `abdomen` | — | 骨盆 | 100 |
| `1` | `hrsb_spine_1` | `thorax` | `0` | 脊柱第一节 | — |
| `2` | `hrsb_spine_2` | `spine_2` | `1` | 脊柱第二节 | 120 |
| `3` | `hrsb_spine_3` | `spine_3` | `2` | 脊柱第三节 | — |
| `4` | `hrsb_neck_1` | `neck` | `3` | 颈第一节 | 30 |
| `5` | `hrsb_neck_2` | `neck2` | `4` | 颈第二节 | 20 |
| `6` | `hrsb_neck_3` | `neck3` | `5` | 颈第三节 | 40 |
| `7` | `hrsb_head` | `head` | `6` | 头 | 15 |
| `8` | `hrsb_l_clavicle` | `uarm.L` | `3` | 左肩 | — |
| `9` | `hrsb_l_upper_arm` | `forearm.L` | `8` | 左前腿上段 | 15 |
| `10` | `hrsb_l_forearm` | `f_foot.L` | `9` | 左前腿下段 | 12 |
| `11` | `hrsb_l_hand` | `f_hoof.L` | `10` | 左前腿管部 | 8 |
| `12` | `hrsb_l_front_hoof` | `clavicle.L` | `11` | 左前蹄 | — |
| `13` | `hrsb_r_clavicle` | `uarm.R` | `3` | 右肩 | — |
| `14` | `hrsb_r_upper_arm` | `forearm.R` | `13` | 右前腿上段 | 15 |
| `15` | `hrsb_r_forearm` | `f_foot.R` | `14` | 右前腿下段 | 12 |
| `16` | `hrsb_r_hand` | `f_hoof.R` | `15` | 右前腿管部 | 8 |
| `17` | `hrsb_r_front_hoof` | `clavicle.R` | `16` | 右前蹄 | — |
| `18` | `hrsb_l_thigh` | `thigh.L` | `0` | 左后腿上段 | 20 |
| `19` | `hrsb_l_calf` | `calf.L` | `18` | 左后腿下段 | 12 |
| `20` | `hrsb_l_foot` | `h_foot.L` | `19` | 左后腿管部 | 8 |
| `21` | `hrsb_l_back_hoof` | `h_hoof.L` | `20` | 左后蹄 | — |
| `22` | `hrsb_r_thigh` | `thigh.R` | `0` | 右后腿上段 | 20 |
| `23` | `hrsb_r_calf` | `calf.R` | `22` | 右后腿下段 | 12 |
| `24` | `hrsb_r_foot` | `h_foot.R` | `23` | 右后腿管部 | 8 |
| `25` | `hrsb_r_back_hoof` | `h_hoof.R` | `24` | 右后蹄 | — |
| `26` | `hrsb_tail_1` | `tail1` | `0` | 尾第一节 | 2 |
| `27` | `hrsb_tail_2` | `tail2` | `26` | 尾第二节 | 1 |
