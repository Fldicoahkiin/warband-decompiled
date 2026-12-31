# Ragdolls and hit shapes: `skeleton_bodies.xml`

**English** · [简体中文](skeleton_bodies.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

For each skeleton: the capsules that weapons hit, and how the bones may bend when the body falls.

[1 Functions](#functions) · [2 Format](#format) · [3 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`rglSkel_body_manager::read_data(rglString const&, rglString const&)`](../../linux/engine/rglSkel_body_manager/read_data.c) | `0xf2a9e0` | — | `0x5b5e60` | Reads the file. |
| [`fix_skeletons()`](../../linux/game/_functions/fix_skeletons.c) | `0xec50e0` | — | `0x5abd60` | Starts reading after `skills.txt`. |

The file is `Data/skeleton_bodies.xml` of the module, or of the game when the module has none. Without it the program ends with `Unable To Load Skeleton Body File!`.

<a id="format"></a>
## 2 Format

`Data` holds `Skeletons`, which holds one `Skeleton name="…"` for each skeleton; that holds `Bones` with one `Bone` each, and a bone may hold `Bodies` with one or more `body`.

<a id="attributes-of-bone"></a>
### Attributes of `Bone`

| Attribute | Meaning | Seen |
|---|---|---|
| `name` | Name of the bone. | — |
| `bone_mass` | Weight, in kilograms. | 1 … 120 |
| `bone_cone_min` | Smallest angle between the bone and the axis of the joint, in degrees. | -70 … 0 |
| `bone_cone_max` | Largest angle. | 0 … 110 |
| `bone_plane_min` | Smallest angle to the plane of the joint, in degrees. | -75 … -5 |
| `bone_plane_max` | Largest angle. | 5 … 75 |
| `bone_twist_limit_min` | Smallest twist around the bone itself, in degrees. | -60 … 50 |
| `bone_twist_limit_max` | Largest twist. | 5 … 60 |
| `socket_dir_x` | Axis of the joint, x. | -1 … 1 |
| `socket_dir_y` | Axis of the joint, y. | -1 … 1 |
| `socket_dir_z` | Axis of the joint, z. | -1 … 1 |
| `rotate_side` | Turn of the joint around the x axis, in degrees. | — |
| `rotate_forward` | Turn around the y axis. | — |
| `rotate_up` | Turn around the z axis. | — |
| `plane_dir_x` | Direction of the plane of the joint, x. | -1 … 1 |
| `plane_dir_y` | Direction of the plane, y. | -1 … 1 |
| `plane_dir_z` | Direction of the plane, z. | — |

<a id="attributes-of-body"></a>
### Attributes of `body`

| Attribute | Meaning | Seen |
|---|---|---|
| `radius` | Radius of the capsule, in meters. | 0.04 … 0.27 |
| `pos_x` | One end, x, in meters from the joint. | -0.0755 … 0.0703799 |
| `pos_y` | One end, y. | -0.075557 … 0.12 |
| `pos_z` | One end, z. | -0.276614 … 0.06 |
| `pos2_x` | Other end, x. | -0.0513378 … 0.0735 |
| `pos2_y` | Other end, y. | 0.08 … 0.497952 |
| `pos2_z` | Other end, z. | -0.159744 … 0.04 |
| `for_ragdoll_only` | 1: used only when the body falls, weapons pass through. | 1 … 1 |
| `for_collision_only` | 1: used only for hits, not when the body falls. | — |
| `type` | Shape, always `capsule`. The program does not read it. | — |

A bone whose movement is not described stays rigid with its parent.

<a id="check"></a>
## 3 Checked on real files

| Module | Version | Skeleton | Bones | Capsules |
|---|---|---|---:|---:|
| Mount & Blade: Warband | 1.174 | `skel_human` | 20 | 16 |
| Mount & Blade: Warband | 1.174 | `skel_horse` | 28 | 20 |
| Viking Conquest | 2.069 | `skel_human` | 20 | 16 |
| Viking Conquest | 2.069 | `skel_horse` | 28 | 20 |
| Viking Conquest | 2.069 | `skel_human_reduced` | 20 | 7 |
| Napoleonic Wars | 1.210 | `skel_human` | 20 | 16 |
| Napoleonic Wars | 1.210 | `skel_horse` | 28 | 20 |
