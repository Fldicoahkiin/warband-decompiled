# Site

**English** · [简体中文](Site.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields) · [Virtual table](#vtable)

<a id="structure"></a>
## Structure

A scene as defined in `scenes.txt`: its flags, size, terrain code and passages, and after loading the objects of its `.sco` file. A mission is played on one of them.

| Item | Value |
|---|---|
| Size | `0x8328` (33,576) bytes on Linux; `0x5328` (21,288) on macOS; `0x38b0` (14,512) on Windows |
| Base class | [`rglSimple_game_object`](rglSimple_game_object.md) |
| Virtual table | yes, pointer at offset `0x0` |
| Used in | [`Game.sites`](Game.md#f-sites) |
| Fields | 24: 24 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

The first `0x18` bytes belong to the base class [`rglSimple_game_object`](rglSimple_game_object.md).

On macOS the offsets are lower than in the table: `0x3000` lower from `ground_paint_stream` onward. `std::deque` takes 48 bytes in the standard library of Apple and 80 on Linux.

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x18` | `0x10` | 8 | unsigned long long | <a id="f-descriptor_checksum"></a>`descriptor_checksum` | Checksum of the entry, compared in multiplayer. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x20` | `0x18` | 8 | unsigned long long | <a id="f-sco_file_checksum"></a>`sco_file_checksum` | Checksum of the `.sco` file, compared in multiplayer. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x28` | `0x20` | 152 | rglString | <a id="f-id"></a>`id` | Name, `scn_…`. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0xc0` | `0xb0` | 152 | rglString | <a id="f-name"></a>`name` | Name as shown. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x158` | `0x140` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `sf_…` flags. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x160` | `0x144` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | Mesh of an interior, or `none`. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x1f8` | `0x1d4` | 152 | rglString | <a id="f-body_name"></a>`body_name` | Collision body of an interior, or `none`. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x290` | `0x264` | 4 | float | <a id="f-min_x"></a>`min_x` | Western limit, in metres. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x294` | `0x268` | 4 | float | <a id="f-min_y"></a>`min_y` | Southern limit, in metres. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x298` | `0x26c` | 4 | float | <a id="f-max_x"></a>`max_x` | Eastern limit, in metres. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x29c` | `0x270` | 4 | float | <a id="f-max_y"></a>`max_y` | Northern limit, in metres. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x2a0` | `0x274` | 4 | float | <a id="f-water_level"></a>`water_level` | Height of the water, in metres. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x2a8` | `0x278` | 152 | rglString | <a id="f-terrain_code"></a>`terrain_code` | Terrain code, a hexadecimal number. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x340` | `0x308` | 1 | bool | <a id="f-sco_file_loaded"></a>`sco_file_loaded` | Whether the `.sco` file has been read. | certain | written by [`Game::save_scene_objects`](../../linux/game/Game/save_scene_objects.c), [`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x344` | `0x30c` | 64 | int[16] | <a id="f-passage_menu_nos"></a>`passage_menu_nos` | Scenes reached through the passages. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x384` | `0x34c` | 4 | int | <a id="f-num_passage_menu_nos"></a>`num_passage_menu_nos` | How many there are. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x388` | `0x350` | 64 | int[16] | <a id="f-chest_troop_nos"></a>`chest_troop_nos` | Troops whose inventory lies in the chests. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x3c8` | `0x390` | 4 | int | <a id="f-num_chest_troop_nos"></a>`num_chest_troop_nos` | How many there are. | certain | written by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x3d0` | `0x394` | 24 | std::vector\<[Mission_object](Mission_object.md)> | <a id="f-mission_objects"></a>`mission_objects` | Objects of the scene file. | certain | written by [`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c), [`Mission::copy_mission_objects_to_scene`](../../linux/game/Mission/copy_mission_objects_to_scene.c); read by [`Mission::copy_mission_objects_to_scene`](../../linux/game/Mission/copy_mission_objects_to_scene.c) |
| `0x3e8` | `0x3a4` | 31744 | [Site_visitor_entry](Site_visitor_entry.md)[128] | <a id="f-visitor_entries"></a>`visitor_entries` | Who comes in at each entry point (`set_visitor`). | certain | written by [`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c), [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c); read by [`Meta_mission::setup_conversation`](../../linux/game/Meta_mission/setup_conversation.c) |
| `0x7fe8` | `0x35a4` | 328 | rglIO_binary_stream | <a id="f-ground_paint_stream"></a>`ground_paint_stream` | Painted ground, as read from the file. | certain | written by [`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c), [`Site::~Site`](../../linux/game/Site/destroy_Site.c); read by [`Mission::setup_battle_scene`](../../linux/game/Mission/setup_battle_scene.c) |
| `0x8130` | `0x36d8` | 328 | rglIO_binary_stream | <a id="f-ai_mesh_stream"></a>`ai_mesh_stream` | AI mesh, as read from the file. | certain | written by [`Site::unload_scene_objects`](../../linux/game/Site/unload_scene_objects.c), [`Site::~Site`](../../linux/game/Site/destroy_Site.c); read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |
| `0x8278` | `0x380c` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `scene_set_slot`. | certain | written by [`Game::load_state`](../../linux/game/Game/load_state.c); read by [`Game::load_state`](../../linux/game/Game/load_state.c) |
| `0x8290` | `0x381c` | 152 | rglString | <a id="f-outer_terrain_name"></a>`outer_terrain_name` | Mesh of the landscape beyond the edge. | certain | read by [`Game::load_scene_and_check_crc`](../../linux/game/Game/load_scene_and_check_crc.c) |

<a id="vtable"></a>
### Virtual table

Entries take 8 bytes on Linux and macOS and 4 on Windows. A call takes the address of the function at this offset.

| Offset | Function | Linux | macOS | Windows | Against the base class |
|---|---|---|---|---|---|
| `0x0` | [`Site::~Site()`](../../linux/game/Site/destroy_Site.c) | `0xf23530` | — | — | overridden |
| `0x8` | [`Site::~Site()`](../../linux/game/Site/destroy_Site.2.c) | `0xf23670` | — | `0x46c590` | overridden |
| `0x10` | [`rglSimple_game_object::_rgl_construct_obj()`](../../linux/engine/rglSimple_game_object/rgl_construct_obj.c) | `0xe690d0` | — | — | same |
| `0x18` | [`rglSimple_game_object::destruct_obj()`](../../linux/engine/rglSimple_game_object/destruct_obj.c) | `0xe690e0` | `0x10091a244` | — | same |
