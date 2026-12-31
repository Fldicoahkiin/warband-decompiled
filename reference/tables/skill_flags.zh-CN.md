# 技能标志

[English](skill_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`skills.txt`](../formats/skills.zh-CN.md) 里技能的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x000` | `sf_base_att_str` | 依据力量。最低四位合起来是属性编号。人物界面里每三点属性可加一级（`attribute_required_per_skill_level`）。 | [`Character_window::update_skill_levels`](../../linux/game/Character_window/update_skill_levels.c), [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x001` | `sf_base_att_agi` | 依据敏捷 | [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x002` | `sf_base_att_int` | 依据智力 | [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x003` | `sf_base_att_cha` | 依据魅力 | [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x010` | `sf_effects_party` | 队伍技能：取队里最高的人，再按带队者自己的等级加成：2 到 4 级加 1，5 到 7 级加 2，8、9 级加 3，10 级加 4。列在部队界面的队伍技能里。 | [`Party::get_skill_level`](../../linux/game/Party/get_skill_level.c), [`Party_window::build_party_skills_board`](../../linux/game/Party_window/build_party_skills_board.c) |
| `0x100` | `sf_inactive` | 不在人物界面显示。`skills.txt` 里没有的技能会得到这个标志。 | [`Character_window::activate`](../../linux/game/Character_window/activate.c), [`Game::load_module_data`](../../linux/game/Game/load_module_data.c) |
