# 存档里的槽位

[English](save_slots.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

一个对象的槽位，由脚本设置。全局变量用同样的写法存放。

[1 读写它的函数](#functions) · [2 字段](#fields)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Custom_data::load_state(rglIO_Stream&)`](../../linux/game/Custom_data/load_state.c) | `0xedc080` | `0x1009dfbae` | — | 读一串数。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `num_slots` | `i32` | 槽位个数，到用过的最大编号为止。 | [`Custom_data+0x08`](../classes/Custom_data.zh-CN.md) （变长数组） |
| `slot` | `i64`<br>× `num_slots` | 一个槽位的值。 |  |
