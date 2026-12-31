# Sky flags

**English** · [简体中文](skybox_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a sky in [`skyboxes.txt`](../formats/skyboxes.md), and how a scene chooses among them.

[1 Flags](#flags) · [2 Choice of the sky](#choice)

<a id="flags"></a>
## 1 Flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000003` | `sf_day, sf_dawn, sf_night` | Time of day: 0 day (7 to 17 o'clock), 1 dawn and dusk (4 to 7 and 17 to 20), 2 night | [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x000000f0` | `sf_clouds_0 … sf_clouds_3` | Clouds, 0 to 3, compared with the cloudiness of the weather | [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x10000000` | `sf_no_shadows` | The sun casts no shadows | [`Mission::setup_lights`](../../linux/game/Mission/setup_lights.c) |
| `0x20000000` | `sf_HDR` | Only used with HDR on, and skies without it only with HDR off | [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |

<a id="choice"></a>
## 2 Choice of the sky

A script can name the sky with `set_skybox`. Otherwise every sky of the list is rated, and the one with the most points is taken ([`0xfdd940`](../../linux/game/Mission/setup_atmosphere.c)):

- a random number from 0 to 0.01, in multiplayer always 0.005;
- 1 more when the time of day fits;
- 0.1 less for each step between its clouds and the cloudiness of the weather;
- 0 in all when `sf_HDR` does not agree with the setting for HDR.
