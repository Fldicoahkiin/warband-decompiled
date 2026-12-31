# 存档里的笔记

[English](save_notes.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

关于一个兵种、部队、阵营、任务或说明页的 16 条笔记。

[1 读写它的函数](#functions) · [2 字段](#fields)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_state(rglIO_Stream&)`](../../linux/game/Game/load_state.c) | `0xf43670` | `0x1009d32ac` | `0x5bbd60` | 读任务、阵营和说明页的笔记；部队和兵种的读取函数里有同样的循环。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 |
|---|---|---|
| `note` | [记录](#note) × 16 | 一条笔记。 |

<a id="note"></a>
### 一条 `note`

一条笔记。

| 字段 | 类型 | 含义 |
|---|---|---|
| `text` | `str32` | 文字，没有使用时为空。 |
| `value` | `i32` | 随笔记给出的数，例如时间。 |
| `tableau` | `i32` | 旁边显示的 [tableau](tableau_materials.zh-CN.md)。程序对 16 条只保存一个，以最后读到的为准。 |
| `available` | `u8` | 1：玩家能看到这些笔记。同样 16 条共用一个。 |
