# 阵营：`factions.txt`

[English](factions.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

模组的阵营，以及开局时每个阵营对其他每个阵营的关系。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_factions.py` |
| 由谁写出 | `process_factions.py` |
| 用真实文件核对 | 14 个模组和版本的 14 份文件，读到最后一个词 |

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
| `magic` | `factionsfile` | 文件标记，不比较。 | 固定文字 |  | `factionsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_factions` | 整数 | 阵营的个数，最多 128。 | `len(factions)` | [`Game+0x14200`](../classes/Game.zh-CN.md) | 11 … 76 |
| `faction` | [记录](#faction)<br>× `num_factions` | 一个阵营。 |  | [`Game+0x141f8`](../classes/Game.zh-CN.md)，每条 0xd48 字节 |  |

<a id="faction"></a>
### 一条 `faction`

一个阵营。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `fac_` 的标识，也是 `factions.csv` 里的键。 | `"fac_" + faction[0]` | [`Faction+0xa0`](../classes/Faction.zh-CN.md) | `fac_no_faction` |
| `name` | 词 | 显示给玩家的名字，下划线换成空格。 | `faction[1]` | [`Faction+0x00`](../classes/Faction.zh-CN.md) | `No_Faction` |
| `flags` | 整数 | [阵营标志](../tables/faction_flags.zh-CN.md)。第 8 到 15 位：100 减去它再除以 100，得到玩家在这个阵营能达到的最高评价，存在 `Faction+0x364`。 | `faction[2]` | [`Faction+0x138`](../classes/Faction.zh-CN.md) | 0, 1, 33280 |
| `color` | 整数 | 颜色 `0xRRGGBB`，程序总是把透明度字节设为 `0xff`。 | `faction[6], or 0xAAAAAA` | [`Faction+0x13c`](../classes/Faction.zh-CN.md) | 0 … 16777215 |
| `relation` | 小数<br>× `num_factions` | 对每个阵营的关系，按文件次序，从 -1 到 1。对自己的那一项是凝聚力。小于 0 为敌对。 | `faction[3], faction[4]` | [`Faction+0x140`](../classes/Faction.zh-CN.md)，每条 4 字节 | -1 … 1 |
| `num_ranks` | 整数 | 头衔的个数。 | `len(faction[5])` | [`Faction+0x340`](../classes/Faction.zh-CN.md) | 0 |
| `rank` | 词<br>× `num_ranks` | 一个头衔的名字。 | `faction[5]` | [`Faction+0x348`](../classes/Faction.zh-CN.md) （变长数组） | — |

<a id="notes"></a>
## 3 说明

- 最多 128 个阵营，多了会报错 `Too Many Factions: %d (Max should be %d)`。每个阵营的关系表只有 128 个位置，超出的数还会盖掉后面的字段。
- 模块系统在写出之前会让关系两两对称，程序不检查这一点。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`faction`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 34 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 53 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 23 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 76 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 76 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 11 | 是 |
| Persistent Kingdoms | PK.js | 1 | 11 | 是 |
| Gekokujo | — | 1 | 62 | 是 |
| The Last Days of the Third Age | — | 1 | 44 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 26 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 52 | 是 |
| Undead Calradia | — | 1 | 33 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 34 | 是 |
| Achievement grab（创意工坊） | — | 1 | 34 | 是 |

这些文件里都没有出现，只凭代码写出：`rank`。
