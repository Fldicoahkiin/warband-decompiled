# 简单触发器列表

[English](simple_trigger_list.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

只有间隔和一个语句块的触发器列表。出现在物品、场景物件、地图图标、界面和 `simple_triggers.txt` 里。

| 项目 | 内容 |
|---|---|
| 由谁写出 | `process_operations.py, save_simple_triggers` |
| 用在 | [物品](item_kinds1.zh-CN.md), [地图图标](map_icons.zh-CN.md), [界面](presentations.zh-CN.md), [场景物件](scene_props.zh-CN.md), [大地图简单触发器](simple_triggers.zh-CN.md) |

[1 读写它的函数](#functions) · [2 字段](#fields)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Simple_trigger_list::read(rglIO_Stream&, char const*, int)`](../../linux/game/Simple_trigger_list/read.c) | `0xede780` | `0x1008db08e` | `0x4e2300` | 读数量和每个触发器。 |
| [`Simple_trigger::read(rglIO_Stream&, char const*, int)`](../../linux/game/Simple_trigger/read.c) | `0xede630` | `0x1008db268` | `0x4e1ff0` | 读一个触发器。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_triggers` | 整数 | 触发器的个数。 | `len(triggers)` | `Simple_trigger_list+0x00` | 0 … 179 |
| `trigger` | [记录](#trigger)<br>× `num_triggers` | 一个触发器。 |  | `Simple_trigger_list+0x08`，每条 0xc0 字节 |  |

<a id="trigger"></a>
### 一条 `trigger`

一个触发器。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `interval` | 小数 | 不小于 0：两次运行之间的间隔，在战斗场景和界面里是秒，在大地图上是游戏小时。负数：事件编号，见[触发器](../triggers.zh-CN.md)。 | `trigger[0]` | `Simple_trigger+0x00` | -80 … 999 |
| `block` | [语句块](statements.zh-CN.md) | 触发时执行的语句块。 | `trigger[1]` | `Simple_trigger+0x08` |  |
