# 技能：`skills.txt`

[English](skills.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

42 项技能。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_skills.py` |
| 由谁写出 | `process_skills.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | 读整个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_skills` | 整数 | 技能的条数。 | `len(skills)` |  | 42 |
| `skill` | [记录](#skill)<br>× `num_skills` | 一项技能。 |  | skills，每条 0x1e0 字节 |  |

<a id="skill"></a>
### 一条 `skill`

一项技能。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `skl_` 的标识。 | `"skl_" + skill[0]` | `+0x130` | `skl_trade` |
| `name` | 词 | 名字，下划线换成空格。 | `skill[1]` | `+0x98` | `Trade` |
| `flags` | 整数 | [技能标志](../tables/skill_flags.zh-CN.md)：依据的属性、是否为队伍技能、是否停用。 | `skill[2]` | `+0x1d8` | 0 … 259 |
| `max_level` | 整数 | 最高等级。 | `skill[3]` | `+0x1cc`，另存到 `+0x1d0` | 0, 4, 5, 10 |
| `description` | 词 | 说明文字，下划线换成空格。 | `skill[4]` | `+0x00` | `Every_level_of_this_skill…` |

<a id="notes"></a>
## 3 说明

- 程序固定保存 42 项技能。第 42 条以后的记录不读；不足 42 条时，缺的技能上限为 0，标志为 `0x100`（停用）。
- 文件没有标记行。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`skill`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 42 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 42 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 42 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 42 | 是 |
| Persistent Kingdoms | module_version 1300 | 42 | 是 |
| Persistent Kingdoms | PK.js | 42 | 是 |
| Gekokujo | — | 42 | 是 |
| The Last Days of the Third Age | — | 42 | 是 |
| Star Wars Conquest | 0.9.4 | 42 | 是 |
| 1866: A Mount & Blade Western | — | 42 | 是 |
| Undead Calradia | — | 42 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 42 | 是 |
| Achievement grab（创意工坊） | — | 42 | 是 |
