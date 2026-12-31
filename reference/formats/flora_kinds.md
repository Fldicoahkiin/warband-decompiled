# Plants — `Data/flora_kinds.txt`

**English** · [简体中文](flora_kinds.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The grass, bushes and trees that the terrain generator places.

| Item | Value |
|---|---|
| Checked on real files | 7 files of 7 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_common_data()`](../../linux/game/_functions/restore_common_data.c) | `0xec5970` | `0x1009e1750` | `0x5bc5c0` | Reads the file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_kinds` | whole number | Number of kinds. | `len(flora_kinds)` | num_flora_kinds | 8, 80, 82, 106 |
| `kind` | [record](#kind)<br>× `num_kinds` | One kind. |  | flora_kinds, 0xb8 bytes each |  |

<a id="kind"></a>
### One `kind`

One kind.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Name. | `flora_kind[0]` | `+0x00` | `grass` |
| `flags` | unsigned, 64 bits | [Plant flags](../tables/flora_flags.md) (`fkf_…`): on which ground it grows, alignment, density. | `flora_kind[1]` | `+0x98` | 0 … 7730959878152 |
| `num_variants` | whole number | Number of meshes. | `len(flora_kind[2])` | `+0xa0` | 1 … 20 |
| `variant` | [record](#kind-variant)<br>× `num_variants` | One mesh. |  | `+0xb0`, 0xd0 bytes each |  |
| `colony_radius` | number<br>only if `flags & 0x4000000` | Size of a patch. Without `fkf_has_colony_props` the program uses -1. | `flora_kind[3]` | `+0xa4` | — |
| `colony_threshold` | number<br>only if `flags & 0x4000000` | How rare the patches are. | `flora_kind[4]` | `+0xa8` | — |

<a id="kind-variant"></a>
### One `variant`

One mesh.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `mesh` | word | Name of the mesh. | `mesh[0]` | `+0x00` | `grass_a` |
| `body` | word | Name of the collision body, `0` for none. | `mesh[1]` | `+0xa0` (pointer) | `0` |
| `alternative_mesh` | word<br>only if `flags & 0x2400000` | Mesh used in place of the first for a SpeedTree. Present for trees (`0x400000`) and SpeedTrees (`0x2000000`). | `mesh[2][0]` |  | `0` |
| `alternative_body` | word<br>only if `flags & 0x2400000` | Its collision body. | `mesh[2][1]` |  | `0` |

<a id="notes"></a>
## 3 Notes

- `Data/flora_kinds.txt` of the module is used when it exists, otherwise the one of the game folder.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`kind`) | Read to the end |
|---|---|---:|---|
| Viking Conquest (official expansion) | 2.069 | 82 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 80 | yes |
| Prophesy of Pendor | 3.9.5 | 80 | yes |
| Persistent Kingdoms | module_version 1300 | 106 | yes |
| Persistent Kingdoms | PK.js | 106 | yes |
| Gekokujo | — | 8 | yes |
| The Last Days of the Third Age | — | — | no. One record (`thorn_a`) lacks its flags. The program would read everything after it wrongly. |
| Mount & Blade: Warband | 1.174 | 82 | yes |

Never present in these files, so known from the code alone: `colony_radius`, `colony_threshold`.
