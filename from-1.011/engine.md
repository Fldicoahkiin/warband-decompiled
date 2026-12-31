# Engine

**English** · [简体中文](engine.zh-CN.md) · [Contents](README.md)

Pictures, animation, physics, sound and terrain, and the limits built into the programs. Libraries and compilers are listed in the [overview](README.md#programs).

[1 Summary](#summary) · [2 Frame and random numbers](#frame) · [3 Picture](#picture) · [4 Animation](#animation) · [5 Physics](#physics) · [6 Sound](#sound) · [7 Terrain](#terrain) · [8 Limits](#limits)

<a id="summary"></a>
## 1 Summary

- The terrain generator is the same. A terrain code gives the same ground in both games.
- Animations are blended in the same way. New are the priorities as numbers of their own and several mechanisms for multiplayer.
- Physics moved from Newton to Havok. In both games, bodies that fall are what it is mainly used for.
- Pictures gained HDR and other effects after drawing, instancing, and textures loaded by a second thread.
- A picture never counts for more than 0.1 second, in both games.

<a id="frame"></a>
## 2 Frame and random numbers

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Longest step of a picture | 0.1 s | unchanged | 1.011 [game_app.cpp:106](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/game_app.cpp#L106); 1.174 `0xf36070` | certain |
| Random numbers | `rand()` of the compiler's library, remainder of the division by 15817 | The same series, now computed by the program: `s × 214013 + 2531011` | 1.011 [poly_mesh.cpp:289](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L289); 1.174 `0xeef880` | certain |
| Order of a picture | Interface, keys and mouse, music, then the screen that is open | not compared | 1.011 [game_app.cpp:98](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/game_app.cpp#L98) | unknown |

<a id="picture"></a>
## 3 Picture

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Effect file | `mb.fx` of the module, otherwise `mb.fxo` | `mb_2a.fxo`, `mb_2b.fxo` or `mb.fx`; also `earlyz.fxo` and `postFX.fx`. macOS and Linux: GLSL files | 1.011 [options_dialog_and_module_tables.cpp:1064](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1064); 1.174 [shaders](../reference/formats/shaders.md) | certain |
| Drawing without shaders | Possible | Still possible on Windows (DirectX 7) | 1.011 [options_dialog_and_module_tables.cpp:1064](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1064); 1.174 [rgl_config](../reference/settings/rgl_config.md) | likely |
| Shadow map | 1024, 2048 or 4096 by `shadowmap_quality` | unchanged | 1.011 [scene_paths_and_wind_noise.cpp:187](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/scene_paths_and_wind_noise.cpp#L187); 1.174 [rgl_config](../reference/settings/rgl_config.md) | certain |
| Point lights of a mesh | The four strongest among the first ten of the scene | The first ten of the scene count as well; how many a mesh takes was not read | 1.011 [terrain_scene_renderer.cpp:440](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_scene_renderer.cpp#L440); 1.174 `0xe28f90` | likely |
| Effects after drawing | — | HDR, bloom, depth of field and colours by `postfx.txt` | 1.174 [postfx](../reference/formats/postfx.md), `0xe25ee0` | certain |
| Depth drawn first | — | `earlyz.fxo` | 1.174 [shaders](../reference/formats/shaders.md) | certain |
| Many equal meshes at once | — | `use_instancing` | 1.174 `0xe28f90` | certain |
| Loading textures | While the game starts | Also on demand and by a second thread | 1.011 [loading_screen.cpp:262](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/loading_screen.cpp#L262); 1.174 [rgl_config](../reference/settings/rgl_config.md) | certain |
| Tangents | Computed while loading | Taken from the file when it has them | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 [resources](../reference/formats/brf.md) | certain |
| Light, fog and sky of the world map | Two sets of colours for day and night, by clouds and haze | The same numbers | 1.011 [game_tick.cpp:283](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L283); 1.174 `0xee96a0` | certain |

<a id="animation"></a>
## 4 Animation

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Channels of an agent | 2: lower or whole body, upper body | unchanged | 1.011 [agent_obj.h:88](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_obj.h#L88); 1.174 `0x1097430` | certain |
| Blending | Each bone follows the new pose with `30 × dt × weight`; above a weight of 0.99 it takes it at once | unchanged | 1.011 [fx_animation.cpp:171](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/fx/fx_animation.cpp#L171); 1.174 `0xe1e420` | certain |
| Priority | Highest byte of the flags; 100 when it is 0 | Lowest 12 bits of a number of its own | 1.011 [options_dialog_and_module_tables.cpp:1311](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1311); 1.174 `0x1097430` | certain |
| Falling bodies | Newton | Havok | 1.011 [agent_ragdoll.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_ragdoll.cpp); 1.174 `0xe5cea0` | certain |
| Bones in a mesh | 32 | unchanged | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 `0xe0dd10` | certain |

<a id="physics"></a>
## 5 Physics

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Step | 0.018 s with one world, up to 0.026 with four; half as much again when a picture takes longer than 0.075 s | 0.025 s, in slow motion 0.005 s | 1.011 [poly_mesh.cpp:673](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L673); 1.174 `0xe5d4d0`, `0xfbfe10` | certain |
| Worlds | One for each falling body | One for all | 1.011 [agent_logic.cpp:7011](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7011), [agent_ragdoll.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_ragdoll.cpp); 1.174 `0xe5d4d0` | likely |
| Hits of weapons and missiles | Shapes and rules of the program itself | not compared | 1.011 [collision_shapes.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/physics/collision_shapes.cpp) | unknown |
| Bodies that fall freely at once | By setting: no limit, 10, 5, 3, 1 or none | unchanged | 1.011 [config.cpp:835](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L835); 1.174 [rgl_config](../reference/settings/rgl_config.md) | certain |
| Corpses that stay | By setting: no limit, 40, 20, 10, 5 or none | The same, but 150 instead of no limit | 1.011 [config.cpp:818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L818); 1.174 [rgl_config](../reference/settings/rgl_config.md) | certain |

<a id="sound"></a>
## 6 Sound

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Library | FMOD 3 | FMOD Ex | 1.011 [world_app.cpp:218](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/world_app.cpp#L218); 1.174 `0xe22580` | certain |
| Channels | 64 | 100; 32 when no device can be opened otherwise | 1.011 [world_app.cpp:218](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/world_app.cpp#L218); 1.174 `0xe22580` | certain |
| Recordings of a sound | At most 32 | unchanged | 1.011 [config.cpp:1778](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1778); 1.174 [sounds](../reference/formats/sounds.md) | certain |
| Pieces of music | At most 256, two at once while one fades out | A list without a fixed length | 1.011 [music_player.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/audio/music_player.h); 1.174 [music](../reference/formats/music.md) | likely |
| Choice by culture | Only music | Also the recordings of a sound | 1.011 [music_player.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/audio/music_player.h); 1.174 `0x1028c90` | certain |

<a id="terrain"></a>
## 7 Terrain

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Noise | A table of 256 directions and one of 256 numbers | The same tables, value for value | 1.011 [noise.cpp:12](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/math/noise.cpp#L12); 1.174 `0xeef880` | certain |
| Heights | Low noise as weight, ridges along the borders, random hills from coarse to fine | The same steps with the same numbers | 1.011 [poly_mesh.cpp:289](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L289); 1.174 `0xeef880` | certain |
| Size | 40 to 250 squares on a side, 2 to 5 m each | not compared | 1.011 [terrain_water_regen.cpp:497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/terrain_water_regen.cpp#L497) | unknown |
| River, smoothing, ground types | One function for each, in this order | Functions of the same purpose in the same order | 1.011 [terrain_water_regen.cpp:497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/terrain_water_regen.cpp#L497); 1.174 `0x100d070` | by name |

<a id="limits"></a>
## 8 Limits

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Registers, positions, strings for scripts | 128 each | unchanged | 1.011 [script_state.h:48](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_state.h#L48); 1.174 [value tags](../reference/tables/value_tags.md) | certain |
| Global variables | Only the lower 32 bits are kept | 64 bits | 1.011 [operation_execute.cpp:1002](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L1002), [operation_execute.cpp:1050](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L1050); 1.174 [value tags](../reference/tables/value_tags.md) | certain |
| Parameters of an operation | 16 | unchanged | 1.011 [dialog_rec.h:17](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_rec.h#L17); 1.174 [statements](../reference/formats/statements.md) | certain |
| Entry points of a scene | 64 | 128 | 1.011 [mission.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission.h); 1.174 [structures](structures.md#scene) | certain |
| Passages and chests of a scene | 16 each | unchanged | 1.011 [map_builder_and_data_load.cpp:1428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L1428); 1.174 [scenes](../reference/formats/scenes.md) | certain |
| Meshes of an item | 16 | unchanged | 1.011 [editor_selection_and_translation.cpp:1212](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/editor_selection_and_translation.cpp#L1212); 1.174 [items](../reference/formats/item_kinds1.md) | certain |
| Teams, divisions | 8 teams, 3 divisions each | 8 teams, 9 divisions each | 1.011 [mission.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission.h); 1.174 [classes](../reference/classes/Mission_team.md) | likely |
| Factions | 128 | unchanged | 1.011 [game_recs.h:63](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L63); 1.174 [Faction](../reference/classes/Faction.md) | certain |
| Items in a context menu | 50 | not compared | 1.011 [game_data.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_data.h) | unknown |
| Notes of an entry | 8 | 16 | 1.011 [note_block.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/note_block.h); 1.174 [structures](structures.md#notes) | certain |

