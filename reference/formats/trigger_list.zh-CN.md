# 触发器列表

[English](trigger_list.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

带条件和结果的触发器列表。出现在 `mission_templates.txt` 和 `triggers.txt` 里。

| 项目 | 内容 |
|---|---|
| 由谁写出 | `process_mission_tmps.py, save_triggers; process_dialogs.py, save_triggers` |
| 用在 | [战斗模板](mission_templates.zh-CN.md), [大地图触发器](triggers.zh-CN.md) |

[1 读写它的函数](#functions) · [2 字段](#fields)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Trigger_list::read(rglIO_Stream&, char const*)`](../../linux/game/Trigger_list/read.c) | `0xede130` | — | — | 读数量和每个触发器。 |
| [`Trigger::read(rglIO_Stream&, char const*, int)`](../../linux/game/Trigger/read.c) | `0xeddd70` | `0x1009e0690` | `0x571fc0` | 读一个触发器。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_triggers` | 整数 | 触发器的个数。 | `len(triggers)` | `Trigger_list+0x00` | 0 … 170 |
| `trigger` | [记录](#trigger)<br>× `num_triggers` | 一个触发器。 |  | `Trigger_list+0x08`，每条 0x190 字节 |  |

<a id="trigger"></a>
### 一条 `trigger`

一个触发器。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `check_interval` | 小数 | 每隔多久检查一次条件：战斗场景里是秒，大地图上是游戏小时。负数：事件编号，见[触发器](../triggers.zh-CN.md)。 | `trigger[0]` | `Trigger+0x00` | -71 … 999 |
| `delay_interval` | 小数 | 条件成立之后，再过多久执行结果。 | `trigger[1]` | `Trigger+0x04` | 0 … 180 |
| `rearm_interval` | 小数 | 执行结果之后，再过多久才能再次触发。`100000000.0` 即 `ti_once`，不再触发。 | `trigger[2]` | `Trigger+0x08` | -75 … 1e+08 |
| `conditions` | [语句块](statements.zh-CN.md) | 条件。空块总是成立。 | `trigger[3]` | `Trigger+0x10` |  |
| `consequences` | [语句块](statements.zh-CN.md) | 结果。 | `trigger[4]` | `Trigger+0xb8` |  |
