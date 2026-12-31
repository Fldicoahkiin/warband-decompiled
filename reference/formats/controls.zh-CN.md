# 按键设置：`controls.dat`

[English](controls.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

玩家选定的按键。文件在[设置文件夹](folders.zh-CN.md)里。

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game_keys::load_controls()`](../../linux/game/Game_keys/load_controls.c) | `0xf076a0` | — | — | 读文件。 |
| [`Game_keys::save_controls() const`](../../linux/game/Game_keys/save_controls.c) | `0xf06090` | — | — | 写文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `num_actions` | `i32` | 操作的个数，52。 |  |
| `action` | [记录](#action) × 52 | 一个[操作](../tables/game_keys.zh-CN.md)的按键。 | `Game_keys+0x00`，每条 8 字节 |

<a id="action"></a>
### 一条 `action`

一个[操作](../tables/game_keys.zh-CN.md)的按键。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `key` | `i32` | 第一个[按键](../tables/keys.zh-CN.md)，-1 表示没有。 | `+0x00` |
| `second_key` | `i32` | 第二个按键，-1 表示没有。 | `+0x04` |

<a id="notes"></a>
## 3 说明

- 没有这个文件，或第一个数不是 52 时，使用[默认按键](../tables/game_keys.zh-CN.md)。
- 程序总是写出 420 字节。
