# Mission_weather

[English](Mission_weather.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

场景的天气与光照，来自大地图或由脚本设定。

| 项目 | 内容 |
|---|---|
| 大小 | `0x38` (56) 字节，Linux 与 macOS；`0x38` (56) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.weather`](Mission.zh-CN.md#f-weather) |
| 字段 | 13 个：确定 11，推断 1，未知 1 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | float | <a id="f-day_time"></a>`day_time` | 一天中的时刻，0 到 24 时；未设定时为 −1。 | 确定 | 写：[`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c)；读：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-manifold_face_no"></a>`manifold_face_no` | 战斗所在的大地图面编号。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x8` | `0x8` | 4 | float | <a id="f-temperature"></a>`temperature` | 温度。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0xc` | `0xc` | 4 | float | <a id="f-humidity"></a>`humidity` | 湿度。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x10` | `0x10` | 4 | float | <a id="f-height"></a>`height` | 该地点在大地图上的高度。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-unknown_precipitation_value"></a>`unknown_precipitation_value` | 随雨雪设为 2 或 3。 | 未知 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-precipitation_strength"></a>`precipitation_strength` | 雨雪的强度，0 到 1；`set_rain` 以百分之一为单位给出。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c), [`Operation::run`](../../linux/game/Operation/run.c)；读：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-precipitation_type"></a>`precipitation_type` | 0 无，1 雨，2 雪；未设定时为 −1。 | 确定 | 写：[`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c)；读：[`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x20` | `0x20` | 4 | int | <a id="f-terrain_type"></a>`terrain_type` | 大地图的地形，`rt_…`。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c)；读：[`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x24` | `0x24` | 4 | int | <a id="f-skybox_no"></a>`skybox_no` | 使用的天空，对应 `skyboxes.txt` 中的序号。 | 确定 | 写：[`Mission::Mission`](../../linux/game/Mission/Mission.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c)；读：[`Mission::create_agent`](../../linux/game/Mission/create_agent.c) |
| `0x28` | `0x28` | 4 | float | <a id="f-fog_far"></a>`fog_far` | 雾最浓处的距离，米；未设定时为 −1。 | 确定 | 写：[`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c), [`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c)；读：[`update_sun_flare_entity`](../../linux/game/_functions/update_sun_flare_entity.c) |
| `0x2c` | `0x2c` | 4 | float | <a id="f-fog_density"></a>`fog_density` | 雾的浓度。 | 确定 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c)；读：[`Face_gen_window::activate`](../../linux/game/Face_gen_window/activate.c) |
| `0x30` | `0x30` | 8 | float[2] | <a id="f-cloud_amount"></a>`cloud_amount` | 两个随天气设定的数，使用时乘以 0.35。 | 推断 | 写：[`Mission::setup_atmosphere`](../../linux/game/Mission/setup_atmosphere.c)；读：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
