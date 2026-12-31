# 从《骑马与砍杀》1.011 到《战团》1.174

[English](README.md) · **简体中文**

这套文档说明《骑马与砍杀》1.011 与《骑马与砍杀：战团》1.174 之间的变化，包括脚本操作、规则、数据结构、文件格式和引擎。

1.011 是第一代游戏的最终版本，即玩家通常所说的 **1.0**。其内容取自 [mountandblade-decomp](https://github.com/NoahBPeterson/mountandblade-decomp)（GPL-2.0）重建的源代码，该项目与 TaleWorlds 无关。战团 1.174 的内容取自反编译的 Linux 版，见[总览](../README.zh-CN.md)。

> **使用范围。** 这些文档仅供私下研究，适用[免责声明](../DISCLAIMER.zh-CN.md)中的条件。

[1 文档](#documents) · [2 最重要的变化](#highlights) · [3 两个程序](#programs) · [4 方法](#method)

<a id="documents"></a>
## 1 文档

| 文档 | 内容 | 条目 |
|---|---|---|
| [脚本操作：1.011 与 1.174 对照](operations.zh-CN.md) | 全部脚本操作：编号变动、做法改变、参数增加、新增、不变 | 1146 |
| [触发器、引擎脚本、菜单与对话](triggers-and-scripts.zh-CN.md) | 触发器、引擎调用的脚本、菜单与对话 | 122 |
| [战斗](combat.zh-CN.md) | 伤害、格挡、射击、骑马、移动、镜头、AI、命令 | 203 |
| [战役](campaign.zh-CN.md) | 行军、部队之间的战斗、经验、战利品、买卖、规模 | 85 |
| [数据结构](structures.zh-CN.md) | 数据结构，逐个字段 | 688 |
| [文件格式](formats.zh-CN.md) | 模组文本、资源文件、存档、设置，以及模组移植 | 50 |
| [引擎](engine.zh-CN.md) | 渲染、动画、物理、声音、地形、上限 | 42 |

全部脚本操作另有表格：[operations.csv](operations.csv)。

<a id="highlights"></a>
## 2 最重要的变化

- **脚本。** 新增 452 个操作，没有去掉任何操作。三个编号换了含义（713、715、716），游戏按键自 8 号起重新编号，全局变量由 32 位改为 64 位。模组必须重新编译：[operations](operations.zh-CN.md#moved)。
- **部队规模。** 一支部队的兵种行数不再固定，部队界面可显示士兵、俘虏各 512 行，原为各 32 行。
- **场景。** 入口点由 64 个增至 128 个，每个入口点可以排入不同的访客。
- **指挥。** 由三个兵种类别改为九个兵团，各有队长和命令；命令由 14 种增至 27 种。
- **商品。** 商店按数量权重抽取物品并放入空栏位；1.011 随机抽取并会覆盖栏位。

<a id="programs"></a>
## 3 两个程序

未注明系统时均指 Windows 版。

| 内容 | 1.011 | 1.174 | 依据 |
|---|---|---|---|
| 链接日期 | 2008-11-04 | 2018-09-11 | 1.011：项目文档；1.174：`mb_warband.exe` 的文件头 |
| 编译器 | Visual C++ .NET 2003（编译器 13.10，链接器 7.10） | Visual C++ 2008（链接器 9.0）。Linux：GCC 5.4.0；macOS：Xcode 9.4.1 | 项目文档；[DIFFERENCES](../DIFFERENCES.zh-CN.md#program) |
| 支持的系统 | Windows，32 位 | Windows 32 位；macOS、Linux 64 位 | 文件头 |
| 程序文件大小 | 未知 | 5,362,688 字节 | 文件 |
| 机器码大小 | 1,340,792 字节 | 3,918,701 字节，其中约 40% 为 Havok | 项目文档（[warband_carryover.md](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/docs/warband_carryover.md)）；文件头 |
| 游戏函数 | 3,342 | Linux 版有名称的函数 12,897 个，含第三方库 | [STATUS.md](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/docs/STATUS.md)；符号表 |
| 脚本操作 | 591 | 1,043 | [operations](operations.zh-CN.md) |
| 防拷贝 | Steam 的程序外壳，另有 2004 年授权库的残留 | 程序文件无外壳 | 项目文档；文件分段 |
| 渲染 | Direct3D 9, `d3dx9_31` | Direct3D 9、`d3dx9_42`。macOS、Linux：OpenGL | 导入表 |
| 物理 | Newton Game Dynamics 1.x | Havok 6.6.0。macOS、Linux：Havok 2014.2 | 导入表；`mb_warband.exe` 中的版本字符串 `Havok-6.6.0-r1`；Linux 程序中的路径 |
| 声音 | FMOD 3 | FMOD Ex（Linux 为 4.44.59） | 导入表 |
| 键盘与鼠标 | DirectInput 8 | DirectInput 8。macOS、Linux：SDL 2 | 导入表 |
| 手柄 | 无 | XInput 1.3，仅 Windows | 导入表 |
| 网络 | Winsock，只用于查询最新版本号 | Winsock、WinINet、WinHTTP：联机、服务器列表、脚本访问网址 | 导入表；1.011 [http_client.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/config/http_client.cpp) |
| Steam | 游戏本身未使用 | `steam_api`：成就、玩家认证、创意工坊 | 导入表 |
| 启动窗口 | SkinMagic | SkinMagic。macOS、Linux：Qt | 导入表 |
| XML 文件 | TinyXML | 没有变 | 函数名 |

<a id="method"></a>
## 4 方法

- **以代码为准，不以名称为准。** 只有两边都读过，才写明“变了”或“没有变”。只比较了名称的标明“仅凭名称”。
- **没有变的规则也列出。** 因此，未列出的规则表示没有核对，而不是没有变化。
- **不记编译器造成的差异**，例如指令次序、32 位与 64 位的布局不同。
- **把握程度。** “确定”：两边代码中都清楚可见。“较有把握”：由代码的用法推断。“仅凭名称”：只看过名称。“未知”：没有弄清。
- **地址。** 1.011 的地址是原 Windows 程序中的地址，由该项目的源代码注明；指向该源代码的链接固定在 2026-12-30 的提交 [`1e6227a`](https://github.com/NoahBPeterson/mountandblade-decomp/tree/1e6227aae005b10efcdec2bd506e325608c1c583)。1.174 的地址属于 Linux 版，对应的函数在 [`decompiled/linux`](../linux/README.zh-CN.md) 中。
- **1.011 源代码的准确程度。** 据该项目自己的报告，90% 的函数编译后与原程序逐字节相同，另有 5% 经测试行为一致，其余部分尚未证明。
- **实测。** 1.174 的伤害、移动、行军和时间等规则，已与游戏运行时记录的数值核对，相应之处另有说明。
