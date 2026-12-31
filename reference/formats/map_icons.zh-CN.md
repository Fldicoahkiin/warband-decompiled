# 地图图标：`map_icons.txt`

[English](map_icons.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

部队在大地图上的模型。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_map_icons.py` |
| 由谁写出 | `process_map_icons.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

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
| `magic` | `map_icons_file` | 文件标记，会比较，不分大小写。 | 固定文字 |  | `map_icons_file` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_icons` | 整数 | 图标的个数。部队的图标只有一个字节，所以只能用前 256 个。 | `len(map_icons)` | num_map_icons | 0 … 334 |
| `icon` | [记录](#icon)<br>× `num_icons` | 一个图标。 |  | map_icons，每条 0x168 字节 |  |

<a id="icon"></a>
### 一条 `icon`

一个图标。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 名字，没有前缀。 | `map_icon[0]` | `+0x000` | `player` |
| `flags` | 整数 | `0x1` 即 `mcn_no_shadow`：图标没有影子。 | `map_icon[1]` | `+0x098` | 0, 1 |
| `mesh` | 词 | 模型的名字。 | `map_icon[2]` | `+0x0a0` | `player` |
| `scale` | 小数 | 缩放。 | `map_icon[3]` | `+0x138` | 0 … 2 |
| `sound` | 整数 | 脚步声，`sounds.txt` 里的编号，0 表示没有。 | `map_icon[4]` | `+0x13c` | 0 … 194 |
| `flag_offset` | 小数 × 3 | 旗帜相对图标的位置：x、y、z。 | `map_icon[5:8], or 0` | `+0x140` | -0.75 … 3.6 |
| `triggers` | [简单触发器列表](simple_trigger_list.zh-CN.md) | 图标的触发器。 | `map_icon[8] or map_icon[5]` | `+0x150` |  |

<a id="notes"></a>
## 3 说明

- 这一批里唯一检查第一个词的文件：不是 `map_icons_file` 就报 `Invalid Map Icons File!`。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`icon`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 189 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 334 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 2 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 310 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | 是 |
| Persistent Kingdoms | PK.js | 1 | 0 | 是 |
| Gekokujo | — | 1 | 230 | 是 |
| The Last Days of the Third Age | — | 1 | 252 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 175 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 197 | 是 |
| Undead Calradia | — | 1 | 189 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 198 | 是 |
| Achievement grab（创意工坊） | — | 1 | 189 | 是 |
