# 植被标志

[English](flora_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`flora_kinds.txt`](../formats/flora_kinds.zh-CN.md) 里植被的标志。生成的场景按树、其他植物、草三层，在适合[地形](terrain_types.zh-CN.md)的种类里各选一些。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x0000000000000004` | `fkf_plain` | 长在平原的场景里（地形 3） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000000008` | `fkf_steppe` | 长在草原（2） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000000010` | `fkf_snow` | 长在雪地（4） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000000020` | `fkf_desert` | 长在沙漠（5） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000000400` | `fkf_plain_forest` | 长在平原树林（11） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000000800` | `fkf_steppe_forest` | 长在草原树林（10） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000001000` | `fkf_snow_forest` | 长在雪地树林（12） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000002000` | `fkf_desert_forest` | 长在沙漠树林（13） | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000010000` | `fkf_realtime_ligting` | 程序不检查 | — |
| `0x0000000000020000` | `fkf_point_up` | 不直接画模型，而是画成一片片竖直、朝向镜头的叶片 | [`Terrain_generator::setup_grass_entity_for_sector`](../../linux/game/Terrain_generator/setup_grass_entity_for_sector.c), [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c) |
| `0x0000000000040000` | `fkf_align_with_ground` | 随地面的坡度倾斜；没有它时竖直向上 | [`Terrain_generator::add_flora`](../../linux/game/Terrain_generator/add_flora.c) |
| `0x0000000000080000` | `fkf_grass` | 草：选入草这一层，密度随画面设置变化，只在镜头附近显示，成片的范围比其他植物小。 | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::add_flora`](../../linux/game/Terrain_generator/add_flora.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000000100000` | `fkf_on_green_ground` | 绿色地面层少的地方很少长 | [`Terrain_generator::add_flora`](../../linux/game/Terrain_generator/add_flora.c) |
| `0x0000000000200000` | `fkf_rock` | 石头：随机拉伸，水平 0.5 到 2 倍，高度 0.5 到 1.5 倍；最低的一角贴着地面。 | [`Terrain_generator::setup_grass_entity_for_sector`](../../linux/game/Terrain_generator/setup_grass_entity_for_sector.c), [`Terrain_generator::add_flora`](../../linux/game/Terrain_generator/add_flora.c), [`Terrain_generator::add_flora_bodies`](../../linux/game/Terrain_generator/add_flora_bodies.c) |
| `0x0000000000400000` | `fkf_tree` | 树：选入树这一层。文件里每个变体要多写一个模型。 | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::build_flora_meshes_for_set`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c), [`restore_common_data`](../../linux/game/_functions/restore_common_data.c) |
| `0x0000000000800000` | `fkf_snowy` | 程序不检查 | — |
| `0x0000000001000000` | `fkf_guarantee` | 每个场景选用的植物里，至少有一种适合该地形、带这个标志的。 *（推断）* | [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
| `0x0000000002000000` | `fkf_speedtree` | 选入单独的一层，并用文件里的第二个模型代替第一个。程序里已经没有 SpeedTree。 | [`Terrain_generator::get_fauna_match`](../../linux/game/Terrain_generator/get_fauna_match.c), [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c), [`restore_common_data`](../../linux/game/_functions/restore_common_data.c) |
| `0x0000000004000000` | `fkf_has_colony_props` | 自带成片的大小和门槛，见 [`flora_kinds.txt`](../formats/flora_kinds.zh-CN.md) | [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c), [`restore_common_data`](../../linux/game/_functions/restore_common_data.c) |
| `0x0000ffff00000000` | `density(n)` | 密度，以千分之一为单位，草和其他植物都用 | [`Terrain_generator::fill_flora_set_table`](../../linux/game/Terrain_generator/fill_flora_set_table.c) |
