# 地形

[English](terrain_types.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[大地图](../formats/map.zh-CN.md)每个三角形的地形，也是战斗开始地点的地形；生成场景的地形代码用同样的编号。“地面”一栏是生成场景使用的[地面层](ground_types.zh-CN.md)，从底层往上。

| 编号 | 名字 | 在大地图上 | 谁能走 | 速度 | 树 | 生成场景的地面 | 函数 |
|---|---|---|---|---|---|---|---|
| `0` | `rt_water` | 海 | 船 | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `1` | `rt_mountain` | 山 | 不能通过 | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `2` | `rt_steppe` | 草原 | 陆上的部队 | × 1 | — | earth, steppe | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `3` | `rt_plain` | 平原 | 陆上的部队 | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `4` | `rt_snow` | 雪地 | 陆上的部队 | × 1 | — | snow | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `5` | `rt_desert` | 沙漠 | 陆上的部队 | × 1 | — | desert | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `6` | `—` | 模块系统不使用；可以通过，但不绘制。 | 陆上的部队 | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `7` | `rt_bridge` | 桥或浅滩，按河绘制 | 陆上的部队和船 | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `8` | `rt_river` | 河 | 船 | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `9` | `rt_mountain_forest` | 山林，有单独的绘制 | 不能通过 | × 1 | 没有 | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c) |
| `10` | `rt_steppe_forest` | 草原树林 | 陆上的部队 | × 0.7 | `map_steppe_tree_types` | forest, steppe | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `11` | `rt_forest` | 树林 | 陆上的部队 | × 0.7 | `map_tree_types` | forest, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `12` | `rt_snow_forest` | 雪地树林 | 陆上的部队 | × 0.7 | `map_snow_tree_types` | snow | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `13` | `rt_desert_forest` | 沙漠树林 | 陆上的部队 | × 0.7 | `map_desert_tree_types` | desert | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c), [`Party::get_speed`](../../linux/game/Party/get_speed.c) |
| `14` | `—` | 模块系统不使用 *（推断）* | 陆上的部队 | × 1 | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `15` | `—` | 深水，按海绘制 *（推断）* | 船 | — | — | earth, turf | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
