# 存档：`sg00.sav`

[English](sav.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

一局战役的状态。存档只保存游戏中会变的内容，名字、价格、场景等仍取自模组的文件，所以两者必须相配。

| 项目 | 内容 |
|---|---|
| 用真实文件核对 | 2 个模组和版本的 4 份文件，读到最后一个字节 |

[1 读写它的函数](#functions) · [2 字段](#fields) · [3 说明](#notes) · [4 用真实文件核对](#check)

<a id="functions"></a>
## 1 读写它的函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Loading_window::do_load(int&, int&, rglString&)`](../../linux/game/Loading_window/do_load.c) | `0xfac940` | — | `0x619a50` | 打开文件，读文件头，载入模组数据，再读其余部分。 |
| [`Game_header::load(rglIO_Stream&)`](../../linux/game/Game_header/load.c) | `0xee6620` | — | `0x57cbc0` | 读文件头。 |
| [`Game::load_state(rglIO_Stream&)`](../../linux/game/Game/load_state.c) | `0xf43670` | `0x1009d32ac` | `0x5bbd60` | 读文件头之后的全部内容。 |
| [`Trigger_list::load_state(rglIO_Stream&)`](../../linux/game/Trigger_list/load_state.c) | `0xede3b0` | — | `0x57dd30` | 读触发器。 |
| [`Game::load_state_of_party_templates(rglIO_Stream&)`](../../linux/game/Game/load_state_of_party_templates.c) | `0xee6ec0` | — | `0x5ada50` | 读部队模板。 |
| [`rglHash_vector<Party>::read(rglIO_Stream&, int)`](../../linux/third_party/rglHash_vector_Party/read.c) | `0xf42420` | `0x1009df280` | `0x5b5340` | 读部队。 |
| [`Game::load_state_of_troops(rglIO_Stream&)`](../../linux/game/Game/load_state_of_troops.c) | `0xee7cb0` | `0x1009dff26` | — | 读兵种。 |
| [`Game::load_state_of_items(rglIO_Stream&)`](../../linux/game/Game/load_state_of_items.c) | `0xee7480` | — | `0x5adbc0` | 读物品。 |
| [`save_current_game(int, rglString*)`](../../linux/game/_functions/save_current_game.c) | `0xf3ac80` | `0x10093b670` | `0x552020` | 写出文件。 |
| [`build_save_game_name(char*, int, char const*)`](../../linux/game/_functions/build_save_game_name.c) | `0xee6480` | `0x10093bf01` | `0x540000` | 生成文件名。 |

<a id="fields"></a>
## 2 字段

字段按文件里的次序排列。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `marker` | `WRDR` | 四个字母 `WRDR`。程序读入但不比较。 | `Game_header+0x13c` |
| `version` | `i32` | 保存时的游戏版本，1174。 | `Game_header+0x138` |
| `module_version` | `i32` | `module.ini` 的 `module_version`。 | `Game_header+0x140` |
| `save_name` | `str32` | 存档的名字。 | `Game_header+0x000` |
| `player_name` | `str32` | 主角的名字。 | `Game_header+0x098` |
| `player_level` | `i32` | 主角的等级。 | `Game_header+0x130` |
| `hours` | `f32` | 战役开始以来的小时数。 | `Game_header+0x134` |
| `game_time` | 无符号整数，64 位 | 大地图的时钟，单位为十万分之一小时。下面的时间都是这个时钟的读数。 | `rgl_cur_msec+0x8` |
| `random_seed` | `i32` | 战役开始时抽的随机数。 | [`Game+0x00004`](../classes/Game.zh-CN.md) |
| `save_mode` | `i32` | 1：随时可以保存。0：拟真，退出时自动保存。 | [`Game+0x00778`](../classes/Game.zh-CN.md) |
| `combat_difficulty` | `i32`<br>仅当 `version > 1136` | 对玩家的伤害，见 [`combat_difficulty`](../settings/rgl_config.zh-CN.md)。 | `rgl_config+0x54` |
| `friend_combat_difficulty` | `i32`<br>仅当 `version > 1136` | 对友军的伤害。 | `rgl_config+0x58` |
| `reduce_combat_ai` | `i32`<br>仅当 `version > 1136` | 战斗 AI。 | `rgl_config+0x48` |
| `reduce_campaign_ai` | `i32`<br>仅当 `version > 1136` | 战役 AI。 | `rgl_config+0x4c` |
| `combat_speed` | `i32`<br>仅当 `version > 1136` | 战斗速度。 | `rgl_config+0x50` |
| `campaign_start` | `i64` | 战役开始时的时钟读数。 | [`Game+0x14490`](../classes/Game.zh-CN.md) |
| `hour` | `i32` | 已过的整小时数。 | [`Game+0x14498`](../classes/Game.zh-CN.md) |
| `day` | `i32` | 已过的整天数。 | [`Game+0x1449c`](../classes/Game.zh-CN.md) |
| `week` | `i32` | 整周数。 | [`Game+0x144a0`](../classes/Game.zh-CN.md) |
| `month` | `i32` | 整月数。 | [`Game+0x144a4`](../classes/Game.zh-CN.md) |
| `year` | `i32` | 整年数。 | [`Game+0x144a8`](../classes/Game.zh-CN.md) |
| `last_report_day` | `i32` | 上次报告的日子。 *（推断）* | [`Game+0x14558`](../classes/Game.zh-CN.md) |
| `cloud_amount` | `f32` | 云量。 | [`Game+0x144ac`](../classes/Game.zh-CN.md) |
| `haze_amount` | `f32` | 雾的浓度。 | [`Game+0x144b0`](../classes/Game.zh-CN.md) |
| `average_difficulty` | `f32` | 难度评级的平均值。 | [`Game+0x144b4`](../classes/Game.zh-CN.md) |
| `average_difficulty_weight` | `f32` | 求平均所用的时间。 | [`Game+0x144b8`](../classes/Game.zh-CN.md) |
| `unused_text` | `str32` | 没有用到。 | [`Game+0x14250`](../classes/Game.zh-CN.md) |
| `tutorial_flag` | `u8` | 是否正在休息到指定的时间。 *（推断）* | [`Game+0x14308`](../classes/Game.zh-CN.md) |
| `tutorial_flags` | `i32` | 已经显示过哪些教学提示。 *（推断）* | [`Game+0x14460`](../classes/Game.zh-CN.md) |
| `default_prisoner_price` | `i32` | 俘虏的价格。 | [`Game+0x141cc`](../classes/Game.zh-CN.md) |
| `encountered_party` | `i32` | 玩家遇到的部队。 | [`Game+0x141b8`](../classes/Game.zh-CN.md) |
| `encountered_party_2` | `i32` | 正与它交战的部队。 | [`Game+0x141bc`](../classes/Game.zh-CN.md) |
| `current_menu` | `i32` | 当前打开的菜单。 | [`Game+0x14464`](../classes/Game.zh-CN.md) |
| `jump_scene` | `i32` | `jump_to_scene` 设定的场景。 | [`Game+0x1446c`](../classes/Game.zh-CN.md) |
| `jump_entry` | `i32` | 它设定的出生点。 | [`Game+0x14470`](../classes/Game.zh-CN.md) |
| `jump_mission` | `i32` | `set_jump_mission` 设定的战斗模板。 | [`Game+0x14474`](../classes/Game.zh-CN.md) |
| `party_size_minimum` | `i32` | 新部队人数所用随机数的下限，见 `set_party_creation_random_limits`。 | [`Game+0x14458`](../classes/Game.zh-CN.md) |
| `party_size_maximum` | `i32` | 上限。 | [`Game+0x1445c`](../classes/Game.zh-CN.md) |
| `game_log` | `str32` | 笔记里显示的日志，`-1` 表示空。 | [`Game+0x144c0`](../classes/Game.zh-CN.md) |
| `unused` | `i32` × 6 | 只保存和载入，别处没有用到。 | [`Game+0x197b4`](../classes/Game.zh-CN.md) |
| `rest_start` | `i64` | 这次休息开始的时刻。 | [`Game+0x142f0`](../classes/Game.zh-CN.md) |
| `rest_hours` | `f32` | 休息的时长，单位小时。 | [`Game+0x14448`](../classes/Game.zh-CN.md) |
| `rest_speed` | `i32` | 休息时时间流逝的倍数。 | [`Game+0x14454`](../classes/Game.zh-CN.md) |
| `rest_interactive` | `i32` | 1：玩家可以中断休息。 | [`Game+0x14450`](../classes/Game.zh-CN.md) |
| `rest_attackable` | `i32` | 1：休息时会遭到攻击。 | [`Game+0x1444c`](../classes/Game.zh-CN.md) |
| `class_name` | `str32` × 9 | 九个编队的名字，玩家改过时才有。 | [`Game+0x001e0`](../classes/Game.zh-CN.md)，每条 0x98 字节 |
| `global_variables` | [存档里的槽位](save_slots.zh-CN.md) | 脚本的全局变量，次序与 `variables.txt` 相同。 | `basic_game+0x8a8` |
| `num_triggers` | `i32` | 触发器个数。 |  |
| `trigger` | [记录](#trigger)<br>× `num_triggers` | [`triggers.txt`](triggers.zh-CN.md) 里一个触发器的状态。 | Trigger |
| `num_simple_triggers` | `i32` | 简单触发器个数，包括定时运行的脚本。 |  |
| `simple_trigger_timer` | `i64`<br>× `num_simple_triggers` | 上次运行的时刻。 | `Simple_trigger+0xb8` |
| `num_quests` | `i32` | 任务个数。 |  |
| `quest` | [记录](#quest)<br>× `num_quests` | 一个任务。 | Quest |
| `num_info_pages` | `i32` | 说明页个数。 |  |
| `info_page` | [存档里的笔记](save_notes.zh-CN.md)<br>× `num_info_pages` | 一个说明页的笔记。 | [`Info_page+0x208`](../classes/Info_page.zh-CN.md) |
| `num_scenes` | `i32` | 场景个数。 |  |
| `scene` | [存档里的槽位](save_slots.zh-CN.md)<br>× `num_scenes` | 一个场景的槽位。 | [`Site+0x8278`](../classes/Site.zh-CN.md) |
| `num_factions` | `i32` | 阵营个数。 |  |
| `faction` | [记录](#faction)<br>× `num_factions` | 一个阵营。 | Faction |
| `num_tracks` | `i32` | 地图上足迹的个数。 | [`Game+0x14238`](../classes/Game.zh-CN.md) （变长数组） |
| `track` | [记录](#track)<br>× `num_tracks` | 一处足迹。 | 每条 0x5c 字节 |
| `num_party_templates` | `i32` | 部队模板个数。 |  |
| `party_template` | [记录](#party-template)<br>× `num_party_templates` | 一个模板。 | Party_template |
| `num_places` | `i32` | 部队表的位置数，空位也算。 |  |
| `next_party` | `i32` | 下一支新部队将得到的编号。 | [`Game+0x14160`](../classes/Game.zh-CN.md) |
| `party` | [记录](#party)<br>× `num_places` | 一个位置。前面的字段与 [`parties.txt`](parties.zh-CN.md) 相同。 | Party |
| `player_stack` | [记录](#player-stack)<br>× 主队里普通兵种的堆数 | 主队里每一堆不是英雄（`troops.txt` 里没有 `tf_hero`）的兵： | Party_stack |
| `num_events` | `i32` | 地图上战斗表的位置数，空位也算。 | [`Game+0x00834`](../classes/Game.zh-CN.md) |
| `next_event` | `i32` | 下一场战斗将得到的编号。 | [`Game+0x0086c`](../classes/Game.zh-CN.md) |
| `event` | [记录](#event)<br>× `num_events` | 一个位置。 | Map_event |
| `num_troops` | `i32` | 兵种个数。 |  |
| `troop` | [记录](#troop)<br>× `num_troops` | 一个兵种。 | Troop |
| `skill_limit` | `i32` × 42 | 每项技能的上限，脚本可以调低。 | `skills+0x1d0`，每条 0x1e0 字节 |
| `num_items` | `i32` | 物品种类数。 |  |
| `item` | [存档里的槽位](save_slots.zh-CN.md)<br>× `num_items` | 一种物品的槽位。 | [`Item_kind+0x210`](../classes/Item_kind.zh-CN.md) |
| `player_face_key` | 无符号整数，64 位 × 2 | 主角面部代码的前两个数，再写一遍。 | [`Troop+0x600`](../classes/Troop.zh-CN.md) |
| `kills` | `i32` | 玩家杀死的敌人数。 | [`Game+0x00758`](../classes/Game.zh-CN.md) |
| `knockouts` | `i32` | 玩家击晕的敌人数。 | [`Game+0x00760`](../classes/Game.zh-CN.md) |
| `kills_by_troops` | `i32` | 部下杀死的敌人数。 | [`Game+0x0075c`](../classes/Game.zh-CN.md) |
| `knockouts_by_troops` | `i32` | 部下击晕的敌人数。 | [`Game+0x00764`](../classes/Game.zh-CN.md) |

<a id="trigger"></a>
### 一条 `trigger`

[`triggers.txt`](triggers.zh-CN.md) 里一个触发器的状态。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `status` | `i32` | 0：等待条件成立。1：条件已成立，等待延迟。2：结果已执行，等待重新准备。 | `Trigger+0x0c` |
| `check_timer` | `i64` | 上次检查的时刻。 | `Trigger+0x168` |
| `delay_timer` | `i64` | 条件成立的时刻。 | `Trigger+0x178` |
| `rearm_timer` | `i64` | 执行结果的时刻。 | `Trigger+0x188` |

<a id="quest"></a>
### 一条 `quest`

一个任务。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `status` | `i32` | 第 0 到 7 位是进度百分比。`0x100` 进行中，`0x200` 已结束，`0x400` 成功，`0x800` 失败，`0x1000` 已了结。 | [`Quest+0x398`](../classes/Quest.zh-CN.md) |
| `giver_troop` | `i32` | 发布任务的兵种。 | [`Quest+0xd74`](../classes/Quest.zh-CN.md) |
| `number` | `i32` | 接受任务的次序。 | [`Quest+0xd70`](../classes/Quest.zh-CN.md) |
| `start_time` | `f32` | 接受任务的时间，单位小时。 | [`Quest+0xd78`](../classes/Quest.zh-CN.md) |
| `title` | `str32` | 标题。 | [`Quest+0x260`](../classes/Quest.zh-CN.md) |
| `text` | `str32` | 说明。 | [`Quest+0x1c8`](../classes/Quest.zh-CN.md) |
| `giver` | `str32` | 发布者的名字。 | [`Quest+0x130`](../classes/Quest.zh-CN.md) |
| `notes` | [存档里的笔记](save_notes.zh-CN.md) | 笔记。 | [`Quest+0x3e0`](../classes/Quest.zh-CN.md) |
| `slots` | [存档里的槽位](save_slots.zh-CN.md) | 槽位。 | [`Quest+0xd88`](../classes/Quest.zh-CN.md) |

<a id="faction"></a>
### 一条 `faction`

一个阵营。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `slots` | [存档里的槽位](save_slots.zh-CN.md) | 槽位。 | [`Faction+0x368`](../classes/Faction.zh-CN.md) |
| `relation` | `f32`<br>× `num_factions` | 对每个阵营的关系，-1 到 1。 | [`Faction+0x140`](../classes/Faction.zh-CN.md) |
| `name` | `str32` | 名字。 | [`Faction+0x000`](../classes/Faction.zh-CN.md) |
| `renamed` | `u8` | 1：脚本改过名字，不再取语言文件里的译名。 | [`Faction+0x098`](../classes/Faction.zh-CN.md) |
| `color` | `u32` | 颜色 `0xAARRGGBB`。 | [`Faction+0x13c`](../classes/Faction.zh-CN.md) |
| `unused` | `i32` | 没有用到。 | [`Faction+0x344`](../classes/Faction.zh-CN.md) |
| `notes` | [存档里的笔记](save_notes.zh-CN.md) | 笔记。 | [`Faction+0x3c0`](../classes/Faction.zh-CN.md) |

<a id="track"></a>
### 一条 `track`

一处足迹。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `position` | `f32` × 3 | 在地图上的位置。 | `+0x00` |
| `direction` | `f32` | 方向，单位弧度。 | `+0x10` |
| `age` | `f32` | 留下的时间，单位小时。 | `+0x14` |
| `flags` | `i32` | 留下足迹的部队的规模和种类，以及玩家是否发现。 *（推断）* | `+0x18` |

<a id="party-template"></a>
### 一条 `party_template`

一个模板。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `num_created` | `i32` | 至今用它创建的部队数。 | [`Party_template+0x144`](../classes/Party_template.zh-CN.md) |
| `num_destroyed` | `i32` | 其中被消灭的数量。 | [`Party_template+0x148`](../classes/Party_template.zh-CN.md) |
| `num_destroyed_by_player` | `i32` | 其中被玩家消灭的数量。 | [`Party_template+0x14c`](../classes/Party_template.zh-CN.md) |
| `slots` | [存档里的槽位](save_slots.zh-CN.md) | 槽位。 | [`Party_template+0x1b0`](../classes/Party_template.zh-CN.md) |

<a id="party"></a>
### 一条 `party`

一个位置。前面的字段与 [`parties.txt`](parties.zh-CN.md) 相同。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `used` | `i32` | 1：后面是一支部队。 | [`Party+0x008`](../classes/Party.zh-CN.md) |
| `record` | [记录](#party-record)<br>仅当 `used` | 部队的内容。 |  |

<a id="party-record"></a>
### 一条 `record`

部队的内容。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `place` | `i32` | 在部队表里的位置。 |  |
| `number` | `i32` | 部队编号，即脚本使用的编号。部队消失后不会再用。 | [`Party+0x00c`](../classes/Party.zh-CN.md) |
| `id` | `str32` | 标识，例如 `p_town_1`、`pt_looters`。 | [`Party+0x0b0`](../classes/Party.zh-CN.md) |
| `name` | `str32` | 名字。 | [`Party+0x010`](../classes/Party.zh-CN.md) |
| `flags` | 无符号整数，64 位 | [部队标志](../tables/party_flags.zh-CN.md)。 | [`Party+0x258`](../classes/Party.zh-CN.md) |
| `menu` | `i32` | 玩家遇到它时打开的菜单。 | [`Party+0x238`](../classes/Party.zh-CN.md) |
| `template` | `i32` | 部队模板。 | [`Party+0x234`](../classes/Party.zh-CN.md) |
| `faction` | `i32` | 阵营。 | [`Party+0x214`](../classes/Party.zh-CN.md) |
| `personality` | `i32` | [性格](../tables/party_flags.zh-CN.md#personality)。 | [`Party+0x218`](../classes/Party.zh-CN.md) |
| `default_behavior` | `i32` | 脚本设定的[行为](../tables/party_behaviors.zh-CN.md)。 | [`Party+0x2c4`](../classes/Party.zh-CN.md) |
| `current_behavior` | `i32` | 正在执行的行为。 | [`Party+0x300`](../classes/Party.zh-CN.md) |
| `default_target` | `i32` | 前者的目标。 | [`Party+0x2c8`](../classes/Party.zh-CN.md) |
| `current_target` | `i32` | 后者的目标。 | [`Party+0x304`](../classes/Party.zh-CN.md) |
| `default_target_position` | `f32` × 2 | 前者要去的点。 | [`Party+0x2cc`](../classes/Party.zh-CN.md) |
| `current_target_position` | `f32` × 2 | 后者要去的点。 | [`Party+0x30c`](../classes/Party.zh-CN.md) |
| `position` | `f32` × 3 | 位置：x、y 和高度。 | [`Party+0x148`](../classes/Party.zh-CN.md) |
| `num_stacks` | `i32` | 兵种堆的个数。 | [`Party+0x278`](../classes/Party.zh-CN.md) |
| `stack` | [记录](#party-record-stack)<br>× `num_stacks` | 一堆兵。 | Party_stack |
| `bearing` | `f32` | 朝向，单位弧度。 | [`Party+0x168`](../classes/Party.zh-CN.md) |
| `renamed` | `u8` | 1：脚本改过名字。 | [`Party+0x0a8`](../classes/Party.zh-CN.md) |
| `extra_text` | `str32` | 名字下面的文字，见 `party_set_extra_text`。 | [`Party+0x170`](../classes/Party.zh-CN.md) |
| `morale` | `f32` | 士气，0 到 1，脚本里看到的是 0 到 100。 | [`Party+0x224`](../classes/Party.zh-CN.md) |
| `hunger` | `f32` | 饥饿程度。 *（推断）* | [`Party+0x228`](../classes/Party.zh-CN.md) |
| `unused_1` | `f32` | 含义不明。 *（不明）* | [`Party+0x22c`](../classes/Party.zh-CN.md) |
| `patrol_radius` | `f32` | 巡逻半径，见 `party_set_ai_patrol_radius`。 | [`Party+0x2d4`](../classes/Party.zh-CN.md) |
| `initiative` | `f32` | 见 `party_set_ai_initiative`。 | [`Party+0x340`](../classes/Party.zh-CN.md) |
| `helpfulness` | `f32` | 见 `party_set_helpfulness`。 | [`Party+0x344`](../classes/Party.zh-CN.md) |
| `label_visible` | `i32` | 地图上是否显示名字。 *（推断）* | [`Party+0x210`](../classes/Party.zh-CN.md) |
| `bandit_attraction` | `f32` | 见 `party_set_bandit_attraction`。 | [`Party+0x220`](../classes/Party.zh-CN.md) |
| `marshall` | `i32`<br>仅当 `900 <= version < 1000 or version > 1019` | 1：由元帅带领，见 `party_set_marshall`。 | [`Party+0x27c`](../classes/Party.zh-CN.md) |
| `ignore_player_until` | `i64` | 到什么时候为止不理玩家，见 `party_ignore_player`。 | [`Party+0x5e00`](../classes/Party.zh-CN.md) |
| `banner_icon` | `i32` | 旗帜的地图图标，见 `party_set_banner_icon`。 | [`Party+0x23c`](../classes/Party.zh-CN.md) |
| `extra_icon` | `i32`<br>仅当 `version > 1136` | 附加的地图图标，见 `party_set_extra_icon`。 | [`Party+0x240`](../classes/Party.zh-CN.md) |
| `extra_icon_movement` | `f32`<br>× `4`，仅当 `version > 1136` | 它的动态：起伏的高度、起伏的频率、旋转的频率、明暗变化的频率。 | [`Party+0x244`](../classes/Party.zh-CN.md) |
| `unused_2` | `i32`<br>仅当 `version > 1160` | 含义不明。 *（不明）* | [`Party+0x21c`](../classes/Party.zh-CN.md) |
| `attached_to` | `i32` | 依附的部队，-1 表示没有。 | [`Party+0x2a8`](../classes/Party.zh-CN.md) |
| `attached_flag` | `u8` | 是否在那支部队里面或正一起战斗。 *（推断）* | [`Party+0x2ac`](../classes/Party.zh-CN.md) |
| `num_attached` | `i32` | 依附于它的部队数。 | [`Party+0x290`](../classes/Party.zh-CN.md) （变长数组） |
| `attached_party` | `i32`<br>× `num_attached` | 其中一支。 |  |
| `num_particles` | `i32` | 图标上的粒子系统个数。 |  |
| `particle_system` | `i32`<br>× `num_particles` | 其中一个。 |  |
| `notes` | [存档里的笔记](save_notes.zh-CN.md) | 笔记。 | [`Party+0x5470`](../classes/Party.zh-CN.md) |
| `slots` | [存档里的槽位](save_slots.zh-CN.md) | 槽位。 | [`Party+0x53d8`](../classes/Party.zh-CN.md) |

<a id="party-record-stack"></a>
### 一条 `stack`

一堆兵。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `stack_troop` | `i32` | 兵种。 | [`Party_stack+0x04`](../classes/Party_stack.zh-CN.md) |
| `size` | `i32` | 人数。 | [`Party_stack+0x00`](../classes/Party_stack.zh-CN.md) |
| `wounded` | `i32` | 受伤的人数。 | [`Party_stack+0x10`](../classes/Party_stack.zh-CN.md) |
| `stack_flags` | `i32` | `0x1`：俘虏。 | [`Party_stack+0x08`](../classes/Party_stack.zh-CN.md) |

<a id="player-stack"></a>
### 一条 `player_stack`

主队里每一堆不是英雄（`troops.txt` 里没有 `tf_hero`）的兵：

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `experience` | `f32` | 积累的经验。 | [`Party_stack+0x18`](../classes/Party_stack.zh-CN.md) |
| `upgradable` | `i32` | 可以升级的人数。 | [`Party_stack+0x14`](../classes/Party_stack.zh-CN.md) |
| `face_seed` | `i32` × 32 | 前 32 名士兵的脸由这些随机数生成。 | [`Game+0x164e8`](../classes/Game.zh-CN.md) |

<a id="event"></a>
### 一条 `event`

一个位置。

| 字段 | 类型 | 含义 |
|---|---|---|
| `used` | `i32` | 1：后面是一场战斗。 |
| `battle` | [记录](#event-battle)<br>仅当 `used` | 战斗的内容。 |

<a id="event-battle"></a>
### 一条 `battle`

战斗的内容。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `number` | `i32` | 编号。 | [`Map_event+0x10`](../classes/Map_event.zh-CN.md) |
| `unused_text` | `str32` | 名字，为空。 | [`Map_event+0x18`](../classes/Map_event.zh-CN.md) |
| `kind` | `i32` | 事件的种类。 | [`Map_event+0xa0`](../classes/Map_event.zh-CN.md) |
| `position` | `f32` × 2 | 在地图上的位置。 | [`Map_event+0xb0`](../classes/Map_event.zh-CN.md) |
| `position_rest` | `f32` × 2 | 位置的第三、第四个数，没有赋值。 *（推断）* | [`Map_event+0xb8`](../classes/Map_event.zh-CN.md) |
| `direction` | `f32` × 2 | 双方站位的方向，长度为 1 的向量。 *（推断）* | [`Map_event+0xc0`](../classes/Map_event.zh-CN.md) |
| `attacker` | `i32` | 进攻方的部队。 | [`Map_event+0xf0`](../classes/Map_event.zh-CN.md) |
| `defender` | `i32` | 防守方的部队。 | [`Map_event+0xf4`](../classes/Map_event.zh-CN.md) |
| `start` | `i64` | 开始的时刻。 | [`Map_event+0x100`](../classes/Map_event.zh-CN.md) |
| `next_round` | `f32` | 过多少小时计算下一轮。 | [`Map_event+0x108`](../classes/Map_event.zh-CN.md) |

<a id="troop"></a>
### 一条 `troop`

一个兵种。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `slots` | [存档里的槽位](save_slots.zh-CN.md) | 槽位。 | [`Troop+0x1058`](../classes/Troop.zh-CN.md) |
| `attribute` | `i32` × 4 | 力量、敏捷、智力、魅力。 | [`Troop+0x290`](../classes/Troop.zh-CN.md) |
| `proficiency` | `f32` × 7 | 七种武器熟练度。 | [`Troop+0x2b8`](../classes/Troop.zh-CN.md) |
| `skill_word` | `u32` × 6 | 技能，每项 4 位。 | [`Troop+0x2a0`](../classes/Troop.zh-CN.md) |
| `notes` | [存档里的笔记](save_notes.zh-CN.md) | 笔记。 | [`Troop+0x680`](../classes/Troop.zh-CN.md) |
| `flags` | 无符号整数，64 位 | [兵种标志](../tables/troop_flags.zh-CN.md)。 | [`Troop+0x268`](../classes/Troop.zh-CN.md) |
| `scene` | `i32` | 角色所在的场景和出生点。 | [`Troop+0x5f4`](../classes/Troop.zh-CN.md) |
| `skill_points` | `i32` | 剩余的技能点。 | [`Troop+0x2dc`](../classes/Troop.zh-CN.md) |
| `attribute_points` | `i32` | 剩余的属性点。 | [`Troop+0x2e0`](../classes/Troop.zh-CN.md) |
| `proficiency_points` | `i32` | 剩余的武器点。 | [`Troop+0x2e4`](../classes/Troop.zh-CN.md) |
| `level` | `i32` | 等级。 | [`Troop+0x2e8`](../classes/Troop.zh-CN.md) |
| `belongings` | [记录](#troop-belongings)<br>仅当兵种是英雄，或没有打开那个设置 | 模组设置了 [`dont_load_regular_troop_inventories`](../settings/module_ini.zh-CN.md) 时，普通兵种没有这一段。改动这个设置会让旧存档读不出来。 |  |
| `group_number` | `i32` | 所属的编队：0 步兵，1 弓手，2 骑兵，最大 8。 | [`Troop+0x2ec`](../classes/Troop.zh-CN.md) |

<a id="troop-belongings"></a>
### 一条 `belongings`

模组设置了 [`dont_load_regular_troop_inventories`](../settings/module_ini.zh-CN.md) 时，普通兵种没有这一段。改动这个设置会让旧存档读不出来。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `gold` | `u32` | 金钱。 | [`Troop+0x5f0`](../classes/Troop.zh-CN.md) |
| `experience` | `i32` | 经验。 | [`Troop+0x2d4`](../classes/Troop.zh-CN.md) |
| `health` | `f32` | 剩余的生命值。 | [`Troop+0x2d8`](../classes/Troop.zh-CN.md) |
| `faction` | `i32` | 阵营。 | [`Troop+0x284`](../classes/Troop.zh-CN.md) |
| `inventory_slot` | [记录](#troop-belongings-inventory-slot) × 96 | 物品栏的一格。 | [`Troop+0x2f0`](../classes/Troop.zh-CN.md) |
| `equipment` | [记录](#troop-belongings-equipment) × 10 | 穿戴的装备，依次为四件武器、头、身体、脚、手套、马、食物。 | [`Troop+0x1008`](../classes/Troop.zh-CN.md) |
| `face_key` | 无符号整数，64 位 × 4 | 面部代码。 | [`Troop+0x600`](../classes/Troop.zh-CN.md) |
| `renamed` | `u8` | 1：脚本改过名字，后面是两个名字。 | [`Troop+0x000`](../classes/Troop.zh-CN.md) |
| `name` | `str32`<br>仅当 `renamed` | 名字。 | [`Troop+0x008`](../classes/Troop.zh-CN.md) |
| `plural_name` | `str32`<br>仅当 `renamed` | 复数形式的名字。 | [`Troop+0x0a0`](../classes/Troop.zh-CN.md) |

<a id="troop-belongings-inventory-slot"></a>
### 一条 `inventory_slot`

物品栏的一格。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `item` | `i32` | 物品，-1 表示空。 | `+0x00` |
| `item_state` | `u32` | 第 24 到 31 位是[物品修正](../tables/item_modifiers.zh-CN.md)，低位是已用的弹药或耐久。 | `+0x04` |

<a id="troop-belongings-equipment"></a>
### 一条 `equipment`

穿戴的装备，依次为四件武器、头、身体、脚、手套、马、食物。

| 字段 | 类型 | 含义 | 内存位置 |
|---|---|---|---|
| `item` | `i32` | 物品，-1 表示空。 | `+0x00` |
| `item_state` | `u32` | 同上。 | `+0x04` |

<a id="notes"></a>
## 3 说明

- 文件名是 `sg` 加两位数字，即存档位的编号，放在以模组命名的文件夹里。
- 保存分四步：写出 `new_game.sav`；重新读一遍，把全部字节之和与写出时的和比较；把这个位置原来的存档改名为 `last_savegame_backup.sav`；再给新文件改名。写坏的存档因此不会替换旧的（[`0xf3ac80`](../../linux/game/_functions/save_current_game.c)）。
- 文件里的列表比模组的长时：任务、说明页、场景、阵营会报错；触发器、简单触发器、部队模板、物品、兵种的多余记录读入后丢弃。比模组的短则没有问题，模组可以增加内容。
- 数值按小端序紧挨着存放，没有填充。文字是 32 位的长度加上它的字节。

<a id="check"></a>
## 4 用真实文件核对

| 模组 | 版本 | 文件数 | 格式版本 | 条数（`trigger`） | 读到最后 |
|---|---|---:|---:|---:|---|
| Native | 1.174 | 2 | 1174 | 50 | 是 |
| Prophesy of Pendor | 3.9.5（创意工坊） | 2 | 1174 | 64 | 是 |

这些文件里都没有出现，只凭代码写出：`particle_system`、`name`、`plural_name`。
