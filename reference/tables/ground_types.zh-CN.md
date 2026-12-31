# 地面层和它们的标志

[English](ground_types.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`ground_specs.txt`](../formats/ground_specs.zh-CN.md) 里的 11 个地面层。程序按位置引用它们，次序不能变。表中是游戏目录里的值，模组可以带自己的文件。

[1 地面层](#layers) · [2 标志](#flags)

<a id="layers"></a>
## 1 地面层

| 编号 | 名字 | 材质 | 贴图重复一次的米数 | 底层材质 | 颜色 | 程序用在哪里 | 函数 |
|---|---|---|---|---|---|---|---|
| `0` | `gray_stone` | `stone_a` | 4 | `none` | 0.70, 0.70, 0.70 | 生成的地形里陡坡上的岩石，由地形代码的一位在它和 1 号之间选 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `1` | `brown_stone` | `patch_rock` | 2 | `none` | 0.70, 0.70, 0.70 | 另一种岩石 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `2` | `turf` | `grassy_ground` | 3.3 | `ground_earth_under_grass` | 0.42, 0.59, 0.17 | 平原、平原树林和没有专门安排的地形的绿色层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `3` | `steppe` | `ground_steppe` | 3 | `ground_earth_under_steppe` | 0.85, 0.73, 0.36 | 草原和草原树林的绿色层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `4` | `snow` | `snow` | 5.2 | `none` | 1.40, 1.40, 1.40 | 雪地和雪地树林的底层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `5` | `earth` | `ground_earth` | 4.5 | `none` | 0.70, 0.50, 0.23 | 平原、草原和没有专门安排的地形的底层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `6` | `desert` | `ground_desert` | 2.5 | `none` | 1.40, 1.20, 0.40 | 沙漠和沙漠树林的底层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `7` | `forest` | `ground_forest` | 4.2 | `ground_forest_under_grass` | 0.60, 0.42, 0.28 | 平原树林和草原树林的底层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `8` | `pebbles` | `pebbles` | 4.1 | `none` | 0.70, 0.70, 0.70 | 每种生成地形的第三层 | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `9` | `village` | `ground_village` | 7 | `none` | 1.00, 0.90, 0.59 | 只在[场景文件](../formats/sco.zh-CN.md)里画上时出现 *（推断）* | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `10` | `path` | `ground_path` | 6 | `none` | 0.93, 0.68, 0.34 | 只在[场景文件](../formats/sco.zh-CN.md)里画上时出现 *（推断）* | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |

<a id="flags"></a>
## 2 标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000001` | `gtf_overlay` | 随地面层一起保存，没有找到检查它的函数。 *（推断）* | [`Terrain_generator::build_terrain`](../../linux/game/Terrain_generator/build_terrain.c) |
| `0x00000002` | `gtf_dusty` | 带这个标志的地面层占一半以上的地方，马蹄会扬起尘土。 | [`Terrain_generator::build_manifold`](../../linux/game/Terrain_generator/build_manifold.c), [`Agent::handle_channel_progress`](../../linux/game/Agent/handle_channel_progress.c) |
| `0x00000004` | `gtf_has_color` | 这一行后面还有三个颜色值 | [`restore_common_data`](../../linux/game/_functions/restore_common_data.c) |
