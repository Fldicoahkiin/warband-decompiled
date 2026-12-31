# 字符串：`strings.txt`

[English](strings.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

脚本里以 `str_…` 引用的文字。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_strings.py` |
| 由谁写出 | `process_strings.py` |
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
| `magic` | `stringsfile` | 文件标记，不比较。 | 固定文字 |  | `stringsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_strings` | 整数 | 字符串的条数。 | `len(strings)` | `string_manager+0x10` | 564 … 5057 |
| `string` | [记录](#string)<br>× `num_strings` | 一条字符串。 |  | `string_manager+0x00`，每条 0x130 字节 |  |

<a id="string"></a>
### 一条 `string`

一条字符串。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `str_` 的标识，也是 `game_strings.csv` 里的键。 | `"str_" + string[0]` | `+0x98` | `str_no_string` |
| `text` | 词 | 文字，下划线换成空格。寄存器写作 `{reg1}`、`{s1}`，`^` 为换行。 | `string[1]` | `+0x00` | `NO_STRING!` |

<a id="notes"></a>
## 3 说明

- 程序按位置引用其中三条，所以前四条不能移动，见[按编号使用的字符串](../tables/hardcoded_strings.zh-CN.md)。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`string`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 3,399 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 3,761 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 1,312 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 5,056 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 5,057 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 802 | 是 |
| Persistent Kingdoms | PK.js | 1 | 816 | 是 |
| Gekokujo | — | 1 | 3,752 | 是 |
| The Last Days of the Third Age | — | 1 | 2,780 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 1,558 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 1,629 | 是 |
| Undead Calradia | — | 1 | 3,356 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 3,625 | 是 |
| Achievement grab（创意工坊） | — | 1 | 564 | 是 |
