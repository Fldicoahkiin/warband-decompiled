# 《战团》1.174 三平台差异

[English](DIFFERENCES.md) · **简体中文** · [总览](README.zh-CN.md) · [Windows](windows/README.zh-CN.md) · [macOS](mac/README.zh-CN.md) · [Linux](linux/README.zh-CN.md)

本文比较 Windows、macOS、Linux 三个版本的功能与实现。每项结论标明依据：

- **程序**：由程序文件直接得到，包括导入表、符号表、机器码与反编译代码。地址以 L（Linux）、M（macOS）、W（Windows）标示；
- **数据文件**：由随游戏安装的文件得到；
- **玩家报告**：来自公开的帖子与日志，未经独立验证；
- **推断**：由以上事实推导得出。

[1 摘要](#summary) · [2 程序与系统接口](#program) · [3 脚本操作](#operations) · [4 Steam 与成就](#steam) · [5 启动与启动器](#launch) · [6 设置项](#settings) · [7 渲染](#rendering) · [8 输入](#input) · [9 声音、物理、随机数与地形](#common) · [10 文件](#files) · [11 联机与网页请求](#network) · [12 编辑器、截图与日志](#editor) · [13 WSE2](#wse) · [14 对模组作者的影响](#modders) · [15 独立引擎可以补上的部分](#engine) · [16 待查明的问题](#open)

<a id="summary"></a>
## 1 摘要

1. **游戏规则相同。** 三个版本识别的脚本操作是同样的 1,043 个，其中 16 个的行为不同，3 个在任何平台上都不起作用，其余 1,024 个没有发现差别。差异集中在规则之外：窗口、渲染、输入、物理库、Steam 与网页请求。
2. **macOS 版不能解锁成就**，原因是主程序没有调用 Steam。Linux 版具有完整的实现。
3. **模组自带的 `.fx` 着色器只对 Windows 版有效。** macOS 与 Linux 版读取 `GLShadersOptimized/vs_<技术名>.glsl` 与 `fs_<技术名>.glsl`。
4. **模组自带的字体数据与骨骼碰撞体在 macOS 上失效**，原因是程序拼接路径有误。原因已经查明，并有绕过办法，见[第 10 节](#files)。
5. **场景编辑器、手柄支持、输入法、截图与创意工坊上传仅存在于 Windows 版。** `rgl_config.txt` 中另有 8 个在 Windows 上有效的设置项在 macOS 与 Linux 上不起作用。
6. **物理引擎相隔数代：** Windows 使用 Havok 6.6.0，macOS 与 Linux 使用 Havok 2014.2。

<a id="program"></a>
## 2 程序与系统接口

|  | Windows | macOS | Linux |
|---|---|---|---|
| 架构 | x86，32 位 | x86-64，64 位 | x86-64，64 位 |
| 构建工具 | 微软链接器 9.0 | Xcode 9.4.1 | GCC 5.4.0 |
| 窗口与事件 | Win32 | SDL 2.0.8 | SDL 2.0.8 |
| 渲染 | Direct3D 9, D3DX 9.42 | OpenGL 2.1、GLEW 2.1.0 | OpenGL 2.1、GLEW 2.1.0 |
| 键盘与鼠标 | DirectInput 8 | SDL2 | SDL2 |
| 手柄 | XInput 1.3 | 无 | 无 |
| 输入法 | IMM32 | 无 | 无 |
| 声音 | FMOD Ex 4.40.03 | FMOD Ex 4.44.33 | FMOD Ex 4.44.59 |
| 物理 | Havok 6.6.0 r1 | Havok 2014.2.0 r1 | Havok 2014.2.0 r1 |
| 网页请求 | WinHTTP；链接了 WinINet，未见直接调用 | libcurl | libcurl |
| 线程与文件 | Win32 | pthread, POSIX | pthread, POSIX |
| 计时 | QueryPerformanceCounter、timeGetTime | SDL_GetPerformanceCounter、SDL_GetTicks | SDL_GetPerformanceCounter、SDL_GetTicks |
| Steam 接口 | 18 个函数 | **未调用** | 15 个函数，SDK 1.31 |
| 启动器 | 包含在主程序内，SkinMagic 2.2.1 | `MBWLauncher.app`，Qt 5.11 | `mbw_config_linux`，Qt 5.7 |

macOS 与 Linux 版出自同一套移植代码：两者使用的 25 个 SDL2 函数完全相同，并保留了 Direct3D 示例框架的类名（`CD3DApplication`）。各平台导入的函数见 [Windows](windows/README.zh-CN.md#s2)、[macOS](mac/README.zh-CN.md#s2)、[Linux](linux/README.zh-CN.md#s2) 的文档。依据：程序、库文件的版本记录。

<a id="operations"></a>
## 3 脚本操作

三个版本处理的编号完全一致。下列操作的行为不同：

| 编号 | 操作 | Windows | macOS | Linux |
|---|---|---|---|---|
| 58 | `set_physics_delta_time` | 有效 | 无效 | 无效 |
| 250 | `is_trial_version` | 检查 | 始终不成立 | 检查 |
| 370 | `get_achievement_stat` | 有效 | 始终返回 -1 | 有效 |
| 371 | `set_achievement_stat` | 有效 | 无效 | 有效 |
| 372 | `unlock_achievement` | 有效 | 无效 | 有效 |
| 380 | `send_message_to_url` | 只用 80 端口的普通 HTTP | HTTP 或 HTTPS，任意端口 | HTTP 或 HTTPS，任意端口 |
| 477 | `server_set_anti_cheat` | 有效 | 无效 | 有效 |
| 1522 | `troop_raise_proficiency` | 升到 250 时同时解锁成就 | 只提高熟练度 | 升到 250 时同时解锁成就 |
| 1528 | `troop_add_gold` | 对主角还会执行 `game_get_cheat_mode`，满 100,000 时解锁成就 | 只加钱 | 对主角还会执行 `game_get_cheat_mode`，满 100,000 时解锁成就 |
| 1542 | `troop_get_inventory_slot_modifier` | −128 至 127；写入 −1 读回 −1 | 0 至 255；写入 −1 读回 255 | 0 至 255；写入 −1 读回 255 |
| 1672 | `party_set_morale` | 同时更新成就 | 只写入士气 | 同时更新成就 |
| 1696 | `party_get_attached_party_with_rank` | 次序为负：结果不确定 | 次序为负：-1 | 次序为负：-1 |
| 1722, 1827 | `agent_deliver_damage_to_agent`, `agent_deliver_damage_to_agent_advanced` | 主角的命中计入成就 | 伤害相同，不计成就 | 主角的命中计入成就 |
| 2100 | `val_lshift` | 位数为 64：得 0 | 位数为 64：不变 | 位数为 64：不变 |
| 2101 | `val_rshift` | 位数为 64：得 0 或 -1 | 位数为 64：不变 | 位数为 64：不变 |

操作 473、1004、1104 在三个平台上均不起作用。详细说明、影响以及全部操作的地址见 [OPERATIONS.zh-CN.md](OPERATIONS.zh-CN.md)。依据：程序。

<a id="steam"></a>
## 4 Steam 与成就

| 功能 | Windows | macOS | Linux |
|---|---|---|---|
| 初始化 | `SteamAPI_Init`；Steam 未运行时退出 | 无；不需要 Steam 即可启动 | `SteamAPI_Init`；Steam 未运行时退出 |
| 统计与成就 | `SteamUserStats`，W 0x49b410、0x49bc80 | 无 | `SteamUserStats`，L 0xfdc7d0、0xfdcb60 |
| 服务器：玩家验证、VAC | `SteamGameServer` | 无 | `SteamGameServer` |
| 创意工坊：订阅列表 | 主程序调用 `SteamUGC` | 启动器调用 `SteamUGC` | 启动器调用 `SteamUGC` |
| 创意工坊：上传 | `mbw_workshop_uploader.exe` | 无 | 无 |

**现状。** macOS 程序声明依赖 `libsteam_api`，但没有导入其中任何函数，程序中也不存在 80 个成就的名称。部分成就由游戏自身触发：在 Windows 与 Linux 上，`party_set_morale` 与增加金钱的函数（`Game::add_gold_to_troop`，L 0xeebff0、W 0x547130）会先执行 `script_game_get_cheat_mode`，再更新成就；macOS 版没有这两段。依据：程序。

**历史。** 各方说法不一。玩家普遍反映 macOS 版[无法解锁任何成就](https://steamcommunity.com/app/48700/discussions/3/1639793203761219254/)，目前找到的最早一份报告发表于 [2018 年 11 月](https://steamcommunity.com/app/48700/discussions/3/2479690531128603917/)，与改为 64 位程序的时间接近。另一方面，32 位 macOS 版在 [2014 年 9 月](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c613935403963007631)、[2015 年 3 月](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c610575007211319846)与 [2015 年 6 月](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c523890046871459902)的崩溃日志显示游戏进程载入了 Steam 客户端库，并有玩家报告[每次获得成就时游戏崩溃](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c617335934127412953)。据此推断，32 位版很可能接入过 Steam，在制作 64 位版本时丢失。依据：玩家报告、推断。

2015 年的 Linux 日志含有[“Received stats and achievements from Steam”](https://steamcommunity.com/app/48700/discussions/0/615085406668101531/)。自 2016 年 1 月起有玩家报告[无法解锁](https://steamcommunity.com/app/48700/discussions/0/540739405877171980/#c451850213953671318)；2019 年 5 月[一名玩家报告](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c1640912849399089972)已恢复。依据：玩家报告。未找到官方对此的说明。

<a id="launch"></a>
## 5 启动与启动器

**命令行。** 三个程序都只接受一个参数 `-sm <模组>`：若该模组的文件夹中有 `module.ini`，则选用该模组。程序不读取其他参数（L 0x9df590、M 0x100a03039、W 0x610eb0）。依据：程序。

| 步骤 | Windows | macOS | Linux |
|---|---|---|---|
| 工作文件夹 | 由启动方式决定 | `Mount and Blade.app/Contents/Resources`；所有路径以 `../../../` 开头 | 由启动方式决定；`mb_warband.sh` 只设定库的搜索路径 |
| 启动器窗口 | 在程序内：开始、设置、选择或删除模组 | 独立程序 | 独立程序 |
| 首次启动的语言 | 系统为土耳其语时选用土耳其语，否则弹出对话框 | 在启动器中选择 | 在启动器中选择 |
| 片头影片 | 由 `binkplay.exe` 播放 `taleworlds_intro.bik`，以及存在时的 `paradox.bik` | 无 | 无 |
| 着色器 | 读取已编译的文件 | 启动时逐个编译全部技术 | 启动时逐个编译全部技术 |

macOS 与 Linux 的启动器有三页：游戏（模组、语言、隐藏血迹、作弊、版本检查）、视频（窗口大小、窗口模式、垂直同步、贴图细节、阴影质量、抗锯齿、帧数上限）与音频（音效、音乐、音效变化）。Windows 的启动器另有高级设置页，包括编辑模式、DirectX 7 或 9、创建 BRF 文件、单线程与按需载入贴图等。因此在 macOS 与 Linux 上只能手工修改 `rgl_config.txt` 来开启编辑模式，但不会出现编辑器。依据：程序。

<a id="settings"></a>
## 6 设置项

三个版本读取相同的 `rgl_config.txt`，名称及其在内存中的排列一致。除读写函数与设置界面以外，只要有函数使用某项设置，即视为有效。

| 设置项 | Windows | macOS, Linux |
|---|---|---|
| `shader_quality` | 决定所用的着色器文件 | 无效 |
| `use_pixel_shaders` | 有效 | 无效；始终使用着色器 |
| `display_bits`, `sample_quality` | 用于建立显示设备 | 无效 |
| `render_buffer_size` | 有效 | 无效；`game_variables.txt` 中的 `new_buffer_size_*` 同样读取后不使用 |
| `enable_lighting` | 有效 | 无效 |
| `first_time` | 控制首次启动的对话框 | 无效 |
| `enable_gamepad_vibration` | 有效 | 无效 |
| `antialiasing` | 有效，可在游戏内更改 | 仅在建立窗口时申请；游戏内没有该选项 |
| `display_width`, `display_height` | 窗口与全屏均有效 | 仅窗口有效；全屏时取第一台显示器的尺寸 |
| `enable_accurate_shadows`, `enable_version_check`, `adapter_format` | 无效 | 无效 |

其余设置项在三个平台上均有效，包括难度、战斗速度、战斗规模、阴影、HDR、景深、草地密度、帧数上限与垂直同步。玩家关于 OpenGL 版忽略 `shader_quality` 的报告（[Swyter，2022 年](https://github.com/tldmod/tldmod/commit/8bebc7a6e8f15ade02867e120b01cb51a11b18bd)）与程序一致。依据：程序。

<a id="rendering"></a>
## 7 渲染

**接口。** macOS 与 Linux 版以 OpenGL 实现原有的 Direct3D 9 调用，申请的是 OpenGL 2.1 兼容模式，深度缓冲为 24 位（L 0xed53c0、M 0x100a01462）。macOS 在此模式下只支持 GLSL 1.20，因此 `#version 130` 与 `textureGrad()` 在 Linux 上可以编译，在 macOS 上失败（[Swyter，2022 年](https://github.com/tldmod/tldmod/commit/5f8d247a70f87e9fe734c45a4b950c7eb19f021a)）。依据：程序、玩家报告。

| 着色器文件 | Windows | macOS, Linux |
|---|---|---|
| 主要效果 | `mb_2a.fxo` 或 `mb_2b.fxo`，或启动时编译 `mb.fx` | `GLShaders/techniques.xml`，231 种技术 |
| 深度预渲染 | `earlyz.fxo` | `GLShaders/earlyz_techniques.xml`，6 种 |
| 后期处理 | `postFX.fx`，按所选参数编译 | `GLShaders/postfx_techniques.xml`，25 种，预先制作 |
| 着色器代码 | 位于效果文件内 | `GLShadersOptimized/vs_<技术名>.glsl` 与 `fs_<技术名>.glsl` |
| 来自模组 | 模组自己的效果文件 | 模组的 `GLShaders/techniques.xml` 与 `GLShadersOptimized`；深度预渲染与后期处理不能替换 |

**实际读取的 GLSL 文件。** 程序只读取每个 `<technique>` 的 `name`，据此拼出两个文件名；`GLShaders` 中的 `.glsl` 文件不会被打开，`<vertex_shader>` 与 `<fragment_shader>` 中写的文件名也不起作用（L 0xe550e0、M 0x100a52294）。模组必须同时提供 `techniques.xml` 中的条目与 `GLShadersOptimized` 中的两个文件。《维京征服》以此提供 38 种技术，《拿破仑战争》提供 62 种。依据：程序、数据文件。

**缺少的效果。** 《维京征服》的 120 种技术中，除 NVIDIA 专用的阴影外，没有对应实现的只有预先计算光照的植被（5 种）与一种头发。依据：数据文件。

**全屏。** macOS 与 Linux 版只能建立普通窗口，或与桌面同样大小的无边框全屏窗口。切换模式与列出分辨率的函数在 Linux 版中为空（L 0x10e0b10、0xec1c20），更改后需要重新启动。与 Windows 相比，游戏内的图形设置界面缺少五项：渲染方式、屏幕尺寸、抗锯齿、实例化绘制与快速水面反射（L 0xf60460、M 0x100987342、W 0x5e9200）。依据：程序。

**抗锯齿。** Linux 版在建立窗口之后才设定采样数，而 SDL 要求在此之前设定，因此该设置在 Linux 上是否有效存疑（推断）。有玩家报告[开启抗锯齿后画面闪白](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c1861615926800664944)。HDR 与景深在三个平台上均有设置项与着色器；Linux 上的故障报告涉及 [HDR 闪烁](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c45350791475532957)。依据：程序、玩家报告。

<a id="input"></a>
## 8 输入

|  | Windows | macOS, Linux |
|---|---|---|
| 键盘与鼠标 | DirectInput 8 | SDL2 的键盘状态与鼠标相对位移 |
| 手柄 | XInput 1.3，支持振动；含 16 个键名（W 0x53e0b0） | 不支持；没有相应的键码与键名 |
| 输入文字 | 窗口消息与输入法（IMM32） | 每个 SDL 文字事件只取一个字节 |
| 剪贴板 | 可以粘贴文字；在捏脸界面点击脸码会把它复制（W 0x5f2a80） | 无 |
| 鼠标指针 | 由游戏提供 | 系统指针 |

**中文输入。** macOS 与 Linux 版通过 SDL 接收文字，但每个事件只保留第一个字节（L 0x10e1e50、M 0x1008ddb06）。字母与数字可以正确输入；一个汉字在 UTF-8 中占三个字节，因此无法输入。显示不受影响，三个平台读取文字文件的方式相同。依据：程序。

<a id="common"></a>
## 9 声音、物理、随机数与地形

| 对象 | 结论 | 证明方法 |
|---|---|---|
| 声音 | 使用 FMOD Ex 的 41 个函数，数量与初始化步骤相同；库的版本不同。 | 导入表；L 0xe22580、M 0x100aacff6、W 0x4509b0 |
| 随机数 | 完全相同。`seed = seed × 214013 + 2531011`，取第 16 至 30 位；不使用系统的随机数。 | 三个平台的操作 2135、2136 |
| 地形 | 由同一个类 `Terrain_generator` 以相同的常数生成。 | 配对的函数所用的常数与调用一致 |
| 模型、贴图、动画 | 文件与格式相同；差异在绘制，不在读取。 | Steam 仓库 48701 由三个平台共用 |
| 物理 | **库的版本不同。** 布娃娃、碰撞与上台阶的结果可能略有出入（推断，未实测）。 | Windows 程序含版本文字 `Havok-6.6.0-r1`，其余为 `hk_2014.2.0-r1` |

伤害、速度、士气等游戏规则属于程序本身，不依赖上述库。对这些函数的比较，没有发现无法以编译器差异解释的文字、常数或调用上的不同。依据：程序。

<a id="files"></a>
## 10 文件

| 内容 | Windows | macOS | Linux |
|---|---|---|---|
| 存档 | `文档\Mount&Blade Warband Savegames\<模组>` | `~/Library/Application Support/MBWarband/Savegames/<模组>` | `~/.mbwarband/Savegames/<模组>` |
| `rgl_config.txt` | `文档\Mount&Blade Warband` | `~/Library/Application Support/MBWarband` | `~/.mbwarband` |
| 导出的角色 | `文档\Mount&Blade Warband Characters` | `MBWarband` 中名称以 ` Characters` 结尾的文件夹 | `~/.mbwarband` 中名称以 ` Characters` 结尾的文件夹 |
| 生成的场景 | `文档\Mount&Blade Warband\SceneObj` | `MBWarband/SceneObj` | `~/.mbwarband/SceneObj` |
| 序列号 | 注册表 `Software\MountAndBladeWarbandKeys` | 设置文件旁的文本文件 `serial_key`、`serial_key_nw`、`serial_key_vc` | 同 macOS |
| `rgl_log.txt` | 游戏目录 | `Mount and Blade.app/Contents/Resources` | 游戏目录 |
| 创意工坊模组 | 向 Steam 查询 | `Modules/steam_workshop_items.xml`，由启动器写入 | 同 macOS |

**macOS 上的模组数据。** 对于 `Data/skeleton_bodies.xml`、`Data/font_data.xml` 与 `Data/languages/<语言>/font_data.xml`，程序把模组的文件夹与一个已经以 `../../../` 开头的路径相接（M 0x1009d7a0b、0x10091a951），结果指向游戏文件夹*旁边*的 `Data`。该处没有文件时，改用原版游戏的数据；而模组的贴图 `font.dds` 仍会载入，于是文字从错误的位置截取。这解释了[字体缺失与骨骼碰撞体失效](https://gist.github.com/Swyter/d221c4ad899e26de250b68911061b30a)的报告。由此得到两种绕过办法：把模组的 `Data` 文件夹或指向它的链接放在 `steamapps/common` 中、与 `MountBlade Warband` 并列；或在 macOS 上去掉模组的 `font.dds`。创意工坊模组查找的则是 `steamapps/workshop/Data`。Linux 版的路径正确（L 0xec50e0、0xf27ee0）。依据：程序；第一种办法尚未实测。

**大小写。** Linux 的文件系统区分大小写。两个移植版先按原样打开文件，失败后逐级在文件夹中查找仅大小写不同的名称（`fcaseopen`，L 0xebc740、M 0x100923954）。因此大小写不一致通常不影响使用，但每次未命中都要扫描文件夹；一位作者统计 macOS 版载入时约[扫描 40,000 次](https://github.com/MarcoForte/warband-fast-load)。依据：程序、玩家报告。

**分隔符与编码。** 三个平台的程序都使用 `/`，文件名按字节传递。只使用 ASCII 字符的文件名在各平台均可靠。依据：程序。

**跨平台存档。** 存档的文件名相同（`sg00.sav` 等），写入存档的函数相互对应。一名玩家把 [Windows 的存档复制到 Linux](https://steamcommunity.com/app/48700/discussions/0/133256080238495132/) 后可以继续游戏。三个平台均不通过 Steam 同步存档。依据：程序、一份玩家报告。

**未关闭的文件。** 据报告，声音使用 `sf_stream_from_hd` 时，macOS 与 Linux 版[不关闭声音文件](https://github.com/tldmod/tldmod/commit/3f8176a2c7b2e7b243788c0f431e291f5b027263)，达到系统上限后无法存档。依据：玩家报告。

<a id="network"></a>
## 11 联机与网页请求

**共同之处。** 三个版本使用相同的协议、默认端口 7240 与同一台主服务器 `warbandmain.taleworlds.com`；各平台的玩家可以[进入相同的服务器](https://steamcommunity.com/app/48700/discussions/0/535152276585404780/)。依据：程序、玩家报告。

**版本检查。** 进入服务器之前，程序把两个数字与服务器比较，即模组 `module.ini` 中的 `compatible_multiplayer_version_no` 与 `compatible_module_version`；平台与版本文字“1.174”不参与比较（L 0xf34bd0、M 0x10094fe84、W 0x5b92a0）。依据：程序。

| 对象 | Windows | macOS | Linux |
|---|---|---|---|
| 服务器使用其他模组 | 询问是否切换到该模组或下载 | 提示模组不兼容 | 提示模组不兼容 |
| 在游戏中主持服务器 | 可以；并在 TCP 上以 XML 回应状态查询（W 0x486520、0x47e6b0） | 可以；不回应状态查询 | 可以；状态查询的函数存在但从未调用 |
| VAC | 有 | 无 | 有 |
| 专用服务器 | 有，需另行下载 | 无 | 无；可通过 Wine 运行（玩家报告） |

**网页请求**（`send_message_to_url`，W 0x564ab0、L 0x1076590、M 0x10090d168）：

|  | Windows (WinHTTP) | macOS, Linux (libcurl) |
|---|---|---|
| 端口 | 始终为 80；网址中的端口被当作主机名的一部分 | 以网址中的为准 |
| `https://` 网址 | 按普通 HTTP 发送：前缀被去掉 | 加密；按通常规则检查证书 |
| 同时多条请求 | 互不影响 | 共用一个缓冲区，回应可能混在一起 |
| 超时 | WinHTTP 的默认值 | 未设定 |
| 失败时 | 回应为空 | 回应为空；仅在域名无法解析时显示警告 |

依据：程序。

<a id="editor"></a>
## 12 编辑器、截图与日志

**场景编辑器。** 编辑器的窗口、帮助文字与脚本调试器仅存在于 Windows 版（W 0x576950、0x6052e0）。Linux 版只保留进入与离开编辑模式的函数。官方的解释是编辑器[基于 Windows 接口编写](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c617320083279981674)，移植难度过大。依据：程序、官方说明。

**语言模板。** 为翻译者生成 `new_language/*.csv` 的功能仅存在于 Windows 程序（W 0x5addf0）。依据：程序。

**重新读入数据。** Windows 版菜单栏中的一项可在游戏运行时重新读入公共数据与模组数据，完成后显示“Module data restored.”（W 0x617b30、0x5bc5c0、0x615e90）。另外两个版本没有菜单栏。依据：程序。

**截图。** Windows 版按 `screenshot_format` 指定的格式把 `mb<编号>` 存入 `文档\Mount&Blade Warband\Screenshots`。Linux 版的两个函数为空（L 0xec1ee0、0xec1ef0），macOS 程序中没有该路径；按键仍可设置。依据：程序。

**错误提示。** 引擎因错误退出时，Windows 版用消息框显示原因；警告也这样显示，之后游戏继续。macOS 与 Linux 版只把原因写入 `rgl_log.txt` 和终端，玩家看到的是游戏没有任何提示就关闭（W 0x455da0、0x455e60）。依据：程序。

**日志与崩溃。** 三个版本都写 `rgl_log.txt`；只有 Windows 版另外记录操作系统、处理器、内存、显卡与全部设置。三个程序均未导入写崩溃转储或处理致命信号的函数，从文字与接口来看也没有录制战斗的功能。作弊与控制台在三个平台上做法相同。依据：程序。

<a id="wse"></a>
## 13 WSE2

WSE 与 WSE2 只能扩展 Windows 版，对 macOS 与 Linux 的原生版本无效。在 Linux 上可以[通过 Proton 或 Wine](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c3842179871520300746) 运行 Windows 版及 WSE2。另有一名玩家报告[通过 Proton 可以解锁成就](https://steamcommunity.com/sharedfiles/filedetails/comments/2648280696)。依据：玩家报告。

<a id="modders"></a>
## 14 对模组作者的影响

| 在 Windows 上有效 | 在 macOS、Linux 上 | 处理方式 |
|---|---|---|
| 自带的 `.fx`、`.fxo` 着色器 | 不读取；模型显示为纯白或纯黑 | 在 `GLShaders/techniques.xml` 中登记，并在 `GLShadersOptimized` 中提供 `vs_` 与 `fs_` 两个文件 |
| 使用 `#version 130` 或较新函数的 GLSL | Linux 上有效，macOS 上失败 | 按 GLSL 1.20 编写 |
| 自带的后期处理着色器 | 不从模组读取 | 只调整 `postfx.txt` 的参数 |
| 自带字体数据与骨骼碰撞体 | macOS：路径有误 | 见[第 10 节](#files) |
| `unlock_achievement`、`get_achievement_stat` | macOS：无效，始终为 -1 | 在模组自己的变量中保存进度 |
| `send_message_to_url` 访问 80 端口的普通 HTTP 服务 | 有效 | 使用这种形式；Windows 版不能使用 HTTPS 或其他端口 |
| `set_physics_delta_time` | 无效 | 不要依赖 |
| 手柄按键、输入中文 | 不可用 | 提供键盘操作；不要求输入中文 |
| 大量从磁盘流式播放的声音 | 可能耗尽可打开的文件数（玩家报告） | 仅对音乐使用 `sf_stream_from_hd` |
| 大小写不一致的文件名 | 能找到，但较慢 | 保持大小写一致 |
| WSE 的操作 | 不可用 | 检测 WSE 是否存在并提供替代做法 |

<a id="engine"></a>
## 15 独立引擎可以补上的部分

能够运行现有模组的独立引擎，在 macOS 与 Linux 上可以补上的部分：

| 缺少的部分 | 能否补上 | 理由 |
|---|---|---|
| 成就 | 技术上可行 | Steam 提供支持两种架构的 macOS 库，成就归属于应用而非平台（[文档](https://partner.steamgames.com/doc/features/achievements)）。须先确认 Steamworks SDK 的许可以及使用他人应用编号是否受限。 |
| 模组的着色器 | 部分可行 | `.fx` 源代码可以转换；已编译的 `.fxo` 须先解码。 |
| 字体、骨骼碰撞体、路径 | 可以 | 只是查找次序有误。 |
| 手柄、输入法、截图 | 可以 | SDL 与操作系统均已提供。 |
| 场景编辑器 | 可以，需重新编写 | 场景文件的格式已知；原有的窗口无法沿用。 |
| WSE 的操作 | 可逐项实现 | 须依据其文档重新编写。 |
| VAC | 不能 | 仅由 Valve 授予已登记的游戏。 |
| 完全相同的布娃娃效果 | 不能 | 需要相同版本的 Havok。 |

依据：由以上各节推断。

<a id="open"></a>
## 16 待查明的问题

1. Linux 版目前能否正常解锁成就：实现完整，但仅有一名玩家的正面报告。
2. 32 位 macOS 版是否接入过 Steam。取得当时的程序即可确定。
3. 两代 Havok 在游戏中的实际差别有多大，尚未测量。
4. 抗锯齿在 Linux 上是否有效。
5. 2023 年 4 月 28 日三个平台重新上传的程序包含哪些改动。公告未作说明；该日期取自 [SteamDB](https://steamdb.info/sub/4052/) 的搜索摘要，原页未能打开。
