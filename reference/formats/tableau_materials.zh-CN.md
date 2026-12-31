# Tableau 材质：`tableau_materials.txt`

[English](tableau_materials.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

运行时由脚本画出的图：盾上的纹章、头像、旗帜。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_tableau_materials.py` |
| 由谁写出 | `process_tableau_materials.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 读整个文件，然后查找程序自己会用的 tableau。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_tableaus` | 整数 | tableau 的个数。 | `len(tableaus)` | tableau_manager （变长数组） | 5 … 62 |
| `tableau` | [记录](#tableau)<br>× `num_tableaus` | 一个 tableau。 |  | 每条 0x188 字节 |  |

<a id="tableau"></a>
### 一条 `tableau`

一个 tableau。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `tab_` 的标识。 | `"tab_" + tableau[0]` | `Tableau_material+0x000` | `tab_game_character_sheet` |
| `flags` | 整数 | 标志，模块系统没有定义任何一个。 | `tableau[1]` | `Tableau_material+0x09c` | 0 |
| `sample_material` | 词 | 样本材质，它的第一张贴图换成画出的图；`none` 表示没有。 | `tableau[2]` | `Tableau_material+0x180` （指针） | `tableau_with_transparency` |
| `width` | 整数 | 图的宽，单位像素。 | `tableau[3]` | `Tableau_material+0x0a0` | 0 … 2048 |
| `height` | 整数 | 图的高，单位像素。 | `tableau[4]` | `Tableau_material+0x0a4` | 0 … 2048 |
| `min_x` | 小数 | 为这张图生成的矩形的左边，单位千分之一。 | `tableau[5]` | `Tableau_material+0x0b0` | -128, 0 |
| `min_y` | 小数 | 下边。 | `tableau[6]` | `Tableau_material+0x0b4` | 0 |
| `max_x` | 小数 | 右边。 | `tableau[7]` | `Tableau_material+0x0b8` | 0 … 1000 |
| `max_y` | 小数 | 上边。 | `tableau[8]` | `Tableau_material+0x0bc` | 0 … 1000 |
| `draw` | [语句块](statements.zh-CN.md) | 画图的语句块。脚本参数是设置 tableau 时给的数。 | `tableau[9]` | `Tableau_material+0x0c0` |  |

<a id="notes"></a>
## 3 说明

- 文件没有标记行。程序会查找的名字见[写死在程序里的名字](../tables/hardcoded_names.zh-CN.md#tableaus)。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`tableau`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 55 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 53 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 15 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 62 | 是 |
| Persistent Kingdoms | module_version 1300 | 49 | 是 |
| Persistent Kingdoms | PK.js | 49 | 是 |
| Gekokujo | — | 33 | 是 |
| The Last Days of the Third Age | — | 51 | 是 |
| Star Wars Conquest | 0.9.4 | 30 | 是 |
| 1866: A Mount & Blade Western | — | 54 | 是 |
| Undead Calradia | — | 52 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 55 | 是 |
| Achievement grab（创意工坊） | — | 5 | 是 |
