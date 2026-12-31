# AI mesh

**English** · [简体中文](ai_mesh.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The ground on which bots find their way, as polygons. It stands in the `.sco` file of a scene. Scenes without one get a grid made from the terrain.

[1 Functions](#functions) · [2 Fields](#fields)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`rglAI_mesh::read_stream(rglIO_binary_stream&)`](../../linux/engine/rglAI_mesh/read_stream.c) | `0x10077a0` | `0x10090d83a` | — | Reads the mesh. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `num_points` | `i32` | Number of points. | `rglAI_mesh+0x60` |
| `point` | [record](#point)<br>× `num_points` | One point. | `rglAI_mesh+0x48` (list) |
| `num_edges` | `i32` | Number of edges. |  |
| `edge` | [record](#edge)<br>× `num_edges` | One edge. | `rglAI_mesh+0x68` (list) |
| `num_faces` | `i32` | Number of faces. |  |
| `face` | [record](#face)<br>× `num_faces` | One face. | `rglAI_mesh+0x88` (list) |

<a id="point"></a>
### One `point`

One point.

| Field | Type | Meaning |
|---|---|---|
| `position` | `f32` × 3 | x, y and height, in meters. |

<a id="edge"></a>
### One `edge`

One edge.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `unused_1` | `i32` | Read and thrown away. |  |
| `point_1` | `i32` | Number of the first point. | `rglAI_mesh_edge+0x08` |
| `point_2` | `i32` | Number of the second point. | `rglAI_mesh_edge+0x10` |
| `face_1` | `i32` | Number of a face at this edge. The program throws it away and finds the faces again from the list below. |  |
| `face_2` | `i32` | Number of the other face, also thrown away. |  |

<a id="face"></a>
### One `face`

One face.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `num_corners` | `i32` | Number of corners, 3 or 4. | `rglAI_mesh_face+0x70` |
| `corner` | `i32`<br>× `num_corners` | Numbers of the points. | `rglAI_mesh_face+0x50` |
| `edge` | `i32`<br>× `num_corners` | Numbers of the edges. | `rglAI_mesh_face+0x00` |
| `has_id` | `i32` | 1: a number follows. | `rglAI_mesh_face+0x98` |
| `id` | `i32`<br>only if `has_id ≥ 1` | Number of the face, for doors and ladders. | `rglAI_mesh_face+0xa0` |
