# 界面用的模型：`meshes.txt`

[English](meshes.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

脚本可以画在界面和 tableau 材质里的模型，各带自己的位置、旋转和大小。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_meshes.py` |
| 由谁写出 | `process_meshes.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_meshes` | 整数 | 模型的个数。 | `len(meshes)` | `game_mesh_manager+0x08` | 0 … 808 |
| `mesh` | [记录](#mesh)<br>× `num_meshes` | 一个模型。 |  | `game_mesh_manager+0x00`，每条 0x168 字节 |  |

<a id="mesh"></a>
### 一条 `mesh`

一个模型。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `mesh_` 的标识。 | `"mesh_" + mesh[0]` | `+0xa8` | `mesh_pic_bandits` |
| `flags` | 整数 | `0x1` 即 `render_order_plus_1`：比别的晚画。 | `mesh[1]` | `+0xa0` | 0, 1 |
| `resource` | 词 | `.brf` 文件里模型的名字。 | `mesh[2]` | `+0x00` | `pic_bandits` |
| `translation` | 小数 × 3 | 沿 x、y、z 的平移。 | `mesh[3:6]` | `+0x140` | -90 … 200 |
| `rotation` | 小数 × 3 | 绕 x、y、z 的旋转，单位度。 | `mesh[6:9]` | `+0x14c` | -90, 0, 90, 180 |
| `scale` | 小数 × 3 | 沿 x、y、z 的缩放。 | `mesh[9:12]` | `+0x158` | -0.35 … 10 |

<a id="notes"></a>
## 3 说明

- 文件没有标记行。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`mesh`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 555 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 717 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 287 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 808 | 是 |
| Persistent Kingdoms | module_version 1300 | 384 | 是 |
| Persistent Kingdoms | PK.js | 384 | 是 |
| Gekokujo | — | 674 | 是 |
| The Last Days of the Third Age | — | 399 | 是 |
| Star Wars Conquest | 0.9.4 | 431 | 是 |
| 1866: A Mount & Blade Western | — | 526 | 是 |
| Undead Calradia | — | 557 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 585 | 是 |
| Achievement grab（创意工坊） | — | 0 | 是 |
