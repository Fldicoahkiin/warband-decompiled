# 值的种类

[English](value_tags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[语句](../formats/statements.zh-CN.md)的每个参数都是 64 位整数。第 56 到 62 位说明低 56 位代表哪一类东西。负数一律是普通的数。

程序只区分五类：0、寄存器、两种变量和快捷字符串。其余的供模块系统使用，它在 [`tag_uses.txt`](../formats/build_files.zh-CN.md) 里统计每一类的引用次数。

| 编号 | 名字 | 低位是什么 | 程序怎样处理 | 函数 |
|---|---|---|---|---|
| `0` | `—` | 普通的数 | 直接使用。需要字符串的地方，它是字符串寄存器的编号：`s0` 到 `s127`。 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `1` | `tag_register` | 寄存器，`reg0` 到 `reg127` | 换成寄存器里的值 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`Operation::set_param`](../../linux/game/Operation/set_param.c) |
| `2` | `tag_variable` | 全局变量，`$名字` | 换成变量的值，从未写过的变量为 0。 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`Operation::set_param`](../../linux/game/Operation/set_param.c) |
| `3` | `tag_string` | 字符串，`str_…` | 使用低位的编号；需要字符串的地方，除 0 和 22 以外的都当作 `strings.txt` 里的字符串。 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `4` | `tag_item` | 物品种类，`itm_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `5` | `tag_troop` | 兵种，`trp_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `6` | `tag_faction` | 阵营，`fac_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `7` | `tag_quest` | 任务，`qst_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `8` | `tag_party_tpl` | 部队模板，`pt_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `9` | `tag_party` | 部队，`p_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `10` | `tag_scene` | 场景，`scn_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `11` | `tag_mission_tpl` | 战斗模板，`mt_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `12` | `tag_menu` | 游戏菜单，`mnu_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `13` | `tag_script` | 脚本，`script_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `14` | `tag_particle_sys` | 粒子系统，`psys_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `15` | `tag_scene_prop` | 场景物件的种类，`spr_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `16` | `tag_sound` | 声音，`snd_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `17` | `tag_local_variable` | 局部变量，`:名字` | 换成变量的值 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`Operation::set_param`](../../linux/game/Operation/set_param.c) |
| `18` | `tag_map_icon` | 地图图标，`icon_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `19` | `tag_skill` | 技能，`skl_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `20` | `tag_mesh` | 模型，`mesh_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `21` | `tag_presentation` | 界面，`prsnt_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `22` | `tag_quick_string` | 快捷字符串，`@文字` | 使用低位的编号；需要字符串的地方是 [`quick_strings.txt`](../formats/quick_strings.zh-CN.md) 里的一条。 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`String_manager::get_string`](../../linux/game/String_manager/get_string.c) |
| `23` | `tag_track` | 曲目，`track_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `24` | `tag_tableau` | Tableau，`tableau_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `25` | `tag_animation` | 动作，`anim_…` | 使用低位的编号 | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
