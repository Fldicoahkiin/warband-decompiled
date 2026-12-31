# 数据结构

[English](structures.md) · **简体中文** · [目录](README.zh-CN.md)

两代游戏在内存中保存的记录，逐个字段，附在 32 位 Windows 程序中的位置。

[1 概要](#summary) · [2 约定](#conventions) · [3 大小](#sizes) · [4 兵种](#troop) · [5 部队](#party) · [6 部队中的一行人员](#party-stack) · [7 部队模板](#party-template) · [8 大地图上的战斗或船](#map-event) · [9 足迹](#track) · [10 阵营](#faction) · [11 任务](#quest) · [12 笔记](#notes) · [13 地图图标](#map-icon) · [14 物品](#item) · [15 物品种类](#item-kind) · [16 场景定义](#scene) · [17 战斗场景中的物件](#prop) · [18 场景物件的种类](#prop-kind) · [19 投射物](#missile) · [20 战斗模板](#mission-template) · [21 战斗模板中的一条](#template-entry) · [22 游戏菜单](#game-menu) · [23 菜单选项](#menu-item) · [24 场上单位](#agent) · [25 场上单位的 AI](#agent-ai) · [26 动作轨](#action-channel) · [27 打击](#blow)

<a id="summary"></a>
## 1 概要

- 1.174 的记录由 1.011 的发展而来。大多数记录中字段次序相同，新字段插在中间或加在后面。
- 文字占 144 字节，原为 16 字节：字符直接放在记录中。仅此一项就使带有名称、笔记和菜单的记录大了数倍。
- 笔记由 8 条增至 16 条；兵种有头像；物品种类记有出售它的阵营；场景的 128 个进场项各有一个兵种队列，原为 64 项，各记一个兵种和人数。
- 场上单位增加得最多：联机数据、蹲下、冲刺、踢、逃跑、呼喊、单位之间的关系，以及由脚本设定的修正。

<a id="conventions"></a>
## 2 约定

- 名称取自 [1.174 参考手册](../reference/README.zh-CN.md)。只存在于 1.011 的字段，名称为本页所取。
- 短横表示没有找到对应的字段。场上单位及其 AI 中带短横的字段，在 1.011 中仍可能以别的形式存在。
- 1.174 中用途不明的字段在此略去，参考手册中列有。

<a id="sizes"></a>
## 3 大小

32 位程序中的字节数。“两代都有”为两边都找到的字段，“仅 1.174”为在 1.011 中没有找到对应的字段。

| 结构 | 1.011 | 1.174 | 两代都有 | 仅 1.174 |
|---|---|---|---|---|
| [兵种](#troop) | 1,288 | 4,040 | 26 | 3 |
| [部队](#party) | 23,240 | 23,848 | 71 | 11 |
| [部队中的一行人员](#party-stack) | 32 | 32 | 7 | 0 |
| [部队模板](#party-template) | 176 | 432 | 11 | 0 |
| [大地图上的战斗或船](#map-event) | 152 | 280 | 18 | 0 |
| [足迹](#track) | 92 | 92 | 5 | 0 |
| [阵营](#faction) | 768 | 3,236 | 11 | 0 |
| [任务](#quest) | 312 | 3,292 | 15 | 0 |
| [笔记](#notes) | 164 | 2,376 | 3 | 1 |
| [地图图标](#map-icon) | 72 | 328 | 7 | 0 |
| [物品](#item) | 8 | 8 | 2 | 0 |
| [物品种类](#item-kind) | 568 | 3,128 | 26 | 3 |
| [场景定义](#scene) | 1,172 | 14,512 | 22 | 2 |
| [战斗场景中的物件](#prop) | 456 | 664 | 19 | 12 |
| [场景物件的种类](#prop-kind) | 120 | 240 | 9 | 0 |
| [投射物](#missile) | 176 | 8,456 | 15 | 15 |
| [战斗模板](#mission-template) | 88 | 472 | 7 | 0 |
| [战斗模板中的一条](#template-entry) | 76 | 132 | 9 | 3 |
| [游戏菜单](#game-menu) | 96 | 608 | 7 | 0 |
| [菜单选项](#menu-item) | 104 | 744 | 5 | 0 |
| [场上单位](#agent) | 22,824 | 25,088 | 75 | 143 |
| [场上单位的 AI](#agent-ai) | 21,368 | 21,864 | 45 | 20 |
| [动作轨](#action-channel) | 44 | 48 | 8 | 4 |
| [打击](#blow) | 88 | 132 | 12 | 7 |

<a id="troop"></a>
## 4 兵种

`Troop`，1.011 为 0x508 字节（[troop.h:20](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/troop.h#L20)），1.174 为 0xfc8 字节（[全部字段](../reference/classes/Troop.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `name` | `0x0` | `0x4` | 名称。 | 确定 |
| `name_plural` | `0x10` | `0x94` | 名称的复数形式。 | 确定 |
| `id` | `0x20` | `0x1b4` | 脚本中的名称，`trp_…`。 | 确定 |
| `flags` | `0x30` | `0x248` | `tf_…` 标志；第 0–3 位为皮肤，第 4 位表示英雄。 | 确定 |
| `reserved` | `0x38` | `0x250` | 模块系统中称为 reserved 的字段。1.011 为一个数，1.174 为四个。 | 较有把握 |
| `type` | `0x48` | `0x260` | 皮肤，由 `flags` 得出。 | 较有把握 |
| `faction_no` | `0x4c` | `0x264` | 所属阵营。 | 确定 |
| `upgrade_troop_nos` | `0x50` | `0x268` | 可升级到的两个兵种；没有时为 0。 | 确定 |
| `attributes` | `0x58` | `0x270` | 力量、敏捷、智力、魅力。 | 确定 |
| `skills` | `0x68` | `0x280` | 技能等级，42 项技能各占 4 位。 | 确定 |
| `proficiencies` | `0x80` | `0x298` | 武器熟练度：单手、双手、长杆、弓、弩、投掷、火器。 | 确定 |
| `experience` | `0x9c` | `0x2b4` | 经验。 | 确定 |
| `health` | `0xa0` | `0x2b8` | 英雄的生命值，为点数，不是百分比。 | 确定 |
| `skill_points` | `0xa4` | `0x2bc` | 可分配的技能点。 | 确定 |
| `attribute_points` | `0xa8` | `0x2c0` | 可分配的属性点。 | 确定 |
| `proficiency_points` | `0xac` | `0x2c4` | 可分配的武器熟练点。 | 确定 |
| `level` | `0xb0` | `0x2c8` | 等级。 | 确定 |
| `inventory` | `0xb4` | `0x2d0` | 行囊；对普通士兵为可能配备的物品。 | 确定 |
| `gold` | `0x3b4` | `0x5d0` | 金钱。 | 确定 |
| `site_no_and_entry` | `0x3b8` | `0x5d4` | 所在场景与出生点，合并为一个数。 | 确定 |
| `spawned` | `0x3bc` | `0x5d8` | 是否已出现在当前场景。 | 确定 |
| `face_keys_1` | `0x3c0` | `0x5e0` | 第一个面部代码。 | 确定 |
| `face_keys_2` | `0x3e0` | `0x600` | 第二个面部代码；普通士兵的面孔介于两者之间。 | 确定 |
| `notes` | `0x400` | `0x620` | 笔记中的内容。 | 确定 |
| `equipped_items` | `0x4a4` | `0xf68` | 英雄的装备，槽位同 `Agent.items`。 | 确定 |
| `slots` | `0x4f4` | `0xfb8` | `troop_set_slot` 写入的槽位值。 | 确定 |
| `renamed` | — | `0x0` | 名称是否在游戏中改过，需写入存档。 | 确定 |
| `image_mesh_name` | — | `0x124` | 对话中使用的图片，没有时为 `0`。 | 确定 |
| `class_no` | — | `0x2cc` | 部队窗口中的分队，0 到 8（`troop_set_class`）。 | 确定 |

<a id="party"></a>
## 5 部队

`Party`，1.011 为 0x5ac8 字节（[party.h:51](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party.h#L51)），1.174 为 0x5d28 字节（[全部字段](../reference/classes/Party.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `name` | `0xc` | `0xc` | 显示的名称。 | 确定 |
| `renamed` | `0x1c` | `0x9c` | 名称是否在游戏中改过，需写入存档。 | 较有把握 |
| `id` | `0x20` | `0xa0` | 脚本中的名称，`p_…`。 | 确定 |
| `position` | `0x30` | `0x130` | 大地图坐标；z 为地面高度。 | 确定 |
| `facing` | `0x40` | `0x140` | 方向与先前的方向。 | 确定 |
| `formation_angle` | `0x50` | `0x150` | 图标的角度。 | 较有把握 |
| `extra_text` | `0x54` | `0x154` | 名称下方的附加文字（`party_set_extra_text`）。 | 确定 |
| `radius` | `0x64` | `0x1e4` | 部队在大地图上的半径。 | 确定 |
| `label_transparency` | `0x68` | `0x1e8` | 名称标签的不透明度。 | 确定 |
| `label_visible` | `0x6c` | `0x1ec` | 是否显示名称标签。 | 确定 |
| `faction_no` | `0x70` | `0x1f0` | 所属阵营。 | 确定 |
| `personality` | `0x74` | `0x1f4` | 第 0–3 位为勇气，第 4–7 位为进攻性；第 8 位表示匪徒（`banditness`）。 | 确定 |
| `bandit_attraction` | `0x78` | `0x1fc` | 对匪徒的吸引力，0 到 1（`party_set_bandit_attraction`）。 | 确定 |
| `morale` | `0x7c` | `0x200` | 士气，0 到 100。 | 确定 |
| `hunger` | `0x80` | `0x204` | 饥饿程度。 | 确定 |
| `event_no` | `0x88` | `0x20c` | 参与的战斗，对应 `Game.map_events` 的下标，没有时为 −1。 | 确定 |
| `party_template_no` | `0x8c` | `0x210` | 所用的部队模板。 | 确定 |
| `menu_no` | `0x90` | `0x214` | 遭遇时打开的菜单。 | 确定 |
| `banner_map_icon_no` | `0x94` | `0x218` | 旗帜的图标，没有时为 −1。 | 确定 |
| `flags` | `0xa0` | `0x238` | `pf_…` 标志；最低字节为地图图标。 | 确定 |
| `stacks` | `0xa8` | `0x240` | 人员各行：士兵、英雄与俘虏。记录内固定 64 行；1.174 为单独的可变数组。 | 确定 |
| `num_stacks` | `0x8a8` | `0x250` | 使用中的行数。 | 确定 |
| `speed` | `0x8ac` | `0x258` | 最近一次算出的行军速度。 | 确定 |
| `speed_multiplier` | `0x8b0` | `0x25c` | 速度倍数，1 为正常。 | 确定 |
| `update_speed` | `0x8b4` | `0x260` | 是否需要重新计算速度。 | 确定 |
| `update_flags` | `0x8b5` | `0x261` | 是否需要重新生成图标。 | 较有把握 |
| `attached_party_nos` | `0x8b8` | `0x264` | 附属于本部队的其他部队。 | 确定 |
| `attached_to_party_no` | `0x8c8` | `0x274` | 所附属的部队，没有时为 −1。 | 确定 |
| `attached` | `0x8cc` | `0x278` | 是否附属于其他部队。 | 确定 |
| `behavior_update_timer` | `0x8d0` | `0x280` | 上一次做决定的时间。 | 确定 |
| `behavior_update_time` | `0x8e0` | `0x290` | 距下一次决定的时间。 | 确定 |
| `ai_default_behavior` | `0x8e4` | `0x294` | 脚本给出的命令，`ai_bhvr_…`（`party_set_ai_behavior`）。 | 确定 |
| `ai_default_behavior_object` | `0x8e8` | `0x298` | 该命令的对象（`party_set_ai_object`）。 | 确定 |
| `ai_target_position` | `0x8ec` | `0x29c` | 该命令的目标点（`party_set_ai_target_position`）；初始为创建时的位置。 | 确定 |
| `patrol_radius` | `0x8f4` | `0x2a4` | 巡逻半径（`party_set_ai_patrol_radius`）。 | 确定 |
| `movement_ai_timer` | `0x8f8` | `0x2b0` | 上一次移动决定的时间。 | 较有把握 |
| `walk_sound_timer` | `0x908` | `0x2c0` | 上一次行军声的时间。 | 确定 |
| `ai_current_behavior` | `0x918` | `0x2d0` | 当前行为，`ai_bhvr_…`：0 停留，1 前往部队，2 巡逻某地，3 巡逻某部队，4 攻击，5 躲避，6 前往某点，7 谈判，8 在城镇中，9 前往船只，10 护送，11 被驱赶。 | 确定 |
| `ai_current_behavior_object` | `0x91c` | `0x2d4` | 该行为的对象部队，没有时为 −1。 | 确定 |
| `ai_last_known_target_position` | `0x924` | `0x2dc` | 前往的地点。 | 较有把握 |
| `target_update_time` | `0x934` | `0x2ec` | 距下一次更新目标位置的时间。 | 确定 |
| `target_update_timer` | `0x938` | `0x2f0` | 上一次更新目标位置的时间。 | 确定 |
| `movement_update_timer` | `0x948` | `0x300` | 上一次移动的时间。 | 确定 |
| `initiative` | `0x958` | `0x310` | 自主攻击与躲避的程度，0 到 1（`party_set_ai_initiative`）。 | 确定 |
| `path_start_position` | `0x95c` | `0x318` | 路径的起点。 | 较有把握 |
| `destination_position` | `0x964` | `0x320` | 路径的终点。 | 确定 |
| `path_scene_manifold_face_nos` | `0x96c` | `0x328` | 路径依次经过的大地图面。 | 确定 |
| `path_positions` | `0x196c` | `0x1328` | 路径上的点。 | 确定 |
| `path_begin` | `0x596c` | `0x5328` | 当前前往的路径点下标。 | 确定 |
| `path_end` | `0x5970` | `0x532c` | 最后一个路径点的下标。 | 确定 |
| `cur_quad` | `0x5974` | `0x5330` | 所在的大地图面。 | 确定 |
| `cur_terrain_type` | `0x5978` | `0x5334` | 所在地形，`rt_…`；第 3 位为标志。 | 确定 |
| `stuck_time` | `0x597c` | `0x5338` | 部队受阻时每次增加 0.5，初始为 5。 | 较有把握 |
| `path_state` | `0x5980` | `0x533c` | 四个数：路径是否有效、目标所在的面、是否需要寻路、部队是否已移动。 | 较有把握 |
| `last_leader_position` | `0x5990` | `0x534c` | 设定队形时被跟随部队的位置；没有时位于地图之外。 | 较有把握 |
| `move_mode` | `0x5998` | `0x5354` | 移动方式：0 停留，1 前往某点，2 前往某部队，3 以队形跟随某部队。 | 确定 |
| `move_target_position` | `0x599c` | `0x5358` | 移动的目标点。 | 确定 |
| `move_target_quad` | `0x59a4` | `0x5360` | 目标点所在的大地图面。 | 确定 |
| `move_target_party_no` | `0x59a8` | `0x5364` | 移动的目标部队，没有时为 −1。 | 确定 |
| `hide_timer` | `0x59b0` | `0x5368` | 隐藏状态结束的时间。 | 较有把握 |
| `entity` | `0x59c0` | `0x5378` | 可见图标。 | 确定 |
| `track_interval` | `0x59c4` | `0x537c` | 距上一次留下足迹的距离。 | 确定 |
| `track_position` | `0x59c8` | `0x5380` | 上一次留下足迹的位置。 | 确定 |
| `slots` | `0x59d8` | `0x5390` | `party_set_slot` 写入的槽位值。 | 确定 |
| `map_legend_mesh` | `0x59e8` | `0x53a0` | 小地图上的标记。 | 确定 |
| `map_icon_mesh` | `0x59ec` | `0x53a4` | 图标的网格。 | 确定 |
| `map_icon_banner_mesh` | `0x59f0` | `0x53a8` | 旗帜的网格。 | 确定 |
| `particle_system_nos` | `0x59f4` | `0x53b0` | 部队上的粒子系统（`party_add_particle_system`）。 | 确定 |
| `create_particle_systems` | `0x5a04` | `0x53c0` | 是否需要创建这些粒子系统。 | 确定 |
| `notes` | `0x5a08` | `0x53c4` | 笔记中的内容。 | 确定 |
| `ignore_player_timer` | `0x5ab0` | `0x5d10` | 不理会玩家的截止时间（`party_ignore_player`）。 | 确定 |
| `nodes_searched` | `0x5ac0` | — | 上次找路时看过的三角形数。 | 确定 |
| `ignore_with_player_party` | — | `0x1f8` | 不理会玩家部队的标记（`party_set_ignore_with_player_party`）。 | 确定 |
| `extra_icon_no` | — | `0x21c` | 附加图标，没有时为 −1（`party_set_extra_icon`）。 | 确定 |
| `extra_icon_up_down_distance` | — | `0x220` | 附加图标上下移动的幅度。 | 确定 |
| `extra_icon_up_down_frequency` | — | `0x224` | 附加图标上下移动的频率。 | 确定 |
| `extra_icon_rotate_frequency` | — | `0x228` | 附加图标旋转的频率。 | 确定 |
| `extra_icon_fade_frequency` | — | `0x22c` | 附加图标淡入淡出的频率。 | 确定 |
| `marshall` | — | `0x254` | 是否为元帅的部队（`party_set_marshall`）。 | 确定 |
| `avoiding` | — | `0x2a8` | 记录上一次移动决定的结果，避免立即改变主意。 | 较有把握 |
| `position_random_factor` | — | `0x2e4` | 随机偏移，避免多支部队重叠。 | 确定 |
| `helpfulness` | — | `0x314` | 支援友军战斗的意愿（`party_set_helpfulness`）。 | 确定 |
| `map_icon_additional_mesh` | — | `0x53ac` | 附加图标的网格。 | 确定 |

<a id="party-stack"></a>
## 6 部队中的一行人员

`Party_stack`，1.011 为 0x20 字节（[party.h:36](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/party/party.h#L36)），1.174 为 0x20 字节（[全部字段](../reference/classes/Party_stack.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `num_troops` | `0x0` | `0x0` | 人数，含伤员。 | 确定 |
| `troop_no` | `0x4` | `0x4` | 兵种。 | 确定 |
| `flags` | `0x8` | `0x8` | 第 0 位：俘虏。 | 确定 |
| `num_spawned` | `0xc` | `0xc` | 当前战斗中已进场的人数。 | 确定 |
| `num_wounded` | `0x10` | `0x10` | 伤员人数。 | 确定 |
| `num_upgradeable` | `0x14` | `0x14` | 可升级的人数。 | 确定 |
| `experience` | `0x18` | `0x18` | 该行累积的经验。 | 确定 |

<a id="party-template"></a>
## 7 部队模板

`Party_template`，1.011 为 0xb0 字节（[game_recs.h:88](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L88)），1.174 为 0x1b0 字节（[全部字段](../reference/classes/Party_template.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `name` | `0x0` | `0x0` | 显示的名称。 | 确定 |
| `id` | `0x10` | `0x90` | 脚本中的名称，`pt_…`。 | 确定 |
| `flags` | `0x20` | `0x120` | `pf_…` 标志与地图图标。 | 确定 |
| `menu_no` | `0x28` | `0x128` | 遭遇时打开的菜单。 | 确定 |
| `faction_no` | `0x2c` | `0x12c` | 所属阵营。 | 确定 |
| `personality` | `0x30` | `0x130` | 勇气与进攻性，同 `Party.personality`。 | 确定 |
| `num_parties_created` | `0x34` | `0x134` | 已生成的数量（`store_num_parties_created`）。 | 确定 |
| `num_parties_destroyed` | `0x38` | `0x138` | 被消灭的数量（`store_num_parties_destroyed`）。 | 确定 |
| `num_parties_destroyed_by_player` | `0x3c` | `0x13c` | 被玩家消灭的数量（`store_num_parties_destroyed_by_player`）。 | 确定 |
| `stacks` | `0x40` | `0x140` | 人员各行。 | 确定 |
| `slots` | `0xa0` | `0x1a0` | `party_template_set_slot` 写入的槽位值。 | 确定 |

<a id="map-event"></a>
## 8 大地图上的战斗或船

`Map_event`，1.011 为 0x98 字节（[event.h:23](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/event.h#L23)），1.174 为 0x118 字节（[全部字段](../reference/classes/Map_event.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `type` | `0x10` | `0x10` | 事件的种类；0 为战斗。 | 确定 |
| `extra_text` | `0x14` | `0x14` | 旁边显示的文字。 | 较有把握 |
| `position` | `0x24` | `0xa4` | 在大地图上的位置。 | 确定 |
| `land_position` | `0x2c` | `0xac` | 最近的陆地位置。 | 确定 |
| `direction` | `0x34` | `0xb4` | 双方对峙的方向，单位向量。 | 较有把握 |
| `height` | `0x3c` | `0xbc` | 该处地面高度。 | 确定 |
| `radius` | `0x40` | `0xc0` | 在大地图上的半径。 | 确定 |
| `age` | `0x44` | `0xc4` | 图标的不透明度。 | 较有把握 |
| `quad` | `0x48` | `0xc8` | 所在的大地图面。 | 确定 |
| `land_quad` | `0x4c` | `0xcc` | `land_position` 所在的大地图面。 | 确定 |
| `entity` | `0x50` | `0xd0` | 可见图标。 | 确定 |
| `attacker_party_no` | `0x54` | `0xd4` | 进攻方的主部队。 | 确定 |
| `defender_party_no` | `0x58` | `0xd8` | 防守方的主部队。 | 确定 |
| `simulation_timer` | `0x60` | `0xe0` | 上一轮结算的时间。 | 确定 |
| `simulation_time` | `0x70` | `0xf0` | 距下一轮结算的时间。 | 确定 |
| `num_troops` | `0x78` | `0xf8` | 参战人数；同时决定图标大小与音效。 | 确定 |
| `sound_timer` | `0x80` | `0x100` | 上一次音效的时间。 | 确定 |
| `sound_channel` | `0x90` | `0x110` | 声音通道，没有时为 −1。 | 确定 |

<a id="track"></a>
## 9 足迹

`Track`，1.011 为 0x5c 字节（[track_rec.h:11](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/track_rec.h#L11)），1.174 为 0x5c 字节（[全部字段](../reference/classes/Track.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `position` | `0x0` | `0x0` | 在大地图上的位置。 | 确定 |
| `rotation` | `0x10` | `0x10` | 方向，弧度。 | 确定 |
| `age` | `0x14` | `0x14` | 存在的时间，小时。 | 确定 |
| `flags` | `0x18` | `0x18` | 部队规模、阵营或模板，以及是否已被发现。 | 确定 |
| `frame` | `0x1c` | `0x1c` | 贴合地面的位置与旋转，供绘制使用。 | 确定 |

<a id="faction"></a>
## 10 阵营

`Faction`，1.011 为 0x300 字节（[game_recs.h:62](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L62)），1.174 为 0xca4 字节（[全部字段](../reference/classes/Faction.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `name` | `0x0` | `0x0` | 名称。 | 确定 |
| `renamed` | `0x10` | `0x90` | 名称是否在游戏中改过，需写入存档。 | 确定 |
| `id` | `0x14` | `0x94` | 脚本中的名称，`fac_…`。 | 确定 |
| `flags` | `0x24` | `0x124` | `ff_…` 标志。 | 确定 |
| `color` | `0x28` | `0x128` | 颜色，`0xAARRGGBB`。 | 确定 |
| `relations` | `0x2c` | `0x12c` | 与各阵营的关系，−1 到 1；脚本中乘以 100。 | 确定 |
| `num_ranks` | `0x22c` | `0x32c` | 军衔数量。 | 较有把握 |
| `ranks` | `0x234` | `0x334` | 军衔名称。 | 确定 |
| `max_relation_with_player` | `0x248` | `0x348` | 与玩家关系的上限。 | 较有把握 |
| `slots` | `0x24c` | `0x34c` | `faction_set_slot` 写入的槽位值。 | 确定 |
| `notes` | `0x25c` | `0x35c` | 笔记中的内容。 | 确定 |

<a id="quest"></a>
## 11 任务

`Quest`，1.011 为 0x138 字节（[game_recs.h:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/game_recs.h#L16)），1.174 为 0xcdc 字节（[全部字段](../reference/classes/Quest.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `title` | `0x0` | `0x0` | 文件中的标题。 | 确定 |
| `description` | `0x10` | `0x90` | 文件中的说明。 | 确定 |
| `giver_name` | `0x20` | `0x120` | 委托人的名称。 | 确定 |
| `cur_title` | `0x30` | `0x240` | 进行中任务的标题。在描述之前；1.174 在描述之后。 | 确定 |
| `cur_description` | `0x40` | `0x1b0` | 进行中任务的说明（`setup_quest_text`）。 | 确定 |
| `flags` | `0x50` | `0x2d0` | `qf_…` 标志。 | 确定 |
| `id` | `0x54` | `0x2d4` | 脚本中的名称，`qst_…`。 | 确定 |
| `progression` | `0x64` | `0x364` | 状态位：进行中、已了结、成功、失败。 | 确定 |
| `notes` | `0x68` | `0x368` | 笔记中的内容。 | 确定 |
| `troop` | `0x10c` | `0xcb0` | 任务涉及的兵种。 | 确定 |
| `item` | `0x110` | `0xcb4` | 任务涉及的物品。 | 确定 |
| `number` | `0x114` | `0xcb8` | 任务涉及的数量。 | 确定 |
| `giver_troop_no` | `0x118` | `0xcbc` | 委托人的兵种编号。 | 确定 |
| `start_date` | `0x11c` | `0xcc0` | 任务开始时的战役时间，小时。 | 确定 |
| `slots` | `0x128` | `0xccc` | `quest_set_slot` 写入的槽位值。 | 确定 |

<a id="notes"></a>
## 12 笔记

`Notes`，1.011 为 0xa4 字节（[note_block.h:9](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/ui/note_block.h#L9)），1.174 为 0x948 字节（[全部字段](../reference/classes/Notes.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `values` | `0x0` | `0x0` | 各行的日期，空行为 0。8 条；1.174 为 16 条。 | 确定 |
| `texts` | `0x20` | `0x40` | 十六行文字（`add_troop_note_from_sreg` 等）。8 条；1.174 为 16 条。 | 确定 |
| `tableau_material_no` | `0xa0` | `0x940` | 用作图片的 tableau，没有时为 −1（`add_troop_note_tableau_mesh`）。 | 确定 |
| `available` | — | `0x944` | 该页是否列出（`troop_set_note_available`）。 | 确定 |

<a id="map-icon"></a>
## 13 地图图标

`Map_icon`，1.011 为 0x48 字节（[map_icon.h:12](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/campaign/map_icon.h#L12)），1.174 为 0x148 字节（[全部字段](../reference/classes/Map_icon.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `id` | `0x0` | `0x0` | 名称，`icon_…`。 | 确定 |
| `flags` | `0x10` | `0x90` | `mcn_…` 标志。 | 确定 |
| `mesh_name` | `0x14` | `0x94` | 网格名称。 | 确定 |
| `scale` | `0x24` | `0x124` | 缩放。 | 确定 |
| `sound_no` | `0x28` | `0x128` | 移动时的声音。 | 确定 |
| `offset` | `0x2c` | `0x12c` | 旗帜的偏移。 | 确定 |
| `triggers` | `0x3c` | `0x13c` | 触发器。 | 确定 |

<a id="item"></a>
## 14 物品

`Item`，1.011 为 0x8 字节（[item_ref.h:14](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_ref.h#L14)），1.174 为 0x8 字节（[全部字段](../reference/classes/Item.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `item_kind_no` | `0x0` | `0x0` | 物品种类，对应 `item_kinds` 的下标；−1 表示没有物品。 | 确定 |
| `flags` | `0x4` | `0x4` | 状态。对弹药、投掷武器与需要装填的武器，第 0–7 位为已用掉的数量；对马匹、盾牌与动物，第 0–15 位为剩余耐久。第 24–31 位为修正（`imod_…`）。最低字节为已用去的数量，最高字节为修正。 | 确定 |

<a id="item-kind"></a>
## 15 物品种类

`Item_kind`，1.011 为 0x238 字节（[item_kind_include.h:45](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/item_kind_include.h#L45)），1.174 为 0xc38 字节（[全部字段](../reference/classes/Item_kind.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `name` | `0x0` | `0x0` | 显示的名称，已翻译。 | 确定 |
| `name_untranslated` | `0x10` | `0x90` | 复数。 | 确定 |
| `id` | `0x20` | `0x120` | 脚本中的名称，`itm_…`。 | 确定 |
| `slots` | `0x30` | `0x1f4` | `item_set_slot` 写入的槽位值。 | 确定 |
| `mesh_scale` | `0x40` | — | 比例，总是 1。 | 较有把握 |
| `num_variations` | `0x44` | `0x208` | 网格数量，0 到 16。 | 确定 |
| `variations` | `0x48` | `0x250` | 各网格的名称与标志。16 项，各有名字和标志；1.174 旁边另存已载入的网格。 | 确定 |
| `properties` | `0x1c8` | `0xbd0` | `itp_…` 标志。第 0–7 位为物品类型 `itp_type_…`。32 位；1.174 为 64 位。 | 确定 |
| `capabilities` | `0x1d0` | `0xbd8` | `itcf_…` 标志：使用与携带方式。 | 确定 |
| `value` | `0x1d8` | `0xbe0` | 基础价格，第纳尔。 | 确定 |
| `modifiers` | `0x1e0` | `0xbe8` | 可能带有的修正，每个 `imod_…` 对应一位。 | 确定 |
| `hit_points` | `0x1e8` | `0xbf0` | 盾牌与马匹的耐久或生命值。 | 确定 |
| `difficulty` | `0x1ec` | `0xbf4` | 所需的力量、强弓、骑术或盾防。 | 确定 |
| `speed_rating` | `0x1f0` | `0xbf8` | 速度；对马匹为机动性。 | 确定 |
| `missile_speed` | `0x1f4` | `0xbfc` | 射出物的速度；对马匹为速度。 | 确定 |
| `head_armor` | `0x1fc` | `0xc00` | 头部护甲。 | 确定 |
| `body_armor` | `0x200` | `0xc04` | 身体护甲。 | 确定 |
| `leg_armor` | `0x204` | `0xc08` | 腿部护甲。 | 确定 |
| `weight` | `0x208` | `0xc0c` | 重量，千克。 | 确定 |
| `weapon_length` | `0x20c` | `0xc10` | 长度，厘米；对盾牌为宽度，对马匹为体型。 | 确定 |
| `max_ammo` | `0x210` | `0xc14` | 一组的弹药数。 | 确定 |
| `thrust_damage` | `0x214` | `0xc18` | 刺击伤害；第 8–9 位为伤害类型。对马匹为冲撞。 | 确定 |
| `swing_damage` | `0x218` | `0xc1c` | 挥砍伤害，格式同上。 | 确定 |
| `price_rate` | `0x21c` | `0xc20` | 商店价格的倍数，开始时为 1。 | 确定 |
| `abundance` | `0x220` | `0xc24` | 在商店中的常见程度，100 为正常。 | 确定 |
| `probability` | `0x224` | `0xc28` | 被选入商店的概率，由 `abundance` 与价格算出。 | 确定 |
| `triggers` | `0x228` | `0xc2c` | 触发器，如 `ti_on_weapon_attack`。 | 确定 |
| `faction_nos` | — | `0x1b0` | 出售该物品的阵营；为空表示不限。 | 确定 |
| `num_faction_nos` | — | `0x1f0` | 上述阵营的数量。 | 确定 |
| `variation_meta_meshes` | — | `0x20c` | 各个网格。 | 确定 |

<a id="scene"></a>
## 16 场景定义

`Site`，1.011 为 0x494 字节（[scene_file.h:39](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/terrain/scene_file.h#L39)），1.174 为 0x38b0 字节（[全部字段](../reference/classes/Site.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `id` | `0x10` | `0x20` | 名称，`scn_…`。 | 确定 |
| `name` | `0x20` | `0xb0` | 显示的名称。 | 确定 |
| `flags` | `0x30` | `0x140` | `sf_…` 标志。 | 确定 |
| `mesh_name` | `0x34` | `0x144` | 室内场景的网格，没有时为 `none`。 | 确定 |
| `body_name` | `0x44` | `0x1d4` | 室内场景的碰撞体，没有时为 `none`。 | 确定 |
| `min_x` | `0x54` | `0x264` | 西侧边界，米。 | 确定 |
| `min_y` | `0x58` | `0x268` | 南侧边界，米。 | 确定 |
| `max_x` | `0x5c` | `0x26c` | 东侧边界，米。 | 确定 |
| `max_y` | `0x60` | `0x270` | 北侧边界，米。 | 确定 |
| `water_level` | `0x64` | `0x274` | 水面高度，米。 | 确定 |
| `terrain_code` | `0x68` | `0x278` | 地形代码，十六进制数。 | 确定 |
| `sco_file_loaded` | `0x78` | `0x308` | 是否已读取 `.sco` 文件。 | 确定 |
| `passage_menu_nos` | `0x7c` | `0x30c` | 各通道通往的场景。 | 确定 |
| `num_passage_menu_nos` | `0xbc` | `0x34c` | 通道数量。 | 确定 |
| `chest_troop_nos` | `0xc0` | `0x350` | 各箱子对应的兵种，物品存放在其行囊中。 | 确定 |
| `num_chest_troop_nos` | `0x100` | `0x390` | 箱子数量。 | 确定 |
| `mission_objects` | `0x104` | `0x394` | 场景文件中的物件。 | 确定 |
| `visitor_entries` | `0x114` | `0x3a4` | 各出生点的来访者（`set_visitor`）。64 项，每项一个兵种，人数另存在后面。 | 确定 |
| `ground_paint_stream` | `0x414` | `0x35a4` | 手工修改的地面数据，直接来自文件。 | 确定 |
| `ai_mesh_stream` | `0x444` | `0x36d8` | AI 网格数据，直接来自文件。 | 确定 |
| `slots` | `0x474` | `0x380c` | `scene_set_slot` 写入的槽位值。 | 确定 |
| `outer_terrain_name` | `0x484` | `0x381c` | 边界以外地貌的网格名称。 | 确定 |
| `descriptor_checksum` | — | `0x10` | 条目的校验值，联机时比对。 | 确定 |
| `sco_file_checksum` | — | `0x18` | `.sco` 文件的校验值，联机时比对。 | 确定 |

<a id="prop"></a>
## 17 战斗场景中的物件

`Mission_object`，1.011 为 0x1c8 字节（[placed_obj.h:18](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/placed_obj.h#L18)），1.174 为 0x298 字节（[全部字段](../reference/classes/Mission_object.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `source` | `0x10` | `0x10` | 来源：0 为场景文件，其他为战斗中生成。 | 较有把握 |
| `source_index` | `0x14` | `0x14` | 在来源中的序号。 | 较有把握 |
| `frame` | `0x18` | `0x18` | 当前的位置与旋转。 | 确定 |
| `starting_frame` | `0x98` | `0x98` | 初始的位置与旋转（`prop_instance_get_starting_position`）。 | 确定 |
| `animate_target_position` | `0xd8` | `0xd8` | 正在移向的位置与旋转（`prop_instance_animate_to_position`）。 | 确定 |
| `animate_starting_position` | `0x118` | `0x118` | 该移动的起点。 | 确定 |
| `scale` | `0x158` | `0x158` | 各轴的缩放。 | 确定 |
| `animate_state` | `0x168` | `0x168` | 正在播放的动画，没有时为 −1。 | 确定 |
| `animate_duration` | `0x16c` | `0x16c` | 移动的时长，百分之一秒。 | 确定 |
| `animate_timer` | `0x170` | `0x170` | 移动开始的时间。 | 确定 |
| `animate_progress` | `0x180` | `0x180` | 移动的进度，0 到 1。 | 确定 |
| `meta_type` | `0x188` | `0x1ac` | 物件的种类：0 场景物件，1 出生点，2 物品，3 临时物品，4 植物，5 通道，6 生成的物品，7 掉落的投射物，8 阵亡者留下的物品，9 打碎的盾牌，10 脚本生成的场景物件（`spawn_scene_prop`）。 | 确定 |
| `sub_kind_no` | `0x18c` | `0x1b0` | 种类内的编号：场景物件种类、物品种类等。 | 确定 |
| `id` | `0x190` | `0x1b4` | 场景文件中的名称。 | 确定 |
| `variation_no_1` | `0x1a0` | `0x244` | 场景编辑器中的第一个变化编号（`prop_instance_get_variation_id`）。 | 较有把握 |
| `variation_no_2` | `0x1a4` | `0x248` | 第二个变化编号（`prop_instance_get_variation_id_2`）。 | 较有把握 |
| `entity` | `0x1b4` | `0x254` | 可见对象。 | 确定 |
| `max_hit_points` | `0x1bc` | `0x258` | 耐久上限。 | 确定 |
| `hit_points` | `0x1c0` | `0x25c` | 当前耐久。 | 确定 |
| `animate_total_rotation` | — | `0x184` | 该移动需要转过的总角度，弧度。 | 确定 |
| `animate_cur_rotation` | — | `0x188` | 已转过的角度，弧度。 | 确定 |
| `rotate` | — | `0x18c` | 是否绕自身轴旋转（`prop_instance_rotate_to_position`）。 | 确定 |
| `total_rotation` | — | `0x190` | 该旋转的总角度，弧度。 | 确定 |
| `cur_rotation` | — | `0x194` | 已旋转的角度，弧度。 | 确定 |
| `enable_timer` | — | `0x198` | 物件可再次使用的时间。 | 确定 |
| `use_duration` | — | `0x1a8` | 使用所需的时间，秒。 | 较有把握 |
| `team_no` | — | `0x260` | 所属队伍，不属于任何队伍时为 8。 | 确定 |
| `do_prune` | — | `0x268` | 是否会在一段时间后消失（`scene_prop_set_prune_time`）。 | 确定 |
| `prune_timer` | — | `0x270` | 消失的时间。 | 确定 |
| `slots` | — | `0x280` | `scene_prop_set_slot` 写入的槽位值。 | 确定 |
| `sound_channel` | — | `0x290` | 声音所用的通道，没有时为 −1。 | 确定 |

<a id="prop-kind"></a>
## 18 场景物件的种类

`Mission_object_kind`，1.011 为 0x78 字节（[mission_obj.h:19](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/mission/mission_obj.h#L19)），1.174 为 0xf0 字节（[全部字段](../reference/classes/Mission_object_kind.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `id` | `0x0` | `0x0` | 名称，`spr_…`。 | 确定 |
| `flags` | `0x10` | `0x90` | `sokf_…` 标志；第 20–27 位为耐久，第 28–35 位为使用时间。32 位；1.174 为 64 位。 | 确定 |
| `hit_points` | `0x14` | `0x98` | 新实例的耐久。 | 确定 |
| `meta_mesh` | `0x40` | `0xc4` | 可见网格。以物件的前缀命名的网格。 | 确定 |
| `body_part` | `0x50` | `0xcc` | 该碰撞体的第一个部件。 | 确定 |
| `body` | `0x54` | `0xc8` | 碰撞体。 | 确定 |
| `b_center` | `0x58` | `0xd0` | 物件的中心。 | 确定 |
| `b_diameter` | `0x68` | `0xe0` | 物件的直径，米。 | 确定 |
| `triggers` | `0x6c` | `0xe4` | 触发器，如 `ti_on_init_scene_prop`。 | 确定 |

<a id="missile"></a>
## 19 投射物

`Missile`，1.011 为 0xb0 字节（[missile.h:16](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/missile.h#L16)），1.174 为 0x2108 字节（[全部字段](../reference/classes/Missile.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `prev_position` | `0x10` | `0x9c` | 上一帧的位置。在两者之间检测命中。 | 确定 |
| `cur_position` | `0x20` | `0x8c` | 当前位置。 | 确定 |
| `starting_position` | `0x30` | `0x7c` | 本帧开始时的位置。 | 较有把握 |
| `starting_direction` | `0x40` | `0xac` | 飞行方向。 | 较有把握 |
| `entity` | `0x50` | `0x201c` | 可见对象。 | 确定 |
| `radius` | `0x54` | — | 判定命中的半径，0.01。 | 确定 |
| `shooter_agent_no` | `0x58` | `0x2024` | 射手的单位编号，没有时为 −1。 | 确定 |
| `velocity` | `0x5c` | `0x2028` | 初速度，米每秒。 | 确定 |
| `launch_speed` | `0x60` | — | 初速。 | 确定 |
| `damage` | `0x64` | `0x202c` | 初始伤害，尚未计入速度与护甲。 | 确定 |
| `life_state` | `0x68` | `0x2058` | 0 未显示，1 飞行中，3 已击中。 | 确定 |
| `creation_timer` | `0x70` | `0x2030` | 发射的时间。 | 确定 |
| `shooting_item` | `0x80` | `0x2040` | 发射所用的武器。 | 确定 |
| `missile_item` | `0x88` | `0x2048` | 投射物本身对应的物品。 | 确定 |
| `already_hit` | `0x90` | — | 是否已命中。 | 较有把握 |
| `rotation_factor` | `0x98` | `0x2054` | 飞行时的旋转，用于飞斧与飞刀。 | 确定 |
| `sound_channel` | `0xa4` | `0x205c` | 飞行声所用的通道，没有时为 −1。 | 确定 |
| `sound_start_time` | `0xa8` | `0x2060` | 开始播放掠过声的时间，秒。 | 较有把握 |
| `prev_path_index` | — | `0x10` | 上一帧到达的 `path` 点。 | 确定 |
| `cur_path_index` | — | `0x14` | 当前到达的 `path` 点，0 到 499。 | 确定 |
| `is_client` | — | `0x18` | 是否仅存在于本客户端、不产生实际效果。 | 确定 |
| `hit_type` | — | `0x1c` | 击中对象：0 尚无，1 场景并移除，2 场景，3 单位，4 场景物件，5 盾牌。 | 确定 |
| `hit_prop_no` | — | `0x20` | 击中的场景物件编号，没有时为 −1。 | 确定 |
| `hit_agent_no` | — | `0x24` | 击中的单位编号，没有时为 −1。 | 确定 |
| `hit_bone_no` | — | `0x28` | 插入的骨骼；盾牌为 12。 | 确定 |
| `hit_frame` | — | `0x2c` | 插入的位置与方向，相对于被击中的对象。 | 确定 |
| `starting_client_position` | — | `0x6c` | 客户端显示的飞行起点，位于射手的武器处。 | 确定 |
| `starting_movement` | — | `0xbc` | 射手自身的速度，叠加到投射物上，米每秒。 | 确定 |
| `starting_error` | — | `0xcc` | 由散布造成的偏差。 | 确定 |
| `path` | — | `0xdc` | 沿途的位置，每个固定时间步一个。 | 确定 |
| `penetrated` | — | `0x2050` | 是否穿过目标后继续飞行。 | 较有把握 |
| `invalidate_delay` | — | `0x2064` | 释放位置之前剩余的帧数。 | 确定 |
| `attack_rec` | — | `0x2068` | 对应的攻击记录。 | 确定 |

<a id="mission-template"></a>
## 20 战斗模板

`Mission_template`，1.011 为 0x58 字节（[mode_rec.h:37](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mode_rec.h#L37)），1.174 为 0x1d8 字节（[全部字段](../reference/classes/Mission_template.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `id` | `0x0` | `0x0` | 名称，`mt_…`。 | 确定 |
| `name` | `0x10` | `0x90` | 文件中的第二个名称。 | 较有把握 |
| `flags` | `0x20` | `0x120` | `mtf_…` 标志。 | 确定 |
| `description` | `0x24` | `0x124` | 条目的说明文字。 | 较有把握 |
| `groups` | `0x34` | `0x1b4` | 进场的各组单位。 | 确定 |
| `num_groups` | `0x38` | `0x1b8` | 组的数量。 | 确定 |
| `triggers` | `0x4c` | `0x1cc` | 触发器。 | 确定 |

<a id="template-entry"></a>
## 21 战斗模板中的一条

`Mission_template_group`，1.011 为 0x4c 字节（[mode_rec.h:19](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/mode_rec.h#L19)），1.174 为 0x84 字节（[全部字段](../reference/classes/Mission_template_group.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `entry_point_no` | `0x0` | `0x0` | 出生点编号。 | 确定 |
| `flags` | `0x4` | `0x4` | `mtef_…` 标志：所属一方、队伍、是否援军。 | 确定 |
| `alter_flags` | `0x8` | `0x50` | 文件中的 `af_…` 标志。 | 确定 |
| `num_troops` | `0x14` | `0x14` | 开始时的人数；最高几位为标志。 | 较有把握 |
| `num_to_spawn` | `0x18` | `0x18` | 尚未进场的人数；逐个递减。 | 确定 |
| `num_spawned` | `0x1c` | `0x1c` | 已进场的人数；逐个递增。 | 确定 |
| `ai_flags` | `0x20` | `0x20` | 赋予这些单位的 `aif_…` 标志。 | 确定 |
| `num_item_overrides` | `0x24` | `0x54` | `item_overrides` 中已填写的数量。 | 确定 |
| `item_overrides` | `0x28` | `0x58` | 文件中指定的物品。8 件；1.174 为 10 件。 | 确定 |
| `cur_alter_flags` | — | `0x8` | 本次战斗使用的 `af_…` 标志；脚本可以修改。 | 确定 |
| `num_cur_item_overrides` | — | `0x24` | `cur_item_overrides` 中已填写的数量。 | 确定 |
| `cur_item_overrides` | — | `0x28` | 本次战斗中代替自带装备的物品。 | 确定 |

<a id="game-menu"></a>
## 22 游戏菜单

`Game_menu`，1.011 为 0x60 字节（[menu_rec.h:26](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/menu_rec.h#L26)），1.174 为 0x260 字节（[全部字段](../reference/classes/Game_menu.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `text` | `0x0` | `0x0` | 文字。 | 确定 |
| `id` | `0x10` | `0x90` | 名称，`mnu_…`。 | 确定 |
| `flags` | `0x20` | `0x120` | `mnf_…` 标志与文字颜色。 | 确定 |
| `mesh_name` | `0x28` | `0x128` | 图片，没有时为 `none`。 | 确定 |
| `operations` | `0x38` | `0x1b8` | 打开时执行的操作。 | 确定 |
| `num_menu_items` | `0x54` | `0x254` | 选项数量。 | 确定 |
| `menu_items` | `0x58` | `0x258` | 各个选项。 | 确定 |

<a id="menu-item"></a>
## 23 菜单选项

`Menu_item`，1.011 为 0x68 字节（[menu_rec.h:13](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/data/menu_rec.h#L13)），1.174 为 0x2e8 字节（[全部字段](../reference/classes/Menu_item.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `text` | `0x0` | `0x0` | 文字。 | 确定 |
| `door_name` | `0x10` | `0x90` | 场景中对应该选项的通道所显示的文字。 | 确定 |
| `id` | `0x20` | `0x120` | 名称，`mno_…`。 | 确定 |
| `conditions` | `0x30` | `0x1b0` | 条件。 | 确定 |
| `consequences` | `0x4c` | `0x24c` | 后果。 | 确定 |

<a id="agent"></a>
## 24 场上单位

`Agent`，1.011 为 0x5928 字节（[agent_obj.h:52](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/agent_obj.h#L52)），1.174 为 0x6200 字节（[全部字段](../reference/classes/Agent.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `type` | `0x10` | `0x28` | 0 是人，1 是马。 | 确定 |
| `status` | `0x14` | `0x30` | 1 存活，4 受伤昏迷，5 死亡。单位活着离开场景时为 2。 | 确定 |
| `flags` | `0x18` | `0x34` | 单位的标志位；第 0 位表示由本机玩家控制。 | 较有把握 |
| `slots` | `0x1c` | `0x104` | `agent_set_slot` 写入的槽位值；写入更大的槽位编号时自动扩展。 | 确定 |
| `horse_agent_no` | `0x2c` | `0x114` | 所骑马匹的单位编号，没有骑马时为 −1。 | 确定 |
| `rider_agent_no` | `0x30` | `0x118` | 对马：骑手的单位编号，没有时为 −1。对人始终为 −1。 | 确定 |
| `stand_action_no` | `0x34` | `0x120` | 站立时播放的动作，来自 `actions.txt`。 | 确定 |
| `walk_forward_action_no` | `0x38` | `0x124` | 向前走时播放的动作。 | 确定 |
| `movement_flags` | `0x3c` | `0x128` | 当前移动状态的标志位。第 0 位：正在自主移动。 | 较有把握 |
| `position` | `0x50` | `0x40` | 脚下位置，世界坐标，单位米。 | 确定 |
| `facing` | `0x60` | `0x10` | 身体朝向的单位向量，世界坐标。由 `facing_angle` 换算得到。 | 确定 |
| `lean` | `0x70` | `0x268` | 快速转向时身体的侧倾，弧度。坐标系绕前方向轴旋转该角度。 | 较有把握 |
| `controller` | `0x7c` | `0x270` | 由谁控制：0 其他机器，1 AI，2 本机玩家。 | 确定 |
| `scale` | `0x80` | `0x288` | 身体相对模型的大小，1 为正常。由兵种、面部代码和马匹决定。 | 确定 |
| `troop_no` | `0x88` | `0x298` | 兵种编号，对应 `Game.troops` 的下标。 | 确定 |
| `horse_item` | `0x8c` | `0x29c` | 对马：对应的马匹物品及其修正。对人：无物品。 | 确定 |
| `dna` | `0x94` | `0x2a8` | 个体的随机数。决定普通士兵的面孔、装备与体型，相同的数得到相同的士兵。 | 确定 |
| `collision_movement` | `0x98` | `0x2ac` | 本帧因与其他单位挤压产生的位移，米。 | 较有把握 |
| `speed` | `0xa8` | `0x2bc` | 相对身体方向的速度：x 向右，y 向前，米每秒。 | 确定 |
| `walk_animation_speed` | `0xb4` | `0x2cc` | 行走或骑行动画的播放速度比例。 | 较有把握 |
| `walk_state` | `0xb8` | `0x2d0` | 马匹的步态，位于第 0–2 位：0 后退，1 站立，2 慢步，3 快步，4 慢跑，5 飞奔。第 4 位（`0x10`）正在加速，第 5 位（`0x20`）正在减速。 | 确定 |
| `ground_quad` | `0xbc` | `0x334` | 脚下的场景面，腾空时为空。站在场景物件上时可由它找到该物件。 | 确定 |
| `last_ai_mesh_check_position` | `0xc4` | `0x340` | 上一次查找脚下 AI 网格面时的位置。 | 较有把握 |
| `action_channels` | `0xd4` | `0x6b4` | 两个动画通道：0 为腿部和全身，1 为上半身（攻击、格挡、装填）。 | 确定 |
| `action_set` | `0x12c` | `0x714` | 使用的动画集，由皮肤或马匹决定。 | 确定 |
| `item_mesh_flags` | `0x130` | `0x71c` | 手持物品的显示方式：第 2、3 位（`0x4`、`0x8`）对应武器的挥砍或刺击用法，第 4、5 位（`0x10`、`0x20`）对应手柄振动。 | 确定 |
| `body_meta_meshes` | `0x13c` | `0x728` | 几个网格数组。 | 较有把握 |
| `hoof_dust_particle_system` | `0x1ac` | `0x79c` | 马蹄扬起的灰尘。 | 较有把握 |
| `water_splash_1_particle_system` | `0x1b0` | `0x7a0` | 在水中站立或慢走时的水花。 | 较有把握 |
| `water_splash_2_particle_system` | `0x1b4` | `0x7a4` | 第二组水花。 | 较有把握 |
| `water_splash_3_particle_system` | `0x1b8` | `0x7a8` | 马匹快速涉水时的水花。 | 较有把握 |
| `party_no` | `0x1bc` | `0x7ac` | 来自哪支部队，没有时为 −1。伤亡从该部队扣除。 | 确定 |
| `party_stack_no` | `0x1c0` | `0x7b0` | 在该部队中属于哪一行。 | 确定 |
| `team_no` | `0x1c4` | `0x7b4` | 所属队伍，0 到 7。 | 确定 |
| `division_member_no` | `0x1cc` | `0x7d0` | 在分队队形中的序号，从 0 开始。 | 确定 |
| `items` | `0x1d0` | `0x7d4` | 装备：0–3 武器，4 头，5 身，6 脚，7 手套，8 马，9 食物。物品编号为 −1 表示空。 | 确定 |
| `items_not_picked_up` | `0x220` | `0x824` | 逐个槽位记录：物品是进场时自带的，而不是捡来的。 | 较有把握 |
| `wielded_items` | `0x22c` | `0x830` | 右手（0）与左手（1）所持物品的槽位；空手为 −1。 | 确定 |
| `two_handed_grip` | `0x23c` | `0x840` | 右手武器正以双手持握时为 1，此时左手不能使用盾牌。 | 确定 |
| `armor` | `0x240` | `0x854` | 全身装备合计的护甲值：0 头，1 身，2 腿。 | 确定 |
| `total_item_weight` | `0x24c` | `0x860` | 影响速度的重量。 | 确定 |
| `entity` | `0x250` | `0x868` | 场景中的可见对象，含骨骼与网格。 | 确定 |
| `ai` | `0x258` | `0x870` | AI 在各帧之间保存的全部状态。 | 确定 |
| `control` | `0x55d0` | `0x61bc` | 玩家或 AI 希望单位在本帧执行的操作。 | 确定 |
| `num_agents_looking_at` | `0x55e8` | `0x5df8` | 当前以本单位为目标的敌人数量。 | 较有把握 |
| `ready_animation_no` | `0x55ec` | `0x5dfc` | 当前攻击抬起武器的动作。 | 确定 |
| `release_animation_no` | `0x55f0` | `0x5e00` | 当前攻击挥出的动作。 | 确定 |
| `attack_action_direction` | `0x55f8` | `0x5dd8` | 正在进行或下一次的攻击方向：0 刺，1 右挥，2 左挥，3 上劈；−1 无。 | 确定 |
| `attack_action` | `0x560c` | `0x5e04` | 攻击所处的阶段：0 无，1 抬起或蓄力，2 挥出或射出，3 命中之后，4 被挡下，5 装填，6 射出之后。模块系统另有 7（取消），没有找到设置它的函数。 | 确定 |
| `defend_action` | `0x5610` | `0x5e08` | 格挡所处的阶段：0 无，1 举起，2 到位。 | 确定 |
| `defend_animation_no` | `0x5614` | `0x5e24` | 当前格挡的动作。 | 确定 |
| `keep_animation_no` | `0x5618` | `0x5e28` | 保持该格挡的动作。 | 确定 |
| `stored_look_dir` | `0x5624` | `0x5e50` | 上一帧的视线方向，用于计算瞄准移动的快慢。 | 较有把握 |
| `reticule_sway` | `0x5634` | `0x5e60` | 瞄准移动带来的准星额外张开量。只用于绘制，不影响射击散布。 | 较有把握 |
| `cur_blow_status` | `0x5638` | `0x5ea8` | `cur_blow` 等待在本帧处理时为 1。 | 确定 |
| `cur_blow` | `0x563c` | `0x5eac` | 最近一次受到的打击。 | 确定 |
| `velocity` | `0x56a4` | `0x5f70` | 世界坐标下的速度，米每秒。 | 确定 |
| `weapon_mode` | `0x56d4` | `0x5fac` | AI 上一次选择武器时所对应的行为类别；为 0 时重新选择。 | 确定 |
| `cur_action_progress_for_sound` | `0x56e0` | `0x5fb0` | 腿部动画本帧的进度，用于确定脚步声时机。 | 确定 |
| `prev_action_progress_for_sound` | `0x56e4` | `0x5fb4` | 同上，上一帧的值。 | 确定 |
| `horse_turn_speed` | `0x56e8` | `0x5fb8` | 马匹的转向速度，弧度每秒。 | 较有把握 |
| `alter_flags` | `0x56f0` | `0x5fc8` | 进场时所用战斗模板条目的 `af_…` 标志，例如 `af_override_horse`。 | 确定 |
| `item_overrides` | `0x56f4` | `0x5fcc` | 该条目指定、代替兵种自带装备的物品。8 件；1.174 为 10 件。 | 确定 |
| `num_item_overrides` | `0x5714` | `0x5ff4` | `item_overrides` 中已填写的数量。 | 确定 |
| `entry_point_no` | `0x5718` | `0x5ff8` | 进场时所用的出生点。 | 确定 |
| `hit_points_at_spawn` | `0x571c` | `0x6000` | 进场时的生命值。 | 确定 |
| `hit_points_max` | `0x5720` | `0x6004` | 生命值上限。 | 确定 |
| `hit_points_float` | `0x5724` | `0x6008` | 当前生命值，精确值。 | 确定 |
| `kill_count` | `0x5728` | `0x6014` | 杀死的敌人数量。 | 确定 |
| `wounded_count` | `0x572c` | `0x6018` | 打昏的敌人数量。 | 确定 |
| `experience` | `0x5730` | `0x6028` | 本场战斗获得的经验。 | 确定 |
| `attack_rec` | `0x5734` | `0x198` | 武器的位置与已命中的标记。 | 确定 |
| `sound_channel` | `0x5858` | `0x60fc` | 语音所用的声音通道，没有时为 −1。 | 确定 |
| `ai_mesh_face` | `0x587c` | `0x6110` | 所站立的 AI 网格面，没有时为空。 | 确定 |
| `ragdoll_hit_bone_no` | `0x5900` | `0x6118` | 布娃娃开始时受力的骨骼。 | 较有把握 |
| `facing_angle` | — | `0x20` | 身体朝向，绕竖直轴的弧度，保持在 −π 到 π 之间。 | 确定 |
| `used_prop_no` | — | `0x24` | 正在使用的场景物件的实例编号，例如门或攻城器械；没有时为 −1。 | 确定 |
| `skin_no` | — | `0x2c` | `skins.txt` 中皮肤的序号：0 男，1 女，更大的编号是模组添加的种族。 | 确定 |
| `player_no` | — | `0x38` | 控制该单位的联机玩家编号，对应 `Multiplayer_data.players` 的下标；电脑控制或单人游戏时为 −1。 | 确定 |
| `release_requested` | — | `0x3c` | 服务器收到客户端“已松开远程武器”的报告时置位，处理完这次射击后清除。 | 较有把握 |
| `position_correction` | — | `0x50` | 仅客户端使用：显示的位置与服务器发来的位置之差，在随后的若干帧内逐渐消除，使校正不产生跳动。 | 较有把握 |
| `rider_height_correction` | — | `0x60` | 仅客户端使用：校正中与高度有关的部分，在上下马时转交。 | 较有把握 |
| `approximate_position_x` | — | `0x64` | 按联机精度取整后的位置，x 分量。客户端与服务器以相同的取整值计算移动，使结果一致。 | 确定 |
| `approximate_position_y` | — | `0x68` | 按联机精度取整后的位置，y 分量。 | 确定 |
| `approximate_position_z` | — | `0x6c` | 按联机精度取整后的位置，z 分量。 | 确定 |
| `facing_angle_correction` | — | `0x70` | 仅客户端使用：`facing_angle` 尚未消除的校正量，弧度。 | 确定 |
| `look_angle_correction` | — | `0x74` | 仅客户端使用：视线水平角度尚未消除的校正量，弧度。 | 确定 |
| `look_dir_z_correction` | — | `0x78` | 仅客户端使用：视线方向竖直分量尚未消除的校正量。计算上身俯仰时与 `control.look_dir.z` 相加。 | 确定 |
| `scaled_frame` | — | `0x84` | 身体的位置与旋转，各轴已乘以 `scale`。可见模型使用这个坐标系。 | 确定 |
| `frame` | — | `0xc4` | 同一位置与旋转，各轴为单位长度。 | 确定 |
| `last_rider_agent_no` | — | `0x11c` | 对马：与它一同进场的骑手。 | 较有把握 |
| `crouching` | — | `0x12c` | 是否处于下蹲状态。与 `module.ini` 的 `can_crouch` 配合使用，同步给客户端，倒下时清除。 | 较有把握 |
| `crouch_timer` | — | `0x130` | 上一次改变 `crouching` 的时间。 | 较有把握 |
| `last_hit_agent_no` | — | `0x140` | 最近一次击中本单位的单位编号，没有时为 −1。 | 确定 |
| `offer_agent_nos` | — | `0x144` | 决斗邀请：向本单位发出邀请的单位编号。 | 确定 |
| `offer_timeouts` | — | `0x154` | 每个决斗邀请的剩余时间，秒；与 `offer_agent_nos` 一一对应。 | 确定 |
| `has_relations` | — | `0x164` | 是否用 `agent_add_relation_with_agent` 为本单位单独设定过关系。 | 确定 |
| `relation_agent_nos` | — | `0x168` | 单独设定了关系的单位编号。 | 确定 |
| `relation_values` | — | `0x178` | 与上述各单位的关系：1 友方，0 中立，−1 敌方。 | 确定 |
| `prop_use_timer` | — | `0x188` | 开始使用当前场景物件的时间。 | 确定 |
| `defend_timer` | — | `0x238` | 当前格挡开始的时间。 | 确定 |
| `attack_timer` | — | `0x248` | 上一次攻击的时间。 | 确定 |
| `attack_cancel_timer` | — | `0x258` | 上一次取消攻击的时间。 | 确定 |
| `lean_speed` | — | `0x26c` | `lean` 的变化速度，弧度每秒。 | 确定 |
| `strafe_direction` | — | `0x274` | AI 近战时横移的方向：−1 向左，1 向右。 | 确定 |
| `strafe_timer` | — | `0x278` | 上一次改变 `strafe_direction` 的时间。 | 确定 |
| `lance_offset` | — | `0x28c` | 夹枪冲刺时枪身朝目标方向的横向偏移，米。 | 确定 |
| `bobbing` | — | `0x290` | 身体上下起伏的强度，0 或 1。 | 确定 |
| `rotation_damping` | — | `0x294` | 转身仍受限制的剩余时间，秒，递减到 0；某些动作之后设为 0.5。 | 确定 |
| `horse_skew` | — | `0x2a4` | 马匹转弯时的侧向弯曲；每次更新按固定步长变化，并乘以 0.97 衰减。 | 确定 |
| `max_speed` | — | `0x2c4` | 当前能达到的最大速度，坐标轴同上，米每秒。 | 确定 |
| `sprinting_in_prev_frame` | — | `0x2d4` | 上一帧是否在冲刺。 | 确定 |
| `sprinting_in_cur_frame` | — | `0x2d5` | 本帧是否在冲刺。 | 确定 |
| `yell` | — | `0x2d6` | 是否需要在可以时立即呐喊。 | 确定 |
| `yell_timer` | — | `0x2d8` | 应当呐喊的时间。 | 确定 |
| `sprint_timer` | — | `0x2e8` | 本次冲刺开始的时间。 | 确定 |
| `stun_timer` | — | `0x2f8` | 硬直结束的时间；尚未到达时单位不能攻击也不能格挡。 | 确定 |
| `keep_start_timer` | — | `0x308` | 招架之后停顿开始的时间。 | 确定 |
| `keep_timer` | — | `0x318` | 上述停顿结束的时间。 | 确定 |
| `couched_lance_readiness` | — | `0x32c` | 夹枪冲刺的就绪程度，0 到 1。持合适的长枪且速度足够时上升，到 1 时才造成冲刺伤害。 | 确定 |
| `couched_lance_mode` | — | `0x330` | 长枪放平准备冲刺时为 1。 | 确定 |
| `moving_prop_frames` | — | `0x338` | 站在移动过的场景物件上时的剩余更新次数；脚下物件移动时设为 5，大于 0 时物理不会休眠。 | 确定 |
| `turn_speed_limit` | — | `0x33c` | 身体转动的最大速度，弧度每秒；100 表示不限制。 | 确定 |
| `cast_point_collector` | — | `0x350` | Havok 回调对象，收集身体移动途中遇到的接触点。 | 确定 |
| `start_point_collector` | — | `0x500` | 同上，收集起始位置的接触点。 | 确定 |
| `character_proxy` | — | `0x6b0` | 该单位的 Havok 角色控制器；未启用物理时为空。 | 确定 |
| `looping_sound_allowed` | — | `0x718` | 动画通道更新时，当前步伐的声音处理完后置位。 | 较有把握 |
| `show_name` | — | `0x798` | 是否绘制头顶的旗帜和名字。 | 较有把握 |
| `group_no` | — | `0x7b8` | 听从 `Mission.groups` 中哪一项的命令：单人时为所属队伍，联机指挥官模式中为某位指挥官的小队。 | 确定 |
| `division_no` | — | `0x7bc` | `agent_set_division` 指定的分队；−1 表示使用兵种所属的分队。 | 确定 |
| `division_update_timer` | — | `0x7c0` | 改变分队后，新分队生效的时间。 | 确定 |
| `wielded_equipped_items` | — | `0x838` | 当前切换武器结束后双手所持物品的槽位。 | 确定 |
| `item_alternative_usages` | — | `0x844` | 四件武器各自是否正使用另一种用法（`itp_next_item_as_melee`）：0 或 1。 | 确定 |
| `speed_modifier` | — | `0x864` | 马匹速度的倍数，由 `agent_set_horse_speed_factor` 设定；1 为正常。 | 确定 |
| `attack_action_type` | — | `0x5ddc` | 所选方向对应的攻击种类。 | 较有把握 |
| `defend_action_direction` | — | `0x5de0` | 格挡方向，编号与攻击相同；−1 无，−2 为盾牌，不分方向。 | 确定 |
| `defend_action_duration` | — | `0x5de4` | 当前格挡已保持的时间，秒。 | 较有把握 |
| `defend_action_timer` | — | `0x5de8` | 按 `defend_action_direction` 格挡开始的时间。 | 确定 |
| `initiate_defend_action` | — | `0x5e0c` | 当前动作允许时立即开始格挡，则为 1。 | 确定 |
| `attack_ready_timer` | — | `0x5e10` | 武器完全抬起的时间。 | 确定 |
| `no_ammo_message_displayed` | — | `0x5e20` | 这件武器的“没有弹药”提示是否已经显示过。 | 确定 |
| `queued_defend_animation_no` | — | `0x5e2c` | 接下来要切换到的格挡动作。 | 确定 |
| `queued_keep_animation_no` | — | `0x5e30` | 接下来要切换到的保持动作。 | 确定 |
| `queued_ready_animation_no` | — | `0x5e34` | 接下来要切换到的抬起武器动作。 | 确定 |
| `queued_release_animation_no` | — | `0x5e38` | 接下来要切换到的挥出动作。 | 确定 |
| `queued_attack_direction` | — | `0x5e3c` | 与排队动作对应的攻击方向。 | 确定 |
| `defend_action_charge` | — | `0x5e40` | 进入招架时的进度，0 到 1。 | 较有把握 |
| `kick_status` | — | `0x5e44` | 正在踢时为 1。 | 确定 |
| `kick_allowed` | — | `0x5e48` | 是否可以开始新的踢击。 | 确定 |
| `queued_reload_animation_no` | — | `0x5e4c` | 接下来要播放的装填动作，没有时为 −1。 | 确定 |
| `accuracy_penalty` | — | `0x5e64` | 转身和移动造成的精度损失，计入射击散布。 | 确定 |
| `prediction_prev_position` | — | `0x5e68` | 上一次测量本单位移动时的位置，用于提前瞄准。 | 确定 |
| `prediction_timer` | — | `0x5e78` | 上述测量的时间。 | 确定 |
| `predicted_position` | — | `0x5e88` | 远程 AI 使用的平滑后位置。 | 确定 |
| `predicted_velocity` | — | `0x5e98` | 远程 AI 使用的平滑后速度，米每秒。 | 确定 |
| `pushed` | — | `0x5f30` | 身体被移动的场景物件等非打击因素碰到时置位。 | 较有把握 |
| `hit_bone_no` | — | `0x5f34` | 最近被击中的骨骼，用于倒下的身体；没有时为 −1。 | 确定 |
| `hit_force` | — | `0x5f38` | 该次打击的推力，世界坐标。 | 确定 |
| `modifiers` | — | `0x5f48` | 脚本设定的倍数，1 为正常：0 造成的伤害，1 精度，2 奔跑速度，3 装填速度，4 武器使用速度，5 远程伤害。 | 确定 |
| `acceleration` | — | `0x5f60` | 本帧的加速度，米每二次方秒。 | 确定 |
| `real_velocity` | — | `0x5f80` | 由碰撞之后的位移量得的速度，米每秒。伤害与跌落伤害使用该值。 | 确定 |
| `accuracy_movement_modifier` | — | `0x5f90` | 行走或骑行造成的散布分量。 | 确定 |
| `rider_rotation_lock_no` | — | `0x5f94` | 武器越过马颈时，骑手身体被锁定的一侧。 | 较有把握 |
| `rider_rotation` | — | `0x5f98` | 骑手上身相对马匹的角度，弧度。 | 确定 |
| `rider_rotation_flipped` | — | `0x5f9c` | 骑手从马的一侧转向另一侧时置位。 | 较有把握 |
| `slope` | — | `0x5fa4` | 行进方向的地面坡度；上坡为正。 | 确定 |
| `horse_turn_state` | — | `0x5fbc` | −2 到 2：马匹转向的急缓与方向。 | 确定 |
| `acceleration_state` | — | `0x5fc0` | −1 减速，0 匀速，1 加速。 | 确定 |
| `strafe_state` | — | `0x5fc4` | −1 向左移动，0 直行，1 向右移动。 | 确定 |
| `dynamics` | — | `0x5ffc` | 是否启用物理。 | 确定 |
| `hit_points_int` | — | `0x600c` | 当前生命值，向上取整，联机传输使用。 | 确定 |
| `no_death_knockdown_only` | — | `0x6010` | 只会被打昏，不会死亡。 | 确定 |
| `invulnerable_shield` | — | `0x6011` | 该单位的盾牌不受损。 | 确定 |
| `horse_charge_agent_no` | — | `0x601c` | 对马：最近一次冲撞到的单位，使一次冲撞只计算一次。 | 确定 |
| `horse_charge` | — | `0x6020` | 上述接触是否仍在持续。 | 确定 |
| `horse_charge_time` | — | `0x6024` | 接触持续的时间，秒。 | 确定 |
| `routed` | — | `0x6034` | 是否因逃跑离开场景。 | 确定 |
| `dismount_timer` | — | `0x6038` | 下马过程中计时。 | 确定 |
| `exit_timer` | — | `0x6050` | `exit_status` 当前阶段开始的时间。 | 确定 |
| `ranged_hold_timer` | — | `0x6060` | 远程武器保持瞄准的时间。 | 确定 |
| `jump_kick_cooldown_timer` | — | `0x6070` | 上一次跳跃或踢击的时间；两者共用同一冷却。 | 确定 |
| `horse_snort_timer` | — | `0x6080` | 马匹下一次喷鼻的时间。 | 确定 |
| `stuck_timer` | — | `0x6090` | AI 想移动却没有前进的起始时间。 | 确定 |
| `death_timer` | — | `0x60a0` | 死亡的时间。 | 确定 |
| `horse_charged_horse_timer` | — | `0x60b0` | 上一次与其他马匹相撞的时间。 | 确定 |
| `couch_parried_timer` | — | `0x60c0` | 上一次夹枪冲刺被挡下的时间。 | 确定 |
| `horse_turn_timer` | — | `0x60d0` | 上一次改变 `horse_turn_direction` 的时间。 | 确定 |
| `horse_turn_direction` | — | `0x60e0` | 骑手要求的转向，−2 到 2。 | 确定 |
| `exit_status` | — | `0x60e4` | 离场的阶段：2 在场，新单位即为此值；3 已倒下或正在离场，4 已结束。 | 确定 |
| `has_corpse` | — | `0x60e8` | 身体是否留在场景中。 | 确定 |
| `horse_agent_before_death_no` | — | `0x60ec` | 死亡时所骑马匹的单位编号，没有时为 −1。 | 确定 |
| `horse_agent_before_death_body` | — | `0x60f0` | 为该马匹建立的物理体，避免倒下的骑手穿过马身。 | 确定 |
| `running_away_state` | — | `0x60f8` | 0 没有逃跑，1 正在逃跑，2 正在离开场景。 | 确定 |
| `module_sound_channel` | — | `0x6100` | 脚本播放声音所用的通道，没有时为 −1。 | 确定 |
| `reloading_sound_channel` | — | `0x6104` | 装填声所用的通道，没有时为 −1。 | 确定 |
| `num_times_cheered` | — | `0x6108` | 胜利后已欢呼的次数。 | 确定 |
| `update_banner` | — | `0x610c` | 是否需要重新生成旗帜贴图。 | 确定 |
| `has_ragdoll` | — | `0x6114` | 身体由布娃娃物理驱动时为 1。 | 确定 |
| `ragdoll_hit_force` | — | `0x611c` | 上述推力。 | 确定 |
| `ragdoll_hit_duration` | — | `0x612c` | 推力剩余的作用时间，秒；开始时约 0.025。 | 确定 |
| `ragdoll_update_position` | — | `0x6134` | 位置是否仍跟随布娃娃。 | 确定 |
| `ragdoll_set_bone_velocity` | — | `0x6135` | 下一步是否需要把单位的速度赋给各骨骼。 | 确定 |
| `ragdoll_velocity` | — | `0x6138` | 布娃娃开始时身体的速度，米每秒。 | 确定 |
| `ragdoll_fell_on_ground` | — | `0x6148` | 倒下的身体是否已着地。 | 确定 |
| `ragdoll_world_no` | — | `0x614c` | 该布娃娃在 `rglPhysicsManager.worlds` 中对应的独立物理世界编号。 | 确定 |
| `ragdoll_starting_position` | — | `0x6150` | 布娃娃开始时的位置。 | 确定 |
| `yell_cooldown_timer` | — | `0x6160` | 上一次呐喊的时间。 | 确定 |
| `ragdoll_timer` | — | `0x6170` | 布娃娃开始的时间。 | 确定 |
| `frame_time` | — | `0x6180` | 腿部动画上一步的时长，秒。 | 确定 |
| `attached_scene_prop_no` | — | `0x6188` | 挂在单位身上的场景物件实例编号，没有时为 −1（`agent_set_attached_scene_prop`）。 | 确定 |
| `attached_scene_prop_position_x` | — | `0x618c` | 所挂物件向右的偏移，厘米。 | 确定 |
| `attached_scene_prop_position_y` | — | `0x6190` | 所挂物件向前的偏移，厘米。 | 确定 |
| `attached_scene_prop_position_z` | — | `0x6194` | 所挂物件向上的偏移，厘米。 | 确定 |
| `forward_speed_change` | — | `0x61a0` | 碰撞造成的前进速度变化的累计值，用于使行走动画平缓地变慢，米每秒。 | 确定 |
| `rider_rot_min` | — | `0x61a4` | 骑手身体相对马匹转动的最小角度，弧度。 | 确定 |
| `rider_rot_max` | — | `0x61a8` | 同上，最大角度，弧度。 | 确定 |
| `grid_location` | — | `0x61ac` | 单位登记在 `Mission.grid` 中的格子。 | 确定 |
| `prev_actions_2` | — | `0x61b8` | 上一帧的 `control.actions_2`，用于判断新按下的操作。 | 确定 |

<a id="agent-ai"></a>
## 25 场上单位的 AI

`Agent_ai`，1.011 为 0x5378 字节（[agent_ai_game.h:28](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/ai/agent_ai_game.h#L28)），1.174 为 0x5568 字节（[全部字段](../reference/classes/Agent_ai.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `flags` | `0x0` | `0x0` | 来自战斗模板的标志（`aif_…`）；`0x10` 表示进场即处于警戒状态。 | 较有把握 |
| `target_position` | `0x4` | `0x4` | 单位要走到的点，世界坐标。 | 确定 |
| `target_velocity` | `0x14` | `0x14` | 所跟随的队形或带队者的速度，米每秒。 | 较有把握 |
| `target_ai_mesh_face` | `0x24` | `0x24` | `target_position` 所在的 AI 网格面。 | 确定 |
| `path_target_face` | `0x28` | `0x28` | 已保存路径的终点面；与 `target_ai_mesh_face` 比较以判断路径是否过期。 | 确定 |
| `compute_path` | `0x2c` | `0x2c` | 需要重新寻路时为 1。 | 确定 |
| `look_dir` | `0x3c` | `0x38` | 站立时希望面对的方向。 | 确定 |
| `attack_urge` | `0xbc` | `0xf4` | 不攻击时上升，攻击后下降；足够高时出手。上限由 `aggressiveness` 决定。 | 较有把握 |
| `behavior_update_timer` | `0x58` | `0x60` | 上一次“大决定”的时间。 | 较有把握 |
| `behavior_update_time` | `0x68` | `0x70` | 距下一次“大决定”的秒数；0 表示立即进行。 | 较有把握 |
| `behavior_flags` | `0x6c` | `0x78` | 战斗模板给出的行为标志。第 0 位：始终冲锋。 | 确定 |
| `behavior` | `0x70` | `0x7c` | 当前行为：0 守住，1 走向某点，2 上马，3 下马，4 近战，5 步行远程，6 骑乘远程，7 骑马冲锋，8 骑马绕行，9 随群，10 竞速，11 巡逻，12 已无敌人，13 马匹站立，14 马匹逃跑，15 无。 | 确定 |
| `behavior_target_agent_no` | `0x74` | `0x80` | 行为所针对的单位，没有时为 −1。 | 确定 |
| `behavior_target_position` | `0x78` | `0x84` | 行为所针对的位置。 | 确定 |
| `ranged_target_obstruction` | `0x88` | `0x94` | 上一次射击被遮挡、需要移动时为 2。 | 较有把握 |
| `melee_movement_status` | `0x8c` | `0x98` | 0 保持在攻击范围之外，1 逼近。 | 确定 |
| `prev_melee_movement_status` | `0x90` | `0x9c` | 上一次决定之前的值；开始时为 −1。 | 确定 |
| `movement_update_time` | `0x94` | `0xa0` | 距下一次移动决定的秒数。 | 较有把握 |
| `movement_update_timer` | `0x98` | `0xa8` | 上一次移动决定的时间。 | 较有把握 |
| `actions_update_timer` | `0xa8` | `0xb8` | 上一次攻防决定的时间。 | 较有把握 |
| `actions_update_time` | `0xb8` | `0xc8` | 距下一次攻防决定的秒数；开始时为 0.1。 | 较有把握 |
| `move_target_agent_no` | `0xc0` | `0xf8` | 正在接近的单位，没有时为 −1。 | 确定 |
| `look_target_agent_no` | `0xc4` | `0xfc` | 注视并与之作战的单位，没有时为 −1。 | 确定 |
| `path_ai_mesh_faces` | `0xc8` | `0x104` | 路径依次经过的 AI 网格面。 | 确定 |
| `path_points` | `0x10cc` | `0x1104` | 路径上的点，每跨过一条边对应一个。 | 确定 |
| `path_valid` | `0x50cc` | `0x5104` | 已保存的路径可用时为 1。 | 确定 |
| `path_begin` | `0x50d0` | `0x5108` | 当前前往的路径点下标。 | 确定 |
| `path_end` | `0x50d4` | `0x510c` | 最后一个路径点的下标。 | 确定 |
| `move_flags` | `0x50e4` | `0x5118` | 移动方式：`0x1` 走向某点，`0x2` 走向某单位，`0x20` 慢走。 | 确定 |
| `formation_place` | `0x50e8` | `0x5120` | 在队形中的位置：x 为横向，y 为前后，以间隔为单位。 | 确定 |
| `path_reused` | `0x50d8` | `0x5110` | 路径是否取自目标相同的其他单位。 | 较有把握 |
| `path_length` | `0x50dc` | `0x5114` | 所求路径的长度。 | 较有把握 |
| `ideal_horse_speed` | `0x5108` | `0x5140` | 骑手希望的速度，占马匹能力的比例。 | 较有把握 |
| `evade_offset` | `0x5110` | `0x5148` | 上一次移动决定选定的避让位移。 | 较有把握 |
| `combat_state` | `0x5140` | `0x5178` | AI 认为的交锋阶段：0 无，1 接近，2 准备，3 攻击，4 格挡，7 瞄准，8 放出。 | 确定 |
| `ranged_target_status` | `0x5148` | `0x5180` | 与目标之间是否有遮挡：0 为没有。 | 较有把握 |
| `control` | `0x514c` | `0x5184` | AI 正在准备的操作。 | 确定 |
| `combat_control_flags` | `0x5164` | `0x51ac` | 其中与攻防有关的部分，位的含义同 `Control_rec.actions_2`。 | 较有把握 |
| `tracker` | `0x5194` | `0x51f8` | AI 正在留意的附近敌人。 | 确定 |
| `dodge_factor` | `0x5318` | `0x5500` | 交战时在 −1 与 1 之间变化；符号决定横移方向。 | 较有把握 |
| `scripted_destination` | `0x531c` | `0x5504` | `agent_set_scripted_destination` 设定的目的地。 | 确定 |
| `scripted_mode` | `0x535c` | `0x5544` | 0 无，1 前往 `scripted_destination`，4 前往且不攻击。 | 确定 |
| `always_attack_in_melee` | `0x5360` | `0x554c` | 脚本要求始终进攻时为 1（`agent_ai_set_always_attack_in_melee`）。 | 确定 |
| `damager_agent_no` | `0x5368` | `0x5550` | 最近伤害本单位的单位；没有更合适的目标时以它为目标。 | 确定 |
| `speed_limit` | `0x5370` | `0x5558` | `agent_set_speed_limit` 设定的最高速度；未设定时为引擎单位的 15。 | 确定 |
| `arrive_distance` | — | `0x30` | 视为到达目标的距离，米；依行为在 0.5 到 3.5 之间。 | 确定 |
| `slow_down_distance` | — | `0x34` | 开始减速的距离，米；为 5。 | 较有把握 |
| `weapon_usage_order_change_timer` | — | `0x50` | 上一次武器命令改变的时间。 | 确定 |
| `no_time_to_reload` | — | `0x74` | 敌人是否已近到来不及装填。 | 确定 |
| `avoid_ally_timer` | — | `0xd0` | 上一次为友军让路的时间。 | 确定 |
| `look_flags` | — | `0x511c` | 注视对象：`0x1` 某点，`0x2` 某单位，`0x20` 瞄准该单位。 | 确定 |
| `formation_offset` | — | `0x5128` | 个体相对该位置的固定随机偏移，每个轴 −1 到 1。 | 确定 |
| `look_target_position` | — | `0x5130` | 注视的位置。 | 确定 |
| `obstruction` | — | `0x5144` | 前方受阻的程度与绕行方向；符号表示方向。 | 确定 |
| `volley_timer` | — | `0x5150` | 收到齐射命令后各自放箭的时间。 | 确定 |
| `hold_timer` | — | `0x5160` | 开始保持攻击或瞄准的时间。 | 确定 |
| `combat_decisions` | — | `0x5170` | 当前交锋的标志：`0x1` 已决定攻击，`0x2`、`0x4` 佯攻或蓄力。 | 确定 |
| `wants_defend` | — | `0x5174` | AI 打算格挡时为 1。 | 确定 |
| `queued_actions` | — | `0x51b0` | 先前决定、经过反应时间后才生效的操作。 | 确定 |
| `action_control` | — | `0x51d0` | 从队列中取出、用于本帧的操作。 | 确定 |
| `scripted_weapon_slot` | — | `0x5548` | 脚本用 `agent_set_wielded_item` 指定的武器槽位，没有时为 −1。AI 继续使用它时不视为更换武器。 | 确定 |
| `look_position_randomness` | — | `0x5554` | 随机数；第 0 位决定瞄准身体还是偏低。 | 确定 |
| `aggressiveness` | — | `0x555c` | `agent_ai_set_aggressiveness` 设定的进攻欲望倍数；1 为正常。 | 确定 |
| `force_new_decision` | — | `0x5560` | 命令改变时置位，使单位立即重新选择武器和目标。 | 确定 |
| `can_retarget` | — | `0x5561` | 开始时为 1；允许下一次“大决定”更换目标。 | 较有把握 |

<a id="action-channel"></a>
## 26 动作轨

`Agent_action_channel`，1.011 为 0x2c 字节（[anim_slot.h:8](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/anim_slot.h#L8)），1.174 为 0x30 字节（[全部字段](../reference/classes/Agent_action_channel.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `action_no` | `0x0` | `0x0` | 正在播放的动作，对应 `actions.txt` 中的序号；没有时为 −1。 | 确定 |
| `next_action_no` | `0x4` | `0x4` | 随后的动作，没有时为 −1。 | 确定 |
| `sequence_no` | `0x8` | `0x8` | 使用该动作的哪一套备选动画。 | 确定 |
| `master_flags` | `0x14` | `0x14` | 当前动作的 `amf_…` 标志，来自 `module_animations`。 | 确定 |
| `progress` | `0x18` | `0x1c` | 动作播放的进度，0 到 1。 | 较有把握 |
| `duration` | `0x1c` | `0x20` | 动作的时长，秒。 | 较有把握 |
| `speed_factor` | `0x20` | `0x24` | 播放速度的倍数。 | 确定 |
| `target_progress` | `0x24` | `0x28` | 停止播放的进度；−1 表示播放到结尾。 | 确定 |
| `next_sequence_no` | — | `0xc` | 同上，对应随后的动作；−1 表示随机选择。 | 较有把握 |
| `channel_param` | — | `0x10` | 传给骨骼动画通道的参数。 | 较有把握 |
| `next_master_flags` | — | `0x18` | 随后动作的 `amf_…` 标志。 | 确定 |
| `length` | — | `0x2c` | 动画的帧数。 | 确定 |

<a id="blow"></a>
## 27 打击

`Blow`，1.011 为 0x58 字节（[blow.h:18](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/agent/blow.h#L18)），1.174 为 0x84 字节（[全部字段](../reference/classes/Blow.zh-CN.md)）。

| 字段 | 1.011 | 1.174 | 含义 | 把握 |
|---|---|---|---|---|
| `flags` | `0x0` | `0x0` | `0x1` 致命，`0x10` 夹枪冲刺，`0x20` 无声，`0x40` 打穿格挡。 | 确定 |
| `agent_no` | `0x4` | `0x4` | 打出这一击的单位，没有时为 −1。 | 确定 |
| `position` | `0x8` | `0x8` | 接触点，世界坐标。 | 确定 |
| `direction` | `0x18` | `0x18` | 打击的方向。 | 确定 |
| `normal` | `0x28` | `0x28` | 接触点处朝身体外侧的方向。 | 较有把握 |
| `hit_bone_no` | `0x38` | `0x38` | 被击中的骨骼：9 为头，1、2、4、5 为腿；马匹的头为 7。 | 确定 |
| `raw_damage` | `0x3c` | `0x40` | 护甲计算之前的伤害，由攻击强度得出。 | 确定 |
| `inflicted_damage` | `0x40` | `0x44` | 护甲计算之后的伤害。 | 确定 |
| `soaked_damage` | `0x44` | `0x48` | 被护甲吸收的伤害，四舍五入为整数。决定播放哪种命中声音。 | 确定 |
| `damage_type` | `0x48` | `0x4c` | 0 砍，1 刺，2 钝。 | 确定 |
| `item` | `0x4c` | `0x50` | 造成打击的武器。 | 确定 |
| `missile` | `0x54` | `0x58` | 造成打击的投射物；近战时为空。 | 确定 |
| `rear_horse` | — | `0x3c` | 使马匹人立时为 1。 | 确定 |
| `ranged` | — | `0x5c` | 是否来自投射物。 | 确定 |
| `knock_down` | — | `0x5d` | 是否将单位击倒。 | 较有把握 |
| `no_interrupt` | — | `0x5e` | 是否不打断被击中者的当前动作。 | 确定 |
| `missile_rotation` | — | `0x60` | 投射物的飞行方向。 | 确定 |
| `missile_position` | — | `0x70` | 命中时投射物的位置。 | 确定 |
| `weapon_class` | — | `0x80` | 武器所属的音效组。 | 较有把握 |

