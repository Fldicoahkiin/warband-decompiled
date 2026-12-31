# 引擎

[English](engine.md) · **简体中文** · [目录](README.zh-CN.md)

画面、动画、物理、声音和地形，以及程序内置的上限。所用的库和编译器见[总览](README.zh-CN.md#programs)。

[1 概要](#summary) · [2 帧与随机数](#frame) · [3 画面](#picture) · [4 动画](#animation) · [5 物理](#physics) · [6 声音](#sound) · [7 地形](#terrain) · [8 上限](#limits)

<a id="summary"></a>
## 1 概要

- 地形生成器相同，同一个地形代码在两代中得到同样的地面。
- 动画的混合方法相同。新增的是单独的优先级数值，以及若干用于联机的机制。
- 物理由 Newton 改为 Havok，两代都主要用于倒下的身体。
- 画面新增 HDR 等后期效果、实例化绘制，以及由另一线程载入贴图。
- 两代中一帧最多按 0.1 秒计算。

<a id="frame"></a>
## 2 帧与随机数

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 一帧的最长时间 | 0.1 秒 | 没有变 | 1.011 [game_app.cpp:106](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/game_app.cpp#L106); 1.174 `0xf36070` | 确定 |
| 随机数 | 编译器自带的 `rand()`，取除以 15817 的余数 | 相同的数列，改由程序自己计算：`s × 214013 + 2531011` | 1.011 [poly_mesh.cpp:289](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L289); 1.174 `0xeef880` | 确定 |
| 一帧的次序 | 界面、键盘鼠标、音乐，然后是当前的界面 | 未比较 | 1.011 [game_app.cpp:98](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/game_app.cpp#L98) | 未知 |

<a id="picture"></a>
## 3 画面

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 效果文件 | 模组的 `mb.fx`，没有时用 `mb.fxo` | `mb_2a.fxo`、`mb_2b.fxo` 或 `mb.fx`；另有 `earlyz.fxo`、`postFX.fx`。macOS 与 Linux 用 GLSL 文件 | 1.011 [options_dialog_and_module_tables.cpp:1064](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1064); 1.174 [shaders](../reference/formats/shaders.zh-CN.md) | 确定 |
| 不用着色器绘制 | 可以 | Windows 版仍可以（DirectX 7） | 1.011 [options_dialog_and_module_tables.cpp:1064](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1064); 1.174 [rgl_config](../reference/settings/rgl_config.zh-CN.md) | 较有把握 |
| 阴影贴图 | 由 `shadowmap_quality` 决定 1024、2048 或 4096 | 没有变 | 1.011 [scene_paths_and_wind_noise.cpp:187](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/scene_paths_and_wind_noise.cpp#L187); 1.174 [rgl_config](../reference/settings/rgl_config.zh-CN.md) | 确定 |
| 一个网格的点光源 | 场景中前十盏里最强的四盏 | 同样只计场景中的前十盏；一个网格取几盏没有读过 | 1.011 [terrain_scene_renderer.cpp:440](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/terrain_scene_renderer.cpp#L440); 1.174 `0xe28f90` | 较有把握 |
| 后期效果 | — | HDR、泛光、景深与色彩，按 `postfx.txt` | 1.174 [postfx](../reference/formats/postfx.zh-CN.md), `0xe25ee0` | 确定 |
| 先画深度 | — | `earlyz.fxo` | 1.174 [shaders](../reference/formats/shaders.zh-CN.md) | 确定 |
| 相同网格一次绘制 | — | `use_instancing` | 1.174 `0xe28f90` | 确定 |
| 载入贴图 | 游戏启动时全部载入 | 也可按需载入，并由另一线程执行 | 1.011 [loading_screen.cpp:262](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/loading_screen.cpp#L262); 1.174 [rgl_config](../reference/settings/rgl_config.zh-CN.md) | 确定 |
| 切线 | 载入时计算 | 文件中有时直接使用 | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 [resources](../reference/formats/brf.zh-CN.md) | 确定 |
| 大地图的光、雾与天空 | 昼夜两组颜色，随云和霾变化 | 数值相同 | 1.011 [game_tick.cpp:283](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/game_tick.cpp#L283); 1.174 `0xee96a0` | 确定 |

<a id="animation"></a>
## 4 动画

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 每个单位的动画通道 | 2 个：下半身或全身，上半身 | 没有变 | 1.011 [agent_obj.h:88](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_obj.h#L88); 1.174 `0x1097430` | 确定 |
| 混合 | 每块骨头以 `30 × dt × 权重` 追向新姿势；权重超过 0.99 时直接采用 | 没有变 | 1.011 [fx_animation.cpp:171](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/fx/fx_animation.cpp#L171); 1.174 `0xe1e420` | 确定 |
| 优先级 | 标志的最高字节；为 0 时取 100 | 单独一个数的最低 12 位 | 1.011 [options_dialog_and_module_tables.cpp:1311](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/options_dialog_and_module_tables.cpp#L1311); 1.174 `0x1097430` | 确定 |
| 倒下的身体 | 使用 Newton | 使用 Havok | 1.011 [agent_ragdoll.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_ragdoll.cpp); 1.174 `0xe5cea0` | 确定 |
| 一个网格的骨头数 | 32 | 没有变 | 1.011 [resource_manager.cpp:1012](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/resource/resource_manager.cpp#L1012); 1.174 `0xe0dd10` | 确定 |

<a id="physics"></a>
## 5 物理

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 每步时间 | 一个物理世界时 0.018 秒，四个时增至 0.026；一帧超过 0.075 秒时再加一半 | 0.025 秒，慢动作时 0.005 秒 | 1.011 [poly_mesh.cpp:673](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L673); 1.174 `0xe5d4d0`, `0xfbfe10` | 确定 |
| 物理世界 | 每个倒下的身体一个 | 共用一个 | 1.011 [agent_logic.cpp:7011](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_logic.cpp#L7011), [agent_ragdoll.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_ragdoll.cpp); 1.174 `0xe5d4d0` | 较有把握 |
| 武器与投射物的命中 | 使用程序自己的形状与规则 | 未比较 | 1.011 [collision_shapes.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/physics/collision_shapes.cpp) | 未知 |
| 同时自由倒下的身体 | 按设置：不限、10、5、3、1 或没有 | 没有变 | 1.011 [config.cpp:835](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L835); 1.174 [rgl_config](../reference/settings/rgl_config.zh-CN.md) | 确定 |
| 留在场上的尸体 | 按设置：不限、40、20、10、5 或没有 | 相同，但“不限”改为 150 | 1.011 [config.cpp:818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L818); 1.174 [rgl_config](../reference/settings/rgl_config.zh-CN.md) | 确定 |

<a id="sound"></a>
## 6 声音

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 库 | FMOD 3 | FMOD Ex | 1.011 [world_app.cpp:218](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/world_app.cpp#L218); 1.174 `0xe22580` | 确定 |
| 声道 | 64 | 100；设备无法以其他方式打开时为 32 | 1.011 [world_app.cpp:218](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/app/world_app.cpp#L218); 1.174 `0xe22580` | 确定 |
| 一个声音的录音数 | 最多 32 | 没有变 | 1.011 [config.cpp:1778](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/config.cpp#L1778); 1.174 [sounds](../reference/formats/sounds.zh-CN.md) | 确定 |
| 音乐曲目 | 最多 256；淡出时同时播放两首 | 不定长的列表 | 1.011 [music_player.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/audio/music_player.h); 1.174 [music](../reference/formats/music.zh-CN.md) | 较有把握 |
| 按文化选择 | 只有音乐 | 声音的录音也按文化选择 | 1.011 [music_player.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/audio/music_player.h); 1.174 `0x1028c90` | 确定 |

<a id="terrain"></a>
## 7 地形

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 噪声 | 256 个方向的表与 256 个数的表 | 两张表逐个相同 | 1.011 [noise.cpp:12](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/engine/math/noise.cpp#L12); 1.174 `0xeef880` | 确定 |
| 高度 | 低频噪声作为权重，四周隆起，由粗到细随机加山丘 | 步骤与数值相同 | 1.011 [poly_mesh.cpp:289](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/poly_mesh.cpp#L289); 1.174 `0xeef880` | 确定 |
| 大小 | 每边 40 至 250 格，每格 2 至 5 米 | 未比较 | 1.011 [terrain_water_regen.cpp:497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/terrain_water_regen.cpp#L497) | 未知 |
| 河流、平滑、地面类型 | 依次各一个函数 | 有相同作用的函数，次序相同 | 1.011 [terrain_water_regen.cpp:497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/terrain_water_regen.cpp#L497); 1.174 `0x100d070` | 仅凭名称 |

<a id="limits"></a>
## 8 上限

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 脚本的寄存器、位置、字符串 | 各 128 | 没有变 | 1.011 [script_state.h:48](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_state.h#L48); 1.174 [value tags](../reference/tables/value_tags.zh-CN.md) | 确定 |
| 全局变量 | 只保留低 32 位 | 64 位 | 1.011 [operation_execute.cpp:1002](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L1002), [operation_execute.cpp:1050](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L1050); 1.174 [value tags](../reference/tables/value_tags.zh-CN.md) | 确定 |
| 一条操作的参数 | 16 | 没有变 | 1.011 [dialog_rec.h:17](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/dialog/dialog_rec.h#L17); 1.174 [statements](../reference/formats/statements.zh-CN.md) | 确定 |
| 场景的进场点 | 64 | 128 | 1.011 [mission.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission.h); 1.174 [structures](structures.zh-CN.md#scene) | 确定 |
| 场景的通道与箱子 | 各 16 | 没有变 | 1.011 [map_builder_and_data_load.cpp:1428](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_builder_and_data_load.cpp#L1428); 1.174 [scenes](../reference/formats/scenes.zh-CN.md) | 确定 |
| 一种物品的网格 | 16 | 没有变 | 1.011 [editor_selection_and_translation.cpp:1212](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/editor/editor_selection_and_translation.cpp#L1212); 1.174 [items](../reference/formats/item_kinds1.zh-CN.md) | 确定 |
| 队伍、分队 | 8 队，每队 3 个分队 | 8 队，每队 9 个分队 | 1.011 [mission.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission.h); 1.174 [classes](../reference/classes/Mission_team.zh-CN.md) | 较有把握 |
| 阵营 | 128 | 没有变 | 1.011 [game_recs.h:63](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L63); 1.174 [Faction](../reference/classes/Faction.zh-CN.md) | 确定 |
| 右键菜单的项目 | 50 | 未比较 | 1.011 [game_data.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_data.h) | 未知 |
| 一条笔记的行数 | 8 | 16 | 1.011 [note_block.h](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/note_block.h); 1.174 [structures](structures.zh-CN.md#notes) | 确定 |

