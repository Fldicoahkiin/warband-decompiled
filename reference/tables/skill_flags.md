# Skill flags

**English** · [简体中文](skill_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a skill in [`skills.txt`](../formats/skills.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x000` | `sf_base_att_str` | Based on strength. The lowest four bits together are the number of the attribute. The screen allows one level for every three points of it (`attribute_required_per_skill_level`). | [`Character_window::update_skill_levels`](../../linux/game/Character_window/update_skill_levels.c), [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x001` | `sf_base_att_agi` | Based on agility | [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x002` | `sf_base_att_int` | Based on intelligence | [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x003` | `sf_base_att_cha` | Based on charisma | [`Character_window::update_skill_desc`](../../linux/game/Character_window/update_skill_desc.c) |
| `0x010` | `sf_effects_party` | Party skill: the best member counts, plus a bonus for the level of the leader: 2 to 4 gives 1, 5 to 7 gives 2, 8 and 9 give 3, 10 gives 4. Shown in the list of party skills. | [`Party::get_skill_level`](../../linux/game/Party/get_skill_level.c), [`Party_window::build_party_skills_board`](../../linux/game/Party_window/build_party_skills_board.c) |
| `0x100` | `sf_inactive` | Not shown on the character screen. Skills missing from `skills.txt` get this flag. | [`Character_window::activate`](../../linux/game/Character_window/activate.c), [`Game::load_module_data`](../../linux/game/Game/load_module_data.c) |
