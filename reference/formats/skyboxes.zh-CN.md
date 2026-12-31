# 天空盒：`Data/skyboxes.txt`

[English](skyboxes.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

天空，以及各自的太阳、光照和雾。

| 项目 | 内容 |
|---|---|
| 用真实文件核对 | 5 个模组和版本的 5 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Application::load_skyboxes()`](../../linux/game/Application/load_skyboxes.c) | `0xec21f0` | `0x10092448c` | `0x578130` | 读这个文件。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `num_skyboxes` | 整数 | 条数。 | `len(skyboxes)` | num_skyboxes | 14, 32, 34, 72 |
| `skybox` | [记录](#skybox)<br>× `num_skyboxes` | 一种天空。 |  | skyboxes，每条 0x170 字节 |  |

<a id="skybox"></a>
### 一条 `skybox`

一种天空。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `mesh` | 词 | 模型的名字。 | `skybox[0]` | `+0x000` | `skybox_cloud_1` |
| `flags` | 整数 | [天空标志](../tables/skybox_flags.zh-CN.md)（`sf_…`）：时段、云量、有无影子、是否用于 HDR。 | `skybox[1]` | `+0x098` | 0 … 805306416 |
| `sun_heading` | 小数 | 太阳的方位，单位度。 | `skybox[2]` | `+0x09c` | 0, 152, 179, 180 |
| `sun_altitude` | 小数 | 太阳的高度角，单位度。 | `skybox[3]` | `+0x0a0` | 4 … 80 |
| `flare_strength` | 小数 | 镜头光晕的强度。 | `skybox[4]` | `+0x0a4` | 0 … 1.1 |
| `postfx` | 词 | `postfx.txt` 里的设置。 | `skybox[5]` | `+0x0a8` | `pfx_sunny` |
| `sun_color` | 小数 × 3 | 阳光的颜色：红、绿、蓝。 | `skybox[6]` | `+0x140` | 0 … 3.87097 |
| `hemi_color` | 小数 × 3 | 天空光的颜色，没有用到。 | `skybox[7]` | 不保存 | 0 |
| `ambient_color` | 小数 × 3 | 环境光的颜色。 | `skybox[8]` | `+0x150` | 0 … 0.403922 |
| `fog_start` | 小数 | 雾开始的距离，单位米。 | `skybox[9][0]` | `+0x160` | 50 … 900 |
| `fog_color` | 整数，32 位 | 雾的颜色 `0xAARRGGBB`。 | `skybox[9][1]` | `+0x164` | 4278191114 … 4288711775 |

<a id="notes"></a>
## 3 说明

- 模组有自己的 `Data/skyboxes.txt` 时用模组的，否则用游戏目录里的。
- 中间三个数（天空光）读进一个之后不再使用的位置。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 条数（`skybox`） | 读到最后 |
|---|---|---:|---|
| Viking Conquest（官方扩展） | 2.069 | 32 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 34 | 是 |
| Persistent Kingdoms | module_version 1300 | 72 | 是 |
| Persistent Kingdoms | PK.js | 72 | 是 |
| Mount & Blade: Warband | 1.174 | 14 | 是 |
