# 场景物件：`scene_props.txt`

[English](scene_props.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

可以摆进场景的物件。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_scene_props.py` |
| 由谁写出 | `process_scene_props.py` |
| 用真实文件核对 | 14 个模组和版本的 14 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 打开文件，读标记行和数量。 |
| [`Mission_object_kind::read(rglIO_Stream&)`](../../linux/game/Mission_object_kind/read.c) | `0xee1a20` | — | `0x579d50` | 读一种物件，并载入它的模型和碰撞体。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `scene_propsfile` | 文件标记，不比较。 | 固定文字 |  | `scene_propsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_props` | 整数 | 物件的种类数。 | `len(scene_props)` | num_mob_kinds | 0 … 2716 |
| `prop` | [记录](#prop)<br>× `num_props` | 一种物件。 |  | mob_kinds，每条 0x118 字节 |  |

<a id="prop"></a>
### 一条 `prop`

一种物件。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `spr_` 的标识。`.sco` 文件按不带前缀的名字引用。 | `"spr_" + scene_prop[0]` | [`Mission_object_kind+0x000`](../classes/Mission_object_kind.zh-CN.md) | `spr_invalid_object` |
| `flags` | 无符号整数，64 位 | [场景物件标志](../tables/scene_prop_flags.zh-CN.md)（`sokf_…`）。第 20 到 27 位是耐久，第 28 到 35 位是使用所需的时间。 | `scene_prop[1]` | [`Mission_object_kind+0x098`](../classes/Mission_object_kind.zh-CN.md) | 0 … 16106127360 |
| `hit_points` | 整数 | 耐久，0 按 100。 | `(scene_prop[1] >> 20) & 0xff` | [`Mission_object_kind+0x0a0`](../classes/Mission_object_kind.zh-CN.md) | 0 … 5001 |
| `mesh` | 词 | 模型的名字，`0` 或 `none` 表示没有。 | `scene_prop[2]` | [`Mission_object_kind+0x0d0`](../classes/Mission_object_kind.zh-CN.md) （指针） | `question_mark` |
| `body` | 词 | 碰撞体的名字，`0` 表示没有。 | `scene_prop[3]` | [`Mission_object_kind+0x0d8`](../classes/Mission_object_kind.zh-CN.md) （指针） | `0` |
| `triggers` | [简单触发器列表](simple_trigger_list.zh-CN.md) | 触发器，多为 `ti_on_…`。 | `scene_prop[4]` | [`Mission_object_kind+0x100`](../classes/Mission_object_kind.zh-CN.md) |  |

<a id="notes"></a>
## 3 说明

- `+0xe8`（中心）和 `+0xf8`（半径）处的包围球由模型算出，有碰撞体时改用碰撞体再算一次。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`prop`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 1,046 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 1,466 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 1 | 1,466 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 1,641 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 1,270 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 2,714 | 是 |
| Persistent Kingdoms | PK.js | 1 | 2,716 | 是 |
| Gekokujo | — | 1 | 1,213 | 是 |
| The Last Days of the Third Age | — | 1 | 2,103 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 1,601 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 1,094 | 是 |
| Undead Calradia | — | 1 | 1,029 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 1,055 | 是 |
| Achievement grab（创意工坊） | — | 1 | 0 | 是 |
