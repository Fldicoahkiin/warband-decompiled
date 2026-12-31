# 《骑马与砍杀：战团》1.174 参考手册

[English](README.md) · **简体中文** · [总览](../README.zh-CN.md) · [免责声明](../DISCLAIMER.zh-CN.md)

<a id="classes-and-structures"></a>
## 类与结构

收录 66 个主要的类与结构：1,424 个字段的偏移、类型、含义与依据，以及虚函数表。窗口、界面控件、渲染等类大多没有收录，第三方库的类没有收录。

- [类与结构总表](structures.zh-CN.md)：阅读说明、全部类、三个平台的差别

**战斗**：[Agent](classes/Agent.zh-CN.md), [Agent_action_channel](classes/Agent_action_channel.zh-CN.md), [Agent_ai](classes/Agent_ai.zh-CN.md), [Agent_ai_path_point](classes/Agent_ai_path_point.zh-CN.md), [Agent_ai_tracked_agent](classes/Agent_ai_tracked_agent.zh-CN.md), [Agent_ai_tracker](classes/Agent_ai_tracker.zh-CN.md), [Agent_cd_point_collector](classes/Agent_cd_point_collector.zh-CN.md), [Agent_group](classes/Agent_group.zh-CN.md), [Agent_group_class](classes/Agent_group_class.zh-CN.md), [Agent_update_rec](classes/Agent_update_rec.zh-CN.md), [Animation_update_rec](classes/Animation_update_rec.zh-CN.md), [Attack_rec](classes/Attack_rec.zh-CN.md), [Blow](classes/Blow.zh-CN.md), [Control_rec](classes/Control_rec.zh-CN.md), [Control_stream_element](classes/Control_stream_element.zh-CN.md), [Fading_out_entity](classes/Fading_out_entity.zh-CN.md), [hkpRootCdPoint](classes/hkpRootCdPoint.zh-CN.md), [Item](classes/Item.zh-CN.md), [Item_kind](classes/Item_kind.zh-CN.md), [Item_kind_variation](classes/Item_kind_variation.zh-CN.md), [Item_modifier](classes/Item_modifier.zh-CN.md), [Meta_mission](classes/Meta_mission.zh-CN.md), [Missile](classes/Missile.zh-CN.md), [Mission](classes/Mission.zh-CN.md), [Mission_entry_point](classes/Mission_entry_point.zh-CN.md), [Mission_grid](classes/Mission_grid.zh-CN.md), [Mission_grid_agent](classes/Mission_grid_agent.zh-CN.md), [Mission_grid_location](classes/Mission_grid_location.zh-CN.md), [Mission_object](classes/Mission_object.zh-CN.md), [Mission_object_kind](classes/Mission_object_kind.zh-CN.md), [Mission_party_attachment](classes/Mission_party_attachment.zh-CN.md), [Mission_team](classes/Mission_team.zh-CN.md), [Mission_team_status](classes/Mission_team_status.zh-CN.md), [Mission_template](classes/Mission_template.zh-CN.md), [Mission_template_group](classes/Mission_template_group.zh-CN.md), [Mission_weather](classes/Mission_weather.zh-CN.md), [rglSimple_game_object](classes/rglSimple_game_object.zh-CN.md), [Tactical_window](classes/Tactical_window.zh-CN.md)

**战役**：[Conversation_manager](classes/Conversation_manager.zh-CN.md), [Faction](classes/Faction.zh-CN.md), [Game](classes/Game.zh-CN.md), [Game_menu](classes/Game_menu.zh-CN.md), [Info_page](classes/Info_page.zh-CN.md), [Inventory](classes/Inventory.zh-CN.md), [Map_event](classes/Map_event.zh-CN.md), [Map_icon](classes/Map_icon.zh-CN.md), [Map_window](classes/Map_window.zh-CN.md), [Meeting_redirector](classes/Meeting_redirector.zh-CN.md), [Menu_item](classes/Menu_item.zh-CN.md), [Notes](classes/Notes.zh-CN.md), [Party](classes/Party.zh-CN.md), [Party_stack](classes/Party_stack.zh-CN.md), [Party_stack_dna](classes/Party_stack_dna.zh-CN.md), [Party_template](classes/Party_template.zh-CN.md), [Party_template_stack](classes/Party_template_stack.zh-CN.md), [Quest](classes/Quest.zh-CN.md), [rglGame_object](classes/rglGame_object.zh-CN.md), [Sentence](classes/Sentence.zh-CN.md), [Sentence_option](classes/Sentence_option.zh-CN.md), [Site](classes/Site.zh-CN.md), [Site_visitor_entry](classes/Site_visitor_entry.zh-CN.md), [Skill](classes/Skill.zh-CN.md), [Track](classes/Track.zh-CN.md), [Troop](classes/Troop.zh-CN.md), [Window_redirect](classes/Window_redirect.zh-CN.md)

**脚本与界面脚本**：[Custom_data](classes/Custom_data.zh-CN.md)

[1 按类查函数](#functions-by-class) · [2 文件格式](#file-formats) · [3 设置](#settings) · [4 脚本、触发器、联机](#scripts-triggers-multiplayer) · [5 数值表](#tables-of-values) · [6 条目的把握程度](#how-sure-an-entry-is)

<a id="functions-by-class"></a>
## 1 按类查函数

- [按类查函数](functions/README.zh-CN.md)：234 页，2,919 个函数，各附三个平台上的地址和代码链接

<a id="file-formats"></a>
## 2 文件格式

游戏会读的每一种文件，按程序读取的次序逐个字段说明。每份说明都用读取程序对照真实文件走到了最后一个字节。

- [文本文件的读法](formats/text_files.zh-CN.md)：词、数字、载入次序、`.ini` 文件
- [语言文件](formats/languages.zh-CN.md)
- [模块系统自己的文件](formats/build_files.zh-CN.md)，程序不读

<a id="text"></a>
### 文本

| 文件 | 内容 | 核对过的模组 |
|---|---|---:|
| [`actions.txt`](formats/actions.zh-CN.md) | 动作 | 11 |
| [`conversation.txt`](formats/conversation.zh-CN.md) | 对话 | 14 |
| [`factions.txt`](formats/factions.zh-CN.md) | 阵营 | 14 |
| [`flora_kinds.txt`](formats/flora_kinds.zh-CN.md) | 植被 | 7 |
| [`ground_specs.txt`](formats/ground_specs.zh-CN.md) | 地面层 | 7 |
| [`info_pages.txt`](formats/info_pages.zh-CN.md) | 说明页 | 11 |
| [`item_kinds1.txt`](formats/item_kinds1.zh-CN.md) | 物品 | 14 |
| [`item_modifiers.txt`](formats/item_modifiers.zh-CN.md) | 物品修正 | 3 |
| [`map.txt`](formats/map.zh-CN.md) | 大地图 | 11 |
| [`map_icons.txt`](formats/map_icons.zh-CN.md) | 地图图标 | 13 |
| [`menus.txt`](formats/menus.zh-CN.md) | 游戏菜单 | 15 |
| [`meshes.txt`](formats/meshes.zh-CN.md) | 界面用的模型 | 13 |
| [`mission_templates.txt`](formats/mission_templates.zh-CN.md) | 战斗模板 | 15 |
| [`music.txt`](formats/music.zh-CN.md) | 音乐 | 13 |
| [`particle_systems.txt`](formats/particle_systems.zh-CN.md) | 粒子系统 | 13 |
| [`parties.txt`](formats/parties.zh-CN.md) | 开局时的部队 | 14 |
| [`party_templates.txt`](formats/party_templates.zh-CN.md) | 部队模板 | 14 |
| [`postfx.txt`](formats/postfx.zh-CN.md) | 后期效果 | 12 |
| [`presentations.txt`](formats/presentations.zh-CN.md) | 界面 | 15 |
| [`quests.txt`](formats/quests.zh-CN.md) | 任务 | 13 |
| [`quick_strings.txt`](formats/quick_strings.zh-CN.md) | 快捷字符串 | 15 |
| [`scene_props.txt`](formats/scene_props.zh-CN.md) | 场景物件 | 14 |
| [`scenes.txt`](formats/scenes.zh-CN.md) | 场景 | 13 |
| [`scripts.txt`](formats/scripts.zh-CN.md) | 脚本 | 15 |
| [`simple_triggers.txt`](formats/simple_triggers.zh-CN.md) | 大地图简单触发器 | 15 |
| [`skills.txt`](formats/skills.zh-CN.md) | 技能 | 13 |
| [`skins.txt`](formats/skins.zh-CN.md) | 外形 | 13 |
| [`skyboxes.txt`](formats/skyboxes.zh-CN.md) | 天空盒 | 5 |
| [`sounds.txt`](formats/sounds.zh-CN.md) | 声音 | 13 |
| [`strings.txt`](formats/strings.zh-CN.md) | 字符串 | 14 |
| [`tableau_materials.txt`](formats/tableau_materials.zh-CN.md) | Tableau 材质 | 13 |
| [`triggers.txt`](formats/triggers.zh-CN.md) | 大地图触发器 | 14 |
| [`troops.txt`](formats/troops.zh-CN.md) | 兵种 | 15 |

共用的部分：[语句块](formats/statements.zh-CN.md)、[简单触发器列表](formats/simple_trigger_list.zh-CN.md)、[触发器列表](formats/trigger_list.zh-CN.md)。

全部字段的总表：[csv/formats.csv](csv/formats.csv)。

<a id="resources-scenes-and-personal-files"></a>
### 资源、场景与个人文件

| 文件 | 内容 | 核对过的模组 |
|---|---|---:|
| [`<name>.brf`](formats/brf.zh-CN.md) | 资源文件 | — |
| [`controls.dat`](formats/controls.zh-CN.md) | 按键设置 | — |
| [`profiles.dat`](formats/profiles.zh-CN.md) | 联机角色档案 | — |
| [`sg00.sav`](formats/sav.zh-CN.md) | 存档 | 2 |
| [`<scene>.sco`](formats/sco.zh-CN.md) | 场景物件文件 | — |

另有：[文件夹](formats/folders.zh-CN.md)、[贴图](formats/textures.zh-CN.md)、[字体](formats/fonts.zh-CN.md)、[着色器](formats/shaders.zh-CN.md)、[布娃娃](formats/skeleton_bodies.zh-CN.md)、[导出的角色](formats/character_export.zh-CN.md)。

<a id="settings"></a>
## 3 设置

| 页面 | 条目 |
|---|---:|
| [模组的设置：`module.ini`](settings/module_ini.zh-CN.md) | 146 |
| [玩家的设置：`rgl_config.txt`](settings/rgl_config.zh-CN.md) | 81 |
| [界面布局：`game_variables.txt`](settings/game_variables.zh-CN.md) | 1,352 |

<a id="scripts-triggers-multiplayer"></a>
## 4 脚本、触发器、联机

程序会叫模组里的哪些内容、什么时候叫、怎样使用结果；以及服务器与玩家之间互相告知什么。脚本操作的对照见 [OPERATIONS](../OPERATIONS.zh-CN.md)。

| 页面 | 条目 |
|---|---:|
| [程序会叫的脚本](scripts.zh-CN.md) | 70 |
| [触发器](triggers.zh-CN.md) | 44 |
| [联机消息](network.zh-CN.md) | 93 |

<a id="tables-of-values"></a>
## 5 数值表

各个数、标志和名称对程序的含义。模块系统中有而程序不检查的标志，表中有说明。

<a id="battle"></a>
### 战斗

| 页面 | 条目 |
|---|---:|
| [动作](tables/actions.zh-CN.md) | 521 |
| [动画标志](tables/animation_flags.zh-CN.md) | 63 |
| [骨头](tables/bones.zh-CN.md) | 48 |
| [伤害类型](tables/damage_types.zh-CN.md) | 6 |
| [战斗模板标志](tables/mission_flags.zh-CN.md) | 36 |

<a id="items-troops-skins"></a>
### 物品、兵种、皮肤

| 页面 | 条目 |
|---|---:|
| [物品类型和标志](tables/item_flags.zh-CN.md) | 77 |
| [物品的能力](tables/item_capabilities.zh-CN.md) | 72 |
| [物品修正](tables/item_modifiers.zh-CN.md) | 56 |
| [兵种标志](tables/troop_flags.zh-CN.md) | 21 |
| [技能标志](tables/skill_flags.zh-CN.md) | 6 |
| [外形标志和嗓音](tables/skin_flags.zh-CN.md) | 9 |

<a id="world-map"></a>
### 大地图

| 页面 | 条目 |
|---|---:|
| [部队标志](tables/party_flags.zh-CN.md) | 26 |
| [部队行为](tables/party_behaviors.zh-CN.md) | 12 |
| [阵营标志](tables/faction_flags.zh-CN.md) | 2 |
| [任务标志](tables/quest_flags.zh-CN.md) | 2 |
| [地形](tables/terrain_types.zh-CN.md) | 16 |

<a id="scenes"></a>
### 场景

| 页面 | 条目 |
|---|---:|
| [场景标志](tables/scene_flags.zh-CN.md) | 7 |
| [场景物件标志](tables/scene_prop_flags.zh-CN.md) | 27 |
| [地面层和它们的标志](tables/ground_types.zh-CN.md) | 14 |
| [植被标志](tables/flora_flags.zh-CN.md) | 20 |
| [天空标志](tables/skybox_flags.zh-CN.md) | 4 |
| [粒子标志](tables/particle_flags.zh-CN.md) | 11 |

<a id="interface-dialogs-sound"></a>
### 界面、对话、声音

| 页面 | 条目 |
|---|---:|
| [语句的说话人](tables/dialog_flags.zh-CN.md) | 11 |
| [菜单标志](tables/menu_flags.zh-CN.md) | 6 |
| [文字标志](tables/text_flags.zh-CN.md) | 9 |
| [声音标志](tables/sound_flags.zh-CN.md) | 8 |
| [音乐标志](tables/music_flags.zh-CN.md) | 21 |
| [键码](tables/keys.zh-CN.md) | 124 |
| [游戏操作的按键](tables/game_keys.zh-CN.md) | 52 |

<a id="names-and-resources"></a>
### 名称与资源

| 页面 | 条目 |
|---|---:|
| [写死在程序里的名字](tables/hardcoded_names.zh-CN.md) | 361 |
| [按编号使用的字符串](tables/hardcoded_strings.zh-CN.md) | 3 |
| [资源的标志](tables/resource_flags.zh-CN.md) | 62 |
| [着色器技术](tables/shader_techniques.zh-CN.md) | 363 |

<a id="scripts"></a>
### 脚本

| 页面 | 条目 |
|---|---:|
| [值的种类](tables/value_tags.zh-CN.md) | 26 |

<a id="how-sure-an-entry-is"></a>
## 6 条目的把握程度

- **没有标记**：在程序代码中读到，或在真实文件中看到。条目旁列出的函数即出处。
- *（推断）*：由代码对该值的用法推断。
- *（仅凭名称）*：只知道名称。
- *（不明）*：用途不明。
- “程序不检查”指在三个平台的反编译代码中都没有找到对该标志的检查。若标志经由运行时算出的数值来检查，可能漏掉。
- 各表另有表格文件，在 [`csv`](csv/) 中，中英文并列。
