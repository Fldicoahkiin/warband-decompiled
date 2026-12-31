# 开局时的部队：`parties.txt`

[English](parties.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

新游戏开始时大地图上已有的部队：玩家、城镇、城堡、村庄、桥梁和隐藏的辅助部队。其余部队都由脚本创建。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_parties.py` |
| 由谁写出 | `process_parties.py` |
| 用真实文件核对 | 14 个模组和版本的 14 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::start_new()`](../../linux/game/Game/start_new.c) | `0xf45a40` | — | `0x5b6800` | 开始新游戏时读整个文件。载入模组和打开存档时都不读。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `partiesfile` | 文件标记，不比较。 | 固定文字 |  | `partiesfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_places` | 整数 | 后面的记录条数，空的也算。 | `len(parties)` |  | 1 … 470 |
| `next_id` | 整数 | 下一支新部队将得到的编号。 | `len(parties)` | [`Game+0x14160`](../classes/Game.zh-CN.md) | 1 … 470 |
| `party` | [记录](#party)<br>× `num_places` | 部队表里的一个位置。 |  | Party，每条 0x5e10 字节 |  |

<a id="party"></a>
### 一条 `party`

部队表里的一个位置。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `used` | 整数 | 1：后面是一支部队。0：空位，这条记录到此为止。 | `1` | [`Party+0x008`](../classes/Party.zh-CN.md) | 1 |
| `record` | [记录](#party-record)<br>仅当 `used` | 部队的内容。 |  |  |  |

<a id="party-record"></a>
### 一条 `record`

部队的内容。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `place` | 整数 | 在部队表里的位置。 | `index` |  | 0 … 469 |
| `number` | 整数 | 部队编号，即脚本使用的编号。 | `index` | [`Party+0x00c`](../classes/Party.zh-CN.md) | 0 … 469 |
| `id` | 词 | 带前缀 `p_` 的标识，也是 `parties.csv` 里的键。 | `"p_" + party[0]` | [`Party+0x0b0`](../classes/Party.zh-CN.md) | `p_main_party` |
| `name` | 词 | 名字，下划线换成空格。 | `party[1]` | [`Party+0x010`](../classes/Party.zh-CN.md) | `Main_Party` |
| `flags` | 无符号整数，64 位 | [部队标志](../tables/party_flags.zh-CN.md)，最低字节是地图图标。 | `party[2]` | [`Party+0x258`](../classes/Party.zh-CN.md) | 103 … 4220331 |
| `menu` | 整数 | 玩家遇到它时打开的菜单。0 表示由 `game_encounter` 决定。 | `party[3]` | [`Party+0x238`](../classes/Party.zh-CN.md) | 0 |
| `template` | 整数 | 部队模板。 | `party[4]` | [`Party+0x234`](../classes/Party.zh-CN.md) | 0, 6, 29 |
| `faction` | 整数 | 阵营。 | `party[5]` | [`Party+0x214`](../classes/Party.zh-CN.md) | 0 … 64 |
| `personality` | 整数 | [性格](../tables/party_flags.zh-CN.md#personality)：第 0 到 3 位是勇气，第 4 到 7 位是好斗程度，`0x100` 是匪性。 | `party[6]` | [`Party+0x218`](../classes/Party.zh-CN.md) | 0 |
| `default_behavior` | 整数 | 脚本设定的行为，见[部队行为](../tables/party_behaviors.zh-CN.md)。模块系统在这里写的是性格。 | `party[6]` | [`Party+0x2c4`](../classes/Party.zh-CN.md) | 0 |
| `current_behavior` | 整数 | 正在执行的行为，见[部队行为](../tables/party_behaviors.zh-CN.md)。 | `party[7]` | [`Party+0x300`](../classes/Party.zh-CN.md) | 0 |
| `default_target` | 整数 | 脚本设定的行为的目标。 | `party[8]` | [`Party+0x2c8`](../classes/Party.zh-CN.md) | 0 … 340 |
| `current_target` | 整数 | 正在执行的行为的目标。 | `party[8]` | [`Party+0x304`](../classes/Party.zh-CN.md) | 0 … 340 |
| `default_target_position` | 小数 × 2 | 脚本设定的行为要去的点，x 和 y，单位为地图单位。 | `party[9]` | [`Party+0x2cc`](../classes/Party.zh-CN.md) | -373.5 … 356 |
| `current_target_position` | 小数 × 2 | 正在执行的行为要去的点。 | `party[9]` | [`Party+0x30c`](../classes/Party.zh-CN.md) | -373.5 … 356 |
| `position` | 小数 × 3 | 在地图上的位置：x、y 和高度。 | `party[9], 0.0` | [`Party+0x148`](../classes/Party.zh-CN.md) | -373.5 … 356 |
| `num_stacks` | 整数 | 兵种堆的个数。 | `len(party[10])` | [`Party+0x278`](../classes/Party.zh-CN.md) | 0, 1, 6, 9, 20 |
| `stack` | [记录](#party-record-stack)<br>× `num_stacks` | 一堆兵。 |  | [`Party+0x260`](../classes/Party.zh-CN.md) （变长数组），每条 0x20 字节 |  |
| `bearing` | 小数 | 部队的朝向，单位弧度。 | `party[11] × 3.1415926 ÷ 180` | [`Party+0x168`](../classes/Party.zh-CN.md) | -2.73694 … 9.12807 |

<a id="party-record-stack"></a>
### 一条 `stack`

一堆兵。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `troop` | 整数 | 兵种编号。 | `party[10][i][0]` | [`Party_stack+0x04`](../classes/Party_stack.zh-CN.md) | 0 … 1276 |
| `size` | 整数 | 人数。 | `party[10][i][1]` | [`Party_stack+0x00`](../classes/Party_stack.zh-CN.md) | 1 … 2000 |
| `wounded` | 整数 | 其中受伤的人数。 | `0` | [`Party_stack+0x10`](../classes/Party_stack.zh-CN.md) | 0 |
| `stack_flags` | 整数 | `0x1` 即 `pmf_is_prisoner`：这一堆是俘虏。 | `party[10][i][2]` | [`Party_stack+0x08`](../classes/Party_stack.zh-CN.md) | 0 … 420 |

<a id="notes"></a>
## 3 说明

- 模块系统把性格写了两遍。第二份读进 `Party+0x2c4`，那是脚本设定的行为；模块系统里的 `ai_behavior` 读进 `Party+0x300`，那是正在执行的行为。
- 部队按每 16 支一块存放。主队的编号取自 `Game+0x738`。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`party`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 240 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 470 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 3 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 256 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 256 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 1 | 是 |
| Persistent Kingdoms | PK.js | 1 | 1 | 是 |
| Gekokujo | — | 1 | 369 | 是 |
| The Last Days of the Third Age | — | 1 | 458 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 280 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 132 | 是 |
| Undead Calradia | — | 1 | 241 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 242 | 是 |
| Achievement grab（创意工坊） | — | 1 | 3 | 是 |
