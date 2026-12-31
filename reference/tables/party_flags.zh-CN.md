# 部队标志

[English](party_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

部队和部队模板的标志，用在 [`parties.txt`](../formats/parties.zh-CN.md)、[`party_templates.txt`](../formats/party_templates.zh-CN.md) 和存档里。

[1 标志](#flags) · [2 性格](#personality) · [3 现成的性格](#personality-sets)

<a id="flags"></a>
## 1 标志

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x000000ff` | `pf_icon_mask` | [地图图标](../formats/map_icons.zh-CN.md)的编号 | [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x00000100` | `pf_disabled` | 停用：不显示，不会遇到，其他部队也看不到它。`disable_party`、`enable_party` 设定和去掉它。 | [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c), [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`Game::tick`](../../linux/game/Game/tick.c), [`disable_party`](../../linux/game/Operation/run/1230_disable_party.c), [`enable_party`](../../linux/game/Operation/run/1231_enable_party.c) |
| `0x00000200` | `pf_is_ship` | 在水面移动，速度单独计算：15 × 脚本给的百分数，与地形、时辰和人数无关。 | [`Party::get_speed`](../../linux/game/Party/get_speed.c), [`Party::compute_path`](../../linux/game/Party/compute_path.c), [`Party::tick`](../../linux/game/Party/tick.c) |
| `0x00000400` | `pf_is_static` | 不移动：城镇、城堡、村庄。显示名字而不是人数，遇上的距离是两倍，其他部队不会自行攻击它。 | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c), [`Party::terminate_party`](../../linux/game/Party/terminate_party.c), [`Map_window::handle_mouse`](../../linux/game/Map_window/handle_mouse.c) |
| `0x00001000` | `pf_label_medium` | 名字或人数用 0.75 倍的字；两个标志都没有时为 0.5 倍 | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c) |
| `0x00002000` | `pf_label_large` | 名字或人数用足尺寸的字 | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c) |
| `0x00004000` | `pf_always_visible` | 在任何距离都显示 | [`Game::update_opacities`](../../linux/game/Game/update_opacities.c) |
| `0x00010000` | `pf_default_behavior` | 只执行脚本设定的行为，不会自行追击或躲避。 | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x00020000` | `pf_auto_remove_in_town` | 进入前往的部队（例如城镇）后被删除 | [`Game::tick`](../../linux/game/Game/tick.c) |
| `0x00040000` | `pf_quest_party` | 地图上的人数或名字用专门的颜色：淡蓝，敌人为紫色。没有其他作用。 | [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x00080000` | `pf_no_label` | 地图上不显示名字和人数。对其他部队来说也等于不存在：不会被注意，也不会遇到。 | [`Game::add_party_to_scene`](../../linux/game/Game/add_party_to_scene.c), [`Party::check_update_params`](../../linux/game/Party/check_update_params.c), [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c), [`Game::tick`](../../linux/game/Game/tick.c), [`party_is_active`](../../linux/game/Operation/run/0132_party_is_active.c) |
| `0x00100000` | `pf_limit_members` | 人数受 `game_get_party_companion_limit` 限制 | [`Party::get_insertion_pos_for_member`](../../linux/game/Party/get_insertion_pos_for_member.c), [`Game::collect_attached_parties_aux`](../../linux/game/Game/collect_attached_parties_aux.c), [`Game::party_can_join_party`](../../linux/game/Game/party_can_join_party.c), [`Game::distribute_party_among_party_group`](../../linux/game/Game/distribute_party_among_party_group.c) |
| `0x00200000` | `pf_hide_defenders` | 地图上的说明不显示部队的兵种 | [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x00400000` | `pf_show_faction` | 地图上的说明显示阵营，条件是该阵营没有任何标志，见[阵营标志](faction_flags.zh-CN.md) | [`Map_window::set_info`](../../linux/game/Map_window/set_info.c) |
| `0x01000000` | `—` | 部队在另一支部队里面时由程序设定：不显示，不会遇到。官方头文件注明由程序保留。 | [`Party::tick`](../../linux/game/Party/tick.c), [`Game::tick`](../../linux/game/Game/tick.c), [`party_is_active`](../../linux/game/Operation/run/0132_party_is_active.c) |
| `0x02000000` | `pf_dont_attack_civilians` | 不攻击带 `pf_civilian` 的部队 | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x04000000` | `pf_civilian` | 不会被带 `pf_dont_attack_civilians` 的部队攻击 | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |
| `0x00ff000000000000` | `pf_carry_goods_mask` | `carries_goods(n)`：开始新游戏时，n ÷ 30 作为对匪徒的吸引力，与 `party_set_bandit_attraction` 设定的是同一个数。 | [`Game::start_new`](../../linux/game/Game/start_new.c), [`rglHash_vector<Party>::read`](../../linux/third_party/rglHash_vector_Party/read.c) |
| `0xff00000000000000` | `pf_carry_gold_mask` | `carries_gold(n)`，以 20 为单位。没有地方读取；`add_gold_to_party` 只是把它清零。 *（推断）* | [`add_gold_to_party`](../../linux/game/Operation/run/1070_add_gold_to_party.c) |

<a id="personality"></a>
## 2 性格

与标志分开的另一个数。开始新游戏时，主队的性格由程序设为 `0x80`，不看文件里写的数。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x000f` | `courage_…` | 勇气，0 到 15，8 为中性。己方与对方的强弱之比不小于 8 ÷ 勇气时才进攻。0 按 8 算。 | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`party_set_courage`](../../linux/game/Operation/run/1607_party_set_courage.c) |
| `0x00f0` | `aggressiveness_…` | 进攻性，0 到 15，除以 8：敌人对它的吸引有多强。为 0 时不攻击任何人，其他部队也不躲避它。 | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c), [`party_set_aggressiveness`](../../linux/game/Operation/run/1606_party_set_aggressiveness.c) |
| `0x0100` | `banditness` | 匪徒：还会考虑对方有多少油水，见 `party_set_bandit_attraction` | [`Party::do_ai_behavior`](../../linux/game/Party/do_ai_behavior.c) |

<a id="personality-sets"></a>
## 3 现成的性格

| 名字 | 值 | 进攻性 | 勇气 | 匪徒 |
|---|---|---|---|---|
| `soldier_personality` | `0x089` | 8 | 9 | 否 |
| `merchant_personality` | `0x007` | 0 | 7 | 否 |
| `escorted_merchant_personality` | `0x00b` | 0 | 11 | 否 |
| `bandit_personality` | `0x138` | 3 | 8 | 是 |
