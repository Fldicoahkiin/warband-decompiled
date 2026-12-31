# `Tableau_manager` 的函数

**简体中文** · [English](Tableau_manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 8 个函数，其中 5 个在 macOS 版、6 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_tableau_mesh(int const&, int const&)` | [`0xf52880`](../../linux/game/Tableau_manager/create_tableau_mesh.c) 1,684 | [`0x10095e87c`](../../mac/game/Tableau_manager/create_tableau_mesh.c) 229 | [`0x555dc0`](../../windows/game/Tableau_manager/create_tableau_mesh.c) 220 |
| `get_tableau_material(int const&, int const&)` | [`0x1057450`](../../linux/game/Tableau_manager/get_tableau_material.c) 1,506 | [`0x10095ea66`](../../mac/game/Tableau_manager/get_tableau_material.c) 377 |  |
| `setup_game_tableau_code_map()` | [`0xee2460`](../../linux/game/Tableau_manager/setup_game_tableau_code_map.c) 214 |  | [`0x57aaa0`](../../windows/game/Tableau_manager/setup_game_tableau_code_map.c) 222 |
| `tableau_add_game_mesh(int, rglMatrix_frame const&, rglVec3 const&, float const&, unsigned int const&)` | [`0x1065ed0`](../../linux/game/Tableau_manager/tableau_add_game_mesh.c) 1,246 | [`0x100ae72b6`](../../mac/game/Tableau_manager/tableau_add_game_mesh.c) 831 | [`0x555f60`](../../windows/game/Tableau_manager/tableau_add_game_mesh.c) 452 |
| `tableau_add_map_icon(int, rglMatrix_frame const&, float const&)` | [`0x10696d0`](../../linux/game/Tableau_manager/tableau_add_map_icon.c) 1,008 |  | [`0x556130`](../../windows/game/Tableau_manager/tableau_add_map_icon.c) 143 |
| `tableau_add_sun_light(rglMatrix_frame const&, rglVec3 const&)` | [`0x1057a50`](../../linux/game/Tableau_manager/tableau_add_sun_light.c) 639 |  | [`0x54f0b0`](../../windows/game/Tableau_manager/tableau_add_sun_light.c) 207 |
| `tableau_add_tableau_mesh(int, int, rglMatrix_frame const&, rglVec3 const&)` | [`0x1066ad0`](../../linux/game/Tableau_manager/tableau_add_tableau_mesh.c) 597 | [`0x100ae7136`](../../mac/game/Tableau_manager/tableau_add_tableau_mesh.c) 273 | [`0x555ea0`](../../windows/game/Tableau_manager/tableau_add_tableau_mesh.c) 181 |
| `~Tableau_manager()` | [`0xed2550`](../../linux/game/Tableau_manager/destroy_Tableau_manager.c) 677 | [`0x1009200b2`](../../mac/game/Tableau_manager/destroy_Tableau_manager.c) 180 |  |
