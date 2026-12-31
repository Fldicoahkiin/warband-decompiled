# 任务：`quests.txt`

[English](quests.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

任务的标题和初始说明。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_quests.py` |
| 由谁写出 | `process_quests.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | 读整个文件，并从语言文件里取标题和说明的译文。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `questsfile` | 文件标记，不比较。 | 固定文字 |  | `questsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_quests` | 整数 | 任务的个数。 | `len(quests)` | [`Game+0x14220`](../classes/Game.zh-CN.md) | 0 … 132 |
| `quest` | [记录](#quest)<br>× `num_quests` | 一个任务。 |  | [`Game+0x14218`](../classes/Game.zh-CN.md)，每条 0xda0 字节 |  |

<a id="quest"></a>
### 一条 `quest`

一个任务。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `qst_` 的标识。 | `"qst_" + quest[0]` | [`Quest+0x300`](../classes/Quest.zh-CN.md) | `qst_deliver_message` |
| `title` | 词 | 标题，下划线换成空格。 | `quest[1]` | [`Quest+0x000`](../classes/Quest.zh-CN.md)，译文在 `+0x260` | `Deliver_Message_to_{s13}` |
| `flags` | 整数 | [任务标志](../tables/quest_flags.zh-CN.md)。 | `quest[2]` | [`Quest+0x2f8`](../classes/Quest.zh-CN.md) | 0, 1, 2 |
| `description` | 词 | 说明，下划线换成空格。 | `quest[3]` | [`Quest+0x098`](../classes/Quest.zh-CN.md)，译文在 `+0x1c8` | `{!}{s9}_asked_you_to_take…` |

<a id="notes"></a>
## 3 说明

- 译名在语言文件里的键是标识本身，说明的键是标识后面加 `_text`。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`quest`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 91 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 132 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 1 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 78 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | 是 |
| Persistent Kingdoms | PK.js | 1 | 0 | 是 |
| Gekokujo | — | 1 | 94 | 是 |
| The Last Days of the Third Age | — | 1 | 68 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 47 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 52 | 是 |
| Undead Calradia | — | 1 | 91 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 91 | 是 |
| Achievement grab（创意工坊） | — | 1 | 0 | 是 |
