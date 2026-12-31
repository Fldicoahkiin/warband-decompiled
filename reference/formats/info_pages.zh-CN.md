# 说明页：`info_pages.txt`

[English](info_pages.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

笔记里“游戏概念”一栏的各页。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_info_pages.py` |
| 由谁写出 | `process_info_pages.py` |
| 用真实文件核对 | 11 个模组和版本的 11 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Game::load_module_data(int)`](../../linux/game/Game/load_module_data.c) | `0xf2d070` | `0x1009d723e` | `0x6189a0` | 读整个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `infopagesfile` | 文件标记，不比较。 | 固定文字 |  | `infopagesfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_info_pages` | 整数 | 页数。 | `len(info_pages)` | [`Game+0x14230`](../classes/Game.zh-CN.md) | 0, 1, 6, 9, 12, 22 |
| `info_page` | [记录](#info-page)<br>× `num_info_pages` | 一页。 |  | [`Game+0x14228`](../classes/Game.zh-CN.md)，每条 0xb90 字节 |  |

<a id="info-page"></a>
### 一条 `info_page`

一页。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `ip_` 的标识。 | `"ip_" + info_page[0]` | `+0x130` | `ip_morale` |
| `title` | 词 | 标题，下划线换成空格。 | `info_page[1]` | `+0x000` | `Morale` |
| `text` | 词 | 正文，下划线换成空格，`^` 为换行。 | `info_page[2]` | `+0x098` | `Morale_represents_the_abi…` |

<a id="notes"></a>
## 3 说明

- 这一批文本文件里唯一可以缺少的：没有它时，模组就没有说明页。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`info_page`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 6 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 22 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 1 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 12 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 0 | 是 |
| Persistent Kingdoms | PK.js | 1 | 0 | 是 |
| Gekokujo | — | 1 | 9 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 6 | 是 |
| Undead Calradia | — | 1 | 9 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 6 | 是 |
| Achievement grab（创意工坊） | — | 1 | 0 | 是 |
