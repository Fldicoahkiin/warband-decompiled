# 动作：`actions.txt`

[English](actions.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

人和马的动作，每个由一段或几段动画组成。程序按位置引用它们，见[动作表](../tables/actions.zh-CN.md)。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_animations.py` |
| 由谁写出 | `process_animations.py` |
| 用真实文件核对 | 11 个模组和版本的 11 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_animation_data()`](../../linux/game/_functions/restore_animation_data.c) | `0xec12c0` | `0x1009230eb` | `0x5901f0` | 读整个文件并查找每个动画资源。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_actions` | 整数 | 动作的个数。 | `len(action_codes)` | `actions+0x08` | 670 |
| `action` | [记录](#action)<br>× `num_actions` | 一个动作。 |  | `actions+0x00`，每条 0x148 字节 |  |

<a id="action"></a>
### 一条 `action`

一个动作。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `name` | 词 | 名字，没有前缀。 | `action[0]` | `+0x000` | `stand` |
| `flags` | 整数，32 位 | [动作标志](../tables/animation_flags.zh-CN.md#acf)（`acf_…`）。最高字节是攻击用的长度，存到 `+0x140`；为 0 时按 100。 | `action[1]` | `+0x0a4` | 0 … 1680080896 |
| `master_flags` | 整数，32 位 | [总标志](../tables/animation_flags.zh-CN.md#amf)（`amf_…`）：优先级、骑手转身的方式、预测。 | `action[2]` | `+0x144` | 0 … 2248146945 |
| `num_sequences` | 整数 | 段数。有几段时选其中一段。 | `len(action) - 3` | `+0x0a0` | 0 … 12 |
| `sequence` | [记录](#action-sequence)<br>× `num_sequences` | 一段动画。 |  | `+0x098`，每条 0x148 字节 |  |

<a id="action-sequence"></a>
### 一条 `sequence`

一段动画。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `duration` | 小数 | 时长，单位秒。 | `elem[0]` | `+0x18` | 0.05 … 79 |
| `resource` | 词 | `.brf` 文件里动画的名字。 | `elem[1]` | `+0x20` （指针） | `anim_human` |
| `begin_frame` | 整数 | 起始帧。 | `elem[2]` | `+0x28` | 0 … 45400 |
| `end_frame` | 整数 | 结束帧。比起始帧小时倒着放。 | `elem[3]` | `+0x2c` | 0 … 45453 |
| `sequence_flags` | 整数，32 位 | [段标志](../tables/animation_flags.zh-CN.md#arf)（`arf_…`）：过渡、循环、声音。 | `elem[4]` | `+0x04` | 0 … 2415919364 |
| `sound_times` | 整数，32 位 | 四个时刻，各占一个字节（`pack2f`、`pack4f`），到时播放脚步声或动作的声音。字节 n 表示进度 n ÷ 255；0 表示没有，存成 -1。 | `elem[5], or 0` | `+0x08`，4 个小数 | 0 … 4022947686 |
| `displacement` | 小数 × 3 | 这段动画期间人物本身的位移：x、y、z，单位米。配合 `acf_displace_position` 使用。 | `elem[6], or 0` | `+0x130` | -1.8, -0.5, 0, 0.8 |
| `loop_position` | 小数 | 这段动画从步伐循环的哪里开始，0 到 1。 | `elem[7], or 0` | `+0x140` | 0 … 1.8 |

<a id="notes"></a>
## 3 说明

- 文件没有标记行。没有内容的动作写成 `none 0 0`，比正常记录少一个数；只要每个编号都有动作，模块系统就不会用到它。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`action`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 670 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 670 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 670 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 670 | 是 |
| Persistent Kingdoms | module_version 1300 | 670 | 是 |
| Persistent Kingdoms | PK.js | 670 | 是 |
| Gekokujo | — | 670 | 是 |
| The Last Days of the Third Age | — | — | 否。为《骑马与砍杀》1.011 制作，那时一个动作只有一个标志数。 |
| Star Wars Conquest | 0.9.4 | — | 否。为《骑马与砍杀》1.011 制作，那时一个动作只有一个标志数。 |
| 1866: A Mount & Blade Western | — | 670 | 是 |
| Undead Calradia | — | 670 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 670 | 是 |
| Achievement grab（创意工坊） | — | 670 | 是 |
