# 资源文件：`<name>.brf`

[English](brf.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

模型、动画、骨骼、碰撞体、材质、贴图和着色器的登记。一个文件里可以有任意多个列表，每个以种类名开头，最后是单词 `end`。

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`rglResource_manager::process_stream(rglString const&, int, bool)`](../../linux/engine/rglResource_manager/process_stream.c) | `0xe3fcc0` | — | `0x443cc0` | 打开 `module.ini` 里列出的文件。 |
| [`rglResource_manager::create_resources_from_stream(rglIO_Stream&, rglString const&, int const&, bool)`](../../linux/engine/rglResource_manager/create_resources_from_stream.c) | `0xe3cb10` | `0x100a5735c` | `0x443170` | 读全部列表，其中贴图、骨骼、动画由它自己读。 |
| [`rglMesh::read(rglIO_Stream&, int)`](../../linux/engine/rglMesh/read.c) | `0xe0dd10` | — | `0x4223f0` | 读一个模型。 |
| [`rglMaterial::read(rglIO_Stream&)`](../../linux/engine/rglMaterial/read.c) | `0xe469d0` | `0x100a5c320` | `0x43df30` | 读一个材质。 |
| [`rglShader::read(rglIO_Stream&)`](../../linux/engine/rglShader/read.c) | `0xe44780` | `0x100a5cac6` | `0x43bfe0` | 读一个着色器。 |
| [`rglComposite_body::read(rglIO_Stream&)`](../../linux/engine/rglComposite_body/read.c) | `0xe56870` | `0x100aaadee` | `0x440660` | 读一个碰撞体。 |
| [`rglSphere::read(rglIO_Stream&)`](../../linux/engine/rglSphere/read.c) | `0xdf3930` | — | `0x410ff0` | 读球。 |
| [`rglCapsule::read(rglIO_Stream&)`](../../linux/engine/rglCapsule/read.c) | `0xdf3ec0` | — | `0x4113e0` | 读胶囊。 |
| [`rglQuad::read(rglIO_Stream&)`](../../linux/engine/rglQuad/read.c) | `0xdf4870` | — | `0x411980` | 读平面多边形。 |
| [`rglManifold_body::read(rglIO_Stream&)`](../../linux/engine/rglManifold_body/read.c) | `0xe47640` | — | `0x416180` | 读由面组成的碰撞体。 |
| [`rglResource_manager::export_recent_resources_to_stream(rglIO_Stream&)`](../../linux/engine/rglResource_manager/export_recent_resources_to_stream.c) | `0xe36600` | `0x100a55960` | `0x43d370` | 写出文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 |
|---|---|---|
| `marker` | `str32` | `rfver `，末尾有一个空格。没有它的文件，这里直接是第一个种类名，版本为 0。 |
| `version` | `i32`<br>仅当 `marker == "rfver "` | 格式版本，为 1。 |
| `list` | [记录](#list)<br>× `kind == "end"` | 一个列表。最后一个只有单词 `end`。 |

<a id="list"></a>
### 一条 `list`

一个列表。最后一个只有单词 `end`。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `kind` | `str32` | `texture`、`shader`、`material`、`mesh`、`body`、`skeleton`、`skeleton_anim` 或 `end`。 |  |
| `num_entries` | `i32` | 这个列表的条数。 |  |
| `texture` | [记录](#list-texture)<br>× `num_entries`，仅当 `kind == "texture"` | 贴图。 | rglTexture |
| `shader` | [记录](#list-shader)<br>× `num_entries`，仅当 `kind == "shader"` | 着色器。 | rglShader |
| `material` | [记录](#list-material)<br>× `num_entries`，仅当 `kind == "material"` | 材质。 | rglMaterial |
| `mesh` | [记录](#list-mesh)<br>× `num_entries`，仅当 `kind == "mesh"` | 模型。 | rglMesh |
| `body` | [记录](#list-body)<br>× `num_entries`，仅当 `kind == "body"` | 碰撞体。 | rglBody |
| `skeleton` | [记录](#list-skeleton)<br>× `num_entries`，仅当 `kind == "skeleton"` | 骨骼。 | rglSkeleton_model |
| `animation` | [记录](#list-animation)<br>× `num_entries`，仅当 `kind == "skeleton_anim"` | 动画。 | rglSkeleton_anim，每条 0xe8 字节 |

<a id="list-texture"></a>
### 一条 `texture`

贴图。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | `Textures` 里的文件名，带扩展名。 | `rglTexture+0x08` |
| `flags` | `u32` | [贴图标志](../tables/resource_flags.zh-CN.md#texture)。 | `rglTexture+0xb8` |

<a id="list-shader"></a>
### 一条 `shader`

着色器。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 名字，供材质引用。 | `rglShader+0x008` |
| `flags` | `u32` | [着色器标志](../tables/resource_flags.zh-CN.md#shader)。 | `rglShader+0x0ac` |
| `requires` | `u32` | 对显卡能力的要求。 | `rglShader+0x0b4` |
| `technique` | `str32` | `.fx` 文件里的技术名；macOS 和 Linux 上是 `techniques.xml` 里的名字。 | `rglShader+0x288` |
| `num_alternatives` | `i32` | 替代着色器的个数，最多 3。 | `rglShader+0x0b8` |
| `alternative` | `str32`<br>× `num_alternatives` | 显卡用不了这个着色器时改用的另一个。 | `rglShader+0x0c0` |
| `num_stages` | `i32` | 贴图阶段数，最多 4。 | `rglShader+0x370` |
| `stage` | [记录](#list-shader-stage)<br>× `num_stages` | 一个贴图阶段，用于不能编程的显卡。 | `rglShader+0x320`，每条 0x14 字节 |

<a id="list-shader-stage"></a>
### 一条 `stage`

一个贴图阶段，用于不能编程的显卡。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `map` | `i32` | 用材质的哪张贴图：0 漫反射 A，1 漫反射 B，2 凹凸，3 环境，4 高光。 | `+0x00` |
| `color_operation` | `u32` | 颜色的混合方式。 | `+0x04` |
| `alpha_operation` | `u32` | 透明度的混合方式。 | `+0x08` |
| `stage_flags` | `u32` | 贴图的重复方式和坐标。 | `+0x0c` |

<a id="list-material"></a>
### 一条 `material`

材质。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 名字，供模型引用。 | `rglMaterial+0x008` |
| `flags` | `u32` | [材质标志](../tables/resource_flags.zh-CN.md#material)：混合、深度、阴影、绘制次序。 | `rglMaterial+0x0b0` |
| `shader` | `str32` | 着色器的名字。 | `rglMaterial+0x0b8` |
| `texture` | `str32` × 5 | 贴图名，不带扩展名，依次为漫反射 A、漫反射 B、凹凸、环境、高光。`none` 表示没有。 | `rglMaterial+0x170` (pointers) |
| `shininess` | `f32` | 高光的指数。 | `rglMaterial+0x160` |
| `specular` | `f32` × 3 | 高光的颜色：红、绿、蓝。 | `rglMaterial+0x150` |

<a id="list-mesh"></a>
### 一条 `mesh`

模型。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 名字。 | `rglMesh+0x008` |
| `flags` | `u32` | [模型标志](../tables/resource_flags.zh-CN.md#mesh)。第 16 位：带切线。第 17 位：只存一组贴图坐标。 | `rglMesh+0x158` |
| `material` | `str32` | 材质的名字。 | `rglMesh+0x0b8` |
| `num_points` | `i32` | 顶点位置的个数。 | `rglMesh+0x1e8` （变长数组） |
| `point` | [记录](#list-mesh-point)<br>× `num_points` | 一个位置。 | 每条 0x18 字节 |
| `num_bones` | `i32` | 带动模型的骨头数。 | `rglMesh+0x200` （变长数组） |
| `bone` | [记录](#list-mesh-bone)<br>× `num_bones` | 一根骨头和它带动的顶点。 | 每条 0x20 字节 |
| `num_frames` | `i32` | 顶点动画保存的形状数。 | `rglMesh+0x270` |
| `frame` | [记录](#list-mesh-frame)<br>× `num_frames` | 一个形状。 | `rglMesh+0x260`，每条 0x30 字节 |
| `num_vertices` | `i32` | 顶点数。 | `rglMesh+0x1b8` （变长数组） |
| `vertex` | [记录](#list-mesh-vertex)<br>× `num_vertices` | 一个顶点。 | 每条 0x48 字节 |
| `num_faces` | `i32` | 三角形数。 | `rglMesh+0x218` （变长数组） |
| `face` | [记录](#list-mesh-face)<br>× `num_faces` | 一个三角形。 | 每条 6 字节 |

<a id="list-mesh-point"></a>
### 一条 `point`

一个位置。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `position` | `f32` × 3 | x、y、z，单位米。 | `+0x00` |

<a id="list-mesh-bone"></a>
### 一条 `bone`

一根骨头和它带动的顶点。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `bone_number` | `i32` | [骨头编号](../tables/bones.zh-CN.md)。 | `+0x00` |
| `num_weights` | `i32` | 顶点数。 | `+0x08` （变长数组） |
| `weight_record` | [记录](#list-mesh-bone-weight-record)<br>× `num_weights` | 一个顶点。 | 每条 8 字节 |

<a id="list-mesh-bone-weight-record"></a>
### 一条 `weight_record`

一个顶点。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `point` | `i32` | 顶点位置的编号。 | `+0x00` |
| `weight` | `f32` | 带动的份额，0 到 1。 | `+0x04` |

<a id="list-mesh-frame"></a>
### 一条 `frame`

一个形状。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `time` | `i32` | 这个形状的时刻。捏脸、女性护甲、拉开的弓都按这个数查找。 | `rglMesh+0x268` |
| `num_frame_points` | `i32` | 位置的个数。 | `+0x00` （变长数组） |
| `frame_point` | [记录](#list-mesh-frame-frame-point)<br>× `num_frame_points` | 一个位置。 |  |
| `num_frame_normals` | `i32` | 法线的个数。 | `+0x18` （变长数组） |
| `frame_normal` | [记录](#list-mesh-frame-frame-normal)<br>× `num_frame_normals` | 一条法线。 |  |

<a id="list-mesh-frame-frame-point"></a>
### 一条 `frame_point`

一个位置。

| 字段 | 类型 | 含义 |
|---|---|---|
| `position` | `f32` × 3 | x、y、z。 |

<a id="list-mesh-frame-frame-normal"></a>
### 一条 `frame_normal`

一条法线。

| 字段 | 类型 | 含义 |
|---|---|---|
| `normal` | `f32` × 3 | x、y、z。 |

<a id="list-mesh-vertex"></a>
### 一条 `vertex`

一个顶点。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `point` | `i32` | 位置的编号。按 16 位保存，所以一个模型最多 65,535 个位置。 | `+0x38` |
| `color` | `u32` | 颜色 `0xAARRGGBB`。 | `+0x3c` |
| `normal` | `f32` × 3 | 法线。 | `+0x00` |
| `tangent` | `f32`<br>× `3`，仅当 `version and flags & 0x10000` | 切线，用于凹凸贴图。 | `+0x0c` |
| `tangent_side` | `u8`<br>仅当 `version and flags & 0x10000` | 1：第三条轴方向相反。 |  |
| `texture_coordinates` | `f32` × 2 | u 和 v。 | `+0x30` |
| `texture_coordinates_2` | `f32`<br>× `0 if version and flags & 0x20000 else 2` | 第二组，读入后不用。 | 不保存 |

<a id="list-mesh-face"></a>
### 一条 `face`

一个三角形。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `vertex_number` | `i32` × 3 | 三个顶点的编号。 | `+0x00` |

<a id="list-body"></a>
### 一条 `body`

碰撞体。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 名字，多以 `bo_` 开头。 |  |
| `form` | `str32` | `composite`：后面有几个部分。否则整个碰撞体只有一个部分，这里就是它的形状。 |  |
| `num_parts` | `i32`<br>仅当 `form == "composite"` | 部分的个数。 | `rglComposite_body+0x58` |
| `part` | [记录](#list-body-part)<br>× `num_parts if form == "composite" else 1` | 一个部分。 | `rglComposite_body+0x50` (pointers) |

<a id="list-body-part"></a>
### 一条 `part`

一个部分。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `shape` | `str32`<br>仅当 `form == "composite"` | `sphere`、`capsule`、`face` 或 `manifold`。 |  |
| `radius` | `f32`<br>仅当 `(shape or form) in ("sphere", "capsule")` | 球或胶囊的半径。 | `rglCapsule+0x90` |
| `center` | `f32`<br>× `3`，仅当 `(shape or form) == "sphere"` | 球心。 | `rglSphere+0x50` |
| `end_1` | `f32`<br>× `3`，仅当 `(shape or form) == "capsule"` | 胶囊的一端。 | `rglCapsule+0x70` |
| `end_2` | `f32`<br>× `3`，仅当 `(shape or form) == "capsule"` | 胶囊的另一端。 | `rglCapsule+0x80` |
| `num_polygon_points` | `i32`<br>仅当 `(shape or form) == "face"` | 平面多边形的点数，最多 4。 | `rglQuad+0x120` |
| `polygon_point` | `f32`<br>× `num_polygon_points * 3`，仅当 `(shape or form) == "face"` | 各点，依次为 x、y、z。 | `rglQuad+0x90` |
| `num_body_points` | `i32`<br>仅当 `(shape or form) == "manifold"` | 点数。 | `rglManifold_body+0x50` （变长数组） |
| `body_point` | [记录](#list-body-part-body-point)<br>× `num_body_points`，仅当 `(shape or form) == "manifold"` | 一个点。 | 每条 0x10 字节 |
| `num_body_faces` | `i32`<br>仅当 `(shape or form) == "manifold"` | 面数。 | `rglManifold_body+0x80` （变长数组） |
| `body_face` | [记录](#list-body-part-body-face)<br>× `num_body_faces`，仅当 `(shape or form) == "manifold"` | 一个面。 | 每条 0x20 字节 |
| `part_flags` | `i32`<br>仅当 `(shape or form) != "manifold"` | 这个部分的[碰撞标志](../tables/resource_flags.zh-CN.md#body)。 | `rglBody_part+0x0c` |

<a id="list-body-part-body-point"></a>
### 一条 `body_point`

一个点。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `position` | `f32` × 3 | x、y、z。 | `+0x00` |

<a id="list-body-part-body-face"></a>
### 一条 `body_face`

一个面。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `direction` | `i32` | 面的朝向，出现过 -1 和 1。 *（推断）* | `+0x00` |
| `face_flags` | `i32` | 这个面的[碰撞标志](../tables/resource_flags.zh-CN.md#body)。 | `+0x04` |
| `num_corners` | `i32` | 角的个数。 | `+0x08` |
| `corner` | `i32`<br>× `num_corners` | 点的编号。 | `+0x0c` |

<a id="list-skeleton"></a>
### 一条 `skeleton`

骨骼。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 名字。 | `rglSkeleton_model+0x08` |
| `num_bones` | `i32` | 骨头数。 | `rglSkeleton_model+0xac` |
| `skeleton_bone` | [记录](#list-skeleton-skeleton-bone)<br>× `num_bones` | 一根骨头。 | 每条 0x1c0 字节 |

<a id="list-skeleton-skeleton-bone"></a>
### 一条 `skeleton_bone`

一根骨头。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `parent` | `i32` | 所连接的骨头编号，第一根为负数。 | `+0x04` |
| `bone_name` | `str32` | 骨头的名字。 | `+0x90` |
| `side` | `u32` | 在身体的哪一侧，用于左右对换动作。 *（推断）* | `+0x08` |
| `axis_1` | `f32` × 3 | 静止时骨头的第一条轴，相对上一根骨头。 | `+0x0c` |
| `axis_2` | `f32` × 3 | 第二条轴。 | `+0x1c` |
| `axis_3` | `f32` × 3 | 第三条轴。 | `+0x2c` |
| `origin` | `f32` × 3 | 关节相对上一根骨头的位置，单位米。 | `+0x3c` |

<a id="list-animation"></a>
### 一条 `animation`

动画。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `name` | `str32` | 名字，供 `actions.txt` 引用。 | `rglSkeleton_anim+0x08` |
| `flags_or_bones` | `i32` | 不小于 `0x10000` 时是标志，后面再跟骨头数。小于它时就是骨头数，没有标志。 | `rglSkeleton_anim+0xc8` |
| `num_animated_bones` | `i32`<br>仅当 `flags_or_bones ≥ 0x10000` | 骨头数。 |  |
| `track` | [记录](#list-animation-track)<br>× `num_animated_bones if flags_or_bones >= 0x10000 else flags_or_bones` | 一根骨头的运动。 | `rglSkeleton_anim+0xb0` （变长数组），每条 0x38 字节 |
| `num_root_keys` | `i32` | 整个人物位置的关键帧个数。 | `rglSkeleton_anim+0xe0` |
| `root_key` | [记录](#list-animation-root-key)<br>× `num_root_keys` | 一个位置。 | `rglSkeleton_anim+0xd0`，`+0xd8` |

<a id="list-animation-track"></a>
### 一条 `track`

一根骨头的运动。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `has_positions` | `i32`<br>仅当 `flags_or_bones ≥ 0x10000 and flags_or_bones & 0x10000` | 1：关节本身也会移动。 | `+0x30` |
| `num_position_keys` | `i32`<br>仅当 `has_positions` | 位置关键帧的个数。 | `+0x28` |
| `position_key` | [记录](#list-animation-track-position-key)<br>× `num_position_keys`，仅当 `has_positions` | 一个位置关键帧。 | `+0x18`，`+0x20` |
| `num_rotation_keys` | `i32` | 旋转关键帧的个数。 | `+0x10` |
| `rotation_key` | [记录](#list-animation-track-rotation-key)<br>× `num_rotation_keys` | 一个旋转关键帧。 | `+0x00`，`+0x08` |

<a id="list-animation-track-position-key"></a>
### 一条 `position_key`

一个位置关键帧。

| 字段 | 类型 | 含义 |
|---|---|---|
| `position_frame` | `i32` | 帧。 |
| `position` | `f32` × 3 | 关节的位置：x、y、z。 |

<a id="list-animation-track-rotation-key"></a>
### 一条 `rotation_key`

一个旋转关键帧。

| 字段 | 类型 | 含义 |
|---|---|---|
| `rotation_frame` | `i32` | 帧。 |
| `rotation` | `f32` × 4 | 四元数，次序为 x、y、z、w。程序把 w 存在最前，并翻转符号，使相邻的关键帧走较短的一边。 |

<a id="list-animation-root-key"></a>
### 一条 `root_key`

一个位置。

| 字段 | 类型 | 含义 |
|---|---|---|
| `root_frame` | `i32` | 帧。 |
| `root_position` | `f32` × 3 | 整个人物的位移：x、y、z，单位米。 |

<a id="notes"></a>
## 3 说明

- `module.ini` 的 `load_resource` 从 `CommonRes` 读，`load_mod_resource` 和 `load_module_resource` 从模组的 `Resource` 读。
- 同一种资源里名字只算一次。后载入的文件里有同名的资源时，替换先载入的，模组就是这样改掉游戏原有的外观。
- 名字以 `.1`、`.2` …… 结尾的模型是点号前那个模型的后续部分；`.lod1` 到 `.lod4` 是远处使用的简化版。
- 同样的内容可以写成文本，放在 `.trf` 文件里。打开相应的设置、而且 `.trf` 比 `.brf` 新时，程序读文本并重新写出 `.brf`（[`0xe3fcc0`](../../linux/engine/rglResource_manager/process_stream.c)）。
