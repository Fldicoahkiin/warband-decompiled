# Meshes for the interface — `meshes.txt`

**English** · [简体中文](meshes.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The meshes scripts can draw in presentations and tableau materials, with a position, a rotation and a size of their own.

| Item | Value |
|---|---|
| Written from | `module_meshes.py` |
| Written by | `process_meshes.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_meshes` | whole number | Number of meshes. | `len(meshes)` | `game_mesh_manager+0x08` | 0 … 808 |
| `mesh` | [record](#mesh)<br>× `num_meshes` | One mesh. |  | `game_mesh_manager+0x00`, 0x168 bytes each |  |

<a id="mesh"></a>
### One `mesh`

One mesh.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `mesh_`. | `"mesh_" + mesh[0]` | `+0xa8` | `mesh_pic_bandits` |
| `flags` | whole number | `0x1` is `render_order_plus_1`: drawn after the others. | `mesh[1]` | `+0xa0` | 0, 1 |
| `resource` | word | Name of the mesh in a `.brf` file. | `mesh[2]` | `+0x00` | `pic_bandits` |
| `translation` | number × 3 | Shift along x, y and z. | `mesh[3:6]` | `+0x140` | -90 … 200 |
| `rotation` | number × 3 | Turn around x, y and z, in degrees. | `mesh[6:9]` | `+0x14c` | -90, 0, 90, 180 |
| `scale` | number × 3 | Size along x, y and z. | `mesh[9:12]` | `+0x158` | -0.35 … 10 |

<a id="notes"></a>
## 3 Notes

- The file has no header line.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`mesh`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 555 | yes |
| Viking Conquest (official expansion) | 2.069 | 717 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 287 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 808 | yes |
| Persistent Kingdoms | module_version 1300 | 384 | yes |
| Persistent Kingdoms | PK.js | 384 | yes |
| Gekokujo | — | 674 | yes |
| The Last Days of the Third Age | — | 399 | yes |
| Star Wars Conquest | 0.9.4 | 431 | yes |
| 1866: A Mount & Blade Western | — | 526 | yes |
| Undead Calradia | — | 557 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 585 | yes |
| Achievement grab (Steam Workshop) | — | 0 | yes |
