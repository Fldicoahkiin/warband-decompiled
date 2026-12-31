# 战斗模板：`mission_templates.txt`

[English](mission_templates.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

一个场景怎样进行：谁从哪个出生点出现、带什么装备，以及过程中运行的触发器。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_mission_templates.py` |
| 由谁写出 | `process_mission_tmps.py` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件，触发器用共用的列表读取函数。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `missionsfile` | 文件标记，不比较。 | 固定文字 |  | `missionsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_templates` | 整数 | 模板的个数。 | `len(mission_templates)` | num_mission_templates | 2 … 121 |
| `template` | [记录](#template)<br>× `num_templates` | 一个模板。 |  | mission_templates，每条 0x208 字节 |  |

<a id="template"></a>
### 一条 `template`

一个模板。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `mst_` 的标识。 | `"mst_" + mission_template[0]` | [`Mission_template+0x000`](../classes/Mission_template.zh-CN.md) | `mst_town_default` |
| `name` | 词 | 不带前缀的名字。 | `mission_template[0]` | [`Mission_template+0x098`](../classes/Mission_template.zh-CN.md) | `town_default` |
| `flags` | 整数 | [战斗模板标志](../tables/mission_flags.zh-CN.md)（`mtf_…`）。 | `mission_template[1]` | [`Mission_template+0x130`](../classes/Mission_template.zh-CN.md) | 0 … 65538 |
| `type` | 整数 | 战斗的种类，例如 `charge`；`-1` 表示没有。 | `mission_template[2]` | [`Mission_template+0x1dc`](../classes/Mission_template.zh-CN.md) | -1, 0, 8 |
| `description` | 词 | 开始前显示的文字，下划线换成空格。 | `mission_template[3]` | [`Mission_template+0x138`](../classes/Mission_template.zh-CN.md) | `Default_town_visit` |
| `num_entries` | 整数 | 出场记录的条数。 | `len(mission_template[4])` | [`Mission_template+0x1d8`](../classes/Mission_template.zh-CN.md) | 0 … 101 |
| `entry` | [记录](#template-entry)<br>× `num_entries` | 一条出场记录。 |  | [`Mission_template+0x1d0`](../classes/Mission_template.zh-CN.md)，每条 0x84 字节 |  |
| `triggers` | [触发器列表](trigger_list.zh-CN.md) | 战斗中的触发器，间隔单位为秒。 | `mission_template[5]` | [`Mission_template+0x1f0`](../classes/Mission_template.zh-CN.md) |  |

<a id="template-entry"></a>
### 一条 `entry`

一条出场记录。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `entry_point` | 整数 | 场景里的出生点，0 到 128。 | `entry[0]` | `+0x00` | 0 … 100 |
| `spawn_flags` | 整数 | [从这里出现的是谁](../tables/mission_flags.zh-CN.md#mtef)（`mtef_…`）。 | `entry[1]` | `+0x04` | 0 … 33689728 |
| `alter_flags` | 整数 | [去掉哪些装备](../tables/mission_flags.zh-CN.md#af)（`af_…`）。 | `entry[2]` | `+0x50`，另存到 `+0x08` | 0 … 268435727 |
| `ai_flags` | 整数 | [起始状态](../tables/mission_flags.zh-CN.md#aif)（`aif_…`、`grc_…`）：`0x10` 即 `aif_start_alarmed`。 | `entry[3]` | `+0x20` | 0, 1, 16 |
| `num_troops` | 整数 | 一次在这里出现多少人。 | `entry[4]` | `+0x14` | 0 … 60 |
| `num_items` | 整数 | 指定物品的个数，最多 10。 | `len(entry[5])` | `+0x54`，另存到 `+0x24` | 0 … 8 |
| `item` | 整数<br>× `num_items` | 发给在这里出现的每个人的物品。 | `entry[5]` | `+0x58`，每条 4 字节，另存到 `+0x28` | 2 … 1210 |

<a id="notes"></a>
## 3 说明

- 出生点小于 0 按 0，大于 128 按 128。
- 程序最多接受 10 个指定物品（`Too many item overrides: %d (max: %d)`），模块系统最多 8 个。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`template`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 50 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 121 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 1 | 121 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 21 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 56 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 56 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 7 | 是 |
| Persistent Kingdoms | PK.js | 1 | 7 | 是 |
| Gekokujo | — | 1 | 49 | 是 |
| The Last Days of the Third Age | — | 1 | 60 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 47 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 49 | 是 |
| Undead Calradia | — | 1 | 49 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 50 | 是 |
| Achievement grab（创意工坊） | — | 1 | 2 | 是 |
