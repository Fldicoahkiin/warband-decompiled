# 布娃娃和命中形状：`skeleton_bodies.xml`

[English](skeleton_bodies.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

每副骨骼的胶囊形状（武器命中判定用），以及身体倒下时各关节能弯到什么程度。

[1 函数](#functions) · [2 格式](#format) · [3 用真实文件核对](#check)

<a id="functions"></a>
## 1 函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`rglSkel_body_manager::read_data(rglString const&, rglString const&)`](../../linux/engine/rglSkel_body_manager/read_data.c) | `0xf2a9e0` | — | `0x5b5e60` | 读文件。 |
| [`fix_skeletons()`](../../linux/game/_functions/fix_skeletons.c) | `0xec50e0` | — | `0x5abd60` | 在 `skills.txt` 之后开始读。 |

使用模组的 `Data/skeleton_bodies.xml`，模组没有时用游戏的。都没有时程序报 `Unable To Load Skeleton Body File!` 并退出。

<a id="format"></a>
## 2 格式

`Data` 里是 `Skeletons`，每副骨骼一个 `Skeleton name="…"`；其中 `Bones` 下每根骨头一个 `Bone`，骨头里可以有 `Bodies`，含一个或几个 `body`。

<a id="attributes-of-bone"></a>
### `Bone` 的属性

| 属性 | 含义 | 实际取值 |
|---|---|---|
| `name` | 骨头的名字。 | — |
| `bone_mass` | 质量，单位千克。 | 1 … 120 |
| `bone_cone_min` | 骨头与关节轴之间的最小角度，单位度。 | -70 … 0 |
| `bone_cone_max` | 最大角度。 | 0 … 110 |
| `bone_plane_min` | 与关节平面之间的最小角度，单位度。 | -75 … -5 |
| `bone_plane_max` | 最大角度。 | 5 … 75 |
| `bone_twist_limit_min` | 绕骨头自身扭转的最小角度，单位度。 | -60 … 50 |
| `bone_twist_limit_max` | 最大扭转角度。 | 5 … 60 |
| `socket_dir_x` | 关节轴的 x。 | -1 … 1 |
| `socket_dir_y` | 关节轴的 y。 | -1 … 1 |
| `socket_dir_z` | 关节轴的 z。 | -1 … 1 |
| `rotate_side` | 关节绕 x 轴的旋转，单位度。 | — |
| `rotate_forward` | 绕 y 轴的旋转。 | — |
| `rotate_up` | 绕 z 轴的旋转。 | — |
| `plane_dir_x` | 关节平面方向的 x。 | -1 … 1 |
| `plane_dir_y` | 平面方向的 y。 | -1 … 1 |
| `plane_dir_z` | 平面方向的 z。 | — |

<a id="attributes-of-body"></a>
### `body` 的属性

| 属性 | 含义 | 实际取值 |
|---|---|---|
| `radius` | 胶囊的半径，单位米。 | 0.04 … 0.27 |
| `pos_x` | 一端的 x，从关节量起，单位米。 | -0.0755 … 0.0703799 |
| `pos_y` | 一端的 y。 | -0.075557 … 0.12 |
| `pos_z` | 一端的 z。 | -0.276614 … 0.06 |
| `pos2_x` | 另一端的 x。 | -0.0513378 … 0.0735 |
| `pos2_y` | 另一端的 y。 | 0.08 … 0.497952 |
| `pos2_z` | 另一端的 z。 | -0.159744 … 0.04 |
| `for_ragdoll_only` | 1：只用于倒下的身体，武器打不中。 | 1 … 1 |
| `for_collision_only` | 1：只用于命中判定，身体倒下时不用。 | — |
| `type` | 形状，总是 `capsule`，程序不读。 | — |

没有写活动范围的骨头与上一根骨头固定在一起。

<a id="check"></a>
## 3 用真实文件核对

| 模组 | 版本 | 骨骼 | 骨头数 | 胶囊数 |
|---|---|---|---:|---:|
| Mount & Blade: Warband | 1.174 | `skel_human` | 20 | 16 |
| Mount & Blade: Warband | 1.174 | `skel_horse` | 28 | 20 |
| Viking Conquest | 2.069 | `skel_human` | 20 | 16 |
| Viking Conquest | 2.069 | `skel_horse` | 28 | 20 |
| Viking Conquest | 2.069 | `skel_human_reduced` | 20 | 7 |
| Napoleonic Wars | 1.210 | `skel_human` | 20 | 16 |
| Napoleonic Wars | 1.210 | `skel_horse` | 28 | 20 |
