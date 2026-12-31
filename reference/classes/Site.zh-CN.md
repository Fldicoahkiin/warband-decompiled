# Site

[English](Site.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields) · [虚函数表](#vtable)

<a id="structure"></a>
## 数据结构

场景定义，对应 `scenes.txt` 中的一条：标志、大小、地形代码与通道；载入后还包括 `.sco` 文件中的物件。每场战斗在其中一个上进行。

| 项目 | 内容 |
|---|---|
| 大小 | `0x8328` (33,576) 字节，Linux；`0x5328` (21,288) 字节，macOS；`0x38b0` (14,512) 字节，Windows |
| 基类 | [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md) |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 用于 | [`Game.sites`](Game.zh-CN.md#f-sites) |
| 字段 | 24 个：确定 24，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

前 `0x18` 字节来自基类 [`rglSimple_game_object`](rglSimple_game_object.zh-CN.md)。

macOS 版的偏移比表中小：自 `ground_paint_stream` 起小 `0x3000`。苹果标准库的 `std::deque` 占 48 字节，Linux 版为 80 字节。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x18` | `0x10` | 8 | unsigned long long | <a id="f-descriptor_checksum"></a>`descriptor_checksum` | 条目的校验值，联机时比对。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x20` | `0x18` | 8 | unsigned long long | <a id="f-sco_file_checksum"></a>`sco_file_checksum` | `.sco` 文件的校验值，联机时比对。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x28` | `0x20` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`scn_…`。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0xc0` | `0xb0` | 152 | rglString | <a id="f-name"></a>`name` | 显示的名称。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x158` | `0x140` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `sf_…` 标志。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x160` | `0x144` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | 室内场景的网格，没有时为 `none`。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x1f8` | `0x1d4` | 152 | rglString | <a id="f-body_name"></a>`body_name` | 室内场景的碰撞体，没有时为 `none`。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x290` | `0x264` | 4 | float | <a id="f-min_x"></a>`min_x` | 西侧边界，米。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x294` | `0x268` | 4 | float | <a id="f-min_y"></a>`min_y` | 南侧边界，米。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x298` | `0x26c` | 4 | float | <a id="f-max_x"></a>`max_x` | 东侧边界，米。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x29c` | `0x270` | 4 | float | <a id="f-max_y"></a>`max_y` | 北侧边界，米。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x2a0` | `0x274` | 4 | float | <a id="f-water_level"></a>`water_level` | 水面高度，米。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x2a8` | `0x278` | 152 | rglString | <a id="f-terrain_code"></a>`terrain_code` | 地形代码，十六进制数。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x340` | `0x308` | 1 | bool | <a id="f-sco_file_loaded"></a>`sco_file_loaded` | 是否已读取 `.sco` 文件。 | 确定 | 写：[`Game::save_scene_objects`](../../linux/game/Game/save_scene_objects.c), [`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x344` | `0x30c` | 64 | int[16] | <a id="f-passage_menu_nos"></a>`passage_menu_nos` | 各通道通往的场景。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x384` | `0x34c` | 4 | int | <a id="f-num_passage_menu_nos"></a>`num_passage_menu_nos` | 通道数量。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x388` | `0x350` | 64 | int[16] | <a id="f-chest_troop_nos"></a>`chest_troop_nos` | 各箱子对应的兵种，物品存放在其行囊中。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x3c8` | `0x390` | 4 | int | <a id="f-num_chest_troop_nos"></a>`num_chest_troop_nos` | 箱子数量。 | 确定 | 写：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x3d0` | `0x394` | 24 | std::vector\<[Mission_object](Mission_object.zh-CN.md)> | <a id="f-mission_objects"></a>`mission_objects` | 场景文件中的物件。 | 确定 | 写：[`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c), [`Mission::copy_mission_objects_to_scene`](../../linux/game/Mission/copy_mission_objects_to_scene.c)；读：[`Mission::copy_mission_objects_to_scene`](../../linux/game/Mission/copy_mission_objects_to_scene.c) |
| `0x3e8` | `0x3a4` | 31744 | [Site_visitor_entry](Site_visitor_entry.zh-CN.md)[128] | <a id="f-visitor_entries"></a>`visitor_entries` | 各出生点的来访者（`set_visitor`）。 | 确定 | 写：[`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c), [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c)；读：[`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c) |
| `0x7fe8` | `0x35a4` | 328 | rglIO_binary_stream | <a id="f-ground_paint_stream"></a>`ground_paint_stream` | 手工修改的地面数据，直接来自文件。 | 确定 | 写：[`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c), [`Site::~Site`](../../linux/game/Site/destroy_Site.c)；读：[`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x8130` | `0x36d8` | 328 | rglIO_binary_stream | <a id="f-ai_mesh_stream"></a>`ai_mesh_stream` | AI 网格数据，直接来自文件。 | 确定 | 写：[`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c), [`Site::~Site`](../../linux/game/Site/destroy_Site.c)；读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x8278` | `0x380c` | 24 | [Custom_data](Custom_data.zh-CN.md) | <a id="f-slots"></a>`slots` | `scene_set_slot` 写入的槽位值。 | 确定 | 写：[`Game::load_state`](../../linux/game/Game/load_state.c)；读：[`Game::load_state`](../../linux/game/Game/load_state.c) |
| `0x8290` | `0x381c` | 152 | rglString | <a id="f-outer_terrain_name"></a>`outer_terrain_name` | 边界以外地貌的网格名称。 | 确定 | 读：[`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |

<a id="vtable"></a>
### 虚函数表

Linux 与 macOS 版每项 8 字节，Windows 版每项 4 字节；调用时按该偏移取函数地址。

| 偏移 | 函数 | Linux | macOS | Windows | 与基类 |
|---|---|---|---|---|---|
| `0x0` | [`Site::~Site()`](../../linux/game/Site/destroy_Site.c) | `0xf23530` | — | — | 重写 |
| `0x8` | [`Site::~Site()`](../../linux/game/Site/destroy_Site.2.c) | `0xf23670` | — | `0x46c590` | 重写 |
| `0x10` | [`rglSimple_game_object::_rgl_construct_obj()`](../../linux/engine/rglSimple_game_object/rgl_construct_obj.c) | `0xe690d0` | — | — | 相同 |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | 相同 |
