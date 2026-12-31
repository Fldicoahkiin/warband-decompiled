# World map — `map.txt`

**English** · [简体中文](map.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The ground of the world map: points and triangles.

| Item | Value |
|---|---|
| Written by | `map editor` |
| Checked on real files | 11 files of 11 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_map_data()`](../../linux/game/Game/load_map_data.c) | `0xf29450` | — | `0x5ad800` | Reads the whole file. Not read in multiplayer. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | In memory | Seen |
|---|---|---|---|---|
| `num_points` | whole number | Number of points. | `rglManifold+0x00` (vector) | 8 … 56923 |
| `point` | [record](#point)<br>× `num_points` | One point. | rglManifold_vertex, 0x24 bytes each |  |
| `num_faces` | whole number | Number of faces. | `rglManifold+0x18` (vector) | 7 … 113799 |
| `face` | [record](#face)<br>× `num_faces` | One face. | rglManifold_face, 0x90 bytes each |  |

<a id="point"></a>
### One `point`

One point.

| Field | Type | Meaning | In memory | Seen |
|---|---|---|---|---|
| `x` | number | East to west, in map units. | `+0x00` | -4.01421e+100 … 4.01421e+100 |
| `y` | number | North to south. | `+0x04` | -4.01421e+100 … 4.01421e+100 |
| `z` | number | Height. | `+0x08` | -5.36667 … 2.49886e+09 |

<a id="face"></a>
### One `face`

One face.

| Field | Type | Meaning | In memory | Seen |
|---|---|---|---|---|
| `terrain` | whole number | [Terrain](../tables/terrain_types.md). | `+0x24` | 0 … 15 |
| `extra` | whole number | 0 in every file seen. | `+0x68` | 0 |
| `num_corners` | whole number | Number of corners, 3. | `+0x00` | 3 |
| `corner` | whole number<br>× `num_corners` | Number of the point. | `+0x04`, 4 bytes each | 0 … 56922 |

<a id="notes"></a>
## 3 Notes

- The file has no header line.
- A module without a campaign, like Napoleonic Wars, has no `map.txt`.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`point`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 20,791 | yes |
| Viking Conquest (official expansion) | 2.069 | 56,923 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 19,786 | yes |
| Persistent Kingdoms | module_version 1300 | 93 | yes |
| Gekokujo | — | 20,549 | yes |
| The Last Days of the Third Age | — | 22,569 | yes |
| Star Wars Conquest | 0.9.4 | 19,881 | yes |
| 1866: A Mount & Blade Western | — | 5,528 | yes |
| Undead Calradia | — | 20,791 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 20,791 | yes |
| Achievement grab (Steam Workshop) | — | 8 | yes |
