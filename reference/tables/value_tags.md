# Value tags

**English** · [简体中文](value_tags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Every parameter of a [statement](../formats/statements.md) is a whole number of 64 bits. Bits 56 to 62 say what kind of thing the lower 56 bits stand for. A negative number is always plain.

The program only tells five kinds apart: 0, registers, the two kinds of variables and quick strings. The others are for the module system, which counts the uses of each in [`tag_uses.txt`](../formats/build_files.md).

| Number | Name | What the lower bits are | What the program does with it | Functions |
|---|---|---|---|---|
| `0` | `—` | A plain number | Taken as it is. Where a string is expected it is the number of a string register: `s0` to `s127`. | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `1` | `tag_register` | Register, `reg0` to `reg127` | Replaced by the content of the register | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`Operation::set_param`](../../linux/game/Operation/set_param.c) |
| `2` | `tag_variable` | Global variable, `$name` | Replaced by the value; a variable that was never written counts as 0. | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`Operation::set_param`](../../linux/game/Operation/set_param.c) |
| `3` | `tag_string` | String, `str_…` | The number is used; every kind but 0 and 22 means a string of `strings.txt` where a string is expected. | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `4` | `tag_item` | Item kind, `itm_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `5` | `tag_troop` | Troop, `trp_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `6` | `tag_faction` | Faction, `fac_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `7` | `tag_quest` | Quest, `qst_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `8` | `tag_party_tpl` | Party template, `pt_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `9` | `tag_party` | Party, `p_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `10` | `tag_scene` | Scene, `scn_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `11` | `tag_mission_tpl` | Mission template, `mt_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `12` | `tag_menu` | Game menu, `mnu_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `13` | `tag_script` | Script, `script_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `14` | `tag_particle_sys` | Particle system, `psys_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `15` | `tag_scene_prop` | Kind of scene prop, `spr_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `16` | `tag_sound` | Sound, `snd_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `17` | `tag_local_variable` | Local variable, `:name` | Replaced by the value | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`Operation::set_param`](../../linux/game/Operation/set_param.c) |
| `18` | `tag_map_icon` | Map icon, `icon_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `19` | `tag_skill` | Skill, `skl_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `20` | `tag_mesh` | Mesh, `mesh_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `21` | `tag_presentation` | Presentation, `prsnt_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `22` | `tag_quick_string` | Quick string, `@text` | The number is used; where a string is expected it is one of [`quick_strings.txt`](../formats/quick_strings.md). | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c), [`String_manager::get_string`](../../linux/game/String_manager/get_string.c) |
| `23` | `tag_track` | Track, `track_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `24` | `tag_tableau` | Tableau, `tableau_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
| `25` | `tag_animation` | Action, `anim_…` | The number is used | [`Operation::evaluate_param`](../../linux/game/Operation/evaluate_param.c) |
