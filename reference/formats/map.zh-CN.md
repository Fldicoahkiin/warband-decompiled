# 大地图：`map.txt`

[English](map.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

大地图的地面：顶点和三角形。

| 项目 | 内容 |
|---|---|
| 由谁写出 | `map editor` |
| 用真实文件核对 | 11 个模组和版本的 11 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_map_data()`](../../linux/game/Game/load_map_data.c) | `0xf29450` | — | `0x5ad800` | 读整个文件。联机时不读。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 内存位置 | 实际取值 |
|---|---|---|---|---|
| `num_points` | 整数 | 顶点数。 | `rglManifold+0x00` （变长数组） | 8 … 56923 |
| `point` | [记录](#point)<br>× `num_points` | 一个顶点。 | rglManifold_vertex，每条 0x24 字节 |  |
| `num_faces` | 整数 | 面数。 | `rglManifold+0x18` （变长数组） | 7 … 113799 |
| `face` | [记录](#face)<br>× `num_faces` | 一个面。 | rglManifold_face，每条 0x90 字节 |  |

<a id="point"></a>
### 一条 `point`

一个顶点。

| 字段 | 类型 | 含义 | 内存位置 | 实际取值 |
|---|---|---|---|---|
| `x` | 小数 | 东西方向，单位为地图单位。 | `+0x00` | -4.01421e+100 … 4.01421e+100 |
| `y` | 小数 | 南北方向。 | `+0x04` | -4.01421e+100 … 4.01421e+100 |
| `z` | 小数 | 高度。 | `+0x08` | -5.36667 … 2.49886e+09 |

<a id="face"></a>
### 一条 `face`

一个面。

| 字段 | 类型 | 含义 | 内存位置 | 实际取值 |
|---|---|---|---|---|
| `terrain` | 整数 | [地形](../tables/terrain_types.zh-CN.md)。 | `+0x24` | 0 … 15 |
| `extra` | 整数 | 见到的文件里都是 0。 | `+0x68` | 0 |
| `num_corners` | 整数 | 角的个数，为 3。 | `+0x00` | 3 |
| `corner` | 整数<br>× `num_corners` | 顶点的编号。 | `+0x04`，每条 4 字节 | 0 … 56922 |

<a id="notes"></a>
## 3 说明

- 文件没有标记行。
- 没有战役的模组没有 `map.txt`，例如《拿破仑战争》。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`point`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 20,791 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 56,923 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 19,786 | 是 |
| Persistent Kingdoms | module_version 1300 | 93 | 是 |
| Gekokujo | — | 20,549 | 是 |
| The Last Days of the Third Age | — | 22,569 | 是 |
| Star Wars Conquest | 0.9.4 | 19,881 | 是 |
| 1866: A Mount & Blade Western | — | 5,528 | 是 |
| Undead Calradia | — | 20,791 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 20,791 | 是 |
| Achievement grab（创意工坊） | — | 8 | 是 |
