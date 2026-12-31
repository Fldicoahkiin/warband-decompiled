# 音乐：`music.txt`

[English](music.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

曲目以及各自适用的场合。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_music.py` |
| 由谁写出 | `process_music.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Starting_window::do_load()`](../../linux/game/Starting_window/do_load.c) | `0xf59680` | — | `0x617f10` | 打开文件，读数量。 |
| [`rglSound_manager::read_track(rglIO_Stream&, rglString const&)`](../../linux/engine/rglSound_manager/read_track.c) | `0xe24eb0` | — | `0x451fb0` | 往列表里加一首曲目。 |
| [`rglMusic_track::read(rglIO_Stream&, rglString const&)`](../../linux/engine/rglMusic_track/read.c) | `0xe24f90` | — | `0x4524d0` | 读一首曲目并查找文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_tracks` | 整数 | 曲目的个数。 | `len(tracks)` | `rglSound_manager+0x38` （变长数组） | 41 … 139 |
| `track` | [记录](#track)<br>× `num_tracks` | 一首曲目。 |  | rglMusic_track，每条 0xb0 字节 |  |

<a id="track"></a>
### 一条 `track`

一首曲目。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `file_name` | 词 | 文件名。 | `track[1]` | `rglMusic_track+0x10` （完整路径） | `cant_find_this.ogg` |
| `start_flags` | 整数 | [音乐标志](../tables/music_flags.zh-CN.md)：什么场合可以开始放。 | `track[2]` | `rglMusic_track+0x00` | 0 … 335544400 |
| `continue_flags` | 整数 | 什么场合可以继续放。程序会再并上开始的标志。 | `track[2] \| track[3]` | `rglMusic_track+0x04` | 0 … 335544400 |

<a id="notes"></a>
## 3 说明

- 查找文件的次序：模组的 `music/`、`Music/`，再是游戏目录的 `music/`、`Music/`。
- 没有写文化的曲目属于全部 6 个文化（掩码 `0x3f`）。
- 文件没有标记行。整个程序关闭音乐或声音时不读。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`track`） | 读到最后 |
|---|---|---:|---|
| Native | 1.174 | 74 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 55 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 47 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 139 | 是 |
| Persistent Kingdoms | module_version 1300 | 71 | 是 |
| Persistent Kingdoms | PK.js | 71 | 是 |
| Gekokujo | — | 57 | 是 |
| The Last Days of the Third Age | — | 117 | 是 |
| Star Wars Conquest | 0.9.4 | 41 | 是 |
| 1866: A Mount & Blade Western | — | 67 | 是 |
| Undead Calradia | — | 74 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 74 | 是 |
| Achievement grab（创意工坊） | — | 74 | 是 |
