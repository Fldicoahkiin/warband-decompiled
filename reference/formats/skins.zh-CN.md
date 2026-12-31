# 外形：`skins.txt`

[English](skins.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

男人、女人和其他种族的外形：模型、捏脸的滑块、头发、胡子、脸部贴图、嗓音和骨骼。

| 项目 | 内容 |
|---|---|
| 来源文件 | `module_skins.py` |
| 由谁写出 | `process_skins.py` |
| 用真实文件核对 | 13 个模组和版本的 13 份文件，读到最后一个词 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | 打开文件，读标记行和数量。 |
| [`Face_instance::read(rglIO_Stream&)`](../../linux/game/Face_instance/read.c) | `0xf508e0` | — | `0x5dd4a0` | 读一种外形。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。“实际取值”是核对过的文件里的最小值和最大值，或一个例子。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `magic` | `skins_file` | 文件标记，不比较。 | 固定文字 |  | `skins_file` |
| `version_word` | `version` | 单词 `version`。 | 固定文字 |  | `version` |
| `version` | 整数 | 格式版本，没有用到。 | `1` |  | 1 |
| `num_skins` | 整数 | 外形的个数。兵种标志里只容得下 16 种。 | `len(skins)` | `face_gen+0x30` | 2, 4, 8, 11, 12, 16 |
| `skin` | [记录](#skin)<br>× `num_skins` | 一种外形。 |  | `face_gen+0x18` （变长数组），每条 0x478 字节 |  |

<a id="skin"></a>
### 一条 `skin`

一种外形。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `name` | 词 | 名字。 | `skin[0]` | `Face_instance+0x000` | `man` |
| `flags` | 整数，32 位 | [外形标志](../tables/skin_flags.zh-CN.md)（`skf_use_morph_key_…`）：这种外形穿护甲时使用模型里的哪个变形。 | `skin[1]` | `Face_instance+0x098` | 0, 1, 2, 3 |
| `body_mesh` | 词 | 裸露身体的模型。 | `skin[2]` | `Face_instance+0x0a0` （指针） | `man_body` |
| `calf_mesh` | 词 | 左小腿的模型。 | `skin[3]` | `Face_instance+0x0b8`，右边的在 `+0x0c0` | `man_calf_l` |
| `hand_mesh` | 词 | 左手的模型。 | `skin[4]` | `Face_instance+0x0a8`，右边的在 `+0x0b0` | `m_handL` |
| `head_mesh` | 词 | 头部的模型。找不到时报 `Unable to find face mesh: %s`。 | `skin[5]` | `Face_instance+0x0c8`，指针在 `+0x160` | `male_head` |
| `num_face_keys` | 整数 | 捏脸滑块的个数。 | `len(skin[6])` | `Face_instance+0x168` | 0, 4, 18, 28, 29, 31 |
| `face_key` | [记录](#skin-face-key)<br>× `num_face_keys` | 一个滑块。 |  | 每条 0x148 字节 |  |
| `num_hair_meshes` | 整数 | 发型的个数。程序保存前 64 个的模型。 | `len(skin[7])` | `Face_instance+0x3e8` | 0 … 25 |
| `hair_mesh` | 词<br>× `num_hair_meshes` | 发型的模型。 | `skin[7]` |  | `man_hair_s` |
| `num_beard_meshes` | 整数 | 胡子的个数。 | `len(skin[8])` | `Face_instance+0x1e0` | 0 … 31 |
| `beard_mesh` | 词<br>× `num_beard_meshes` | 胡子的模型。 | `skin[8]` | `Face_instance+0x178`，每条 0xb0 字节 | `beard_e` |
| `num_hair_materials` | 整数 | 头发材质的个数。 | `len(skin[9])` | `Face_instance+0x3f0` | 1, 5 |
| `hair_material` | 词<br>× `num_hair_materials` | 头发材质的名字。 | `skin[9]` | `Face_instance+0x3f8` （变长数组） | `hair_blonde` |
| `num_beard_materials` | 整数 | 胡子材质的个数。 | `len(skin[10])` | `Face_instance+0x3f4` | 0, 1, 5 |
| `beard_material` | 词<br>× `num_beard_materials` | 胡子材质的名字。 | `skin[10]` | `Face_instance+0x410` （变长数组） | `beard_blonde` |
| `num_face_textures` | 整数 | 脸部贴图的个数。 | `len(skin[11])` | `Face_instance+0x3ec` | 1 … 23 |
| `face_texture` | [记录](#skin-face-texture)<br>× `num_face_textures` | 一张脸。 |  | `Face_instance+0x428` （变长数组），每条 0x150 字节 |  |
| `num_voices` | 整数 | 嗓音的条数。 | `len(skin[12])` |  | 0, 3, 4, 6, 7 |
| `voice` | [记录](#skin-voice)<br>× `num_voices` | 一条嗓音。 |  | `Face_instance+0x440`，每条 4 字节，可放 8 个 |  |
| `skeleton` | 词 | 骨骼的名字。 | `skin[13]` | `Face_instance+0x460` （指针） | `skel_human` |
| `scale` | 小数 | 身体的大小。 | `skin[14]` | `Face_instance+0x468` | 0.6 … 1.3 |
| `blood_particles_1` | 整数 | 喷出的血的粒子系统，0 为默认。 | `skin[15], or 0` | `Face_instance+0x46c` | 0, 2, 4, 70, 74 |
| `blood_particles_2` | 整数 | 第二个血的粒子系统，0 为默认。 | `skin[16], or 0` | `Face_instance+0x470` | 0, 1, 3, 5, 70, 74 |
| `num_constraints` | 整数 | 滑块之间的约束条数。 | `len(skin[17])` | `Face_instance+0x1c8` （变长数组） | 0, 5, 8 |
| `constraint` | [记录](#skin-constraint)<br>× `num_constraints` | 一条约束：各项“权重 × 滑块值”之和与一个数比较。 |  | 每条 0x204 字节 |  |

<a id="skin-face-key"></a>
### 一条 `face_key`

一个滑块。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `key_id` | 词 | 带前缀 `skinkey_` 的标识，也是 `skins.csv` 里的键。 | `"skinkey_" + face_key[4]` | `+0x098` | `skinkey_chin_size` |
| `frame` | 整数 | 头部模型的顶点动画里，保存这个形状的那一刻。 | `face_key[0]` | `+0x130` | 0 … 320 |
| `key_flags` | 整数，32 位 | 模块系统里总是 0。 | `face_key[1]` | `+0x13c` | 0 |
| `minimum` | 小数 | 滑块在最左时这个形状的强度。 | `face_key[2]` | `+0x134` | -1.9 … 1.9 |
| `maximum` | 小数 | 滑块在最右时的强度。 | `face_key[3]` | `+0x138` | -1.9 … 3.4 |
| `key_name` | 词 | 滑块旁边显示的名字。 | `face_key[4]` | `+0x000` | `Chin_Size` |

<a id="skin-face-texture"></a>
### 一条 `face_texture`

一张脸。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `material` | 词 | 材质的名字。 | `tex[0]` | `Face_texture+0x000` | `manface_young_2` |
| `color` | 整数，32 位 | 皮肤颜色 `0xAARRGGBB`，用在身体、手和小腿上。开启 HDR 时各分量先平方。 | `tex[1]` | `Face_texture+0x0a8` | 3496959 … 4294967295 |
| `num_hair_choices` | 整数 | 与这张脸搭配的头发材质个数。 | `len(tex[2])` |  | 0, 1 |
| `num_hair_colors` | 整数 | 与这张脸搭配的发色个数，大于 1 时才保存。 | `len(tex[3])` | `Face_texture+0x148` | 0 … 6 |
| `hair_choice` | 词<br>× `num_hair_choices` | 上面某个头发材质的名字。 | `tex[2]` | `Face_texture+0x0b0` （整数的变长数组） | `hair_blonde` |
| `hair_color` | 整数，32 位<br>× `num_hair_colors` | 发色 `0xAARRGGBB`。 | `tex[3]` | `Face_texture+0x0c8`，每条 16 字节，可放 8 个 | 4278650892 … 68451502092 |

<a id="skin-voice"></a>
### 一条 `voice`

一条嗓音。

| 字段 | 类型 | 含义 | 模块系统 | 实际取值 |
|---|---|---|---|---|
| `voice_type` | 整数 | [场合](../tables/skin_flags.zh-CN.md#voices)，0（死亡）到 7（被击晕）。 | `voice_rec[0]` | 0 … 7 |
| `voice_sound` | 词 | 声音的标识，带前缀 `snd_`。 | `voice_rec[1]` | `snd_man_die` |

<a id="skin-constraint"></a>
### 一条 `constraint`

一条约束：各项“权重 × 滑块值”之和与一个数比较。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `value` | 小数 | 用来比较的数。 | `constraint[0]` | `Face_key_constraint+0x200` | -1 … 2.7 |
| `comparison` | 整数 | `1`：和必须更大。`-1`：和必须更小。 | `constraint[1]` | `Face_key_constraint+0x1fc` | -1, 1 |
| `num_terms` | 整数 | 项数。 | `len(constraint) - 2` | `Face_key_constraint+0x000` | 2, 4 |
| `term` | [记录](#skin-constraint-term)<br>× `num_terms` | 一项。 |  | `Face_key_constraint+0x004`，每条 8 字节 |  |

<a id="skin-constraint-term"></a>
### 一条 `term`

一项。

| 字段 | 类型 | 含义 | 模块系统 | 内存位置 | 实际取值 |
|---|---|---|---|---|---|
| `weight` | 小数 | 权重。 | `constraint[i][0]` | `+0x00` | -1, 1 |
| `control` | 整数 | 滑块的编号。 | `constraint[i][1]` | `+0x04` | 0 … 26 |

<a id="notes"></a>
## 3 说明

- 小腿和手的字段写的是左边的模型。程序把最后一个字母换掉来找右边的：`l` 换成 `r`，`L` 换成 `R`。
- 编号大于 7 的嗓音会读入但忽略。一条约束最多保存 63 项，多出的会写在第一项的位置上。
- 每个脸部材质还会按名字后面加 `.LOD` 查找一个，用于远处的脸。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 格式版本 | 条数（`skin`） | 读到最后 |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 2 | 是 |
| Viking Conquest（官方扩展） | 2.069 | 1 | 11 | 是 |
| Napoleonic Wars（官方扩展） | 1.210 | 1 | 2 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 1 | 8 | 是 |
| Persistent Kingdoms | module_version 1300 | 1 | 2 | 是 |
| Persistent Kingdoms | PK.js | 1 | 2 | 是 |
| Gekokujo | — | 1 | 2 | 是 |
| The Last Days of the Third Age | — | 1 | 16 | 是 |
| Star Wars Conquest | 0.9.4 | 1 | 16 | 是 |
| 1866: A Mount & Blade Western | — | 1 | 12 | 是 |
| Undead Calradia | — | 1 | 4 | 是 |
| CN Re-Translated Based on 1175MOD by AntiN0m1（创意工坊） | — | 1 | 2 | 是 |
| Achievement grab（创意工坊） | — | 1 | 2 | 是 |
