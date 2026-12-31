# Scene props — `scene_props.txt`

**English** · [简体中文](scene_props.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The objects that can be placed in scenes.

| Item | Value |
|---|---|
| Written from | `module_scene_props.py` |
| Written by | `process_scene_props.py` |
| Checked on real files | 14 files of 14 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Opens the file, reads the header and the count. |
| [`Mission_object_kind::read(rglIO_Stream&)`](../../linux/game/Mission_object_kind/read.c) | `0xee1a20` | — | `0x579d50` | Reads one prop and loads its mesh and its collision body. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `scene_propsfile` | File marker, not compared. | fixed text |  | `scene_propsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_props` | whole number | Number of props. | `len(scene_props)` | num_mob_kinds | 0 … 2716 |
| `prop` | [record](#prop)<br>× `num_props` | One prop. |  | mob_kinds, 0x118 bytes each |  |

<a id="prop"></a>
### One `prop`

One prop.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `spr_`. The `.sco` files name props this way, without the prefix. | `"spr_" + scene_prop[0]` | [`Mission_object_kind+0x000`](../classes/Mission_object_kind.md) | `spr_invalid_object` |
| `flags` | unsigned, 64 bits | [Scene prop flags](../tables/scene_prop_flags.md) (`sokf_…`). Bits 20 to 27 hold the hit points, bits 28 to 35 the time it takes to use the prop. | `scene_prop[1]` | [`Mission_object_kind+0x098`](../classes/Mission_object_kind.md) | 0 … 16106127360 |
| `hit_points` | whole number | Hit points. 0 becomes 100. | `(scene_prop[1] >> 20) & 0xff` | [`Mission_object_kind+0x0a0`](../classes/Mission_object_kind.md) | 0 … 5001 |
| `mesh` | word | Name of the mesh, `0` or `none` for none. | `scene_prop[2]` | [`Mission_object_kind+0x0d0`](../classes/Mission_object_kind.md) (pointer) | `question_mark` |
| `body` | word | Name of the collision body, `0` for none. | `scene_prop[3]` | [`Mission_object_kind+0x0d8`](../classes/Mission_object_kind.md) (pointer) | `0` |
| `triggers` | [Simple trigger list](simple_trigger_list.md) | Triggers, mostly `ti_on_…`. | `scene_prop[4]` | [`Mission_object_kind+0x100`](../classes/Mission_object_kind.md) |  |

<a id="notes"></a>
## 3 Notes

- The bounding sphere at `+0xe8` (center) and `+0xf8` (radius) is computed from the mesh, and again from the collision body when there is one.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`prop`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 1,046 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 1,466 | yes |
| Viking Conquest (official expansion) | 2.072 | 1 | 1,466 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 1,641 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 1,270 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 2,714 | yes |
| Persistent Kingdoms | PK.js | 1 | 2,716 | yes |
| Gekokujo | — | 1 | 1,213 | yes |
| The Last Days of the Third Age | — | 1 | 2,103 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 1,601 | yes |
| 1866: A Mount & Blade Western | — | 1 | 1,094 | yes |
| Undead Calradia | — | 1 | 1,029 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 1,055 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 0 | yes |
