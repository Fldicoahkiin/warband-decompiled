# 物品修正：`Data/item_modifiers.txt`

[English](item_modifiers.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

物品修正的名字，以及对价格和出现机会的影响。修正对护甲和伤害的作用写死在程序里，见[物品修正](../tables/item_modifiers.zh-CN.md)。

| 项目 | 内容 |
|---|---|
| 用真实文件核对 | 3 个模组和版本的 3 份文件，读到最后一个词 |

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
| `modifier` | [记录](#modifier) × 43 | 一种修正。 | item_modifiers，每条 0x138 字节 |  |

<a id="modifier"></a>
### 一条 `modifier`

一种修正。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `imod_` 的标识，也是 `item_modifiers.csv` 里的键。 | `imod_…` | `+0x98` | `imod_plain` |
| `name` | 词 | 名字，`%s` 换成物品的名字，下划线换成空格。 |  | `+0x00` | `Plain_%s` |
| `price_factor` | 小数 | 价格的倍数。 |  | `+0x130` | 0.05 … 17.5 |
| `rarity` | 小数 | 与其他修正相比出现的机会。 |  | `+0x134` | 0 … 1 |

<a id="notes"></a>
## 3 说明

- 程序固定读 43 条，文件里没有写条数。不足会报错，多余的忽略。
- 模组有自己的 `Data/item_modifiers.txt` 时用模组的，否则用游戏目录里的。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`modifier`） | 读到最后 |
|---|---|---:|---|
| Viking Conquest（官方扩展） | 2.069 | 43 | 是 |
| The Last Days of the Third Age | — | 43 | 是 |
| Mount & Blade: Warband | 1.174 | 43 | 是 |
