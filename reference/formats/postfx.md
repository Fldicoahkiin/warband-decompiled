# Post effects — `postfx.txt`

**English** · [简体中文](postfx.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Settings of exposure, glow and color for the whole picture. Skyboxes and scripts choose among them.

| Item | Value |
|---|---|
| Written from | `module_postfx.py` |
| Written by | `process_postfx.py` |
| Checked on real files | 12 files of 12 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Reads the whole file, only when HDR is on. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `postfx_paramsfile` | File marker, not compared. | fixed text |  | `postfx_paramsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_settings` | whole number | Number of settings. | `len(postfx_params)` | num_game_postfx_params | 9 |
| `setting` | [record](#setting)<br>× `num_settings` | One setting. |  | game_postfx_params, 0xd0 bytes each |  |

<a id="setting"></a>
### One `setting`

One setting.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `pfx_`. | `"pfx_" + postfx_param[0]` | `rglPostFX_params+0x00` | `pfx_default` |
| `flags` | whole number | `0x1` is `fxf_highhdr`. | `postfx_param[1]` | `+0x98` | 0 |
| `tonemap` | whole number | Which tone curve the shader uses, 0 to 3. | `postfx_param[2]` | `+0x9c` | 0, 3 |
| `hdr_range` | number | Range of brightness kept in the picture. Default 64 for a new record. | `postfx_param[3][0]` | `+0xa0` | 125.992, 128 |
| `exposure_scale` | number | Factor on the exposure. | `postfx_param[3][1]` | `+0xa4` | 0.5882, 0.6667, 0.7941, 1, 1.04, 1.0588 |
| `average_scale` | number | Factor on the average brightness. | `postfx_param[3][2]` | `+0xa8` | 0.9804, 1.2373, 1.2549, 1.2941, 1.451 |
| `maximum_scale` | number | Factor on the greatest brightness. | `postfx_param[3][3]` | `+0xac` | 0, 0.9804, 5.4902, 9.1765, 10 |
| `bright_threshold` | number | Brightness above which a spot glows. | `postfx_param[4][0]` | `+0xb0` | 0.0784 … 2.3725 |
| `bright_power` | number | Power applied to the glow. | `postfx_param[4][1]` | `+0xb4` | 1.1373 … 4.7843 |
| `blur_strength` | number | Strength of the blur. | `postfx_param[4][2]` | `+0xb8` | 1.0588 … 4.1616 |
| `blur_amount` | number | How much of the glow is added. | `postfx_param[4][3]` | `+0xbc` | 0 … 0.4863 |
| `ambient_scale` | number | Factor on the ambient light. | `postfx_param[5][0]` | `+0xc0` | 0.48, 0.9804, 1, 1.4902, 2, 2.4902 |
| `sun_scale` | number | Factor on the sunlight. | `postfx_param[5][1]` | `+0xc4` | 0.7059, 0.8432, 0.9804, 1 |
| `specular_scale` | number | Factor on highlights. | `postfx_param[5][2]` | `+0xc8` | 0.5314 … 4.8 |
| `reserved` | number | Reserved. | `postfx_param[5][3]` | `+0xcc` | 1 |

<a id="notes"></a>
## 3 Notes

- When the file is missing the program uses one setting named `pfx_default`: 128, 1, 1, 1; 1.02, 1.37, 1.0588, 0.8235; 1, 1, 1, 1.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`setting`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 9 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 9 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 9 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 9 | yes |
| Prophesy of Pendor | 3.9.5 | 1 | 9 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 9 | yes |
| Persistent Kingdoms | PK.js | 1 | 9 | yes |
| Gekokujo | — | 1 | 9 | yes |
| 1866: A Mount & Blade Western | — | 1 | 9 | yes |
| Undead Calradia | — | 1 | 9 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 9 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 9 | yes |
