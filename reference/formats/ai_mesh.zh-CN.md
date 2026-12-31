# AI 网格

[English](ai_mesh.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

供机器人寻路的地面，由多边形组成，存在场景的 `.sco` 文件里。没有它的场景由程序按地形生成网格。

[1 读写它的函数](#functions) · [2 字段](#fields)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`rglAI_mesh::read_stream(rglIO_binary_stream&)`](../../linux/engine/rglAI_mesh/read_stream.c) | `0x10077a0` | `0x10090d83a` | — | 读这份网格。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `num_points` | `i32` | 顶点数。 | `rglAI_mesh+0x60` |
| `point` | [记录](#point)<br>× `num_points` | 一个顶点。 | `rglAI_mesh+0x48` (list) |
| `num_edges` | `i32` | 边数。 |  |
| `edge` | [记录](#edge)<br>× `num_edges` | 一条边。 | `rglAI_mesh+0x68` (list) |
| `num_faces` | `i32` | 面数。 |  |
| `face` | [记录](#face)<br>× `num_faces` | 一个面。 | `rglAI_mesh+0x88` (list) |

<a id="point"></a>
### 一条 `point`

一个顶点。

| 字段 | 类型 | 含义 |
|---|---|---|
| `position` | `f32` × 3 | x、y 和高度，单位米。 |

<a id="edge"></a>
### 一条 `edge`

一条边。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `unused_1` | `i32` | 读入后不用。 |  |
| `point_1` | `i32` | 第一个顶点的编号。 | `rglAI_mesh_edge+0x08` |
| `point_2` | `i32` | 第二个顶点的编号。 | `rglAI_mesh_edge+0x10` |
| `face_1` | `i32` | 这条边旁的一个面。程序不用它，而是按下面的列表重新找。 |  |
| `face_2` | `i32` | 另一个面，同样不用。 |  |

<a id="face"></a>
### 一条 `face`

一个面。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `num_corners` | `i32` | 角的个数，3 或 4。 | `rglAI_mesh_face+0x70` |
| `corner` | `i32`<br>× `num_corners` | 顶点的编号。 | `rglAI_mesh_face+0x50` |
| `edge` | `i32`<br>× `num_corners` | 边的编号。 | `rglAI_mesh_face+0x00` |
| `has_id` | `i32` | 1：后面还有一个编号。 | `rglAI_mesh_face+0x98` |
| `id` | `i32`<br>仅当 `has_id ≥ 1` | 面的编号，供门和梯子引用。 | `rglAI_mesh_face+0xa0` |
