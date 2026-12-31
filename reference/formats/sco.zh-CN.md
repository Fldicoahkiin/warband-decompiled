# 场景物件文件：`<scene>.sco`

[English](sco.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

一个场景里手工摆放的全部内容：物件、出生点、物品、植被、通道，然后是 AI 网格和刷过的地面。文件名与 `scenes.txt` 里的场景标识相同，放在模组的 `SceneObj` 文件夹。

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Site::load_scene_objects(int const&, bool const&)`](../../linux/game/Site/load_scene_objects.c) | `0x10df450` | `0x100ab083e` | `0x565d30` | 读物件。AI 网格和地面先原样保存，场景开始时再解开。 |
| [`Mission::setup_battle_scene()`](../../linux/game/Mission/setup_battle_scene.c) | `0xffc750` | `0x100a25bdc` | `0x4f9180` | 解开地面和 AI 网格。 |
| [`rglAI_mesh::read_stream(rglIO_binary_stream&)`](../../linux/engine/rglAI_mesh/read_stream.c) | `0x10077a0` | `0x10090d83a` | — | 读 AI 网格。 |
| [`Game::save_scene_objects(int)`](../../linux/game/Game/save_scene_objects.c) | `0xf06340` | `0x1009b88e2` | — | 写出文件，总是第 4 版。 |
| [`Game::load_scene_and_check_crc(int const&, rglString const&, unsigned long long const&, unsigned long long const&)`](../../linux/game/Game/load_scene_and_check_crc.c) | `0xe99c90` | — | `0x475e90` | 联机时把文件的校验值与服务器的比较。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `marker` | `i32` | `-717`。其他值表示这是第 0 版文件，这个数就是物件个数。 |  |
| `version` | `i32` | 格式版本，1.174 写出的是 4。 |  |
| `num_objects` | `i32` | 物件个数。 | [`Site+0x3d0`](../classes/Site.zh-CN.md) （变长数组） |
| `object` | [记录](#object)<br>× `num_objects` | 一个物件。 | 每条 0x2b8 字节 |
| `ai_mesh_size` | `i32`<br>仅当 `version ≥ 4` | AI 网格的字节数，0 表示没有。 | [`Site+0x81e0`](../classes/Site.zh-CN.md) |
| `ai_mesh` | [AI 网格](ai_mesh.zh-CN.md)<br>仅当 `version ≥ 4 and ai_mesh_size > 0` | AI 网格。 | [`Mission+0xd9d0`](../classes/Mission.zh-CN.md) |
| `ground_marker` | `i32`<br>仅当 `more` | `-11873882`。文件也可能到此为止，表示地面没有刷过。 |  |
| `ground_size` | `i32`<br>仅当 `ground_marker == -11873882` | 地面数据的字节数。 | [`Site+0x8098`](../classes/Site.zh-CN.md) |
| `ground` | [记录](#ground)<br>仅当 `ground_size` | 刷过的地面。 | [`Mission+0xcec8`](../classes/Mission.zh-CN.md) |

<a id="object"></a>
### 一条 `object`

一个物件。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `kind` | `i32` | 0 物件，1 出生点，2 物品，3 未使用，4 植被，5 通道。 | `+0x1b4` |
| `number` | `i32` | 物件、物品或植被的编号，按名字找不到时使用。 | `+0x1b8` |
| `unused` | `i32` | 读取时跳过。写出时是内存里残留的数。 |  |
| `side` | `f32` × 3 | 物件自身 x 轴的方向。 | `+0x1c` |
| `forward` | `f32` × 3 | y 轴的方向。 | `+0x2c` |
| `up` | `f32` × 3 | z 轴的方向。 | `+0x3c` |
| `position` | `f32` × 3 | 位置，单位米。使用生成地形时第三个数是离地高度。 | `+0x4c` |
| `name` | `str32` | 物件、物品或植被的名字；出生点和通道为空。 | `+0x1c0` |
| `value_1` | `i32` | 第一个附加值：出生点的编号；通道为菜单选项；物件为 `var_id_1`。 | `+0x258` |
| `value_2` | `i32`<br>仅当 `version ≥ 2` | 第二个附加值：通道为对面的出生点；物件为 `var_id_2`。 | `+0x25c` |
| `scale` | `f32`<br>× `3`，仅当 `version >= 3` | 沿三个轴的大小，负数为镜像。 | `+0x15c` |

<a id="ground"></a>
### 一条 `ground`

刷过的地面。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `num_layers` | `i32` | 层数，为 13。 | [`Mission+0xcec8`](../classes/Mission.zh-CN.md) |
| `width` | `i32` | x 方向的格数，每格 2 米。 *（推断）* | [`Mission+0xd760`](../classes/Mission.zh-CN.md) |
| `height` | `i32` | y 方向的格数。 | [`Mission+0xd764`](../classes/Mission.zh-CN.md) |
| `layer_record` | [记录](#ground-layer-record)<br>× `num_layers` | 一层。 | [`Mission+0xced8`](../classes/Mission.zh-CN.md)，每条 0xa8 字节 |

<a id="ground-layer-record"></a>
### 一条 `layer_record`

一层。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `layer` | `i32` | [地表](../tables/ground_types.zh-CN.md)的编号，读入后按名字重新对应。高度和颜色两层是负数。 | `+0x98` |
| `layer_name` | `str32` | `ground_specs.txt` 里的名字，或 `ground_elevation`、`ground_leveling`。 | `+0x00` |
| `has_cells` | `i32` | 0：这一层没有刷过，后面没有格子。 |  |
| `cells` | `cells`<br>仅当 `has_cells` | 各格的值。普通层每格 1 字节，0 到 255，是这种地表的浓度；高度层是 32 位小数，加在地形高度上，单位米；颜色层是 `0xRRGGBB`。 | `+0xa0` （指针） |

<a id="notes"></a>
## 3 说明

- 物件按名字重新查找，找不到时才用编号。名字没有 `spr_` 前缀的物件会补上。所以 `scene_props.txt` 里的物件可以挪动位置，但不能改名。
- 没有标记 `-717` 的文件是第 0 版：直接以物件个数开头，物件没有第二个附加值，也没有大小。
- 一个场景最多 13 层、420 × 420 格（`Illegal terrain size in sco file`）。
- 一层的格子按交替的段保存：先是空格的个数，再是刷过的格子的个数和它们的值，如此往复，直到满 宽 × 高 格，按行排列，x 变化最快。空格的值是 0，颜色层为 `0xffffffff`。
