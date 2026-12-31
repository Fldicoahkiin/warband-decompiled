# Scene flags

**English** · [简体中文](scene_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a scene in [`scenes.txt`](../formats/scenes.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `sf_indoors` | No light from the sun and a fixed dim light instead, the post effect `pfx_indoors`, no fog when the scene has none, shadows for rooms, and another sound of voices. | [`Mission::setup_lights`](../../linux/game/Mission/setup_lights.c), [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`update_shadow_map`](../../linux/game/_functions/update_shadow_map.c), [`Agent::setup_sound_sample`](../../linux/game/Agent/setup_sound_sample.c) |
| `0x00000002` | `sf_force_skybox` | Not tested by the program | — |
| `0x00000100` | `sf_generate` | The ground is made by the terrain generator from the terrain code. The border lies 24 m inside its edge, and the AI mesh is made by the program. | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c), [`Mission::create_ai_mesh`](../../linux/game/Mission/create_ai_mesh.c) |
| `0x00000200` | `sf_randomize` | Campaign: the seeds of the terrain code come from the place of the main party on the map (whole units), a number fixed for the game, and one of three variants; the same place therefore gives one of three landscapes. The kind of ground follows the terrain of the map. | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x00000400` | `sf_auto_entry_points` | Entry points are placed by the program | [`Mission::place_auto_entry_points`](../../linux/game/Mission/place_auto_entry_points.c) |
| `0x00000800` | `sf_no_horses` | Only answers `scene_allows_mounted_units`; whether horses come is left to the scripts. | [`scene_allows_mounted_units`](../../linux/game/Operation/run/1834_scene_allows_mounted_units.c) |
| `0x00001000` | `sf_muddy_water` | The river uses the material `river_mud` | [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
