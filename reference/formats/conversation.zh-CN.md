# 对话：`conversation.txt`

[English](conversation.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

所有对话的每一句，按程序尝试的次序排列。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_dialogs.py` |
| 由谁写出 | `process_dialogs.py, save_sentences` |
| 用真实文件核对 | 14 个模组和版本的 14 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 打开文件，读标记行。 |
| [`Conversation_manager::read(rglIO_Stream&, int const&)`](../../linux/game/Conversation_manager/read.c) | `0x1016200` | — | `0x4dfc20` | 读数量和每一句。 |
| [`Sentence::read(rglIO_Stream&, int const&)`](../../linux/game/Sentence/read.c) | `0x1015bf0` | `0x10090899e` | `0x4df9b0` | 读一句。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `dialogsfile` | 文件标记，不比较。 | 固定文字 |  | `dialogsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本。小于 2 时一句里没有 `voice` 字段。 | `2` |  | 1, 2 |
| `num_lines` | 整数 | 句数。 | `len(dialogs)` | [`Conversation_manager+0x00`](../classes/Conversation_manager.zh-CN.md) | 0 … 6644 |
| `line` | [记录](#line)<br>× `num_lines` | 一句。 |  | [`Conversation_manager+0x08`](../classes/Conversation_manager.zh-CN.md)，每条 0x328 字节 |  |

<a id="line"></a>
### 一条 `line`

一句。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 由前后两个状态生成的标识，也是 `dialogs.csv` 里的键。 | `"dlga_" + states` | [`Sentence+0x098`](../classes/Sentence.zh-CN.md) | `dlga_start:close_window` |
| `speaker` | 整数 | [说话的人](../tables/dialog_flags.zh-CN.md)：低 12 位是兵种（`0xfff` 为任何人），其余是标志。 | `sentence[0]` | [`Sentence+0x130`](../classes/Sentence.zh-CN.md) | 25 … 1361055743 |
| `start_state` | 整数 | 在哪个状态下可以说这句。 | `state of sentence[1]` | [`Sentence+0x134`](../classes/Sentence.zh-CN.md) | 0 … 3544 |
| `condition` | [语句块](statements.zh-CN.md) | 这个语句块成立时才用这一句。 | `sentence[2]` | [`Sentence+0x138`](../classes/Sentence.zh-CN.md) |  |
| `text` | 词 | 文字，下划线换成空格。 | `sentence[3], or NO_TEXT` | [`Sentence+0x000`](../classes/Sentence.zh-CN.md) | `{!}Warning:_This_line_is_…` |
| `end_state` | 整数 | 说完之后的状态。 | `state of sentence[4]` | [`Sentence+0x320`](../classes/Sentence.zh-CN.md) | 0 … 3544 |
| `consequence` | [语句块](statements.zh-CN.md) | 说完之后执行的语句块。 | `sentence[5]` | [`Sentence+0x1e0`](../classes/Sentence.zh-CN.md) |  |
| `voice` | 词<br>仅当 `version ≥ 2` | 配音的声音文件，`NO_VOICEOVER` 表示没有。 | `sentence[6], or NO_VOICEOVER` | [`Sentence+0x288`](../classes/Sentence.zh-CN.md) （完整路径） | `NO_VOICEOVER` |

<a id="notes"></a>
## 3 说明

- 配音文件先在模组里找 `Sounds/Voiceovers/<语言>/<文件>`，再到游戏目录里找；都没有时这一句没有配音。
- 状态由模块系统编号，前 15 个的编号是固定的，见[对话的入口](../scripts.zh-CN.md#dialog-states)。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`line`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 2 | 2,773 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 2 | 6,644 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 2 | 6,644 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 2 | 26 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 2 | 4,152 | 是 |
| Prophesy of Pendor | 3.9.5 | — | — | 否。文件开头写的句数比实际少两句，程序不会读最后两句。 |
| Persistent Kingdoms | module_version 1300 | 2 | 0 | 是 |
| Persistent Kingdoms | PK.js | 2 | 0 | 是 |
| Gekokujo | — | 2 | 3,596 | 是 |
| The Last Days of the Third Age | — | 1 | 1,397 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 1,922 | 是 |
| 1866: A Mount & Blade Western | — | 2 | 2,624 | 是 |
| Undead Calradia | — | 2 | 3,542 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 2 | 2,861 | 是 |
| Achievement grab（创意工坊） | — | 2 | 0 | 是 |
