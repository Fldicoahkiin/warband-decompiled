# 声音：`sounds.txt`

[English](sounds.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

先是所有声音文件，再是所有声音以及各自可用的文件。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_sounds.py` |
| 由谁写出 | `process_sounds.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 打开文件，读标记行。 |
| [`Game_sounds::read(rglIO_Stream&, int const&, int, rglString const&)`](../../linux/game/Game_sounds/read.c) | `0x1028a70` | — | `0x4e0c70` | 读两个列表，然后查找程序自己会播放的声音。 |
| [`rglSound_manager::read_sound(rglIO_Stream&, rglString const&, int const&)`](../../linux/engine/rglSound_manager/read_sound.c) | `0xe24a70` | — | `0x452130` | 读一个文件名，找到并载入文件。 |
| [`Game_sound::read(rglIO_Stream&, int const&)`](../../linux/game/Game_sound/read.c) | `0x1028660` | — | `0x4e09f0` | 读一个声音。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `soundsfile` | 文件标记，不比较。 | 固定文字 |  | `soundsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本。小于 3 时声音里没有 `culture`。 | `3` |  | 2, 3 |
| `num_files` | 整数 | 声音文件的个数。 | `len(sound_samples)` |  | 4 … 1342 |
| `file` | [记录](#file)<br>× `num_files` | 一个声音文件。 |  | rglSound，每条 0xb0 字节 |  |
| `num_sounds` | 整数 | 声音的个数。 | `len(sounds)` | `Game_sounds+0x00` | 4 … 639 |
| `sound` | [记录](#sound)<br>× `num_sounds` | 一个声音。 |  | `Game_sounds+0x08`，每条 0x1a0 字节 |  |

<a id="file"></a>
### 一条 `file`

一个声音文件。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `file_name` | 词 | 文件名。 | `sound_file[0]` | `rglSound+0x10` | `drum_3.ogg` |
| `file_flags` | 整数 | [声音标志](../tables/sound_flags.zh-CN.md)。`0x1`：不带位置的声音。`0x8`：不载入，只记路径，播放时从硬盘读。 | `flags of the first sound that uses it` | `rglSound+0x04` | 0 … 1052664 |

<a id="sound"></a>
### 一条 `sound`

一个声音。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `snd_` 的标识。 | `"snd_" + sound[0]` | `Game_sound+0x000` | `snd_click` |
| `flags` | 整数 | [声音标志](../tables/sound_flags.zh-CN.md)：循环、优先级、音量。 | `sound[1]` | `Game_sound+0x098` | 0 … 1052664 |
| `num_choices` | 整数 | 文件的个数，最多 32（`more than %d samples per sound.`）。 | `len(sound[2])` | `Game_sound+0x19c` | 0 … 32 |
| `choice` | [记录](#sound-choice)<br>× `num_choices` | 一个可用的文件。 |  |  |  |

<a id="sound-choice"></a>
### 一条 `choice`

一个可用的文件。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `file_index` | 整数 | 在第一个列表里的编号。 | `sound_file[0]` | `Game_sound+0x09c`，每条 4 字节 | 0 … 1341 |
| `culture` | 整数，32 位<br>仅当 `version > 2` | 哪个文化使用这个文件，0 表示全部。 | `sound_file[1]` | `Game_sound+0x11c`，每条 4 字节 | 0 … 11 |

<a id="notes"></a>
## 3 说明

- 查找文件的次序：模组的 `Sounds/languages/<语言>/`、`Sounds/`，再是游戏目录里的这两个。都没有时这个声音不发声。
- 播放时在 `culture` 为 0 或与发声者文化相同的文件里随机选一个（[`0x1028c90`](../../linux/game/Game_sounds/play_sound_no.c)）。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`file`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 3 | 366 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 3 | 893 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 3 | 1,068 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 3 | 1,342 | 是 |
| Persistent Kingdoms | module_version 1300 | 3 | 386 | 是 |
| Persistent Kingdoms | PK.js | 3 | 386 | 是 |
| Gekokujo | — | 3 | 371 | 是 |
| The Last Days of the Third Age | — | 2 | 667 | 是 |
| Star Wars Conquest | 0.9.4 | 2 | 647 | 是 |
| 1866: A Mount & Blade Western | — | 3 | 725 | 是 |
| Undead Calradia | — | 3 | 366 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 3 | 366 | 是 |
| Achievement grab（创意工坊） | — | 3 | 4 | 是 |
