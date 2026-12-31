# 类与结构

[English](structures.md) · **简体中文** · [手册目录](README.zh-CN.md) · [免责声明](../DISCLAIMER.zh-CN.md)

<a id="reading"></a>
## 1 阅读说明

| 列 | 含义 |
|---|---|
| 偏移 | 字段距对象开头的字节数，适用于 64 位的 Linux 与 macOS 版。反编译代码中的 `*(float *)(this + 0x1c4)` 即偏移 `0x1c4` 处的字段。 |
| Windows | 32 位的 Windows 版中的偏移。指针和部分容器较小，因此偏移不同。由字段的次序和类型推算得出，核对情况见[第 3 节](#platforms)。 |
| 大小 | Linux 与 macOS 版中的字节数。 |
| 类型 | C++ 类型。`[16]` 表示数组。标准库容器写作 `std::vector<T>` 等。 |
| 字段 | 本手册使用的名称。程序中不含字段名，此处名称按含义拟定。`unknown_0x…` 表示用途未知的字段，以偏移命名。 |
| 含义 | 数值的含义，包括单位、范围与特殊值。 |
| 把握 | 见下表。 |
| 依据 | 写入或读取该字段的函数，链接到反编译代码。 |

| 把握 | 含义 |
|---|---|
| 确定 | 使用该字段的代码直接表明其类型与用途。 |
| 推断 | 根据用法推得；或来自较早版本的公开资料，且与代码不矛盾。 |
| 未知 | 已知偏移与类型，用途未知。 |

指代其他对象的编号（如 `troop_no`、`agent_no`）是相应数组的下标；除另有说明外，−1 表示没有。时间使用 `rglTimer`：一个时钟编号，以及该时钟上的时刻，单位 10 微秒。

<a id="classes"></a>
## 2 全部类与结构

共 66 个类与结构，1,424 个字段：确定 1,204，推断 116，未知 104。全部字段另有一份表格：[structures.csv](csv/structures.csv)。

<a id="battle"></a>
### 战斗

| 类 | 大小 | Windows | 字段 | 说明 |
|---|---:|---:|---:|---|
| [`Agent`](classes/Agent.zh-CN.md) | `0x94c0` | `0x6200` | 235 | 场景里的一个战斗单位，可以是人，也可以是马。 |
| [`Agent_action_channel`](classes/Agent_action_channel.zh-CN.md) | `0x30` | `0x30` | 12 | 单位两个动画通道之一：正在播放的动作与下一个动作。 |
| [`Agent_ai`](classes/Agent_ai.zh-CN.md) | `0x8630` | `0x5560` | 72 | AI 为一个单位保存的状态：要去哪里、要打谁、沿 AI 网格的路径，以及已经准备好的操作。 |
| [`Agent_ai_path_point`](classes/Agent_ai_path_point.zh-CN.md) | `0x18` | `0x10` | 2 | 沿 AI 网格的路径上的一个点。 |
| [`Agent_ai_tracked_agent`](classes/Agent_ai_tracked_agent.zh-CN.md) | `0x38` | `0x30` | 6 | AI 留意的一个敌人。 |
| [`Agent_ai_tracker`](classes/Agent_ai_tracker.zh-CN.md) | `0x388` | `0x304` | 3 | 单位附近最多十六个敌人，以及对它们已完成的计算。 |
| [`Agent_cd_point_collector`](classes/Agent_cd_point_collector.zh-CN.md) | `0x230` | `0x1b0` | 8 | 单位移动时接收每个接触点的 Havok 对象。 |
| [`Agent_group`](classes/Agent_group.zh-CN.md) | `0x20` | `0x14` | 2 | 一支队伍的命令；联机指挥官模式中为一个小队的命令。 |
| [`Agent_group_class`](classes/Agent_group_class.zh-CN.md) | `0x10c0` | `0x10b8` | 22 | 一个分队：由谁带领、收到什么命令、队形位于何处。 |
| [`Agent_update_rec`](classes/Agent_update_rec.zh-CN.md) | `0x118` | `0x110` | 30 | 从服务器收到的一个单位的状态，保存到该显示的时刻。 |
| [`Animation_update_rec`](classes/Animation_update_rec.zh-CN.md) | `0x18` | `0x18` | 5 | 从服务器收到的一次动画变化，保存到该显示的时刻。 |
| [`Attack_rec`](classes/Attack_rec.zh-CN.md) | `0xa0` | `0xa0` | 10 | 正在进行的一次挥砍、刺击或射击。 |
| [`Blow`](classes/Blow.zh-CN.md) | `0x88` | `0x84` | 19 | 对单位的一次打击，从武器接触到伤害结算完成。 |
| [`Control_rec`](classes/Control_rec.zh-CN.md) | `0x28` | `0x28` | 7 | 一个单位在一帧中的操作，来源可以是键盘、网络或 AI。 |
| [`Control_stream_element`](classes/Control_stream_element.zh-CN.md) | `0x30` | `0x30` | 2 | AI 已决定、等待反应时间过去的一份操作。 |
| [`Fading_out_entity`](classes/Fading_out_entity.zh-CN.md) | `0x38` | `0x30` | 5 | 正在逐渐出现或消失的对象。 |
| [`hkpRootCdPoint`](classes/hkpRootCdPoint.zh-CN.md) | `0x40` | `0x30` | 6 | Havok 结构：两个物体之间的一个接触点。 |
| [`Item`](classes/Item.zh-CN.md) | `0x8` | `0x8` | 2 | 一件物品：物品种类与压缩在 32 位中的状态。 |
| [`Item_kind`](classes/Item_kind.zh-CN.md) | `0xd28` | `0xc38` | 30 | 物品种类，对应 `item_kinds1. |
| [`Item_kind_variation`](classes/Item_kind_variation.zh-CN.md) | `0xa0` | `0x98` | 2 | 物品种类的一个网格，以及适用的修正。 |
| [`Item_modifier`](classes/Item_modifier.zh-CN.md) | `0x138` | `0x128` | 4 | 一种物品修正，例如生锈或大师之作；共 43 种，`imod_…`。 |
| [`Meta_mission`](classes/Meta_mission.zh-CN.md) | `0x2d0` | `0x2d0` | 44 | 围绕当前战斗场景的一次遭遇：哪些部队相遇、对应哪个菜单和场景、结束后如何处理。 |
| [`Missile`](classes/Missile.zh-CN.md) | `0x2110` | `0x2108` | 32 | 一支箭、弩矢、子弹或投掷武器。 |
| [`Mission`](classes/Mission.zh-CN.md) | `0x59d68` | `0x56a90` | 129 | 正在进行的战斗场景：战斗、城镇行走或对话期间才存在的一切。 |
| [`Mission_entry_point`](classes/Mission_entry_point.zh-CN.md) | `0x138` | `0x130` | 7 | 场景的一个出生点，以及成批进场时周围各位置的记录。 |
| [`Mission_grid`](classes/Mission_grid.zh-CN.md) | `0x58` | `0x3c` | 7 | 按位置登记场上单位的网格，查找邻近单位时无需遍历全部单位。 |
| [`Mission_grid_agent`](classes/Mission_grid_agent.zh-CN.md) | `0x10` | `0x8` | 2 | Mission_grid 格子中的条目：格内单位的链表。 |
| [`Mission_grid_location`](classes/Mission_grid_location.zh-CN.md) | `0x10` | `0xc` | 2 | 单位在 Mission_grid 中的登记位置。 |
| [`Mission_object`](classes/Mission_object.zh-CN.md) | `0x2b8` | `0x298` | 35 | 放置在场景中的一个物件：场景物件、出生点、植物、通道或物品。 |
| [`Mission_object_kind`](classes/Mission_object_kind.zh-CN.md) | `0x118` | `0xf0` | 10 | 场景物件的种类，对应 `scene_props. |
| [`Mission_party_attachment`](classes/Mission_party_attachment.zh-CN.md) | `0x200` | `0x200` | 1 | 战斗一方的部队。 |
| [`Mission_team`](classes/Mission_team.zh-CN.md) | `0x40` | `0x34` | 3 | 战斗场景中八支队伍之一。 |
| [`Mission_team_status`](classes/Mission_team_status.zh-CN.md) | `0x18` | `0x18` | 1 | 一支队伍按状态统计的单位数量。 |
| [`Mission_template`](classes/Mission_template.zh-CN.md) | `0x208` | `0x1d8` | 8 | 战斗模板，对应 `mission_templates. |
| [`Mission_template_group`](classes/Mission_template_group.zh-CN.md) | `0x84` | `0x84` | 14 | 战斗模板中的一行：一个出生点，以及在此进场的单位。 |
| [`Mission_weather`](classes/Mission_weather.zh-CN.md) | `0x38` | `0x38` | 13 | 场景的天气与光照，来自大地图或由脚本设定。 |
| [`rglSimple_game_object`](classes/rglSimple_game_object.zh-CN.md) | `0x18` | `0x10` | 3 | 存放在引擎分块列表中的各类对象的基类：单位、投射物、场景物件、场景定义。 |
| [`Tactical_window`](classes/Tactical_window.zh-CN.md) | `0x648` | `0x568` | 102 | 战斗场景的界面：镜头、准星、生命条、命令面板与文字控制台。 |

<a id="campaign"></a>
### 战役

| 类 | 大小 | Windows | 字段 | 说明 |
|---|---:|---:|---:|---|
| [`Conversation_manager`](classes/Conversation_manager.zh-CN.md) | `0x540d0` | `0x4e0bc` | 14 | 全部对话句子以及正在进行的对话。 |
| [`Faction`](classes/Faction.zh-CN.md) | `0xd48` | `0xca4` | 13 | 阵营，对应 `factions. |
| [`Game`](classes/Game.zh-CN.md) | `0x19bd0` | `0x198e0` | 198 | 一局战役：写入存档的全部内容，以及菜单、镜头与场景编辑器的状态。 |
| [`Game_menu`](classes/Game_menu.zh-CN.md) | `0x288` | `0x260` | 7 | 游戏菜单，对应 `menus. |
| [`Info_page`](classes/Info_page.zh-CN.md) | `0xb90` | `0xaf8` | 4 | 说明页，对应 `info_pages. |
| [`Inventory`](classes/Inventory.zh-CN.md) | `0x300` | `0x300` | 1 | 可放置 96 件物品的行囊。 |
| [`Map_event`](classes/Map_event.zh-CN.md) | `0x130` | `0x118` | 19 | 大地图上部队之间自动进行的战斗。 |
| [`Map_icon`](classes/Map_icon.zh-CN.md) | `0x168` | `0x148` | 7 | 大地图图标，对应 `map_icons. |
| [`Map_window`](classes/Map_window.zh-CN.md) | `0x490` | `0x428` | 37 | 大地图界面：镜头、按钮、日期、提示，以及作弊命令行。 |
| [`Meeting_redirector`](classes/Meeting_redirector.zh-CN.md) | `0xc` | `0xc` | 3 | 玩家部队与其他部队相遇时如何处理：打开哪个菜单。 |
| [`Menu_item`](classes/Menu_item.zh-CN.md) | `0x318` | `0x2e8` | 5 | 游戏菜单的一个选项。 |
| [`Notes`](classes/Notes.zh-CN.md) | `0x9c8` | `0x948` | 4 | 笔记中的一页，对应兵种、阵营、部队、任务或说明页。 |
| [`Party`](classes/Party.zh-CN.md) | `0x5e10` | `0x5d28` | 87 | 大地图上的部队：军队、商队，也包括城镇、村庄与标记点。 |
| [`Party_stack`](classes/Party_stack.zh-CN.md) | `0x20` | `0x20` | 8 | 部队中的一行：若干相同兵种的士兵，或一名英雄；可以是己方人员，也可以是俘虏。 |
| [`Party_stack_dna`](classes/Party_stack_dna.zh-CN.md) | `0x80` | `0x80` | 1 | 一行中最多 32 名士兵的随机数，使相同的士兵再次出现。 |
| [`Party_template`](classes/Party_template.zh-CN.md) | `0x1c8` | `0x1b0` | 11 | 部队模板，对应 `party_templates. |
| [`Party_template_stack`](classes/Party_template_stack.zh-CN.md) | `0x10` | `0x10` | 4 | 部队模板中的一行。 |
| [`Quest`](classes/Quest.zh-CN.md) | `0xda0` | `0xcdc` | 17 | 任务，对应 `quests. |
| [`rglGame_object`](classes/rglGame_object.zh-CN.md) | `0x10` | `0xc` | 2 | Party 的基类：存放在引擎散列列表中的对象。 |
| [`Sentence`](classes/Sentence.zh-CN.md) | `0x328` | `0x2f4` | 8 | 一句对话，对应 `conversation. |
| [`Sentence_option`](classes/Sentence_option.zh-CN.md) | `0xa8` | `0x9c` | 4 | 当前可以说的一句话。 |
| [`Site`](classes/Site.zh-CN.md) | `0x8328` | `0x38b0` | 24 | 场景定义，对应 `scenes. |
| [`Site_visitor_entry`](classes/Site_visitor_entry.zh-CN.md) | `0xf8` | `0x64` | 4 | 一个出生点的来访者。 |
| [`Skill`](classes/Skill.zh-CN.md) | `0x1e0` | `0x1c4` | 8 | 技能，对应 `skills. |
| [`Track`](classes/Track.zh-CN.md) | `0x5c` | `0x5c` | 5 | 部队在大地图上留下的足迹，可通过跟踪技能发现。 |
| [`Troop`](classes/Troop.zh-CN.md) | `0x1070` | `0xfc8` | 29 | 兵种，对应 `troops. |
| [`Window_redirect`](classes/Window_redirect.zh-CN.md) | `0x8` | `0x8` | 2 | 接下来要打开的窗口。 |

<a id="script"></a>
### 脚本与界面脚本

| 类 | 大小 | Windows | 字段 | 说明 |
|---|---:|---:|---:|---|
| [`Custom_data`](classes/Custom_data.zh-CN.md) | `0x18` | `0x10` | 1 | 对象的槽位：一组 64 位整数，脚本通过 `…_set_slot`、`…_get_slot` 读写。 |

<a id="platforms"></a>
## 3 三个平台

偏移由 Linux 版的机器码得出：逐个函数追踪指针，记录每次内存访问的位置、宽度与数值类型，再与字段表逐项核对。

**macOS。** 与 Linux 版同为 64 位布局，只有 `std::deque` 的大小不同，使 `Agent`、`Agent_ai`、`Site`、`Site_visitor_entry` 中的部分字段前移。相差多少写在这几个类的页面上，[structures.csv](csv/structures.csv) 中另有 macOS 一列。使用者在 macOS 版有对应函数的字段共 607 个，其中 529 个在对应函数中的预期偏移处出现。

**Windows。** 偏移由字段的次序和类型推算，再与代码核对。每个数组元素的大小都与程序遍历数组的步长一致。使用者在 Windows 版有对应函数的字段共 839 个，其中 748 个在对应函数中的预期偏移处出现。脚本操作中有 110 个字段的偏移直接读自 Windows 版代码，全部一致。其余偏移只经过推算。

Windows 版的 `std::vector` 开头另有 4 字节，因此第一个指针位于表中偏移之后 4 字节处。

没有找到不代表不符：对应函数可能以其他方式访问该字段，例如经由寄存器中保存的指针。
