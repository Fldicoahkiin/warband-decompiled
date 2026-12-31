# Mission_weather

**English** · [简体中文](Mission_weather.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Weather and light of a scene, taken from the campaign map or set by scripts.

| Item | Value |
|---|---|
| Size | `0x38` (56) bytes on Linux and macOS; `0x38` (56) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Mission.weather`](Mission.md#f-weather) |
| Fields | 13: 11 certain, 1 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | float | <a id="f-day_time"></a>`day_time` | Time of day in hours, 0 to 24; −1 until it is set. | certain | written by [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c); read by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-manifold_face_no"></a>`manifold_face_no` | Face of the campaign map on which the battle takes place. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x8` | `0x8` | 4 | float | <a id="f-temperature"></a>`temperature` | Temperature. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0xc` | `0xc` | 4 | float | <a id="f-humidity"></a>`humidity` | Humidity. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-height"></a>`height` | Height of the place on the campaign map. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-unknown_precipitation_value"></a>`unknown_precipitation_value` | Set to 2 or 3 with rain and snow. | unknown | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-precipitation_strength"></a>`precipitation_strength` | Strength of rain or snow, 0 to 1; `set_rain` gives it in hundredths. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c), [`Operation::run`](../../linux/game/Operation/run.c); read by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-precipitation_type"></a>`precipitation_type` | 0 none, 1 rain, 2 snow; −1 until it is set. | certain | written by [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c); read by [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x20` | `0x20` | 4 | int | <a id="f-terrain_type"></a>`terrain_type` | Terrain of the campaign map, `rt_…`. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c); read by [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x24` | `0x24` | 4 | int | <a id="f-skybox_no"></a>`skybox_no` | Sky in use, index into `skyboxes.txt`. | certain | written by [`Mission::Mission`](../../linux/game/Mission/Mission.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c); read by [`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x28` | `0x28` | 4 | float | <a id="f-fog_far"></a>`fog_far` | Distance at which the fog is thickest, in metres; −1 until it is set. | certain | written by [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c); read by [`update_sun_flare_entity`](../../linux/game/_functions/update_sun_flare_entity.c) |
| `0x2c` | `0x2c` | 4 | float | <a id="f-fog_density"></a>`fog_density` | Density of the fog. | certain | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c); read by [`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c) |
| `0x30` | `0x30` | 8 | float[2] | <a id="f-cloud_amount"></a>`cloud_amount` | Two numbers set with the weather and scaled by 0.35. | likely | written by [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c); read by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
