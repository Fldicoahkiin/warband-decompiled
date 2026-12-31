# 脚本：`scripts.txt`

[English](scripts.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

模组的脚本：每个有名字和一个语句块。操作 `call_script` 按它们在文件里的次序调用；程序自己按名字调用其中 55 个，见[程序会叫的脚本](../scripts.zh-CN.md)。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_scripts.py` |
| 由谁写出 | `process_scripts.py` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件，然后按名字查找程序会叫的脚本。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `scriptsfile` | 文件标记，不比较。 | 固定文字 |  | `scriptsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_scripts` | 整数 | 脚本的个数。 | `len(scripts)` | `script_manager+0x08` | 56 … 848 |
| `script` | [记录](#script)<br>× `num_scripts` | 一个脚本。 |  | `script_manager+0x00`，每条 0x150 字节 |  |

<a id="script"></a>
### 一条 `script`

一个脚本。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `name` | 词 | 名字，小写，不带前缀 `script_`。 | `script[0]` | `+0x08` | `game_start` |
| `interval` | 小数 | `-1`：普通脚本。不小于 0：另外在大地图上每隔这么多游戏小时自动运行一次。 | `script[1] when it is a number` | `+0xa0` | -1 |
| `block` | [语句块](statements.zh-CN.md) | 脚本的操作。 | `script[1] or script[2]` | `+0xa8` |  |

<a id="check"></a>
## 3 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`script`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 610 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 847 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 1 | 848 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 298 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 754 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 758 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 348 | 是 |
| Persistent Kingdoms | PK.js | 1 | 358 | 是 |
| Gekokujo | — | 1 | 700 | 是 |
| The Last Days of the Third Age | — | 1 | 625 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 458 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 444 | 是 |
| Undead Calradia | — | 1 | 668 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 656 | 是 |
| Achievement grab（创意工坊） | — | 1 | 56 | 是 |
