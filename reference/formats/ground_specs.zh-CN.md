# 地面层：`Data/ground_specs.txt`

[English](ground_specs.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

场景地面可以刷的 11 种地表。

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

| 字段 | 类型 | 含义 | 内存位置 | 实际取值 |
|---|---|---|---|---|
| `layer` | [记录](#layer) × 11 | 一层。 | ground_specs，每条 0xc0 字节 |  |

<a id="layer"></a>
### 一条 `layer`

一层。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 名字。 | `ground_spec[0]` | `+0x00` | `gray_stone` |
| `flags` | 整数 | [地表标志](../tables/ground_types.zh-CN.md#flags)（`gtf_…`）。 | `ground_spec[1]` | `+0xbc` | 0, 1, 3, 4, 5, 7 |
| `material` | 词 | 材质的名字。 | `ground_spec[2]` | `+0x98` （指针） | `stone_a` |
| `texture_scale` | 小数 | 贴图重复一次覆盖多少米。 | `ground_spec[3]` | `+0xb8` | 1 … 16 |
| `under_material` | 词 | 与第一种混合的底层材质，`none` 表示没有。 | `ground_spec[4]` | `+0xa0` （指针） | `none` |
| `color` | 小数<br>× `3`，仅当 `flags & 4` | 远处使用的颜色：红、绿、蓝。有 `gtf_has_color`（`0x4`）时才有；没有时程序把前两个设为 0.61 和 0.72。 | `ground_spec[5]` | `+0xa8` | 0.17 … 1.4 |

<a id="notes"></a>
## 3 说明

- 程序固定读 11 条，文件里没有写条数。
- 模组有自己的 `Data/ground_specs.txt` 时用模组的，否则用游戏目录里的。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`layer`） | 读到最后 |
|---|---|---:|---|
| Napoleonic Wars（官方扩展） | 1.210 | 11 | 是 |
| Prophesy of Pendor | 3.9.5 | 11 | 是 |
| Persistent Kingdoms | module_version 1300 | 11 | 是 |
| Persistent Kingdoms | PK.js | 11 | 是 |
| Gekokujo | — | 11 | 是 |
| The Last Days of the Third Age | — | 11 | 是 |
| Mount & Blade: Warband | 1.174 | 11 | 是 |
