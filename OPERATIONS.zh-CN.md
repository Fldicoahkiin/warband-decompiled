# 脚本操作的三平台对照

[English](OPERATIONS.md) · **简体中文** · [总览](README.zh-CN.md) · [平台差异](DIFFERENCES.zh-CN.md)

《战团》1.174 识别 1,043 个脚本操作，Windows、macOS、Linux 三个程序认得的编号完全相同。其中 16 个的行为不同，3 个在三个平台上都不执行任何动作，其余 1,024 个在三个平台上做法相同。

[1 行为不同的操作](#different) · [2 不起作用的操作](#none) · [3 操作相同、下层不同](#below) · [4 比较方法](#method) · [5 全部操作](#all)

<a id="different"></a>
## 1 行为不同的操作

| 编号 | 操作 | 差异 | 对模组作者的影响 |
|---|---|---|---|
| 58 | `set_physics_delta_time` | 只有 Windows 版把参数除以定点倍率后写进物理步长。macOS 与 Linux 版直接跳到下一条，不做任何事。 | 不要依赖它。macOS 与 Linux 上的物理始终按引擎自己的步长计算。 |
| 250 | `is_trial_version` | Windows 与 Linux 查看程序是不是试玩版。macOS 版不查，条件总是不成立。 | 只影响试玩版；完整版在三个平台上的结果相同。 |
| 370 | `get_achievement_stat` | Windows 与 Linux 读成就进度。macOS 版不看参数，结果总是 -1。 | 进度另存在全局变量或兵种存储槽中。“进度小于 5”这样的条件在 macOS 上始终成立。 |
| 371 | `set_achievement_stat` | macOS 版直接跳到下一条，不写任何进度。 | 同上，自行保存进度。 |
| 372 | `unlock_achievement` | macOS 版直接跳到下一条，不解锁成就。Windows 与 Linux 在编号不大于 80 时调用 Achievement_manager::unlock_achievement。 | 剧情不要依赖成就是否解锁。macOS 上也不会有任何提示。 |
| 380 | `send_message_to_url` | 取文字、开线程和最多排 8 条回应的做法三边相同，发请求的一段不同。Windows 用 WinHTTP，这个操作总是走普通的 HTTP 和 80 端口：网址里的“https://”只会被去掉，写在网址里的端口会当成主机名的一部分。macOS 与 Linux 用 libcurl，只设了网址和接收函数：https 和端口都有效，证书按系统的规则检查，没有设超时；回应先存在一个共用的缓冲区里，两条请求同时进行时内容会混在一起；找不到主机时会显示一行“请检查网络连接”。三边在失败时都给空的回应。 | 服务端在 80 端口提供普通的 HTTP，Windows 才能连上；一次只发一条请求；把空的回应当作失败处理。 |
| 477 | `server_set_anti_cheat` | macOS 版直接跳到下一条。Windows 与 Linux 在联机模式下把 0 或 1 写进反作弊开关。 | 由 macOS 版主持的服务器没有 VAC，脚本的设定不起作用。 |
| 1522 | `troop_raise_proficiency` | 熟练度的算法三边相同。升到 250 时 Windows 与 Linux 会解锁成就：第 0、1 项是 20 号，第 3 到 6 项是 21 号。macOS 没有成就。 | 不要在 macOS 上依赖成就。 |
| 1528 | `troop_add_gold` | 加钱的做法三边相同。给玩家加钱后，Windows 与 Linux 会执行脚本 game_get_cheat_mode，没有作弊而且钱达到 100,000 时解锁 49 号成就。macOS 两样都没有。 | game_get_cheat_mode 里只回答是否作弊，不要放别的事，因为 macOS 在这里不会执行它。 |
| 1542 | `troop_get_inventory_slot_modifier` | 写入的做法三边相同，读出不同。修饰语存在一个字节里：Windows 读成 -128 到 127，macOS 与 Linux 读成 0 到 255。写入 -1 后，Windows 读回 -1，另两边读回 255。0 到 127 之间三边相同。 | 修饰语只用 0 到 127。 |
| 1672 | `party_set_morale` | 士气的写法三边相同。对象是玩家的主部队时，Windows 与 Linux 还会执行 script_game_get_cheat_mode，结果为 0（没有作弊）时按士气 30 以下、90 以上更新并解锁第 35 号成就；macOS 版没有这一段，也不执行该脚本。 | 不要把其他逻辑写进 script_game_get_cheat_mode；macOS 上不会由此执行它。 |
| 1696 | `party_get_attached_party_with_rank` | 次序不小于附着部队的数量时，三边都得 -1。次序为负数时，macOS 与 Linux 按无符号数比较，也得 -1；Windows 按有符号数比较，负数通过检查，读到名单前面的内存，结果不确定。 | 调用前先确认次序不小于 0。Windows 上负数会得到任意的数。 |
| 1722 | `agent_deliver_damage_to_agent` | 伤害的算法和攻击记录三边相同。玩家打倒人或射中人时，Windows 与 Linux 会累计成就的次数并解锁成就。macOS 没有成就。 | 不要在 macOS 上依赖成就。 |
| 1827 | `agent_deliver_damage_to_agent_advanced` | 同 1722：伤害的算法和攻击记录三边相同，只有 Windows 与 Linux 会累计和解锁成就。 | 不要在 macOS 上依赖成就。 |
| 2100 | `val_lshift` | 位数在 0 到 63 之间时三边相同，三边都只看位数的低 8 位。这 8 位的值为 64 到 255 时（例如位数为 64 或 -1），Windows 的结果是 0；macOS 与 Linux 由处理器再只取低 6 位，64 等于不移，-1 等于移 63 位。 | 把位数保持在 0 到 63 之间。 |
| 2101 | `val_rshift` | 位数在 0 到 63 之间时三边相同，三边都只看位数的低 8 位。这 8 位的值为 64 到 255 时，Windows 的结果是 0，被移的数为负时是 -1；macOS 与 Linux 由处理器再只取低 6 位，64 等于不移，-1 等于移 63 位。 | 把位数保持在 0 到 63 之间。 |

依据：程序。各操作的入口地址见[第 5 节](#all)。

<a id="none"></a>
## 2 不起作用的操作

三个程序都接受下列编号，然后直接执行下一条：

| 编号 | 操作 |
|---|---|
| 473 | `server_add_message_to_log` |
| 1004 | `race_completed_by_player` |
| 1104 | `display_debug_message` |

<a id="below"></a>
## 3 操作相同、下层不同

下列操作本身的代码一致，但所调用的库或所读取的文件不同，应在各平台分别测试。

| 操作 | 不同之处 | 依据 |
|---|---|---|
| 1871–1874 `prop_instance_dynamics_*`、1864 `prop_instance_enable_physics` | Windows 使用 Havok 6.6.0，macOS 与 Linux 使用 Havok 2014.2，结果可能略有出入。 | 程序；影响为推断 |
| 2400–2403 `set_shader_param_*` | 参数必须存在于所用的着色器中：Windows 上是 `.fx` 文件的变量，macOS 与 Linux 上是 GLSL 文件的 uniform。 | 程序 |
| 2386 `set_postfx` | Windows 按所选参数编译 `postFX.fx`；macOS 与 Linux 从随游戏提供的现成着色器中选取。 | 程序 |
| 70 `key_is_down`、71 `key_clicked` | 手柄的键码在 macOS 与 Linux 上不会出现。 | 程序 |

<a id="method"></a>
## 4 比较方法

1. 在每个程序中，把执行操作的函数按编号切开：从跳转表的入口一直跟到公共出口，每个编号得到一段。
2. 比较各段用到的文字、小数常数与所调用的函数，并去除编译器造成的不同，例如把函数内容直接写在原处、把除法改成乘以倒数。
3. 仍有不同的段落逐个阅读；某一平台为空，或长度不到另一平台三分之一的，也逐个阅读。
4. 因此“相同”表示在上述检查范围内步骤一致。较长的计算中若只有某个整数不同，仍可能遗漏。结论由程序读出，没有在运行的游戏中逐个测量。

<a id="all"></a>
## 5 全部操作

最后三列为各程序处理该操作的地址。

| 编号 | 操作 | 作用 | 三平台 | Linux | macOS | Windows |
|---|---|---|---|---|---|---|
| 30 | `ge` | 条件：第一个值大于或等于第二个值。 | 相同 | `0x102b4ad` | `0x100acaf06` | `0x51c9a6` |
| 31 | `eq` | 条件：两个值相等。 | 相同 | `0x1042766` | `0x100ab9980` | `0x51c9c8` |
| 32 | `gt` | 条件：第一个值大于第二个值。 | 相同 | `0x1042750` | `0x100ab9a50` | `0x51c9e8` |
| 33 | `is_between` | 条件：值不小于下限，并且小于上限。 | 相同 | `0x1042720` | `0x100acfeb3` | `0x51ca0a` |
| 36 | `entering_town` | 条件：玩家的部队正在进入指定的城镇。 | 相同 | `0x10425c9` | `0x100ad2bce` | `0x51ca42` |
| 37 | `map_free` | 条件：玩家在大地图上，没有打开其他界面。 | 相同 | `0x10425b5` | `0x100abecb7` | `0x51cb45` |
| 39 | `encountered_party_is_attacker` | 条件：遇到的部队是进攻方。 | 相同 | `0x104259c` | `0x100acd572` | `0x51cb67` |
| 42 | `conversation_screen_is_active` | 条件：对话界面正开着。 | 相同 | `0x104257c` | `0x100abd067` | `0x51cb7d` |
| 44 | `in_meta_mission` | 条件：正处在由大地图开始的战斗或场景中。 | 相同 | `0x1042570` | `0x100ad1459` | `0x51cb94` |
| 47 | `set_player_troop` | 把指定兵种设为玩家角色。 | 相同 | `0x104242e` | `0x100acaf58` | `0x51cba3` |
| 50 | `store_repeat_object` | 取得重复对话项或菜单项当前所对应的对象。 | 相同 | `0x1042402` | `0x100ab991d` | `0x51cbcc` |
| 53 | `is_cheat_mode_enabled` | 条件：作弊已开启。官方头文件未列出。 | 相同 | `0x104277c` | `0x100ab9ae0` | `0x51cbf6` |
| 55 | `get_operation_set_version` | 写入 9999。 | 相同 | `0x10423e0` | `0x100ad4afd` | `0x51cc07` |
| 58 | `set_physics_delta_time` | 设定物理模拟的时间步长。在 Linux 和 macOS 上无效。 | **不同** | `0x102b430` | `0x100adcd5d` | `0x51cc2c` |
| 60 | `set_result_string` | 设定脚本交还给游戏的文字结果。 | 相同 | `0x104224f` | `0x100ac9eee` | `0x51cc41` |
| 61 | `is_camera_in_first_person` | 条件：镜头处于第一人称。 | 相同 | `0x1042238` | `0x100ac29c3` | `0x51ccc7` |
| 62 | `set_camera_in_first_person` | 切换第一人称（1）和第三人称（0）。 | 相同 | `0x1042200` | `0x100aba3b0` | `0x51ccde` |
| 65 | `game_key_get_mapped_key_name` | 把某个游戏按键当前绑定的键名写入字符串寄存器。 | 相同 | `0x10424a8` | `0x100ad0df8` | `0x51cd0f` |
| 70 | `key_is_down` | 条件：指定的键正被按住。 | 相同 | `0x1042460` | `0x100ad509d` | `0x51cd51` |
| 71 | `key_clicked` | 条件：指定的键在这一帧被按下。 | 相同 | `0x1042520` | `0x100ad538a` | `0x51cdab` |
| 72 | `game_key_is_down` | 条件：绑定到指定游戏动作的键正被按住。 | 相同 | `0x1042190` | `0x100ad4f08` | `0x51ce0a` |
| 73 | `game_key_clicked` | 条件：绑定到指定游戏动作的键在这一帧被按下。 | 相同 | `0x10420f8` | `0x100ad0c8e` | `0x51ce66` |
| 75 | `mouse_get_position` | 把鼠标指针在屏幕上的位置存入位置寄存器。 | 相同 | `0x10420a0` | `0x100abac90` | `0x51cf0d` |
| 77 | `omit_key_once` | 游戏忽略该键的下一次按下。 | 相同 | `0x1042056` | `0x100ad25e1` | `0x51cec2` |
| 78 | `clear_omitted_keys` | 清空待忽略的按键列表。 | 相同 | `0x1042043` | `0x100ab9930` | `0x51cefe` |
| 90 | `get_global_cloud_amount` | 取得云量，0 到 100。 | 相同 | `0x1042004` | `0x100abc1e4` | `0x51cf6b` |
| 91 | `set_global_cloud_amount` | 设定云量，0 到 100。 | 相同 | `0x1041fc4` | `0x100ac4a1e` | `0x51cf87` |
| 92 | `get_global_haze_amount` | 取得雾霭的浓度，0 到 100。 | 相同 | `0x1041f85` | `0x100acc8d4` | `0x51cfe9` |
| 93 | `set_global_haze_amount` | 设定雾霭的浓度，0 到 100。 | 相同 | `0x1041f45` | `0x100acf846` | `0x51d01e` |
| 101 | `hero_can_join` | 条件：部队还能容纳一名英雄。不指定时为玩家的部队。 | 相同 | `0x1041e91` | `0x100ad0d54` | `0x51d080` |
| 102 | `hero_can_join_as_prisoner` | 条件：部队还能容纳一名英雄俘虏。不指定时为玩家的部队。 | 相同 | `0x1041de8` | `0x100acebd1` | `0x51d0ed` |
| 103 | `party_can_join` | 条件：当前对话或遭遇中的部队能整支加入玩家的部队。 | 相同 | `0x1041db0` | `0x100acdd5e` | `0x51d15a` |
| 104 | `party_can_join_as_prisoner` | 条件：当前对话或遭遇中的部队能整支成为玩家的俘虏。 | 相同 | `0x1041d72` | `0x100acd46b` | `0x51d18e` |
| 105 | `troops_can_join` | 条件：玩家的部队还能容纳指定数量的士兵。 | 相同 | `0x1041cd0` | `0x100acde81` | `0x51d19f` |
| 106 | `troops_can_join_as_prisoner` | 条件：玩家的部队还能容纳指定数量的俘虏。 | 相同 | `0x1041c38` | `0x100ad17f5` | `0x51d21e` |
| 107 | `party_can_join_party` | 条件：第一支部队能整支并入第二支部队。 | 相同 | `0x1041be0` | `0x100ad3cb1` | `0x51d281` |
| 108 | `party_end_battle` | 结束该部队在大地图上参与的战斗。 | 相同 | `0x1041b4d` | `0x100ad52fd` | `0x51d2e3` |
| 110 | `main_party_has_troop` | 条件：玩家的部队里有指定的兵种。 | 相同 | `0x1041ac0` | `0x100abb119` | `0x51d355` |
| 130 | `party_is_in_town` | 条件：部队在指定的城镇内。 | 相同 | `0x1041a48` | `0x100acfbdc` | `0x51d3df` |
| 131 | `party_is_in_any_town` | 条件：部队在任意一座城镇内。 | 相同 | `0x1041a08` | `0x100ab9f94` | `0x51d452` |
| 132 | `party_is_active` | 条件：部队存在，并且在地图上处于活动状态。 | 相同 | `0x10419a5` | `0x100ad3bd1` | `0x51d48e` |
| 150 | `player_has_item` | 条件：玩家携带或穿戴着指定的物品。 | 相同 | `0x1041912` | `0x100acc129` | `0x51d4d1` |
| 151 | `troop_has_item_equipped` | 条件：兵种装备着指定的物品。 | 相同 | `0x10418b0` | `0x100aca69d` | `0x51d52d` |
| 152 | `troop_is_mounted` | 条件：兵种带有骑乘标志。 | 相同 | `0x1041870` | `0x100ad24b8` | `0x51d5d2` |
| 153 | `troop_is_guarantee_ranged` | 条件：兵种带有必定配备远程武器的标志。 | 相同 | `0x1041828` | `0x100ab9943` | `0x51d614` |
| 154 | `troop_is_guarantee_horse` | 条件：兵种带有必定配备马匹的标志。 | 相同 | `0x10417e0` | `0x100ad0bee` | `0x51d664` |
| 200 | `check_quest_active` | 条件：任务已经开始，尚未结束。 | 相同 | `0x10417a0` | `0x100ac2372` | `0x51d6b4` |
| 201 | `check_quest_finished` | 条件：任务已经完成。 | 相同 | `0x1041760` | `0x100ac9ea0` | `0x51d6ec` |
| 202 | `check_quest_succeeded` | 条件：任务标记为成功。 | 相同 | `0x1041720` | `0x100ad4cf0` | `0x51d725` |
| 203 | `check_quest_failed` | 条件：任务标记为失败。 | 相同 | `0x10416d8` | `0x100ac8ab1` | `0x51d75d` |
| 204 | `check_quest_concluded` | 条件：任务已经以任何一种方式结束。 | 相同 | `0x1041695` | `0x100ac17f0` | `0x51d796` |
| 250 | `is_trial_version` | 条件：游戏以试用版运行。 | **不同** | `0x1041685` | `0x100add852` | `0x51d7ce` |
| 255 | `is_edit_mode_enabled` | 条件：编辑模式已开启。 | 相同 | `0x1041675` | `0x100abc0d9` | `0x51d7df` |
| 260 | `options_get_damage_to_player` | 读取选项“玩家受到的伤害”：0、1、2。 | 相同 | `0x1041650` | `0x100abb610` | `0x51d7f0` |
| 261 | `options_set_damage_to_player` | 设定选项“玩家受到的伤害”。 | 相同 | `0x104162d` | `0x100accc66` | `0x51d813` |
| 262 | `options_get_damage_to_friends` | 读取选项“友军受到的伤害”：0、1、2。 | 相同 | `0x1041608` | `0x100abc572` | `0x51d847` |
| 263 | `options_set_damage_to_friends` | 设定选项“友军受到的伤害”。 | 相同 | `0x10415e5` | `0x100ac195b` | `0x51d851` |
| 264 | `options_get_combat_ai` | 读取选项“战斗 AI”：0 好，1 中，2 差。 | 相同 | `0x10415c0` | `0x100ad537e` | `0x51d885` |
| 265 | `options_set_combat_ai` | 设定选项“战斗 AI”。 | 相同 | `0x104159d` | `0x100ab9901` | `0x51d88f` |
| 266 | `options_get_campaign_ai` | 读取选项“战役 AI”：0 好，1 中，2 差。 | 相同 | `0x1041578` | `0x100ab8723` | `0x51d8c3` |
| 267 | `options_set_campaign_ai` | 设定选项“战役 AI”。 | 相同 | `0x1041555` | `0x100ad4c5e` | `0x51d8cd` |
| 268 | `options_get_combat_speed` | 读取选项“战斗速度”，0 至 4。 | 相同 | `0x1041530` | `0x100ad4500` | `0x51d901` |
| 269 | `options_set_combat_speed` | 设定选项“战斗速度”。 | 相同 | `0x104150c` | `0x100abc3a9` | `0x51d90b` |
| 270 | `options_get_battle_size` | 读取战场大小滑块，0 至 1000。 | 相同 | `0x10414d8` | `0x100abd626` | `0x51d93f` |
| 271 | `options_set_battle_size` | 设定战场大小滑块，0 至 1000。 | 相同 | `0x10414a3` | `0x100ad5245` | `0x51d955` |
| 350 | `profile_get_banner_id` | 读取当前联机档案的旗帜。 | 相同 | `0x1031f13` | `0x100aba498` | `0x51d996` |
| 351 | `profile_set_banner_id` | 设定当前联机档案的旗帜。 | 相同 | `0x1031eb9` | `0x100ad5275` | `0x51d9cb` |
| 370 | `get_achievement_stat` | 读取成就的一个计数。在 macOS 上恒为 -1。 | **不同** | `0x103228d` | `0x100adca21` | `0x51da00` |
| 371 | `set_achievement_stat` | 设定成就的一个计数。在 macOS 上无效。 | **不同** | `0x1031e98` | `0x100adcd5d` | `0x51da15` |
| 372 | `unlock_achievement` | 解锁成就，编号 0 至 80。在 macOS 上无效。 | **不同** | `0x10322fe` | `0x100adcd5d` | `0x51da2b` |
| 380 | `send_message_to_url` | 在后台访问一个网址，结果交给 `script_game_receive_url_response`。 | **不同** | `0x1032122` | `0x100ac4c22` | `0x51da64` |
| 388 | `multiplayer_send_message_to_server` | 向服务器发送一条消息。在服务器本机上直接运行 `script_game_receive_network_message`。 | 相同 | `0x10322c3` | `0x100abaed8` | `0x51db24` |
| 389 | `multiplayer_send_int_to_server` | 同上，附带一个数。 | 相同 | `0x1031d78` | `0x100ad0a5b` | `0x51dba6` |
| 390 | `multiplayer_send_2_int_to_server` | 同上，附带两个数。 | 相同 | `0x1032248` | `0x100ad33fc` | `0x51dc3a` |
| 391 | `multiplayer_send_3_int_to_server` | 同上，附带三个数。 | 相同 | `0x10320d8` | `0x100acd074` | `0x51dcd4` |
| 392 | `multiplayer_send_4_int_to_server` | 同上，附带四个数。 | 相同 | `0x10321f8` | `0x100aba640` | `0x51dd99` |
| 393 | `multiplayer_send_string_to_server` | 同上，附带一个字符串。 | 相同 | `0x1031db8` | `0x100ac84fb` | `0x51de74` |
| 394 | `multiplayer_send_message_to_player` | 服务器：向一名玩家发送一条消息。 | 相同 | `0x1032038` | `0x100acdc52` | `0x51df87` |
| 395 | `multiplayer_send_int_to_player` | 同上，附带一个数。 | 相同 | `0x1031f80` | `0x100ac9046` | `0x51e037` |
| 396 | `multiplayer_send_2_int_to_player` | 同上，附带两个数。 | 相同 | `0x1031cb0` | `0x100abafb6` | `0x51e0e7` |
| 397 | `multiplayer_send_3_int_to_player` | 同上，附带三个数。 | 相同 | `0x1031bd0` | `0x100ad37cd` | `0x51e1ae` |
| 398 | `multiplayer_send_4_int_to_player` | 同上，附带四个数。 | 相同 | `0x1031998` | `0x100aba7d8` | `0x51e28b` |
| 399 | `multiplayer_send_string_to_player` | 同上，附带一个字符串。 | 相同 | `0x103186a` | `0x100ac187c` | `0x51e361` |
| 400 | `get_max_players` | 写入 250，即玩家表的大小。 | 相同 | `0x1031848` | `0x100acdac2` | `0x51e4b4` |
| 401 | `player_is_active` | 条件：该玩家已连接并就绪。 | 相同 | `0x1031808` | `0x100ad199a` | `0x51e4d9` |
| 402 | `player_get_team_no` | 读取玩家的队伍。 | 相同 | `0x1031b78` | `0x100ad1a7e` | `0x51e52f` |
| 403 | `player_set_team_no` | 把玩家分到某队，0 至 3。 | 相同 | `0x1031a90` | `0x100ad08a4` | `0x51e559` |
| 404 | `player_get_troop_id` | 读取玩家的兵种。 | 相同 | `0x1031b20` | `0x100acbdfb` | `0x51e66d` |
| 405 | `player_set_troop_id` | 设定玩家的兵种，-1 表示无。 | 相同 | `0x1031758` | `0x100ac52e4` | `0x51e697` |
| 406 | `player_get_agent_id` | 读取玩家控制的单位，没有时为 -1。 | 相同 | `0x10316b0` | `0x100ac0790` | `0x51e5f4` |
| 407 | `player_get_gold` | 读取玩家的金钱。 | 相同 | `0x1031658` | `0x100abead0` | `0x51e731` |
| 408 | `player_set_gold` | 设定玩家的金钱并通知客户端。可选参数：上限。 | 相同 | `0x1031570` | `0x100abf329` | `0x51e75b` |
| 409 | `player_spawn_new_agent` | 要求在入口点（0 至 127）为玩家生成单位。 | 相同 | `0x1031520` | `0x100ac4396` | `0x51e85a` |
| 410 | `player_add_spawn_item` | 向玩家出生时的装备中加入一件物品。 | 相同 | `0x1031498` | `0x100ad0e43` | `0x51e8bb` |
| 411 | `multiplayer_get_my_team` | 读取本机玩家的队伍。 | 相同 | `0x1031448` | `0x100ad5109` | `0x51e956` |
| 412 | `multiplayer_get_my_troop` | 读取本机玩家的兵种。 | 相同 | `0x10313f8` | `0x100abe3a2` | `0x51ea17` |
| 413 | `multiplayer_set_my_troop` | 设定本机玩家的兵种。 | 相同 | `0x1031388` | `0x100ad502e` | `0x51ea42` |
| 414 | `multiplayer_get_my_gold` | 读取本机玩家的金钱。 | 相同 | `0x1031260` | `0x100ad1be6` | `0x51eab2` |
| 415 | `multiplayer_get_my_player` | 读取本机玩家的编号，没有时为 -1。 | 相同 | `0x1031220` | `0x100ad0884` | `0x51eadd` |
| 416 | `multiplayer_clear_scene` | 清除场上的单位和散落物，客户端同步。 | 相同 | `0x10311c8` | `0x100ad3d16` | `0x51e981` |
| 417 | `multiplayer_is_server` | 条件：本程序是服务器。 | 相同 | `0x10311b0` | `0x100abafa5` | `0x51e9d4` |
| 418 | `multiplayer_is_dedicated_server` | 条件：本程序是专用服务器。 | 相同 | `0x10311a0` | `0x100ad4cb8` | `0x51e9f5` |
| 419 | `game_in_multiplayer_mode` | 条件：处于联机模式。 | 相同 | `0x103117c` | `0x100ad44cb` | `0x51ea06` |
| 420 | `multiplayer_make_everyone_enemy` | 使 0 至 6 队与所有人为敌，包括本队成员；7 队变为中立。 | 相同 | `0x1031140` | `0x100ab9a95` | `0x51ede8` |
| 421 | `player_control_agent` | 让玩家控制某个单位。 | 相同 | `0x10310c5` | `0x100ad0b48` | `0x51ee11` |
| 422 | `player_get_item_id` | 服务器：读取玩家为某栏位选择的物品。 | 相同 | `0x1031308` | `0x100acb309` | `0x51ee75` |
| 423 | `player_get_banner_id` | 读取玩家的旗帜。 | 相同 | `0x10312b0` | `0x100ad48da` | `0x51eee2` |
| 424 | `game_get_reduce_campaign_ai` | 读取选项“战役 AI”，与 266 相同。 | 相同 | `0x10310a0` | `0x100ab8723` | `0x51d8c3` |
| 425 | `multiplayer_find_spawn_point` | 为一支队伍寻找远离敌人的出生点。 | 相同 | `0x1030ea0` | `0x100ac9b4b` | `0x51ef0c` |
| 426 | `set_spawn_effector_scene_prop_kind` | 指定标示某队出生区域的物件种类。 | 相同 | `0x1030e50` | `0x100acdb48` | `0x520126` |
| 427 | `set_spawn_effector_scene_prop_id` | 指定影响出生点的物件，最多 20 个。 | 相同 | `0x1030e10` | `0x100aba422` | `0x520179` |
| 429 | `player_set_is_admin` | 授予或取消玩家的管理员权限。 | 相同 | `0x1030dc0` | `0x100ab9eec` | `0x51eaff` |
| 430 | `player_is_admin` | 条件：玩家是管理员。在非专用服务器上恒为真。 | 相同 | `0x1030d78` | `0x100acaf19` | `0x51eb3d` |
| 431 | `player_get_score` | 读取玩家的得分。 | 相同 | `0x1030d20` | `0x100ac8e92` | `0x51eb7a` |
| 432 | `player_set_score` | 设定玩家的得分。 | 相同 | `0x1030cd8` | `0x100ad520c` | `0x51eba5` |
| 433 | `player_get_kill_count` | 读取玩家的击杀数。 | 相同 | `0x1030c80` | `0x100ad52ca` | `0x51ebd5` |
| 434 | `player_set_kill_count` | 设定玩家的击杀数。 | 相同 | `0x1030c38` | `0x100acc89b` | `0x51ec00` |
| 435 | `player_get_death_count` | 读取玩家的死亡数。 | 相同 | `0x1030be0` | `0x100ad2dd3` | `0x51ec30` |
| 436 | `player_set_death_count` | 设定玩家的死亡数。 | 相同 | `0x1030b98` | `0x100acad05` | `0x51ec5b` |
| 437 | `player_get_ping` | 读取玩家的延迟。 | 相同 | `0x1030b40` | `0x100ad51da` | `0x51ec8b` |
| 438 | `player_is_busy_with_menus` | 条件：玩家正打开菜单。 | 相同 | `0x1030b08` | `0x100ab9a63` | `0x51ecb6` |
| 439 | `player_get_is_muted` | 读取玩家是否被禁言。 | 相同 | `0x1030ab0` | `0x100ad43b0` | `0x51ece4` |
| 440 | `player_set_is_muted` | 在本机屏蔽该玩家的发言；第三个参数可使其对所有人禁言（服务器）。 | 相同 | `0x1030a40` | `0x100abc824` | `0x51ed15` |
| 441 | `player_get_unique_id` | 服务器：读取玩家的唯一编号。 | 相同 | `0x10309e0` | `0x100ac8b2b` | `0x51ed87` |
| 442 | `player_get_gender` | 读取玩家的性别。 | 相同 | `0x1030990` | `0x100ac2ee3` | `0x51edb6` |
| 450 | `team_get_bot_kill_count` | 读取该队机器人的击杀数。 | 相同 | `0x1030950` | `0x100abaaf2` | `0x5201dc` |
| 451 | `team_set_bot_kill_count` | 设定该队机器人的击杀数。 | 相同 | `0x1030920` | `0x100ad2532` | `0x520204` |
| 452 | `team_get_bot_death_count` | 读取该队机器人的死亡数。 | 相同 | `0x10308e0` | `0x100ab9b51` | `0x520230` |
| 453 | `team_set_bot_death_count` | 设定该队机器人的死亡数。 | 相同 | `0x10308a0` | `0x100abbd99` | `0x520258` |
| 454 | `team_get_kill_count` | 读取该队的击杀数。 | 相同 | `0x104d680` | `0x100abe048` | `0x520299` |
| 455 | `team_get_score` | 读取该队的得分。 | 相同 | `0x104d640` | `0x100abd09a` | `0x5202c1` |
| 456 | `team_set_score` | 设定该队的得分。 | 相同 | `0x104d480` | `0x100abb082` | `0x5202e9` |
| 457 | `team_set_faction` | 设定 0 队或 1 队在下一张地图使用的派系。 | 相同 | `0x104d430` | `0x100ab99ac` | `0x520315` |
| 458 | `team_get_faction` | 读取 0 队或 1 队的派系。 | 相同 | `0x104d568` | `0x100ad4557` | `0x520387` |
| 459 | `player_save_picked_up_items_for_next_spawn` | 服务器：玩家下次出生时保留捡到的物品。 | 相同 | `0x104d510` | `0x100ad002f` | `0x5203cc` |
| 460 | `player_get_value_of_original_items` | 服务器：读取玩家装备的价值，不计兵种自带的物品。 | 相同 | `0x104d5b0` | `0x100ac2f80` | `0x52040e` |
| 461 | `player_item_slot_is_picked_up` | 服务器条件：该栏位的物品是捡来的。 | 相同 | `0x104d0e0` | `0x100abd00d` | `0x52046d` |
| 465 | `kick_player` | 服务器：踢出玩家。管理员不能被踢出。 | 相同 | `0x104aec0` | `0x100abb6fe` | `0x5204f0` |
| 466 | `ban_player` | 服务器：封禁玩家（临时或永久）并踢出。 | 相同 | `0x104adb8` | `0x100abb9d9` | `0x52055c` |
| 467 | `save_ban_info_of_player` | 服务器：记下玩家的身份，供其离开后封禁。 | 相同 | `0x104ad10` | `0x100ac0260` | `0x52068a` |
| 468 | `ban_player_using_saved_ban_info` | 服务器：临时封禁由 467 记下的玩家。 | 相同 | `0x104ac60` | `0x100ad1668` | `0x520737` |
| 470 | `start_multiplayer_mission` | 服务器：在指定场景开始任务。 | 相同 | `0x104abca` | `0x100aba526` | `0x5207ed` |
| 473 | `server_add_message_to_log` | 在所有平台上都无效。 | 均无效 | `0x102b430` | `0x100adcd5d` | `0x53a3d1` |
| 475 | `server_get_renaming_server_allowed` | 读取服务器是否允许改名。 | 相同 | `0x104aba5` | `0x100ad35bb` | `0x52084e` |
| 476 | `server_get_changing_game_type_allowed` | 读取是否允许更换游戏类型。 | 相同 | `0x104ab80` | `0x100ad0878` | `0x520858` |
| 477 | `server_set_anti_cheat` | 开关反作弊（VAC）。在 macOS 上无效。 | **不同** | `0x104ab50` | `0x100adcd5d` | `0x520dc9` |
| 478 | `server_get_combat_speed` | 读取服务器的战斗速度。 | 相同 | `0x104cfe8` | `0x100ad2cfa` | `0x520862` |
| 479 | `server_set_combat_speed` | 设定服务器的战斗速度，0 至 4。 | 相同 | `0x104cfa0` | `0x100aba841` | `0x520879` |
| 480 | `server_get_friendly_fire` | 读取远程友军伤害是否开启。 | 相同 | `0x104cf68` | `0x100ad3ede` | `0x5208d7` |
| 481 | `server_set_friendly_fire` | 开关远程友军伤害。 | 相同 | `0x104cf38` | `0x100ad44d7` | `0x5208ee` |
| 482 | `server_get_control_block_dir` | 读取格挡方式：0 自动，1 鼠标方向。 | 相同 | `0x104cf00` | `0x100abb018` | `0x52092f` |
| 483 | `server_set_control_block_dir` | 设定格挡方式。 | 相同 | `0x104ceb8` | `0x100ad4ed2` | `0x520946` |
| 484 | `server_set_password` | 设定服务器密码。 | 相同 | `0x104ce38` | `0x100ab9ca7` | `0x5209a4` |
| 485 | `server_get_add_to_game_servers_list` | 读取服务器是否列入公开列表。 | 相同 | `0x104cdfe` | `0x100ad085f` | `0x520a25` |
| 486 | `server_set_add_to_game_servers_list` | 设定服务器是否列入公开列表。 | 相同 | `0x104d4e8` | `0x100ad11ab` | `0x520a3c` |
| 487 | `server_get_ghost_mode` | 读取观战模式，0 至 3。 | 相同 | `0x104d4b0` | `0x100abaf8c` | `0x520a69` |
| 488 | `server_set_ghost_mode` | 设定观战模式，0 至 3。 | 相同 | `0x104d328` | `0x100abb409` | `0x520a80` |
| 489 | `server_set_name` | 在允许改名时设定服务器名称。 | 相同 | `0x104d288` | `0x100ad2fa4` | `0x520ade` |
| 490 | `server_get_max_num_players` | 读取玩家人数上限。 | 相同 | `0x1047ff0` | `0x100ad4cc4` | `0x520bb5` |
| 491 | `server_set_max_num_players` | 设定玩家人数上限，2 至 200。 | 相同 | `0x1047fb0` | `0x100ace2df` | `0x520bcc` |
| 492 | `server_set_welcome_message` | 设定欢迎信息。 | 相同 | `0x1047f00` | `0x100ad5141` | `0x520c17` |
| 493 | `server_get_melee_friendly_fire` | 读取近战友军伤害是否开启。 | 相同 | `0x1047ec4` | `0x100ad5015` | `0x520caa` |
| 494 | `server_set_melee_friendly_fire` | 开关近战友军伤害。 | 相同 | `0x104a370` | `0x100ace8dd` | `0x520cc1` |
| 495 | `server_get_friendly_fire_damage_self_ratio` | 读取友军伤害返还给攻击者的百分比。 | 相同 | `0x104a338` | `0x100ab9993` | `0x520d02` |
| 496 | `server_set_friendly_fire_damage_self_ratio` | 设定该百分比，0 至 100。 | 相同 | `0x104a308` | `0x100aba46f` | `0x520d19` |
| 497 | `server_get_friendly_fire_damage_friend_ratio` | 读取受害友军承受的百分比。 | 相同 | `0x104a2d0` | `0x100ad51c1` | `0x520d5a` |
| 498 | `server_set_friendly_fire_damage_friend_ratio` | 设定该百分比，0 至 100。 | 相同 | `0x104a2a0` | `0x100ad06e9` | `0x520d71` |
| 499 | `server_get_anti_cheat` | 读取反作弊设置。 | 相同 | `0x104a268` | `0x100aba5b1` | `0x520db2` |
| 500 | `troop_set_slot` | 把一个值写入兵种的指定编号的存储槽。 | 相同 | `0x104a1d8` | `0x100ac292c` | `0x520e0a` |
| 501 | `party_set_slot` | 把一个值写入部队的指定编号的存储槽。 | 相同 | `0x104a148` | `0x100ad0777` | `0x520e83` |
| 502 | `faction_set_slot` | 把一个值写入阵营的指定编号的存储槽。 | 相同 | `0x104a0b8` | `0x100ad2af2` | `0x520efd` |
| 503 | `scene_set_slot` | 把一个值写入场景的指定编号的存储槽。 | 相同 | `0x104a028` | `0x100ad367c` | `0x520f76` |
| 504 | `party_template_set_slot` | 把一个值写入部队模板的指定编号的存储槽。 | 相同 | `0x1049fa0` | `0x100ad36c9` | `0x520fee` |
| 505 | `agent_set_slot` | 把一个值写入单位的指定编号的存储槽。 | 相同 | `0x1049ef0` | `0x100ad355b` | `0x521061` |
| 506 | `quest_set_slot` | 把一个值写入任务的指定编号的存储槽。 | 相同 | `0x1049e60` | `0x100ad38f8` | `0x5210d8` |
| 507 | `item_set_slot` | 把一个值写入物品种类的指定编号的存储槽。 | 相同 | `0x1049dd8` | `0x100ad4724` | `0x521150` |
| 508 | `player_set_slot` | 写入玩家的槽位。 | 相同 | `0x1049d50` | `0x100ab99f9` | `0x5211c3` |
| 509 | `team_set_slot` | 写入队伍（0 至 7）的槽位。 | 相同 | `0x1049cd0` | `0x100abc5eb` | `0x52122f` |
| 510 | `scene_prop_set_slot` | 写入场景物件实例的槽位。 | 相同 | `0x104a764` | `0x100ad13f6` | `0x5212ab` |
| 520 | `troop_get_slot` | 读取兵种的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a6e0` | `0x100abbe02` | `0x521325` |
| 521 | `party_get_slot` | 读取部队的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a656` | `0x100ab9aec` | `0x52138f` |
| 522 | `faction_get_slot` | 读取阵营的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a5d2` | `0x100ab9c49` | `0x5213f0` |
| 523 | `scene_get_slot` | 读取场景的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a54e` | `0x100abda16` | `0x52145b` |
| 524 | `party_template_get_slot` | 读取部队模板的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a4d1` | `0x100ad4b3f` | `0x5214c6` |
| 525 | `agent_get_slot` | 读取单位的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a424` | `0x100ad370f` | `0x521533` |
| 526 | `quest_get_slot` | 读取任务的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a3a0` | `0x100ab9beb` | `0x5215a5` |
| 527 | `item_get_slot` | 读取物品种类的指定编号的存储槽。从未写过的槽为 0。 | 相同 | `0x104a9bd` | `0x100ad1732` | `0x521619` |
| 528 | `player_get_slot` | 读取玩家的槽位。 | 相同 | `0x104a930` | `0x100ad2a9b` | `0x521686` |
| 529 | `team_get_slot` | 读取队伍的槽位。 | 相同 | `0x104a8c0` | `0x100abc345` | `0x5216ed` |
| 530 | `scene_prop_get_slot` | 读取场景物件实例的槽位。 | 相同 | `0x104a810` | `0x100abc2d1` | `0x52176d` |
| 540 | `troop_slot_eq` | 条件：兵种的存储槽等于指定的值。 | 相同 | `0x104aa98` | `0x100ad2e5c` | `0x5217e2` |
| 541 | `party_slot_eq` | 条件：部队的存储槽等于指定的值。 | 相同 | `0x104aa3a` | `0x100ad3e70` | `0x521873` |
| 542 | `faction_slot_eq` | 条件：阵营的存储槽等于指定的值。 | 相同 | `0x104aaf0` | `0x100ac6105` | `0x5218e8` |
| 543 | `scene_slot_eq` | 条件：场景的存储槽等于指定的值。 | 相同 | `0x1040bb8` | `0x100ad27c5` | `0x52195b` |
| 544 | `party_template_slot_eq` | 条件：部队模板的存储槽等于指定的值。 | 相同 | `0x104b858` | `0x100ace906` | `0x5219cf` |
| 545 | `agent_slot_eq` | 条件：单位的存储槽等于指定的值。 | 相同 | `0x104b7d0` | `0x100abb681` | `0x521a3d` |
| 546 | `quest_slot_eq` | 条件：任务的存储槽等于指定的值。 | 相同 | `0x104b770` | `0x100ac9376` | `0x521aaf` |
| 547 | `item_slot_eq` | 条件：物品种类的存储槽等于指定的值。 | 相同 | `0x104b718` | `0x100aca838` | `0x521b23` |
| 548 | `player_slot_eq` | 条件：玩家的槽位等于某值。 | 相同 | `0x104b6b8` | `0x100abeb02` | `0x521b91` |
| 549 | `team_slot_eq` | 条件：队伍的槽位等于某值。 | 相同 | `0x104b660` | `0x100ad4f6f` | `0x521bf8` |
| 550 | `scene_prop_slot_eq` | 条件：物件实例的槽位等于某值。 | 相同 | `0x104b5d0` | `0x100ac2c03` | `0x521c6f` |
| 560 | `troop_slot_ge` | 条件：兵种的存储槽大于或等于指定的值。 | 相同 | `0x104b570` | `0x100ad339e` | `0x521ce4` |
| 561 | `party_slot_ge` | 条件：部队的存储槽大于或等于指定的值。 | 相同 | `0x104b9c0` | `0x100ab9fd3` | `0x521d7b` |
| 562 | `faction_slot_ge` | 条件：阵营的存储槽大于或等于指定的值。 | 相同 | `0x104b960` | `0x100abc186` | `0x521df0` |
| 563 | `scene_slot_ge` | 条件：场景的存储槽大于或等于指定的值。 | 相同 | `0x104b900` | `0x100ac2e85` | `0x521e63` |
| 564 | `party_template_slot_ge` | 条件：部队模板的存储槽大于或等于指定的值。 | 相同 | `0x104b8b0` | `0x100ad0451` | `0x521ed7` |
| 565 | `agent_slot_ge` | 条件：单位的存储槽大于或等于指定的值。 | 相同 | `0x104bad0` | `0x100ad4a71` | `0x521f45` |
| 566 | `quest_slot_ge` | 条件：任务的存储槽大于或等于指定的值。 | 相同 | `0x104ba20` | `0x100abbb6b` | `0x521fb7` |
| 567 | `item_slot_ge` | 条件：物品种类的存储槽大于或等于指定的值。 | 相同 | `0x104ba80` | `0x100ad1a27` | `0x52202b` |
| 568 | `player_slot_ge` | 条件：玩家的槽位大于等于某值。 | 相同 | `0x1042da8` | `0x100abdac0` | `0x522099` |
| 569 | `team_slot_ge` | 条件：队伍的槽位大于等于某值。 | 相同 | `0x1042d50` | `0x100aba87f` | `0x522100` |
| 570 | `scene_prop_slot_ge` | 条件：物件实例的槽位大于等于某值。 | 相同 | `0x1042cb0` | `0x100abae64` | `0x522177` |
| 599 | `play_sound_at_position` | 在指定位置播放声音。 | 相同 | `0x1042bf0` | `0x100ac3eca` | `0x5221ec` |
| 600 | `play_sound` | 播放声音，各处音量相同。 | 相同 | `0x1042b40` | `0x100aba0fb` | `0x52229e` |
| 601 | `play_track` | 播放一首音乐。选项决定当前音乐怎样让位。 | 相同 | `0x1042b00` | `0x100ad4fda` | `0x522394` |
| 602 | `play_cue_track` | 立即播放一首音乐，中断当前的音乐。 | 相同 | `0x1042ad9` | `0x100abcf77` | `0x5223eb` |
| 603 | `music_set_situation` | 设定游戏挑选音乐所依据的情境，例如行军或战斗。 | 相同 | `0x1042ac4` | `0x100ab9a3f` | `0x52240f` |
| 604 | `music_set_culture` | 设定游戏挑选音乐所依据的文化。 | 相同 | `0x1042ab2` | `0x100ababef` | `0x52241f` |
| 609 | `stop_all_sounds` | 停止正在播放的所有声音。 | 相同 | `0x1042a94` | `0x100ad2e44` | `0x52242f` |
| 615 | `store_last_sound_channel` | 读取最近一次播放声音所用的声道。 | 相同 | `0x1042a68` | `0x100ad4cdd` | `0x522459` |
| 616 | `stop_sound_channel` | 停止某个声道的声音。 | 相同 | `0x1042a40` | `0x100ad04d1` | `0x522469` |
| 700 | `copy_position` | 把一个位置寄存器复制到另一个。 | 相同 | `0x10429e0` | `0x100ad4e0a` | `0x52248e` |
| 701 | `init_position` | 把位置重置为原点，没有旋转，缩放为 1。 | 相同 | `0x1042940` | `0x100ad4825` | `0x5224e2` |
| 702 | `get_trigger_object_position` | 取得正在执行当前触发器的物体的位置。 | 相同 | `0x10428f0` | `0x100ac88cf` | `0x522522` |
| 705 | `get_angle_between_positions` | 读取一个位置相对另一位置朝向的夹角，单位为度。 | 相同 | `0x1042820` | `0x100ad35c7` | `0x522545` |
| 707 | `position_has_line_of_sight_to_position` | 条件：两个位置之间没有场景遮挡。 | 相同 | `0x104278e` | `0x100ad4020` | `0x5225c8` |
| 710 | `get_distance_between_positions` | 取得两个位置之间的距离，已乘定点倍率。 | 相同 | `0x104d1f7` | `0x100ad18b4` | `0x52264c` |
| 711 | `get_distance_between_positions_in_meters` | 读取距离，单位为米，取整。 | 相同 | `0x104d1c2` | `0x100abf654` | `0x5226ba` |
| 712 | `get_sq_distance_between_positions` | 读取距离的平方：平方米 × 100。 | 相同 | `0x104d18d` | `0x100ad4786` | `0x522723` |
| 713 | `get_sq_distance_between_positions_in_meters` | 取得两个位置之间距离的平方，单位为平方米。 | 相同 | `0x104d158` | `0x100abde90` | `0x522792` |
| 714 | `position_is_behind_position` | 条件：第一个位置在第二个位置背后。在 1.011 中为 713 号。 | 相同 | `0x104c3b5` | `0x100ad10a4` | `0x522856` |
| 715 | `get_sq_distance_between_position_heights` | 取得两个位置高度差的平方。 | 相同 | `0x104c380` | `0x100ab9f2e` | `0x5227fa` |
| 716 | `position_transform_position_to_parent` | 把相对于参照物的位置换算为世界坐标。 | 相同 | `0x104c2e0` | `0x100ac0b41` | `0x5228d7` |
| 717 | `position_transform_position_to_local` | 世界位置换算为局部位置。在 1.011 中为 716 号。 | 相同 | `0x104c240` | `0x100ad3945` | `0x52294d` |
| 718 | `position_copy_rotation` | 只复制位置中的旋转部分。 | 相同 | `0x104d3d0` | `0x100abeccd` | `0x5229c3` |
| 719 | `position_copy_origin` | 只复制位置中的坐标部分。 | 相同 | `0x104d370` | `0x100ab9b83` | `0x522a17` |
| 720 | `position_move_x` | 让位置沿自身的 x 轴移动；最后一个参数为 1 时沿世界坐标轴移动。单位为厘米。 | 相同 | `0x104d080` | `0x100ad3dad` | `0x522a56` |
| 721 | `position_move_y` | 让位置沿自身的 y 轴移动；最后一个参数为 1 时沿世界坐标轴移动。单位为厘米。 | 相同 | `0x104d020` | `0x100ad4c00` | `0x522ad1` |
| 722 | `position_move_z` | 让位置沿自身的 z 轴移动；最后一个参数为 1 时沿世界坐标轴移动。单位为厘米。 | 相同 | `0x1049b48` | `0x100abc526` | `0x522b4c` |
| 723 | `position_rotate_x` | 让位置绕自身的 x 轴旋转，角度为整数度。 | 相同 | `0x1049af0` | `0x100ad458d` | `0x522bc7` |
| 724 | `position_rotate_y` | 让位置绕自身的 y 轴旋转，角度为整数度。 | 相同 | `0x104d22c` | `0x100ad3ef7` | `0x522c06` |
| 725 | `position_rotate_z` | 让位置绕自身的 z 轴旋转，角度为整数度；最后一个参数为 1 时绕世界坐标轴旋转。 | 相同 | `0x1049a51` | `0x100abbc5c` | `0x522cab` |
| 726 | `position_get_x` | 取得 x 坐标，已乘定点倍率。 | 相同 | `0x104be90` | `0x100aba041` | `0x522d56` |
| 727 | `position_get_y` | 取得 y 坐标，已乘定点倍率。 | 相同 | `0x104be08` | `0x100abd28d` | `0x522d94` |
| 728 | `position_get_z` | 取得 z 坐标，已乘定点倍率。 | 相同 | `0x104bd80` | `0x100aba4e8` | `0x522dd2` |
| 729 | `position_set_x` | 以定点数设定 x 坐标。 | 相同 | `0x104bd30` | `0x100ac1708` | `0x522e10` |
| 730 | `position_set_y` | 以定点数设定 y 坐标。 | 相同 | `0x104bce0` | `0x100abee5d` | `0x522e4f` |
| 731 | `position_set_z` | 以定点数设定 z 坐标。 | 相同 | `0x104bc90` | `0x100ad4a26` | `0x522e8e` |
| 734 | `position_rotate_z_floating` | 绕 z 轴旋转，角度为定点数。 | 相同 | `0x104bbe0` | `0x100abb61c` | `0x522ecd` |
| 735 | `position_get_scale_x` | 取得 x 方向的缩放，已乘定点倍率。 | 相同 | `0x104bb58` | `0x100abb509` | `0x522f14` |
| 736 | `position_get_scale_y` | 取得 y 方向的缩放，已乘定点倍率。 | 相同 | `0x104c080` | `0x100ad4c7a` | `0x522f3b` |
| 737 | `position_get_scale_z` | 取得 z 方向的缩放，已乘定点倍率。 | 相同 | `0x104bff8` | `0x100ac9d24` | `0x522f62` |
| 738 | `position_rotate_x_floating` | 绕 x 轴旋转，角度为定点数。 | 相同 | `0x104bf90` | `0x100ad4d2d` | `0x522c45` |
| 739 | `position_rotate_y_floating` | 绕 y 轴旋转，角度为定点数。 | 相同 | `0x104bf18` | `0x100abdf22` | `0x522c6e` |
| 740 | `position_get_rotation_around_z` | 取得位置的朝向，即绕 z 轴的角度，单位为度。 | 相同 | `0x104c1a0` | `0x100acd1d3` | `0x522f89` |
| 741 | `position_normalize_origin` | 取得位置到原点的距离，并把坐标缩放为长度 1。 | 相同 | `0x104c108` | `0x100ad4697` | `0x522fe2` |
| 742 | `position_get_rotation_around_x` | 读取绕 x 轴的旋转角，单位为度。 | 相同 | `0x102fe50` | `0x100abbff6` | `0x52302d` |
| 743 | `position_get_rotation_around_y` | 读取绕 y 轴的旋转角，单位为度。 | 相同 | `0x102fd60` | `0x100acfe16` | `0x5230f1` |
| 744 | `position_set_scale_x` | 写入 x 方向的缩放（旋转矩阵的第一个元素）。 | 相同 | `0x1048d30` | `0x100abb8b3` | `0x5231bf` |
| 745 | `position_set_scale_y` | 写入 y 方向的缩放。 | 相同 | `0x1048ce0` | `0x100ad4bb5` | `0x5231fe` |
| 746 | `position_set_scale_z` | 写入 z 方向的缩放。 | 相同 | `0x1048c90` | `0x100ad450c` | `0x52323d` |
| 750 | `position_get_screen_projection` | 任务中：读取某位置在屏幕上的坐标。 | 相同 | `0x1048ba7` | `0x100aba98e` | `0x52327c` |
| 751 | `mouse_get_world_projection` | 任务中或大地图上：读取镜头位置，以及鼠标指向的远处一点。 | 相同 | `0x1048a30` | `0x100acfc46` | `0x52331b` |
| 791 | `position_set_z_to_ground_level` | 把位置的高度设为当前场景的地面高度。 | 相同 | `0x1048978` | `0x100acb0cc` | `0x5233da` |
| 792 | `position_get_distance_to_terrain` | 读取高出地形的高度，定点数。 | 相同 | `0x1048d80` | `0x100ad3fc8` | `0x52348a` |
| 793 | `position_get_distance_to_ground_level` | 读取高出地面（含物件）的高度，定点数。 | 相同 | `0x10488a0` | `0x100acf787` | `0x5234d1` |
| 900 | `start_presentation` | 打开一个由模组定义的展示界面。 | 相同 | `0x1048e70` | `0x100ad4b10` | `0x523502` |
| 901 | `start_background_presentation` | 在当前界面之下打开一个展示界面。 | 相同 | `0x1048e30` | `0x100ad2a60` | `0x523547` |
| 902 | `presentation_set_duration` | 设定当前展示界面保持打开的时间，单位为百分之一秒。 | 相同 | `0x1048b78` | `0x100abbbc9` | `0x52357d` |
| 903 | `is_presentation_active` | 条件：该界面正在显示。 | 相同 | `0x1048b10` | `0x100abe1a1` | `0x52359c` |
| 910 | `create_text_overlay` | 创建一段文字，并取得界面元素的编号。 | 相同 | `0x104878b` | `0x100abaa41` | `0x52363b` |
| 911 | `create_mesh_overlay` | 用网格创建一幅图，并取得界面元素的编号。 | 相同 | `0x1048738` | `0x100acf5a9` | `0x5236ed` |
| 912 | `create_button_overlay` | 创建一个文字按钮，并取得界面元素的编号。 | 相同 | `0x1048658` | `0x100ab9d40` | `0x523724` |
| 913 | `create_image_button_overlay` | 用两个网格创建按钮，分别用于平时和按下，并取得界面元素的编号。 | 相同 | `0x10485e8` | `0x100abb862` | `0x5237d6` |
| 914 | `create_slider_overlay` | 创建一个带最小值和最大值的滑块，并取得界面元素的编号。 | 相同 | `0x10485a4` | `0x100abd54a` | `0x52382b` |
| 915 | `create_progress_overlay` | 创建一个带最小值和最大值的进度条，并取得界面元素的编号。 | 相同 | `0x1048560` | `0x100abea03` | `0x523849` |
| 916 | `create_combo_button_overlay` | 创建一个下拉选单，并取得界面元素的编号。 | 相同 | `0x1048528` | `0x100ac03dc` | `0x523867` |
| 917 | `create_text_box_overlay` | 创建一个输入文字的框，并取得界面元素的编号。 | 相同 | `0x10484f0` | `0x100ac5465` | `0x523897` |
| 918 | `create_check_box_overlay` | 用两个网格创建复选框，分别表示未选和选中，并取得界面元素的编号。 | 相同 | `0x1048468` | `0x100ad0c27` | `0x5238af` |
| 919 | `create_simple_text_box_overlay` | 创建简易文本框。 | 相同 | `0x1048430` | `0x100aba302` | `0x523904` |
| 920 | `overlay_set_text` | 更换界面元素的文字。 | 相同 | `0x1048360` | `0x100acbcf0` | `0x52391c` |
| 921 | `overlay_set_color` | 设定界面元素的颜色。 | 相同 | `0x1048320` | `0x100ac0a62` | `0x5239c8` |
| 922 | `overlay_set_alpha` | 设定界面元素的不透明度。 | 相同 | `0x10482e0` | `0x100ac96d4` | `0x5239f7` |
| 923 | `overlay_set_hilight_color` | 设定指针停在界面元素上时的颜色。 | 相同 | `0x10482a0` | `0x100ab9e11` | `0x523a26` |
| 924 | `overlay_set_hilight_alpha` | 设定指针停在界面元素上时的不透明度。 | 相同 | `0x1048260` | `0x100ad43e2` | `0x523a55` |
| 925 | `overlay_set_size` | 以位置寄存器中的 x 和 y 设定界面元素的大小。 | 相同 | `0x1048200` | `0x100abccbd` | `0x523a84` |
| 926 | `overlay_set_position` | 把界面元素放在位置寄存器的 x 和 y 处。 | 相同 | `0x10481a0` | `0x100abb319` | `0x523ad4` |
| 927 | `overlay_set_val` | 设定滑块、选单、复选框等界面元素的值。 | 相同 | `0x1048158` | `0x100acd4d2` | `0x523b24` |
| 928 | `overlay_set_boundaries` | 设定滑块等界面元素的最小值和最大值。 | 相同 | `0x1048110` | `0x100ad14a9` | `0x523b53` |
| 929 | `overlay_set_area_size` | 设定滚动容器可见区域的大小。 | 相同 | `0x1048028` | `0x100ac86a6` | `0x523b87` |
| 930 | `overlay_set_mesh_rotation` | 按位置寄存器中的角度旋转界面元素的网格。 | 相同 | `0x10493f0` | `0x100aba17d` | `0x523bbf` |
| 931 | `overlay_add_item` | 向下拉选单或列表框添加一项。 | 相同 | `0x1049320` | `0x100abe61b` | `0x523bf6` |
| 932 | `overlay_animate_to_color` | 在指定的毫秒数内逐渐改变界面元素的颜色。 | 相同 | `0x1049270` | `0x100ac6cdb` | `0x523c9b` |
| 933 | `overlay_animate_to_alpha` | 在指定的毫秒数内逐渐改变界面元素的不透明度。 | 相同 | `0x10491c0` | `0x100acac34` | `0x523ce0` |
| 934 | `overlay_animate_to_highlight_color` | 在指定的毫秒数内逐渐改变界面元素的高亮颜色。 | 相同 | `0x1049110` | `0x100acbc9b` | `0x523d25` |
| 935 | `overlay_animate_to_highlight_alpha` | 在指定的毫秒数内逐渐改变界面元素的高亮不透明度。 | 相同 | `0x1049060` | `0x100acd922` | `0x523d6a` |
| 936 | `overlay_animate_to_size` | 在指定的毫秒数内逐渐改变界面元素的大小。 | 相同 | `0x1048f90` | `0x100ad1e7b` | `0x523daf` |
| 937 | `overlay_animate_to_position` | 在指定的毫秒数内逐渐移动界面元素。 | 相同 | `0x1048ec0` | `0x100aba07f` | `0x523e15` |
| 938 | `create_image_button_overlay_with_tableau_material` | 创建一个图片按钮，图案由动态贴图绘制，并取得界面元素的编号。 | 相同 | `0x1049670` | `0x100ac2840` | `0x523e7b` |
| 939 | `create_mesh_overlay_with_tableau_material` | 创建一幅由动态贴图绘制的图，并取得界面元素的编号。 | 相同 | `0x10495f0` | `0x100abacd4` | `0x523ee0` |
| 940 | `create_game_button_overlay` | 创建一个与游戏菜单同样式的按钮，并取得界面元素的编号。 | 相同 | `0x1049518` | `0x100abab24` | `0x523f45` |
| 941 | `create_in_game_button_overlay` | 创建战场界面样式的按钮。 | 相同 | `0x1049440` | `0x100ac4900` | `0x523ff2` |
| 942 | `create_number_box_overlay` | 创建带上下限的数字框。 | 相同 | `0x1049728` | `0x100abc465` | `0x52409f` |
| 943 | `create_listbox_overlay` | 创建列表框。 | 相同 | `0x10496f0` | `0x100ac72a1` | `0x52467e` |
| 944 | `create_mesh_overlay_with_item_id` | 显示某件物品的模型。 | 相同 | `0x1041450` | `0x100abd2cb` | `0x5240bd` |
| 945 | `set_container_overlay` | 之后创建的控件放入此容器；-1 恢复。 | 相同 | `0x1041428` | `0x100ad04a8` | `0x5240f4` |
| 946 | `overlay_get_position` | 读取控件的位置。1.011 的头文件已声明，但程序没有实现。 | 相同 | `0x1041360` | `0x100ad1789` | `0x524131` |
| 947 | `overlay_set_display` | 显示或隐藏控件。 | 相同 | `0x1041300` | `0x100ac8978` | `0x52417c` |
| 948 | `create_combo_label_overlay` | 创建下拉标签。 | 相同 | `0x10413f0` | `0x100aba5ca` | `0x52387f` |
| 949 | `overlay_obtain_focus` | 使文本框获得输入焦点。 | 相同 | `0x1041170` | `0x100ac3341` | `0x5241c1` |
| 950 | `overlay_set_tooltip` | 设定控件的提示文字。 | 相同 | `0x1041238` | `0x100ad1ab0` | `0x5241f3` |
| 951 | `overlay_set_container_overlay` | 把已有控件放入容器；-1 取出。 | 相同 | `0x10411c0` | `0x100aba3e5` | `0x52429f` |
| 952 | `overlay_set_additional_render_height` | 把控件的显示层次抬高若干。 | 相同 | `0x10410b8` | `0x100abdd02` | `0x524308` |
| 956 | `overlay_set_material` | 设定控件网格的材质。 | 相同 | `0x1040fa8` | `0x100ad0504` | `0x524373` |
| 960 | `show_object_details_overlay` | 显示或隐藏地面物品的名称。 | 相同 | `0x1040f80` | `0x100abbdda` | `0x524490` |
| 970 | `show_item_details` | 在指定位置显示物品说明窗口。 | 相同 | `0x1040efa` | `0x100ad490c` | `0x5244c1` |
| 971 | `close_item_details` | 关闭说明窗口。 | 相同 | `0x1040e60` | `0x100aba165` | `0x5245bc` |
| 972 | `show_item_details_with_modifier` | 与 970 相同，附带物品前缀。 | 相同 | `0x1040dc0` | `0x100ac017d` | `0x5245cf` |
| 980 | `context_menu_add_item` | 向正在建立的右键菜单添加一项，并附带选中后交给脚本的值。 | 相同 | `0x1040cd7` | `0x100abb547` | `0x524696` |
| 985 | `auto_save` | 自动保存游戏。 | 相同 | `0x1040c84` | `0x100ac178e` | `0x524751` |
| 988 | `allow_ironman` | 允许或禁止“不可不存盘退出”模式。 | 相同 | `0x1040c6b` | `0x100abbd81` | `0x5247ad` |
| 990 | `get_average_game_difficulty` | 取得按玩家的设置算出的总体难度。 | 相同 | `0x1040c30` | `0x100acc8f7` | `0x5247be` |
| 991 | `get_level_boundary` | 读取某等级（0 至 63）所需的经验，已计入 `level_boundary_multiplier`。 | 相同 | `0x1047e18` | `0x100ad07ec` | `0x5247de` |
| 1003 | `all_enemies_defeated` | 条件：敌人已全部倒下，并且持续了指定的时间。 | 相同 | `0x1047d78` | `0x100ac7988` | `0x524830` |
| 1004 | `race_completed_by_player` | 能识别，但不做任何事。 | 均无效 | `0x102b430` | `0x100adcd5d` | `0x53a3d1` |
| 1005 | `num_active_teams_le` | 条件：仍有存活成员的队伍数不超过指定的值。 | 相同 | `0x1047c31` | `0x100abac00` | `0x524845` |
| 1006 | `main_hero_fallen` | 条件：玩家角色已经倒下。 | 相同 | `0x1047bf8` | `0x100acbe98` | `0x524873` |
| 1019 | `finish_party_battle_mode` | 结束由 `set_party_battle_mode`（1020）设定的模式。 | 相同 | `0x1047bec` | `0x100aba463` | `0x524887` |
| 1020 | `set_party_battle_mode` | 把当前任务标记为部队之间的战斗，使伤亡计入部队。 | 相同 | `0x1047be0` | `0x100ac3623` | `0x524893` |
| 1021 | `set_camera_follow_party` | 让大地图的镜头跟随指定的部队。 | 相同 | `0x1047ba7` | `0x100ad489f` | `0x52489f` |
| 1025 | `start_map_conversation` | 在大地图上开始与指定兵种对话。 | 相同 | `0x1047b70` | `0x100acc917` | `0x5248d5` |
| 1030 | `rest_for_hours` | 让指定的小时数过去，可以指定速度以及期间能否被攻击。玩家不能打断。 | 相同 | `0x1047af0` | `0x100ac554f` | `0x524911` |
| 1031 | `rest_for_hours_interactive` | 让指定的小时数过去，可以指定速度以及期间能否被攻击。玩家可以打断。 | 相同 | `0x1047a70` | `0x100acd26c` | `0x5249c7` |
| 1062 | `add_xp_to_troop` | 给兵种增加经验，不指定时为玩家。 | 相同 | `0x1047a40` | `0x100abb3d9` | `0x5249fb` |
| 1063 | `add_gold_as_xp` | 把一笔金钱折算为兵种的经验，不指定时为玩家。 | 相同 | `0x10479c7` | `0x100aba923` | `0x524a2a` |
| 1064 | `add_xp_as_reward` | 把经验作为奖励分给玩家和部队。 | 相同 | `0x10479b0` | `0x100ac7ddd` | `0x524a3b` |
| 1070 | `add_gold_to_party` | 给部队自己的金库增加金钱。 | 相同 | `0x1047950` | `0x100ac6a2a` | `0x524a4c` |
| 1080 | `set_party_creation_random_limits` | 限定之后创建部队时随机人数所占的百分比。 | 相同 | `0x10478e0` | `0x100abb0b9` | `0x524a99` |
| 1090 | `add_info_page_note_tableau_mesh` | 设定资料页的图片。 | 相同 | `0x1047888` | `0x100ac4a98` | `0x525108` |
| 1091 | `add_info_page_note_from_dialog` | 对话中：把当前语句加入资料页。页编号按兵种数量检查。 | 相同 | `0x10476f0` | `0x100acbf10` | `0x5256e8` |
| 1092 | `add_info_page_note_from_sreg` | 把字符串加入资料页，行号 0 至 15。 | 相同 | `0x10475c0` | `0x100acb573` | `0x525be6` |
| 1095 | `troop_set_note_available` | 设定兵种是否出现在笔记中。 | 相同 | `0x1047580` | `0x100ac8e51` | `0x524b17` |
| 1096 | `faction_set_note_available` | 设定派系是否出现在笔记中。 | 相同 | `0x1047538` | `0x100ac2331` | `0x524b5e` |
| 1097 | `party_set_note_available` | 设定部队是否出现在笔记中。 | 相同 | `0x10474f0` | `0x100ac2979` | `0x524ba5` |
| 1098 | `quest_set_note_available` | 设定任务是否出现在笔记中。 | 相同 | `0x10474a8` | `0x100acbecf` | `0x524beb` |
| 1100 | `spawn_around_party` | 按模板在另一支部队附近创建部队，编号存入 reg0。 | 相同 | `0x10473ea` | `0x100ad4997` | `0x524c32` |
| 1103 | `set_spawn_radius` | 设定之后创建部队时的散布半径。 | 相同 | `0x10473d0` | `0x100ad0846` | `0x524cb0` |
| 1104 | `display_debug_message` | 在所有平台上都无效。 | 均无效 | `0x102b430` | `0x100adcd5d` | `0x53a3d1` |
| 1105 | `display_log_message` | 在消息区显示一行文字，并写入记录。 | 相同 | `0x10470a0` | `0x100ad20f4` | `0x524cbf` |
| 1106 | `display_message` | 在消息区显示一行文字。 | 相同 | `0x1046fb4` | `0x100abe855` | `0x524eab` |
| 1107 | `set_show_messages` | 开启或关闭消息区。 | 相同 | `0x1046fa0` | `0x100ac1767` | `0x524f9d` |
| 1108 | `add_troop_note_tableau_mesh` | 在笔记中该兵种的页面上放置动态贴图。 | 相同 | `0x1046f48` | `0x100abb031` | `0x524fbb` |
| 1109 | `add_faction_note_tableau_mesh` | 在笔记中该阵营的页面上放置动态贴图。 | 相同 | `0x1046ef0` | `0x100ac8d99` | `0x52500e` |
| 1110 | `add_party_note_tableau_mesh` | 在笔记中该部队的页面上放置动态贴图。 | 相同 | `0x1046e9b` | `0x100ace4e7` | `0x525061` |
| 1111 | `add_quest_note_tableau_mesh` | 在笔记中该任务的页面上放置动态贴图。 | 相同 | `0x104c8c8` | `0x100ad0b9d` | `0x5250b4` |
| 1112 | `add_quest_note_from_dialog` | 把当前的对话内容写入该任务指定编号的笔记。 | 相同 | `0x104c730` | `0x100acdd80` | `0x525583` |
| 1113 | `add_quest_note_from_sreg` | 把一段字符串写入该任务指定编号的笔记。 | 相同 | `0x104c608` | `0x100accb86` | `0x525aff` |
| 1114 | `add_troop_note_from_dialog` | 把当前的对话内容写入该兵种指定编号的笔记。 | 相同 | `0x104c470` | `0x100ad0712` | `0x52515c` |
| 1115 | `add_faction_note_from_dialog` | 把当前的对话内容写入该阵营指定编号的笔记。 | 相同 | `0x104cac0` | `0x100ad3e0b` | `0x5252c1` |
| 1116 | `add_party_note_from_dialog` | 把当前的对话内容写入该部队指定编号的笔记。 | 相同 | `0x104c920` | `0x100ac2cb9` | `0x525425` |
| 1117 | `add_troop_note_from_sreg` | 把一段字符串写入该兵种指定编号的笔记。 | 相同 | `0x104cc58` | `0x100abd936` | `0x52584c` |
| 1118 | `add_faction_note_from_sreg` | 把一段字符串写入该阵营指定编号的笔记。 | 相同 | `0x1049ba0` | `0x100aca46f` | `0x525933` |
| 1119 | `add_party_note_from_sreg` | 把一段字符串写入该部队指定编号的笔记。 | 相同 | `0x104b440` | `0x100abed76` | `0x525a1a` |
| 1120 | `tutorial_box` | 在带标题的窗口中显示文字。游戏等待窗口关闭。 | 相同 | `0x104b270` | `0x100ad0668` | `0x525ccd` |
| 1121 | `question_box` | 显示带两个答案的提问窗口。回答由相应的触发器接收。 | 相同 | `0x102b1b3` | `0x100ad1283` | `0x525dff` |
| 1122 | `tutorial_message` | 在屏幕上显示提示文字，可以指定颜色和自动关闭的时间。 | 相同 | `0x104b180` | `0x100aca205` | `0x525fdf` |
| 1123 | `tutorial_message_set_position` | 设定教学提示的位置，单位为千分之一。 | 相同 | `0x104cdbf` | `0x100abc1fb` | `0x5260ff` |
| 1124 | `tutorial_message_set_size` | 设定教学提示的大小，单位为千分之一。 | 相同 | `0x104cd80` | `0x100ad24f5` | `0x526124` |
| 1125 | `tutorial_message_set_center_justify` | 设定教学提示是否居中。 | 相同 | `0x1047eb0` | `0x100ac1753` | `0x526149` |
| 1126 | `tutorial_message_set_background` | 设定教学提示是否有背景。 | 相同 | `0x1047e90` | `0x100abb447` | `0x526167` |
| 1130 | `set_tooltip_text` | 设定当前提示的文字。 | 相同 | `0x104b034` | `0x100aba8e3` | `0x5261bc` |
| 1170 | `reset_price_rates` | 把所有物品的价格比率恢复为 100%。 | 相同 | `0x104aff0` | `0x100abcfda` | `0x526222` |
| 1171 | `set_price_rate_for_item` | 设定一种物品的价格比率，单位为百分之一。 | 相同 | `0x104afa6` | `0x100ad2942` | `0x526232` |
| 1172 | `set_price_rate_for_item_type` | 设定一类物品的价格比率，单位为百分之一。 | 相同 | `0x104af38` | `0x100ad2d7e` | `0x526275` |
| 1201 | `party_join` | 当前对话或遭遇中的部队加入玩家的部队。 | 相同 | `0x104b0aa` | `0x100ac4064` | `0x5262db` |
| 1202 | `party_join_as_prisoner` | 当前对话或遭遇中的部队成为玩家的俘虏。 | 相同 | `0x1049978` | `0x100ad05fe` | `0x5263a0` |
| 1203 | `troop_join` | 兵种加入玩家的部队。 | 相同 | `0x1049870` | `0x100ace267` | `0x526467` |
| 1204 | `troop_join_as_prisoner` | 兵种成为玩家的俘虏。 | 相同 | `0x104976c` | `0x100ac62ee` | `0x52654e` |
| 1210 | `remove_member_from_party` | 从部队中移除一名指定兵种的成员，不指定时为玩家的部队。 | 相同 | `0x10305a8` | `0x100abc7d6` | `0x526624` |
| 1211 | `remove_regular_prisoners` | 移除部队中除英雄以外的全部俘虏。 | 相同 | `0x1030290` | `0x100ad416d` | `0x52674a` |
| 1215 | `remove_troops_from_companions` | 从玩家的部队成员中移除指定数量的某兵种。 | 相同 | `0x10304a0` | `0x100ad2823` | `0x526912` |
| 1216 | `remove_troops_from_prisoners` | 从玩家的俘虏中移除指定数量的某兵种。 | 相同 | `0x10301ac` | `0x100ad2ece` | `0x526a9a` |
| 1225 | `heal_party` | 治愈部队的全部成员。 | 相同 | `0x1030040` | `0x100abcd84` | `0x526bf4` |
| 1230 | `disable_party` | 停用部队：从地图上消失，但仍然存在。 | 相同 | `0x1030000` | `0x100ad4658` | `0x526da4` |
| 1231 | `enable_party` | 重新启用已停用的部队。 | 相同 | `0x102ffc0` | `0x100abcf9b` | `0x526de5` |
| 1232 | `remove_party` | 把部队从游戏中移除。不可用于模组中固定的部队。 | 相同 | `0x102ff90` | `0x100abadc2` | `0x526e26` |
| 1233 | `add_companion_party` | 为指定的英雄创建一支部队。 | 相同 | `0x1046b88` | `0x100acba58` | `0x526e50` |
| 1250 | `add_troop_to_site` | 把兵种固定安排在场景的某个入口点，以后每次进入都在。 | 相同 | `0x1046b38` | `0x100ad3780` | `0x526f93` |
| 1251 | `remove_troop_from_site` | 移除安排在场景中的兵种。 | 相同 | `0x1046af8` | `0x100abb0dd` | `0x526fd2` |
| 1261 | `modify_visitors_at_site` | 选定之后的访客操作所针对的场景。 | 相同 | `0x1046ad0` | `0x100abd73a` | `0x52700d` |
| 1262 | `reset_visitors` | 清空所选场景的访客。 | 相同 | `0x1046ce8` | `0x100ac9a31` | `0x527030` |
| 1263 | `set_visitor` | 在所选场景的一条生成记录上放置一名兵种，可以附带外貌代码。 | 相同 | `0x1045cb8` | `0x100ad40ad` | `0x5270da` |
| 1264 | `set_visitors` | 在所选场景的一条生成记录上放置若干名兵种。 | 相同 | `0x1045ba8` | `0x100ad0303` | `0x52721d` |
| 1265 | `add_visitors_to_current_scene` | 向正在进行的场景中加入兵种，可以指定队伍和分组。 | 相同 | `0x1045a10` | `0x100ad2620` | `0x527311` |
| 1266 | `scene_set_day_time` | 设定场景的时刻，只能在 `ti_before_mission_start` 中使用。 | 相同 | `0x10469a8` | `0x100ac2f29` | `0x5274ca` |
| 1270 | `set_relation` | 设定两个阵营之间的关系，-100 到 100。 | 相同 | `0x1046740` | `0x100acd585` | `0x527520` |
| 1275 | `faction_set_name` | 更改阵营的名称。 | 相同 | `0x1046668` | `0x100aca746` | `0x52781f` |
| 1276 | `faction_set_color` | 更改阵营的颜色。 | 相同 | `0x1046620` | `0x100abdfb9` | `0x5278cf` |
| 1277 | `faction_get_color` | 读取派系的颜色。 | 相同 | `0x1046a48` | `0x100ad38c0` | `0x527909` |
| 1280 | `start_quest` | 为玩家开始任务，并记录任务的给予者。 | 相同 | `0x10469f0` | `0x100aca6fc` | `0x527948` |
| 1281 | `complete_quest` | 完成任务并将其结束。 | 相同 | `0x1046aa0` | `0x100abf6ed` | `0x5279ad` |
| 1282 | `succeed_quest` | 把任务标记为成功。 | 相同 | `0x10451f8` | `0x100abffd0` | `0x5279d7` |
| 1283 | `fail_quest` | 把任务标记为失败。 | 相同 | `0x1045750` | `0x100acfed7` | `0x527a01` |
| 1284 | `cancel_quest` | 取消任务。 | 相同 | `0x1045720` | `0x100ac9156` | `0x527a2b` |
| 1285 | `set_quest_progression` | 设定任务的进度，单位为百分之一。 | 相同 | `0x10456e0` | `0x100ad2e06` | `0x527a55` |
| 1286 | `conclude_quest` | 结束任务，不论结果如何。 | 相同 | `0x10456b0` | `0x100ad3a29` | `0x527a8f` |
| 1290 | `setup_quest_text` | 载入任务说明及其中的变量，供任务界面显示。 | 相同 | `0x1045520` | `0x100ad1557` | `0x527ab9` |
| 1291 | `setup_quest_giver` | 设定说明任务给予者的文字。 | 相同 | `0x1045450` | `0x100ac830f` | `0x527bad` |
| 1300 | `start_encounter` | 开始与指定部队的遭遇。 | 相同 | `0x1045413` | `0x100abd1ff` | `0x527c5d` |
| 1301 | `leave_encounter` | 离开当前的遭遇。 | 相同 | `0x1045400` | `0x100abb66e` | `0x527c8e` |
| 1302 | `encounter_attack` | 在当前的遭遇中发起进攻。 | 相同 | `0x1046e88` | `0x100abd1ae` | `0x527c9f` |
| 1303 | `select_enemy` | 选定遭遇中的哪一方是敌人。 | 相同 | `0x1046e5b` | `0x100acfe8a` | `0x527cb0` |
| 1304 | `set_passage_menu` | 设定场景通道所通往的菜单。 | 相同 | `0x1045e44` | `0x100acd8dc` | `0x527ce2` |
| 1305 | `auto_set_meta_mission_at_end_commited` | 清除“当前任务序列自动结束”的标志。 | 相同 | `0x1045e38` | `0x100abc628` | `0x527d05` |
| 1307 | `end_current_battle` | 结束大地图上正在进行的战斗。 | 相同 | `0x1046e00` | `0x100ac362f` | `0x527d11` |
| 1320 | `set_mercenary_source_party` | 设定雇佣兵的来源部队。 | 相同 | `0x1046dd0` | `0x100ac9920` | `0x527d1d` |
| 1490 | `set_merchandise_modifier_quality` | 设定之后生成的商品的品质修饰水平，100 为正常。 | 相同 | `0x1046e0c` | `0x100aca54f` | `0x527d47` |
| 1492 | `reset_item_probabilities` | 把所有物品出现在商品中的概率设为指定的值。 | 相同 | `0x1044ef0` | `0x100acd900` | `0x527d9e` |
| 1493 | `set_item_probability_in_merchandise` | 设定一种物品出现在商品中的概率。 | 相同 | `0x10459b8` | `0x100ad3b81` | `0x527de3` |
| 1501 | `troop_set_name` | 设定兵种的名称。 | 相同 | `0x10458e0` | `0x100aca2b3` | `0x527ea8` |
| 1502 | `troop_set_plural_name` | 设定兵种的复数名称。 | 相同 | `0x1045806` | `0x100acb653` | `0x527f4e` |
| 1503 | `troop_set_face_key_from_current_profile` | 把当前联机档案的面容复制给兵种。 | 相同 | `0x1045780` | `0x100abc885` | `0x527ff4` |
| 1505 | `troop_set_type` | 设定兵种的外形类别，例如男性或女性。 | 相同 | `0x1045ec8` | `0x100ac8398` | `0x528117` |
| 1506 | `troop_get_type` | 取得兵种的外形类别。 | 相同 | `0x1045e70` | `0x100acbc5f` | `0x528179` |
| 1507 | `troop_is_hero` | 条件：兵种是英雄。 | 相同 | `0x1045f40` | `0x100acd037` | `0x527e41` |
| 1508 | `troop_is_wounded` | 条件：英雄处于受伤状态。 | 相同 | `0x10451a0` | `0x100ad11d0` | `0x527e7a` |
| 1509 | `troop_set_auto_equip` | 开启或关闭兵种的自动换装。 | 相同 | `0x1045150` | `0x100abb2bb` | `0x5281ae` |
| 1510 | `troop_ensure_inventory_space` | 确保兵种至少有指定数量的空物品格，必要时移除便宜的物品。 | 相同 | `0x1045120` | `0x100acf9c0` | `0x528236` |
| 1511 | `troop_sort_inventory` | 按类别和价值整理兵种的物品栏。 | 相同 | `0x10450e0` | `0x100ad1c1e` | `0x528265` |
| 1512 | `troop_add_merchandise` | 向兵种的物品栏加入某一类的随机商品。 | 相同 | `0x10450a0` | `0x100ac6448` | `0x52829a` |
| 1513 | `troop_add_merchandise_with_faction` | 与 1512 相同，但只取该派系出产的物品。 | 相同 | `0x1045048` | `0x100ad2b7e` | `0x5282d0` |
| 1515 | `troop_get_xp` | 取得兵种的经验。 | 相同 | `0x1044ff0` | `0x100abba95` | `0x528322` |
| 1516 | `troop_get_class` | 读取兵种所属的兵团，0 至 8。 | 相同 | `0x1044f98` | `0x100ac1584` | `0x528358` |
| 1517 | `troop_set_class` | 设定兵种所属的兵团。 | 相同 | `0x1044f53` | `0x100ad0fd9` | `0x52838f` |
| 1520 | `troop_raise_attribute` | 提高兵种的一项属性。 | 相同 | `0x10465c0` | `0x100ac105b` | `0x5283ca` |
| 1521 | `troop_raise_skill` | 提高兵种的一项技能。 | 相同 | `0x1046490` | `0x100ac1d9c` | `0x52843e` |
| 1522 | `troop_raise_proficiency` | 提高一项武器熟练度。原有数值越高，实际增加越少。 | **不同** | `0x1046020` | `0x100ad3c16` | `0x5284b2` |
| 1523 | `troop_raise_proficiency_linear` | 按指定的数值提高一项武器熟练度。 | 相同 | `0x1045f88` | `0x100abc9a1` | `0x528534` |
| 1525 | `troop_add_proficiency_points` | 给兵种增加未分配的武器点数。 | 相同 | `0x10453a0` | `0x100abdd77` | `0x5285a8` |
| 1528 | `troop_add_gold` | 给兵种增加金钱。 | **不同** | `0x1045360` | `0x100abdf7f` | `0x528631` |
| 1529 | `troop_remove_gold` | 从兵种扣除金钱。 | 相同 | `0x10452e8` | `0x100ac0bbb` | `0x52866c` |
| 1530 | `troop_add_item` | 向兵种的物品栏加入一件物品，可以指定品质修饰。 | 相同 | `0x1045228` | `0x100acf867` | `0x5286de` |
| 1531 | `troop_remove_item` | 从兵种移除一件指定种类的物品。 | 相同 | `0x1046328` | `0x100ac3ce4` | `0x528782` |
| 1532 | `troop_clear_inventory` | 清空兵种的物品栏。 | 相同 | `0x10462d2` | `0x100acf633` | `0x528881` |
| 1533 | `troop_equip_items` | 让兵种换上现有的最好装备。 | 相同 | `0x1046448` | `0x100acd490` | `0x5288bc` |
| 1534 | `troop_inventory_slot_set_item_amount` | 设定某个物品格中的剩余数量，例如食物或弹药。 | 相同 | `0x1045d70` | `0x100ac3220` | `0x5288f9` |
| 1535 | `troop_add_items` | 向兵种的物品栏加入若干件物品。 | 相同 | `0x10461c8` | `0x100abc634` | `0x528b4a` |
| 1536 | `troop_remove_items` | 从兵种移除若干件物品。 | 相同 | `0x1046088` | `0x100abb1b4` | `0x528c5f` |
| 1537 | `troop_inventory_slot_get_item_amount` | 取得某个物品格中的剩余数量。 | 相同 | `0x1040b00` | `0x100abcc69` | `0x5289f3` |
| 1538 | `troop_inventory_slot_get_item_max_amount` | 取得某个物品格中物品的最大数量。 | 相同 | `0x1040a50` | `0x100ad122f` | `0x528a9f` |
| 1539 | `troop_loot_troop` | 按指定的概率把一个兵种的物品作为战利品转给另一个兵种。 | 相同 | `0x1043e38` | `0x100ad301a` | `0x528d82` |
| 1540 | `troop_get_inventory_capacity` | 取得兵种的物品格数量。 | 相同 | `0x1043dd0` | `0x100ad203d` | `0x52905b` |
| 1541 | `troop_get_inventory_slot` | 取得某个物品格中的物品，空格为 -1。 | 相同 | `0x1043fbc` | `0x100acbae2` | `0x529092` |
| 1542 | `troop_get_inventory_slot_modifier` | 取得某个物品格中物品的品质修饰。 | **不同** | `0x1043c20` | `0x100ac351d` | `0x52912c` |
| 1543 | `troop_set_inventory_slot` | 把物品放入指定的物品格。 | 相同 | `0x1043b80` | `0x100ac54fb` | `0x5291d7` |
| 1544 | `troop_set_inventory_slot_modifier` | 设定某个物品格中物品的品质修饰。 | 相同 | `0x1043ae0` | `0x100ad2989` | `0x529285` |
| 1550 | `troop_set_faction` | 更改兵种所属的阵营。 | 相同 | `0x1043a88` | `0x100ad19d6` | `0x529333` |
| 1555 | `troop_set_age` | 设定兵种面容的年龄，0 至 99。 | 相同 | `0x1043a1f` | `0x100ac2559` | `0x529386` |
| 1560 | `troop_set_health` | 设定英雄的生命值，单位为百分之一。 | 相同 | `0x1043d40` | `0x100ad29dd` | `0x52940f` |
| 1561 | `troop_get_upgrade_troop` | 取得兵种的升级目标，第一条或第二条路线。没有时为 0。 | 相同 | `0x1043cd0` | `0x100ac087f` | `0x529523` |
| 1570 | `item_get_type` | 取得物品的类别，例如马匹或弓。 | 相同 | `0x1044068` | `0x100abad90` | `0x5295c8` |
| 1601 | `party_get_num_companions` | 取得部队的成员数，包括英雄。 | 相同 | `0x1043998` | `0x100abadf5` | `0x5295f7` |
| 1602 | `party_get_num_prisoners` | 取得部队的俘虏数。 | 相同 | `0x1043928` | `0x100ac95f1` | `0x52962e` |
| 1603 | `party_set_flags` | 设定或清除部队的标志。 | 相同 | `0x1043890` | `0x100ace772` | `0x529665` |
| 1604 | `party_set_marshall` | 设定部队是否属于元帅，影响其攻击对象的选择。 | 相同 | `0x1043850` | `0x100ad0f95` | `0x52970c` |
| 1605 | `party_set_extra_text` | 设定大地图上部队名称下方的第二行文字。 | 相同 | `0x1043780` | `0x100ad1dc1` | `0x529746` |
| 1606 | `party_set_aggressiveness` | 设定部队的好斗程度，0 至 15。 | 相同 | `0x1043710` | `0x100abb80b` | `0x5297f8` |
| 1607 | `party_set_courage` | 设定部队的勇气，0 至 15。 | 相同 | `0x10436a8` | `0x100acf356` | `0x52983c` |
| 1608 | `party_get_current_terrain` | 取得部队所在处的地形类别。 | 相同 | `0x1043650` | `0x100ad2b3f` | `0x529880` |
| 1609 | `party_get_template_id` | 取得创建部队所用的模板。 | 相同 | `0x10435f8` | `0x100ad1875` | `0x5298b6` |
| 1610 | `party_add_members` | 在容量允许的范围内增加部队成员，实际增加的数量存入 reg0。 | 相同 | `0x1043590` | `0x100acb70e` | `0x5298ec` |
| 1611 | `party_add_prisoners` | 在容量允许的范围内增加俘虏，实际增加的数量存入 reg0。 | 相同 | `0x1043528` | `0x100ac786b` | `0x52995c` |
| 1612 | `party_add_leader` | 把兵种加到部队的首位。 | 相同 | `0x1043318` | `0x100acc5ff` | `0x529a67` |
| 1613 | `party_force_add_members` | 增加部队成员，不受容量限制。部队中已有该兵种时不增加。 | 相同 | `0x1043298` | `0x100abd63b` | `0x5299a7` |
| 1614 | `party_force_add_prisoners` | 增加俘虏，不受容量限制。俘虏中已有该兵种时不增加。 | 相同 | `0x10431a0` | `0x100ac3729` | `0x529a1a` |
| 1615 | `party_remove_members` | 移除部队成员，实际移除的数量存入 reg0。 | 相同 | `0x1043130` | `0x100ac564f` | `0x529c09` |
| 1616 | `party_remove_prisoners` | 移除俘虏，实际移除的数量存入 reg0。 | 相同 | `0x1043220` | `0x100ac8ec5` | `0x529c86` |
| 1617 | `party_clear` | 清空部队的全部成员和俘虏。 | 相同 | `0x1043083` | `0x100aceed3` | `0x529cdf` |
| 1618 | `party_wound_members` | 把若干名成员设为受伤。 | 相同 | `0x1042ff8` | `0x100abfeea` | `0x529d68` |
| 1619 | `party_remove_members_wounded_first` | 移除成员，优先移除受伤的。 | 相同 | `0x1042f80` | `0x100ac7800` | `0x529eab` |
| 1620 | `party_set_faction` | 更改部队所属的阵营。 | 相同 | `0x1042f08` | `0x100ac29d6` | `0x529f12` |
| 1623 | `party_relocate_near_party` | 把部队移到另一支部队附近的随机位置。 | 相同 | `0x1042e10` | `0x100abf498` | `0x529f82` |
| 1625 | `party_get_position` | 取得部队在大地图上的位置。 | 相同 | `0x1044c30` | `0x100ac0505` | `0x529ff2` |
| 1626 | `party_set_position` | 把部队移到大地图上的指定位置。 | 相同 | `0x1044af0` | `0x100acf091` | `0x52a0cb` |
| 1627 | `map_get_random_position_around_position` | 取得另一位置周围半径内的随机位置。 | 相同 | `0x1044a68` | `0x100accdf8` | `0x52a1b6` |
| 1628 | `map_get_land_position_around_position` | 取得另一位置周围半径内陆地上的随机位置。 | 相同 | `0x1044a00` | `0x100ac0719` | `0x52a236` |
| 1629 | `map_get_water_position_around_position` | 取得另一位置周围半径内水面上的随机位置。 | 相同 | `0x1044970` | `0x100ad3841` | `0x52a2c0` |
| 1630 | `party_count_members_of_type` | 取得部队中指定兵种的数量。 | 相同 | `0x10448e8` | `0x100ad0f25` | `0x52a312` |
| 1631 | `party_count_companions_of_type` | 取得部队成员中指定兵种的数量。 | 相同 | `0x1044877` | `0x100ab81af` | `0x52a377` |
| 1632 | `party_count_prisoners_of_type` | 取得部队俘虏中指定兵种的数量。 | 相同 | `0x1044877` | `0x100ab81af` | `0x52a377` |
| 1633 | `party_get_free_companions_capacity` | 取得部队还能容纳的成员数。 | 相同 | `0x10447c0` | `0x100abc238` | `0x52a3d1` |
| 1634 | `party_get_free_prisoners_capacity` | 取得部队还能容纳的俘虏数。 | 相同 | `0x1044e38` | `0x100acb361` | `0x52a44d` |
| 1638 | `party_get_ai_initiative` | 读取部队的主动性，0 至 100。 | 相同 | `0x1044da8` | `0x100abeea8` | `0x52a4a7` |
| 1639 | `party_set_ai_initiative` | 设定部队改变计划去追击或逃跑的积极程度，0 到 100。 | 相同 | `0x1044310` | `0x100ac0f8a` | `0x52a4f4` |
| 1640 | `party_set_ai_behavior` | 设定部队的行为，例如停留、行进或攻击。 | 相同 | `0x1044240` | `0x100abb8fe` | `0x52a583` |
| 1641 | `party_set_ai_object` | 设定部队行为所针对的部队。 | 相同 | `0x10441e0` | `0x100acc52d` | `0x52a64f` |
| 1642 | `party_set_ai_target_position` | 设定部队行为所针对的位置。 | 相同 | `0x1044180` | `0x100abe7e9` | `0x52a6ad` |
| 1643 | `party_set_ai_patrol_radius` | 设定巡逻的半径，单位为千米。 | 相同 | `0x1044130` | `0x100abcabb` | `0x52a714` |
| 1644 | `party_ignore_player` | 部队在指定的小时数内不理会玩家。 | 相同 | `0x10440b8` | `0x100acac8c` | `0x52a756` |
| 1645 | `party_set_bandit_attraction` | 设定部队对强盗的吸引程度，0 到 100。 | 相同 | `0x10446d0` | `0x100ace3f7` | `0x52a81b` |
| 1646 | `party_get_helpfulness` | 读取部队支援他人的倾向，百分比。 | 相同 | `0x1044640` | `0x100ad195a` | `0x52a863` |
| 1647 | `party_set_helpfulness` | 设定该值，0 至 9999。 | 相同 | `0x10445d0` | `0x100abbfb0` | `0x52a8b0` |
| 1648 | `party_set_ignore_with_player_party` | 使忽略玩家的部队也忽略这支部队。 | 相同 | `0x1044588` | `0x100ad1465` | `0x52a7ab` |
| 1649 | `party_get_ignore_with_player_party` | 读取由 1648 设定的值。 | 相同 | `0x1044531` | `0x100abca7c` | `0x52a7e5` |
| 1650 | `party_get_num_companion_stacks` | 取得部队中成员的堆数。 | 相同 | `0x10444a7` | `0x100ac1e4f` | `0x52a93f` |
| 1651 | `party_get_num_prisoner_stacks` | 取得部队中俘虏的堆数。 | 相同 | `0x1044420` | `0x100acf71d` | `0x52a976` |
| 1652 | `party_stack_get_troop_id` | 取得某一堆成员的兵种。 | 相同 | `0x1044380` | `0x100ac4224` | `0x52a9ad` |
| 1653 | `party_stack_get_size` | 取得某一堆成员的数量。 | 相同 | `0x1044720` | `0x100acf4d7` | `0x52aa3d` |
| 1654 | `party_stack_get_num_wounded` | 取得某一堆成员中受伤的数量。 | 相同 | `0x102c740` | `0x100ad2436` | `0x52aacc` |
| 1655 | `party_stack_get_troop_dna` | 取得某一堆成员的外貌代码。 | 相同 | `0x102c6c8` | `0x100abbbf7` | `0x52ab5c` |
| 1656 | `party_prisoner_stack_get_troop_id` | 取得某一堆俘虏的兵种。 | 相同 | `0x102c5d8` | `0x100acbf75` | `0x52abda` |
| 1657 | `party_prisoner_stack_get_size` | 取得某一堆俘虏的数量。 | 相同 | `0x102c4e8` | `0x100acf3b7` | `0x52ac66` |
| 1658 | `party_prisoner_stack_get_troop_dna` | 取得某一堆俘虏的外貌代码。 | 相同 | `0x102c3f0` | `0x100acd3fd` | `0x52acf1` |
| 1660 | `party_attach_to_party` | 把部队附着到另一支部队，使两者一起移动。 | 相同 | `0x102c388` | `0x100acdad5` | `0x52ad8e` |
| 1661 | `party_detach` | 使部队脱离所附着的部队。 | 相同 | `0x102c35a` | `0x100abb762` | `0x52adf3` |
| 1662 | `party_collect_attachments_to_party` | 把一支部队及其附着部队的成员汇总复制到另一支部队。 | 相同 | `0x103dd40` | `0x100ad2d13` | `0x52ae1d` |
| 1663 | `party_quick_attach_to_current_battle` | 让部队加入当前战斗的指定一方。 | 相同 | `0x103db90` | `0x100ace82a` | `0x52ae77` |
| 1665 | `party_get_cur_town` | 取得部队所在的城镇，不在城镇时为负值。 | 相同 | `0x103db30` | `0x100acb76d` | `0x52aea6` |
| 1666 | `party_leave_cur_battle` | 让部队退出所在的战斗。 | 相同 | `0x103daf0` | `0x100ad1fdc` | `0x52aee3` |
| 1667 | `party_set_next_battle_simulation_time` | 设定自动战斗下一回合前的小时数。 | 相同 | `0x103dca0` | `0x100acef71` | `0x52af1a` |
| 1669 | `party_set_name` | 更改部队的名称。 | 相同 | `0x103dbc0` | `0x100ac97d2` | `0x52af97` |
| 1670 | `party_add_xp_to_stack` | 给部队中的某一堆成员增加经验。 | 相同 | `0x103de00` | `0x100ac625f` | `0x52b049` |
| 1671 | `party_get_morale` | 取得部队的士气，0 到 100。 | 相同 | `0x103da60` | `0x100ad2081` | `0x52b0ea` |
| 1672 | `party_set_morale` | 设定部队的士气，0 到 100。 | **不同** | `0x103d930` | `0x100abb396` | `0x52b120` |
| 1673 | `party_upgrade_with_xp` | 用指定的经验按升级路线提升部队的兵种。 | 相同 | `0x103d8d8` | `0x100abc0e5` | `0x52b26d` |
| 1674 | `party_add_xp` | 把经验分给部队的成员。 | 相同 | `0x103d890` | `0x100ac596e` | `0x52b2e5` |
| 1675 | `party_add_template` | 把部队模板中的兵种加入部队；最后一个参数为 1 时加为俘虏。 | 相同 | `0x103d840` | `0x100ac2b41` | `0x52b32f` |
| 1676 | `party_set_icon` | 更改部队在大地图上的图标。 | 相同 | `0x103d7c0` | `0x100abd485` | `0x52b37c` |
| 1677 | `party_set_banner_icon` | 设定部队图标上方的旗帜。 | 相同 | `0x103d740` | `0x100abbed7` | `0x52b3d1` |
| 1678 | `party_add_particle_system` | 给部队图标加上粒子效果。 | 相同 | `0x103d6e0` | `0x100ac206c` | `0x52b559` |
| 1679 | `party_clear_particle_systems` | 移除部队图标上的粒子效果。 | 相同 | `0x103d680` | `0x100ac3275` | `0x52b5ae` |
| 1680 | `party_get_battle_opponent` | 取得部队正在交战的对手，没有时为负值。 | 相同 | `0x103e2a8` | `0x100ac3b54` | `0x52b5e5` |
| 1681 | `party_get_icon` | 取得部队的图标。 | 相同 | `0x103e250` | `0x100acf317` | `0x52b695` |
| 1682 | `party_set_extra_icon` | 在部队上方显示第二个图标，可设定起伏、旋转和淡入淡出。 | 相同 | `0x103e0f5` | `0x100acc9f6` | `0x52b42b` |
| 1685 | `party_get_skill_level` | 取得部队的英雄中某项技能的最高等级，包括部队加成。 | 相同 | `0x103e090` | `0x100ac5e16` | `0x52b6cc` |
| 1689 | `agent_get_speed` | 读取单位在 x、y 方向的速度。 | 相同 | `0x103dfed` | `0x100ac7a25` | `0x52b723` |
| 1690 | `get_battle_advantage` | 取得下一场战斗的战术优势。 | 相同 | `0x103dfc8` | `0x100abb6f2` | `0x52b791` |
| 1691 | `set_battle_advantage` | 设定下一场战斗的战术优势。 | 相同 | `0x103dfa0` | `0x100ac11e3` | `0x52b79b` |
| 1692 | `agent_refill_wielded_shield_hit_points` | 修复单位手持的盾牌。 | 相同 | `0x103dea0` | `0x100ad1362` | `0x52b7e2` |
| 1693 | `agent_is_in_special_mode` | 条件：单位正按脚本指定的目的地行动。 | 相同 | `0x103e47a` | `0x100acf27f` | `0x52bd38` |
| 1694 | `party_get_attached_to` | 取得部队所附着的部队，没有时为负值。 | 相同 | `0x103e440` | `0x100ac4a52` | `0x52b8a9` |
| 1695 | `party_get_num_attached_parties` | 取得附着在部队上的部队数量。 | 相同 | `0x103e4d8` | `0x100abe528` | `0x52b8e0` |
| 1696 | `party_get_attached_party_with_rank` | 按列表中的次序取得某一支附着的部队。 | **不同** | `0x103e3a8` | `0x100ac33e2` | `0x52b91f` |
| 1697 | `inflict_casualties_to_party_group` | 对部队及其附着部队施加伤亡，并把阵亡和受伤者记入另一支部队。 | 相同 | `0x103e568` | `0x100ac1185` | `0x52b997` |
| 1698 | `distribute_party_among_party_group` | 把一支部队的成员分配给一组附着的部队。 | 相同 | `0x103e3e0` | `0x100ac1335` | `0x52ba26` |
| 1699 | `agent_is_routed` | 条件：单位已溃逃。 | 相同 | `0x103e50e` | `0x100acf2cb` | `0x52bd01` |
| 1700 | `get_player_agent_no` | 取得玩家的单位。 | 相同 | `0x103c7f0` | `0x100ad241a` | `0x52ba80` |
| 1701 | `get_player_agent_kill_count` | 取得玩家杀死的敌人数；最后一个参数为 1 时为击晕数。 | 相同 | `0x103d500` | `0x100abc8f8` | `0x52ba98` |
| 1702 | `agent_is_alive` | 条件：单位存活。 | 相同 | `0x103d4a0` | `0x100acfb23` | `0x52bb3a` |
| 1703 | `agent_is_wounded` | 条件：单位已被击晕。 | 相同 | `0x103d540` | `0x100abd5dd` | `0x52bb70` |
| 1704 | `agent_is_human` | 条件：单位是人，不是马。 | 相同 | `0x103d448` | `0x100acd223` | `0x52bba6` |
| 1705 | `get_player_agent_own_troop_kill_count` | 取得玩家部下杀死的敌人数；最后一个参数为 1 时为击晕数。 | 相同 | `0x103d408` | `0x100accb65` | `0x52bae9` |
| 1706 | `agent_is_ally` | 条件：单位属于玩家一方。 | 相同 | `0x103d370` | `0x100ac78c8` | `0x52bbdc` |
| 1707 | `agent_is_non_player` | 条件：单位不由玩家控制。 | 相同 | `0x103d310` | `0x100ac5c04` | `0x52bc34` |
| 1708 | `agent_is_defender` | 条件：单位属于防守方。 | 相同 | `0x103d258` | `0x100abb790` | `0x52bc6d` |
| 1709 | `agent_get_look_position` | 取得单位眼睛的位置和视线方向。 | 相同 | `0x103d128` | `0x100ac39de` | `0x52bd71` |
| 1710 | `agent_get_position` | 取得单位的位置。 | 相同 | `0x103d088` | `0x100abd0cc` | `0x52be6e` |
| 1711 | `agent_set_position` | 立即把单位移到指定位置。 | 相同 | `0x103cf50` | `0x100ac7aa9` | `0x52bf1c` |
| 1712 | `agent_is_active` | 条件：单位编号有效。不会报错。 | 相同 | `0x103cf08` | `0x100ad16eb` | `0x52bce6` |
| 1713 | `agent_set_look_target_agent` | 使 AI 单位注视另一单位。 | 相同 | `0x103ce50` | `0x100acb7d0` | `0x52bfcc` |
| 1714 | `agent_get_horse` | 取得单位骑乘的马，没有时为负值。 | 相同 | `0x103cde0` | `0x100abda74` | `0x52c07a` |
| 1715 | `agent_get_rider` | 取得马的骑手，没有时为负值。 | 相同 | `0x103cd70` | `0x100ad1d75` | `0x52c0ad` |
| 1716 | `agent_get_party_id` | 取得单位所来自的部队。 | 相同 | `0x103cd00` | `0x100abd75e` | `0x52c0e0` |
| 1717 | `agent_get_entry_no` | 取得单位出现时的入口点。 | 相同 | `0x103d610` | `0x100ac24b4` | `0x52c113` |
| 1718 | `agent_get_troop_id` | 取得单位的兵种，马匹为负值。 | 相同 | `0x103d5a0` | `0x100ad28f6` | `0x52c146` |
| 1719 | `agent_get_item_id` | 取得马匹对应的物品，人为负值。 | 相同 | `0x10399c0` | `0x100abfba4` | `0x52c179` |
| 1720 | `store_agent_hit_points` | 取得单位的生命值，单位为百分之一；最后一个参数为 1 时为点数。 | 相同 | `0x1039928` | `0x100ace0d5` | `0x52c1ac` |
| 1721 | `agent_set_hit_points` | 设定单位的生命值，单位为百分之一；最后一个参数为 1 时为点数。 | 相同 | `0x1039850` | `0x100acf012` | `0x52c233` |
| 1722 | `agent_deliver_damage_to_agent` | 一个单位对另一个单位造成伤害。不指定数值时由手中的武器决定。 | **不同** | `0x1039590` | `0x100acea83` | `0x52c389` |
| 1723 | `agent_get_kill_count` | 取得单位杀死的敌人数；最后一个参数为 1 时为击晕数。 | 相同 | `0x1039510` | `0x100abd4f0` | `0x52c657` |
| 1724 | `agent_get_player_id` | 读取控制该单位的玩家。 | 相同 | `0x10394a0` | `0x100ac15f2` | `0x52c6a4` |
| 1725 | `agent_set_invulnerable_shield` | 使单位的盾牌不会损坏。 | 相同 | `0x1039440` | `0x100acee7f` | `0x52c6d4` |
| 1726 | `agent_get_wielded_item` | 取得单位右手（0）或左手（1）中的物品，空手为负值。 | 相同 | `0x10393b0` | `0x100ad1306` | `0x52c717` |
| 1727 | `agent_get_ammo` | 取得单位携带的弹药数；最后一个参数为 1 时只计手中武器的弹药。 | 相同 | `0x1039308` | `0x100abbe60` | `0x52c788` |
| 1728 | `agent_refill_ammo` | 补满单位的弹药和投掷武器。 | 相同 | `0x10392a4` | `0x100acdde5` | `0x52c80e` |
| 1729 | `agent_has_item_equipped` | 条件：单位的装备中有指定的物品。 | 相同 | `0x1039210` | `0x100ac3498` | `0x52c847` |
| 1730 | `agent_set_scripted_destination` | 命令单位前往指定位置。解除该模式之前，单位不再听从阵型和命令。 | 相同 | `0x1039150` | `0x100ac8f35` | `0x52c8c0` |
| 1731 | `agent_get_scripted_destination` | 取得命令单位前往的位置。 | 相同 | `0x10390c0` | `0x100ac5089` | `0x52c9fc` |
| 1732 | `agent_force_rethink` | 使 AI 单位立即重新决策。 | 相同 | `0x1038ffd` | `0x100acdcb1` | `0x52ca4a` |
| 1733 | `agent_set_no_death_knock_down_only` | 单位只会被击晕，不会死亡。 | 相同 | `0x103aef0` | `0x100acec6c` | `0x52cafb` |
| 1734 | `agent_set_horse_speed_factor` | 设定马匹的速度，百分比。 | 相同 | `0x103ae70` | `0x100abc57e` | `0x52cb3e` |
| 1735 | `agent_clear_scripted_mode` | 结束单位的脚本移动模式。 | 相同 | `0x103ae10` | `0x100abc416` | `0x52cba3` |
| 1736 | `agent_set_speed_limit` | 限制单位的速度，单位为千米每小时。 | 相同 | `0x103ada0` | `0x100abed15` | `0x52cbda` |
| 1737 | `agent_ai_set_always_attack_in_melee` | 使单位在近战中不停进攻，或取消这一状态。 | 相同 | `0x103ad40` | `0x100abc3c5` | `0x52cc27` |
| 1738 | `agent_get_simple_behavior` | 取得单位的行为，例如固守、冲锋或逃跑。 | 相同 | `0x103acd0` | `0x100abbb1f` | `0x52cc5e` |
| 1739 | `agent_get_combat_state` | 取得单位的战斗状态，例如准备攻击或格挡。 | 相同 | `0x103ac58` | `0x100aca92a` | `0x52cc91` |
| 1740 | `agent_set_animation` | 让单位播放动画，作用于全身或上半身。 | 相同 | `0x103abb0` | `0x100ac0213` | `0x52ccc4` |
| 1741 | `agent_set_stand_animation` | 设定单位站立时播放的动画。 | 相同 | `0x103b0f8` | `0x100aca7e7` | `0x52cd6b` |
| 1742 | `agent_set_walk_forward_animation` | 设定单位向前行走时播放的动画。 | 相同 | `0x103b098` | `0x100abbace` | `0x52cda2` |
| 1743 | `agent_set_animation_progress` | 把单位当前的动画移到指定进度，以定点数表示 0 到 1。 | 相同 | `0x103b010` | `0x100abc069` | `0x52cdd9` |
| 1744 | `agent_set_look_target_position` | 使 AI 单位注视某个位置。 | 相同 | `0x103af50` | `0x100abe289` | `0x52ce44` |
| 1745 | `agent_set_attack_action` | 使单位以指定方向攻击：刺、右、左、上劈；可只举起或举起后击出。 | 相同 | `0x103b208` | `0x100ad2569` | `0x52cef9` |
| 1746 | `agent_set_defend_action` | 使单位以指定方向格挡一段时间。 | 相同 | `0x103b158` | `0x100ad1f38` | `0x52cfa5` |
| 1747 | `agent_set_wielded_item` | 使单位换用随身的某件武器；-1 收起武器。 | 相同 | `0x103aa88` | `0x100aca58e` | `0x52d06f` |
| 1748 | `agent_set_scripted_destination_no_attack` | 使单位前往某位置，途中不作战。 | 相同 | `0x103a9d8` | `0x100ac4cc3` | `0x52d2aa` |
| 1749 | `agent_fade_out` | 使在场的单位（不论死活）淡出并离开场景。 | 相同 | `0x103a938` | `0x100abc919` | `0x52d3c2` |
| 1750 | `agent_play_sound` | 在单位处播放声音。 | 相同 | `0x103a8a0` | `0x100abbf35` | `0x52d42b` |
| 1751 | `agent_start_running_away` | 使单位逃跑，可指定目的地。 | 相同 | `0x103a810` | `0x100acf425` | `0x52d49d` |
| 1752 | `agent_stop_running_away` | 停止逃跑。 | 相同 | `0x103a7b8` | `0x100abba3d` | `0x52d518` |
| 1753 | `agent_ai_set_aggressiveness` | 设定 AI 单位的战斗积极程度；数值除以 1000 后保存。 | 相同 | `0x103a730` | `0x100abd7aa` | `0x52d54c` |
| 1754 | `agent_set_kick_allowed` | 允许或禁止踢击。 | 相同 | `0x103a6c8` | `0x100ad0d00` | `0x52d5c8` |
| 1755 | `remove_agent` | 立即把单位移出任务。 | 相同 | `0x103a5c0` | `0x100acad6e` | `0x52d60b` |
| 1756 | `agent_get_attached_scene_prop` | 读取附着在单位上的场景物件。 | 相同 | `0x103a548` | `0x100abca30` | `0x52d7cb` |
| 1757 | `agent_set_attached_scene_prop` | 把场景物件附着到单位上。 | 相同 | `0x103a4e8` | `0x100acf558` | `0x52d7fe` |
| 1758 | `agent_set_attached_scene_prop_x` | 设定附着物件的 x 偏移。 | 相同 | `0x103a480` | `0x100ac2500` | `0x52d835` |
| 1759 | `agent_set_attached_scene_prop_z` | 设定附着物件的 z 偏移。 | 相同 | `0x103a418` | `0x100ac35be` | `0x52d874` |
| 1760 | `agent_get_time_elapsed_since_removed` | 读取单位倒下后经过的秒数。 | 相同 | `0x103a348` | `0x100ac7ff9` | `0x52d8b3` |
| 1761 | `agent_get_number_of_enemies_following` | 读取追赶该单位的敌人数，骑马的算两个。 | 相同 | `0x103a2d0` | `0x100abf1e9` | `0x52d8fe` |
| 1762 | `agent_set_no_dynamics` | 设定单位是否参与物理模拟。 | 相同 | `0x103a270` | `0x100abf557` | `0x52d932` |
| 1763 | `agent_get_attack_action` | 读取攻击状态，0 至 7：空闲、举起、击出、命中后、被格挡、装填、击出后、取消。 | 相同 | `0x103a200` | `0x100abddd1` | `0x52d975` |
| 1764 | `agent_get_defend_action` | 读取防御状态：0 空闲，1 格挡，2 举盾。 | 相同 | `0x103a18d` | `0x100aca139` | `0x52d9a8` |
| 1765 | `agent_get_group` | 读取单位所属的小组。 | 相同 | `0x103bec0` | `0x100abdffc` | `0x52d9db` |
| 1766 | `agent_set_group` | 设定单位所属的小组。 | 相同 | `0x103be60` | `0x100ac9877` | `0x52da0e` |
| 1767 | `agent_get_action_dir` | 读取攻击或格挡的方向。 | 相同 | `0x103bda8` | `0x100ac1bc6` | `0x52da4f` |
| 1768 | `agent_get_animation` | 读取通道 0 或 1 的动作。 | 相同 | `0x103bd20` | `0x100ac06b4` | `0x52dafc` |
| 1769 | `agent_is_in_parried_animation` | 条件：单位的攻击刚被格挡。 | 相同 | `0x103bc70` | `0x100ad2389` | `0x52db63` |
| 1770 | `agent_get_team` | 取得单位所属的队伍。 | 相同 | `0x103bbe8` | `0x100abd238` | `0x52dbe5` |
| 1771 | `agent_set_team` | 更改单位所属的队伍。 | 相同 | `0x103bb10` | `0x100ac163b` | `0x52dc19` |
| 1772 | `agent_get_class` | 取得单位属于步兵、弓兵还是骑兵。 | 相同 | `0x103ba98` | `0x100ac1a38` | `0x52dcd7` |
| 1773 | `agent_get_division` | 读取单位所属的兵团。 | 相同 | `0x103ba20` | `0x100ad0ea5` | `0x52dd0b` |
| 1774 | `agent_unequip_item` | 取下单位的一件物品。 | 相同 | `0x103b8f8` | `0x100ac9c4c` | `0x52dd86` |
| 1775 | `class_is_listening_order` | 条件：该编组正在听取玩家的命令。 | 相同 | `0x103b838` | `0x100abde1d` | `0x52deac` |
| 1776 | `agent_set_ammo` | 设定某件物品的弹药数。 | 相同 | `0x103b798` | `0x100ac0c83` | `0x52df77` |
| 1777 | `agent_add_offer_with_timeout` | 记录另一单位发出的请求（如决斗），可设时限。 | 相同 | `0x103b6e0` | `0x100acfcc7` | `0x52dfff` |
| 1778 | `agent_check_offer_from_agent` | 条件：该请求仍有效。 | 相同 | `0x103b600` | `0x100ac2a4f` | `0x52e072` |
| 1779 | `agent_equip_item` | 为单位装备一件物品。可选：武器栏位、物品前缀。 | 相同 | `0x103b320` | `0x100acd82c` | `0x52e0d0` |
| 1780 | `entry_point_get_position` | 取得场景中某个入口点的位置。 | 相同 | `0x103b290` | `0x100acafea` | `0x52e497` |
| 1781 | `entry_point_set_position` | 移动入口点。 | 相同 | `0x103c200` | `0x100acf8ca` | `0x52e52d` |
| 1782 | `entry_point_is_auto_generated` | 条件：该入口点由游戏自动生成。 | 相同 | `0x103c1c8` | `0x100abd1c1` | `0x52e5d8` |
| 1783 | `agent_set_division` | 把单位编入某兵团。 | 相同 | `0x103c158` | `0x100abe231` | `0x52dd3f` |
| 1784 | `team_get_hold_fire_order` | 取得该编组的射击命令。 | 相同 | `0x103c0e0` | `0x100acfb6c` | `0x52e70a` |
| 1785 | `team_get_movement_order` | 取得该编组的移动命令，例如固守或冲锋。 | 相同 | `0x103c068` | `0x100ad113a` | `0x52e629` |
| 1786 | `team_get_riding_order` | 取得该编组的骑乘命令。 | 相同 | `0x103bff0` | `0x100abe9a3` | `0x52e674` |
| 1787 | `team_get_weapon_usage_order` | 取得该编组的武器使用命令。 | 相同 | `0x103bf78` | `0x100ac5226` | `0x52e6bf` |
| 1788 | `teams_are_enemies` | 条件：两支队伍互为敌人。 | 相同 | `0x103bf30` | `0x100ac9c0e` | `0x52e7a0` |
| 1789 | `close_order_menu` | 关闭命令菜单。 | 相同 | `0x103c660` | `0x100ac09f9` | `0x52e80f` |
| 1790 | `team_give_order` | 向队伍的编组下达命令。 | 相同 | `0x103c550` | `0x100ac8a05` | `0x52e86c` |
| 1791 | `team_set_order_position` | 设定编组命令所针对的位置。 | 相同 | `0x103c340` | `0x100abcb17` | `0x52ea88` |
| 1792 | `team_get_leader` | 取得队伍的领队单位，没有时为负值。 | 相同 | `0x103c290` | `0x100acd2dc` | `0x52ebf5` |
| 1793 | `team_set_leader` | 把单位设为队伍的领队。 | 相同 | `0x10307f8` | `0x100ac82a7` | `0x52ec6c` |
| 1794 | `team_get_order_position` | 取得编组命令所针对的位置。 | 相同 | `0x1030760` | `0x100abe572` | `0x52ecee` |
| 1795 | `team_set_order_listener` | 选定听取命令的编组。 | 相同 | `0x103c708` | `0x100aca976` | `0x52ed4f` |
| 1796 | `team_set_relation` | 设定两支队伍是友方、中立还是敌对。 | 相同 | `0x10306f0` | `0x100acd7c6` | `0x52ee7b` |
| 1797 | `set_rain` | 设定下雨（1）或下雪（2）及其强度。 | 相同 | `0x10376e9` | `0x100ac8179` | `0x52ef2f` |
| 1798 | `set_fog_distance` | 设定雾中的可视距离，单位为米，可以指定颜色。 | 相同 | `0x10375e0` | `0x100accede` | `0x52ef93` |
| 1799 | `get_scene_boundaries` | 取得单位可活动区域的两个角。 | 相同 | `0x1037470` | `0x100ac40ce` | `0x52f0ac` |
| 1800 | `scene_prop_enable_after_time` | 可使用的物件在一段时间后才可用（数值 ÷ 100 秒）。 | 相同 | `0x10373d0` | `0x100ac64b8` | `0x52f15d` |
| 1801 | `scene_prop_has_agent_on_it` | 条件：单位站在该物件上。 | 相同 | `0x10377c8` | `0x100acf67e` | `0x52f1bd` |
| 1802 | `agent_clear_relations_with_agents` | 清除单位的个人关系。 | 相同 | `0x1037750` | `0x100ac8068` | `0x52f225` |
| 1803 | `agent_add_relation_with_agent` | 设定两个单位之间的关系：-1、0、1。 | 相同 | `0x1037848` | `0x100ac2d27` | `0x52f259` |
| 1804 | `agent_get_item_slot` | 读取栏位 0 至 7 的物品。 | 相同 | `0x1037168` | `0x100ac8c82` | `0x52f2f1` |
| 1805 | `ai_mesh_face_group_show_hide` | 开关一组 AI 网格面。 | 相同 | `0x10379a0` | `0x100acf452` | `0x52f352` |
| 1806 | `agent_is_alarmed` | 条件：AI 单位处于警觉状态。 | 相同 | `0x1037360` | `0x100ac3984` | `0x52f42e` |
| 1807 | `agent_set_is_alarmed` | 使 AI 单位警觉或解除警觉。 | 相同 | `0x1037290` | `0x100abfdd3` | `0x52f479` |
| 1808 | `agent_stop_sound` | 停止单位正在发出的声音。 | 相同 | `0x10371f0` | `0x100ac1262` | `0x52f541` |
| 1809 | `agent_set_attached_scene_prop_y` | 设定附着物件的 y 偏移。 | 相同 | `0x1037a50` | `0x100acc237` | `0x52f5b3` |
| 1810 | `scene_prop_get_num_instances` | 取得场景中指定种类物件的数量。 | 相同 | `0x1037958` | `0x100ac6366` | `0x52f5f2` |
| 1811 | `scene_prop_get_instance` | 按列表中的次序取得某一个指定种类的物件。 | 相同 | `0x10379f7` | `0x100acbb36` | `0x52f61c` |
| 1812 | `scene_prop_get_visibility` | 读取物件是否可见。 | 相同 | `0x10370e0` | `0x100ac31c4` | `0x52f653` |
| 1813 | `scene_prop_set_visibility` | 显示或隐藏物件。 | 相同 | `0x1037070` | `0x100acc1d9` | `0x52f6b6` |
| 1814 | `scene_prop_set_hit_points` | 设定物件的当前和最大耐久。 | 相同 | `0x1036ff8` | `0x100accc82` | `0x52f725` |
| 1815 | `scene_prop_get_hit_points` | 读取物件的耐久。 | 相同 | `0x1036f80` | `0x100acaa25` | `0x52f78f` |
| 1816 | `scene_prop_get_max_hit_points` | 读取物件的最大耐久。 | 相同 | `0x1036f08` | `0x100ac5293` | `0x52f7ca` |
| 1817 | `scene_prop_get_team` | 读取物件所属的队伍。 | 相同 | `0x1036e90` | `0x100ac3b05` | `0x52f805` |
| 1818 | `scene_prop_set_team` | 设定物件所属的队伍。 | 相同 | `0x1036e30` | `0x100acaf96` | `0x52f83b` |
| 1819 | `scene_prop_set_prune_time` | 设定生成的物件何时消失。 | 相同 | `0x1036da0` | `0x100ac1b29` | `0x52f875` |
| 1820 | `scene_prop_set_cur_hit_points` | 设定当前耐久，必要时提高最大值。 | 相同 | `0x1036d20` | `0x100acb863` | `0x52f8ee` |
| 1822 | `scene_prop_fade_out` | 使物件淡出。 | 相同 | `0x1036c10` | `0x100acf181` | `0x52f989` |
| 1823 | `scene_prop_fade_in` | 使物件淡入。 | 相同 | `0x1036b00` | `0x100abe449` | `0x52fa63` |
| 1825 | `agent_get_ammo_for_slot` | 读取武器栏位 0 至 3 的弹药数。 | 相同 | `0x1036a68` | `0x100acbe2d` | `0x52fb3d` |
| 1826 | `agent_is_in_line_of_sight` | 条件：从某位置能看到该单位。 | 相同 | `0x10368b8` | `0x100acdf0a` | `0x52fba3` |
| 1827 | `agent_deliver_damage_to_agent_advanced` | 与 1722 相同，并写入实际造成的伤害。 | **不同** | `0x10365e8` | `0x100acd97a` | `0x52feb8` |
| 1828 | `team_get_gap_distance` | 读取兵团的间隔。 | 相同 | `0x1036570` | `0x100acee2b` | `0x52e755` |
| 1829 | `add_missile` | 从指定位置发射投射物，可指定武器和弹药。 | 相同 | `0x10363a0` | `0x100ac2148` | `0x52fcda` |
| 1830 | `scene_item_get_num_instances` | 读取场景中摆放的某物品的数量。 | 相同 | `0x1036358` | `0x100ac9f47` | `0x53019a` |
| 1831 | `scene_item_get_instance` | 读取其中第 n 个；没有时失败。 | 相同 | `0x1038c40` | `0x100acedc1` | `0x5301c4` |
| 1832 | `scene_spawned_item_get_num_instances` | 读取掉落或生成的某物品的数量。 | 相同 | `0x1038bf8` | `0x100ac9dad` | `0x5301fb` |
| 1833 | `scene_spawned_item_get_instance` | 读取其中第 n 个；没有时失败。 | 相同 | `0x1038ba0` | `0x100abdb17` | `0x530225` |
| 1834 | `scene_allows_mounted_units` | 条件：该场景允许骑马。 | 相同 | `0x1038b50` | `0x100acc4e2` | `0x53025c` |
| 1837 | `class_set_name` | 设定兵团（0 至 8）的名称。 | 相同 | `0x1038cf0` | `0x100ad1017` | `0x5302a8` |
| 1838 | `prop_instance_is_valid` | 条件：物件实例存在。不会报错。 | 相同 | `0x1038c98` | `0x100abfb0e` | `0x530369` |
| 1840 | `prop_instance_get_variation_id` | 读取场景编辑器中设定的第一个变体编号。 | 相同 | `0x1038db8` | `0x100acea34` | `0x530389` |
| 1841 | `prop_instance_get_variation_id_2` | 读取第二个变体编号。 | 相同 | `0x10383c8` | `0x100ac4e5b` | `0x5303bf` |
| 1850 | `prop_instance_get_position` | 取得物件的位置。 | 相同 | `0x1038220` | `0x100ac3653` | `0x5303f5` |
| 1851 | `prop_instance_get_starting_position` | 取得场景载入时物件的位置。 | 相同 | `0x1038188` | `0x100ac02f0` | `0x530534` |
| 1852 | `prop_instance_get_scale` | 把物件的缩放存入位置寄存器。 | 相同 | `0x1038050` | `0x100ac56e6` | `0x530585` |
| 1853 | `prop_instance_get_scene_prop_kind` | 读取物件实例的种类。 | 相同 | `0x1037fd0` | `0x100aca88f` | `0x530634` |
| 1854 | `prop_instance_set_scale` | 设定物件的缩放。 | 相同 | `0x1037ec0` | `0x100ac0dab` | `0x530666` |
| 1855 | `prop_instance_set_position` | 立即把物件移到指定位置。 | 相同 | `0x1037db8` | `0x100abd355` | `0x530720` |
| 1860 | `prop_instance_animate_to_position` | 在指定时间内把物件移到指定位置，单位为百分之一秒。 | 相同 | `0x1037c38` | `0x100ac4768` | `0x5307f7` |
| 1861 | `prop_instance_stop_animating` | 使物件停在当前位置。 | 相同 | `0x1037ab8` | `0x100abeb59` | `0x53092d` |
| 1862 | `prop_instance_is_animating` | 读取物件是否正在移动。 | 相同 | `0x1038f40` | `0x100acce72` | `0x5309c1` |
| 1863 | `prop_instance_get_animation_target_position` | 读取物件移动的目标位置。 | 相同 | `0x1038ab0` | `0x100abdbce` | `0x530a22` |
| 1864 | `prop_instance_enable_physics` | 开关物件的碰撞。 | 相同 | `0x1038980` | `0x100aca35a` | `0x530a7a` |
| 1865 | `prop_instance_rotate_to_position` | 使物件移动到某位置，同时转过指定的总角度。 | 相同 | `0x10387e0` | `0x100abf949` | `0x530c11` |
| 1866 | `prop_instance_initialize_rotation_angles` | 重置 1865 所累计的角度。 | 相同 | `0x1038760` | `0x100ac8dea` | `0x530d5d` |
| 1870 | `prop_instance_refill_hit_points` | 恢复物件的耐久和碰撞。 | 相同 | `0x1038638` | `0x100ac23ab` | `0x530dd8` |
| 1871 | `prop_instance_dynamics_set_properties` | 动态物件：设定质量和摩擦。 | 相同 | `0x1038550` | `0x100ac76d0` | `0x530ece` |
| 1872 | `prop_instance_dynamics_set_velocity` | 动态物件：设定速度。 | 相同 | `0x1038440` | `0x100acc02f` | `0x530fa0` |
| 1873 | `prop_instance_dynamics_set_omega` | 动态物件：设定角速度。 | 相同 | `0x1038e30` | `0x100acecc0` | `0x531076` |
| 1874 | `prop_instance_dynamics_apply_impulse` | 动态物件：在一点施加冲量。 | 相同 | `0x102fc30` | `0x100ace131` | `0x53114c` |
| 1877 | `prop_instance_receive_damage` | 对物件造成伤害。耐久降至 0 时触发 `ti_on_scene_prop_destroy`。 | 相同 | `0x102fadf` | `0x100ac93d4` | `0x53123a` |
| 1880 | `prop_instance_intersects_with_prop_instance` | 条件：两个物件相交；-1 检查全部物件。 | 相同 | `0x102f630` | `0x100accfdf` | `0x5313bb` |
| 1881 | `prop_instance_play_sound` | 由物件发出声音。 | 相同 | `0x102f5a8` | `0x100aca011` | `0x531854` |
| 1882 | `prop_instance_stop_sound` | 停止物件的声音。 | 相同 | `0x102f501` | `0x100ace45b` | `0x5318b0` |
| 1885 | `prop_instance_clear_attached_missiles` | 清除插在物件上的投射物。 | 相同 | `0x102f3c0` | `0x100acb1da` | `0x531928` |
| 1886 | `prop_instance_add_particle_system` | 为物件添加粒子系统。 | 相同 | `0x102f2a0` | `0x100abd825` | `0x531a44` |
| 1887 | `prop_instance_stop_all_particle_systems` | 停止物件的全部粒子系统。 | 相同 | `0x102f230` | `0x100ace7c9` | `0x531b1b` |
| 1889 | `replace_prop_instance` | 任务开始时：更换一个物件的种类。 | 相同 | `0x102f178` | `0x100ac53bd` | `0x531b71` |
| 1890 | `replace_scene_props` | 场景载入时把某一种物件全部换成另一种。 | 相同 | `0x102f120` | `0x100acc94c` | `0x531c33` |
| 1891 | `replace_scene_items_with_scene_props` | 任务开始时：把摆放的物品换成物件。 | 相同 | `0x102f0ca` | `0x100abd69e` | `0x531c8e` |
| 1900 | `cast_ray` | 投射一条射线，写入命中的点和物件。未命中时失败。 | 相同 | `0x102eb9c` | `0x100ac182d` | `0x531ce9` |
| 1906 | `set_mission_result` | 设定任务的结果，供大地图上的战斗使用。 | 相同 | `0x102eb83` | `0x100ace24f` | `0x532087` |
| 1907 | `finish_mission` | 在指定的秒数之后结束任务。 | 相同 | `0x102eb38` | `0x100abdb81` | `0x532098` |
| 1910 | `jump_to_scene` | 在当前任务之后前往另一个场景。 | 相同 | `0x102eb07` | `0x100ace5c3` | `0x5320a9` |
| 1911 | `set_jump_mission` | 设定下次切换场景时使用的任务模板。 | 相同 | `0x102ea80` | `0x100ace53e` | `0x5320d2` |
| 1912 | `set_jump_entry` | 设定下次切换场景时使用的入口点。 | 相同 | `0x102ea59` | `0x100ac2909` | `0x5320f8` |
| 1920 | `start_mission_conversation` | 在场景中开始与指定兵种对话。 | 相同 | `0x102ea39` | `0x100ac9d62` | `0x532135` |
| 1930 | `add_reinforcements_to_entry` | 按生成记录把部队的增援投入战斗。 | 相同 | `0x102ea1c` | `0x100abe07a` | `0x53214e` |
| 1935 | `mission_enable_talk` | 允许在场景中与人交谈。 | 相同 | `0x102ea02` | `0x100abf483` | `0x532160` |
| 1936 | `mission_disable_talk` | 禁止在场景中与人交谈。 | 相同 | `0x102e9e8` | `0x100ac2f14` | `0x53217e` |
| 1940 | `mission_tpl_entry_set_override_flags` | 设定任务模板的生成记录去掉或替换哪些装备。 | 相同 | `0x102e980` | `0x100ac0c1f` | `0x53219c` |
| 1941 | `mission_tpl_entry_clear_override_items` | 清空生成记录的替换物品列表。 | 相同 | `0x102e918` | `0x100ac1f76` | `0x532210` |
| 1942 | `mission_tpl_entry_add_override_item` | 向生成记录添加一件替换物品。 | 相同 | `0x102e270` | `0x100ac05fd` | `0x532283` |
| 1943 | `mission_tpl_are_all_agents_spawned` | 条件：全部入口点的单位都已生成。 | 相同 | `0x102e156` | `0x100ac8bb3` | `0x532364` |
| 1950 | `set_current_color` | 设定下一个光源使用的颜色。 | 相同 | `0x102e0f7` | `0x100ace3a1` | `0x532425` |
| 1955 | `set_position_delta` | 设定下一个光源或粒子效果的位移，单位为厘米。 | 相同 | `0x102e098` | `0x100abf8a6` | `0x532489` |
| 1960 | `add_point_light` | 给当前物体加上光源，可以设定闪烁。 | 相同 | `0x102e4f0` | `0x100ace5ee` | `0x5324ed` |
| 1961 | `add_point_light_to_entity` | 为触发器所属的实体添加点光源。 | 相同 | `0x102e318` | `0x100abefed` | `0x53275b` |
| 1964 | `cur_item_add_mesh` | 在 `ti_on_init_item` 中：为物品添加网格。 | 相同 | `0x102e6f0` | `0x100ac6ab6` | `0x53289f` |
| 1965 | `particle_system_add_new` | 给当前物体或指定位置加上持续的粒子效果。 | 相同 | `0x102dfa0` | `0x100ace95d` | `0x5329dc` |
| 1968 | `particle_system_emit` | 在指定时间内发出粒子。 | 相同 | `0x102ded0` | `0x100ac4eaa` | `0x532ade` |
| 1969 | `particle_system_burst` | 在指定位置发出一次粒子。 | 相同 | `0x102dd80` | `0x100ab83e4` | `0x532b87` |
| 1970 | `set_spawn_position` | 设定接下来创建单位、物品或物件的位置。 | 相同 | `0x102dd38` | `0x100abf5ab` | `0x532cbd` |
| 1971 | `spawn_item` | 在场景中生成一件掉落的物品，编号存入 reg0。 | 相同 | `0x102dcc0` | `0x100abdcb3` | `0x532cf7` |
| 1972 | `spawn_agent` | 按兵种创建单位，编号存入 reg0。 | 相同 | `0x102dc78` | `0x100ac08d1` | `0x532faa` |
| 1973 | `spawn_horse` | 创建一匹无人骑乘的马，编号存入 reg0。 | 相同 | `0x102dbf0` | `0x100abe939` | `0x532fed` |
| 1974 | `spawn_scene_prop` | 创建一个场景物件，编号存入 reg0。 | 相同 | `0x102db50` | `0x100acc57b` | `0x533035` |
| 1975 | `particle_system_burst_no_sync` | 与 1969 相同，但不通知客户端。 | 相同 | `0x102dd80` | `0x100ab83e4` | `0x532b87` |
| 1976 | `spawn_item_without_refill` | 与 1971 相同，但弹药已消耗一发。 | 相同 | `0x102dad0` | `0x100acb48d` | `0x532d7f` |
| 1977 | `agent_get_item_cur_ammo` | 读取栏位 0 至 7 物品的弹药数。 | 相同 | `0x102da40` | `0x100ac0fcd` | `0x532e07` |
| 1978 | `cur_item_set_material` | 在 `ti_on_init_item` 中：更换物品网格的材质。 | 相同 | `0x102d7d8` | `0x100acc290` | `0x532e6d` |
| 1980 | `cur_tableau_add_tableau_mesh` | 在动态贴图中绘制另一幅动态贴图。 | 相同 | `0x102d730` | `0x100accd4f` | `0x533070` |
| 1981 | `cur_item_set_tableau_material` | 给当前物品使用由动态贴图绘制的材质，例如盾牌上的纹章。 | 相同 | `0x102d6b8` | `0x100ace315` | `0x533187` |
| 1982 | `cur_scene_prop_set_tableau_material` | 给当前场景物件使用由动态贴图绘制的材质。 | 相同 | `0x102d990` | `0x100acb3eb` | `0x5332cb` |
| 1983 | `cur_map_icon_set_tableau_material` | 给当前地图图标使用由动态贴图绘制的材质。 | 相同 | `0x102d918` | `0x100accb15` | `0x533358` |
| 1984 | `cur_tableau_render_as_alpha_mask` | 把动态贴图绘制为透明度遮罩。 | 相同 | `0x102da10` | `0x100abe34e` | `0x533383` |
| 1985 | `cur_tableau_set_background_color` | 设定动态贴图的背景颜色。 | 相同 | `0x102d210` | `0x100abe371` | `0x5333a9` |
| 1986 | `cur_agent_set_banner_tableau_material` | 在单位触发器中：为单位的旗帜设定图案材质。 | 相同 | `0x102d430` | `0x100acae4b` | `0x53323a` |
| 1987 | `cur_tableau_set_ambient_light` | 设定动态贴图的环境光。 | 相同 | `0x102d3b0` | `0x100abe3da` | `0x5333d0` |
| 1988 | `cur_tableau_set_camera_position` | 设定动态贴图的镜头位置。 | 相同 | `0x102d340` | `0x100acdb84` | `0x533459` |
| 1989 | `cur_tableau_set_camera_parameters` | 设定动态贴图镜头的参数：是否有透视、宽、高、近端和远端。 | 相同 | `0x102d248` | `0x100ac4f6f` | `0x5334a2` |
| 1990 | `cur_tableau_add_point_light` | 给动态贴图加上点光源。 | 相同 | `0x102d5a0` | `0x100acb8d9` | `0x53354b` |
| 1991 | `cur_tableau_add_sun_light` | 给动态贴图加上平行光。 | 相同 | `0x102d4f0` | `0x100abe6c1` | `0x5335f1` |
| 1992 | `cur_tableau_add_mesh` | 向动态贴图加入网格。 | 相同 | `0x102d120` | `0x100ac66b5` | `0x533697` |
| 1993 | `cur_tableau_add_mesh_with_vertex_color` | 向动态贴图加入带颜色的网格。 | 相同 | `0x102d030` | `0x100ac7ba2` | `0x5337e4` |
| 1994 | `cur_tableau_add_map_icon` | 向动态贴图加入地图图标。 | 相同 | `0x102cee0` | `0x100ac5f79` | `0x533930` |
| 1995 | `cur_tableau_add_troop` | 向动态贴图加入摆出指定姿势的兵种。 | 相同 | `0x102ce30` | `0x100acd356` | `0x5339b6` |
| 1996 | `cur_tableau_add_horse` | 向动态贴图加入摆出指定姿势的马。 | 相同 | `0x102cf90` | `0x100ac1fd8` | `0x533a76` |
| 1997 | `cur_tableau_set_override_flags` | 设定动态贴图中的兵种去掉哪些装备。 | 相同 | `0x102cd70` | `0x100ac3ad4` | `0x533b1b` |
| 1998 | `cur_tableau_clear_override_items` | 清空动态贴图中兵种的替换物品。 | 相同 | `0x102cdf8` | `0x100accae6` | `0x533b46` |
| 1999 | `cur_tableau_add_override_item` | 为动态贴图中的兵种添加一件替换物品。 | 相同 | `0x102cda8` | `0x100ac7949` | `0x533b76` |
| 2000 | `cur_tableau_add_mesh_with_scale_and_vertex_color` | 向动态贴图加入带缩放和颜色的网格。 | 相同 | `0x102cc40` | `0x100ac10b2` | `0x533bc4` |
| 2001 | `mission_cam_set_mode` | 在指定时间内把镜头交给脚本控制，或交还给玩家。 | 相同 | `0x102cbff` | `0x100abeee8` | `0x533c8c` |
| 2002 | `mission_get_time_speed` | 取得任务中时间流逝的速度。 | 相同 | `0x102cb60` | `0x100abe5f0` | `0x533daa` |
| 2003 | `mission_set_time_speed` | 设定任务中时间流逝的速度。 | 相同 | `0x102cb00` | `0x100ac120a` | `0x533dcd` |
| 2004 | `mission_time_speed_move_to_value` | 逐渐改变任务中时间流逝的速度。 | 相同 | `0x102ca08` | `0x100abf139` | `0x533e1f` |
| 2006 | `mission_set_duel_mode` | 联机：开关决斗模式。 | 相同 | `0x102c9cf` | `0x100acbbc1` | `0x533eb2` |
| 2008 | `mission_cam_set_screen_color` | 以某种颜色覆盖屏幕。 | 相同 | `0x102c9ad` | `0x100accb44` | `0x533eed` |
| 2009 | `mission_cam_animate_to_screen_color` | 在一段时间内改变该颜色。 | 相同 | `0x102c943` | `0x100accce7` | `0x533f05` |
| 2010 | `mission_cam_get_position` | 取得镜头的位置。 | 相同 | `0x102c88b` | `0x100ac5ffd` | `0x533f5f` |
| 2011 | `mission_cam_set_position` | 设定镜头的位置，须先由脚本控制镜头。 | 相同 | `0x102c7e0` | `0x100ac3c23` | `0x533f9b` |
| 2012 | `mission_cam_animate_to_position` | 在指定时间内把镜头移到指定位置。 | 相同 | `0x103f0cd` | `0x100ac7c3d` | `0x533ff0` |
| 2013 | `mission_cam_get_aperture` | 取得镜头的视野角度，单位为度。 | 相同 | `0x103f03e` | `0x100acba3e` | `0x5340f5` |
| 2014 | `mission_cam_set_aperture` | 设定镜头的视野角度，单位为度。 | 相同 | `0x103eff0` | `0x100ac2786` | `0x534112` |
| 2015 | `mission_cam_animate_to_aperture` | 在指定时间内改变镜头的视野角度。 | 相同 | `0x103eea8` | `0x100ac259b` | `0x534184` |
| 2016 | `mission_cam_animate_to_position_and_aperture` | 在指定时间内移动镜头并改变视野角度。 | 相同 | `0x103ed30` | `0x100abfbf0` | `0x53428e` |
| 2017 | `mission_cam_set_target_agent` | 让镜头跟随一个单位。 | 相同 | `0x103ecdb` | `0x100abfb5f` | `0x5343bc` |
| 2018 | `mission_cam_clear_target_agent` | 让镜头停止跟随单位。 | 相同 | `0x103ecbc` | `0x100acc1ba` | `0x534403` |
| 2019 | `mission_cam_set_animation` | 播放镜头动画。 | 相同 | `0x103ec84` | `0x100abfd99` | `0x53441f` |
| 2020 | `talk_info_show` | 显示或隐藏对话对象的资料。 | 相同 | `0x103fee1` | `0x100ac9bf6` | `0x534448` |
| 2021 | `talk_info_set_relation_bar` | 设定对话界面中的关系条，-100 到 100。 | 相同 | `0x103fec8` | `0x100ac363b` | `0x534459` |
| 2022 | `talk_info_set_line` | 设定对话对象资料中的某一行文字。 | 相同 | `0x103f298` | `0x100ac5588` | `0x534469` |
| 2031 | `set_background_mesh` | 设定当前游戏菜单背后的图片。 | 相同 | `0x103f230` | `0x100ac0128` | `0x53452b` |
| 2032 | `set_game_menu_tableau_mesh` | 在当前游戏菜单中放置由动态贴图绘制的图片。 | 相同 | `0x103fdd8` | `0x100aca0a5` | `0x534580` |
| 2040 | `change_screen_return` | 关闭当前界面，返回前一个界面。 | 相同 | `0x103fda3` | `0x100ac9edd` | `0x534603` |
| 2041 | `change_screen_loot` | 打开战利品界面，物品来自指定的兵种。 | 相同 | `0x103fe70` | `0x100acab74` | `0x534633` |
| 2042 | `change_screen_trade` | 打开与商人交易的界面。 | 相同 | `0x103cca8` | `0x100aca8e7` | `0x534687` |
| 2043 | `change_screen_exchange_members` | 打开与部队交换成员的界面。 | 相同 | `0x103cc2e` | `0x100ac9598` | `0x5346c4` |
| 2044 | `change_screen_trade_prisoners` | 打开出售俘虏的界面。 | 相同 | `0x103cbf9` | `0x100ac60f4` | `0x53480c` |
| 2045 | `change_screen_buy_mercenaries` | 打开招募雇佣兵的界面。 | 相同 | `0x103cbc4` | `0x100aca652` | `0x534824` |
| 2046 | `change_screen_view_character` | 打开角色界面。 | 相同 | `0x103cb82` | `0x100aca635` | `0x534854` |
| 2047 | `change_screen_training` | 打开用于训练的角色界面。 | 相同 | `0x103cb4d` | `0x100ac06a3` | `0x534890` |
| 2048 | `change_screen_mission` | 开始已经准备好的任务。 | 相同 | `0x103cb18` | `0x100acb558` | `0x5348c0` |
| 2049 | `change_screen_map_conversation` | 打开大地图上与指定兵种的对话。 | 相同 | `0x103cac0` | `0x100acad3e` | `0x5348d8` |
| 2050 | `change_screen_exchange_with_party` | 打开与指定部队交换成员的界面。 | 相同 | `0x103ca68` | `0x100ac0846` | `0x53492d` |
| 2051 | `change_screen_equip_other` | 打开同伴的物品栏。 | 相同 | `0x103ca0e` | `0x100ac3468` | `0x534981` |
| 2052 | `change_screen_map` | 返回大地图。 | 相同 | `0x103c9d9` | `0x100abf1d8` | `0x5349be` |
| 2053 | `change_screen_notes` | 打开笔记中指定的页面。 | 相同 | `0x103c9bd` | `0x100acb524` | `0x5349ee` |
| 2055 | `change_screen_quit` | 结束游戏，返回标题菜单。 | 相同 | `0x103c960` | `0x100acb9da` | `0x534abf` |
| 2056 | `change_screen_give_members` | 打开把成员交给部队的界面。 | 相同 | `0x103c8fa` | `0x100ac1977` | `0x534751` |
| 2057 | `change_screen_controls` | 打开按键设置界面。 | 相同 | `0x103c8c5` | `0x100ac5f68` | `0x5347ac` |
| 2058 | `change_screen_options` | 打开选项界面。 | 相同 | `0x103c890` | `0x100ac11d2` | `0x5347dc` |
| 2060 | `jump_to_menu` | 打开另一个游戏菜单。 | 相同 | `0x103c825` | `0x100ac1c3d` | `0x534af5` |
| 2061 | `disable_menu_option` | 条件不满足时把当前菜单项显示为不可用，而不是隐藏。 | 相同 | `0x103fd90` | `0x100acaf83` | `0x534b40` |
| 2065 | `agent_get_damage_modifier` | 读取单位的伤害修正，百分比。 | 相同 | `0x103fd10` | `0x100ac0e7d` | `0x534b52` |
| 2066 | `agent_get_accuracy_modifier` | 读取精度修正。 | 相同 | `0x103fc90` | `0x100abf8fc` | `0x534b90` |
| 2067 | `agent_get_speed_modifier` | 读取速度修正。 | 相同 | `0x103fc07` | `0x100ac12e8` | `0x534bce` |
| 2068 | `agent_get_reload_speed_modifier` | 读取装填速度修正。 | 相同 | `0x103ea08` | `0x100acb181` | `0x534c0c` |
| 2069 | `agent_get_use_speed_modifier` | 读取武器速度修正。 | 相同 | `0x103e986` | `0x100ac3571` | `0x534c4a` |
| 2070 | `store_trigger_param` | 读取触发器参数 1 至 8。 | 相同 | `0x103e962` | `0x100ac51b0` | `0x534c88` |
| 2071 | `store_trigger_param_1` | 取得当前脚本或触发器的第一个参数。 | 相同 | `0x103e94d` | `0x100ac51e1` | `0x534cd3` |
| 2072 | `store_trigger_param_2` | 取得当前脚本或触发器的第二个参数。 | 相同 | `0x103e938` | `0x100ac520f` | `0x534d66` |
| 2073 | `store_trigger_param_3` | 读取触发器参数 3。 | 相同 | `0x103e923` | `0x100ac51f8` | `0x534d7b` |
| 2075 | `set_trigger_result` | 设定触发器交还给游戏的值。 | 相同 | `0x103e910` | `0x100aca917` | `0x534d90` |
| 2076 | `agent_get_bone_position` | 读取骨骼的位置，局部或世界坐标。 | 相同 | `0x103e800` | `0x100ac7ee0` | `0x534da4` |
| 2077 | `agent_ai_set_interact_with_player` | 设定玩家能否与该单位互动。 | 相同 | `0x103e7a0` | `0x100ac3f53` | `0x534e44` |
| 2080 | `agent_ai_get_look_target` | 读取 AI 单位注视的对象。 | 相同 | `0x103e730` | `0x100ac19ec` | `0x534e87` |
| 2081 | `agent_ai_get_move_target` | 读取 AI 单位前往的对象。 | 相同 | `0x103e6c0` | `0x100ac2e39` | `0x534eba` |
| 2082 | `agent_ai_get_behavior_target` | 读取 AI 单位行动所针对的对象。 | 相同 | `0x103e650` | `0x100ac1eb9` | `0x534eed` |
| 2083 | `agent_ai_set_can_crouch` | 允许 AI 单位蹲下。 | 相同 | `0x103f960` | `0x100abfe96` | `0x534f20` |
| 2090 | `agent_set_max_hit_points` | 设定单位的最大生命（百分比或绝对值），并补满。 | 相同 | `0x103f8b0` | `0x100acc80e` | `0x534f63` |
| 2091 | `agent_set_damage_modifier` | 设定近战伤害修正，百分比。 | 相同 | `0x103f830` | `0x100acbbf2` | `0x53501b` |
| 2092 | `agent_set_accuracy_modifier` | 设定精度修正，0 至 1000。 | 相同 | `0x103f738` | `0x100acc3e7` | `0x535080` |
| 2093 | `agent_set_speed_modifier` | 设定速度修正，0 至 1000。 | 相同 | `0x103f640` | `0x100acaa76` | `0x535160` |
| 2094 | `agent_set_reload_speed_modifier` | 设定装填速度修正，0 至 1000。 | 相同 | `0x103f548` | `0x100ac3dcc` | `0x53523f` |
| 2095 | `agent_set_use_speed_modifier` | 设定武器速度修正，0 至 1000。 | 相同 | `0x103f450` | `0x100ac1c79` | `0x53531e` |
| 2096 | `agent_set_visibility` | 显示或隐藏单位。 | 相同 | `0x103f3dd` | `0x100ac2722` | `0x5353fd` |
| 2097 | `agent_get_crouch_mode` | 读取单位是否蹲下。 | 相同 | `0x103fb10` | `0x100acbfe3` | `0x53545d` |
| 2098 | `agent_set_crouch_mode` | 使单位蹲下或站起。 | 相同 | `0x103fa68` | `0x100ac0eca` | `0x535491` |
| 2099 | `agent_set_ranged_damage_modifier` | 设定远程伤害修正，百分比。 | 相同 | `0x103f9ef` | `0x100ac27d3` | `0x535593` |
| 2100 | `val_lshift` | 按位左移。 | **不同** | `0x103f9c0` | `0x100ac2e24` | `0x5355f8` |
| 2101 | `val_rshift` | 按位右移。 | **不同** | `0x103fbac` | `0x100ac9e78` | `0x53560a` |
| 2105 | `val_add` | 给变量加上一个值。 | 相同 | `0x103fb80` | `0x100ac6435` | `0x53561c` |
| 2106 | `val_sub` | 从变量减去一个值。 | 相同 | `0x103fbdb` | `0x100ac32ef` | `0x535643` |
| 2107 | `val_mul` | 把变量乘以一个值。 | 相同 | `0x1038fd0` | `0x100ac4058` | `0x53566a` |
| 2108 | `val_div` | 把变量除以一个值，舍去小数。 | 相同 | `0x103ec10` | `0x100ac647f` | `0x535680` |
| 2109 | `val_mod` | 把变量替换为除法的余数。 | 相同 | `0x103ebc8` | `0x100ac15bd` | `0x5356e9` |
| 2110 | `val_min` | 把变量设为变量与指定值中较小的一个。 | 相同 | `0x103eb95` | `0x100ac4bab` | `0x53570b` |
| 2111 | `val_max` | 把变量设为变量与指定值中较大的一个。 | 相同 | `0x103eb62` | `0x100ac15d9` | `0x535736` |
| 2112 | `val_clamp` | 把变量限制为不小于下限，并且小于上限。 | 相同 | `0x103eb1e` | `0x100aca663` | `0x535761` |
| 2113 | `val_abs` | 把变量变为绝对值。 | 相同 | `0x103eae8` | `0x100ac90fd` | `0x53579f` |
| 2114 | `val_or` | 变量与指定值按位或。 | 相同 | `0x103eabc` | `0x100ac81d7` | `0x5357d1` |
| 2115 | `val_and` | 变量与指定值按位与。 | 相同 | `0x103ea90` | `0x100ac41ca` | `0x5357f8` |
| 2116 | `store_or` | 取得两个值按位或的结果。 | 相同 | `0x103ff52` | `0x100ac98db` | `0x53581f` |
| 2117 | `store_and` | 取得两个值按位与的结果。 | 相同 | `0x103ff26` | `0x100aca2a0` | `0x535836` |
| 2119 | `store_mod` | 取得除法的余数。 | 相同 | `0x103ff7e` | `0x100acbba0` | `0x53584d` |
| 2120 | `store_add` | 取得两个值的和。 | 相同 | `0x103ec58` | `0x100ac4a3f` | `0x53587f` |
| 2121 | `store_sub` | 取得两个值的差。 | 相同 | `0x103fefa` | `0x100ac177b` | `0x535896` |
| 2122 | `store_mul` | 取得两个值的积。 | 相同 | `0x103a160` | `0x100ac1e3b` | `0x5358bf` |
| 2123 | `store_div` | 取得两个值的商，舍去小数。 | 相同 | `0x103a115` | `0x100ac9135` | `0x5358d9` |
| 2124 | `set_fixed_point_multiplier` | 设定用整数表示小数时所乘的倍率。 | 相同 | `0x103a0fa` | `0x100ac4d9f` | `0x535948` |
| 2125 | `store_sqrt` | 取得平方根，以定点数表示。 | 相同 | `0x1039f71` | `0x100aca185` | `0x535968` |
| 2126 | `store_pow` | 取得乘方的结果，以定点数表示。 | 相同 | `0x1039ed9` | `0x100acaba4` | `0x5359cf` |
| 2127 | `store_sin` | 取得角度的正弦值，角度单位为度，以定点数表示。 | 相同 | `0x1039e50` | `0x100ac0f58` | `0x535a41` |
| 2128 | `store_cos` | 取得角度的余弦值，角度单位为度，以定点数表示。 | 相同 | `0x1039dc7` | `0x100ac09c7` | `0x535a7b` |
| 2129 | `store_tan` | 取得角度的正切值，角度单位为度，以定点数表示。 | 相同 | `0x103a035` | `0x100ac4dba` | `0x535ab5` |
| 2130 | `convert_to_fixed_point` | 把变量乘以定点倍率。 | 相同 | `0x103a008` | `0x100ac57e2` | `0x535aef` |
| 2131 | `convert_from_fixed_point` | 把变量除以定点倍率。 | 相同 | `0x103a0be` | `0x100ac8294` | `0x535b07` |
| 2133 | `assign` | 把一个值赋给变量。 | 相同 | `0x1039db0` | `0x100ac5d6c` | `0x535b1f` |
| 2134 | `shuffle_range` | 打乱一段寄存器中数值的次序。 | 相同 | `0x1039cd5` | `0x100ac81ea` | `0x535b34` |
| 2135 | `store_random` | 取得随机整数，从 0 到上限，不含上限。 | 相同 | `0x1039c74` | `0x100ac655c` | `0x535bef` |
| 2136 | `store_random_in_range` | 取得随机整数，从下限到上限，不含上限。 | 相同 | `0x1039c08` | `0x100ac9749` | `0x535c0b` |
| 2140 | `store_asin` | 反正弦，单位为度。 | 相同 | `0x1039bab` | `0x100ac0bf5` | `0x535c34` |
| 2141 | `store_acos` | 反余弦，单位为度。 | 相同 | `0x1039b4e` | `0x100ac19c2` | `0x535c7d` |
| 2142 | `store_atan` | 反正切，单位为度。 | 相同 | `0x1039af1` | `0x100ac585f` | `0x535cc6` |
| 2143 | `store_atan2` | 由 y、x 求反正切，单位为度。 | 相同 | `0x1039a80` | `0x100ac2b93` | `0x535d0f` |
| 2149 | `store_troop_gold` | 取得兵种的金钱。 | 相同 | `0x1039a30` | `0x100ac866e` | `0x535d78` |
| 2154 | `store_num_free_stacks` | 取得部队还能容纳的成员堆数。 | 相同 | `0x10402c7` | `0x100ab872f` | `0x535dca` |
| 2155 | `store_num_free_prisoner_stacks` | 取得部队还能容纳的俘虏堆数。 | 相同 | `0x10402a5` | `0x100ab872f` | `0x535def` |
| 2156 | `store_party_size` | 取得部队的人数，包括俘虏。不指定时为玩家的部队。 | 相同 | `0x1040238` | `0x100ac8b6c` | `0x535e14` |
| 2157 | `store_party_size_wo_prisoners` | 取得部队的人数，不包括俘虏。不指定时为玩家的部队。 | 相同 | `0x10401c4` | `0x100ac848e` | `0x535e32` |
| 2158 | `store_troop_kind_count` | 取得玩家的部队中指定兵种的数量。 | 相同 | `0x1040126` | `0x100ac3fa7` | `0x535e50` |
| 2159 | `store_num_regular_prisoners` | 取得英雄以外的俘虏数量。 | 相同 | `0x104003f` | `0x100ac42a6` | `0x535f00` |
| 2160 | `store_troop_count_companions` | 取得部队成员中指定兵种的数量，不指定时为玩家的部队。 | 相同 | `0x1040005` | `0x100ac84e1` | `0x535ffa` |
| 2161 | `store_troop_count_prisoners` | 取得部队俘虏中指定兵种的数量，不指定时为玩家的部队。 | 相同 | `0x103ffc8` | `0x100ac9113` | `0x536012` |
| 2165 | `store_item_kind_count` | 取得兵种携带的指定物品的数量，不指定时为玩家。 | 相同 | `0x1040910` | `0x100ac16e4` | `0x536016` |
| 2167 | `store_free_inventory_capacity` | 取得兵种的空物品格数量，不指定时为玩家。 | 相同 | `0x1040400` | `0x100ac1d77` | `0x53602e` |
| 2170 | `store_skill_level` | 取得兵种的技能等级，不指定时为玩家。 | 相同 | `0x1040340` | `0x100ac41dd` | `0x536043` |
| 2171 | `store_character_level` | 取得兵种的等级，不指定时为玩家。 | 相同 | `0x10402e9` | `0x100ac45c4` | `0x53608e` |
| 2172 | `store_attribute_level` | 取得兵种的一项属性。 | 相同 | `0x10409e8` | `0x100ac1f2c` | `0x5360c5` |
| 2173 | `store_troop_faction` | 取得兵种所属的阵营。 | 相同 | `0x10408b7` | `0x100ac2bca` | `0x53618d` |
| 2175 | `store_troop_health` | 取得英雄的生命值，单位为百分之一；最后一个参数为 1 时为点数。 | 相同 | `0x104094d` | `0x100ac998d` | `0x5361c4` |
| 2176 | `store_proficiency_level` | 取得兵种的一项武器熟练度。 | 相同 | `0x103e5e8` | `0x100ac9ade` | `0x53612b` |
| 2180 | `store_main_party_wounded` | 取得玩家部队中受伤的人数。 | 相同 | `0x10406a0` | `0x100ac37d7` | `0x536252` |
| 2190 | `store_relation` | 取得两个阵营之间的关系，-100 到 100。 | 相同 | `0x10405f8` | `0x100ac9ba2` | `0x5363fd` |
| 2197 | `set_conversation_speaker_troop` | 对话中更换说话的兵种。 | 相同 | `0x10405d0` | `0x100aca081` | `0x536450` |
| 2198 | `set_conversation_speaker_agent` | 对话中更换说话的单位。 | 相同 | `0x104059c` | `0x100acac10` | `0x536474` |
| 2199 | `store_conversation_agent` | 取得当前对话中的单位。 | 相同 | `0x104084a` | `0x100ac6bf4` | `0x536497` |
| 2200 | `store_conversation_troop` | 取得当前对话中的兵种。 | 相同 | `0x1040825` | `0x100aca691` | `0x536531` |
| 2201 | `store_partner_faction` | 取得当前对话或遭遇中部队的阵营。 | 相同 | `0x103f39c` | `0x100ac2b20` | `0x53653b` |
| 2202 | `store_encountered_party` | 取得遇到的部队。 | 相同 | `0x103f370` | `0x100ac9e8d` | `0x53655f` |
| 2203 | `store_encountered_party2` | 取得遭遇战斗时的第二支部队。 | 相同 | `0x10404f0` | `0x100ac6cc8` | `0x53656f` |
| 2204 | `store_faction_of_party` | 取得部队所属的阵营。 | 相同 | `0x1040498` | `0x100ac3302` | `0x53657f` |
| 2205 | `set_encountered_party` | 设定遭遇的部队。 | 相同 | `0x1040465` | `0x100ac6a82` | `0x5365b5` |
| 2211 | `store_current_scene` | 取得当前场景。 | 相同 | `0x1040439` | `0x100ac1f19` | `0x5365df` |
| 2220 | `store_zoom_amount` | 读取视野的放大程度。 | 相同 | `0x104054d` | `0x100aca1b6` | `0x5365f0` |
| 2221 | `set_zoom_amount` | 设定视野的放大程度。 | 相同 | `0x104051c` | `0x100aca1d9` | `0x536607` |
| 2222 | `is_zoom_disabled` | 条件：模组已关闭放大功能。 | 相同 | `0x104058c` | `0x100ac3617` | `0x536622` |
| 2230 | `store_item_value` | 取得物品的基本价格。 | 相同 | `0x102ff40` | `0x100ac98ee` | `0x536633` |
| 2231 | `store_troop_value` | 取得兵种的价值。 | 相同 | `0x1034b4d` | `0x100ac8464` | `0x536664` |
| 2240 | `store_partner_quest` | 取得与对话对象有关的任务。 | 相同 | `0x1034ada` | `0x100ac83e4` | `0x53668e` |
| 2250 | `store_random_quest_in_range` | 取得范围内一项可以开始的随机任务。 | 相同 | `0x1034a3b` | `0x100ac1aa0` | `0x536707` |
| 2251 | `store_random_troop_to_raise` | 取得范围内一个可以征召的随机兵种。 | 相同 | `0x1034a07` | `0x100ac1f05` | `0x53671d` |
| 2252 | `store_random_troop_to_capture` | 取得范围内一个可以俘获的随机兵种。 | 相同 | `0x10349d0` | `0x100ac57f6` | `0x536730` |
| 2254 | `store_random_party_in_range` | 取得范围内一支随机的活动部队。 | 相同 | `0x1034950` | `0x100ac589e` | `0x536743` |
| 2255 | `store01_random_parties_in_range` | 取得范围内两支不同的随机活动部队，存入 reg0 和 reg1。 | 相同 | `0x10348cb` | `0x100ac44a0` | `0x536759` |
| 2257 | `store_random_horse` | 取得随机的马匹。 | 相同 | `0x103488e` | `0x100ac2b05` | `0x5367b4` |
| 2258 | `store_random_equipment` | 取得随机的装备。 | 相同 | `0x103484d` | `0x100ac9b2b` | `0x5367cc` |
| 2259 | `store_random_armor` | 取得随机的护甲。 | 相同 | `0x103480c` | `0x100ac32d4` | `0x5367e4` |
| 2261 | `store_quest_number` | 取得任务附带的数量。 | 相同 | `0x10347ce` | `0x100ac6d96` | `0x5367fc` |
| 2262 | `store_quest_item` | 取得任务附带的物品。 | 相同 | `0x1034790` | `0x100ac4709` | `0x53681a` |
| 2263 | `store_quest_troop` | 取得任务附带的兵种。 | 相同 | `0x1034735` | `0x100ac9954` | `0x536837` |
| 2270 | `store_current_hours` | 取得战役开始以来的小时数。 | 相同 | `0x1034709` | `0x100ac98c8` | `0x53686e` |
| 2271 | `store_time_of_day` | 取得当天的小时，0 到 23。 | 相同 | `0x103469b` | `0x100ac92ae` | `0x53687e` |
| 2272 | `store_current_day` | 取得战役开始以来的天数。 | 相同 | `0x103466f` | `0x100ac450a` | `0x5368a3` |
| 2273 | `is_currently_night` | 条件：大地图上正值夜间。 | 相同 | `0x1034f20` | `0x100ac2c77` | `0x5368b4` |
| 2281 | `store_distance_to_party_from_party` | 取得大地图上两支部队之间的距离。 | 相同 | `0x1034e20` | `0x100ac4ae9` | `0x5368c8` |
| 2290 | `get_party_ai_behavior` | 取得为部队设定的行为。 | 相同 | `0x1034dc8` | `0x100ac9ce5` | `0x536959` |
| 2291 | `get_party_ai_object` | 取得所设定行为针对的部队。 | 相同 | `0x1034d70` | `0x100ac4e1c` | `0x53698f` |
| 2292 | `party_get_ai_target_position` | 取得行为针对的位置。 | 相同 | `0x1034c90` | `0x100ac43e0` | `0x5369c5` |
| 2293 | `get_party_ai_current_behavior` | 取得部队当前的行为；追击或逃跑时可能与设定的行为不同。 | 相同 | `0x1034c38` | `0x100ac6ea0` | `0x536a4c` |
| 2294 | `get_party_ai_current_object` | 取得当前行为针对的部队。 | 相同 | `0x1034be2` | `0x100ac5d39` | `0x536a82` |
| 2300 | `store_num_parties_created` | 取得按模板创建过的部队数量。 | 相同 | `0x1034b98` | `0x100ac6572` | `0x536ab8` |
| 2301 | `store_num_parties_destroyed` | 取得按模板创建的部队中已被消灭的数量。 | 相同 | `0x1035198` | `0x100ac6edf` | `0x536ae9` |
| 2302 | `store_num_parties_destroyed_by_player` | 取得按模板创建的部队中被玩家消灭的数量。 | 相同 | `0x103514e` | `0x100ac6dcd` | `0x536b19` |
| 2310 | `store_num_parties_of_template` | 取得按模板创建的部队中现存的数量。 | 相同 | `0x103508b` | `0x100ac5cea` | `0x536b4a` |
| 2311 | `store_random_party_of_template` | 取得按模板创建的部队中随机一支现存的部队。 | 相同 | `0x1034f65` | `0x100ac8880` | `0x536bca` |
| 2318 | `str_is_empty` | 条件：字符串寄存器为空。 | 相同 | `0x1033458` | `0x100ac56b4` | `0x536d1d` |
| 2319 | `str_clear` | 清空字符串寄存器。 | 相同 | `0x1033420` | `0x100ac87e0` | `0x536d4d` |
| 2320 | `str_store_string` | 把模组中的字符串存入字符串寄存器。 | 相同 | `0x1033360` | `0x100ac468a` | `0x536d7c` |
| 2321 | `str_store_string_reg` | 把一个字符串寄存器复制到另一个。 | 相同 | `0x10332d8` | `0x100ac9305` | `0x536e26` |
| 2322 | `str_store_troop_name` | 取得兵种的名称。 | 相同 | `0x10331c8` | `0x100ac90a6` | `0x536ead` |
| 2323 | `str_store_troop_name_plural` | 取得兵种名称的复数形式。 | 相同 | `0x1033080` | `0x100ac4580` | `0x536f10` |
| 2324 | `str_store_troop_name_by_count` | 按数量取得兵种名称的单数或复数形式。 | 相同 | `0x1033000` | `0x100ac9657` | `0x536f5b` |
| 2325 | `str_store_item_name` | 取得物品的名称。 | 相同 | `0x1032f80` | `0x100ac99d5` | `0x536fa3` |
| 2326 | `str_store_item_name_plural` | 取得物品名称的复数形式。 | 相同 | `0x1033160` | `0x100ac33a5` | `0x536feb` |
| 2327 | `str_store_item_name_by_count` | 按数量取得物品名称的单数或复数形式。 | 相同 | `0x10330f0` | `0x100ac58c1` | `0x537033` |
| 2330 | `str_store_party_name` | 取得部队的名称。 | 相同 | `0x1033258` | `0x100ac535b` | `0x53707b` |
| 2332 | `str_store_agent_name` | 取得单位的名称。 | 相同 | `0x1032d80` | `0x100ac45fd` | `0x5370cb` |
| 2335 | `str_store_faction_name` | 取得阵营的名称。 | 相同 | `0x1032ef0` | `0x100ac9768` | `0x537161` |
| 2336 | `str_store_quest_name` | 取得任务的名称。 | 相同 | `0x1032e40` | `0x100ac80d4` | `0x5371af` |
| 2337 | `str_store_info_page_name` | 写入资料页的名称。 | 相同 | `0x1032cd0` | `0x100ac5004` | `0x537242` |
| 2340 | `str_store_date` | 取得从现在起指定小时数之后的日期文字。 | 相同 | `0x1032c30` | `0x100ac3799` | `0x5372d4` |
| 2341 | `str_store_troop_name_link` | 取得兵种的名称，并带有通往笔记页面的链接。 | 相同 | `0x1032b80` | `0x100ac8829` | `0x53733d` |
| 2342 | `str_store_party_name_link` | 取得部队的名称，并带有通往笔记页面的链接。 | 相同 | `0x1032ad0` | `0x100ac6d30` | `0x5373cf` |
| 2343 | `str_store_faction_name_link` | 取得阵营的名称，并带有通往笔记页面的链接。 | 相同 | `0x1032a18` | `0x100ac5c50` | `0x537463` |
| 2344 | `str_store_quest_name_link` | 取得任务的名称，并带有通往笔记页面的链接。 | 相同 | `0x1032980` | `0x100ac8735` | `0x5374f4` |
| 2345 | `str_store_info_page_name_link` | 同上，写成链接。 | 相同 | `0x1032890` | `0x100ac8cdf` | `0x53756c` |
| 2346 | `str_store_class_name` | 写入兵团（0 至 8）的名称。 | 相同 | `0x1032810` | `0x100ac451d` | `0x5375e8` |
| 2350 | `str_store_player_username` | 写入玩家的名字。 | 相同 | `0x10327a0` | `0x100ac49d9` | `0x537664` |
| 2351 | `str_store_server_password` | 写入服务器密码。 | 相同 | `0x1032760` | `0x100ac472f` | `0x5376a6` |
| 2352 | `str_store_server_name` | 写入服务器名称。 | 相同 | `0x1032940` | `0x100ac4be9` | `0x5376c5` |
| 2353 | `str_store_welcome_message` | 写入欢迎信息。 | 相同 | `0x1032720` | `0x100ac5172` | `0x5376e4` |
| 2355 | `str_encode_url` | 把字符串编码为网址可用的形式。 | 相同 | `0x10326b3` | `0x100ac77bd` | `0x537703` |
| 2360 | `store_remaining_team_no` | 取得唯一仍有存活成员的队伍。 | 相同 | `0x103266a` | `0x100ac6c6d` | `0x53776c` |
| 2365 | `store_mission_timer_a_msec` | 读取任务计时器 A，单位为毫秒。 | 相同 | `0x10325e5` | `0x100ac7798` | `0x53777c` |
| 2366 | `store_mission_timer_b_msec` | 读取任务计时器 B，单位为毫秒。 | 相同 | `0x1032560` | `0x100ac8aee` | `0x5377af` |
| 2367 | `store_mission_timer_c_msec` | 读取任务计时器 C，单位为毫秒。 | 相同 | `0x10324db` | `0x100ac89e0` | `0x5377bd` |
| 2370 | `store_mission_timer_a` | 取得任务计时器 A 的秒数。 | 相同 | `0x103245e` | `0x100ac4bc4` | `0x5377cb` |
| 2371 | `store_mission_timer_b` | 取得任务计时器 B 的秒数。 | 相同 | `0x10323e1` | `0x100ac9011` | `0x5377f8` |
| 2372 | `store_mission_timer_c` | 取得任务计时器 C 的秒数。 | 相同 | `0x1032364` | `0x100ac60aa` | `0x537825` |
| 2375 | `reset_mission_timer_a` | 重新开始任务计时器 A。 | 相同 | `0x1032342` | `0x100ac60cf` | `0x537852` |
| 2376 | `reset_mission_timer_b` | 重新开始任务计时器 B。 | 相同 | `0x1032320` | `0x100ac89bb` | `0x537868` |
| 2377 | `reset_mission_timer_c` | 重新开始任务计时器 C。 | 相同 | `0x1035f54` | `0x100ac843f` | `0x53787e` |
| 2379 | `set_cheer_at_no_enemy` | 设定没有敌人时士兵是否欢呼。 | 相同 | `0x1035f30` | `0x100ac6f14` | `0x537894` |
| 2380 | `store_enemy_count` | 取得战斗中存活的敌人数。 | 相同 | `0x1035eff` | `0x100ac6dbc` | `0x5378c2` |
| 2381 | `store_friend_count` | 取得玩家自己一方存活的人数。 | 相同 | `0x1035ed1` | `0x100ac87cd` | `0x5378d4` |
| 2382 | `store_ally_count` | 取得存活的盟友数。 | 相同 | `0x1035f76` | `0x100ad4ba2` | `0x521450` |
| 2383 | `store_defender_count` | 取得存活的防守方人数。 | 相同 | `0x1035d40` | `0x100ac6c98` | `0x537928` |
| 2384 | `store_attacker_count` | 取得存活的进攻方人数。 | 相同 | `0x1035ce0` | `0x100ac4dec` | `0x5378e6` |
| 2385 | `store_normalized_team_count` | 取得队伍的人数，已按战斗规模设置换算。 | 相同 | `0x1035c98` | `0x100ac649b` | `0x537974` |
| 2386 | `set_postfx` | 选用 `postfx.txt` 中的一组后期处理参数。 | 相同 | `0x1035e88` | `0x100ac5054` | `0x5379ae` |
| 2387 | `set_river_shader_to_mud` | 把河流换成泥水材质。 | 相同 | `0x1035df0` | `0x100ac6f38` | `0x5379e1` |
| 2388 | `show_troop_details` | 在指定位置显示兵种说明窗口，附价格。 | 相同 | `0x10362e5` | `0x100ac5d78` | `0x524546` |
| 2389 | `set_skybox` | 指定下一场景使用的天空，分普通和高动态范围两种。 | 相同 | `0x1035da0` | `0x100ac5812` | `0x537a6a` |
| 2390 | `set_startup_sun_light` | 设定阳光的颜色。 | 相同 | `0x10360bb` | `0x100ac70a3` | `0x537ab9` |
| 2391 | `set_startup_ambient_light` | 设定环境光的颜色。 | 相同 | `0x1035f98` | `0x100ac5e72` | `0x537bb8` |
| 2392 | `set_startup_ground_ambient_light` | 设定来自地面的环境光颜色。 | 相同 | `0x10361c0` | `0x100ac71ab` | `0x537c6c` |
| 2393 | `rebuild_shadow_map` | 重新绘制环境阴影。 | 相同 | `0x1034640` | `0x100ac6686` | `0x537d20` |
| 2394 | `get_startup_sun_light` | 把阳光颜色写入位置寄存器。 | 相同 | `0x1034570` | `0x100ac6fc3` | `0x537d2f` |
| 2395 | `get_startup_ambient_light` | 把环境光颜色写入位置寄存器。 | 相同 | `0x10344c0` | `0x100ac6dff` | `0x537dcb` |
| 2396 | `get_startup_ground_ambient_light` | 把地面环境光颜色写入位置寄存器。 | 相同 | `0x1034410` | `0x100ac591a` | `0x537e6b` |
| 2400 | `set_shader_param_int` | 设定着色器的整数参数。 | 相同 | `0x1034348` | `0x100ac65a4` | `0x537f03` |
| 2401 | `set_shader_param_float` | 设定着色器的小数参数。 | 相同 | `0x1034260` | `0x100ac6163` | `0x537f97` |
| 2402 | `set_shader_param_float4` | 设定由四个数组成的着色器参数。 | 相同 | `0x1034100` | `0x100ac6750` | `0x53803f` |
| 2403 | `set_shader_param_float4x4` | 设定着色器的矩阵参数。 | 相同 | `0x1033e50` | `0x100ac6851` | `0x538140` |
| 2610 | `prop_instance_deform_to_time` | 显示物件顶点动画的某一帧。 | 相同 | `0x1033cf8` | `0x100ab8271` | `0x538418` |
| 2611 | `prop_instance_deform_in_range` | 播放一次物件的顶点动画。 | 相同 | `0x1033bc8` | `0x100ad5481` | `0x538546` |
| 2612 | `prop_instance_deform_in_cycle_loop` | 循环播放物件的顶点动画。 | 相同 | `0x1033a98` | `0x100ad552c` | `0x538691` |
| 2615 | `prop_instance_get_current_deform_progress` | 读取顶点动画的进度，0 至 100。 | 相同 | `0x1033970` | `0x100ad55d8` | `0x5388b0` |
| 2616 | `prop_instance_get_current_deform_frame` | 读取顶点动画的当前帧。 | 相同 | `0x1033828` | `0x100ad53d6` | `0x53899b` |
| 2617 | `prop_instance_set_material` | 更换物件网格的材质。 | 相同 | `0x1033630` | `0x100ad5683` | `0x538ad0` |
| 2670 | `agent_ai_get_num_cached_enemies` | 读取 AI 单位正在关注的附近敌人数（最多 16）。 | 相同 | `0x10335c0` | `0x100ab8d76` | `0x538e41` |
| 2671 | `agent_ai_get_cached_enemy` | 读取其中第 n 个，由近到远。 | 相同 | `0x10334e8` | `0x100ab8dda` | `0x538e74` |
| 2700 | `item_get_weight` | 读取物品种类的重量，定点数。 | 相同 | `0x1033488` | `0x100ab8e7e` | `0x538f02` |
| 2701 | `item_get_value` | 读取其价值。 | 相同 | `0x10356e0` | `0x100ab8dc2` | `0x538f3e` |
| 2702 | `item_get_difficulty` | 读取其使用难度。 | 相同 | `0x1035690` | `0x100ab8d12` | `0x538f6e` |
| 2703 | `item_get_head_armor` | 读取其头部护甲。 | 相同 | `0x1035640` | `0x100ab821e` | `0x538f9f` |
| 2704 | `item_get_body_armor` | 读取其身体护甲。 | 相同 | `0x10355f0` | `0x100ab8d44` | `0x538fd0` |
| 2705 | `item_get_leg_armor` | 读取其腿部护甲。 | 相同 | `0x10355a0` | `0x100ab8380` | `0x539000` |
| 2706 | `item_get_hit_points` | 读取其耐久。 | 相同 | `0x1035550` | `0x100ab8ebc` | `0x539031` |
| 2707 | `item_get_weapon_length` | 读取其长度。 | 相同 | `0x1035500` | `0x100ab8caf` | `0x539062` |
| 2708 | `item_get_speed_rating` | 读取其速度。 | 相同 | `0x10354b0` | `0x100ab831c` | `0x539092` |
| 2709 | `item_get_missile_speed` | 读取其投射物速度。 | 相同 | `0x1035460` | `0x100ab834e` | `0x5390c3` |
| 2710 | `item_get_max_ammo` | 读取其弹药数。 | 相同 | `0x1035410` | `0x100ab8c7d` | `0x5390f4` |
| 2711 | `item_get_accuracy` | 读取其精度，与腿部护甲共用一个字段。 | 相同 | `0x10353c0` | `0x100ab8380` | `0x539000` |
| 2712 | `item_get_shield_height` | 读取盾牌的高度，与投射物速度共用一个字段。 | 相同 | `0x1035350` | `0x100ab9670` | `0x539124` |
| 2713 | `item_get_horse_scale` | 读取马匹的大小，与长度共用一个字段；为 0 时返回 1。 | 相同 | `0x10352d0` | `0x100ab9234` | `0x53915e` |
| 2714 | `item_get_horse_speed` | 读取马匹的速度，与投射物速度共用一个字段。 | 相同 | `0x1035280` | `0x100ab834e` | `0x539198` |
| 2715 | `item_get_horse_maneuver` | 读取马匹的灵活度，与武器速度共用一个字段。 | 相同 | `0x1035230` | `0x100ab831c` | `0x539092` |
| 2716 | `item_get_food_quality` | 读取食物的品质，与头部护甲共用一个字段。 | 相同 | `0x10351e2` | `0x100ab821e` | `0x538f9f` |
| 2717 | `item_get_abundance` | 读取其出现数量的权重。 | 相同 | `0x1035940` | `0x100ab918b` | `0x5391c8` |
| 2718 | `item_get_thrust_damage` | 读取其刺击伤害。 | 相同 | `0x10358f0` | `0x100ab83b2` | `0x5391f8` |
| 2719 | `item_get_thrust_damage_type` | 读取其刺击伤害类型：0 砍，1 刺，2 钝。 | 相同 | `0x10358a0` | `0x100ab9842` | `0x53922e` |
| 2720 | `item_get_swing_damage` | 读取其挥砍伤害。 | 相同 | `0x1035850` | `0x100ab8adf` | `0x539265` |
| 2721 | `item_get_swing_damage_type` | 读取其挥砍伤害类型。 | 相同 | `0x1035800` | `0x100ab8ce1` | `0x53929a` |
| 2722 | `item_get_horse_charge_damage` | 读取马匹的冲撞伤害，与刺击伤害共用一个字段。 | 相同 | `0x10357b0` | `0x100ab83b2` | `0x5392d1` |
| 2723 | `item_has_property` | 条件：物品种类具有某个属性标志。 | 相同 | `0x1035770` | `0x100ab8baa` | `0x539307` |
| 2724 | `item_has_capability` | 条件：具有某个能力标志。 | 相同 | `0x1035730` | `0x100ab8a13` | `0x539349` |
| 2725 | `item_has_modifier` | 条件：可以带有某个前缀。 | 相同 | `0x1035c50` | `0x100ab8a9b` | `0x53938b` |
| 2726 | `item_has_faction` | 条件：派系在其列表中；列表为空时也成立。 | 相同 | `0x1035ad0` | `0x100ab91bd` | `0x5393d3` |
| 2747 | `str_store_player_face_keys` | 把玩家的面容代码写入字符串。 | 相同 | `0x1035a50` | `0x100ab8a4c` | `0x53942c` |
| 2748 | `player_set_face_keys` | 用字符串设定玩家的面容。 | 相同 | `0x1035990` | `0x100ab9879` | `0x5394a4` |
| 2749 | `str_store_agent_face_keys` | 把单位的面容代码写入字符串。官方头文件未列出。 | 相同 | `0x102c110` | `0x100ab8897` | `0x53954d` |
| 2750 | `str_store_troop_face_keys` | 把兵种的面容代码写入字符串；第三个参数选择第二张脸。 | 相同 | `0x102c080` | `0x100ab89b6` | `0x539603` |
| 2751 | `troop_set_face_keys` | 用字符串设定兵种的面容。 | 相同 | `0x1035b60` | `0x100ab8be3` | `0x53969b` |
| 2752 | `face_keys_get_hair` | 从面容代码中读取发型编号。 | 相同 | `0x102bfa8` | `0x100ab8b11` | `0x53976b` |
| 2753 | `face_keys_set_hair` | 写入发型编号。 | 相同 | `0x102bce0` | `0x100ab904f` | `0x539828` |
| 2754 | `face_keys_get_beard` | 读取胡须编号。 | 相同 | `0x102bc00` | `0x100ab9274` | `0x539906` |
| 2755 | `face_keys_set_beard` | 写入胡须编号。 | 相同 | `0x102beb8` | `0x100ab9584` | `0x539998` |
| 2756 | `face_keys_get_face_texture` | 读取面部贴图编号。 | 相同 | `0x102bb20` | `0x100ab90f0` | `0x539a76` |
| 2757 | `face_keys_set_face_texture` | 写入面部贴图编号。 | 相同 | `0x102ba30` | `0x100ab93ad` | `0x539b08` |
| 2758 | `face_keys_get_hair_texture` | 读取头发贴图编号。 | 相同 | `0x102b950` | `0x100ab944b` | `0x539be6` |
| 2759 | `face_keys_set_hair_texture` | 写入头发贴图编号。 | 相同 | `0x102bdc8` | `0x100ab930f` | `0x539c78` |
| 2760 | `face_keys_get_hair_color` | 读取头发颜色。 | 相同 | `0x102b870` | `0x100ab8eee` | `0x539d56` |
| 2761 | `face_keys_set_hair_color` | 写入头发颜色。 | 相同 | `0x102b780` | `0x100ab94e6` | `0x539de8` |
| 2762 | `face_keys_get_age` | 读取年龄。 | 相同 | `0x102b6a0` | `0x100ab96ae` | `0x539ec6` |
| 2763 | `face_keys_set_age` | 写入年龄。 | 相同 | `0x102b5b0` | `0x100ab87f6` | `0x539f58` |
| 2764 | `face_keys_get_skin_color` | 读取肤色。 | 相同 | `0x102b4d0` | `0x100ab8919` | `0x53a036` |
| 2765 | `face_keys_set_skin_color` | 写入肤色。 | 相同 | `0x10422f0` | `0x100ab974e` | `0x53a0c8` |
| 2766 | `face_keys_get_morph_key` | 读取八个形状参数之一，0 至 7。 | 相同 | `0x10472d8` | `0x100ab8742` | `0x53a1a6` |
| 2767 | `face_keys_set_morph_key` | 写入八个形状参数之一。 | 相同 | `0x1047c70` | `0x100ab8f87` | `0x53a296` |
