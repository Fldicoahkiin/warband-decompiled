# Functions of `Terrain_generator`

**English** · [简体中文](Terrain_generator.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

24 functions, of which 17 were found on macOS and 17 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_flora(Placed_flora_set&, int)` | [`0xef08f0`](../../linux/game/Terrain_generator/add_flora.c) 4,189 | [`0x10097a7ec`](../../mac/game/Terrain_generator/add_flora.c) 3,172 | [`0x5043f0`](../../windows/game/Terrain_generator/add_flora.c) 3,525 |
| `add_flora_bodies(Placed_flora_set&, bool const&)` | [`0xef2560`](../../linux/game/Terrain_generator/add_flora_bodies.c) 410 | [`0x10097706c`](../../mac/game/Terrain_generator/add_flora_bodies.c) 302 | [`0x505f10`](../../windows/game/Terrain_generator/add_flora_bodies.c) 326 |
| `build_final_meshes(rglMesh*&, bool)` | [`0x1070370`](../../linux/game/Terrain_generator/build_final_meshes.c) 7,692 | [`0x100974216`](../../mac/game/Terrain_generator/build_final_meshes.c) 7,408 | [`0x56ba20`](../../windows/game/Terrain_generator/build_final_meshes.c) 2,101 |
| `build_flora_meshes_for_set(Placed_flora_set&)` | [`0xf9a030`](../../linux/game/Terrain_generator/build_flora_meshes_for_set.c) 16,635 | [`0x10097719a`](../../mac/game/Terrain_generator/build_flora_meshes_for_set.c) 3,510 | [`0x5164d0`](../../windows/game/Terrain_generator/build_flora_meshes_for_set.c) 2,891 |
| `build_initial_height_map()` | [`0xeef880`](../../linux/game/Terrain_generator/build_initial_height_map.c) 4,184 | [`0x100978af0`](../../mac/game/Terrain_generator/build_initial_height_map.c) 1,904 | [`0x508170`](../../windows/game/Terrain_generator/build_initial_height_map.c) 1,858 |
| `build_manifold()` | [`0xf486f0`](../../linux/game/Terrain_generator/build_manifold.c) 4,513 | [`0x10097b776`](../../mac/game/Terrain_generator/build_manifold.c) 2,839 | [`0x50f5a0`](../../windows/game/Terrain_generator/build_manifold.c) 2,288 |
| `build_shadows(std::vector<rglStrategic_entity*, std::allocator<rglStrategic_entity*>>&)` | [`0xf38170`](../../linux/game/Terrain_generator/build_shadows.c) 422 | [`0x100942472`](../../mac/game/Terrain_generator/build_shadows.c) 217 | [`0x517c20`](../../windows/game/Terrain_generator/build_shadows.c) 193 |
| `build_terrain(rglScene*, Ground_paint*, bool)` | [`0x100d070`](../../linux/game/Terrain_generator/build_terrain.c) 13,990 |  | [`0x510ee0`](../../windows/game/Terrain_generator/build_terrain.c) 1,139 |
| `build_terrain_border()` | [`0x106da10`](../../linux/game/Terrain_generator/build_terrain_border.c) 10,478 |  | [`0x56b6b0`](../../windows/game/Terrain_generator/build_terrain_border.c) 835 |
| `build_terrain_mesh_aux(int, int, int, int, float, bool)` | [`0x1072630`](../../linux/game/Terrain_generator/build_terrain_mesh_aux.c) 11,764 |  | [`0x56c4d0`](../../windows/game/Terrain_generator/build_terrain_mesh_aux.c) 3,583 |
| `compute_normals()` | [`0xef1970`](../../linux/game/Terrain_generator/compute_normals.c) 1,645 | [`0x1009793fc`](../../mac/game/Terrain_generator/compute_normals.c) 1,310 |  |
| `fill_flora_set_table(Placed_flora_set&, int, int)` | [`0xeeedb0`](../../linux/game/Terrain_generator/fill_flora_set_table.c) 2,222 | [`0x10097e5ae`](../../mac/game/Terrain_generator/fill_flora_set_table.c) 1,480 | [`0x4ff8a0`](../../windows/game/Terrain_generator/fill_flora_set_table.c) 1,457 |
| `get_fauna_match(int const&, int const&, int const&)` | [`0xeeec20`](../../linux/game/Terrain_generator/get_fauna_match.c) 350 | [`0x10097eb76`](../../mac/game/Terrain_generator/get_fauna_match.c) 360 | [`0x4ff400`](../../windows/game/Terrain_generator/get_fauna_match.c) 402 |
| `place_extra_flora(int, rglMatrix_frame const&, rglVec3 const&, int, bool)` | [`0x1006610`](../../linux/game/Terrain_generator/place_extra_flora.c) 114 | [`0x100a2d9d2`](../../mac/game/Terrain_generator/place_extra_flora.c) 111 |  |
| `place_extra_flora_to_set(Placed_flora_set&, int, rglMatrix_frame const&, rglVec3 const&, int, bool)` | [`0x1006410`](../../linux/game/Terrain_generator/place_extra_flora_to_set.c) 482 | [`0x100a3043c`](../../mac/game/Terrain_generator/place_extra_flora_to_set.c) 249 |  |
| `plot_tracks()` | [`0x106c7e0`](../../linux/game/Terrain_generator/plot_tracks.c) 4,609 | [`0x100972744`](../../mac/game/Terrain_generator/plot_tracks.c) 6,865 | [`0x56a2d0`](../../windows/game/Terrain_generator/plot_tracks.c) 2,550 |
| `set_key(rglString const&)` | [`0x1006210`](../../linux/game/Terrain_generator/set_key.c) 464 |  | [`0x500270`](../../windows/game/Terrain_generator/set_key.c) 333 |
| `setup_grass_entities()` | [`0x100a240`](../../linux/game/Terrain_generator/setup_grass_entities.c) 2,768 | [`0x100978048`](../../mac/game/Terrain_generator/setup_grass_entities.c) 978 | [`0x511df0`](../../windows/game/Terrain_generator/setup_grass_entities.c) 954 |
| `setup_grass_entity_for_sector(int, int)` | [`0xfad630`](../../linux/game/Terrain_generator/setup_grass_entity_for_sector.c) 3,603 | [`0x100975f40`](../../mac/game/Terrain_generator/setup_grass_entity_for_sector.c) 2,846 | [`0x5d4070`](../../windows/game/Terrain_generator/setup_grass_entity_for_sector.c) 2,136 |
| `shade_flora(Placed_flora_set&, bool)` | [`0x1006690`](../../linux/game/Terrain_generator/shade_flora.c) 1,343 |  |  |
| `shade_placed_flora(Placed_flora_set&, int, bool)` | [`0xef2020`](../../linux/game/Terrain_generator/shade_placed_flora.c) 1,313 |  |  |
| `step_enlarge_path(int, int, int)` | [`0x1072210`](../../linux/game/Terrain_generator/step_enlarge_path.c) 1,043 | [`0x100900fc4`](../../mac/game/Terrain_generator/step_enlarge_path.c) 847 |  |
| `transfer_to_havok()` | [`0xeef6b0`](../../linux/game/Terrain_generator/transfer_to_havok.c) 411 | [`0x100978458`](../../mac/game/Terrain_generator/transfer_to_havok.c) 430 | [`0x504050`](../../windows/game/Terrain_generator/transfer_to_havok.c) 252 |
| `~Terrain_generator()` | [`0xecfb30`](../../linux/game/Terrain_generator/destroy_Terrain_generator.c) 227 |  |  |
