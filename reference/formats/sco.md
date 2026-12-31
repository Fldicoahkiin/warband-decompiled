# Scene objects — `<scene>.sco`

**English** · [简体中文](sco.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Everything placed in one scene by hand: props, entry points, items, plants and passages, then the AI mesh and the painted ground. The file has the name of the scene in `scenes.txt` and lies in the folder `SceneObj` of the module.

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Site::load_scene_objects(int const&, bool const&)`](../../linux/game/Site/load_scene_objects.c) | `0x10df450` | `0x100ab083e` | `0x565d30` | Reads the objects. The AI mesh and the ground are kept as they are until the scene starts. |
| [`Mission::setup_battle_scene()`](../../linux/game/Mission/setup_battle_scene.c) | `0xffc750` | `0x100a25bdc` | `0x4f9180` | Unpacks the ground and the AI mesh. |
| [`rglAI_mesh::read_stream(rglIO_binary_stream&)`](../../linux/engine/rglAI_mesh/read_stream.c) | `0x10077a0` | `0x10090d83a` | — | Reads the AI mesh. |
| [`Game::save_scene_objects(int)`](../../linux/game/Game/save_scene_objects.c) | `0xf06340` | `0x1009b88e2` | — | Writes the file, always as version 4. |
| [`Game::load_scene_and_check_crc(int const&, rglString const&, unsigned long long const&, unsigned long long const&)`](../../linux/game/Game/load_scene_and_check_crc.c) | `0xe99c90` | — | `0x475e90` | In multiplayer: compares the checksum of the file with the one of the server. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `marker` | `i32` | `-717`. Any other value is the number of objects of a version 0 file. |  |
| `version` | `i32` | Format version, 4 in files written by 1.174. |  |
| `num_objects` | `i32` | Number of objects. | [`Site+0x3d0`](../classes/Site.md) (vector) |
| `object` | [record](#object)<br>× `num_objects` | One object. | 0x2b8 bytes each |
| `ai_mesh_size` | `i32`<br>only if `version ≥ 4` | Bytes of the AI mesh, 0 for none. | [`Site+0x81e0`](../classes/Site.md) |
| `ai_mesh` | [AI mesh](ai_mesh.md)<br>only if `version ≥ 4 and ai_mesh_size > 0` | The AI mesh. | [`Mission+0xd9d0`](../classes/Mission.md) |
| `ground_marker` | `i32`<br>only if `more` | `-11873882`. The file may also end before it: the ground is then untouched. |  |
| `ground_size` | `i32`<br>only if `ground_marker == -11873882` | Bytes of the ground. | [`Site+0x8098`](../classes/Site.md) |
| `ground` | [record](#ground)<br>only if `ground_size` | The painted ground. | [`Mission+0xcec8`](../classes/Mission.md) |

<a id="object"></a>
### One `object`

One object.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `kind` | `i32` | 0 prop, 1 entry point, 2 item, 3 unused, 4 plant, 5 passage. | `+0x1b4` |
| `number` | `i32` | Number of the prop, item or plant. Used when the name is not found. | `+0x1b8` |
| `unused` | `i32` | Skipped by the reader. The program writes whatever stood in memory. |  |
| `side` | `f32` × 3 | Direction of the object's own x axis. | `+0x1c` |
| `forward` | `f32` × 3 | Direction of its y axis. | `+0x2c` |
| `up` | `f32` × 3 | Direction of its z axis. | `+0x3c` |
| `position` | `f32` × 3 | Position in meters. On generated terrain the third number is the height above the ground. | `+0x4c` |
| `name` | `str32` | Name of the prop, item or plant; empty for entry points and passages. | `+0x1c0` |
| `value_1` | `i32` | First value: number of the entry point; for a passage the menu option; for a prop `var_id_1`. | `+0x258` |
| `value_2` | `i32`<br>only if `version ≥ 2` | Second value: for a passage the entry point on the other side; for a prop `var_id_2`. | `+0x25c` |
| `scale` | `f32`<br>× `3`, only if `version >= 3` | Size along the three axes. Negative: mirrored. | `+0x15c` |

<a id="ground"></a>
### One `ground`

The painted ground.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `num_layers` | `i32` | Number of layers, 13. | [`Mission+0xcec8`](../classes/Mission.md) |
| `width` | `i32` | Cells along x, two meters each. *(likely)* | [`Mission+0xd760`](../classes/Mission.md) |
| `height` | `i32` | Cells along y. | [`Mission+0xd764`](../classes/Mission.md) |
| `layer_record` | [record](#ground-layer-record)<br>× `num_layers` | One layer. | [`Mission+0xced8`](../classes/Mission.md), 0xa8 bytes each |

<a id="ground-layer-record"></a>
### One `layer_record`

One layer.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `layer` | `i32` | Number of the [ground](../tables/ground_types.md), replaced by the one with the same name. Two layers are negative: the height and the color. | `+0x98` |
| `layer_name` | `str32` | Name in `ground_specs.txt`, or `ground_elevation`, `ground_leveling`. | `+0x00` |
| `has_cells` | `i32` | 0: nothing was painted on this layer and no cells follow. |  |
| `cells` | `cells`<br>only if `has_cells` | The cells. Ordinary layers: one byte each, 0 to 255, the strength of the ground. Height: a 32-bit number, meters added to the terrain. Color: `0xRRGGBB`. | `+0xa0` (pointer) |

<a id="notes"></a>
## 3 Notes

- An object is found again by its name; its number is used only when the name is unknown. A prop whose name lacks the prefix `spr_` gets it. Objects may therefore move in `scene_props.txt`, but not change their names.
- A file without the marker `-717` is of version 0: it starts with the number of objects, and the objects have neither second value nor size.
- A scene may have at most 13 layers and 420 × 420 cells (`Illegal terrain size in sco file`).
- The cells of a layer are stored as runs that take turns: first a number of empty cells, then a number of painted cells followed by their values, and so on until width × height cells are reached, line by line, x running fastest. An empty cell is 0, in the color layer `0xffffffff`.
