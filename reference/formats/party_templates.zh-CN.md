# 部队模板：`party_templates.txt`

[English](party_templates.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

脚本创建部队时使用的模板。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_party_templates.py` |
| 由谁写出 | `process_party_tmps.py` |
| 用真实文件核对 | 14 个模组和版本的 14 份文件，读到最后一个词 |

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
| `magic` | `partytemplatesfile` | 文件标记，不比较。 | 固定文字 |  | `partytemplatesfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_templates` | 整数 | 模板的个数。 | `len(party_templates)` | num_party_templates | 1 … 269 |
| `template` | [记录](#template)<br>× `num_templates` | 一个模板。 |  | party_templates，每条 0x1c8 字节 |  |

<a id="template"></a>
### 一条 `template`

一个模板。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `pt_` 的标识，也是 `party_templates.csv` 里的键。 | `"pt_" + party_template[0]` | [`Party_template+0x098`](../classes/Party_template.zh-CN.md) | `pt_none` |
| `name` | 词 | 名字，下划线换成空格。 | `party_template[1]` | [`Party_template+0x000`](../classes/Party_template.zh-CN.md) | `none` |
| `flags` | 无符号整数，64 位 | [部队标志](../tables/party_flags.zh-CN.md)。 | `party_template[2]` | [`Party_template+0x130`](../classes/Party_template.zh-CN.md) | 0 … 12666373956173933 |
| `menu` | 整数 | 玩家遇到它时打开的菜单。 | `party_template[3]` | [`Party_template+0x138`](../classes/Party_template.zh-CN.md) | 0 |
| `faction` | 整数 | 阵营。 | `party_template[4]` | [`Party_template+0x13c`](../classes/Party_template.zh-CN.md) | 0 … 60 |
| `personality` | 整数 | [性格](../tables/party_flags.zh-CN.md#personality)。 | `party_template[5]` | [`Party_template+0x140`](../classes/Party_template.zh-CN.md) | 0 … 509 |
| `stack` | [记录](#template-stack) × 6 | 固定 6 个位置。 |  | [`Party_template+0x150`](../classes/Party_template.zh-CN.md)，每条 0x10 字节 |  |

<a id="template-stack"></a>
### 一条 `stack`

固定 6 个位置。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `troop` | 整数 | 兵种编号。`-1` 表示空位，下面三个数不出现。 | `member[0], or -1` | `+0x00` | -1 … 1661 |
| `minimum` | 整数<br>仅当 `troop ≥ 0` | 最少人数。 | `member[1]` | `+0x04` | 0 … 400 |
| `maximum` | 整数<br>仅当 `troop ≥ 0` | 最多人数。 | `member[2]` | `+0x08` | 0 … 1000 |
| `stack_flags` | 整数<br>仅当 `troop ≥ 0` | `0x1` 即 `pmf_is_prisoner`。 | `member[3], or 0` | `+0x0c` | 0, 1 |

<a id="notes"></a>
## 3 说明

- 某一堆的最大人数小于最小人数时，程序把它改为 0 到 1（[`0xeca460`](../../linux/game/_functions/restore_module_data.c)）。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`template`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 63 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 109 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 4 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 167 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 167 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 1 | 是 |
| Persistent Kingdoms | PK.js | 1 | 1 | 是 |
| Gekokujo | — | 1 | 110 | 是 |
| The Last Days of the Third Age | — | 1 | 269 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 63 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 80 | 是 |
| Undead Calradia | — | 1 | 66 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 63 | 是 |
| Achievement grab（创意工坊） | — | 1 | 4 | 是 |
