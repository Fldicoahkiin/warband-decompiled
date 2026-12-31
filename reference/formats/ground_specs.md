# Ground layers — `Data/ground_specs.txt`

**English** · [简体中文](ground_specs.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The eleven kinds of ground a scene can be painted with.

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

| Field | Type | Meaning | In memory | Seen |
|---|---|---|---|---|
| `layer` | [record](#layer) × 11 | One layer. | ground_specs, 0xc0 bytes each |  |

<a id="layer"></a>
### One `layer`

One layer.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Name. | `ground_spec[0]` | `+0x00` | `gray_stone` |
| `flags` | whole number | [Ground flags](../tables/ground_types.md#flags) (`gtf_…`). | `ground_spec[1]` | `+0xbc` | 0, 1, 3, 4, 5, 7 |
| `material` | word | Name of the material. | `ground_spec[2]` | `+0x98` (pointer) | `stone_a` |
| `texture_scale` | number | Meters covered by one repetition of the texture. | `ground_spec[3]` | `+0xb8` | 1 … 16 |
| `under_material` | word | Material mixed in under the first, `none` for none. | `ground_spec[4]` | `+0xa0` (pointer) | `none` |
| `color` | number<br>× `3`, only if `flags & 4` | Color for the distance: red, green, blue. Only with `gtf_has_color` (`0x4`); without it the program uses 0.61 and 0.72 for the first two. | `ground_spec[5]` | `+0xa8` | 0.17 … 1.4 |

<a id="notes"></a>
## 3 Notes

- The program always reads 11 records; the file does not state a number.
- `Data/ground_specs.txt` of the module is used when it exists, otherwise the one of the game folder.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`layer`) | Read to the end |
|---|---|---:|---|
| Napoleonic Wars (official expansion) | 1.210 | 11 | yes |
| Prophesy of Pendor | 3.9.5 | 11 | yes |
| Persistent Kingdoms | module_version 1300 | 11 | yes |
| Persistent Kingdoms | PK.js | 11 | yes |
| Gekokujo | — | 11 | yes |
| The Last Days of the Third Age | — | 11 | yes |
| Mount & Blade: Warband | 1.174 | 11 | yes |
