# 场景标志

[English](scene_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`scenes.txt`](../formats/scenes.zh-CN.md) 里场景的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `sf_indoors` | 没有阳光，改用固定的暗光；使用后期效果 `pfx_indoors`，按室内处理影子和人声。 | [`Mission::setup_lights`](../../linux/game/Mission/setup_lights.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`update_shadow_map`](../../linux/game/_functions/update_shadow_map.c), [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `0x00000002` | `sf_force_skybox` | 程序不检查 | — |
| `0x00000100` | `sf_generate` | 地面由地形生成器按地形代码生成。边界在地形边缘往里 24 米，AI 网格由程序自动生成。 | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::create_ai_mesh`](../../linux/game/Mission/create_ai_mesh.c) |
| `0x00000200` | `sf_randomize` | 战役中：地形代码的种子由主队在大地图上的位置（取整）、每局固定的一个数和三种变化之一算出，所以同一地点只会出现三种地形之一。地面类型取自大地图的地形。 | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x00000400` | `sf_auto_entry_points` | 出生点由程序设置 | [`Mission::place_auto_entry_points`](../../linux/game/Mission/place_auto_entry_points.c) |
| `0x00000800` | `sf_no_horses` | 只影响 `scene_allows_mounted_units` 的结果，是否带马进场由脚本决定。 | [`scene_allows_mounted_units`](../../linux/game/Operation/run/1834_scene_allows_mounted_units.c) |
| `0x00001000` | `sf_muddy_water` | 河流使用材质 `river_mud` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
