# 《骑马与砍杀：战团》1.174 反编译成果

[English](README.md) · **简体中文**

[在线三平台对照](https://fldicoahkiin.github.io/warband-decompiled/) · [下载完整压缩包](https://github.com/Fldicoahkiin/warband-decompiled/releases/download/1.174/warband-decompiled-1.174.zip)

本目录收录《骑马与砍杀：战团》1.174 在 Windows、macOS、Linux 三个平台上的主程序反编译结果。每个函数一个文件，按所属的类归档；三个平台采用相同的目录结构，便于逐一比对。

> **使用范围。** 代码的著作权属于 TaleWorlds Entertainment。本目录仅供本机研究，不得公开、转发或上传。详见[免责声明](DISCLAIMER.zh-CN.md)。

[1 文档](#documents) · [2 分析对象](#binaries) · [3 目录结构](#layout) · [4 方法](#method) · [5 阅读约定](#reading) · [6 功能索引](#index) · [7 函数数量](#coverage) · [8 阅读提示](#limits) · [9 相关工作](#related)

<a id="documents"></a>
## 1 文档

| 文档 | 内容 | 状态 |
|---|---|---|
| [DIFFERENCES.zh-CN.md](DIFFERENCES.zh-CN.md) | 三个平台的功能差异、原因与技术细节，共 16 节 | 已完成 |
| [OPERATIONS.zh-CN.md](OPERATIONS.zh-CN.md) | 1,043 个脚本操作的作用，以及在三个平台上的逐项对照 | 已完成 |
| [reference/](reference/README.zh-CN.md) | 参考手册：66 个主要的类与结构（1,424 个字段）、游戏文件格式、设置项、触发器、引擎调用的脚本、联机消息、数值表 | 已完成；含义未能确定的字段标为“未知”或“推断” |
| [按类查函数](reference/functions/README.zh-CN.md) | 234 个类的 2,919 个函数：参数、三个平台的地址与大小、代码链接 | 已完成 |
| [DISCLAIMER.zh-CN.md](DISCLAIMER.zh-CN.md) | 权利归属、使用限制与免责条款 | 已完成 |
| [from-1.011/](from-1.011/README.zh-CN.md) | 从《骑马与砍杀》1.011 到战团 1.174 的变化，七个专题：脚本操作、触发器与脚本、战斗、战役、数据结构、文件格式、引擎 | 已完成 |
| [compare/index.html](compare/index.html) | 同一函数的三平台并排对照，双击打开 | 已完成 |

<a id="binaries"></a>
## 2 分析对象

| | Windows | macOS | Linux |
|---|---|---|---|
| 文件 | `mb_warband.exe` | `Mount and Blade` | `mb_warband_linux` |
| 格式 | PE32 | Mach-O | ELF |
| 架构 | x86，32 位 | x86-64，64 位 | x86-64，64 位 |
| 大小（字节） | 5,362,688 | 22,170,148 | 27,986,216 |
| 构建工具 | 微软链接器 9.0 | Xcode 9.4.1，SDK 10.13 | GCC 5.4.0 |
| 最低系统 | — | macOS 10.9 | — |
| 函数名 | 已移除 | 已移除 | 保留，12,897 个 |
| SHA-256（前 16 位） | `ff4a28c51bed49fe` | `890af55036a0526f` | `ed567634aa6d1ed2` |

各平台另有单独的文档，说明所用的系统库、文件位置与限制：[Windows](windows/README.zh-CN.md)、[macOS](mac/README.zh-CN.md)、[Linux](linux/README.zh-CN.md)。

三份程序均取自正版 Steam 安装，未经修改。Windows 程序的链接时间为 2018-09-11。

<a id="layout"></a>
## 3 目录结构

```
decompiled/
├── linux/              Linux 版，带有原始函数名，建议以此为主
├── mac/                macOS 版
├── windows/            Windows 版
└── compare/            三平台对照页
```

各平台目录的内部结构相同：

| 路径 | 内容 |
|---|---|
| `game/<类>/` | 游戏逻辑。例如 `Agent` 为战场上的人与马，`Mission` 为一场战斗，`Party` 为大地图上的部队 |
| `game/_functions/` | 不属于任何类的游戏函数 |
| `engine/<类>/` | 引擎层：渲染、模型、动画、声音、界面控件。类名以 `rgl` 开头 |
| `third_party/` | 第三方库：Havok 物理、贴图解析、网络底层等 |
| `unnamed/` | 名称未知的函数，以地址命名 |
| `startup/` | 程序启动时运行一次的函数，向内存中的表格与全局变量填入初始数据 |
| `functions.csv` | 函数总表：名称、地址、大小、文件路径。可用 Excel 打开检索 |

同一个类中有多个同名函数（重载）时，从第二个起在文件名后加序号，如 `update_order_input.2.c`。

<a id="method"></a>
## 4 方法

1. **反编译。** 使用 Ghidra 12.2 自动分析，再逐个函数导出为 C 语言形式的伪代码。
2. **名称。** Linux 程序的动态符号表保留了函数名，直接采用。macOS 与 Windows 程序不含函数名，通过与 Linux 版配对得到：依据包括独有的字符串、浮点常数、全局变量、虚函数表的次序、脚本操作表的入口、调用关系以及代码结构。
3. **可信度。** 由配对得到的名称在 `functions.csv` 中注明依据与把握程度：`certain` 表示至少有两条独立依据，`likely` 表示只有一条。把 macOS 与 Windows 直接配对，再与经 Linux 版得到的结果比较，2,072 对中有 1,895 对一致。逐个比较脚本操作时发现过 4 个配错的 `certain`，均已更正；其余名称中仍可能有个别错误，使用时请结合代码判断。无法配对的函数保留在 `unnamed/`，不作猜测。

<a id="reading"></a>
## 5 阅读约定

每个文件的第一行标明函数名、平台与地址，其余为反编译工具的原始输出，未作修改或添加注释。它是由机器码还原的伪代码，并非 TaleWorlds 的源代码。

函数大小、它调用的函数、调用它的函数以及名称的依据见各平台的 `functions.csv`，沿调用关系可以追踪整条调用链。

| 可以采信 | 已经丢失 |
|---|---|
| 运算、先后次序、分支条件、常数、函数调用 | 变量名、注释、数据结构的定义 |

常见写法：

| 写法 | 含义 |
|---|---|
| `param_1`、`iVar2`、`uVar3` | 工具自动编号的参数与变量 |
| `*(float *)(this + 0x1c4)` | 当前对象中偏移 `0x1c4` 处的单精度小数，即某个成员变量 |
| `DAT_01234567` | 固定地址上的数据：全局变量，或 16 字节的向量常数。单个的常数直接写成数值 |
| `undefined4`、`undefined8` | 类型未能确定的 4 字节、8 字节数据 |
| `Could not recover jumptable` 与 `Treating indirect jump as call` | 函数以跳转到另一个函数结束（尾调用），内容完整，不表示缺失 |

<a id="index"></a>
## 6 功能索引

以下路径相对于 `linux/`。

| 功能 | 入口 |
|---|---|
| 攻击强度 | [game/Mission/compute_blow_magnitude.c](linux/game/Mission/compute_blow_magnitude.c) |
| 护甲与最终伤害 | [game/Agent/compute_blow_damage.c](linux/game/Agent/compute_blow_damage.c) |
| 移动速度 | [game/Agent/get_ideal_speed_human.c](linux/game/Agent/get_ideal_speed_human.c) |
| 武器速度 | [game/Agent/get_weapon_speed.c](linux/game/Agent/get_weapon_speed.c) |
| 骑枪冲刺 | [game/Agent/handle_couched_lance_readiness.c](linux/game/Agent/handle_couched_lance_readiness.c) |
| AI 的移动与行为 | [game/Agent/do_ai_movement.c](linux/game/Agent/do_ai_movement.c)、[game/Agent/do_ai_simple_behavior.c](linux/game/Agent/do_ai_simple_behavior.c) |
| 战场镜头 | [game/Tactical_window/update_camera.c](linux/game/Tactical_window/update_camera.c) |
| 大地图镜头 | [game/Map_window/update_map_camera.c](linux/game/Map_window/update_map_camera.c) |
| 行军速度 | [game/_functions/compute_party_speed.c](linux/game/_functions/compute_party_speed.c) |
| 部队之间的自动战斗 | [game/Map_event/simulate_battle.c](linux/game/Map_event/simulate_battle.c) |
| 脚本操作，逐个 | [game/Operation/run/](linux/game/Operation/run/README.zh-CN.md) |
| 成就与 Steam | [game/Achievement_manager/](linux/game/Achievement_manager/)、[game/Steam_manager/](linux/game/Steam_manager/) |
| 地形生成 | [game/Terrain_generator/](linux/game/Terrain_generator/) |
| 联机 | [game/Server_network/](linux/game/Server_network/)、[game/Client_network/](linux/game/Client_network/) |
| OpenGL 渲染 | [engine/rglOpenGL_effect/](linux/engine/rglOpenGL_effect/)、[engine/rglRenderer/](linux/engine/rglRenderer/) |

<a id="coverage"></a>
## 7 函数数量

<!-- counts -->

| 平台 | `game` | `engine` | `third_party` | `unnamed` | `startup` | 合计 |
|---|---:|---:|---:|---:|---:|---:|
| Windows | 2,120 | 703 | 1,936 | 7,497 | 660 | 12,916 |
| macOS | 1,305 | 560 | 2,273 | 5,976 | 522 | 10,636 |
| Linux | 1,702 | 1,217 | 9,989 | 1,784 | 596 | 15,288 |

- `game`、`engine`、`third_party` 中的函数均有名称。Windows 与 macOS 的名称由配对得到，依据与把握程度见 `functions.csv`。
- Windows 与 macOS 的 `unnamed` 大部分是 Havok 等第三方库的内部函数。Linux 版中同类函数带有名称，列在 `third_party` 中，因此三个平台的分类数量不能直接比较。
- `startup` 中的函数没有名称，以地址命名。
- **覆盖范围。** 已覆盖 Linux 与 macOS 函数起点表中的全部记录（`.eh_frame` 15,282 条、`LC_FUNCTION_STARTS` 10,433 条），并对 Windows 程序的可执行代码区域做了覆盖检查：反编译经过的代码以外，只余跳转表等数据、编译器的填充，以及“不包含异常处理”一条所述的代码。这项检查针对函数是否收录，不保证每个函数的边界和每条语句都准确。
- **返回值与参数。** 反编译工具会略去它认为没有用处的计算，返回值判断有误时，得出结果的语句也会缺失。返回值按机器码核对过：调用者读取其结果的函数，以及每个出口都留有结果的函数，都指定了返回类型。只经由虚函数表调用的函数，以及一次返回多个数的函数，仍可能不完整。
- **不包含异常处理。** 出错时清理对象、捕获异常的代码不会出现在伪代码中，这是反编译工具的限制。它们位于函数末尾，Linux 版约占机器码的 1%。
- Linux 版有 17 个 Havok 函数超出反编译工具的能力，由整理机器码得到，写法与[逐个脚本操作](linux/game/Operation/run/README.zh-CN.md)相同；其余函数均为反编译工具的输出。macOS 版的 3 个与 Windows 版的 2 个函数在自动分析中失败，单独反编译后补入。
- macOS 版有 54 个很长的启动函数（3 万至 33 万字节）没有分支，整体反编译所需的内存随长度的平方增长。它们在函数调用之后分段反编译，再按原来的次序接起。其中 32 个也能整体反编译，两种结果的 92,753 条语句完全相同；其余的调用次数与机器码一致。

<!-- open -->

<a id="limits"></a>
## 8 阅读提示

- **脚本操作单独成篇。** 执行全部脚本操作的 `Operation::run` 长 170,570 字节，已拆分为 1,043 个操作，每个平台各一套，见 [game/Operation/run/](linux/game/Operation/run/README.zh-CN.md)。
- **代码写法不同，不等于功能不同。** Windows 版为 32 位，三个平台的编译器也各不相同，同一段源代码会得到不同的伪代码。功能差异见 [DIFFERENCES.zh-CN.md](DIFFERENCES.zh-CN.md)。
- **某个平台上找不到对应的函数，不等于缺少该功能。** 编译器会把较短的函数并入调用者。

<a id="related"></a>
## 9 相关工作

[mountandblade-decomp](https://github.com/NoahBPeterson/mountandblade-decomp) 是前一代游戏《骑马与砍杀》1.011 的反编译工程。其源代码可重新编译，变量与数据结构均已命名，可读性优于本目录。战团由该版本发展而来，遇到难以理解的函数时可先参考其同名实现；两者的数值与规则存在差异，以本目录为准。
