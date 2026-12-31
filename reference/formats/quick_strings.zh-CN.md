# 快捷字符串：`quick_strings.txt`

[English](quick_strings.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

直接写在脚本里、以 `@` 开头的文字，由编译器收集到这里。

| 项目 | 内容 |
|---|---|
| 由谁写出 | `process_operations.py, save_quick_strings` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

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
| `num_strings` | 整数 | 字符串的条数。 | `len(quick_strings)` | `string_manager+0x14` | 24 … 3618 |
| `string` | [记录](#string)<br>× `num_strings` | 一条字符串。 |  | `string_manager+0x08`，每条 0x130 字节 |  |

<a id="string"></a>
### 一条 `string`

一条字符串。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `qstr_` 的标识，由文字生成，也是 `quick_strings.csv` 里的键。 | `quick_strings[i][0]` | `+0x98` | `qstr_Next_Page` |
| `text` | 词 | 文字，下划线换成空格。 | `quick_strings[i][1]` | `+0x00` | `Next_Page` |

<a id="notes"></a>
## 3 说明

- 文件没有标记行。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`string`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 691 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 3,618 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 3,618 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 133 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 3,139 | 是 |
| Prophesy of Pendor | 3.9.5 | 3,141 | 是 |
| Persistent Kingdoms | module_version 1300 | 24 | 是 |
| Persistent Kingdoms | PK.js | 85 | 是 |
| Gekokujo | — | 1,311 | 是 |
| The Last Days of the Third Age | — | 1,882 | 是 |
| Star Wars Conquest | 0.9.4 | 1,028 | 是 |
| 1866: A Mount & Blade Western | — | 998 | 是 |
| Undead Calradia | — | 1,268 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 833 | 是 |
| Achievement grab（创意工坊） | — | 335 | 是 |
