# 脚本操作：1.011 与 1.174 对照

[English](operations.md) · **简体中文** · [目录](README.zh-CN.md)

本文逐个比较《骑马与砍杀》1.011 与《战团》1.174 的脚本操作。全部条目另见 [operations.csv](operations.csv)，可用 Excel 打开。

[1 概要](#summary) · [2 阅读说明](#reading) · [3 编号相同，操作不同](#moved) · [4 数值与流程控制](#flow) · [5 做法变了](#changed) · [6 参数或取值增加](#extended) · [7 上限](#limits) · [8 能识别但没有预期效果](#works) · [9 游戏按键](#keys) · [10 命令](#orders) · [11 官方头文件未收录的操作](#names) · [12 1.174 新增](#added) · [13 没有变](#unchanged) · [14 尚未核对](#unchecked)

<a id="summary"></a>
## 1 概要

| 类别 | 数量 |
|---|---|
| 1.011 处理的操作（不含流程控制） | 591 |
| 1.174 处理的操作（不含流程控制） | 1043 |
| 两代都有：没有变 | 454 |
| 两代都有：编号相同，操作不同 | 3 |
| 两代都有：做法变了 | 83 |
| 两代都有：参数或取值增加 | 19 |
| 两代都有：上限改变 | 29 |
| 两代都有：只在 1.174 中有效 | 1 |
| 两代都有：效果与名称不符 | 2 |
| 1.174 新增 | 452 |
| 去掉的 | 0 |

- **没有去掉任何操作。** 1.011 处理的每个编号在 1.174 中仍然有效。
- **三个编号换了操作**：713、715、716。为 1.011 编译的模组若不重新编译，在战团中会调用错误的操作，见[第 3 节](#moved)。
- **游戏按键自 8 号起重新编号**，见[第 9 节](#keys)。
- 做法变化最大的是：入口点的访客、部队的行、兵团与命令、商品生成，以及由脚本打开的界面。

<a id="reading"></a>
## 2 阅读说明

**材料。** 1.011 取自 [mountandblade-decomp](https://github.com/NoahBPeterson/mountandblade-decomp) 重建的源代码，文件为 [operation_execute.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp)。1.174 取自 Linux 版的机器码：执行操作的是一个 157 kB 的函数，反编译工具无法完成，因此逐个操作由反汇编读出。

**依据。** 每行链接到该源文件中的行（如 `L2552`）和操作在 Linux 程序中的地址（如 `0x1042a94`），并标明以下两种情况之一：

- `已读`：操作本身，以及决定其结果的函数都已读过；两代都有的操作，两边都已读过。
- `读到入口`：操作本身已读过，但它把工作交给另一个函数，而该函数只比较了名称和参数。该函数内部若有差异，此处看不出来。这些函数列于[第 14 节](#unchecked)。

**参数**引自官方模块系统 1.171 的 `header_operations.py`。`—` 表示头文件没有列出。

**平台。** 1.174 的行为取自 Linux 版。58、370 至 372、477 号操作在 Windows、macOS、Linux 上不同，见 [DIFFERENCES](../DIFFERENCES.zh-CN.md#operations)。

<a id="moved"></a>
## 3 编号相同，操作不同

为加入两个新操作，三个操作的编号各后移一位：

| 操作 | 1.011 | 1.174 |
|---|---|---|
| `position_is_behind_position` | 713 | 714 |
| `position_transform_position_to_parent` | 715 | 716 |
| `position_transform_position_to_local` | 716 | 717 |

编译后的模组只包含编号。1.011 的模组必须用战团模块系统的头文件重新编译；否则 713 和 715 会把一个距离值写入第一个参数，716 则按相反的方向换算。

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-713"></a>713 | `get_sq_distance_between_positions_in_meters` | `position_is_behind_position`：条件操作，第一个位置在第二个位置背后时为真。 | `get_sq_distance_between_positions_in_meters`：把距离的平方（平方米）写入第一个参数。原操作改为 714 号。 | 已读 · [L2575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2575) `0x104d158` |
| <a id="op-715"></a>715 | `get_sq_distance_between_position_heights` | `position_transform_position_to_parent`：局部位置换算为世界位置。 | `get_sq_distance_between_position_heights`：写入高度差的平方，单位为平方米 × 100。原操作改为 716 号。 | 已读 · [L2582](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2582) `0x104c380` |
| <a id="op-716"></a>716 | `position_transform_position_to_parent` | `position_transform_position_to_local`：世界位置换算为局部位置。 | `position_transform_position_to_parent`，**方向正好相反**。原操作改为 717 号。 | 已读 · [L2586](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2586) `0x104c2e0` |

<a id="flow"></a>
## 4 数值与流程控制

| 内容 | 1.011 | 1.174 | 依据 | 把握 |
|---|---|---|---|---|
| 全局变量 | **32 位。** 只保存和读取数值的低半部分 | 64 位 | 1.011 `0x493db0`, `0x48d690`; 1.174 `0x1029dc0`, `0x1029ea0` | 确定 |
| 寄存器、局部变量、槽位 | 64 位 | 没有变 | 1.011 `0x49d500`, `0x49d650`; 1.174 `0x1029dc0`, `0x1029ea0` | 确定 |
| 各类寄存器的数量（数值、位置、字符串） | 128 | 没有变 | 1.011 `0x49cd00`; 1.174 `0x1029b40` | 确定 |
| 每段脚本的局部变量 | 128 | 没有变 | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | 确定 |
| 读取不存在的寄存器或变量 | 报告脚本错误，值为 0 | 全局变量：值为 0，不报错。寄存器和局部变量不作检查 | 1.011 `0x49d650`; 1.174 `0x1029ea0` | 确定 |
| 脚本相互调用的深度 | 256 层 | 没有变 | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | 确定 |
| `try` 的嵌套 | 128 层 | 没有变 | 1.011 `0x49f7c0`; 1.174 `0x1054aa0` | 确定 |
| `try_for_range` 的上限 | 每一轮重新读取 | 没有变 | 1.011 `0x49d7f0`; 1.174 `0x102a690` | 确定 |
| `try_for_range` 的循环变量 | 按 32 位计数 | 没有变 | 1.011 `0x49f7c0`; 1.174 `0x102a820` | 确定 |
| 以失败的条件结束的脚本 | `call_script` 随之失败，调用者中止 | 没有变 | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | 确定 |
| `val_min`、`val_max`、`val_clamp` | 按 32 位比较 | 没有变 | 1.011 [operation_execute.cpp:5498](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5498); 1.174 `0x103eb95` | 确定 |
| 逐步执行脚本 | 内置调试器：在某行停下、单步、继续 | 相关设置仍在，但解释器不再处理 | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | 确定 |

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-12"></a>12 | `try_for_agents` | 遍历场上全部单位。 | 增加两个可选参数：位置寄存器和半径（定点数）。两者都给出时，只遍历该半径内的单位。位置寄存器 0 视为未给出。 | 已读 · `0x1054aa0` |

<a id="changed"></a>
## 5 做法变了

依赖旧做法的脚本需要修改。

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-70"></a>70 | `key_is_down` | 按键按住时为真。 | 相同；但脚本控制台打开期间一律为假。 | 已读 · [L2142](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2142) `0x1042460` |
| <a id="op-71"></a>71 | `key_clicked` | 按键按下的那一帧为真。 | 相同；但脚本控制台打开期间一律为假。 | 已读 · [L2146](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2146) `0x1042520` |
| <a id="op-72"></a>72 | `game_key_is_down` | 共 37 个游戏按键，编号 0 至 36。 | 共 52 个游戏按键，编号 0 至 51。**自编号 8 起所指的按键已经不同**，见[游戏按键](#keys)。脚本控制台打开期间一律为假。 | 已读 · [L2150](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2150) `0x1042190` |
| <a id="op-73"></a>73 | `game_key_clicked` | 共 37 个游戏按键，编号 0 至 36。 | 共 52 个游戏按键，编号 0 至 51。**自编号 8 起所指的按键已经不同**，见[游戏按键](#keys)。脚本控制台打开期间一律为假。 | 已读 · [L2154](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2154) `0x10420f8` |
| <a id="op-101"></a>101 | `hero_can_join` | 主队（0）：同伴上限尚有空位，且同伴行数少于 32 时成功。其他部队：同伴行数少于 32 时成功。 | 主队：只看同伴上限。其他部队：一律成功。 | 已读 · [L2183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2183) `0x1041e91` |
| <a id="op-102"></a>102 | `hero_can_join_as_prisoner` | 主队（0）：俘虏上限尚有空位，且俘虏行数少于 32 时成功。其他部队：俘虏行数少于 32 时成功。 | 主队：只看俘虏上限。其他部队：一律成功。 | 已读 · [L2202](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2202) `0x1041de8` |
| <a id="op-103"></a>103 | `party_can_join` | 除人数上限外，还检查接收方是否有空行（同伴 32 行、俘虏 32 行）容纳它尚未拥有的兵种。 | 只检查人数上限。 | 已读 · [L2220](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2220) `0x1041db0` |
| <a id="op-104"></a>104 | `party_can_join_as_prisoner` | 除人数上限外，还检查接收方是否有空行（同伴 32 行、俘虏 32 行）容纳它尚未拥有的兵种。 | 只检查人数上限。 | 已读 · [L2226](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2226) `0x1041d72` |
| <a id="op-105"></a>105 | `troops_can_join` | 同伴上限容得下该人数，且 32 个同伴行至少空一行时成功。 | 只看同伴上限。 | 已读 · [L2232](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2232) `0x1041cd0` |
| <a id="op-106"></a>106 | `troops_can_join_as_prisoner` | 俘虏上限容得下该人数，且 32 个俘虏行至少空一行时成功。 | 只看俘虏上限。 | 已读 · [L2246](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2246) `0x1041c38` |
| <a id="op-107"></a>107 | `party_can_join_party` | 除人数上限外，还检查接收方是否有空行（同伴 32 行、俘虏 32 行）容纳它尚未拥有的兵种。 | 只检查人数上限。 | 已读 · [L2260](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2260) `0x1041be0` |
| <a id="op-504"></a>504 | `party_template_set_slot` | 槽位号必须小于**部队模板的数量**，超过的写入被忽略且不报错。读取（524、544、564）没有这一限制。 | 槽位号 0 至 1,048,575，与其他各类槽位一致。 | 已读 · [L2377](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2377) `0x1049fa0` |
| <a id="op-900"></a>900 | `start_presentation` | 只记住一个待打开的界面。一段脚本要求多个时，只打开最后一个。 | 把界面放入一个栈。最后要求的界面先打开，其余的留在栈中，随后依次打开。 | 已读 · [L2720](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2720) `0x1048e70` |
| <a id="op-920"></a>920 | `overlay_set_text` | 不检查控件编号是否存在。 | 控件编号不存在时报告脚本错误，并忽略该操作。 | 读到入口 · [L2773](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2773) `0x1048360` |
| <a id="op-921"></a>921 | `overlay_set_color` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2777](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2777) `0x1048320` |
| <a id="op-922"></a>922 | `overlay_set_alpha` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2781](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2781) `0x10482e0` |
| <a id="op-923"></a>923 | `overlay_set_hilight_color` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2785](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2785) `0x10482a0` |
| <a id="op-924"></a>924 | `overlay_set_hilight_alpha` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2789](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2789) `0x1048260` |
| <a id="op-925"></a>925 | `overlay_set_size` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2793](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2793) `0x1048200` |
| <a id="op-926"></a>926 | `overlay_set_position` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2797](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2797) `0x10481a0` |
| <a id="op-927"></a>927 | `overlay_set_val` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2801](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2801) `0x1048158` |
| <a id="op-928"></a>928 | `overlay_set_boundaries` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2805](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2805) `0x1048110` |
| <a id="op-929"></a>929 | `overlay_set_area_size` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2809](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2809) `0x1048028` |
| <a id="op-930"></a>930 | `overlay_set_mesh_rotation` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2814](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2814) `0x10493f0` |
| <a id="op-931"></a>931 | `overlay_add_item` | 同 [920](#op-920) | 同 [920](#op-920) | 读到入口 · [L2818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2818) `0x1049320` |
| <a id="op-932"></a>932 | `overlay_animate_to_color` | 同 [920](#op-920) | 同 [920](#op-920) | 已读 · [L2822](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2822) `0x1049270` |
| <a id="op-933"></a>933 | `overlay_animate_to_alpha` | 同 [920](#op-920) | 同 [920](#op-920) | 已读 · [L2827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2827) `0x10491c0` |
| <a id="op-934"></a>934 | `overlay_animate_to_highlight_color` | 同 [920](#op-920) | 同 [920](#op-920) | 已读 · [L2831](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2831) `0x1049110` |
| <a id="op-935"></a>935 | `overlay_animate_to_highlight_alpha` | 同 [920](#op-920) | 同 [920](#op-920) | 已读 · [L2835](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2835) `0x1049060` |
| <a id="op-936"></a>936 | `overlay_animate_to_size` | 同 [920](#op-920) | 同 [920](#op-920) | 已读 · [L2839](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2839) `0x1048f90` |
| <a id="op-937"></a>937 | `overlay_animate_to_position` | 同 [920](#op-920) | 同 [920](#op-920) | 已读 · [L2843](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2843) `0x1048ec0` |
| <a id="op-1263"></a>1263 | `set_visitor` | 入口点 0 至 63。每个入口点只存一个兵种，**再次调用会取代前一次**。 | 入口点 0 至 127。每个入口点存一个队列，**每次调用再增加一名访客**。-1 清空队列。 | 已读 · [L3317](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3317) `0x1045cb8` |
| <a id="op-1264"></a>1264 | `set_visitors` | 入口点 0 至 63。取代该入口点原有的兵种和人数。 | 入口点 0 至 127。向该入口点的队列追加相应人数，同一入口点可以有不同兵种。 | 已读 · [L3331](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3331) `0x1045ba8` |
| <a id="op-1265"></a>1265 | `add_visitors_to_current_scene` | 入口点 0 至 63。取代该入口点的兵种和人数，并增加任务在此处待生成的人数。 | 入口点 0 至 127。把访客连同两个新参数（队伍、小组）加入队列；这两个参数只在联机时起作用。 | 已读 · [L3341](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3341) `0x1045a10` |
| <a id="op-1512"></a>1512 | `troop_add_merchandise` | 随机抽取物品种类，最多 10,000 次。类型相符的物品以“数量权重 × 出现概率 ÷ 100”的几率入选（大于 1 时可多次入选），放入**随机的物品栏位并覆盖原有物品**，唯一物品除外。 | 在类型相符的物品中按“数量权重 × 出现概率”加权抽取，放入**第一个空栏位**，不覆盖任何物品。 | 已读 · [L3531](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3531) `0x10450a0` |
| <a id="op-1528"></a>1528 | `troop_add_gold` | 传入负数可能使金钱变成负数。 | 结果不低于 0。对玩家还会检查成就（10 万第纳尔）。 | 已读 · [L3562](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3562) `0x1045360` |
| <a id="op-1539"></a>1539 | `troop_loot_troop` | 先复制标有“必定掉落”的物品，再从该兵种的物品栏抽取 10 次。每次成功的概率为 min(1, 10 ×（等级 + 10）÷ 价值) × 给定的百分比。 | 先复制“必定掉落”的物品，再从前 50 个栏位（包括身上的装备）抽取 10 次。每次成功的概率为 20 ÷（价值^0.8 + 20）× 给定的百分比，与兵种等级无关。 | 已读 · [L3679](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3679) `0x1043e38` |
| <a id="op-1625"></a>1625 | `party_get_position` | 写入位置，朝向为默认值。 | 同时写入部队的朝向。 | 已读 · [L3916](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3916) `0x1044c30` |
| <a id="op-1626"></a>1626 | `party_set_position` | 移动部队。 | 同时使部队转向该位置的朝向。 | 读到入口 · [L3922](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3922) `0x1044af0` |
| <a id="op-1633"></a>1633 | `party_get_free_companions_capacity` | 32 个同伴行已满时为 0；超过上限时为负数。 | 上限减去现有人数，不低于 0。 | 已读 · [L3955](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3955) `0x10447c0` |
| <a id="op-1634"></a>1634 | `party_get_free_prisoners_capacity` | 32 个俘虏行已满时为 0。 | 上限减去现有人数；超过上限时为负数。 | 已读 · [L3969](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3969) `0x1044e38` |
| <a id="op-1639"></a>1639 | `party_set_ai_initiative` | **与说明不符**：写入的是部队编号（0 至 100，再除以 100），而不是第二个参数。 | 写入第二个参数，范围 0 至 100，再除以 100。 | 已读 · [L3983](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3983) `0x1044310` |
| <a id="op-1711"></a>1711 | `agent_set_position` | 移动单位，朝向不变。 | 同时使单位转向该位置的朝向。 | 读到入口 · [L4355](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4355) `0x103cf50` |
| <a id="op-1771"></a>1771 | `agent_set_team` | 接受任意数值。队伍尚无队长时，由该单位担任。 | 只接受 -1 至 7。单人游戏中，该单位的小组同时改为同一编号；此后该队各兵团都听从其队长。 | 读到入口 · [L4555](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4555) `0x103bb10` |
| <a id="op-1775"></a>1775 | `class_is_listening_order` | 兵团编号 0 至 2。该队的命令当前发给此兵团时为真。 | 兵团编号 0 至 8。单人游戏中读取的始终是**玩家**所在的队伍，与传入的队伍无关；该兵团听从玩家时为真。 | 已读 · [L4575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4575) `0x103b838` |
| <a id="op-1784"></a>1784 | `team_get_hold_fire_order` | 三个兵团：0 步兵、1 弓手、2 骑兵。其他数值表示三者一起查询。 | 九个兵团，编号 0 至 8，各自保存命令。 | 读到入口 · [L4608](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4608) `0x103c0e0` |
| <a id="op-1785"></a>1785 | `team_get_movement_order` | 同 [1784](#op-1784) | 同 [1784](#op-1784) | 读到入口 · [L4584](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4584) `0x103c068` |
| <a id="op-1786"></a>1786 | `team_get_riding_order` | 同 [1784](#op-1784) | 同 [1784](#op-1784) | 读到入口 · [L4592](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4592) `0x103bff0` |
| <a id="op-1787"></a>1787 | `team_get_weapon_usage_order` | 同 [1784](#op-1784) | 同 [1784](#op-1784) | 读到入口 · [L4600](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4600) `0x103bf78` |
| <a id="op-1791"></a>1791 | `team_set_order_position` | 兵团 0 至 2，其他数值表示全体。位置必须在场景范围内。 | 兵团 0 至 8，其他数值表示全体。距边界不足 15 米的位置会移到距边界 15 米处。 | 读到入口 · [L4632](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4632) `0x103c340` |
| <a id="op-1792"></a>1792 | `team_get_leader` | 该队的队长，没有时为 -1。 | 每个兵团各有队长。返回第一个在场的队长，没有时为 -1。 | 已读 · [L4650](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4650) `0x103c290` |
| <a id="op-1793"></a>1793 | `team_set_leader` | 设定该队的队长。 | 使该单位成为该队全部九个兵团的队长。 | 读到入口 · [L4654](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4654) `0x10307f8` |
| <a id="op-1794"></a>1794 | `team_get_order_position` | 同 [1784](#op-1784) | 同 [1784](#op-1784) | 已读 · [L4658](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4658) `0x1030760` |
| <a id="op-1795"></a>1795 | `team_set_order_listener` | 对任意队伍有效。兵团 0 至 2，其他数值选定全体。 | 单人游戏中只对玩家所在的队伍有效。可选的第三个参数：1 表示在已听令的兵团之外追加。 | 读到入口 · [L4669](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4669) `0x103c708` |
| <a id="op-1798"></a>1798 | `set_fog_distance` | 只作用于当前场景。 | 距离和颜色同时保存在游戏中；给出颜色时还会写入当前使用的天空条目，之后使用同一天空的场景沿用该颜色。 | 已读 · [L4691](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4691) `0x10375e0` |
| <a id="op-1850"></a>1850 | `prop_instance_get_position` | 场景物件被设定的位置。 | 对由物理引擎驱动的物件，返回它此刻的实际位置。 | 已读 · [L4735](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4735) `0x1038220` |
| <a id="op-1911"></a>1911 | `set_jump_mission` | 设定下一个场景使用的任务模板。 | 同时把该模板所有入口点的装备替换标志和替换物品恢复为模组文件中的内容。 | 已读 · [L4789](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4789) `0x102ea80` |
| <a id="op-1935"></a>1935 | `mission_enable_talk` | 两个独立的开关，互不影响。 | 打开其中一个就关闭另一个。 | 已读 · [L4805](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4805) `0x102ea02` |
| <a id="op-1936"></a>1936 | `mission_disable_talk` | 两个独立的开关，互不影响。 | 打开其中一个就关闭另一个。 | 已读 · [L4808](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4808) `0x102e9e8` |
| <a id="op-2003"></a>2003 | `mission_set_time_speed` | 始终可用。 | 联机时忽略。 | 已读 · [L5237](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5237) `0x102cb00` |
| <a id="op-2004"></a>2004 | `mission_time_speed_move_to_value` | 始终可用。 | 联机时忽略。 | 已读 · [L5244](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5244) `0x102ca08` |
| <a id="op-2040"></a>2040 | `change_screen_return` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5360](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5360) `0x103fda3` |
| <a id="op-2041"></a>2041 | `change_screen_loot` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5363](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5363) `0x103fe70` |
| <a id="op-2042"></a>2042 | `change_screen_trade` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5369](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5369) `0x103cca8` |
| <a id="op-2044"></a>2044 | `change_screen_trade_prisoners` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5388](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5388) `0x103cbf9` |
| <a id="op-2045"></a>2045 | `change_screen_buy_mercenaries` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5391](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5391) `0x103cbc4` |
| <a id="op-2047"></a>2047 | `change_screen_training` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5397](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5397) `0x103cb4d` |
| <a id="op-2048"></a>2048 | `change_screen_mission` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5400](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5400) `0x103cb18` |
| <a id="op-2049"></a>2049 | `change_screen_map_conversation` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5403](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5403) `0x103cac0` |
| <a id="op-2050"></a>2050 | `change_screen_exchange_with_party` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5410](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5410) `0x103ca68` |
| <a id="op-2051"></a>2051 | `change_screen_equip_other` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5416](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5416) `0x103ca0e` |
| <a id="op-2052"></a>2052 | `change_screen_map` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5422](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5422) `0x103c9d9` |
| <a id="op-2055"></a>2055 | `change_screen_quit` | 结束当前游戏，返回主菜单。 | 相同，并丢弃所有等待打开的界面。 | 读到入口 · [L5443](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5443) `0x103c960` |
| <a id="op-2060"></a>2060 | `jump_to_menu` | 同 [900](#op-900) | 同 [900](#op-900) | 已读 · [L5456](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5456) `0x103c825` |
| <a id="op-2108"></a>2108 | `val_div` | 除以零时得 40,000,000，不提示。 | 结果相同，并在屏幕和日志中给出警告。 | 已读 · [L5487](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5487) `0x103ec10` |
| <a id="op-2123"></a>2123 | `store_div` | 除以零时得 40,000,000，不提示。 | 结果相同，并在屏幕和日志中给出警告。 | 已读 · [L5539](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5539) `0x103a115` |
| <a id="op-2154"></a>2154 | `store_num_free_stacks` | 32 行中的空行数。已用行数总是按主队计算，与传入的部队无关。 | 固定为 10。 | 已读 · [L5626](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5626) `0x10402c7` |
| <a id="op-2155"></a>2155 | `store_num_free_prisoner_stacks` | 32 行中的空行数。已用行数总是按主队计算，与传入的部队无关。 | 固定为 10。 | 已读 · [L5633](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5633) `0x10402a5` |
| <a id="op-2380"></a>2380 | `store_enemy_count` | 在场人数 ÷（优势系数 ×（0.833 + 2.5 × 战场大小滑块））。 | 在场人数 ÷（优势系数 ×（1.25 + 4 × 战场大小滑块））。滑块居中时，100 名士兵计为 31，而不是 48。 | 已读 · [L6124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6124) `0x1035eff` |
| <a id="op-2381"></a>2381 | `store_friend_count` | 同 [2380](#op-2380) | 同 [2380](#op-2380) | 已读 · [L6127](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6127) `0x1035ed1` |
| <a id="op-2383"></a>2383 | `store_defender_count` | 同 [2380](#op-2380) | 同 [2380](#op-2380) | 已读 · [L6146](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6146) `0x1035d40` |
| <a id="op-2384"></a>2384 | `store_attacker_count` | 同 [2380](#op-2380) | 同 [2380](#op-2380) | 已读 · [L6133](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6133) `0x1035ce0` |
| <a id="op-2385"></a>2385 | `store_normalized_team_count` | 同 [2380](#op-2380) | 同 [2380](#op-2380) | 已读 · [L6160](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6160) `0x1035c98` |

<a id="extended"></a>
## 6 参数或取值增加

除“1.174”一栏注明的差别外，按 1.011 写法的调用含义不变。

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-609"></a>609 | `stop_all_sounds` | 只停止循环播放的声音。没有参数。 | 可选参数：0 或不写，只停止循环播放的声音；1 停止全部声音。两种情况下音乐都不停。 | 已读 · [L2552](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2552) `0x1042a94` |
| <a id="op-910"></a>910 | `create_text_overlay` | 文字直接放入界面。 | 若已用 `set_container_overlay`（945）指定容器，文字放入该容器。 | 读到入口 · [L2735](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2735) `0x104878b` |
| <a id="op-1025"></a>1025 | `start_map_conversation` | 一个参数，即交谈的兵种。 | 增加可选的第二个参数，即该兵种的外貌编号（dna），使普通士兵保持同一张脸。 | 已读 · [L2900](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2900) `0x1047b70` |
| <a id="op-1122"></a>1122 | `tutorial_message` | 传入 -1 等无效字符串编号可清除提示，但会同时报告脚本错误。 | -1 清除提示且不报错；其他无效编号不改变提示。增加可选的第三个参数，即若干秒后自动关闭。 | 读到入口 · [L3123](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3123) `0x104b180` |
| <a id="op-1641"></a>1641 | `party_set_ai_object` | 目标必须是有效的部队。 | 可以传入 -1，表示没有目标。 | 已读 · [L4002](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4002) `0x10441e0` |
| <a id="op-1722"></a>1722 | `agent_deliver_damage_to_agent` | 两个参数。伤害取双手所持物品的刺、砍伤害中最高的一项。 | 可选的第三个参数为伤害值（最多 1,000），第四个参数为造成伤害的物品。不写时规则相同。 | 读到入口 · [L4416](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4416) `0x1039590` |
| <a id="op-1727"></a>1727 | `agent_get_ammo` | 全部栏位剩余的弹药。 | 可选的第三个参数：1 只计当前武器使用的弹药。 | 已读 · [L4464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4464) `0x1039308` |
| <a id="op-1730"></a>1730 | `agent_set_scripted_destination` | 单位总是立即重新决策。 | 可选的第四个参数：1 表示不打断单位原有的决策间隔。 | 读到入口 · [L4481](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4481) `0x1039150` |
| <a id="op-1740"></a>1740 | `agent_set_animation` | 在下半身通道播放，不检查动作编号。 | 可选的第三个参数：通道 0（下半身）或 1（上半身）。检查动作编号；-1 停止动作。 | 读到入口 · [L4524](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4524) `0x103abb0` |
| <a id="op-1790"></a>1790 | `team_give_order` | 命令 0 至 13。兵团 0 至 2；大于等于 3 表示全体，负数表示上次选定的兵团。 | 命令 0 至 26，见[命令](#orders)。兵团 0 至 8；其他数值（包括负数）表示全部九个。 | 读到入口 · [L4622](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4622) `0x103c550` |
| <a id="op-1855"></a>1855 | `prop_instance_set_position` | 移动物件。 | 在服务器上同时通知客户端；可选的第三个参数为 1 时只在本机移动。 | 读到入口 · [L4756](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4756) `0x1037db8` |
| <a id="op-1890"></a>1890 | `replace_scene_props` | 只能在 `ti_before_mission_start` 中使用。 | 在 `ti_after_mission_start` 中也可以使用。 | 读到入口 · [L4770](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4770) `0x102f120` |
| <a id="op-1969"></a>1969 | `particle_system_burst` | 只在本机播放。 | 服务器还会让（强度 ÷ 2 + 20）米以内的客户端显示。 | 读到入口 · [L4928](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4928) `0x102dd80` |
| <a id="op-1971"></a>1971 | `spawn_item` | 物品保留到任务结束。 | 可选的第三个参数：多少秒后消失，0 表示不消失。负数时不生成物品。 | 读到入口 · [L4941](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4941) `0x102dcc0` |
| <a id="op-1982"></a>1982 | `cur_scene_prop_set_tableau_material` | 只对单一网格的物件有效。 | 对由多个网格组成的物件也有效。 | 读到入口 · [L5005](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5005) `0x102d990` |
| <a id="op-2043"></a>2043 | `change_screen_exchange_members` | 与遭遇的部队交换成员。 | 可选的第二个参数指定其他部队。界面放入栈中，见 900。 | 已读 · [L5376](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5376) `0x103cc2e` |
| <a id="op-2046"></a>2046 | `change_screen_view_character` | 显示玩家的人物界面。 | 可选参数：要显示的兵种。界面放入栈中，见 900。 | 已读 · [L5394](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5394) `0x103cb82` |
| <a id="op-2053"></a>2053 | `change_screen_notes` | 类别 1 至 4：兵种、派系、部队、任务。 | 增加类别 5，即资料页。界面放入栈中，见 900。 | 已读 · [L5425](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5425) `0x103c9bd` |
| <a id="op-2056"></a>2056 | `change_screen_give_members` | 把成员交给遭遇的部队。 | 可选参数指定其他部队。界面放入栈中，见 900。 | 已读 · [L5384](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5384) `0x103c8fa` |

<a id="limits"></a>
## 7 上限

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-1112"></a>1112 | `add_quest_note_from_dialog` | 笔记行号 0 至 7。任务编号按兵种数量检查，而不是按任务数量。 | 笔记行号 0 至 15。检查方式相同。 | 已读 · [L3059](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3059) `0x104c730` |
| <a id="op-1113"></a>1113 | `add_quest_note_from_sreg` | 笔记行号 0 至 7。 | 笔记行号 0 至 15。 | 已读 · [L3085](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3085) `0x104c608` |
| <a id="op-1114"></a>1114 | `add_troop_note_from_dialog` | 同 [1113](#op-1113) | 同 [1113](#op-1113) | 已读 · [L3035](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3035) `0x104c470` |
| <a id="op-1115"></a>1115 | `add_faction_note_from_dialog` | 同 [1113](#op-1113) | 同 [1113](#op-1113) | 已读 · [L3043](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3043) `0x104cac0` |
| <a id="op-1116"></a>1116 | `add_party_note_from_dialog` | 同 [1113](#op-1113) | 同 [1113](#op-1113) | 已读 · [L3051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3051) `0x104c920` |
| <a id="op-1117"></a>1117 | `add_troop_note_from_sreg` | 同 [1113](#op-1113) | 同 [1113](#op-1113) | 已读 · [L3067](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3067) `0x104cc58` |
| <a id="op-1118"></a>1118 | `add_faction_note_from_sreg` | 同 [1113](#op-1113) | 同 [1113](#op-1113) | 已读 · [L3073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3073) `0x1049ba0` |
| <a id="op-1119"></a>1119 | `add_party_note_from_sreg` | 同 [1113](#op-1113) | 同 [1113](#op-1113) | 已读 · [L3079](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3079) `0x104b440` |
| <a id="op-1203"></a>1203 | `troop_join` | 一支部队最多 32 行同伴和 32 行俘虏。新的兵种没有空行时无法加入。 | 改为一张按需增长的表，合计最多 512 行。 | 已读 · [L3165](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3165) `0x1049870` |
| <a id="op-1204"></a>1204 | `troop_join_as_prisoner` | 同 [1203](#op-1203) | 同 [1203](#op-1203) | 已读 · [L3175](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3175) `0x104976c` |
| <a id="op-1262"></a>1262 | `reset_visitors` | 清空 64 个入口点。 | 清空 128 个入口点。 | 已读 · [L3310](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3310) `0x1046ce8` |
| <a id="op-1610"></a>1610 | `party_add_members` | 同 [1203](#op-1203) | 同 [1203](#op-1203) | 已读 · [L3826](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3826) `0x1043590` |
| <a id="op-1611"></a>1611 | `party_add_prisoners` | 同 [1203](#op-1203) | 同 [1203](#op-1203) | 已读 · [L3831](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3831) `0x1043528` |
| <a id="op-1612"></a>1612 | `party_add_leader` | 部队共 64 行，已满时最后一行被挤掉。 | 最多 512 行。 | 已读 · [L3843](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3843) `0x1043318` |
| <a id="op-1613"></a>1613 | `party_force_add_members` | 同 [1203](#op-1203) | 同 [1203](#op-1203) | 读到入口 · [L3835](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3835) `0x1043298` |
| <a id="op-1614"></a>1614 | `party_force_add_prisoners` | 同 [1203](#op-1203) | 同 [1203](#op-1203) | 读到入口 · [L3839](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3839) `0x10431a0` |
| <a id="op-1652"></a>1652 | `party_stack_get_troop_id` | 行号 0 至 63。超过部队实际行数时，返回残留的旧内容。 | 部队实际拥有的任意一行。超过最后一行时不写入目标。 | 已读 · [L4039](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4039) `0x1044380` |
| <a id="op-1653"></a>1653 | `party_stack_get_size` | 同 [1652](#op-1652) | 同 [1652](#op-1652) | 已读 · [L4043](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4043) `0x1044720` |
| <a id="op-1654"></a>1654 | `party_stack_get_num_wounded` | 同 [1652](#op-1652) | 同 [1652](#op-1652) | 已读 · [L4047](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4047) `0x102c740` |
| <a id="op-1655"></a>1655 | `party_stack_get_troop_dna` | 行号 0 至 63。 | 仅限行号 0 至 31。 | 读到入口 · [L4051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4051) `0x102c6c8` |
| <a id="op-1656"></a>1656 | `party_prisoner_stack_get_troop_id` | 同 [1652](#op-1652) | 同 [1652](#op-1652) | 已读 · [L4060](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4060) `0x102c5d8` |
| <a id="op-1657"></a>1657 | `party_prisoner_stack_get_size` | 同 [1652](#op-1652) | 同 [1652](#op-1652) | 已读 · [L4068](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4068) `0x102c4e8` |
| <a id="op-1658"></a>1658 | `party_prisoner_stack_get_troop_dna` | 行号 0 至 63。 | 部队实际拥有的任意一行。主队只为前 32 行保存外貌编号，之后的行与其他部队一样由部队、行号和兵种算出。 | 读到入口 · [L4075](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4075) `0x102c3f0` |
| <a id="op-1780"></a>1780 | `entry_point_get_position` | 入口点 0 至 63。 | 入口点 0 至 127。高度低于 -100 时先改为 0。 | 已读 · [L4580](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4580) `0x103b290` |
| <a id="op-1912"></a>1912 | `set_jump_entry` | 入口点 0 至 63。 | 入口点 0 至 127。 | 已读 · [L4792](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4792) `0x102ea59` |
| <a id="op-1942"></a>1942 | `mission_tpl_entry_add_override_item` | 每个入口点最多 8 件替换物品。 | 最多 10 件。 | 已读 · [L4826](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4826) `0x102e270` |
| <a id="op-2014"></a>2014 | `mission_cam_set_aperture` | 视角限制在 37 至 149 度。官方头文件中的名称写作 `aparture`。 | 10 至 149 度。名称改正为 `aperture`。 | 已读 · [L5284](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5284) `0x103eff0` |
| <a id="op-2015"></a>2015 | `mission_cam_animate_to_aperture` | 视角限制在 37 至 149 度。官方头文件中的名称写作 `aparture`。 | 10 至 149 度。名称改正为 `aperture`。 | 读到入口 · [L5292](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5292) `0x103eea8` |
| <a id="op-2016"></a>2016 | `mission_cam_animate_to_position_and_aperture` | 视角限制在 37 至 149 度。官方头文件中的名称写作 `aparture`。 | 10 至 149 度。名称改正为 `aperture`。 | 读到入口 · [L5305](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5305) `0x103ed30` |

<a id="works"></a>
## 8 能识别但没有预期效果

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-1974"></a>1974 | `spawn_scene_prop` | 能识别，但只检查物件编号，不生成任何东西，也不写 `reg0`。 | 在生成位置创建物件，并把实例编号写入 `reg0`。可选的第二个参数为变体编号，0 至 127，可用 `prop_instance_get_variation_id`（1840）读出。 | 已读 · [L4962](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4962) `0x102db50` |

| 编号 | 操作 | 1.011 | 1.174 | 依据 |
|---|---|---|---|---|
| <a id="op-1004"></a>1004 | `race_completed_by_player` | 能识别，但不做任何事。 | 能识别，但不做任何事。 | 已读 · [L2880](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2880) `0x102b430` |
| <a id="op-1070"></a>1070 | `add_gold_to_party` | 并不增加金钱，而是把部队携带的金钱设为 0。 | 相同。 | 已读 · [L2945](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2945) `0x1047950` |

<a id="keys"></a>
## 9 游戏按键

`game_key_is_down`（72）和 `game_key_clicked`（73）使用下列编号。前八个相同；凡使用 8 号及以后按键的脚本都需要修改。默认按键指新安装时的设置。

| 编号 | 1.011 | 默认 | 1.174 | 默认 |
|---|---|---|---|---|
| 0 | 前进 | W | `gk_move_forward` | W |
| 1 | 后退 | S | `gk_move_backward` | S |
| 2 | 向左 | A | `gk_move_left` | A |
| 3 | 向右 | D | `gk_move_right` | D |
| 4 | 动作 | F | `gk_action` | F |
| 5 | 跳跃 | 空格 | `gk_jump` | 空格 |
| 6 | 攻击 | 左键 | `gk_attack` | 左键 |
| 7 | 防御 | 右键 | `gk_defend` | 右键 |
| 8 | **下一件武器** | 滚轮上 | `gk_kick` | E |
| 9 | **下一面盾** | 滚轮下 | `gk_toggle_weapon_mode` | X |
| 10 | 收起武器 | \ | `gk_equip_weapon_1` | 小键盘 1 |
| 11 | 离开、撤退 | Tab | `gk_equip_weapon_2` | 小键盘 2 |
| 12 | 放大 | 左 Shift | `gk_equip_weapon_3` | 小键盘 3 |
| 13 | 查看装束 | ` | `gk_equip_weapon_4` | 小键盘 4 |
| 14 | 第一或第三人称 | R | `gk_equip_primary_weapon` | 滚轮上 |
| 15 | 人物界面 | C | `gk_equip_secondary_weapon` | 滚轮下 |
| 16 | 物品界面 | I | `gk_drop_weapon` | G |
| 17 | 部队界面 | P | `gk_sheath_weapon` | \ |
| 18 | 任务界面 | Q | `gk_leave` | Tab |
| 19 | 日志界面 | L | `gk_zoom` | 左 Shift |
| 20 | 查看命令 | 退格 | `gk_view_char` | ` |
| 21 | 命令：坚守 | F1 | `gk_cam_toggle` | R |
| 22 | 命令：跟随 | F2 | `gk_view_orders` | 退格 |
| 23 | 命令：冲锋 | F3 | `gk_order_1` | F1 |
| 24 | 命令：下马或上马 | F4 | `gk_order_2` | F2 |
| 25 | 命令：停止或恢复射击 | F5 | `gk_order_3` | F3 |
| 26 | 命令：前进 | F6 | `gk_order_4` | F4 |
| 27 | 命令：后退 | F7 | `gk_order_5` | F5 |
| 28 | 命令：靠拢 | F8 | `gk_order_6` | F6 |
| 29 | 命令：散开 | F9 | `gk_everyone_hear` | 0 |
| 30 | 命令：使用钝器或任意武器 | F11 | `gk_infantry_hear`, `gk_group0_hear` | 1 |
| 31 | 全体听令 | 1 | `gk_archers_hear`, `gk_group1_hear` | 2 |
| 32 | 步兵听令 | 2 | `gk_cavalry_hear`, `gk_group2_hear` | 3 |
| 33 | 弓手听令 | 3 | `gk_group3_hear` | 4 |
| 34 | 骑兵听令 | 4 | `gk_group4_hear` | 5 |
| 35 | 其他听令 | 5 | `gk_group5_hear` | 6 |
| 36 | 快速存盘 | F12 | `gk_group6_hear` | 7 |
| 37 | — | — | `gk_group7_hear` | 8 |
| 38 | — | — | `gk_group8_hear` | 9 |
| 39 | — | — | `gk_reverse_order_group` | = |
| 40 | — | — | `gk_everyone_around_hear` | - |
| 41 | — | — | `gk_mp_message_all` | T |
| 42 | — | — | `gk_mp_message_team` | Y |
| 43 | — | — | `gk_character_window` | C |
| 44 | — | — | `gk_inventory_window` | I |
| 45 | — | — | `gk_party_window` | P |
| 46 | — | — | `gk_quests_window` | Q |
| 47 | — | — | `gk_game_log_window` | L |
| 48 | — | — | `gk_quick_save` | F12 |
| 49 | — | — | `gk_crouch` | Z |
| 50 | — | — | `gk_order_7` | F7 |
| 51 | — | — | `gk_order_8` | F8 |

依据：1.011 `0x4be7c0`、`0x4e2ea0`；1.174 `0xf076a0`、`header_triggers.py`。两代的每个按键都可有第二个绑定；1.174 用它保存手柄按键。

<a id="orders"></a>
## 10 命令

对应 1790 号操作 `team_give_order`。命令 0 至 13 的编号两代相同。

| 编号 | 命令 | 1.011 | 1.174 |
|---|---|---|---|
| 0 | `mordr_hold` | 队伍没有队长时无效 | 没有队长时，兵团坚守上次设定的位置 |
| 1 | `mordr_follow` | 队伍没有队长时无效 | 一律生效 |
| 2 | `mordr_charge` | 有效 | 没有变 |
| 3 | `mordr_mount` | 有效 | 没有变 |
| 4 | `mordr_dismount` | 有效 | 没有变 |
| 5 | `mordr_advance` | 前进 7 米 | 前进 7 米，最远到距边界 15 米处 |
| 6 | `mordr_fall_back` | 后退 7 米 | 后退 7 米，最远到距边界 15 米处 |
| 7 | `mordr_stand_closer` | 有效 | 有效 |
| 8 | `mordr_spread_out` | 有效 | 有效 |
| 9 | `mordr_use_blunt_weapons` | 有效 | 没有变 |
| 10 | `mordr_use_any_weapon` | 有效 | 没有变 |
| 11 | `mordr_stand_ground` | 有效 | 没有变 |
| 12 | `mordr_hold_fire` | 有效 | 没有变 |
| 13 | `mordr_fire_at_will` | 有效 | 没有变 |
| 14 | `mordr_retreat` | — | 新增 |
| 15 | `mordr_use_melee_weapons` | — | 新增 |
| 16 | `mordr_use_ranged_weapons` | — | 新增 |
| 17 | `mordr_fire_at_my_command` | — | 新增 |
| 18 | `mordr_all_fire_now` | — | 新增 |
| 19 | `mordr_left_fire_now` | — | 新增 |
| 20 | `mordr_middle_fire_now` | — | 新增 |
| 21 | `mordr_right_fire_now` | — | 新增 |
| 22 | `mordr_form_1_row` | — | 新增 |
| 23 | `mordr_form_2_row` | — | 新增 |
| 24 | `mordr_form_3_row` | — | 新增 |
| 25 | `mordr_form_4_row` | — | 新增 |
| 26 | `mordr_form_5_row` | — | 新增 |

依据：1.011 为 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460)；1.174 为 `0xfe84e0`。1.174 下达命令时，该兵团的士兵在一至两秒内重新决策；1.011 则是全队如此。

<a id="names"></a>
## 11 官方头文件未收录的操作

| 编号 | 1.011 | 1.174 |
|---|---|---|
| 53 `is_cheat_mode_enabled` | 不处理 | 有效；官方头文件未收录 |
| 946 `overlay_get_position` | 头文件已声明，程序不处理 | 有效 |
| 1491 `set_merchandise_max_value` | 头文件已声明，程序不处理 | 头文件已声明，程序不处理 |
| 1974 `spawn_scene_prop` | 头文件未收录；能识别但无效果 | 有效；头文件仍注明“not yet” |
| 2180 `store_main_party_wounded` | 有效；头文件未收录 | 有效；头文件未收录 |
| 2749 `str_store_agent_face_keys` | 不处理 | 有效；官方头文件未收录 |

53、2180、2749 的名称来自社区 Lav 整理的头文件。2180 写入主队的伤势：受伤的普通士兵人数，加上每名英雄缺失生命值的 15%（向上取整）。

<a id="added"></a>
## 12 1.174 新增

<a id="new-loops"></a>
### 12.1 循环

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 16 | `try_for_prop_instances` | `<destination>, [<scene_prop_id>]` | 遍历场景中的物件。可选参数：物件种类、对象类型。 | 已读 · `0x1054aa0` |
| 17 | `try_for_players` | `<destination>, [skip_server]` | 遍历服务器上的玩家。可选参数：1 表示跳过服务器自身。 | 已读 · `0x1054aa0` |

<a id="new-mp"></a>
### 12.2 联机与服务器

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 350 | `profile_get_banner_id` | `<destination>` | 读取当前联机档案的旗帜。 | 已读 · `0x1031f13` |
| 351 | `profile_set_banner_id` | `<value>` | 设定当前联机档案的旗帜。 | 已读 · `0x1031eb9` |
| 388 | `multiplayer_send_message_to_server` | `<message_type>` | 向服务器发送一条消息。在服务器本机上直接运行 `script_game_receive_network_message`。 | 已读 · `0x10322c3` |
| 389 | `multiplayer_send_int_to_server` | `<message_type>, <value>` | 同上，附带一个数。 | 已读 · `0x1031d78` |
| 390 | `multiplayer_send_2_int_to_server` | `<message_type>, <value>, <value>` | 同上，附带两个数。 | 已读 · `0x1032248` |
| 391 | `multiplayer_send_3_int_to_server` | `<message_type>, <value>, <value>, <value>` | 同上，附带三个数。 | 已读 · `0x10320d8` |
| 392 | `multiplayer_send_4_int_to_server` | `<message_type>, <value>, <value>, <value>, <value>` | 同上，附带四个数。 | 已读 · `0x10321f8` |
| 393 | `multiplayer_send_string_to_server` | `<message_type>, <string_id>` | 同上，附带一个字符串。 | 已读 · `0x1031db8` |
| 394 | `multiplayer_send_message_to_player` | `<player_id>, <message_type>` | 服务器：向一名玩家发送一条消息。 | 已读 · `0x1032038` |
| 395 | `multiplayer_send_int_to_player` | `<player_id>, <message_type>, <value>` | 同上，附带一个数。 | 已读 · `0x1031f80` |
| 396 | `multiplayer_send_2_int_to_player` | `<player_id>, <message_type>, <value>, <value>` | 同上，附带两个数。 | 已读 · `0x1031cb0` |
| 397 | `multiplayer_send_3_int_to_player` | `<player_id>, <message_type>, <value>, <value>, <value>` | 同上，附带三个数。 | 已读 · `0x1031bd0` |
| 398 | `multiplayer_send_4_int_to_player` | `<player_id>, <message_type>, <value>, <value>, <value>, <value>` | 同上，附带四个数。 | 已读 · `0x1031998` |
| 399 | `multiplayer_send_string_to_player` | `<player_id>, <message_type>, <string_id>` | 同上，附带一个字符串。 | 已读 · `0x103186a` |
| 400 | `get_max_players` | `<destination>` | 写入 250，即玩家表的大小。 | 已读 · `0x1031848` |
| 401 | `player_is_active` | `<player_id>` | 条件：该玩家已连接并就绪。 | 已读 · `0x1031808` |
| 402 | `player_get_team_no` | `<destination>, <player_id>` | 读取玩家的队伍。 | 已读 · `0x1031b78` |
| 403 | `player_set_team_no` | `<destination>, <player_id>` | 把玩家分到某队，0 至 3。 | 读到入口 · `0x1031a90` |
| 404 | `player_get_troop_id` | `<destination>, <player_id>` | 读取玩家的兵种。 | 已读 · `0x1031b20` |
| 405 | `player_set_troop_id` | `<destination>, <player_id>` | 设定玩家的兵种，-1 表示无。 | 读到入口 · `0x1031758` |
| 406 | `player_get_agent_id` | `<destination>, <player_id>` | 读取玩家控制的单位，没有时为 -1。 | 已读 · `0x10316b0` |
| 407 | `player_get_gold` | `<destination>, <player_id>` | 读取玩家的金钱。 | 已读 · `0x1031658` |
| 408 | `player_set_gold` | `<player_id>, <value>, <max_value>` | 设定玩家的金钱并通知客户端。可选参数：上限。 | 已读 · `0x1031570` |
| 409 | `player_spawn_new_agent` | `<player_id>, <entry_point>` | 要求在入口点（0 至 127）为玩家生成单位。 | 已读 · `0x1031520` |
| 410 | `player_add_spawn_item` | `<player_id>, <item_slot_no>, <item_id>` | 向玩家出生时的装备中加入一件物品。 | 读到入口 · `0x1031498` |
| 411 | `multiplayer_get_my_team` | `<destination>` | 读取本机玩家的队伍。 | 已读 · `0x1031448` |
| 412 | `multiplayer_get_my_troop` | `<destination>` | 读取本机玩家的兵种。 | 已读 · `0x10313f8` |
| 413 | `multiplayer_set_my_troop` | `<destination>` | 设定本机玩家的兵种。 | 已读 · `0x1031388` |
| 414 | `multiplayer_get_my_gold` | `<destination>` | 读取本机玩家的金钱。 | 已读 · `0x1031260` |
| 415 | `multiplayer_get_my_player` | `<destination>` | 读取本机玩家的编号，没有时为 -1。 | 已读 · `0x1031220` |
| 416 | `multiplayer_clear_scene` | — | 清除场上的单位和散落物，客户端同步。 | 读到入口 · `0x10311c8` |
| 417 | `multiplayer_is_server` | — | 条件：本程序是服务器。 | 已读 · `0x10311b0` |
| 418 | `multiplayer_is_dedicated_server` | — | 条件：本程序是专用服务器。 | 已读 · `0x10311a0` |
| 419 | `game_in_multiplayer_mode` | — | 条件：处于联机模式。 | 已读 · `0x103117c` |
| 420 | `multiplayer_make_everyone_enemy` | — | 使 0 至 6 队与所有人为敌，包括本队成员；7 队变为中立。 | 已读 · `0x1031140` |
| 421 | `player_control_agent` | `<player_id>, <agent_id>` | 让玩家控制某个单位。 | 读到入口 · `0x10310c5` |
| 422 | `player_get_item_id` | `<destination>, <player_id>, <item_slot_no>` | 服务器：读取玩家为某栏位选择的物品。 | 已读 · `0x1031308` |
| 423 | `player_get_banner_id` | `<destination>, <player_id>` | 读取玩家的旗帜。 | 已读 · `0x10312b0` |
| 424 | `game_get_reduce_campaign_ai` | `<destination>` | 读取选项“战役 AI”，与 266 相同。 | 已读 · `0x10310a0` |
| 425 | `multiplayer_find_spawn_point` | `<destination>, <team_no>, <examine_all_spawn_points>, <is_horseman>` | 为一支队伍寻找远离敌人的出生点。 | 读到入口 · `0x1030ea0` |
| 426 | `set_spawn_effector_scene_prop_kind` | `<team_no> <scene_prop_kind_no>` | 指定标示某队出生区域的物件种类。 | 已读 · `0x1030e50` |
| 427 | `set_spawn_effector_scene_prop_id` | `<scene_prop_id>` | 指定影响出生点的物件，最多 20 个。 | 已读 · `0x1030e10` |
| 429 | `player_set_is_admin` | `<player_id>, <value>` | 授予或取消玩家的管理员权限。 | 已读 · `0x1030dc0` |
| 430 | `player_is_admin` | `<player_id>` | 条件：玩家是管理员。在非专用服务器上恒为真。 | 已读 · `0x1030d78` |
| 431 | `player_get_score` | `<destination>, <player_id>` | 读取玩家的得分。 | 已读 · `0x1030d20` |
| 432 | `player_set_score` | `<player_id>, <value>` | 设定玩家的得分。 | 已读 · `0x1030cd8` |
| 433 | `player_get_kill_count` | `<destination>, <player_id>` | 读取玩家的击杀数。 | 已读 · `0x1030c80` |
| 434 | `player_set_kill_count` | `<player_id>, <value>` | 设定玩家的击杀数。 | 已读 · `0x1030c38` |
| 435 | `player_get_death_count` | `<destination>, <player_id>` | 读取玩家的死亡数。 | 已读 · `0x1030be0` |
| 436 | `player_set_death_count` | `<player_id>, <value>` | 设定玩家的死亡数。 | 已读 · `0x1030b98` |
| 437 | `player_get_ping` | `<destination>, <player_id>` | 读取玩家的延迟。 | 已读 · `0x1030b40` |
| 438 | `player_is_busy_with_menus` | `<player_id>` | 条件：玩家正打开菜单。 | 已读 · `0x1030b08` |
| 439 | `player_get_is_muted` | `<destination>, <player_id>` | 读取玩家是否被禁言。 | 已读 · `0x1030ab0` |
| 440 | `player_set_is_muted` | `<player_id>, <value>, [mute_for_everyone]` | 在本机屏蔽该玩家的发言；第三个参数可使其对所有人禁言（服务器）。 | 已读 · `0x1030a40` |
| 441 | `player_get_unique_id` | `<destination>, <player_id>` | 服务器：读取玩家的唯一编号。 | 已读 · `0x10309e0` |
| 442 | `player_get_gender` | `<destination>, <player_id>` | 读取玩家的性别。 | 已读 · `0x1030990` |
| 450 | `team_get_bot_kill_count` | `<destination>, <team_id>` | 读取该队机器人的击杀数。 | 已读 · `0x1030950` |
| 451 | `team_set_bot_kill_count` | `<destination>, <team_id>` | 设定该队机器人的击杀数。 | 已读 · `0x1030920` |
| 452 | `team_get_bot_death_count` | `<destination>, <team_id>` | 读取该队机器人的死亡数。 | 已读 · `0x10308e0` |
| 453 | `team_set_bot_death_count` | `<destination>, <team_id>` | 设定该队机器人的死亡数。 | 已读 · `0x10308a0` |
| 454 | `team_get_kill_count` | `<destination>, <team_id>` | 读取该队的击杀数。 | 已读 · `0x104d680` |
| 455 | `team_get_score` | `<destination>, <team_id>` | 读取该队的得分。 | 已读 · `0x104d640` |
| 456 | `team_set_score` | `<team_id>, <value>` | 设定该队的得分。 | 已读 · `0x104d480` |
| 457 | `team_set_faction` | `<team_id>, <faction_id>` | 设定 0 队或 1 队在下一张地图使用的派系。 | 已读 · `0x104d430` |
| 458 | `team_get_faction` | `<destination>, <team_id>` | 读取 0 队或 1 队的派系。 | 已读 · `0x104d568` |
| 459 | `player_save_picked_up_items_for_next_spawn` | `<player_id>` | 服务器：玩家下次出生时保留捡到的物品。 | 读到入口 · `0x104d510` |
| 460 | `player_get_value_of_original_items` | `<player_id>` | 服务器：读取玩家装备的价值，不计兵种自带的物品。 | 读到入口 · `0x104d5b0` |
| 461 | `player_item_slot_is_picked_up` | `<player_id>, <item_slot_no>` | 服务器条件：该栏位的物品是捡来的。 | 读到入口 · `0x104d0e0` |
| 465 | `kick_player` | `<player_id>` | 服务器：踢出玩家。管理员不能被踢出。 | 读到入口 · `0x104aec0` |
| 466 | `ban_player` | `<player_id>, <value>, <player_id>` | 服务器：封禁玩家（临时或永久）并踢出。 | 读到入口 · `0x104adb8` |
| 467 | `save_ban_info_of_player` | `<player_id>` | 服务器：记下玩家的身份，供其离开后封禁。 | 已读 · `0x104ad10` |
| 468 | `ban_player_using_saved_ban_info` | — | 服务器：临时封禁由 467 记下的玩家。 | 读到入口 · `0x104ac60` |
| 470 | `start_multiplayer_mission` | `<mission_template_id>, <scene_id>, <started_manually>` | 服务器：在指定场景开始任务。 | 已读 · `0x104abca` |
| 473 | `server_add_message_to_log` | `<string_id>` | 在所有平台上都无效。 | 已读 · `0x102b430` |
| 475 | `server_get_renaming_server_allowed` | `<destination>` | 读取服务器是否允许改名。 | 已读 · `0x104aba5` |
| 476 | `server_get_changing_game_type_allowed` | `<destination>` | 读取是否允许更换游戏类型。 | 已读 · `0x104ab80` |
| 477 | `server_set_anti_cheat` | `<value>` | 开关反作弊（VAC）。在 macOS 上无效。 | 已读 · `0x104ab50` |
| 478 | `server_get_combat_speed` | `<destination>` | 读取服务器的战斗速度。 | 已读 · `0x104cfe8` |
| 479 | `server_set_combat_speed` | `<value>` | 设定服务器的战斗速度，0 至 4。 | 读到入口 · `0x104cfa0` |
| 480 | `server_get_friendly_fire` | `<destination>` | 读取远程友军伤害是否开启。 | 已读 · `0x104cf68` |
| 481 | `server_set_friendly_fire` | `<value>` | 开关远程友军伤害。 | 已读 · `0x104cf38` |
| 482 | `server_get_control_block_dir` | `<destination>` | 读取格挡方式：0 自动，1 鼠标方向。 | 已读 · `0x104cf00` |
| 483 | `server_set_control_block_dir` | `<value>` | 设定格挡方式。 | 读到入口 · `0x104ceb8` |
| 484 | `server_set_password` | `<string_id>` | 设定服务器密码。 | 已读 · `0x104ce38` |
| 485 | `server_get_add_to_game_servers_list` | `<destination>` | 读取服务器是否列入公开列表。 | 已读 · `0x104cdfe` |
| 486 | `server_set_add_to_game_servers_list` | `<value>` | 设定服务器是否列入公开列表。 | 已读 · `0x104d4e8` |
| 487 | `server_get_ghost_mode` | `<destination>` | 读取观战模式，0 至 3。 | 已读 · `0x104d4b0` |
| 488 | `server_set_ghost_mode` | `<value>` | 设定观战模式，0 至 3。 | 读到入口 · `0x104d328` |
| 489 | `server_set_name` | `<string_id>` | 在允许改名时设定服务器名称。 | 已读 · `0x104d288` |
| 490 | `server_get_max_num_players` | `<destination>` | 读取玩家人数上限。 | 已读 · `0x1047ff0` |
| 491 | `server_set_max_num_players` | `<value>` | 设定玩家人数上限，2 至 200。 | 已读 · `0x1047fb0` |
| 492 | `server_set_welcome_message` | `<string_id>` | 设定欢迎信息。 | 已读 · `0x1047f00` |
| 493 | `server_get_melee_friendly_fire` | `<destination>` | 读取近战友军伤害是否开启。 | 已读 · `0x1047ec4` |
| 494 | `server_set_melee_friendly_fire` | `<value>` | 开关近战友军伤害。 | 已读 · `0x104a370` |
| 495 | `server_get_friendly_fire_damage_self_ratio` | `<destination>` | 读取友军伤害返还给攻击者的百分比。 | 已读 · `0x104a338` |
| 496 | `server_set_friendly_fire_damage_self_ratio` | `<value>` | 设定该百分比，0 至 100。 | 已读 · `0x104a308` |
| 497 | `server_get_friendly_fire_damage_friend_ratio` | `<destination>` | 读取受害友军承受的百分比。 | 已读 · `0x104a2d0` |
| 498 | `server_set_friendly_fire_damage_friend_ratio` | `<value>` | 设定该百分比，0 至 100。 | 已读 · `0x104a2a0` |
| 499 | `server_get_anti_cheat` | `<destination>` | 读取反作弊设置。 | 已读 · `0x104a268` |

<a id="new-slots"></a>
### 12.3 槽位

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 508 | `player_set_slot` | `<player_id>, <slot_no>, <value>` | 写入玩家的槽位。 | 已读 · `0x1049d50` |
| 509 | `team_set_slot` | `<team_id>, <slot_no>, <value>` | 写入队伍（0 至 7）的槽位。 | 已读 · `0x1049cd0` |
| 510 | `scene_prop_set_slot` | `<scene_prop_instance_id>, <slot_no>, <value>` | 写入场景物件实例的槽位。 | 已读 · `0x104a764` |
| 528 | `player_get_slot` | `<destination>, <player_id>, <slot_no>` | 读取玩家的槽位。 | 已读 · `0x104a930` |
| 529 | `team_get_slot` | `<destination>, <player_id>, <slot_no>` | 读取队伍的槽位。 | 已读 · `0x104a8c0` |
| 530 | `scene_prop_get_slot` | `<destination>, <scene_prop_instance_id>, <slot_no>` | 读取场景物件实例的槽位。 | 已读 · `0x104a810` |
| 548 | `player_slot_eq` | `<player_id>, <slot_no>, <value>` | 条件：玩家的槽位等于某值。 | 已读 · `0x104b6b8` |
| 549 | `team_slot_eq` | `<team_id>, <slot_no>, <value>` | 条件：队伍的槽位等于某值。 | 已读 · `0x104b660` |
| 550 | `scene_prop_slot_eq` | `<scene_prop_instance_id>, <slot_no>, <value>` | 条件：物件实例的槽位等于某值。 | 已读 · `0x104b5d0` |
| 568 | `player_slot_ge` | `<player_id>, <slot_no>, <value>` | 条件：玩家的槽位大于等于某值。 | 已读 · `0x1042da8` |
| 569 | `team_slot_ge` | `<team_id>, <slot_no>, <value>` | 条件：队伍的槽位大于等于某值。 | 已读 · `0x1042d50` |
| 570 | `scene_prop_slot_ge` | `<scene_prop_instance_id>, <slot_no>, <value>` | 条件：物件实例的槽位大于等于某值。 | 已读 · `0x1042cb0` |

<a id="new-itemkinds"></a>
### 12.4 物品种类

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 2700 | `item_get_weight` | `<destination_fixed_point>, <item_kind_no>` | 读取物品种类的重量，定点数。 | 已读 · `0x1033488` |
| 2701 | `item_get_value` | `<destination>, <item_kind_no>` | 读取其价值。 | 已读 · `0x10356e0` |
| 2702 | `item_get_difficulty` | `<destination>, <item_kind_no>` | 读取其使用难度。 | 已读 · `0x1035690` |
| 2703 | `item_get_head_armor` | `<destination>, <item_kind_no>` | 读取其头部护甲。 | 已读 · `0x1035640` |
| 2704 | `item_get_body_armor` | `<destination>, <item_kind_no>` | 读取其身体护甲。 | 已读 · `0x10355f0` |
| 2705 | `item_get_leg_armor` | `<destination>, <item_kind_no>` | 读取其腿部护甲。 | 已读 · `0x10355a0` |
| 2706 | `item_get_hit_points` | `<destination>, <item_kind_no>` | 读取其耐久。 | 已读 · `0x1035550` |
| 2707 | `item_get_weapon_length` | `<destination>, <item_kind_no>` | 读取其长度。 | 已读 · `0x1035500` |
| 2708 | `item_get_speed_rating` | `<destination>, <item_kind_no>` | 读取其速度。 | 已读 · `0x10354b0` |
| 2709 | `item_get_missile_speed` | `<destination>, <item_kind_no>` | 读取其投射物速度。 | 已读 · `0x1035460` |
| 2710 | `item_get_max_ammo` | `<destination>, <item_kind_no>` | 读取其弹药数。 | 已读 · `0x1035410` |
| 2711 | `item_get_accuracy` | `<destination>, <item_kind_no>` | 读取其精度，与腿部护甲共用一个字段。 | 已读 · `0x10353c0` |
| 2712 | `item_get_shield_height` | `<destination_fixed_point>, <item_kind_no>` | 读取盾牌的高度，与投射物速度共用一个字段。 | 已读 · `0x1035350` |
| 2713 | `item_get_horse_scale` | `<destination_fixed_point>, <item_kind_no>` | 读取马匹的大小，与长度共用一个字段；为 0 时返回 1。 | 已读 · `0x10352d0` |
| 2714 | `item_get_horse_speed` | `<destination>, <item_kind_no>` | 读取马匹的速度，与投射物速度共用一个字段。 | 已读 · `0x1035280` |
| 2715 | `item_get_horse_maneuver` | `<destination>, <item_kind_no>` | 读取马匹的灵活度，与武器速度共用一个字段。 | 已读 · `0x1035230` |
| 2716 | `item_get_food_quality` | `<destination>, <item_kind_no>` | 读取食物的品质，与头部护甲共用一个字段。 | 已读 · `0x10351e2` |
| 2717 | `item_get_abundance` | `<destination>, <item_kind_no>` | 读取其出现数量的权重。 | 已读 · `0x1035940` |
| 2718 | `item_get_thrust_damage` | `<destination>, <item_kind_no>` | 读取其刺击伤害。 | 已读 · `0x10358f0` |
| 2719 | `item_get_thrust_damage_type` | `<destination>, <item_kind_no>` | 读取其刺击伤害类型：0 砍，1 刺，2 钝。 | 已读 · `0x10358a0` |
| 2720 | `item_get_swing_damage` | `<destination>, <item_kind_no>` | 读取其挥砍伤害。 | 已读 · `0x1035850` |
| 2721 | `item_get_swing_damage_type` | `<destination>, <item_kind_no>` | 读取其挥砍伤害类型。 | 已读 · `0x1035800` |
| 2722 | `item_get_horse_charge_damage` | `<destination>, <item_kind_no>` | 读取马匹的冲撞伤害，与刺击伤害共用一个字段。 | 已读 · `0x10357b0` |
| 2723 | `item_has_property` | `<item_kind_no>, <property>` | 条件：物品种类具有某个属性标志。 | 已读 · `0x1035770` |
| 2724 | `item_has_capability` | `<item_kind_no>, <capability>` | 条件：具有某个能力标志。 | 已读 · `0x1035730` |
| 2725 | `item_has_modifier` | `<item_kind_no>, <item_modifier_no>` | 条件：可以带有某个前缀。 | 已读 · `0x1035c50` |
| 2726 | `item_has_faction` | `<item_kind_no>, <faction_no>` | 条件：派系在其列表中；列表为空时也成立。 | 已读 · `0x1035ad0` |

<a id="new-faces"></a>
### 12.5 面容

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 1503 | `troop_set_face_key_from_current_profile` | `<troop_id>` | 把当前联机档案的面容复制给兵种。 | 已读 · `0x1045780` |
| 1555 | `troop_set_age` | `<troop_id>, <age_slider_pos>` | 设定兵种面容的年龄，0 至 99。 | 读到入口 · `0x1043a1f` |
| 2747 | `str_store_player_face_keys` | `<string_no>, <player_id>` | 把玩家的面容代码写入字符串。 | 已读 · `0x1035a50` |
| 2748 | `player_set_face_keys` | `<player_id>, <string_no>` | 用字符串设定玩家的面容。 | 已读 · `0x1035990` |
| 2749 | `str_store_agent_face_keys` | — | 把单位的面容代码写入字符串。官方头文件未列出。 | 读到入口 · `0x102c110` |
| 2750 | `str_store_troop_face_keys` | `<string_no>, <troop_no>, [<alt>]` | 把兵种的面容代码写入字符串；第三个参数选择第二张脸。 | 已读 · `0x102c080` |
| 2751 | `troop_set_face_keys` | `<troop_no>, <string_no>, [<alt>]` | 用字符串设定兵种的面容。 | 已读 · `0x1035b60` |
| 2752 | `face_keys_get_hair` | `<destination>, <string_no>` | 从面容代码中读取发型编号。 | 已读 · `0x102bfa8` |
| 2753 | `face_keys_set_hair` | `<string_no>, <value>` | 写入发型编号。 | 已读 · `0x102bce0` |
| 2754 | `face_keys_get_beard` | `<destination>, <string_no>` | 读取胡须编号。 | 已读 · `0x102bc00` |
| 2755 | `face_keys_set_beard` | `<string_no>, <value>` | 写入胡须编号。 | 已读 · `0x102beb8` |
| 2756 | `face_keys_get_face_texture` | `<destination>, <string_no>` | 读取面部贴图编号。 | 已读 · `0x102bb20` |
| 2757 | `face_keys_set_face_texture` | `<string_no>, <value>` | 写入面部贴图编号。 | 已读 · `0x102ba30` |
| 2758 | `face_keys_get_hair_texture` | `<destination>, <string_no>` | 读取头发贴图编号。 | 已读 · `0x102b950` |
| 2759 | `face_keys_set_hair_texture` | `<string_no>, <value>` | 写入头发贴图编号。 | 已读 · `0x102bdc8` |
| 2760 | `face_keys_get_hair_color` | `<destination>, <string_no>` | 读取头发颜色。 | 已读 · `0x102b870` |
| 2761 | `face_keys_set_hair_color` | `<string_no>, <value>` | 写入头发颜色。 | 已读 · `0x102b780` |
| 2762 | `face_keys_get_age` | `<destination>, <string_no>` | 读取年龄。 | 已读 · `0x102b6a0` |
| 2763 | `face_keys_set_age` | `<string_no>, <value>` | 写入年龄。 | 已读 · `0x102b5b0` |
| 2764 | `face_keys_get_skin_color` | `<destination>, <string_no>` | 读取肤色。 | 已读 · `0x102b4d0` |
| 2765 | `face_keys_set_skin_color` | `<string_no>, <value>` | 写入肤色。 | 已读 · `0x10422f0` |
| 2766 | `face_keys_get_morph_key` | `<destination>, <string_no>, <key_no>` | 读取八个形状参数之一，0 至 7。 | 已读 · `0x10472d8` |
| 2767 | `face_keys_set_morph_key` | `<string_no>, <key_no>, <value>` | 写入八个形状参数之一。 | 已读 · `0x1047c70` |

<a id="new-maths"></a>
### 12.6 位置与运算

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 705 | `get_angle_between_positions` | `<destination_fixed_point>, <position_no_1>, <position_no_2>` | 读取一个位置相对另一位置朝向的夹角，单位为度。 | 已读 · `0x1042820` |
| 707 | `position_has_line_of_sight_to_position` | `<position_no_1>, <position_no_2>` | 条件：两个位置之间没有场景遮挡。 | 读到入口 · `0x104278e` |
| 711 | `get_distance_between_positions_in_meters` | `<destination>, <position_no_1>, <position_no_2>` | 读取距离，单位为米，取整。 | 已读 · `0x104d1c2` |
| 712 | `get_sq_distance_between_positions` | `<destination>, <position_no_1>, <position_no_2>` | 读取距离的平方：平方米 × 100。 | 已读 · `0x104d18d` |
| 714 | `position_is_behind_position` | `<position_no_1>, <position_no_2>` | 条件：第一个位置在第二个位置背后。在 1.011 中为 713 号。 | 已读 · `0x104c3b5` |
| 717 | `position_transform_position_to_local` | `<dest_position_no>, <position_no>, <position_no_to_be_transformed>` | 世界位置换算为局部位置。在 1.011 中为 716 号。 | 已读 · `0x104c240` |
| 734 | `position_rotate_z_floating` | `<position_no>, <angle>` | 绕 z 轴旋转，角度为定点数。 | 已读 · `0x104bbe0` |
| 738 | `position_rotate_x_floating` | `<position_no>, <angle>` | 绕 x 轴旋转，角度为定点数。 | 已读 · `0x104bf90` |
| 739 | `position_rotate_y_floating` | `<position_no>, <angle>` | 绕 y 轴旋转，角度为定点数。 | 已读 · `0x104bf18` |
| 742 | `position_get_rotation_around_x` | `<destination>, <position_no>` | 读取绕 x 轴的旋转角，单位为度。 | 已读 · `0x102fe50` |
| 743 | `position_get_rotation_around_y` | `<destination>, <position_no>` | 读取绕 y 轴的旋转角，单位为度。 | 已读 · `0x102fd60` |
| 744 | `position_set_scale_x` | `<position_no>, <value_fixed_point>` | 写入 x 方向的缩放（旋转矩阵的第一个元素）。 | 已读 · `0x1048d30` |
| 745 | `position_set_scale_y` | `<position_no>, <value_fixed_point>` | 写入 y 方向的缩放。 | 已读 · `0x1048ce0` |
| 746 | `position_set_scale_z` | `<position_no>, <value_fixed_point>` | 写入 z 方向的缩放。 | 已读 · `0x1048c90` |
| 750 | `position_get_screen_projection` | `<position_no_1>, <position_no_2>` | 任务中：读取某位置在屏幕上的坐标。 | 读到入口 · `0x1048ba7` |
| 751 | `mouse_get_world_projection` | `<position_no_1>, <position_no_2>` | 任务中或大地图上：读取镜头位置，以及鼠标指向的远处一点。 | 读到入口 · `0x1048a30` |
| 792 | `position_get_distance_to_terrain` | `<destination_fixed_point>, <position_no>` | 读取高出地形的高度，定点数。 | 读到入口 · `0x1048d80` |
| 793 | `position_get_distance_to_ground_level` | `<destination>, <position_no>` | 读取高出地面（含物件）的高度，定点数。 | 读到入口 · `0x10488a0` |
| 2100 | `val_lshift` | `<destination>, <value>` | 按位左移。 | 已读 · `0x103f9c0` |
| 2101 | `val_rshift` | `<destination>, <value>` | 按位右移。 | 已读 · `0x103fbac` |
| 2140 | `store_asin` | `<destination_fixed_point>, <value_fixed_point>` | 反正弦，单位为度。 | 已读 · `0x1039bab` |
| 2141 | `store_acos` | `<destination_fixed_point>, <value_fixed_point>` | 反余弦，单位为度。 | 已读 · `0x1039b4e` |
| 2142 | `store_atan` | `<destination_fixed_point>, <value_fixed_point>` | 反正切，单位为度。 | 已读 · `0x1039af1` |
| 2143 | `store_atan2` | `<destination_fixed_point>, <value_fixed_point>, <value_fixed_point>` | 由 y、x 求反正切，单位为度。 | 已读 · `0x1039a80` |

<a id="new-prsnt"></a>
### 12.7 界面与消息

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 903 | `is_presentation_active` | `<presentation_id` | 条件：该界面正在显示。 | 已读 · `0x1048b10` |
| 919 | `create_simple_text_box_overlay` | `<destination>` | 创建简易文本框。 | 读到入口 · `0x1048430` |
| 941 | `create_in_game_button_overlay` | `<destination>, <string_id>` | 创建战场界面样式的按钮。 | 读到入口 · `0x1049440` |
| 942 | `create_number_box_overlay` | `<destination>, <min_value>, <max_value>` | 创建带上下限的数字框。 | 读到入口 · `0x1049728` |
| 943 | `create_listbox_overlay` | `<destination>` | 创建列表框。 | 读到入口 · `0x10496f0` |
| 944 | `create_mesh_overlay_with_item_id` | `<destination>, <item_id>` | 显示某件物品的模型。 | 读到入口 · `0x1041450` |
| 945 | `set_container_overlay` | `<overlay_id>` | 之后创建的控件放入此容器；-1 恢复。 | 已读 · `0x1041428` |
| 946 | `overlay_get_position` | `<destination>, <overlay_id>` | 读取控件的位置。1.011 的头文件已声明，但程序没有实现。 | 已读 · `0x1041360` |
| 947 | `overlay_set_display` | `<overlay_id>, <value>` | 显示或隐藏控件。 | 已读 · `0x1041300` |
| 948 | `create_combo_label_overlay` | `<destination>` | 创建下拉标签。 | 读到入口 · `0x10413f0` |
| 949 | `overlay_obtain_focus` | `<overlay_id>` | 使文本框获得输入焦点。 | 读到入口 · `0x1041170` |
| 950 | `overlay_set_tooltip` | `<overlay_id>, <string_id>` | 设定控件的提示文字。 | 读到入口 · `0x1041238` |
| 951 | `overlay_set_container_overlay` | `<overlay_id>, <container_overlay_id>` | 把已有控件放入容器；-1 取出。 | 读到入口 · `0x10411c0` |
| 952 | `overlay_set_additional_render_height` | `<overlay_id>, <height_adder>` | 把控件的显示层次抬高若干。 | 已读 · `0x10410b8` |
| 956 | `overlay_set_material` | `<overlay_id>, <string_no>` | 设定控件网格的材质。 | 读到入口 · `0x1040fa8` |
| 960 | `show_object_details_overlay` | `<value>` | 显示或隐藏地面物品的名称。 | 已读 · `0x1040f80` |
| 970 | `show_item_details` | `<item_id>, <position_no>, <price_multiplier>` | 在指定位置显示物品说明窗口。 | 读到入口 · `0x1040efa` |
| 971 | `close_item_details` | — | 关闭说明窗口。 | 已读 · `0x1040e60` |
| 972 | `show_item_details_with_modifier` | `<item_id>, <item_modifier>, <position_no>, <price_multiplier>` | 与 970 相同，附带物品前缀。 | 读到入口 · `0x1040dc0` |
| 1104 | `display_debug_message` | `<string_id>, [hex_colour_code]` | 在所有平台上都无效。 | 已读 · `0x102b430` |
| 1123 | `tutorial_message_set_position` | `<position_x>, <position_y>` | 设定教学提示的位置，单位为千分之一。 | 已读 · `0x104cdbf` |
| 1124 | `tutorial_message_set_size` | `<size_x>, <size_y>` | 设定教学提示的大小，单位为千分之一。 | 已读 · `0x104cd80` |
| 1125 | `tutorial_message_set_center_justify` | `<val>` | 设定教学提示是否居中。 | 已读 · `0x1047eb0` |
| 1126 | `tutorial_message_set_background` | `<value>` | 设定教学提示是否有背景。 | 读到入口 · `0x1047e90` |
| 1130 | `set_tooltip_text` | `<string_id>` | 设定当前提示的文字。 | 已读 · `0x104b034` |
| 2057 | `change_screen_controls` | — | 打开按键设置界面。 | 已读 · `0x103c8c5` |
| 2058 | `change_screen_options` | — | 打开选项界面。 | 已读 · `0x103c890` |
| 2388 | `show_troop_details` | `<troop_id>, <position>, <troop_price>` | 在指定位置显示兵种说明窗口，附价格。 | 读到入口 · `0x10362e5` |

<a id="new-props"></a>
### 12.8 场景、物件与地面物品

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 1781 | `entry_point_set_position` | `<entry_no>, <position_no>` | 移动入口点。 | 已读 · `0x103c200` |
| 1782 | `entry_point_is_auto_generated` | `<entry_no>` | 条件：该入口点由游戏自动生成。 | 已读 · `0x103c1c8` |
| 1800 | `scene_prop_enable_after_time` | `<scene_prop_id>, <value>` | 可使用的物件在一段时间后才可用（数值 ÷ 100 秒）。 | 已读 · `0x10373d0` |
| 1801 | `scene_prop_has_agent_on_it` | `<scene_prop_id>, <agent_id>` | 条件：单位站在该物件上。 | 读到入口 · `0x10377c8` |
| 1805 | `ai_mesh_face_group_show_hide` | `<group_no>, <value>` | 开关一组 AI 网格面。 | 已读 · `0x10379a0` |
| 1812 | `scene_prop_get_visibility` | `<destination>, <scene_prop_id>` | 读取物件是否可见。 | 已读 · `0x10370e0` |
| 1813 | `scene_prop_set_visibility` | `<scene_prop_id>, <value>` | 显示或隐藏物件。 | 已读 · `0x1037070` |
| 1814 | `scene_prop_set_hit_points` | `<scene_prop_id>, <value>` | 设定物件的当前和最大耐久。 | 已读 · `0x1036ff8` |
| 1815 | `scene_prop_get_hit_points` | `<destination>, <scene_prop_id>` | 读取物件的耐久。 | 已读 · `0x1036f80` |
| 1816 | `scene_prop_get_max_hit_points` | `<destination>, <scene_prop_id>` | 读取物件的最大耐久。 | 已读 · `0x1036f08` |
| 1817 | `scene_prop_get_team` | `<value>, <scene_prop_id>` | 读取物件所属的队伍。 | 已读 · `0x1036e90` |
| 1818 | `scene_prop_set_team` | `<scene_prop_id>, <value>` | 设定物件所属的队伍。 | 已读 · `0x1036e30` |
| 1819 | `scene_prop_set_prune_time` | `<scene_prop_id>, <value>` | 设定生成的物件何时消失。 | 读到入口 · `0x1036da0` |
| 1820 | `scene_prop_set_cur_hit_points` | `<scene_prop_id>, <value>` | 设定当前耐久，必要时提高最大值。 | 已读 · `0x1036d20` |
| 1822 | `scene_prop_fade_out` | `<scene_prop_id>, <fade_out_time>` | 使物件淡出。 | 读到入口 · `0x1036c10` |
| 1823 | `scene_prop_fade_in` | `<scene_prop_id>, <fade_in_time>` | 使物件淡入。 | 读到入口 · `0x1036b00` |
| 1829 | `add_missile` | `<agent_id>, <starting_position>, <starting_speed_fixed_point>, <weapon_item_id>, <weapon_item_modifier>, <missile_item_id>, <missile_item_modifier>` | 从指定位置发射投射物，可指定武器和弹药。 | 读到入口 · `0x10363a0` |
| 1830 | `scene_item_get_num_instances` | `<destination>, <item_id>` | 读取场景中摆放的某物品的数量。 | 读到入口 · `0x1036358` |
| 1831 | `scene_item_get_instance` | `<destination>, <item_id>, <instance_no>` | 读取其中第 n 个；没有时失败。 | 读到入口 · `0x1038c40` |
| 1832 | `scene_spawned_item_get_num_instances` | `<destination>, <item_id>` | 读取掉落或生成的某物品的数量。 | 读到入口 · `0x1038bf8` |
| 1833 | `scene_spawned_item_get_instance` | `<destination>, <item_id>, <instance_no>` | 读取其中第 n 个；没有时失败。 | 读到入口 · `0x1038ba0` |
| 1834 | `scene_allows_mounted_units` | — | 条件：该场景允许骑马。 | 已读 · `0x1038b50` |
| 1838 | `prop_instance_is_valid` | `<scene_prop_id>` | 条件：物件实例存在。不会报错。 | 已读 · `0x1038c98` |
| 1840 | `prop_instance_get_variation_id` | `<destination>, <scene_prop_id>` | 读取场景编辑器中设定的第一个变体编号。 | 已读 · `0x1038db8` |
| 1841 | `prop_instance_get_variation_id_2` | `<destination>, <scene_prop_id>` | 读取第二个变体编号。 | 已读 · `0x10383c8` |
| 1853 | `prop_instance_get_scene_prop_kind` | `<destination>, <scene_prop_id>` | 读取物件实例的种类。 | 已读 · `0x1037fd0` |
| 1854 | `prop_instance_set_scale` | `<scene_prop_id>, <value_x_fixed_point>, <value_y_fixed_point>, <value_z_fixed_point>` | 设定物件的缩放。 | 已读 · `0x1037ec0` |
| 1861 | `prop_instance_stop_animating` | `<scene_prop_id>` | 使物件停在当前位置。 | 读到入口 · `0x1037ab8` |
| 1862 | `prop_instance_is_animating` | `<destination>, <scene_prop_id>` | 读取物件是否正在移动。 | 已读 · `0x1038f40` |
| 1863 | `prop_instance_get_animation_target_position` | `<pos>, <scene_prop_id>` | 读取物件移动的目标位置。 | 已读 · `0x1038ab0` |
| 1864 | `prop_instance_enable_physics` | `<scene_prop_id>, <value>` | 开关物件的碰撞。 | 已读 · `0x1038980` |
| 1865 | `prop_instance_rotate_to_position` | `<scene_prop_id>, position, <duration-in-1/100-seconds>, <total_rotate_angle>` | 使物件移动到某位置，同时转过指定的总角度。 | 读到入口 · `0x10387e0` |
| 1866 | `prop_instance_initialize_rotation_angles` | `<scene_prop_id>` | 重置 1865 所累计的角度。 | 已读 · `0x1038760` |
| 1870 | `prop_instance_refill_hit_points` | `<scene_prop_id>` | 恢复物件的耐久和碰撞。 | 已读 · `0x1038638` |
| 1871 | `prop_instance_dynamics_set_properties` | `<scene_prop_id>, mass_friction` | 动态物件：设定质量和摩擦。 | 读到入口 · `0x1038550` |
| 1872 | `prop_instance_dynamics_set_velocity` | `<scene_prop_id>, linear_velocity` | 动态物件：设定速度。 | 读到入口 · `0x1038440` |
| 1873 | `prop_instance_dynamics_set_omega` | `<scene_prop_id>, angular_velocity` | 动态物件：设定角速度。 | 读到入口 · `0x1038e30` |
| 1874 | `prop_instance_dynamics_apply_impulse` | `<scene_prop_id>, impulse_force` | 动态物件：在一点施加冲量。 | 读到入口 · `0x102fc30` |
| 1877 | `prop_instance_receive_damage` | `<scene_prop_id>, <agent_id>, <damage_value>` | 对物件造成伤害。耐久降至 0 时触发 `ti_on_scene_prop_destroy`。 | 读到入口 · `0x102fadf` |
| 1880 | `prop_instance_intersects_with_prop_instance` | `<scene_prop_id>, <scene_prop_id>` | 条件：两个物件相交；-1 检查全部物件。 | 读到入口 · `0x102f630` |
| 1881 | `prop_instance_play_sound` | `<scene_prop_id>, <sound_id>, [flags]` | 由物件发出声音。 | 读到入口 · `0x102f5a8` |
| 1882 | `prop_instance_stop_sound` | `<scene_prop_id>` | 停止物件的声音。 | 读到入口 · `0x102f501` |
| 1885 | `prop_instance_clear_attached_missiles` | `<scene_prop_id>` | 清除插在物件上的投射物。 | 读到入口 · `0x102f3c0` |
| 1886 | `prop_instance_add_particle_system` | `<scene_prop_id>, <par_sys_id>, <position_no>` | 为物件添加粒子系统。 | 读到入口 · `0x102f2a0` |
| 1887 | `prop_instance_stop_all_particle_systems` | `<scene_prop_id>` | 停止物件的全部粒子系统。 | 已读 · `0x102f230` |
| 1889 | `replace_prop_instance` | `<scene_prop_id>, <new_scene_prop_id>` | 任务开始时：更换一个物件的种类。 | 已读 · `0x102f178` |
| 1891 | `replace_scene_items_with_scene_props` | `<old_item_id>, <new_scene_prop_id>` | 任务开始时：把摆放的物品换成物件。 | 读到入口 · `0x102f0ca` |
| 1900 | `cast_ray` | `<destination>, <hit_position_register>, <ray_position_register>, [<ray_length_fixed_point>]` | 投射一条射线，写入命中的点和物件。未命中时失败。 | 读到入口 · `0x102eb9c` |
| 1961 | `add_point_light_to_entity` | `[flicker_magnitude] [flicker_interval]` | 为触发器所属的实体添加点光源。 | 读到入口 · `0x102e318` |
| 1964 | `cur_item_add_mesh` | `<mesh_name_string_no>, [<lod_begin>] [<lod_end>]` | 在 `ti_on_init_item` 中：为物品添加网格。 | 读到入口 · `0x102e6f0` |
| 1975 | `particle_system_burst_no_sync` | `<par_sys_id>, <position_no>, [percentage_burst_strength]` | 与 1969 相同，但不通知客户端。 | 读到入口 · `0x102dd80` |
| 1976 | `spawn_item_without_refill` | `<item_kind_id>, <item_modifier>, [seconds_before_pruning]` | 与 1971 相同，但弹药已消耗一发。 | 读到入口 · `0x102dad0` |
| 1978 | `cur_item_set_material` | `<string_no>, <sub_mesh_no>, [<lod_begin>] [<lod_end>]` | 在 `ti_on_init_item` 中：更换物品网格的材质。 | 读到入口 · `0x102d7d8` |
| 2610 | `prop_instance_deform_to_time` | `<prop_instance_no>, <value>` | 显示物件顶点动画的某一帧。 | 读到入口 · `0x1033cf8` |
| 2611 | `prop_instance_deform_in_range` | `<prop_instance_no>, <start_frame>, <end_frame>, <duration-in-1/1000-seconds>` | 播放一次物件的顶点动画。 | 读到入口 · `0x1033bc8` |
| 2612 | `prop_instance_deform_in_cycle_loop` | — | 循环播放物件的顶点动画。 | 读到入口 · `0x1033a98` |
| 2615 | `prop_instance_get_current_deform_progress` | `<destination>, <prop_instance_no>` | 读取顶点动画的进度，0 至 100。 | 读到入口 · `0x1033970` |
| 2616 | `prop_instance_get_current_deform_frame` | `<destination>, <prop_instance_no>` | 读取顶点动画的当前帧。 | 读到入口 · `0x1033828` |
| 2617 | `prop_instance_set_material` | `<prop_instance_no>, <sub_mesh_no>, <string_register>` | 更换物件网格的材质。 | 读到入口 · `0x1033630` |

<a id="new-agents"></a>
### 12.9 单位与兵团

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 1689 | `agent_get_speed` | `<position_no>, <agent_id>` | 读取单位在 x、y 方向的速度。 | 已读 · `0x103dfed` |
| 1692 | `agent_refill_wielded_shield_hit_points` | `<agent_id>` | 修复单位手持的盾牌。 | 读到入口 · `0x103dea0` |
| 1693 | `agent_is_in_special_mode` | `<agent_id>` | 条件：单位正按脚本指定的目的地行动。 | 已读 · `0x103e47a` |
| 1699 | `agent_is_routed` | `<agent_id>` | 条件：单位已溃逃。 | 已读 · `0x103e50e` |
| 1707 | `agent_is_non_player` | `<agent_id>` | 条件：单位不由玩家控制。 | 已读 · `0x103d310` |
| 1712 | `agent_is_active` | `<agent_id>` | 条件：单位编号有效。不会报错。 | 已读 · `0x103cf08` |
| 1713 | `agent_set_look_target_agent` | `<agent_id>, <agent_id>` | 使 AI 单位注视另一单位。 | 已读 · `0x103ce50` |
| 1724 | `agent_get_player_id` | `<destination>, <agent_id>` | 读取控制该单位的玩家。 | 已读 · `0x10394a0` |
| 1725 | `agent_set_invulnerable_shield` | `<agent_id>` | 使单位的盾牌不会损坏。 | 已读 · `0x1039440` |
| 1732 | `agent_force_rethink` | `<agent_id>` | 使 AI 单位立即重新决策。 | 已读 · `0x1038ffd` |
| 1733 | `agent_set_no_death_knock_down_only` | `<agent_id>, <value>` | 单位只会被击晕，不会死亡。 | 已读 · `0x103aef0` |
| 1734 | `agent_set_horse_speed_factor` | `<agent_id>, <speed_multiplier-in-1/100>` | 设定马匹的速度，百分比。 | 已读 · `0x103ae70` |
| 1744 | `agent_set_look_target_position` | `<agent_id>, <position_no>` | 使 AI 单位注视某个位置。 | 已读 · `0x103af50` |
| 1745 | `agent_set_attack_action` | `<agent_id>, <value>, <value>` | 使单位以指定方向攻击：刺、右、左、上劈；可只举起或举起后击出。 | 已读 · `0x103b208` |
| 1746 | `agent_set_defend_action` | `<agent_id>, <value>, <duration-in-1/1000-seconds>` | 使单位以指定方向格挡一段时间。 | 已读 · `0x103b158` |
| 1747 | `agent_set_wielded_item` | `<agent_id>, <item_id>` | 使单位换用随身的某件武器；-1 收起武器。 | 读到入口 · `0x103aa88` |
| 1748 | `agent_set_scripted_destination_no_attack` | `<agent_id>, <position_no>, <auto_set_z_to_ground_level>` | 使单位前往某位置，途中不作战。 | 读到入口 · `0x103a9d8` |
| 1749 | `agent_fade_out` | `<agent_id>` | 使阵亡或离场的单位淡出。 | 读到入口 · `0x103a938` |
| 1751 | `agent_start_running_away` | `<agent_id>, [position_no]` | 使单位逃跑，可指定目的地。 | 读到入口 · `0x103a810` |
| 1752 | `agent_stop_running_away` | `<agent_id>` | 停止逃跑。 | 读到入口 · `0x103a7b8` |
| 1753 | `agent_ai_set_aggressiveness` | `<agent_id>, <value>` | 设定 AI 单位的战斗积极程度；数值除以 1000 后保存。 | 已读 · `0x103a730` |
| 1754 | `agent_set_kick_allowed` | `<agent_id>, <value>` | 允许或禁止踢击。 | 已读 · `0x103a6c8` |
| 1755 | `remove_agent` | `<agent_id>` | 立即把单位移出任务。 | 读到入口 · `0x103a5c0` |
| 1756 | `agent_get_attached_scene_prop` | `<destination>, <agent_id>` | 读取附着在单位上的场景物件。 | 已读 · `0x103a548` |
| 1757 | `agent_set_attached_scene_prop` | `<agent_id>, <scene_prop_id>` | 把场景物件附着到单位上。 | 已读 · `0x103a4e8` |
| 1758 | `agent_set_attached_scene_prop_x` | `<agent_id>, <value>` | 设定附着物件的 x 偏移。 | 已读 · `0x103a480` |
| 1759 | `agent_set_attached_scene_prop_z` | `<agent_id>, <value>` | 设定附着物件的 z 偏移。 | 已读 · `0x103a418` |
| 1760 | `agent_get_time_elapsed_since_removed` | `<destination>, <agent_id>` | 读取单位倒下后经过的秒数。 | 已读 · `0x103a348` |
| 1761 | `agent_get_number_of_enemies_following` | `<destination>, <agent_id>` | 读取追赶该单位的敌人数。 | 读到入口 · `0x103a2d0` |
| 1762 | `agent_set_no_dynamics` | `<agent_id>, <value>` | 设定单位是否参与物理模拟。 | 已读 · `0x103a270` |
| 1763 | `agent_get_attack_action` | `<destination>, <agent_id>` | 读取攻击状态，0 至 7：空闲、举起、击出、命中后、被格挡、装填、击出后、取消。 | 已读 · `0x103a200` |
| 1764 | `agent_get_defend_action` | `<destination>, <agent_id>` | 读取防御状态：0 空闲，1 格挡，2 举盾。 | 已读 · `0x103a18d` |
| 1765 | `agent_get_group` | `<destination>, <agent_id>` | 读取单位所属的小组。 | 已读 · `0x103bec0` |
| 1766 | `agent_set_group` | `<agent_id>, <value>` | 设定单位所属的小组。 | 已读 · `0x103be60` |
| 1767 | `agent_get_action_dir` | `<destination>, <agent_id>` | 读取攻击或格挡的方向。 | 读到入口 · `0x103bda8` |
| 1768 | `agent_get_animation` | `<destination>, <agent_id>, <body_part` | 读取通道 0 或 1 的动作。 | 已读 · `0x103bd20` |
| 1769 | `agent_is_in_parried_animation` | `<agent_id>` | 条件：单位的攻击刚被格挡。 | 读到入口 · `0x103bc70` |
| 1773 | `agent_get_division` | `<destination>, <agent_id>` | 读取单位所属的兵团。 | 读到入口 · `0x103ba20` |
| 1774 | `agent_unequip_item` | `<agent_id>, <item_id>, [weapon_slot_no]` | 取下单位的一件物品。 | 读到入口 · `0x103b8f8` |
| 1776 | `agent_set_ammo` | `<agent_id>, <item_id>, <value>` | 设定某件物品的弹药数。 | 读到入口 · `0x103b798` |
| 1777 | `agent_add_offer_with_timeout` | `<agent_id>, <agent_id>, <duration-in-1/1000-seconds>` | 记录另一单位发出的请求（如决斗），可设时限。 | 读到入口 · `0x103b6e0` |
| 1778 | `agent_check_offer_from_agent` | `<agent_id>, <agent_id>` | 条件：该请求仍有效。 | 已读 · `0x103b600` |
| 1779 | `agent_equip_item` | `<agent_id>, <item_id>, [weapon_slot_no] [modifier]` | 为单位装备一件物品。可选：武器栏位、物品前缀。 | 读到入口 · `0x103b320` |
| 1783 | `agent_set_division` | `<agent_id>, <value>` | 把单位编入某兵团。 | 读到入口 · `0x103c158` |
| 1789 | `close_order_menu` | — | 关闭命令菜单。 | 已读 · `0x103c660` |
| 1802 | `agent_clear_relations_with_agents` | `<agent_id>` | 清除单位的个人关系。 | 已读 · `0x1037750` |
| 1803 | `agent_add_relation_with_agent` | `<agent_id>, <agent_id>, <value>` | 设定两个单位之间的关系：-1、0、1。 | 已读 · `0x1037848` |
| 1804 | `agent_get_item_slot` | `<destination>, <agent_id>, <value>` | 读取栏位 0 至 7 的物品。 | 已读 · `0x1037168` |
| 1806 | `agent_is_alarmed` | `<agent_id>` | 条件：AI 单位处于警觉状态。 | 已读 · `0x1037360` |
| 1807 | `agent_set_is_alarmed` | `<agent_id>, <value>` | 使 AI 单位警觉或解除警觉。 | 已读 · `0x1037290` |
| 1808 | `agent_stop_sound` | `<agent_id>` | 停止单位正在发出的声音。 | 读到入口 · `0x10371f0` |
| 1809 | `agent_set_attached_scene_prop_y` | `<agent_id>, <value>` | 设定附着物件的 y 偏移。 | 已读 · `0x1037a50` |
| 1825 | `agent_get_ammo_for_slot` | `<destination>, <agent_id>, <slot_no>` | 读取武器栏位 0 至 3 的弹药数。 | 已读 · `0x1036a68` |
| 1826 | `agent_is_in_line_of_sight` | `<agent_id>, <position_no>` | 条件：从某位置能看到该单位。 | 读到入口 · `0x10368b8` |
| 1827 | `agent_deliver_damage_to_agent_advanced` | `<destination>, <agent_id_deliverer>, <agent_id>, <value>, [item_id]` | 与 1722 相同，并写入实际造成的伤害。 | 读到入口 · `0x10365e8` |
| 1828 | `team_get_gap_distance` | `<destination>, <team_no>, <sub_class>` | 读取兵团的间隔。 | 读到入口 · `0x1036570` |
| 1837 | `class_set_name` | `<sub_class>, <string_id>` | 设定兵团（0 至 8）的名称。 | 已读 · `0x1038cf0` |
| 1977 | `agent_get_item_cur_ammo` | `<destination>, <agent_id>, <slot_no>` | 读取栏位 0 至 7 物品的弹药数。 | 已读 · `0x102da40` |
| 1986 | `cur_agent_set_banner_tableau_material` | `<tableau_material_id>` | 在单位触发器中：为单位的旗帜设定图案材质。 | 读到入口 · `0x102d430` |
| 2065 | `agent_get_damage_modifier` | `<destination>, <agent_id>` | 读取单位的伤害修正，百分比。 | 已读 · `0x103fd10` |
| 2066 | `agent_get_accuracy_modifier` | `<destination>, <agent_id>` | 读取精度修正。 | 已读 · `0x103fc90` |
| 2067 | `agent_get_speed_modifier` | `<destination>, <agent_id>` | 读取速度修正。 | 已读 · `0x103fc07` |
| 2068 | `agent_get_reload_speed_modifier` | `<destination>, <agent_id>` | 读取装填速度修正。 | 已读 · `0x103ea08` |
| 2069 | `agent_get_use_speed_modifier` | `<destination>, <agent_id>` | 读取武器速度修正。 | 已读 · `0x103e986` |
| 2076 | `agent_get_bone_position` | `<position_no>, <agent_no>, <bone_no>, [<local_or_global>]` | 读取骨骼的位置，局部或世界坐标。 | 读到入口 · `0x103e800` |
| 2077 | `agent_ai_set_interact_with_player` | `<agent_no>, <value>` | 设定玩家能否与该单位互动。 | 已读 · `0x103e7a0` |
| 2080 | `agent_ai_get_look_target` | `<destination>, <agent_id>` | 读取 AI 单位注视的对象。 | 已读 · `0x103e730` |
| 2081 | `agent_ai_get_move_target` | `<destination>, <agent_id>` | 读取 AI 单位前往的对象。 | 已读 · `0x103e6c0` |
| 2082 | `agent_ai_get_behavior_target` | `<destination>, <agent_id>` | 读取 AI 单位行动所针对的对象。 | 已读 · `0x103e650` |
| 2083 | `agent_ai_set_can_crouch` | `<agent_id>, <value>` | 允许 AI 单位蹲下。 | 已读 · `0x103f960` |
| 2090 | `agent_set_max_hit_points` | — | 设定单位的最大生命（百分比或绝对值），并补满。 | 读到入口 · `0x103f8b0` |
| 2091 | `agent_set_damage_modifier` | `<agent_id>, <value>` | 设定近战伤害修正，百分比。 | 已读 · `0x103f830` |
| 2092 | `agent_set_accuracy_modifier` | `<agent_id>, <value>` | 设定精度修正，0 至 1000。 | 已读 · `0x103f738` |
| 2093 | `agent_set_speed_modifier` | `<agent_id>, <value>` | 设定速度修正，0 至 1000。 | 已读 · `0x103f640` |
| 2094 | `agent_set_reload_speed_modifier` | `<agent_id>, <value>` | 设定装填速度修正，0 至 1000。 | 已读 · `0x103f548` |
| 2095 | `agent_set_use_speed_modifier` | `<agent_id>, <value>` | 设定武器速度修正，0 至 1000。 | 已读 · `0x103f450` |
| 2096 | `agent_set_visibility` | `<agent_id>, <value>` | 显示或隐藏单位。 | 已读 · `0x103f3dd` |
| 2097 | `agent_get_crouch_mode` | `<destination>, <agent_id>` | 读取单位是否蹲下。 | 已读 · `0x103fb10` |
| 2098 | `agent_set_crouch_mode` | `<agent_id>, <value>` | 使单位蹲下或站起。 | 读到入口 · `0x103fa68` |
| 2099 | `agent_set_ranged_damage_modifier` | `<agent_id>, <value>` | 设定远程伤害修正，百分比。 | 已读 · `0x103f9ef` |
| 2670 | `agent_ai_get_num_cached_enemies` | `<destination>, <agent_no>` | 读取 AI 单位正在关注的附近敌人数（最多 16）。 | 已读 · `0x10335c0` |
| 2671 | `agent_ai_get_cached_enemy` | `<destination>, <agent_no>, <cache_index>` | 读取其中第 n 个，由近到远。 | 已读 · `0x10334e8` |

<a id="new-mission"></a>
### 12.10 任务、镜头、光照与着色器

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 58 | `set_physics_delta_time` | `<fixed_value>` | 设定物理模拟的时间步长。在 Linux 和 macOS 上无效。 | 已读 · `0x102b430` |
| 61 | `is_camera_in_first_person` | — | 条件：镜头处于第一人称。 | 已读 · `0x1042238` |
| 62 | `set_camera_in_first_person` | `<value>` | 切换第一人称（1）和第三人称（0）。 | 读到入口 · `0x1042200` |
| 1266 | `scene_set_day_time` | `<value>` | 设定场景的时刻，只能在 `ti_before_mission_start` 中使用。 | 已读 · `0x10469a8` |
| 1943 | `mission_tpl_are_all_agents_spawned` | — | 条件：全部入口点的单位都已生成。 | 已读 · `0x102e156` |
| 2006 | `mission_set_duel_mode` | `<value>` | 联机：开关决斗模式。 | 已读 · `0x102c9cf` |
| 2008 | `mission_cam_set_screen_color` | `<value>` | 以某种颜色覆盖屏幕。 | 已读 · `0x102c9ad` |
| 2009 | `mission_cam_animate_to_screen_color` | `<value>, <duration-in-1/1000-seconds>` | 在一段时间内改变该颜色。 | 读到入口 · `0x102c943` |
| 2019 | `mission_cam_set_animation` | `<anim_id>` | 播放镜头动画。 | 已读 · `0x103ec84` |
| 2220 | `store_zoom_amount` | `<destination_fixed_point>` | 读取视野的放大程度。 | 已读 · `0x104054d` |
| 2221 | `set_zoom_amount` | `<value_fixed_point>` | 设定视野的放大程度。 | 已读 · `0x104051c` |
| 2222 | `is_zoom_disabled` | — | 条件：模组已关闭放大功能。 | 已读 · `0x104058c` |
| 2365 | `store_mission_timer_a_msec` | `<destination>` | 读取任务计时器 A，单位为毫秒。 | 已读 · `0x10325e5` |
| 2366 | `store_mission_timer_b_msec` | `<destination>` | 读取任务计时器 B，单位为毫秒。 | 已读 · `0x1032560` |
| 2367 | `store_mission_timer_c_msec` | `<destination>` | 读取任务计时器 C，单位为毫秒。 | 已读 · `0x10324db` |
| 2379 | `set_cheer_at_no_enemy` | `<value>` | 设定没有敌人时士兵是否欢呼。 | 已读 · `0x1035f30` |
| 2386 | `set_postfx` | — | 选用 `postfx.txt` 中的一组后期处理参数。 | 读到入口 · `0x1035e88` |
| 2387 | `set_river_shader_to_mud` | — | 把河流换成泥水材质。 | 读到入口 · `0x1035df0` |
| 2389 | `set_skybox` | `<non_hdr_skybox_index>, <hdr_skybox_index>` | 指定下一场景使用的天空，分普通和高动态范围两种。 | 已读 · `0x1035da0` |
| 2390 | `set_startup_sun_light` | `<r>, <g>, <b>` | 设定阳光的颜色。 | 已读 · `0x10360bb` |
| 2391 | `set_startup_ambient_light` | `<r>, <g>, <b>` | 设定环境光的颜色。 | 已读 · `0x1035f98` |
| 2392 | `set_startup_ground_ambient_light` | `<r>, <g>, <b>` | 设定来自地面的环境光颜色。 | 已读 · `0x10361c0` |
| 2393 | `rebuild_shadow_map` | — | 重新绘制环境阴影。 | 已读 · `0x1034640` |
| 2394 | `get_startup_sun_light` | `<position_no>` | 把阳光颜色写入位置寄存器。 | 已读 · `0x1034570` |
| 2395 | `get_startup_ambient_light` | `<position_no>` | 把环境光颜色写入位置寄存器。 | 已读 · `0x10344c0` |
| 2396 | `get_startup_ground_ambient_light` | `<position_no>` | 把地面环境光颜色写入位置寄存器。 | 已读 · `0x1034410` |
| 2400 | `set_shader_param_int` | `<parameter_name>, <value>` | 设定着色器的整数参数。 | 已读 · `0x1034348` |
| 2401 | `set_shader_param_float` | `<parameter_name>, <value>` | 设定着色器的小数参数。 | 已读 · `0x1034260` |
| 2402 | `set_shader_param_float4` | `<parameter_name>, <valuex>, <valuey>, <valuez>, <valuew>` | 设定由四个数组成的着色器参数。 | 已读 · `0x1034100` |
| 2403 | `set_shader_param_float4x4` | `<parameter_name>, [0][0] [0][1] [0][2] [1][0] [1][1] [1][2] [2][0] [2][1] [2][2] [3][0] [3][1] [3][2]` | 设定着色器的矩阵参数。 | 已读 · `0x1033e50` |

<a id="new-campaign"></a>
### 12.11 战役、兵种、部队与对话

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 108 | `party_end_battle` | `<party_no>` | 结束该部队在大地图上参与的战斗。 | 读到入口 · `0x1041b4d` |
| 991 | `get_level_boundary` | `<destination>, <level_no>` | 读取某等级（0 至 63）所需的经验，已计入 `level_boundary_multiplier`。 | 已读 · `0x1047e18` |
| 1019 | `finish_party_battle_mode` | — | 结束由 `set_party_battle_mode`（1020）设定的模式。 | 已读 · `0x1047bec` |
| 1090 | `add_info_page_note_tableau_mesh` | `<info_page_id>, <tableau_material_id>` | 设定资料页的图片。 | 已读 · `0x1047888` |
| 1091 | `add_info_page_note_from_dialog` | `<info_page_id>, <note_slot_no>, <value>` | 对话中：把当前语句加入资料页。页编号按兵种数量检查。 | 已读 · `0x10476f0` |
| 1092 | `add_info_page_note_from_sreg` | `<info_page_id>, <note_slot_no>, <string_id>, <value>` | 把字符串加入资料页，行号 0 至 15。 | 已读 · `0x10475c0` |
| 1095 | `troop_set_note_available` | `<troop_id>, <value>` | 设定兵种是否出现在笔记中。 | 已读 · `0x1047580` |
| 1096 | `faction_set_note_available` | `<faction_id>, <value>` | 设定派系是否出现在笔记中。 | 已读 · `0x1047538` |
| 1097 | `party_set_note_available` | `<party_id>, <value>` | 设定部队是否出现在笔记中。 | 已读 · `0x10474f0` |
| 1098 | `quest_set_note_available` | `<quest_id>, <value>` | 设定任务是否出现在笔记中。 | 已读 · `0x10474a8` |
| 1277 | `faction_get_color` | `<color>, <faction_id>` | 读取派系的颜色。 | 已读 · `0x1046a48` |
| 1305 | `auto_set_meta_mission_at_end_commited` | — | 清除“当前任务序列自动结束”的标志。 | 已读 · `0x1045e38` |
| 1501 | `troop_set_name` | `<troop_id>, <string_no>` | 设定兵种的名称。 | 已读 · `0x10458e0` |
| 1502 | `troop_set_plural_name` | `<troop_id>, <string_no>` | 设定兵种的复数名称。 | 已读 · `0x1045806` |
| 1513 | `troop_add_merchandise_with_faction` | `<troop_id>, <faction_id>, <item_type_id>, <value>` | 与 1512 相同，但只取该派系出产的物品。 | 已读 · `0x1045048` |
| 1516 | `troop_get_class` | `<destination>, <troop_id>` | 读取兵种所属的兵团，0 至 8。 | 已读 · `0x1044f98` |
| 1517 | `troop_set_class` | `<troop_id>, <value>` | 设定兵种所属的兵团。 | 已读 · `0x1044f53` |
| 1604 | `party_set_marshall` | `<party_id>, <value>` | 设定部队是否属于元帅，影响其攻击对象的选择。 | 已读 · `0x1043850` |
| 1606 | `party_set_aggressiveness` | `<party_id>, <number>` | 设定部队的好斗程度，0 至 15。 | 已读 · `0x1043710` |
| 1607 | `party_set_courage` | `<party_id>, <number>` | 设定部队的勇气，0 至 15。 | 已读 · `0x10436a8` |
| 1638 | `party_get_ai_initiative` | `<destination>, <party_id>` | 读取部队的主动性，0 至 100。 | 已读 · `0x1044da8` |
| 1646 | `party_get_helpfulness` | `<destination>, <party_id>` | 读取部队支援他人的倾向，百分比。 | 已读 · `0x1044640` |
| 1647 | `party_set_helpfulness` | `<party_id>, <number>` | 设定该值，0 至 9999。 | 已读 · `0x10445d0` |
| 1648 | `party_set_ignore_with_player_party` | `<party_id>, <value>` | 使忽略玩家的部队也忽略这支部队。 | 已读 · `0x1044588` |
| 1649 | `party_get_ignore_with_player_party` | `<party_id>` | 读取由 1648 设定的值。 | 已读 · `0x1044531` |
| 1682 | `party_set_extra_icon` | `<party_id>, <map_icon_id>, <up_down_distance_fixed_point>, <up_down_frequency_fixed_point>, <rotate_frequency_fixed_point>, <fade_in_out_frequency_fixed_point>` | 在部队上方显示第二个图标，可设定起伏、旋转和淡入淡出。 | 读到入口 · `0x103e0f5` |
| 2197 | `set_conversation_speaker_troop` | `<troop_id>` | 对话中更换说话的兵种。 | 已读 · `0x10405d0` |
| 2198 | `set_conversation_speaker_agent` | `<agent_id>` | 对话中更换说话的单位。 | 已读 · `0x104059c` |
| 2205 | `set_encountered_party` | `<destination>` | 设定遭遇的部队。 | 已读 · `0x1040465` |

<a id="new-other"></a>
### 12.12 字符串、输入、选项及其他

| 编号 | 操作 | 参数 | 作用 | 依据 |
|---|---|---|---|---|
| 53 | `is_cheat_mode_enabled` | — | 条件：作弊已开启。官方头文件未列出。 | 已读 · `0x104277c` |
| 55 | `get_operation_set_version` | `<destination>` | 写入 9999。 | 已读 · `0x10423e0` |
| 65 | `game_key_get_mapped_key_name` | `<string_register>, <game_key>` | 把某个游戏按键当前绑定的键名写入字符串寄存器。 | 读到入口 · `0x10424a8` |
| 77 | `omit_key_once` | `<key_id>` | 游戏忽略该键的下一次按下。 | 已读 · `0x1042056` |
| 78 | `clear_omitted_keys` | — | 清空待忽略的按键列表。 | 已读 · `0x1042043` |
| 250 | `is_trial_version` | — | 条件：游戏以试用版运行。 | 已读 · `0x1041685` |
| 255 | `is_edit_mode_enabled` | — | 条件：编辑模式已开启。 | 已读 · `0x1041675` |
| 260 | `options_get_damage_to_player` | `<destination>` | 读取选项“玩家受到的伤害”：0、1、2。 | 已读 · `0x1041650` |
| 261 | `options_set_damage_to_player` | `<value>` | 设定选项“玩家受到的伤害”。 | 已读 · `0x104162d` |
| 262 | `options_get_damage_to_friends` | `<destination>` | 读取选项“友军受到的伤害”：0、1、2。 | 已读 · `0x1041608` |
| 263 | `options_set_damage_to_friends` | `<value>` | 设定选项“友军受到的伤害”。 | 已读 · `0x10415e5` |
| 264 | `options_get_combat_ai` | `<destination>` | 读取选项“战斗 AI”：0 好，1 中，2 差。 | 已读 · `0x10415c0` |
| 265 | `options_set_combat_ai` | `<value>` | 设定选项“战斗 AI”。 | 已读 · `0x104159d` |
| 266 | `options_get_campaign_ai` | `<destination>` | 读取选项“战役 AI”：0 好，1 中，2 差。 | 已读 · `0x1041578` |
| 267 | `options_set_campaign_ai` | `<value>` | 设定选项“战役 AI”。 | 已读 · `0x1041555` |
| 268 | `options_get_combat_speed` | `<destination>` | 读取选项“战斗速度”，0 至 4。 | 已读 · `0x1041530` |
| 269 | `options_set_combat_speed` | `<value>` | 设定选项“战斗速度”。 | 已读 · `0x104150c` |
| 270 | `options_get_battle_size` | `<destination>` | 读取战场大小滑块，0 至 1000。 | 已读 · `0x10414d8` |
| 271 | `options_set_battle_size` | `<value>` | 设定战场大小滑块，0 至 1000。 | 已读 · `0x10414a3` |
| 370 | `get_achievement_stat` | `<destination>, <achievement_id>, <stat_index>` | 读取成就的一个计数。在 macOS 上恒为 -1。 | 读到入口 · `0x103228d` |
| 371 | `set_achievement_stat` | `<achievement_id>, <stat_index>, <value>` | 设定成就的一个计数。在 macOS 上无效。 | 读到入口 · `0x1031e98` |
| 372 | `unlock_achievement` | `<achievement_id>` | 解锁成就，编号 0 至 80。在 macOS 上无效。 | 读到入口 · `0x10322fe` |
| 380 | `send_message_to_url` | `<string_id>, <encode_url>` | 在后台访问一个网址，结果交给 `script_game_receive_url_response`。 | 读到入口 · `0x1032122` |
| 599 | `play_sound_at_position` | `<sound_id>, <position_no>, [options]` | 在指定位置播放声音。 | 读到入口 · `0x1042bf0` |
| 615 | `store_last_sound_channel` | `<destination>` | 读取最近一次播放声音所用的声道。 | 已读 · `0x1042a68` |
| 616 | `stop_sound_channel` | `<sound_channel_no>` | 停止某个声道的声音。 | 读到入口 · `0x1042a40` |
| 985 | `auto_save` | — | 自动保存游戏。 | 读到入口 · `0x1040c84` |
| 988 | `allow_ironman` | `<value>` | 允许或禁止“不可不存盘退出”模式。 | 已读 · `0x1040c6b` |
| 2070 | `store_trigger_param` | `<destination>, <trigger_param_no>` | 读取触发器参数 1 至 8。 | 已读 · `0x103e962` |
| 2073 | `store_trigger_param_3` | `<destination>` | 读取触发器参数 3。 | 已读 · `0x103e923` |
| 2318 | `str_is_empty` | `<string_register>` | 条件：字符串寄存器为空。 | 已读 · `0x1033458` |
| 2337 | `str_store_info_page_name` | `<string_register>, <info_page_id>` | 写入资料页的名称。 | 已读 · `0x1032cd0` |
| 2345 | `str_store_info_page_name_link` | `<string_register>, <info_page_id>` | 同上，写成链接。 | 已读 · `0x1032890` |
| 2346 | `str_store_class_name` | `<stribg_register>, <class_id>` | 写入兵团（0 至 8）的名称。 | 已读 · `0x1032810` |
| 2350 | `str_store_player_username` | `<string_register>, <player_id>` | 写入玩家的名字。 | 已读 · `0x10327a0` |
| 2351 | `str_store_server_password` | `<string_register>` | 写入服务器密码。 | 已读 · `0x1032760` |
| 2352 | `str_store_server_name` | `<string_register>` | 写入服务器名称。 | 已读 · `0x1032940` |
| 2353 | `str_store_welcome_message` | `<string_register>` | 写入欢迎信息。 | 已读 · `0x1032720` |
| 2355 | `str_encode_url` | `<string_register>` | 把字符串编码为网址可用的形式。 | 已读 · `0x10326b3` |

<a id="unchanged"></a>
## 13 没有变

两代做法相同，包括检查和取整方式。标为“读到入口”的行，此结论只适用于操作本身，不包括它调用的函数。

| 编号 | 操作 | 参数 | 依据 |
|---|---|---|---|
| 30 | `ge` | `<value>, <value>` | 已读 · [L2080](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2080) `0x102b4ad` |
| 31 | `eq` | `<value>, <value>` | 已读 · [L2086](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2086) `0x1042766` |
| 32 | `gt` | `<value>, <value>` | 已读 · [L2092](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2092) `0x1042750` |
| 33 | `is_between` | `<value>, <lower_bound>, <upper_bound>` | 已读 · [L2098](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2098) `0x1042720` |
| 36 | `entering_town` | `<town_id>` | 已读 · [L2105](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2105) `0x10425c9` |
| 37 | `map_free` | — | 已读 · [L2119](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2119) `0x10425b5` |
| 39 | `encountered_party_is_attacker` | — | 已读 · [L2122](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2122) `0x104259c` |
| 42 | `conversation_screen_is_active` | — | 已读 · [L2125](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2125) `0x104257c` |
| 44 | `in_meta_mission` | — | 已读 · [L2128](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2128) `0x1042570` |
| 47 | `set_player_troop` | `<troop_id>` | 已读 · [L2131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2131) `0x104242e` |
| 50 | `store_repeat_object` | — | 已读 · [L2135](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2135) `0x1042402` |
| 60 | `set_result_string` | `<string_id>` | 已读 · [L2138](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2138) `0x104224f` |
| 75 | `mouse_get_position` | `<position_no>` | 已读 · [L2158](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2158) `0x10420a0` |
| 90 | `get_global_cloud_amount` | `<destination>` | 已读 · [L2167](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2167) `0x1042004` |
| 91 | `set_global_cloud_amount` | `<value>` | 已读 · [L2170](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2170) `0x1041fc4` |
| 92 | `get_global_haze_amount` | `<destination>` | 已读 · [L2174](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2174) `0x1041f85` |
| 93 | `set_global_haze_amount` | `<value>` | 已读 · [L2177](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2177) `0x1041f45` |
| 110 | `main_party_has_troop` | `<troop_id>` | 已读 · [L2265](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2265) `0x1041ac0` |
| 130 | `party_is_in_town` | `<party_id_1>, <party_id_2>` | 已读 · [L2273](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2273) `0x1041a48` |
| 131 | `party_is_in_any_town` | `<party_id>` | 已读 · [L2282](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2282) `0x1041a08` |
| 132 | `party_is_active` | `<party_id>` | 已读 · [L2286](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2286) `0x10419a5` |
| 150 | `player_has_item` | `<item_id>` | 已读 · [L2295](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2295) `0x1041912` |
| 151 | `troop_has_item_equipped` | `<troop_id>, <item_id>` | 已读 · [L2303](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2303) `0x10418b0` |
| 152 | `troop_is_mounted` | `<troop_id>` | 已读 · [L2316](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2316) `0x1041870` |
| 153 | `troop_is_guarantee_ranged` | `<troop_id>` | 已读 · [L2321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2321) `0x1041828` |
| 154 | `troop_is_guarantee_horse` | `<troop_id>` | 已读 · [L2330](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2330) `0x10417e0` |
| 200 | `check_quest_active` | `<quest_id>` | 已读 · [L2339](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2339) `0x10417a0` |
| 201 | `check_quest_finished` | `<quest_id>` | 已读 · [L2343](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2343) `0x1041760` |
| 202 | `check_quest_succeeded` | `<quest_id>` | 已读 · [L2347](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2347) `0x1041720` |
| 203 | `check_quest_failed` | `<quest_id>` | 已读 · [L2351](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2351) `0x10416d8` |
| 204 | `check_quest_concluded` | `<quest_id>` | 已读 · [L2355](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2355) `0x1041695` |
| 500 | `troop_set_slot` | `<troop_id>, <slot_no>, <value>` | 已读 · [L2361](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2361) `0x104a1d8` |
| 501 | `party_set_slot` | `<party_id>, <slot_no>, <value>` | 已读 · [L2365](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2365) `0x104a148` |
| 502 | `faction_set_slot` | `<faction_id>, <slot_no>, <value>` | 已读 · [L2369](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2369) `0x104a0b8` |
| 503 | `scene_set_slot` | `<scene_id>, <slot_no>, <value>` | 已读 · [L2373](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2373) `0x104a028` |
| 505 | `agent_set_slot` | `<agent_id>, <slot_no>, <value>` | 已读 · [L2382](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2382) `0x1049ef0` |
| 506 | `quest_set_slot` | `<quest_id>, <slot_no>, <value>` | 已读 · [L2386](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2386) `0x1049e60` |
| 507 | `item_set_slot` | `<item_id>, <slot_no>, <value>` | 已读 · [L2390](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2390) `0x1049dd8` |
| 520 | `troop_get_slot` | `<destination>, <troop_id>, <slot_no>` | 已读 · [L2395](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2395) `0x104a6e0` |
| 521 | `party_get_slot` | `<destination>, <party_id>, <slot_no>` | 已读 · [L2401](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2401) `0x104a656` |
| 522 | `faction_get_slot` | `<destination>, <faction_id>, <slot_no>` | 已读 · [L2407](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2407) `0x104a5d2` |
| 523 | `scene_get_slot` | `<destination>, <scene_id>, <slot_no>` | 已读 · [L2413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2413) `0x104a54e` |
| 524 | `party_template_get_slot` | `<destination>, <party_template_id>, <slot_no>` | 已读 · [L2419](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2419) `0x104a4d1` |
| 525 | `agent_get_slot` | `<destination>, <agent_id>, <slot_no>` | 已读 · [L2425](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2425) `0x104a424` |
| 526 | `quest_get_slot` | `<destination>, <quest_id>, <slot_no>` | 已读 · [L2431](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2431) `0x104a3a0` |
| 527 | `item_get_slot` | `<destination>, <item_id>, <slot_no>` | 已读 · [L2437](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2437) `0x104a9bd` |
| 540 | `troop_slot_eq` | `<troop_id>, <slot_no>, <value>` | 已读 · [L2444](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2444) `0x104aa98` |
| 541 | `party_slot_eq` | `<party_id>, <slot_no>, <value>` | 已读 · [L2449](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2449) `0x104aa3a` |
| 542 | `faction_slot_eq` | `<faction_id>, <slot_no>, <value>` | 已读 · [L2454](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2454) `0x104aaf0` |
| 543 | `scene_slot_eq` | `<scene_id>, <slot_no>, <value>` | 已读 · [L2459](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2459) `0x1040bb8` |
| 544 | `party_template_slot_eq` | `<party_template_id>, <slot_no>, <value>` | 已读 · [L2464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2464) `0x104b858` |
| 545 | `agent_slot_eq` | `<agent_id>, <slot_no>, <value>` | 已读 · [L2469](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2469) `0x104b7d0` |
| 546 | `quest_slot_eq` | `<quest_id>, <slot_no>, <value>` | 已读 · [L2474](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2474) `0x104b770` |
| 547 | `item_slot_eq` | `<item_id>, <slot_no>, <value>` | 已读 · [L2479](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2479) `0x104b718` |
| 560 | `troop_slot_ge` | `<troop_id>, <slot_no>, <value>` | 已读 · [L2485](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2485) `0x104b570` |
| 561 | `party_slot_ge` | `<party_id>, <slot_no>, <value>` | 已读 · [L2490](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2490) `0x104b9c0` |
| 562 | `faction_slot_ge` | `<faction_id>, <slot_no>, <value>` | 已读 · [L2495](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2495) `0x104b960` |
| 563 | `scene_slot_ge` | `<scene_id>, <slot_no>, <value>` | 已读 · [L2500](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2500) `0x104b900` |
| 564 | `party_template_slot_ge` | `<party_template_id>, <slot_no>, <value>` | 已读 · [L2505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2505) `0x104b8b0` |
| 565 | `agent_slot_ge` | `<agent_id>, <slot_no>, <value>` | 已读 · [L2510](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2510) `0x104bad0` |
| 566 | `quest_slot_ge` | `<quest_id>, <slot_no>, <value>` | 已读 · [L2515](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2515) `0x104ba20` |
| 567 | `item_slot_ge` | `<item_id>, <slot_no>, <value>` | 已读 · [L2520](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2520) `0x104ba80` |
| 600 | `play_sound` | `<sound_id>, [options]` | 读到入口 · [L2527](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2527) `0x1042b40` |
| 601 | `play_track` | `<track_id>, [options]` | 已读 · [L2536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2536) `0x1042b00` |
| 602 | `play_cue_track` | `<track_id>` | 已读 · [L2542](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2542) `0x1042ad9` |
| 603 | `music_set_situation` | `<situation_type>` | 已读 · [L2546](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2546) `0x1042ac4` |
| 604 | `music_set_culture` | `<culture_type>` | 已读 · [L2549](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2549) `0x1042ab2` |
| 700 | `copy_position` | — | 已读 · [L2557](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2557) `0x10429e0` |
| 701 | `init_position` | `<position_no>` | 已读 · [L2561](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2561) `0x1042940` |
| 702 | `get_trigger_object_position` | `<position_no>` | 已读 · [L2565](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2565) `0x10428f0` |
| 710 | `get_distance_between_positions` | `<destination>, <position_no_1>, <position_no_2>` | 已读 · [L2569](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2569) `0x104d1f7` |
| 718 | `position_copy_rotation` | `<position_no_1>, <position_no_2>` | 已读 · [L2590](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2590) `0x104d3d0` |
| 719 | `position_copy_origin` | `<position_no_1>, <position_no_2>` | 已读 · [L2594](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2594) `0x104d370` |
| 720 | `position_move_x` | — | 已读 · [L2598](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2598) `0x104d080` |
| 721 | `position_move_y` | `<position_no>, <movement>, [value]` | 已读 · [L2607](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2607) `0x104d020` |
| 722 | `position_move_z` | `<position_no>, <movement>, [value]` | 已读 · [L2615](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2615) `0x1049b48` |
| 723 | `position_rotate_x` | `<position_no>, <angle>` | 已读 · [L2623](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2623) `0x1049af0` |
| 724 | `position_rotate_y` | `<position_no>, <angle>` | 已读 · [L2631](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2631) `0x104d22c` |
| 725 | `position_rotate_z` | `<position_no>, <angle>, [use_global_z_axis]` | 已读 · [L2639](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2639) `0x1049a51` |
| 726 | `position_get_x` | `<destination_fixed_point>, <position_no>` | 已读 · [L2654](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2654) `0x104be90` |
| 727 | `position_get_y` | `<destination_fixed_point>, <position_no>` | 已读 · [L2659](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2659) `0x104be08` |
| 728 | `position_get_z` | `<destination_fixed_point>, <position_no>` | 已读 · [L2664](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2664) `0x104bd80` |
| 729 | `position_set_x` | `<position_no>, <value_fixed_point>` | 已读 · [L2669](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2669) `0x104bd30` |
| 730 | `position_set_y` | `<position_no>, <value_fixed_point>` | 已读 · [L2673](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2673) `0x104bce0` |
| 731 | `position_set_z` | `<position_no>, <value_fixed_point>` | 已读 · [L2677](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2677) `0x104bc90` |
| 735 | `position_get_scale_x` | `<destination_fixed_point>, <position_no>` | 已读 · [L2681](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2681) `0x104bb58` |
| 736 | `position_get_scale_y` | `<destination_fixed_point>, <position_no>` | 已读 · [L2686](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2686) `0x104c080` |
| 737 | `position_get_scale_z` | `<destination_fixed_point>, <position_no>` | 已读 · [L2691](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2691) `0x104bff8` |
| 740 | `position_get_rotation_around_z` | `<destination>, <position_no>` | 已读 · [L2696](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2696) `0x104c1a0` |
| 741 | `position_normalize_origin` | `<destination_fixed_point>, <position_no>` | 已读 · [L2703](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2703) `0x104c108` |
| 791 | `position_set_z_to_ground_level` | `<position_no>` | 读到入口 · [L2710](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2710) `0x1048978` |
| 901 | `start_background_presentation` | `<presentation_id>` | 已读 · [L2726](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2726) `0x1048e30` |
| 902 | `presentation_set_duration` | `<duration-in-1/100-seconds>` | 已读 · [L2731](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2731) `0x1048b78` |
| 911 | `create_mesh_overlay` | `<destination>, <mesh_id>` | 读到入口 · [L2740](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2740) `0x1048738` |
| 912 | `create_button_overlay` | `<destination>, <string_id>` | 读到入口 · [L2744](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2744) `0x1048658` |
| 913 | `create_image_button_overlay` | `<destination>, <mesh_id>, <mesh_id>` | 读到入口 · [L2749](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2749) `0x10485e8` |
| 914 | `create_slider_overlay` | `<destination>, <min_value>, <max_value>` | 读到入口 · [L2753](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2753) `0x10485a4` |
| 915 | `create_progress_overlay` | `<destination>, <min_value>, <max_value>` | 读到入口 · [L2757](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2757) `0x1048560` |
| 916 | `create_combo_button_overlay` | `<destination>` | 读到入口 · [L2761](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2761) `0x1048528` |
| 917 | `create_text_box_overlay` | `<destination>` | 读到入口 · [L2765](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2765) `0x10484f0` |
| 918 | `create_check_box_overlay` | `<destination>` | 读到入口 · [L2769](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2769) `0x1048468` |
| 938 | `create_image_button_overlay_with_tableau_material` | `<destination>, <mesh_id>, <tableau_material_id>, <value>` | 读到入口 · [L2847](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2847) `0x1049670` |
| 939 | `create_mesh_overlay_with_tableau_material` | `<destination>, <mesh_id>, <tableau_material_id>, <value>` | 读到入口 · [L2853](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2853) `0x10495f0` |
| 940 | `create_game_button_overlay` | `<destination>, <string_id>` | 读到入口 · [L2858](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2858) `0x1049518` |
| 980 | `context_menu_add_item` | `<string_id>, <value>` | 已读 · [L2863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2863) `0x1040cd7` |
| 990 | `get_average_game_difficulty` | `<destination>` | 读到入口 · [L2871](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2871) `0x1040c30` |
| 1003 | `all_enemies_defeated` | — | 已读 · [L2877](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2877) `0x1047d78` |
| 1005 | `num_active_teams_le` | `<value>` | 已读 · [L2882](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2882) `0x1047c31` |
| 1006 | `main_hero_fallen` | — | 已读 · [L2888](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2888) `0x1047bf8` |
| 1020 | `set_party_battle_mode` | — | 已读 · [L2891](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2891) `0x1047be0` |
| 1021 | `set_camera_follow_party` | `<party_id>` | 已读 · [L2894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2894) `0x1047ba7` |
| 1030 | `rest_for_hours` | `<rest_period>, [time_speed] [remain_attackable]` | 已读 · [L2905](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2905) `0x1047af0` |
| 1031 | `rest_for_hours_interactive` | `<rest_period>, [time_speed] [remain_attackable]` | 已读 · [L2920](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2920) `0x1047a70` |
| 1062 | `add_xp_to_troop` | `<value>, [troop_id]` | 已读 · [L2934](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2934) `0x1047a40` |
| 1063 | `add_gold_as_xp` | `<value>, [troop_id]` | 已读 · [L2939](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2939) `0x10479c7` |
| 1064 | `add_xp_as_reward` | `<value>` | 已读 · [L2942](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2942) `0x10479b0` |
| 1080 | `set_party_creation_random_limits` | `<min_value>, <max_value>` | 已读 · [L2950](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2950) `0x10478e0` |
| 1100 | `spawn_around_party` | — | 读到入口 · [L2967](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2967) `0x10473ea` |
| 1103 | `set_spawn_radius` | `<value>` | 已读 · [L2974](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2974) `0x10473d0` |
| 1105 | `display_log_message` | `<string_id>, [hex_colour_code]` | 已读 · [L2977](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2977) `0x10470a0` |
| 1106 | `display_message` | `<string_id>, [hex_colour_code]` | 已读 · [L3000](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3000) `0x1046fb4` |
| 1107 | `set_show_messages` | `<value>` | 已读 · [L3013](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3013) `0x1046fa0` |
| 1108 | `add_troop_note_tableau_mesh` | `<troop_id>, <tableau_material_id>` | 已读 · [L3016](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3016) `0x1046f48` |
| 1109 | `add_faction_note_tableau_mesh` | `<faction_id>, <tableau_material_id>` | 已读 · [L3020](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3020) `0x1046ef0` |
| 1110 | `add_party_note_tableau_mesh` | `<party_id>, <tableau_material_id>` | 已读 · [L3024](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3024) `0x1046e9b` |
| 1111 | `add_quest_note_tableau_mesh` | `<quest_id>, <tableau_material_id>` | 已读 · [L3028](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3028) `0x104c8c8` |
| 1120 | `tutorial_box` | `<string_id>, <string_id>` | 读到入口 · [L3092](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3092) `0x104b270` |
| 1121 | `question_box` | `<string_id>, [<yes_string_id>] [<no_string_id>]` | 读到入口 · [L3105](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3105) `0x102b1b3` |
| 1170 | `reset_price_rates` | — | 已读 · [L3137](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3137) `0x104aff0` |
| 1171 | `set_price_rate_for_item` | `<item_id>, <value_percentage>` | 已读 · [L3140](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3140) `0x104afa6` |
| 1172 | `set_price_rate_for_item_type` | `<item_type_id>, <value_percentage>` | 已读 · [L3144](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3144) `0x104af38` |
| 1201 | `party_join` | — | 已读 · [L3149](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3149) `0x104b0aa` |
| 1202 | `party_join_as_prisoner` | — | 已读 · [L3157](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3157) `0x1049978` |
| 1210 | `remove_member_from_party` | `<troop_id>, [party_id]` | 已读 · [L3185](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3185) `0x10305a8` |
| 1211 | `remove_regular_prisoners` | `<party_id>` | 读到入口 · [L3200](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3200) `0x1030290` |
| 1215 | `remove_troops_from_companions` | `<troop_id>, <value>` | 已读 · [L3215](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3215) `0x10304a0` |
| 1216 | `remove_troops_from_prisoners` | `<troop_id>, <value>` | 已读 · [L3231](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3231) `0x10301ac` |
| 1225 | `heal_party` | `<party_id>` | 读到入口 · [L3248](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3248) `0x1030040` |
| 1230 | `disable_party` | `<party_id>` | 已读 · [L3271](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3271) `0x1030000` |
| 1231 | `enable_party` | `<party_id>` | 已读 · [L3275](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3275) `0x102ffc0` |
| 1232 | `remove_party` | `<party_id>` | 读到入口 · [L3279](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3279) `0x102ff90` |
| 1233 | `add_companion_party` | `<troop_id_hero>` | 读到入口 · [L3283](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3283) `0x1046b88` |
| 1250 | `add_troop_to_site` | `<troop_id>, <scene_id>, <entry_no>` | 已读 · [L3296](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3296) `0x1046b38` |
| 1251 | `remove_troop_from_site` | `<troop_id>, <scene_id>` | 已读 · [L3301](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3301) `0x1046af8` |
| 1261 | `modify_visitors_at_site` | `<scene_id>` | 已读 · [L3305](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3305) `0x1046ad0` |
| 1270 | `set_relation` | `<faction_id>, <faction_id>, <value>` | 读到入口 · [L3353](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3353) `0x1046740` |
| 1275 | `faction_set_name` | `<faction_id>, <string_id>` | 已读 · [L3391](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3391) `0x1046668` |
| 1276 | `faction_set_color` | `<faction_id>, <value>` | 已读 · [L3395](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3395) `0x1046620` |
| 1280 | `start_quest` | `<quest_id>` | 读到入口 · [L3402](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3402) `0x10469f0` |
| 1281 | `complete_quest` | `<quest_id>` | 读到入口 · [L3413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3413) `0x1046aa0` |
| 1282 | `succeed_quest` | `<quest_id>` | 读到入口 · [L3417](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3417) `0x10451f8` |
| 1283 | `fail_quest` | `<quest_id>` | 读到入口 · [L3421](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3421) `0x1045750` |
| 1284 | `cancel_quest` | `<quest_id>` | 读到入口 · [L3425](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3425) `0x1045720` |
| 1285 | `set_quest_progression` | `<quest_id>, <value>` | 已读 · [L3429](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3429) `0x10456e0` |
| 1286 | `conclude_quest` | `<quest_id>` | 读到入口 · [L3433](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3433) `0x10456b0` |
| 1290 | `setup_quest_text` | `<quest_id>` | 已读 · [L3437](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3437) `0x1045520` |
| 1291 | `setup_quest_giver` | `<quest_id>, <string_id>` | 已读 · [L3443](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3443) `0x1045450` |
| 1300 | `start_encounter` | `<party_id>` | 读到入口 · [L3450](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3450) `0x1045413` |
| 1301 | `leave_encounter` | — | 已读 · [L3454](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3454) `0x1045400` |
| 1302 | `encounter_attack` | — | 已读 · [L3457](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3457) `0x1046e88` |
| 1303 | `select_enemy` | `<value>` | 读到入口 · [L3460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3460) `0x1046e5b` |
| 1304 | `set_passage_menu` | `<value>` | 已读 · [L3464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3464) `0x1045e44` |
| 1307 | `end_current_battle` | — | 已读 · [L3468](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3468) `0x1046e00` |
| 1320 | `set_mercenary_source_party` | — | 已读 · [L3471](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3471) `0x1046dd0` |
| 1490 | `set_merchandise_modifier_quality` | `quality = 100` | 已读 · [L3475](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3475) `0x1046e0c` |
| 1492 | `reset_item_probabilities` | — | 已读 · [L3483](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3483) `0x1044ef0` |
| 1493 | `set_item_probability_in_merchandise` | `<itm_id>, <value>` | 已读 · [L3491](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3491) `0x10459b8` |
| 1505 | `troop_set_type` | `<troop_id>, <gender>` | 已读 · [L3505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3505) `0x1045ec8` |
| 1506 | `troop_get_type` | `<destination>, <troop_id>` | 已读 · [L3510](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3510) `0x1045e70` |
| 1507 | `troop_is_hero` | `<troop_id>` | 已读 · [L3497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3497) `0x1045f40` |
| 1508 | `troop_is_wounded` | `<troop_id>` | 已读 · [L3501](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3501) `0x10451a0` |
| 1509 | `troop_set_auto_equip` | `<troop_id>, <value>` | 已读 · [L3514](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3514) `0x1045150` |
| 1510 | `troop_ensure_inventory_space` | `<troop_id>, <value>` | 读到入口 · [L3523](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3523) `0x1045120` |
| 1511 | `troop_sort_inventory` | `<troop_id>` | 读到入口 · [L3527](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3527) `0x10450e0` |
| 1515 | `troop_get_xp` | `<destination>, <troop_id>` | 已读 · [L3536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3536) `0x1044ff0` |
| 1520 | `troop_raise_attribute` | `<troop_id>, <attribute_id>, <value>` | 已读 · [L3540](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3540) `0x10465c0` |
| 1521 | `troop_raise_skill` | `<troop_id>, <skill_id>, <value>` | 已读 · [L3544](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3544) `0x1046490` |
| 1522 | `troop_raise_proficiency` | `<troop_id>, <proficiency_no>, <value>` | 已读 · [L3548](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3548) `0x1046020` |
| 1523 | `troop_raise_proficiency_linear` | — | 已读 · [L3552](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3552) `0x1045f88` |
| 1525 | `troop_add_proficiency_points` | `<troop_id>, <value>` | 已读 · [L3556](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3556) `0x10453a0` |
| 1529 | `troop_remove_gold` | `<troop_id>, <value>` | 读到入口 · [L3566](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3566) `0x10452e8` |
| 1530 | `troop_add_item` | `<troop_id>, <item_id>, [modifier]` | 读到入口 · [L3574](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3574) `0x1045228` |
| 1531 | `troop_remove_item` | `<troop_id>, <item_id>` | 读到入口 · [L3588](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3588) `0x1046328` |
| 1532 | `troop_clear_inventory` | `<troop_id>` | 已读 · [L3601](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3601) `0x10462d2` |
| 1533 | `troop_equip_items` | `<troop_id>` | 读到入口 · [L3605](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3605) `0x1046448` |
| 1534 | `troop_inventory_slot_set_item_amount` | `<troop_id>, <inventory_slot_no>, <value>` | 已读 · [L3609](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3609) `0x1045d70` |
| 1535 | `troop_add_items` | `<troop_id>, <item_id>, <number>` | 已读 · [L3652](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3652) `0x10461c8` |
| 1536 | `troop_remove_items` | — | 读到入口 · [L3665](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3665) `0x1046088` |
| 1537 | `troop_inventory_slot_get_item_amount` | `<destination>, <troop_id>, <inventory_slot_no>` | 已读 · [L3633](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3633) `0x1040b00` |
| 1538 | `troop_inventory_slot_get_item_max_amount` | `<destination>, <troop_id>, <inventory_slot_no>` | 已读 · [L3643](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3643) `0x1040a50` |
| 1540 | `troop_get_inventory_capacity` | `<destination>, <troop_id>` | 已读 · [L3718](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3718) `0x1043dd0` |
| 1541 | `troop_get_inventory_slot` | `<destination>, <troop_id>, <inventory_slot_no>` | 已读 · [L3724](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3724) `0x1043fbc` |
| 1542 | `troop_get_inventory_slot_modifier` | `<destination>, <troop_id>, <inventory_slot_no>` | 已读 · [L3735](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3735) `0x1043c20` |
| 1543 | `troop_set_inventory_slot` | `<troop_id>, <inventory_slot_no>, <value>` | 已读 · [L3745](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3745) `0x1043b80` |
| 1544 | `troop_set_inventory_slot_modifier` | `<troop_id>, <inventory_slot_no>, <value>` | 已读 · [L3754](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3754) `0x1043ae0` |
| 1550 | `troop_set_faction` | `<troop_id>, <faction_id>` | 已读 · [L3763](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3763) `0x1043a88` |
| 1560 | `troop_set_health` | `<troop_id>, <relative health (0-100` | 已读 · [L3767](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3767) `0x1043d40` |
| 1561 | `troop_get_upgrade_troop` | `<destination>, <troop_id>, <upgrade_path>` | 已读 · [L3780](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3780) `0x1043cd0` |
| 1570 | `item_get_type` | `<destination>, <item_id>` | 已读 · [L3789](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3789) `0x1044068` |
| 1601 | `party_get_num_companions` | `<destination>, <party_id>` | 已读 · [L3795](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3795) `0x1043998` |
| 1602 | `party_get_num_prisoners` | `<destination>, <party_id>` | 已读 · [L3799](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3799) `0x1043928` |
| 1603 | `party_set_flags` | `<party_id>, <flag>, <clear_or_set>` | 读到入口 · [L3803](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3803) `0x1043890` |
| 1605 | `party_set_extra_text` | `<party_id>, <string>` | 已读 · [L3814](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3814) `0x1043780` |
| 1608 | `party_get_current_terrain` | `<destination>, <party_id>` | 已读 · [L3818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3818) `0x1043650` |
| 1609 | `party_get_template_id` | `<destination>, <party_id>` | 已读 · [L3822](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3822) `0x10435f8` |
| 1615 | `party_remove_members` | — | 已读 · [L3858](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3858) `0x1043130` |
| 1616 | `party_remove_prisoners` | — | 已读 · [L3864](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3864) `0x1043220` |
| 1617 | `party_clear` | `<party_id>` | 已读 · [L3869](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3869) `0x1043083` |
| 1618 | `party_wound_members` | `<party_id>, <troop_id>, <number>` | 已读 · [L3877](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3877) `0x1042ff8` |
| 1619 | `party_remove_members_wounded_first` | — | 已读 · [L3898](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3898) `0x1042f80` |
| 1620 | `party_set_faction` | `<party_id>, <faction_id>` | 已读 · [L3903](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3903) `0x1042f08` |
| 1623 | `party_relocate_near_party` | `<party_id>, <target_party_id>, <value_spawn_radius>` | 读到入口 · [L3910](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3910) `0x1042e10` |
| 1627 | `map_get_random_position_around_position` | `<dest_position_no>, <source_position_no>, <radius>` | 已读 · [L3928](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3928) `0x1044a68` |
| 1628 | `map_get_land_position_around_position` | `<dest_position_no>, <source_position_no>, <radius>` | 已读 · [L3933](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3933) `0x1044a00` |
| 1629 | `map_get_water_position_around_position` | `<dest_position_no>, <source_position_no>, <radius>` | 已读 · [L3938](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3938) `0x1044970` |
| 1630 | `party_count_members_of_type` | `<destination>, <party_id>, <troop_id>` | 读到入口 · [L3943](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3943) `0x10448e8` |
| 1631 | `party_count_companions_of_type` | `<destination>, <party_id>, <troop_id>` | 读到入口 · [L3949](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3949) `0x1044877` |
| 1632 | `party_count_prisoners_of_type` | `<destination>, <party_id>, <troop_id>` | 读到入口 · [L3949](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3949) `0x1044877` |
| 1640 | `party_set_ai_behavior` | `<party_id>, <ai_bhvr>` | 已读 · [L3991](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3991) `0x1044240` |
| 1642 | `party_set_ai_target_position` | `<party_id>, <position_no>` | 已读 · [L4006](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4006) `0x1044180` |
| 1643 | `party_set_ai_patrol_radius` | `<party_id>, <radius_in_km>` | 已读 · [L4010](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4010) `0x1044130` |
| 1644 | `party_ignore_player` | `<party_id>, <duration_in_hours>` | 已读 · [L4016](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4016) `0x10440b8` |
| 1645 | `party_set_bandit_attraction` | `<party_id>, <attaraction>` | 已读 · [L4025](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4025) `0x10446d0` |
| 1650 | `party_get_num_companion_stacks` | `<destination>, <party_id>` | 已读 · [L4031](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4031) `0x10444a7` |
| 1651 | `party_get_num_prisoner_stacks` | `<destination>, <party_id>` | 已读 · [L4035](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4035) `0x1044420` |
| 1660 | `party_attach_to_party` | `<party_id>, <party_id to attach to>` | 读到入口 · [L4088](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4088) `0x102c388` |
| 1661 | `party_detach` | `<party_id>` | 读到入口 · [L4094](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4094) `0x102c35a` |
| 1662 | `party_collect_attachments_to_party` | `<party_id>, <destination party_id>` | 读到入口 · [L4098](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4098) `0x103dd40` |
| 1663 | `party_quick_attach_to_current_battle` | `<party_id>, <side (0:players side, 1:enemy side` | 读到入口 · [L4104](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4104) `0x103db90` |
| 1665 | `party_get_cur_town` | `<destination>, <party_id>` | 已读 · [L4109](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4109) `0x103db30` |
| 1666 | `party_leave_cur_battle` | `<party_id>` | 读到入口 · [L4120](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4120) `0x103daf0` |
| 1667 | `party_set_next_battle_simulation_time` | `<party_id>, <next_simulation_time_in_hours>` | 已读 · [L4124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4124) `0x103dca0` |
| 1669 | `party_set_name` | `<party_id>, <string_no>` | 已读 · [L4134](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4134) `0x103dbc0` |
| 1670 | `party_add_xp_to_stack` | `<party_id>, <stack_no>, <xp_amount>` | 读到入口 · [L4140](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4140) `0x103de00` |
| 1671 | `party_get_morale` | `<destination>, <party_id>` | 已读 · [L4148](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4148) `0x103da60` |
| 1672 | `party_set_morale` | `<party_id>, <value>` | 读到入口 · [L4153](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4153) `0x103d930` |
| 1673 | `party_upgrade_with_xp` | `<party_id>, <xp_amount>, <upgrade_path>` | 读到入口 · [L4160](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4160) `0x103d8d8` |
| 1674 | `party_add_xp` | `<party_id>, <xp_amount>` | 读到入口 · [L4165](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4165) `0x103d890` |
| 1675 | `party_add_template` | `<party_id>, <party_template_id>, [reverse_prisoner_status]` | 读到入口 · [L4169](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4169) `0x103d840` |
| 1676 | `party_set_icon` | `<party_id>, <map_icon_id>` | 读到入口 · [L4174](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4174) `0x103d7c0` |
| 1677 | `party_set_banner_icon` | `<party_id>, <map_icon_id>` | 读到入口 · [L4180](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4180) `0x103d740` |
| 1678 | `party_add_particle_system` | `<party_id>, <particle_system_id>` | 读到入口 · [L4186](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4186) `0x103d6e0` |
| 1679 | `party_clear_particle_systems` | `<party_id>` | 已读 · [L4190](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4190) `0x103d680` |
| 1680 | `party_get_battle_opponent` | `<destination>, <party_id>` | 已读 · [L4194](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4194) `0x103e2a8` |
| 1681 | `party_get_icon` | `<destination>, <party_id>` | 已读 · [L4210](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4210) `0x103e250` |
| 1685 | `party_get_skill_level` | `<destination>, <party_id>, <skill_no>` | 读到入口 · [L4214](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4214) `0x103e090` |
| 1690 | `get_battle_advantage` | `<destination>` | 已读 · [L4223](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4223) `0x103dfc8` |
| 1691 | `set_battle_advantage` | `<value>` | 已读 · [L4226](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4226) `0x103dfa0` |
| 1694 | `party_get_attached_to` | `<destination>, <party_id>` | 已读 · [L4229](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4229) `0x103e440` |
| 1695 | `party_get_num_attached_parties` | `<destination>, <party_id>` | 已读 · [L4237](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4237) `0x103e4d8` |
| 1696 | `party_get_attached_party_with_rank` | `<destination>, <party_id>, <attached_party_no>` | 已读 · [L4245](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4245) `0x103e3a8` |
| 1697 | `inflict_casualties_to_party_group` | `<parent_party_id>, <attack_rounds>, <party_id_to_add_causalties_to>` | 读到入口 · [L4259](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4259) `0x103e568` |
| 1698 | `distribute_party_among_party_group` | `<party_to_be_distributed>, <group_root_party>` | 读到入口 · [L4269](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4269) `0x103e3e0` |
| 1700 | `get_player_agent_no` | `<destination>` | 已读 · [L4277](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4277) `0x103c7f0` |
| 1701 | `get_player_agent_kill_count` | `<destination>, [get_wounded]` | 已读 · [L4281](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4281) `0x103d500` |
| 1702 | `agent_is_alive` | `<agent_id>` | 已读 · [L4294](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4294) `0x103d4a0` |
| 1703 | `agent_is_wounded` | `<agent_id>` | 已读 · [L4298](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4298) `0x103d540` |
| 1704 | `agent_is_human` | `<agent_id>` | 已读 · [L4302](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4302) `0x103d448` |
| 1705 | `get_player_agent_own_troop_kill_count` | `<destination>, [get_wounded]` | 已读 · [L4288](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4288) `0x103d408` |
| 1706 | `agent_is_ally` | `<agent_id>` | 读到入口 · [L4306](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4306) `0x103d370` |
| 1708 | `agent_is_defender` | `<agent_id>` | 读到入口 · [L4315](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4315) `0x103d258` |
| 1709 | `agent_get_look_position` | `<position_no>, <agent_id>` | 已读 · [L4331](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4331) `0x103d128` |
| 1710 | `agent_get_position` | `<position_no>, <agent_id>` | 已读 · [L4344](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4344) `0x103d088` |
| 1714 | `agent_get_horse` | `<destination>, <agent_id>` | 已读 · [L4361](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4361) `0x103cde0` |
| 1715 | `agent_get_rider` | `<destination>, <agent_id>` | 已读 · [L4365](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4365) `0x103cd70` |
| 1716 | `agent_get_party_id` | `<destination>, <agent_id>` | 已读 · [L4369](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4369) `0x103cd00` |
| 1717 | `agent_get_entry_no` | `<destination>, <agent_id>` | 已读 · [L4373](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4373) `0x103d610` |
| 1718 | `agent_get_troop_id` | `<destination>, <agent_id>` | 已读 · [L4377](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4377) `0x103d5a0` |
| 1719 | `agent_get_item_id` | `<destination>, <agent_id>` | 已读 · [L4381](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4381) `0x10399c0` |
| 1720 | `store_agent_hit_points` | — | 已读 · [L4386](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4386) `0x1039928` |
| 1721 | `agent_set_hit_points` | — | 读到入口 · [L4399](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4399) `0x1039850` |
| 1723 | `agent_get_kill_count` | `<destination>, <agent_id>, [get_wounded]` | 已读 · [L4448](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4448) `0x1039510` |
| 1726 | `agent_get_wielded_item` | `<destination>, <agent_id>, <hand_no>` | 已读 · [L4457](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4457) `0x10393b0` |
| 1728 | `agent_refill_ammo` | `<agent_id>` | 读到入口 · [L4468](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4468) `0x10392a4` |
| 1729 | `agent_has_item_equipped` | `<agent_id>, <item_id>` | 已读 · [L4472](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4472) `0x1039210` |
| 1731 | `agent_get_scripted_destination` | `<position_no>, <agent_id>` | 已读 · [L4497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4497) `0x10390c0` |
| 1735 | `agent_clear_scripted_mode` | `<agent_id>` | 已读 · [L4501](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4501) `0x103ae10` |
| 1736 | `agent_set_speed_limit` | `<agent_id>, <speed_limit(kilometers/hour` | 已读 · [L4505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4505) `0x103ada0` |
| 1737 | `agent_ai_set_always_attack_in_melee` | `<agent_id>, <value>` | 已读 · [L4512](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4512) `0x103ad40` |
| 1738 | `agent_get_simple_behavior` | `<destination>, <agent_id>` | 已读 · [L4516](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4516) `0x103acd0` |
| 1739 | `agent_get_combat_state` | `<destination>, <agent_id>` | 已读 · [L4520](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4520) `0x103ac58` |
| 1741 | `agent_set_stand_animation` | `<agent_id>, <anim_id>` | 已读 · [L4528](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4528) `0x103b0f8` |
| 1742 | `agent_set_walk_forward_animation` | `<agent_id>, <anim_id>` | 已读 · [L4532](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4532) `0x103b098` |
| 1743 | `agent_set_animation_progress` | `<agent_id>, <value_fixed_point>` | 已读 · [L4536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4536) `0x103b010` |
| 1750 | `agent_play_sound` | `<agent_id>, <sound_id>` | 读到入口 · [L4543](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4543) `0x103a8a0` |
| 1770 | `agent_get_team` | `<destination>, <agent_id>` | 已读 · [L4551](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4551) `0x103bbe8` |
| 1772 | `agent_get_class` | `<destination>, <agent_id>` | 读到入口 · [L4569](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4569) `0x103ba98` |
| 1788 | `teams_are_enemies` | `<team_no>, <team_no_2>` | 已读 · [L4617](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4617) `0x103bf30` |
| 1796 | `team_set_relation` | `<team_no>, <team_no_2>, <value>` | 已读 · [L4673](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4673) `0x10306f0` |
| 1797 | `set_rain` | `<rain-type>, <strength>` | 已读 · [L4682](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4682) `0x10376e9` |
| 1799 | `get_scene_boundaries` | `<position_min>, <position_max>` | 已读 · [L4710](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4710) `0x1037470` |
| 1810 | `scene_prop_get_num_instances` | `<destination>, <scene_prop_id>` | 读到入口 · [L4721](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4721) `0x1037958` |
| 1811 | `scene_prop_get_instance` | `<destination>, <scene_prop_id>, <instance_no>` | 读到入口 · [L4725](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4725) `0x10379f7` |
| 1851 | `prop_instance_get_starting_position` | `<position_no>, <scene_prop_id>` | 已读 · [L4739](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4739) `0x1038188` |
| 1852 | `prop_instance_get_scale` | `<position_no>, <scene_prop_id>` | 已读 · [L4743](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4743) `0x1038050` |
| 1860 | `prop_instance_animate_to_position` | `<scene_prop_id>, position, <duration-in-1/100-seconds>` | 读到入口 · [L4760](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4760) `0x1037c38` |
| 1906 | `set_mission_result` | `<value>` | 已读 · [L4778](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4778) `0x102eb83` |
| 1907 | `finish_mission` | `<delay_in_seconds>` | 已读 · [L4781](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4781) `0x102eb38` |
| 1910 | `jump_to_scene` | `<scene_id>, <entry_no>` | 已读 · [L4784](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4784) `0x102eb07` |
| 1920 | `start_mission_conversation` | `<troop_id>` | 读到入口 · [L4796](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4796) `0x102ea39` |
| 1930 | `add_reinforcements_to_entry` | `<mission_template_entry_no>, <value>` | 读到入口 · [L4802](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4802) `0x102ea1c` |
| 1940 | `mission_tpl_entry_set_override_flags` | `<mission_template_id>, <entry_no>, <value>` | 已读 · [L4811](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4811) `0x102e980` |
| 1941 | `mission_tpl_entry_clear_override_items` | `<mission_template_id>, <entry_no>` | 已读 · [L4819](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4819) `0x102e918` |
| 1950 | `set_current_color` | — | 已读 · [L4838](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4838) `0x102e0f7` |
| 1955 | `set_position_delta` | — | 已读 · [L4850](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4850) `0x102e098` |
| 1960 | `add_point_light` | `[flicker_magnitude] [flicker_interval]` | 读到入口 · [L4861](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4861) `0x102e4f0` |
| 1965 | `particle_system_add_new` | `<par_sys_id>, [position_no]` | 读到入口 · [L4883](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4883) `0x102dfa0` |
| 1968 | `particle_system_emit` | `<par_sys_id>, <value_num_particles>, <value_period>` | 读到入口 · [L4905](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4905) `0x102ded0` |
| 1970 | `set_spawn_position` | `<position_no>` | 已读 · [L4937](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4937) `0x102dd38` |
| 1972 | `spawn_agent` | `<troop_id>` | 读到入口 · [L4951](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4951) `0x102dc78` |
| 1973 | `spawn_horse` | `<item_kind_id>, <item_modifier>` | 读到入口 · [L4957](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4957) `0x102dbf0` |
| 1980 | `cur_tableau_add_tableau_mesh` | `<tableau_material_id>, <value>, <position_register_no>` | 读到入口 · [L4969](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4969) `0x102d730` |
| 1981 | `cur_item_set_tableau_material` | `<tableau_material_id>, <instance_code>` | 读到入口 · [L4989](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4989) `0x102d6b8` |
| 1983 | `cur_map_icon_set_tableau_material` | `<tableau_material_id>, <instance_code>` | 读到入口 · [L5017](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5017) `0x102d918` |
| 1984 | `cur_tableau_render_as_alpha_mask` | — | 已读 · [L5029](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5029) `0x102da10` |
| 1985 | `cur_tableau_set_background_color` | `<value>` | 已读 · [L5033](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5033) `0x102d210` |
| 1987 | `cur_tableau_set_ambient_light` | `<red_fixed_point>, <green_fixed_point>, <blue_fixed_point>` | 已读 · [L5037](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5037) `0x102d3b0` |
| 1988 | `cur_tableau_set_camera_position` | `<position_no>` | 读到入口 · [L5051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5051) `0x102d340` |
| 1989 | `cur_tableau_set_camera_parameters` | `<is_perspective>, <camera_width_times_1000>, <camera_height_times_1000>, <camera_near_times_1000>, <camera_far_times_1000>` | 读到入口 · [L5055](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5055) `0x102d248` |
| 1990 | `cur_tableau_add_point_light` | `<map_icon_id>, <position_no>, <red_fixed_point>, <green_fixed_point>, <blue_fixed_point>` | 读到入口 · [L5069](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5069) `0x102d5a0` |
| 1991 | `cur_tableau_add_sun_light` | `<map_icon_id>, <position_no>, <red_fixed_point>, <green_fixed_point>, <blue_fixed_point>` | 读到入口 · [L5081](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5081) `0x102d4f0` |
| 1992 | `cur_tableau_add_mesh` | `<mesh_id>, <position_no>, <value_fixed_point>, <value_fixed_point>` | 读到入口 · [L5092](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5092) `0x102d120` |
| 1993 | `cur_tableau_add_mesh_with_vertex_color` | `<mesh_id>, <position_no>, <value_fixed_point>, <value_fixed_point>, <value>` | 读到入口 · [L5115](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5115) `0x102d030` |
| 1994 | `cur_tableau_add_map_icon` | `<map_icon_id>, <position_no>, <value_fixed_point>` | 读到入口 · [L5138](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5138) `0x102cee0` |
| 1995 | `cur_tableau_add_troop` | `<troop_id>, <position_no>, <animation_id>, <instance_no>` | 读到入口 · [L5151](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5151) `0x102ce30` |
| 1996 | `cur_tableau_add_horse` | `<item_id>, <position_no>, <animation_id>` | 读到入口 · [L5166](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5166) `0x102cf90` |
| 1997 | `cur_tableau_set_override_flags` | `<value>` | 已读 · [L5177](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5177) `0x102cd70` |
| 1998 | `cur_tableau_clear_override_items` | — | 已读 · [L5181](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5181) `0x102cdf8` |
| 1999 | `cur_tableau_add_override_item` | `<item_kind_id>` | 已读 · [L5185](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5185) `0x102cda8` |
| 2000 | `cur_tableau_add_mesh_with_scale_and_vertex_color` | `<mesh_id>, <position_no>, <position_no>, <value_fixed_point>, <value>` | 读到入口 · [L5193](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5193) `0x102cc40` |
| 2001 | `mission_cam_set_mode` | `<mission_cam_mode>, <duration-in-1/1000-seconds>, <value>` | 读到入口 · [L5214](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5214) `0x102cbff` |
| 2002 | `mission_get_time_speed` | `<destination_fixed_point>` | 已读 · [L5233](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5233) `0x102cb60` |
| 2010 | `mission_cam_get_position` | `<position_register_no>` | 读到入口 · [L5256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5256) `0x102c88b` |
| 2011 | `mission_cam_set_position` | `<position_register_no>` | 已读 · [L5260](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5260) `0x102c7e0` |
| 2012 | `mission_cam_animate_to_position` | `<position_register_no>, <duration-in-1/1000-seconds>, <value>` | 读到入口 · [L5266](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5266) `0x103f0cd` |
| 2013 | `mission_cam_get_aperture` | `<destination>` | 已读 · [L5280](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5280) `0x103f03e` |
| 2017 | `mission_cam_set_target_agent` | `<agent_id>, <value>` | 已读 · [L5318](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5318) `0x103ecdb` |
| 2018 | `mission_cam_clear_target_agent` | — | 已读 · [L5325](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5325) `0x103ecbc` |
| 2020 | `talk_info_show` | `<hide_or_show>` | 已读 · [L5332](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5332) `0x103fee1` |
| 2021 | `talk_info_set_relation_bar` | `<value>` | 已读 · [L5336](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5336) `0x103fec8` |
| 2022 | `talk_info_set_line` | `<line_no>, <string_no>` | 已读 · [L5340](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5340) `0x103f298` |
| 2031 | `set_background_mesh` | `<mesh_id>` | 已读 · [L5347](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5347) `0x103f230` |
| 2032 | `set_game_menu_tableau_mesh` | `<tableau_material_id>, <value>, <position_register_no>` | 已读 · [L5352](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5352) `0x103fdd8` |
| 2061 | `disable_menu_option` | — | 已读 · [L5464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5464) `0x103fd90` |
| 2071 | `store_trigger_param_1` | `<destination>` | 已读 · [L5467](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5467) `0x103e94d` |
| 2072 | `store_trigger_param_2` | `<destination>` | 已读 · [L5470](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5470) `0x103e938` |
| 2075 | `set_trigger_result` | `<value>` | 已读 · [L5473](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5473) `0x103e910` |
| 2105 | `val_add` | — | 已读 · [L5478](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5478) `0x103fb80` |
| 2106 | `val_sub` | — | 已读 · [L5481](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5481) `0x103fbdb` |
| 2107 | `val_mul` | — | 已读 · [L5484](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5484) `0x1038fd0` |
| 2109 | `val_mod` | — | 已读 · [L5494](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5494) `0x103ebc8` |
| 2110 | `val_min` | `operand` | 已读 · [L5498](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5498) `0x103eb95` |
| 2111 | `val_max` | `operand` | 已读 · [L5502](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5502) `0x103eb62` |
| 2112 | `val_clamp` | `(dest, <upper_bound> - 1` | 已读 · [L5505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5505) `0x103eb1e` |
| 2113 | `val_abs` | — | 已读 · [L5509](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5509) `0x103eae8` |
| 2114 | `val_or` | — | 已读 · [L5514](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5514) `0x103eabc` |
| 2115 | `val_and` | — | 已读 · [L5517](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5517) `0x103ea90` |
| 2116 | `store_or` | — | 已读 · [L5520](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5520) `0x103ff52` |
| 2117 | `store_and` | — | 已读 · [L5523](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5523) `0x103ff26` |
| 2119 | `store_mod` | — | 已读 · [L5526](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5526) `0x103ff7e` |
| 2120 | `store_add` | — | 已读 · [L5530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5530) `0x103ec58` |
| 2121 | `store_sub` | — | 已读 · [L5533](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5533) `0x103fefa` |
| 2122 | `store_mul` | — | 已读 · [L5536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5536) `0x103a160` |
| 2124 | `set_fixed_point_multiplier` | `<value>` | 已读 · [L5545](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5545) `0x103a0fa` |
| 2125 | `store_sqrt` | `<destination_fixed_point>, <value_fixed_point>` | 已读 · [L5549](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5549) `0x1039f71` |
| 2126 | `store_pow` | `<destination_fixed_point>, <value_fixed_point>, <value_fixed_point` | 已读 · [L5556](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5556) `0x1039ed9` |
| 2127 | `store_sin` | `<destination_fixed_point>, <value_fixed_point>` | 已读 · [L5564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5564) `0x1039e50` |
| 2128 | `store_cos` | `<destination_fixed_point>, <value_fixed_point>` | 已读 · [L5572](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5572) `0x1039dc7` |
| 2129 | `store_tan` | `<destination_fixed_point>, <value_fixed_point>` | 已读 · [L5578](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5578) `0x103a035` |
| 2130 | `convert_to_fixed_point` | `<destination_fixed_point>` | 已读 · [L5584](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5584) `0x103a008` |
| 2131 | `convert_from_fixed_point` | `<destination>` | 已读 · [L5587](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5587) `0x103a0be` |
| 2133 | `assign` | — | 已读 · [L5590](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5590) `0x1039db0` |
| 2134 | `shuffle_range` | `<reg_no>, <reg_no>` | 已读 · [L5593](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5593) `0x1039cd5` |
| 2135 | `store_random` | — | 已读 · [L5605](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5605) `0x1039c74` |
| 2136 | `store_random_in_range` | — | 已读 · [L5612](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5612) `0x1039c08` |
| 2149 | `store_troop_gold` | `<destination>, <troop_id>` | 已读 · [L5622](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5622) `0x1039a30` |
| 2156 | `store_party_size` | `<destination>, [party_id]` | 已读 · [L5639](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5639) `0x1040238` |
| 2157 | `store_party_size_wo_prisoners` | `<destination>, [party_id]` | 已读 · [L5643](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5643) `0x10401c4` |
| 2158 | `store_troop_kind_count` | — | 已读 · [L5646](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5646) `0x1040126` |
| 2159 | `store_num_regular_prisoners` | `<destination>, <party_id>` | 已读 · [L5663](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5663) `0x104003f` |
| 2160 | `store_troop_count_companions` | `<destination>, <troop_id>, [party_id]` | 读到入口 · [L5680](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5680) `0x1040005` |
| 2161 | `store_troop_count_prisoners` | `<destination>, <troop_id>, [party_id]` | 读到入口 · [L5684](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5684) `0x103ffc8` |
| 2165 | `store_item_kind_count` | `<destination>, <item_id>, [troop_id]` | 读到入口 · [L5687](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5687) `0x1040910` |
| 2167 | `store_free_inventory_capacity` | `<destination>, [troop_id]` | 读到入口 · [L5691](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5691) `0x1040400` |
| 2170 | `store_skill_level` | `<destination>, <skill_id>, [troop_id]` | 已读 · [L5694](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5694) `0x1040340` |
| 2171 | `store_character_level` | `<destination>, [troop_id]` | 已读 · [L5699](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5699) `0x10402e9` |
| 2172 | `store_attribute_level` | `<destination>, <troop_id>, <attribute_id>` | 已读 · [L5703](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5703) `0x10409e8` |
| 2173 | `store_troop_faction` | `<destination>, <troop_id>` | 已读 · [L5711](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5711) `0x10408b7` |
| 2175 | `store_troop_health` | `<destination>, <troop_id>, [absolute]` | 已读 · [L5715](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5715) `0x104094d` |
| 2176 | `store_proficiency_level` | `<destination>, <troop_id>, <attribute_id>` | 已读 · [L5707](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5707) `0x103e5e8` |
| 2180 | `store_main_party_wounded` | — | 已读 · [L5726](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5726) `0x10406a0` |
| 2190 | `store_relation` | `<destination>, <faction_id_1>, <faction_id_2>` | 已读 · [L5751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5751) `0x10405f8` |
| 2199 | `store_conversation_agent` | `<destination>` | 已读 · [L5757](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5757) `0x104084a` |
| 2200 | `store_conversation_troop` | `<destination>` | 已读 · [L5774](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5774) `0x1040825` |
| 2201 | `store_partner_faction` | `<destination>` | 已读 · [L5777](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5777) `0x103f39c` |
| 2202 | `store_encountered_party` | `<destination>` | 已读 · [L5780](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5780) `0x103f370` |
| 2203 | `store_encountered_party2` | `<destination>` | 已读 · [L5783](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5783) `0x10404f0` |
| 2204 | `store_faction_of_party` | `<destination>, <party_id>` | 已读 · [L5786](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5786) `0x1040498` |
| 2211 | `store_current_scene` | `<destination>` | 已读 · [L5791](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5791) `0x1040439` |
| 2230 | `store_item_value` | `<destination>, <item_id>` | 已读 · [L5794](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5794) `0x102ff40` |
| 2231 | `store_troop_value` | `<destination>, <troop_id>` | 读到入口 · [L5798](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5798) `0x1034b4d` |
| 2240 | `store_partner_quest` | `<destination>` | 已读 · [L5802](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5802) `0x1034ada` |
| 2250 | `store_random_quest_in_range` | `<destination>, <lower_bound>, <upper_bound>` | 已读 · [L5818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5818) `0x1034a3b` |
| 2251 | `store_random_troop_to_raise` | `<destination>, <lower_bound>, <upper_bound>` | 读到入口 · [L5821](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5821) `0x1034a07` |
| 2252 | `store_random_troop_to_capture` | `<destination>, <lower_bound>, <upper_bound>` | 读到入口 · [L5824](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5824) `0x10349d0` |
| 2254 | `store_random_party_in_range` | `<destination>, <lower_bound>, <upper_bound>` | 已读 · [L5827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5827) `0x1034950` |
| 2255 | `store01_random_parties_in_range` | — | 已读 · [L5830](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5830) `0x10348cb` |
| 2257 | `store_random_horse` | `<destination>` | 读到入口 · [L5844](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5844) `0x103488e` |
| 2258 | `store_random_equipment` | `<destination>` | 读到入口 · [L5847](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5847) `0x103484d` |
| 2259 | `store_random_armor` | `<destination>` | 读到入口 · [L5850](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5850) `0x103480c` |
| 2261 | `store_quest_number` | `<destination>, <quest_id>` | 已读 · [L5853](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5853) `0x10347ce` |
| 2262 | `store_quest_item` | `<destination>, <item_id>` | 已读 · [L5857](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5857) `0x1034790` |
| 2263 | `store_quest_troop` | `<destination>, <troop_id>` | 已读 · [L5860](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5860) `0x1034735` |
| 2270 | `store_current_hours` | `<destination>` | 已读 · [L5864](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5864) `0x1034709` |
| 2271 | `store_time_of_day` | `<destination>` | 已读 · [L5867](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5867) `0x103469b` |
| 2272 | `store_current_day` | `<destination>` | 已读 · [L5870](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5870) `0x103466f` |
| 2273 | `is_currently_night` | — | 已读 · [L5873](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5873) `0x1034f20` |
| 2281 | `store_distance_to_party_from_party` | `<destination>, <party_id>, <party_id>` | 已读 · [L5877](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5877) `0x1034e20` |
| 2290 | `get_party_ai_behavior` | `<destination>, <party_id>` | 已读 · [L5885](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5885) `0x1034dc8` |
| 2291 | `get_party_ai_object` | `<destination>, <party_id>` | 已读 · [L5889](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5889) `0x1034d70` |
| 2292 | `party_get_ai_target_position` | `<position_no>, <party_id>` | 已读 · [L5893](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5893) `0x1034c90` |
| 2293 | `get_party_ai_current_behavior` | `<destination>, <party_id>` | 已读 · [L5902](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5902) `0x1034c38` |
| 2294 | `get_party_ai_current_object` | `<destination>, <party_id>` | 已读 · [L5906](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5906) `0x1034be2` |
| 2300 | `store_num_parties_created` | `<destination>, <party_template_id>` | 已读 · [L5910](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5910) `0x1034b98` |
| 2301 | `store_num_parties_destroyed` | `<destination>, <party_template_id>` | 已读 · [L5918](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5918) `0x1035198` |
| 2302 | `store_num_parties_destroyed_by_player` | `<destination>, <party_template_id>` | 已读 · [L5926](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5926) `0x103514e` |
| 2310 | `store_num_parties_of_template` | `<destination>, <party_template_id>` | 已读 · [L5934](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5934) `0x103508b` |
| 2311 | `store_random_party_of_template` | — | 已读 · [L5948](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5948) `0x1034f65` |
| 2319 | `str_clear` | `<string_register>` | 已读 · [L5989](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5989) `0x1033420` |
| 2320 | `str_store_string` | `<string_register>, <string_id>` | 已读 · [L5993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5993) `0x1033360` |
| 2321 | `str_store_string_reg` | `<string_register>, <string_no>` | 已读 · [L5998](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5998) `0x10332d8` |
| 2322 | `str_store_troop_name` | `<string_register>, <troop_id>` | 已读 · [L6003](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6003) `0x10331c8` |
| 2323 | `str_store_troop_name_plural` | `<string_register>, <troop_id>` | 读到入口 · [L6007](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6007) `0x1033080` |
| 2324 | `str_store_troop_name_by_count` | `<string_register>, <troop_id>, <number>` | 读到入口 · [L6011](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6011) `0x1033000` |
| 2325 | `str_store_item_name` | `<string_register>, <item_id>` | 已读 · [L6020](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6020) `0x1032f80` |
| 2326 | `str_store_item_name_plural` | `<string_register>, <item_id>` | 读到入口 · [L6024](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6024) `0x1033160` |
| 2327 | `str_store_item_name_by_count` | `<string_register>, <item_id>` | 读到入口 · [L6028](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6028) `0x10330f0` |
| 2330 | `str_store_party_name` | `<string_register>, <party_id>` | 已读 · [L6036](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6036) `0x1033258` |
| 2332 | `str_store_agent_name` | `<string_register>, <agent_id>` | 已读 · [L6040](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6040) `0x1032d80` |
| 2335 | `str_store_faction_name` | `<string_register>, <faction_id>` | 已读 · [L6051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6051) `0x1032ef0` |
| 2336 | `str_store_quest_name` | `<string_register>, <quest_id>` | 已读 · [L6055](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6055) `0x1032e40` |
| 2340 | `str_store_date` | `<string_register>, <number_of_hours_to_add_to_the_current_date>` | 已读 · [L6059](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6059) `0x1032c30` |
| 2341 | `str_store_troop_name_link` | `<string_register>, <troop_id>` | 已读 · [L6064](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6064) `0x1032b80` |
| 2342 | `str_store_party_name_link` | `<string_register>, <party_id>` | 已读 · [L6071](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6071) `0x1032ad0` |
| 2343 | `str_store_faction_name_link` | `<string_register>, <faction_id>` | 已读 · [L6078](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6078) `0x1032a18` |
| 2344 | `str_store_quest_name_link` | `<string_register>, <quest_id>` | 已读 · [L6085](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6085) `0x1032980` |
| 2360 | `store_remaining_team_no` | `<destination>` | 已读 · [L6097](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6097) `0x103266a` |
| 2370 | `store_mission_timer_a` | `<destination>` | 已读 · [L6100](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6100) `0x103245e` |
| 2371 | `store_mission_timer_b` | `<destination>` | 已读 · [L6105](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6105) `0x10323e1` |
| 2372 | `store_mission_timer_c` | `<destination>` | 已读 · [L6110](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6110) `0x1032364` |
| 2375 | `reset_mission_timer_a` | — | 已读 · [L6115](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6115) `0x1032342` |
| 2376 | `reset_mission_timer_b` | — | 已读 · [L6118](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6118) `0x1032320` |
| 2377 | `reset_mission_timer_c` | — | 已读 · [L6121](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6121) `0x1035f54` |
| 2382 | `store_ally_count` | `<destination>` | 已读 · [L6130](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6130) `0x1035f76` |

<a id="unchecked"></a>
## 14 尚未核对

以下函数决定某些共同操作的结果，但只比较了名称和参数。其中属于战斗和战役的部分，已读过的写在 [combat](combat.zh-CN.md) 和 [campaign](campaign.zh-CN.md) 中。

| 尚未比较的 1.174 函数 | 使用它的操作 |
|---|---|
| `Game_sounds::play_sound_no` | 600 |
| `rglScene::get_ground_height_at` | 791, 1730 |
| `Presentation_container::add_text_object_aux` | 910 |
| `Presentation_container::add_mesh_object` | 911 |
| `Presentation_container::add_button_object` | 912 |
| `Presentation_container::add_image_button_object` | 913, 918 |
| `Presentation_container::add_slider_object` | 914 |
| `Presentation_container::add_fill_slider_object` | 915 |
| `Presentation_container::add_combo_button_object` | 916 |
| `Presentation_container::add_text_box_object` | 917 |
| `Presentation_container::set_object_text` | 920 |
| `Presentation_container::set_object_color` | 921 |
| `Presentation_container::set_object_alpha` | 922 |
| `Presentation_container::set_object_hilight_color` | 923 |
| `Presentation_container::set_object_hilight_alpha` | 924 |
| `Presentation_container::set_object_size` | 925 |
| `Presentation_container::set_object_position` | 926 |
| `Presentation_container::set_object_value` | 927 |
| `Presentation_container::set_object_boundaries` | 928 |
| `rglScrollable_widget::do_updates_for_size_change` | 929 |
| `rglScrollable_widget::presentation_set_scroll_area_size` | 929 |
| `Presentation_container::set_object_mesh_rotation` | 930 |
| `Presentation_container::add_object_item` | 931 |
| `Presentation_container::add_image_button_object_with_tableau_material` | 938 |
| `Presentation_container::add_mesh_object_with_tableau_material` | 939 |
| `Presentation_container::add_game_button_object` | 940 |
| `Game::update_average_difficulty_rating` | 990 |
| `Game::create_party_from_template` | 1100 |
| `Game_screen::push_active_window` | 1120, 1121 |
| `rglWindow_manager::set_tutorial_message_text` | 1122 |
| `Party::remove_stack` | 1211 |
| `Agent::set_hit_points` | 1225, 1721 |
| `Game::remove_party` | 1232 |
| `Game::create_hero_party` | 1233 |
| `Game::update_party_labels_of_faction` | 1270 |
| `Game::start_quest` | 1280 |
| `Game::finish_quest` | 1281 |
| `Game::succeed_quest` | 1282 |
| `Game::fail_quest` | 1283 |
| `Game::cancel_quest` | 1284 |
| `Game::conclude_quest` | 1286 |
| `Game::start_encounter` | 1300 |
| `Meta_mission::select_side` | 1303 |
| `Game::ensure_inventory_space` | 1510 |
| `Troop::sort_inventory` | 1511 |
| `Game::remove_gold_from_troop` | 1529 |
| `Game::add_item_to_player_inventory` | 1530 |
| `Game::remove_items_from_troop` | 1531, 1536 |
| `Troop::equip_slots` | 1533 |
| `Party::setup_party_icon` | 1603, 1676, 1677 |
| `Party::force_add_member` | 1613, 1614 |
| `Party::start_up` | 1623, 1626 |
| `Game::count_troops_in_party` | 1630, 1631, 1632, 2160, 2161 |
| `Game::get_instance_no_by_party_id` | 1655, 1658 |
| `Game::attach_party_to_party` | 1660 |
| `Game::detach_party` | 1661 |
| `Game::collect_attached_parties_aux` | 1662 |
| `Party::sort_heroes` | 1662 |
| `Game::quick_attach_party_to_current_battle` | 1663 |
| `Party::leave_battle` | 1666 |
| `Party::add_experience_to_stack` | 1670 |
| `Achievement_manager::get_achievement_stat` | 1672 |
| `Achievement_manager::set_achievement_stat` | 1672 |
| `Achievement_manager::unlock_achievement` | 1672 |
| `Game::party_upgrade_with_xp` | 1673 |
| `Game::add_experience_to_party` | 1674 |
| `Game::party_add_template` | 1675 |
| `Party::add_particle_system` | 1678 |
| `Party::get_skill_level` | 1685 |
| `Game::inflict_casualties_to_party_group` | 1697 |
| `Game::distribute_party_among_party_group` | 1698 |
| `Agent::is_friend` | 1706, 1708 |
| `Agent::is_enemy` | 1708 |
| `Agent::start_up` | 1711 |
| `Agent::fill_blow_kill_info` | 1722 |
| `Agent::handle_blows` | 1722 |
| `Agent::register_blow` | 1722 |
| `Agent::refill_ammo` | 1728 |
| `Agent::set_action_channel` | 1740 |
| `Agent::make_voice_sound` | 1750 |
| `Agent_group::listen_all` | 1771 |
| `Agent::get_default_class` | 1772 |
| `Mission::get_hold_fire_order_from_group_class` | 1784 |
| `Mission::get_order_from_group_class` | 1785 |
| `Mission::get_riding_order_from_group_class` | 1786 |
| `Mission::get_use_only_blunt_weapons_order_from_group_class` | 1787 |
| `Agent::clear_agent_special_classes_with_leader` | 1790 |
| `Mission::display_order_message` | 1790 |
| `rglScene::get_nearest_ai_mesh_face_for_position` | 1791 |
| `Agent_group::filter_class` | 1793, 1795 |
| `Mission::get_num_instances_of_scene_prop` | 1810 |
| `Mission::get_instance_of_scene_prop` | 1811 |
| `Mission_object::set_mob_position` | 1855 |
| `Mission_object::setup_animation` | 1860 |
| `Mission::replace_scene_props` | 1890 |
| `Mission::get_agent_id_of_troop` | 1920 |
| `Mission::add_reinforcements` | 1930 |
| `0x9de690` | 1960 |
| `rglLight::~rglLight` | 1960 |
| `Particle_system_manager::create_particle_system_instance` | 1965 |
| `rglSkeleton::get_particle_system_by_tag` | 1968 |
| `Mission::add_particle_system_burst` | 1969 |
| `0x9de81e` | 1971 |
| `Mission::spawn_troop` | 1972 |
| `Mission::add_horse` | 1973 |
| `Tableau_manager::tableau_add_tableau_mesh` | 1980 |
| `Tableau_manager::get_tableau_material` | 1981, 1982, 1983 |
| `rglMesh::set_material` | 1981, 1982, 1983 |
| `rglMeta_mesh::set_material` | 1981, 1982 |
| `rglCamera::compute_clip_planes` | 1988, 1989 |
| `rglScene::add_light` | 1990 |
| `Tableau_manager::tableau_add_sun_light` | 1991 |
| `Tableau_manager::tableau_add_game_mesh` | 1992, 1993, 2000 |
| `Tableau_manager::tableau_add_map_icon` | 1994 |
| `Mission::add_troop_or_horse_to_cur_tableau` | 1995, 1996 |
| `Mission::get_mission_cam_position` | 2001, 2010, 2012, 2015, 2016 |
| `Game::~Game` | 2055 |
| `Game_screen::set_active_window` | 2055 |
| `Game::count_item_instances_on_troop` | 2165, 2167 |
| `Game::get_troop_join_cost` | 2231 |
| `Game::get_random_troop` | 2251, 2252 |
| `Game::get_random_item_kind` | 2257, 2258, 2259 |
| `Troop::get_plural_name` | 2323, 2324 |
| `Item_kind::get_plural_name` | 2326, 2327 |

- 本次比较没有阅读 1.174 的 Windows 版和 macOS 版。
- 1.174 新增操作所调用的函数，除标为“已读”的行外，均未阅读。
