# Skyboxes — `Data/skyboxes.txt`

**English** · [简体中文](skyboxes.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The skies, with the sun, the light and the fog that belong to each.

| Item | Value |
|---|---|
| Checked on real files | 5 files of 5 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Application::load_skyboxes()`](../../linux/game/Application/load_skyboxes.c) | `0xec21f0` | `0x10092448c` | `0x578130` | Reads the file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_skyboxes` | whole number | Number of records. | `len(skyboxes)` | num_skyboxes | 14, 32, 34, 72 |
| `skybox` | [record](#skybox)<br>× `num_skyboxes` | One sky. |  | skyboxes, 0x170 bytes each |  |

<a id="skybox"></a>
### One `skybox`

One sky.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `mesh` | word | Name of the mesh. | `skybox[0]` | `+0x000` | `skybox_cloud_1` |
| `flags` | whole number | [Sky flags](../tables/skybox_flags.md) (`sf_…`): time of day, clouds, shadows, HDR. | `skybox[1]` | `+0x098` | 0 … 805306416 |
| `sun_heading` | number | Direction of the sun, in degrees. | `skybox[2]` | `+0x09c` | 0, 152, 179, 180 |
| `sun_altitude` | number | Height of the sun, in degrees. | `skybox[3]` | `+0x0a0` | 4 … 80 |
| `flare_strength` | number | Strength of the lens flare. | `skybox[4]` | `+0x0a4` | 0 … 1.1 |
| `postfx` | word | Setting in `postfx.txt`. | `skybox[5]` | `+0x0a8` | `pfx_sunny` |
| `sun_color` | number × 3 | Color of the sunlight: red, green, blue. | `skybox[6]` | `+0x140` | 0 … 3.87097 |
| `hemi_color` | number × 3 | Light from the sky. Not used. | `skybox[7]` | not kept | 0 |
| `ambient_color` | number × 3 | Color of the ambient light. | `skybox[8]` | `+0x150` | 0 … 0.403922 |
| `fog_start` | number | Distance where the fog starts, in meters. | `skybox[9][0]` | `+0x160` | 50 … 900 |
| `fog_color` | whole number, 32 bits | Color of the fog `0xAARRGGBB`. | `skybox[9][1]` | `+0x164` | 4278191114 … 4288711775 |

<a id="notes"></a>
## 3 Notes

- `Data/skyboxes.txt` of the module is used when it exists, otherwise the one of the game folder.
- Three numbers, the light from the sky, are read into a place that is not used afterwards.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`skybox`) | Read to the end |
|---|---|---:|---|
| Viking Conquest (official expansion) | 2.069 | 32 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 34 | yes |
| Persistent Kingdoms | module_version 1300 | 72 | yes |
| Persistent Kingdoms | PK.js | 72 | yes |
| Mount & Blade: Warband | 1.174 | 14 | yes |
