# 界面：`presentations.txt`

[English](presentations.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

由脚本画出的界面。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_presentations.py` |
| 由谁写出 | `process_presentations.py` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件，然后查找程序自己会打开的 7 个界面。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `presentationsfile` | 文件标记，不比较。 | 固定文字 |  | `presentationsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_presentations` | 整数 | 界面的个数。 | `len(presentations)` | `presentation_manager+0x08` | 5 … 102 |
| `presentation` | [记录](#presentation)<br>× `num_presentations` | 一个界面。 |  | `presentation_manager+0x00`，每条 0xc0 字节 |  |

<a id="presentation"></a>
### 一条 `presentation`

一个界面。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `prsnt_` 的标识。 | `"prsnt_" + presentation[0]` | `+0x00` | `prsnt_game_credits` |
| `flags` | 整数 | `0x1` 即 `prsntf_read_only`：不能点击。`0x2` 即 `prsntf_manual_end_only`：按 Esc 不会关闭。 | `presentation[1]` | `+0x98` | 0, 1, 2, 3, 162 |
| `background_mesh` | 整数 | 背景：`meshes.txt` 里的编号，0 表示没有。 | `presentation[2]` | `+0xb8` | 0 … 786 |
| `triggers` | [简单触发器列表](simple_trigger_list.zh-CN.md) | 触发器，多为 `ti_on_presentation_…`。 | `presentation[3]` | `+0xa0` |  |

<a id="notes"></a>
## 3 说明

- 程序会查找的名字见[写死在程序里的名字](../tables/hardcoded_names.zh-CN.md#presentations)。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`presentation`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 49 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 102 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 1 | 102 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 62 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 61 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 61 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 39 | 是 |
| Persistent Kingdoms | PK.js | 1 | 43 | 是 |
| Gekokujo | — | 1 | 56 | 是 |
| The Last Days of the Third Age | — | 1 | 28 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 29 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 19 | 是 |
| Undead Calradia | — | 1 | 52 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 60 | 是 |
| Achievement grab（创意工坊） | — | 1 | 5 | 是 |
