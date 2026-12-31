# Meta_mission

[English](Meta_mission.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

围绕当前战斗场景的一次遭遇：哪些部队相遇、对应哪个菜单和场景、结束后如何处理。全局只有一个，`cur_meta_mission`。

| 项目 | 内容 |
|---|---|
| 大小 | `0x2d0` (720) 字节，Linux 与 macOS；`0x2d0` (720) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 44 个：确定 26，推断 0，未知 18 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | int[2] | <a id="f-encountered_parties"></a>`encountered_parties` | 遇到的部队，以及附属于它的部队；没有时为 −1（`$g_encountered_party`）。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-event_no"></a>`event_no` | 所属的大地图战斗编号，没有时为 −1。 | 确定 | 写：[`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-unknown_0xc"></a>`unknown_0xc` | 开始时与返回大地图时置 −1。 | 未知 | 写：[`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c), [`Map_window::check`](../../linux/game/Map_window/check.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-flags"></a>`flags` | 遭遇的标志。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-type"></a>`type` | 遭遇的种类。 | 确定 | 写：[`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c) |
| `0x18` | `0x18` | 4 | int | <a id="f-unknown_0x18"></a>`unknown_0x18` | 开始时置 0 或 1。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-battle_advantage"></a>`battle_advantage` | 玩家一方的优势（`set_battle_advantage`）。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c) |
| `0x20` | `0x20` | 1 | bool | <a id="f-ended"></a>`ended` | 遭遇是否已结束。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c) |
| `0x21` | `0x21` | 1 | bool | <a id="f-end_committed"></a>`end_committed` | 结果是否已经生效。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c) |
| `0x24` | `0x24` | 4 | int | <a id="f-main_party_role"></a>`main_party_role` | 玩家所在一方：0 守方，1 攻方。 | 确定 | 写：[`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x28` | `0x28` | 4 | int | <a id="f-enemy_strength"></a>`enemy_strength` | 敌方实力。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c) |
| `0x2c` | `0x2c` | 4 | int | <a id="f-mission_type"></a>`mission_type` | 接下来要开始的战斗种类。 | 确定 | 读：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x30` | `0x30` | 4 | int | <a id="f-unknown_0x30"></a>`unknown_0x30` | 未发现使用。 | 未知 |  |
| `0x34` | `0x34` | 1 | bool | <a id="f-unknown_0x34"></a>`unknown_0x34` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x35` | `0x35` | 1 | bool | <a id="f-unknown_0x35"></a>`unknown_0x35` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x38` | `0x38` | 4 | int | <a id="f-unknown_0x38"></a>`unknown_0x38` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x3c` | `0x3c` | 4 | int | <a id="f-result_flags"></a>`result_flags` | 上一场战斗的结果：胜、负、撤退。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x40` | `0x40` | 1 | bool | <a id="f-in_event"></a>`in_event` | 玩家是否正在参与大地图上的战斗。 | 确定 | 写：[`Meta_mission::finalize_meta_mission`](../../linux/game/Meta_mission/finalize_meta_mission.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Meta_mission::finalize_meta_mission`](../../linux/game/Meta_mission/finalize_meta_mission.c) |
| `0x44` | `0x44` | 4 | int | <a id="f-prev_mission_type"></a>`prev_mission_type` | 前一场战斗的种类。 | 确定 | 写：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x48` | `0x48` | 240 | int[60] | <a id="f-unknown_0x48"></a>`unknown_0x48` | 未发现使用。 | 未知 |  |
| `0x138` | `0x138` | 4 | int | <a id="f-enemy_side"></a>`enemy_side` | 敌方所在一方：0 或 1。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0x13c` | `0x13c` | 4 | int | <a id="f-conversation_party_no"></a>`conversation_party_no` | 玩家正在交谈的部队，没有时为 −1。 | 确定 | 写：[`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x140` | `0x140` | 4 | int | <a id="f-conversation_troop_no"></a>`conversation_troop_no` | 玩家正在交谈的兵种，没有时为 −1。 | 确定 | 写：[`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c), [`Map_window::check`](../../linux/game/Map_window/check.c)；读：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x144` | `0x144` | 4 | int | <a id="f-enemies_present"></a>`enemies_present` | 是否有敌人在场。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x148` | `0x148` | 4 | int | <a id="f-unknown_0x148"></a>`unknown_0x148` | 未发现使用。 | 未知 |  |
| `0x14c` | `0x14c` | 4 | int | <a id="f-unknown_0x14c"></a>`unknown_0x14c` | 未发现使用。 | 未知 |  |
| `0x150` | `0x150` | 4 | int | <a id="f-unknown_0x150"></a>`unknown_0x150` | 未发现使用。 | 未知 |  |
| `0x154` | `0x154` | 4 | int | <a id="f-mission_template_no"></a>`mission_template_no` | 将要使用的战斗模板（`set_jump_mission`）。 | 确定 | 写：[`Multiplayer_client_window::check`](../../linux/game/Multiplayer_client_window/check.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c) |
| `0x158` | `0x158` | 4 | int | <a id="f-site_no"></a>`site_no` | 将要使用的场景定义。 | 确定 | 写：[`Multiplayer_client_window::check`](../../linux/game/Multiplayer_client_window/check.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c) |
| `0x15c` | `0x15c` | 4 | int | <a id="f-entry_point_no"></a>`entry_point_no` | 玩家的出生点（`set_jump_entry`）。 | 确定 | 写：[`Multiplayer_client_window::check`](../../linux/game/Multiplayer_client_window/check.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c) |
| `0x160` | `0x160` | 4 | int | <a id="f-unknown_0x160"></a>`unknown_0x160` | 未发现使用。 | 未知 |  |
| `0x164` | `0x164` | 4 | int | <a id="f-battle_flags"></a>`battle_flags` | 战斗的标志。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c)；读：[`Meta_mission::finalize_meta_mission`](../../linux/game/Meta_mission/finalize_meta_mission.c) |
| `0x168` | `0x168` | 4 | int | <a id="f-num_upgradeable_troops"></a>`num_upgradeable_troops` | 战斗后可升级的士兵数量。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Meta_mission::finalize_meta_mission`](../../linux/game/Meta_mission/finalize_meta_mission.c) |
| `0x16c` | `0x16c` | 4 | float | <a id="f-unknown_0x16c"></a>`unknown_0x16c` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x170` | `0x170` | 4 | float | <a id="f-unknown_0x170"></a>`unknown_0x170` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x174` | `0x174` | 256 | int[64] | <a id="f-unknown_0x174"></a>`unknown_0x174` | 未发现使用。 | 未知 |  |
| `0x274` | `0x274` | 4 | int | <a id="f-unknown_0x274"></a>`unknown_0x274` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x278` | `0x278` | 4 | int | <a id="f-unknown_0x278"></a>`unknown_0x278` | 开始时置 0；未发现其他用途。 | 未知 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c) |
| `0x27c` | `0x27c` | 4 | int | <a id="f-battle_advantage_delta"></a>`battle_advantage_delta` | 战斗过程中优势的变化。 | 确定 | 写：[`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c) |
| `0x280` | `0x280` | 64 | int[16] | <a id="f-unknown_0x280"></a>`unknown_0x280` | 未发现使用。 | 未知 |  |
| `0x2c0` | `0x2c0` | 4 | int | <a id="f-sequence_no"></a>`sequence_no` | 遭遇的计数；战斗场景用它核对自己是否属于当前遭遇。 | 确定 | 写：[`FUN_00ec3900`](../../linux/unnamed/FUN_00ec3900.c), [`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c)；读：[`FUN_00ec3900`](../../linux/unnamed/FUN_00ec3900.c) |
| `0x2c4` | `0x2c4` | 4 | int | <a id="f-passage_menu_no"></a>`passage_menu_no` | 场景通道所用的菜单（`set_passage_menu`）。 | 确定 | 写：[`Meta_mission::start_encounter_2`](../../linux/game/Meta_mission/start_encounter_2.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Tactical_window::update_focus_object`](../../linux/game/Tactical_window/update_focus_object.c) |
| `0x2c8` | `0x2c8` | 1 | bool | <a id="f-party_battle_mode"></a>`party_battle_mode` | 是否以大地图部队作战（`set_party_battle_mode`）。 | 确定 | 写：[`Meta_mission::apply_mission_result`](../../linux/game/Meta_mission/apply_mission_result.c), [`Loading_window::do_load`](../../linux/game/Loading_window/do_load.c)；读：[`Meta_mission::finish_mission`](../../linux/game/Meta_mission/finish_mission.c) |
| `0x2cc` | `0x2cc` | 4 | int | <a id="f-unknown_0x2cc"></a>`unknown_0x2cc` | 未发现使用。 | 未知 |  |
