# Ground layers and their flags

**English** · [简体中文](ground_types.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The eleven layers of [`ground_specs.txt`](../formats/ground_specs.md). Their order is fixed: the program refers to them by position. Values are those of the game folder; a module can bring a file of its own.

[1 Layers](#layers) · [2 Flags](#flags)

<a id="layers"></a>
## 1 Layers

| Number | Name | Material | Meters of one repetition | Under material | Color | Where the program uses it | Functions |
|---|---|---|---|---|---|---|---|
| `0` | `gray_stone` | `stone_a` | 4 | `none` | 0.70, 0.70, 0.70 | Rock on steep slopes of generated terrain, by one bit of the terrain code | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `1` | `brown_stone` | `patch_rock` | 2 | `none` | 0.70, 0.70, 0.70 | The other rock | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `2` | `turf` | `grassy_ground` | 3.3 | `ground_earth_under_grass` | 0.42, 0.59, 0.17 | Green layer of plains, forests and every terrain without a layer of its own | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `3` | `steppe` | `ground_steppe` | 3 | `ground_earth_under_steppe` | 0.85, 0.73, 0.36 | Green layer of the steppe and its forest | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `4` | `snow` | `snow` | 5.2 | `none` | 1.40, 1.40, 1.40 | Base of snow and forests with snow | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `5` | `earth` | `ground_earth` | 4.5 | `none` | 0.70, 0.50, 0.23 | Base of plains, steppe and every terrain without a layer of its own | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `6` | `desert` | `ground_desert` | 2.5 | `none` | 1.40, 1.20, 0.40 | Base of the desert and its forest | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `7` | `forest` | `ground_forest` | 4.2 | `ground_forest_under_grass` | 0.60, 0.42, 0.28 | Base of the forests of plains and steppe | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `8` | `pebbles` | `pebbles` | 4.1 | `none` | 0.70, 0.70, 0.70 | Third layer of every generated terrain | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `9` | `village` | `ground_village` | 7 | `none` | 1.00, 0.90, 0.59 | Only where a [scene file](../formats/sco.md) paints it *(likely)* | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `10` | `path` | `ground_path` | 6 | `none` | 0.93, 0.68, 0.34 | Only where a [scene file](../formats/sco.md) paints it *(likely)* | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |

<a id="flags"></a>
## 2 Flags

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000001` | `gtf_overlay` | Read and kept with the layer; no function was found that tests it. *(likely)* | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `0x00000002` | `gtf_dusty` | Hooves raise dust where layers with this flag cover more than half of the ground. | [`Terrain_generator::build_manifold`](../../linux/game/Terrain_generator/build_manifold.c), [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x00000004` | `gtf_has_color` | The line goes on with three numbers for the color | [`restore_common_data`](../../linux/game/_functions/restore_common_data.c) |
