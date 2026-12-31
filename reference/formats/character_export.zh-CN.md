# 导出的角色：`<名字>.txt`

[English](character_export.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

角色界面可以把主角写成文本文件，再在同一局或另一局战役里读入。这个文件允许手工修改。

[1 函数](#functions) · [2 格式](#format) · [3 平台差别](#differences-between-the-platforms)

<a id="functions"></a>
## 1 函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Stats_window::check(float)`](../../linux/game/Stats_window/check.c) | `0xf36dc0` | `0x10096a98a` | `0x5b89d0` | 写出文件，并开始读入。 |
| [`Game::import_character(rglIni_file&)`](../../linux/game/Game/import_character.c) | `0xeec3c0` | `0x10096c1a2` | `0x583910` | 把数值交给角色。 |
| [`FUN_00edce80`](../../linux/unnamed/FUN_00edce80.c) | `0xedce80` | `0x10096be3c` | `0x583ee0` | 生成文件名。 |

<a id="format"></a>
## 2 格式

读法与 [`.ini` 文件](text_files.zh-CN.md#ini)相同：每行一个 `名字 = 值`，次序不限。没有写的项保持不变。

| 名字 | 值 | 内存位置 |
|---|---|---|
| `charfile_version` | 1。只写出，读入时不用。 | — |
| `name` | 角色的名字，空格写成下划线。 | `Troop+0x008` |
| `xp` | 经验，等级由它算出。不超过最高等级所需的经验。 | `Troop+0x2d4` |
| `money` | 第纳尔。 | `Troop+0x5f0` |
| `attribute_points` | 可用的属性点。 | `Troop+0x2e0` |
| `skill_points` | 可用的技能点。 | `Troop+0x2dc` |
| `weapon_points` | 可用的武器点。 | `Troop+0x2e4` |
| `strength`, `agility`, `intelligence`, `charisma` | 四项属性，不设上限。 | `Troop+0x290` |
| 技能的名字 | 0 到 10。名字取自 `skills.txt`，小写，空格写成下划线。 | `Troop+0x2a0` |
| `one_handed_weapons`, `two_handed_weapons`, `polearms`, `archery`, `crossbows`, `throwing`, `firearms` | 武器熟练度，0 到 699。 | `Troop+0x2b8` |
| `face_key_1`, `face_key_2` | 面部代码的前两个数，十六进制。 | `Troop+0x600` |

<a id="differences-between-the-platforms"></a>
## 3 平台差别

三个版本都用 `%I64x` 写面部代码，只有 Windows 的 C 语言库认识这种写法。Linux 的库把它当成补足到 64 位宽的 32 位数，每个数的高一半丢失，读回来的脸与原来不同。macOS 上的结果没有实测。
