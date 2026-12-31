# 场景：`scenes.txt`

[English](scenes.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

场景定义：地形代码、活动范围、通道和箱子。摆放的物件在同名的 `.sco` 文件里。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_scenes.py` |
| 由谁写出 | `process_scenes.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | 读整个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `scenesfile` | 文件标记，不比较。 | 固定文字 |  | `scenesfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_scenes` | 整数 | 场景的个数。 | `len(scenes)` | [`Game+0x14210`](../classes/Game.zh-CN.md) | 0 … 935 |
| `scene` | [记录](#scene)<br>× `num_scenes` | 一个场景。 |  | [`Game+0x14208`](../classes/Game.zh-CN.md)，每条 0x8328 字节 |  |

<a id="scene"></a>
### 一条 `scene`

一个场景。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `scn_` 的标识，也是 `SceneObj` 里 `.sco` 文件的名字。 | `"scn_" + scene[0]` | [`Site+0x028`](../classes/Site.zh-CN.md) | `scn_random_scene` |
| `name` | 词 | 不带前缀的名字。 | `scene[0]` | [`Site+0x0c0`](../classes/Site.zh-CN.md) | `random_scene` |
| `flags` | 整数 | [场景标志](../tables/scene_flags.zh-CN.md)。 | `scene[1]` | [`Site+0x158`](../classes/Site.zh-CN.md) | 0 … 5376 |
| `mesh` | 词 | 室内场景的模型；使用生成地形时为 `none`。 | `scene[2]` | [`Site+0x160`](../classes/Site.zh-CN.md) | `none` |
| `body` | 词 | 模型的碰撞体；使用生成地形时为 `none`。 | `scene[3]` | [`Site+0x1f8`](../classes/Site.zh-CN.md) | `none` |
| `min_x` | 小数 | 活动范围的最小 x，单位米。 | `scene[4][0]` | [`Site+0x290`](../classes/Site.zh-CN.md) | -1000, -200, -100, -40, 0, 84 |
| `min_y` | 小数 | 最小 y。 | `scene[4][1]` | [`Site+0x294`](../classes/Site.zh-CN.md) | -1000, -200, -100, -40, 0, 457 |
| `max_x` | 小数 | 最大 x。 | `scene[5][0]` | [`Site+0x298`](../classes/Site.zh-CN.md) | 1 … 1000 |
| `max_y` | 小数 | 最大 y。 | `scene[5][1]` | [`Site+0x29c`](../classes/Site.zh-CN.md) | 1 … 1000 |
| `water_level` | 小数 | 水面的高度，单位米。`-100` 即看不见水。 | `scene[6]` | [`Site+0x2a0`](../classes/Site.zh-CN.md) | -100000 … 100000 |
| `terrain_code` | 词 | 地形代码，`0x` 加十六进制数字：地形生成器的种子和设置。 | `scene[7]` | [`Site+0x2a8`](../classes/Site.zh-CN.md) | `0x300028000003e8fa0000034…` |
| `num_passages` | 整数 | 通道的个数，最多 16。 | `len(scene[8])` | [`Site+0x384`](../classes/Site.zh-CN.md) | 0, 1, 3 |
| `passage` | 整数<br>× `num_passages` | 通道通往的场景编号，`100000` 即 `exit`。 | `scene[8]` | [`Site+0x344`](../classes/Site.zh-CN.md)，每条 4 字节 | 0 … 100000 |
| `num_chests` | 整数 | 箱子的个数，最多 16。 | `len(scene[9])` | [`Site+0x3c8`](../classes/Site.zh-CN.md) | 0, 1, 2 |
| `chest_troop` | 整数<br>× `num_chests` | 以哪个兵种的物品栏作为箱子的内容。 | `scene[9]` | [`Site+0x388`](../classes/Site.zh-CN.md)，每条 4 字节 | 305 … 1554 |
| `outer_terrain` | 词 | 场景边界以外画的远景模型，`0` 表示没有。 | `scene[10], or 0` | [`Site+0x8290`](../classes/Site.zh-CN.md) | `0` |

<a id="notes"></a>
## 3 说明

- 通道和箱子各最多 16 个。通道多于 16 个会报 `Number of passages for site %s exceeds %d.`，但仍继续写，越过表的末尾。箱子多于 16 个时，多出的数留在文件里没有读掉，后面的内容全部错位。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`scene`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 554 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 935 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 286 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 489 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 31 | 是 |
| Persistent Kingdoms | PK.js | 1 | 31 | 是 |
| Gekokujo | — | 1 | 791 | 是 |
| The Last Days of the Third Age | — | 1 | 462 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 465 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 317 | 是 |
| Undead Calradia | — | 1 | 553 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 554 | 是 |
| Achievement grab（创意工坊） | — | 1 | 0 | 是 |
