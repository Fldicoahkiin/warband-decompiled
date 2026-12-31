# 粒子系统：`particle_systems.txt`

[English](particle_systems.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

烟、血、尘土、火、雨和雪。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_particle_systems.py` |
| 由谁写出 | `process_particle_sys.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 打开文件，读标记行。 |
| [`Particle_system_manager::read(rglIO_Stream&)`](../../linux/game/Particle_system_manager/read.c) | `0xee0cb0` | — | `0x572340` | 读每条记录，然后查找程序自己会用的粒子系统。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `particle_systemsfile` | 文件标记，不比较。 | 固定文字 |  | `particle_systemsfile` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_systems` | 整数 | 粒子系统的个数。 | `len(particle_systems)` | `Particle_system_manager+0x08` | 2 … 111 |
| `system` | [记录](#system)<br>× `num_systems` | 一个粒子系统。 |  | `Particle_system_manager+0x00`，每条 0x1e0 字节 |  |

<a id="system"></a>
### 一条 `system`

一个粒子系统。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `id` | 词 | 带前缀 `psys_` 的标识。 | `"psys_" + psys[0]` | `+0x000` | `psys_game_rain` |
| `flags` | 整数 | [粒子标志](../tables/particle_flags.zh-CN.md)（`psf_…`）。 | `psys[1]` | `+0x098` | 0 … 78594 |
| `mesh` | 词 | 单个粒子的模型。 | `psys[2]` | `+0x0a0`，指针在 `+0x138` | `prtcl_rain` |
| `particles_per_second` | 小数 | 每秒产生的粒子数。 | `psys[3]` | `+0x140` | 0 … 9000 |
| `life` | 小数 | 粒子的寿命，单位秒。 | `psys[4]` | `+0x14c` | 0 … 100 |
| `damping` | 小数 | 速度衰减的快慢。 | `psys[5]` | `+0x150` | -0.2 … 15 |
| `gravity` | 小数 | 重力，相对正常重力的倍数。负数时粒子上升。 | `psys[6]` | `+0x154` | -2 … 5 |
| `turbulence_size` | 小数 | 扰动的尺度，单位米。 | `psys[7]` | `+0x158` | 0 … 100 |
| `turbulence_strength` | 小数 | 扰动的强度。 | `psys[8]` | `+0x15c` | 0 … 40 |
| `alpha_keys` | 小数 × 4 | 透明度：时刻 1、值 1、时刻 2、值 2。 | `psys[9], psys[10]` | `+0x160` | -0.01 … 2.5 |
| `red_keys` | 小数 × 4 | 红，次序相同。 | `psys[11], psys[12]` | `+0x170` | 0 … 22.7 |
| `green_keys` | 小数 × 4 | 绿。 | `psys[13], psys[14]` | `+0x180` | 0 … 8 |
| `blue_keys` | 小数 × 4 | 蓝。 | `psys[15], psys[16]` | `+0x190` | 0 … 8 |
| `size_keys` | 小数 × 4 | 粒子的大小。 | `psys[17], psys[18]` | `+0x1a0` | -0.1 … 80 |
| `emit_box` | 小数 × 3 | 粒子出现的方框的大小：x、y、z，单位米。 | `psys[19]` | `+0x1b0` | -1 … 25 |
| `emit_velocity` | 小数 × 3 | 初速度：x、y、z，单位米每秒。 | `psys[20]` | `+0x1c0` | -15 … 430 |
| `emit_randomness` | 小数 | 初速度方向的随机程度。 | `psys[21]` | `+0x1d0` | 0 … 10 |
| `rotation_speed` | 小数 | 旋转速度，单位度每秒，程序换算成弧度。 | `psys[22], or 0` | `+0x1d4` | 0 … 250 |
| `rotation_damping` | 小数 | 旋转衰减的快慢。 | `psys[23], or 0` | `+0x1d8` | 0 … 3 |

<a id="notes"></a>
## 3 说明

- 透明度、红、绿、蓝、大小各有两个关键点。关键点由粒子寿命中的时刻（0 到 1）和那一刻的值组成。第一个之前、第二个之后数值不变。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`system`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 60 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 76 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 111 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 64 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 72 | 是 |
| Persistent Kingdoms | PK.js | 1 | 72 | 是 |
| Gekokujo | — | 1 | 61 | 是 |
| The Last Days of the Third Age | — | 1 | 70 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 80 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 71 | 是 |
| Undead Calradia | — | 1 | 60 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 60 | 是 |
| Achievement grab（创意工坊） | — | 1 | 2 | 是 |
