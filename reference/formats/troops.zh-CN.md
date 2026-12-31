# 兵种：`troops.txt`

[English](troops.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

每种士兵、每个有名字的角色、每个商人和每个箱子。第 0 条是玩家。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_troops.py` |
| 由谁写出 | `process_troops.py` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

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
| `magic` | `troopsfile` | 文件标记，不比较。 | 固定文字 |  | `troopsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本。从 2 起每条记录多一个 `image` 字段。 | `2` |  | 1, 2 |
| `num_troops` | 整数 | 兵种的个数。 | `len(troops)` | [`Game+0x141b0`](../classes/Game.zh-CN.md) | 4 … 1676 |
| `troop` | [记录](#troop)<br>× `num_troops` | 一个兵种。 |  | [`Game+0x141a8`](../classes/Game.zh-CN.md)，每条 0x1070 字节 |  |

<a id="troop"></a>
### 一条 `troop`

一个兵种。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `trp_` 的标识，也是 `troops.csv` 里的键。 | `"trp_" + troop[0]` | [`Troop+0x1d0`](../classes/Troop.zh-CN.md) | `trp_player` |
| `name` | 词 | 名字，下划线换成空格。 | `troop[1]` | [`Troop+0x008`](../classes/Troop.zh-CN.md) | `Player` |
| `plural_name` | 词 | 复数形式的名字，下划线换成空格。 | `troop[2]` | [`Troop+0x0a0`](../classes/Troop.zh-CN.md) | `Player` |
| `image` | 词<br>仅当 `version ≥ 2` | 用作头像的模型。`0` 表示没有，画兵种本人。版本小于 2 时程序设为 `0`。 | `troop[13]` | [`Troop+0x138`](../classes/Troop.zh-CN.md) | `0` |
| `flags` | 无符号整数，64 位 | [兵种标志](../tables/troop_flags.zh-CN.md)。最低 4 位是 `skins.txt` 里外形的编号。 | `troop[3]` | [`Troop+0x268`](../classes/Troop.zh-CN.md) | 0 … 401605652 |
| `scene` | 整数 | 角色所在的位置：第 0 到 15 位是场景编号，第 16 到 23 位是出生点。0 表示不在任何场景。 | `troop[4]` | [`Troop+0x5f4`](../classes/Troop.zh-CN.md) | 0 … 3408085 |
| `reserved` | 整数 | 模块系统里总是 0（`reserved`）。 | `troop[5]` | [`Troop+0x270`](../classes/Troop.zh-CN.md) | 0 … 7 |
| `faction` | 整数 | 阵营编号。 | `troop[6]` | [`Troop+0x284`](../classes/Troop.zh-CN.md) | 0 … 71 |
| `upgrade_troop_1` | 整数 | 可以升级成的第一个兵种，0 表示没有。 | `troop[14]` | [`Troop+0x288`](../classes/Troop.zh-CN.md) | 0 … 431253966191234845335985461676515657839701158653264731193924651057152 |
| `upgrade_troop_2` | 整数 | 可以升级成的第二个兵种，0 表示没有。 | `troop[15]` | [`Troop+0x28c`](../classes/Troop.zh-CN.md) | 0 … 431253860093750387671818732036023897804477056020496511111088817831936 |
| `inventory_slot` | [记录](#troop-inventory-slot) × 64 | 固定 64 格。 |  | [`Troop+0x2f0`](../classes/Troop.zh-CN.md)，每条 8 字节 |  |
| `attribute` | 整数 × 4 | 力量、敏捷、智力、魅力。 | `troop[8]` | [`Troop+0x290`](../classes/Troop.zh-CN.md) | 0 … 255 |
| `level` | 整数 | 等级，小于 1 时按 1。 | `troop[8] >> 32` | [`Troop+0x2e8`](../classes/Troop.zh-CN.md) | 0 … 80 |
| `proficiency` | 整数 × 7 | 武器熟练度，依次为单手、双手、长杆、弓、弩、投掷、火器。 | `troop[9]` | [`Troop+0x2b8`](../classes/Troop.zh-CN.md) | 0 … 846 |
| `skill_word` | 整数 × 6 | 技能，每项 4 位：第 n 项在第 n ÷ 8 个字、第 4 ×（n 除以 8 的余数）位起。 | `troop[10]` | [`Troop+0x2a0`](../classes/Troop.zh-CN.md) | 0 … 4293951575 |
| `face_key_1` | 无符号整数，64 位 × 4 | 第一个面部代码。模块系统把最高的 64 位写在最前，程序按文件次序编号。 | `troop[11]` | [`Troop+0x600`](../classes/Troop.zh-CN.md) | 0 … 8855921666274186028 |
| `face_key_2` | 无符号整数，64 位 × 4 | 第二个面部代码。有 `tf_randomize_face` 时，程序在两个面部之间随机取。 | `troop[12]` | [`Troop+0x620`](../classes/Troop.zh-CN.md) | 0 … 9223332454436175871 |

<a id="troop-inventory-slot"></a>
### 一条 `inventory_slot`

固定 64 格。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `item` | 整数 | 物品种类编号，`-1` 为空。 | `troop[7]` | `+0x00` | -1 … 1570 |
| `item_state` | 整数 | 第 24 到 31 位是[物品修正](../tables/item_modifiers.zh-CN.md)，低位是已用的弹药或耐久。模块系统写 0。 | `0` | `+0x04` | 0 … 704643072 |

<a id="notes"></a>
## 3 说明

- 读入时，每个兵种的生命值设为 `35 + 力量 + 2 × 铁骨`；经验在本级和下一级之间随机取，0 级取 0 到 600（[`0xf2d070`](../../linux/game/Game/load_module_data.c)）。
- 属性、熟练度和技能用短整数的读法：最多 15 个字符，不检查是否混入字母。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`troop`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 2 | 1,072 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 2 | 1,352 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 2 | 1,352 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 2 | 554 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 2 | 1,203 | 是 |
| Prophesy of Pendor | 3.9.5 | 2 | 1,203 | 是 |
| Persistent Kingdoms | module_version 1300 | 2 | 51 | 是 |
| Persistent Kingdoms | PK.js | 2 | 52 | 是 |
| Gekokujo | — | 2 | 1,676 | 是 |
| The Last Days of the Third Age | — | 1 | 1,079 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 1,002 | 是 |
| 1866: A Mount & Blade Western | — | 2 | 631 | 是 |
| Undead Calradia | — | 2 | 1,065 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 2 | 1,078 | 是 |
| Achievement grab（创意工坊） | — | 2 | 4 | 是 |
