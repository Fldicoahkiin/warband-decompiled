# Terrain types

**English** · [简体中文](terrain_types.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The terrain of a triangle of the [world map](../formats/map.md), and of the place where a battle begins. The terrain code of a generated scene uses the same numbers. *Ground* names the [layers](ground_types.md) that cover a generated scene, from the base up.

| Number | Name | On the world map | Who can go there | Speed | Trees | Ground of a generated scene | Functions |
|---|---|---|---|---|---|---|---|
| `0` | `rt_water` | Sea | ships | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `1` | `rt_mountain` | Mountain | nobody | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `2` | `rt_steppe` | Steppe | parties on land | × 1 | — | earth, steppe | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `3` | `rt_plain` | Plain | parties on land | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `4` | `rt_snow` | Snow | parties on land | × 1 | — | snow | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `5` | `rt_desert` | Desert | parties on land | × 1 | — | desert | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `6` | `—` | Not used by the module system; passable, and nothing is drawn for it. | parties on land | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `7` | `rt_bridge` | Bridge or ford; drawn as river | parties on land, ships | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `8` | `rt_river` | River | ships | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `9` | `rt_mountain_forest` | Mountain forest, a drawing of its own | nobody | × 1 | none | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `10` | `rt_steppe_forest` | Forest of the steppe | parties on land | × 0.7 | `map_steppe_tree_types` | forest, steppe | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `11` | `rt_forest` | Forest | parties on land | × 0.7 | `map_tree_types` | forest, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `12` | `rt_snow_forest` | Forest with snow | parties on land | × 0.7 | `map_snow_tree_types` | snow | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `13` | `rt_desert_forest` | Forest of the desert | parties on land | × 0.7 | `map_desert_tree_types` | desert | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `14` | `—` | Not used by the module system *(likely)* | parties on land | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `15` | `—` | Deep water, drawn like the sea *(likely)* | ships | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
