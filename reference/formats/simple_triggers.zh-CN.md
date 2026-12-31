# 大地图简单触发器：`simple_triggers.txt`

[English](simple_triggers.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

大地图上只有间隔和语句块的触发器，按文件里的次序运行。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_simple_triggers.py` |
| 由谁写出 | `process_simple_triggers.py` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | 打开文件并调用列表读取函数。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `simple_triggers_file` | 文件标记。程序读入但不比较。 | 固定文字 |  | `simple_triggers_file` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `triggers` | [简单触发器列表](simple_trigger_list.zh-CN.md) | 触发器。 | `simple_triggers` | [`Game+0x14190`](../classes/Game.zh-CN.md) （个数），[`Game+0x14198`](../classes/Game.zh-CN.md) |  |

<a id="notes"></a>
## 3 说明

- `scripts.txt` 里间隔不小于 0 的脚本会接在本文件的触发器后面，每个变成一条 `call_script` 的简单触发器（[`0xf2d070`](../../linux/game/Game/load_module_data.c)）。
- 开始新游戏时，每个计时器放在各自间隔里的随机位置（[`0xf45a40`](../../linux/game/Game/start_new.c)）。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`trigger`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 110 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 179 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 1 | 179 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 1 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 133 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 136 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | 是 |
| Persistent Kingdoms | PK.js | 1 | 0 | 是 |
| Gekokujo | — | 1 | 126 | 是 |
| The Last Days of the Third Age | — | 1 | 85 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 101 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 102 | 是 |
| Undead Calradia | — | 1 | 129 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 112 | 是 |
| Achievement grab（创意工坊） | — | 1 | 0 | 是 |
