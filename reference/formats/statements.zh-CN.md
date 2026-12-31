# 语句块

[English](statements.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

编译后的脚本都用同一种写法存放：先是数量，再是那么多条操作。触发器、脚本、菜单、对话和 tableau 材质里都含有这种语句块。

| 项目 | 内容 |
|---|---|
| 由谁写出 | `process_operations.py, save_statement_block` |
| 用在 | [对话](conversation.zh-CN.md), [游戏菜单](menus.zh-CN.md), [脚本](scripts.zh-CN.md), [简单触发器列表](simple_trigger_list.zh-CN.md), [Tableau 材质](tableau_materials.zh-CN.md), [触发器列表](trigger_list.zh-CN.md) |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Statement_block::read(rglIO_Stream&)`](../../linux/game/Statement_block/read.c) | `0xeddc30` | `0x1008db332` | `0x4e02b0` | 读一个语句块。`Item_kind::read`、`Sentence::read` 和 `Game::load_module_data` 里各有一份内联的副本。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_statements` | 整数 | 操作的条数，0 表示空块。 | `len(block)` | `Statement_block+0x08` | 0 … 11736 |
| `statement` | [记录](#statement)<br>× `num_statements` | 一条操作。 |  | `Statement_block+0x00`，每条 0x98 字节 |  |

<a id="statement"></a>
### 一条 `statement`

一条操作。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `operation` | 整数，32 位 | 操作的编号。最高两位是标志：`0x80000000` 为 `neg`（条件的结果取反），`0x40000000` 为 `this_or_next`（本条或下一条成立即可）。 | `statement[0]` | `+0x00` | 1 … 3221227790 |
| `num_params` | 整数 | 参数个数，0 到 16。 | `len(statement) - 1` | `+0x08` | 0 … 14 |
| `param` | 整数，64 位<br>× `num_params` | 一个参数，带符号的 64 位整数。第 56 到 63 位是引用的种类（寄存器、全局变量、字符串、物品等，见[数值标签](../tables/value_tags.zh-CN.md)），低位是编号。普通数字的种类是 0。 | `statement[1:]` | `+0x10`，每条 8 字节 | -2147483648 … 1801439850948198970 |

<a id="notes"></a>
## 3 说明

- 一条语句的位置只够放 16 个参数（共 0x98 字节：操作在 0x00，个数在 0x08，参数在 0x10 到 0x8f，0x90 处另有一个 32 位字段，建立时设为 -1）。读取时不检查个数，参数多于 16 个会盖掉后面一条语句。
- `try_begin`、`else_try`、`try_end` 的配对在执行时才计算，文件里没有跳转地址。
