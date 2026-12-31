# Actions — `actions.txt`

**English** · [简体中文](actions.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The movements of people and horses, each with one or more sequences taken from an animation resource. The program refers to them by position, see [actions](../tables/actions.md).

| Item | Value |
|---|---|
| Written from | `module_animations.py` |
| Written by | `process_animations.py` |
| Checked on real files | 11 files of 11 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_animation_data()`](../../linux/game/_functions/restore_animation_data.c) | `0xec12c0` | `0x1009230eb` | `0x5901f0` | Reads the whole file and looks up each animation resource. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_actions` | whole number | Number of actions. | `len(action_codes)` | `actions+0x08` | 670 |
| `action` | [record](#action)<br>× `num_actions` | One action. |  | `actions+0x00`, 0x148 bytes each |  |

<a id="action"></a>
### One `action`

One action.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `name` | word | Name, without a prefix. | `action[0]` | `+0x000` | `stand` |
| `flags` | whole number, 32 bits | [Action flags](../tables/animation_flags.md#acf) (`acf_…`). The highest byte is the length used for attacks and goes to `+0x140`; when it is 0 the length is 100. | `action[1]` | `+0x0a4` | 0 … 1680080896 |
| `master_flags` | whole number, 32 bits | [Master flags](../tables/animation_flags.md#amf) (`amf_…`): priority, turning of the rider, prediction. | `action[2]` | `+0x144` | 0 … 2248146945 |
| `num_sequences` | whole number | Number of sequences. When there are several, one is picked. | `len(action) - 3` | `+0x0a0` | 0 … 12 |
| `sequence` | [record](#action-sequence)<br>× `num_sequences` | One sequence. |  | `+0x098`, 0x148 bytes each |  |

<a id="action-sequence"></a>
### One `sequence`

One sequence.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `duration` | number | Length, in seconds. | `elem[0]` | `+0x18` | 0.05 … 79 |
| `resource` | word | Name of the animation in a `.brf` file. | `elem[1]` | `+0x20` (pointer) | `anim_human` |
| `begin_frame` | whole number | First frame. | `elem[2]` | `+0x28` | 0 … 45400 |
| `end_frame` | whole number | Last frame. Smaller than the first: played backwards. | `elem[3]` | `+0x2c` | 0 … 45453 |
| `sequence_flags` | whole number, 32 bits | [Sequence flags](../tables/animation_flags.md#arf) (`arf_…`): blending, repetition, sounds. | `elem[4]` | `+0x04` | 0 … 2415919364 |
| `sound_times` | whole number, 32 bits | Four moments, one byte each (`pack2f`, `pack4f`), at which a step or the sound of the action is played. A byte n means n ÷ 255 of the sequence, 0 means none and is kept as -1. | `elem[5], or 0` | `+0x08`, four floats | 0 … 4022947686 |
| `displacement` | number × 3 | How far the figure itself moves during the sequence: x, y, z, in meters. Used with `acf_displace_position`. | `elem[6], or 0` | `+0x130` | -1.8, -0.5, 0, 0.8 |
| `loop_position` | number | Where in the walking cycle the sequence starts, 0 to 1. | `elem[7], or 0` | `+0x140` | 0 … 1.8 |

<a id="notes"></a>
## 3 Notes

- The file has no header line. An action without sequences is written `none 0 0`, which is one number short; the module system never needs it as long as every number has an action.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`action`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 670 | yes |
| Viking Conquest (official expansion) | 2.069 | 670 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 670 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 670 | yes |
| Persistent Kingdoms | module_version 1300 | 670 | yes |
| Persistent Kingdoms | PK.js | 670 | yes |
| Gekokujo | — | 670 | yes |
| The Last Days of the Third Age | — | — | no. Made for Mount & Blade 1.011, where an action has only one number of flags. |
| Star Wars Conquest | 0.9.4 | — | no. Made for Mount & Blade 1.011, where an action has only one number of flags. |
| 1866: A Mount & Blade Western | — | 670 | yes |
| Undead Calradia | — | 670 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 670 | yes |
| Achievement grab (Steam Workshop) | — | 670 | yes |
