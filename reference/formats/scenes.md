# Scenes — `scenes.txt`

**English** · [简体中文](scenes.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The scene definitions: terrain code, limits of the playing area, passages and chests. The placed objects are in the `.sco` file of the same name.

| Item | Value |
|---|---|
| Written from | `module_scenes.py` |
| Written by | `process_scenes.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | Reads the whole file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `scenesfile` | File marker, not compared. | fixed text |  | `scenesfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_scenes` | whole number | Number of scenes. | `len(scenes)` | [`Game+0x14210`](../classes/Game.md) | 0 … 935 |
| `scene` | [record](#scene)<br>× `num_scenes` | One scene. |  | [`Game+0x14208`](../classes/Game.md), 0x8328 bytes each |  |

<a id="scene"></a>
### One `scene`

One scene.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `scn_`. Also the name of the `.sco` file in `SceneObj`. | `"scn_" + scene[0]` | [`Site+0x028`](../classes/Site.md) | `scn_random_scene` |
| `name` | word | Name without the prefix. | `scene[0]` | [`Site+0x0c0`](../classes/Site.md) | `random_scene` |
| `flags` | whole number | [Scene flags](../tables/scene_flags.md). | `scene[1]` | [`Site+0x158`](../classes/Site.md) | 0 … 5376 |
| `mesh` | word | Mesh of an interior; `none` when the scene uses generated terrain. | `scene[2]` | [`Site+0x160`](../classes/Site.md) | `none` |
| `body` | word | Collision body of the mesh; `none` for generated terrain. | `scene[3]` | [`Site+0x1f8`](../classes/Site.md) | `none` |
| `min_x` | number | Smallest x of the playing area, in meters. | `scene[4][0]` | [`Site+0x290`](../classes/Site.md) | -1000, -200, -100, -40, 0, 84 |
| `min_y` | number | Smallest y. | `scene[4][1]` | [`Site+0x294`](../classes/Site.md) | -1000, -200, -100, -40, 0, 457 |
| `max_x` | number | Largest x. | `scene[5][0]` | [`Site+0x298`](../classes/Site.md) | 1 … 1000 |
| `max_y` | number | Largest y. | `scene[5][1]` | [`Site+0x29c`](../classes/Site.md) | 1 … 1000 |
| `water_level` | number | Height of the water, in meters. `-100` puts it out of sight. | `scene[6]` | [`Site+0x2a0`](../classes/Site.md) | -100000 … 100000 |
| `terrain_code` | word | Terrain code, `0x` and hexadecimal digits: the seed and settings of the terrain generator. | `scene[7]` | [`Site+0x2a8`](../classes/Site.md) | `0x300028000003e8fa0000034…` |
| `num_passages` | whole number | Number of passages, at most 16. | `len(scene[8])` | [`Site+0x384`](../classes/Site.md) | 0, 1, 3 |
| `passage` | whole number<br>× `num_passages` | Scene the passage leads to. `100000` is `exit`. | `scene[8]` | [`Site+0x344`](../classes/Site.md), 4 bytes each | 0 … 100000 |
| `num_chests` | whole number | Number of chests, at most 16. | `len(scene[9])` | [`Site+0x3c8`](../classes/Site.md) | 0, 1, 2 |
| `chest_troop` | whole number<br>× `num_chests` | Troop whose inventory is the content of the chest. | `scene[9]` | [`Site+0x388`](../classes/Site.md), 4 bytes each | 305 … 1554 |
| `outer_terrain` | word | Mesh drawn beyond the edge of the scene. `0`: none. | `scene[10], or 0` | [`Site+0x8290`](../classes/Site.md) | `0` |

<a id="notes"></a>
## 3 Notes

- Up to 16 passages and 16 chests. More than 16 passages gives the message `Number of passages for site %s exceeds %d.` and the program goes on writing past the table. With more than 16 chests the extra numbers stay in the file unread, so everything after them is read wrongly.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`scene`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 554 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 935 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 286 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 489 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 31 | yes |
| Persistent Kingdoms | PK.js | 1 | 31 | yes |
| Gekokujo | — | 1 | 791 | yes |
| The Last Days of the Third Age | — | 1 | 462 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 465 | yes |
| 1866: A Mount & Blade Western | — | 1 | 317 | yes |
| Undead Calradia | — | 1 | 553 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 554 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 0 | yes |
