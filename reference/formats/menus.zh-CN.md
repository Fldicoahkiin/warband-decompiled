# 游戏菜单：`menus.txt`

[English](menus.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

大地图上的菜单：一段文字、一张图，以及各带条件和结果的选项。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_game_menus.py` |
| 由谁写出 | `process_game_menus.py` |
| 用真实文件核对 | 15 个模组和版本的 15 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `menusfile` | 文件标记，不比较。 | 固定文字 |  | `menusfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_menus` | 整数 | 菜单的个数。 | `len(game_menus)` | num_game_menus | 0 … 554 |
| `menu` | [记录](#menu)<br>× `num_menus` | 一个菜单。 |  | game_menus，每条 0x288 字节 |  |

<a id="menu"></a>
### 一条 `menu`

一个菜单。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `menu_` 的标识，也是 `game_menus.csv` 里的键。 | `"menu_" + game_menu[0]` | [`Game_menu+0x098`](../classes/Game_menu.zh-CN.md) | `menu_start_game_0` |
| `flags` | 整数，64 位 | [菜单标志](../tables/menu_flags.zh-CN.md)，高 32 位是文字的颜色。 | `game_menu[1]` | [`Game_menu+0x130`](../classes/Game_menu.zh-CN.md) | 0 … 18374969058454929664 |
| `text` | 词 | 正文，下划线换成空格。 | `game_menu[2]` | [`Game_menu+0x000`](../classes/Game_menu.zh-CN.md) | `Welcome,_adventurer,_to_M…` |
| `mesh` | 词 | 菜单后面的图片，`none` 表示没有。 | `game_menu[3]` | [`Game_menu+0x138`](../classes/Game_menu.zh-CN.md) | `none` |
| `start` | [语句块](statements.zh-CN.md) | 打开菜单时执行的语句块。 | `game_menu[4]` | [`Game_menu+0x1d0`](../classes/Game_menu.zh-CN.md) |  |
| `num_options` | 整数 | 选项的个数。 | `len(game_menu[5])` | [`Game_menu+0x278`](../classes/Game_menu.zh-CN.md) | 0 … 1079 |
| `option` | [记录](#menu-option)<br>× `num_options` | 一个选项。 |  | [`Game_menu+0x280`](../classes/Game_menu.zh-CN.md)，每条 0x318 字节 |  |

<a id="menu-option"></a>
### 一条 `option`

一个选项。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `option_id` | 词 | 带前缀 `mno_` 的标识。 | `"mno_" + menu_item[0]` | `+0x130` | `mno_continue` |
| `condition` | [语句块](statements.zh-CN.md) | 这个语句块成立时才显示选项。 | `menu_item[1]` | `+0x1c8` |  |
| `option_text` | 词 | 选项的文字，下划线换成空格。 | `menu_item[2]` | `+0x000` | `Continue...` |
| `consequence` | [语句块](statements.zh-CN.md) | 选中后执行的语句块。 | `menu_item[3]` | `+0x270` |  |
| `door_name` | 词 | 在场景里代表这个选项的门的名字，`.` 表示没有。 | `menu_item[4], or "."` | `+0x098` | `.` |

<a id="check"></a>
## 3 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`menu`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 217 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 554 | 是 |
| Viking Conquest（官方扩展） | 2.072 | 1 | 554 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 15 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 319 | 是 |
| Prophesy of Pendor | 3.9.5 | 1 | 319 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | 是 |
| Persistent Kingdoms | PK.js | 1 | 0 | 是 |
| Gekokujo | — | 1 | 270 | 是 |
| The Last Days of the Third Age | — | 1 | 276 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 248 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 266 | 是 |
| Undead Calradia | — | 1 | 256 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 224 | 是 |
| Achievement grab（创意工坊） | — | 1 | 4 | 是 |
