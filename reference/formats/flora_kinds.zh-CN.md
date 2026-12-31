# 植被：`Data/flora_kinds.txt`

[English](flora_kinds.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

地形生成器种下的草、灌木和树。

| 项目 | 内容 |
|---|---|
| 用真实文件核对 | 7 个模组和版本的 7 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_common_data()`](../../linux/game/_functions/restore_common_data.c) | `0xec5970` | `0x1009e1750` | `0x5bc5c0` | 读这个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_kinds` | 整数 | 种类数。 | `len(flora_kinds)` | num_flora_kinds | 8, 80, 82, 106 |
| `kind` | [记录](#kind)<br>× `num_kinds` | 一种植被。 |  | flora_kinds，每条 0xb8 字节 |  |

<a id="kind"></a>
### 一条 `kind`

一种植被。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 名字。 | `flora_kind[0]` | `+0x00` | `grass` |
| `flags` | 无符号整数，64 位 | [植被标志](../tables/flora_flags.zh-CN.md)（`fkf_…`）：长在什么地面、怎样贴地、密度。 | `flora_kind[1]` | `+0x98` | 0 … 7730959878152 |
| `num_variants` | 整数 | 模型的个数。 | `len(flora_kind[2])` | `+0xa0` | 1 … 20 |
| `variant` | [记录](#kind-variant)<br>× `num_variants` | 一个模型。 |  | `+0xb0`，每条 0xd0 字节 |  |
| `colony_radius` | 小数<br>仅当 `flags & 0x4000000` | 成片生长时一片的大小。没有 `fkf_has_colony_props` 时程序用 -1。 | `flora_kind[3]` | `+0xa4` | — |
| `colony_threshold` | 小数<br>仅当 `flags & 0x4000000` | 成片出现的门槛。 | `flora_kind[4]` | `+0xa8` | — |

<a id="kind-variant"></a>
### 一条 `variant`

一个模型。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `mesh` | 词 | 模型的名字。 | `mesh[0]` | `+0x00` | `grass_a` |
| `body` | 词 | 碰撞体的名字，`0` 表示没有。 | `mesh[1]` | `+0xa0` （指针） | `0` |
| `alternative_mesh` | 词<br>仅当 `flags & 0x2400000` | SpeedTree 用它代替第一个模型。树（`0x400000`）和 SpeedTree（`0x2000000`）才有。 | `mesh[2][0]` |  | `0` |
| `alternative_body` | 词<br>仅当 `flags & 0x2400000` | 它的碰撞体。 | `mesh[2][1]` |  | `0` |

<a id="notes"></a>
## 3 说明

- 模组有自己的 `Data/flora_kinds.txt` 时用模组的，否则用游戏目录里的。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`kind`） | 读到最后 |
|---|---|---:|---|
| Viking Conquest（官方扩展） | 2.069 | 82 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 80 | 是 |
| Prophesy of Pendor | 3.9.5 | 80 | 是 |
| Persistent Kingdoms | module_version 1300 | 106 | 是 |
| Persistent Kingdoms | PK.js | 106 | 是 |
| Gekokujo | — | 8 | 是 |
| The Last Days of the Third Age | — | — | 否。有一条记录（`thorn_a`）缺少标志，程序会把它后面的内容全部读错位。 |
| Mount & Blade: Warband | 1.174 | 82 | 是 |

这些文件里都没有出现，只凭代码写出：`colony_radius`、`colony_threshold`。
