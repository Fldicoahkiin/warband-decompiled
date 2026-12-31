# Functions of `Party`

**English** · [简体中文](Party.zh-CN.md) · [All classes](README.md) · [Reference](../README.md) · [Data of the class](../classes/Party.md)

45 functions, of which 21 were found on macOS and 38 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `_rgl_construct_obj()` | [`0xe76860`](../../linux/game/Party/rgl_construct_obj.c) 949 |  |  |
| `add_experience_to_stack(int, int)` | [`0xe6c520`](../../linux/game/Party/add_experience_to_stack.c) 567 | [`0x100910048`](../../mac/game/Party/add_experience_to_stack.c) 287 | [`0x559f50`](../../windows/game/Party/add_experience_to_stack.c) 294 |
| `add_member(int, int, int, int, bool)` | [`0xf232a0`](../../linux/game/Party/add_member.c) 395 | [`0x100912c4a`](../../mac/game/Party/add_member.c) 337 | [`0x54eaa0`](../../windows/game/Party/add_member.c) 395 |
| `add_particle_system(int)` | [`0x1061de0`](../../linux/game/Party/add_particle_system.c) 291 |  | [`0x551820`](../../windows/game/Party/add_particle_system.c) 103 |
| `can_hide()` | [`0xe6c1a0`](../../linux/game/Party/can_hide.c) 129 |  |  |
| `check_sanity()` | [`0xe6bf80`](../../linux/game/Party/check_sanity.c) 107 |  | [`0x559d30`](../../windows/game/Party/check_sanity.c) 100 |
| `check_update_params()` | [`0xe74450`](../../linux/game/Party/check_update_params.c) 2,163 |  | [`0x561890`](../../windows/game/Party/check_update_params.c) 940 |
| `compute_path(int, rglVec2)` | [`0xe725f0`](../../linux/game/Party/compute_path.c) 295 |  | [`0x5605b0`](../../windows/game/Party/compute_path.c) 208 |
| `count_members(int) const` | [`0xe6c3d0`](../../linux/game/Party/count_members.c) 68 | [`0x1009497c8`](../../mac/game/Party/count_members.c) 230 | [`0x559ec0`](../../windows/game/Party/count_members.c) 49 |
| `count_members_in_stack(int, int) const` | [`0xe6c230`](../../linux/game/Party/count_members_in_stack.c) 380 | [`0x10090ea90`](../../mac/game/Party/count_members_in_stack.c) 388 | [`0x559da0`](../../windows/game/Party/count_members_in_stack.c) 285 |
| `do_ai_behavior()` | [`0xe6ed30`](../../linux/game/Party/do_ai_behavior.c) 4,113 |  | [`0x55d040`](../../windows/game/Party/do_ai_behavior.c) 4,097 |
| `do_ai_move()` | [`0xe72730`](../../linux/game/Party/do_ai_move.c) 1,320 |  | [`0x560680`](../../windows/game/Party/do_ai_move.c) 1,051 |
| `do_ai_movement()` | [`0xe6e200`](../../linux/game/Party/do_ai_movement.c) 2,776 |  | [`0x55c530`](../../windows/game/Party/do_ai_movement.c) 2,071 |
| `do_hourly_maintanance()` | [`0xe6d130`](../../linux/game/Party/do_hourly_maintanance.c) 2,456 |  | [`0x55b5a0`](../../windows/game/Party/do_hourly_maintanance.c) 2,292 |
| `force_add_member(int, int, int, int)` | [`0xe6fdb0`](../../linux/game/Party/force_add_member.c) 735 | [`0x100913b7c`](../../mac/game/Party/force_add_member.c) 609 | [`0x560aa0`](../../windows/game/Party/force_add_member.c) 707 |
| `get_insertion_pos_for_member(int, int, bool)` | [`0xee1600`](../../linux/game/Party/get_insertion_pos_for_member.c) 324 | [`0x100912d9c`](../../mac/game/Party/get_insertion_pos_for_member.c) 270 | [`0x543580`](../../windows/game/Party/get_insertion_pos_for_member.c) 205 |
| `get_limit_companion_members() const` | [`0xe6c000`](../../linux/game/Party/get_limit_companion_members.c) 221 | [`0x10090fc92`](../../mac/game/Party/get_limit_companion_members.c) 156 | [`0x55ad30`](../../windows/game/Party/get_limit_companion_members.c) 111 |
| `get_limit_prisoner_members() const` | [`0xe6c0f0`](../../linux/game/Party/get_limit_prisoner_members.c) 160 | [`0x10090fd2e`](../../mac/game/Party/get_limit_prisoner_members.c) 106 | [`0x55ada0`](../../windows/game/Party/get_limit_prisoner_members.c) 81 |
| `get_skill_level(int) const` | [`0xe6cb20`](../../linux/game/Party/get_skill_level.c) 840 | [`0x10090fe2c`](../../mac/game/Party/get_skill_level.c) 413 | [`0x55b430`](../../windows/game/Party/get_skill_level.c) 357 |
| `get_speed()` | [`0xe6caf0`](../../linux/game/Party/get_speed.c) 31 |  |  |
| `get_stack_with_member_rank(int, int)` | [`0xe6c420`](../../linux/game/Party/get_stack_with_member_rank.c) 87 |  | [`0x559f00`](../../windows/game/Party/get_stack_with_member_rank.c) 71 |
| `get_visibility() const` | [`0xe6c960`](../../linux/game/Party/get_visibility.c) 23 |  |  |
| `get_visible_parties(int*, int const&, int&)` | [`0xe6daf0`](../../linux/game/Party/get_visible_parties.c) 956 |  | [`0x55c0f0`](../../windows/game/Party/get_visible_parties.c) 749 |
| `init()` | [`0xee1240`](../../linux/game/Party/init.c) 956 |  |  |
| `leave_battle()` | [`0xe72580`](../../linux/game/Party/leave_battle.c) 89 |  | [`0x55f710`](../../windows/game/Party/leave_battle.c) 77 |
| `process_ai_path()` | [`0xe6cad0`](../../linux/game/Party/process_ai_path.c) 17 |  |  |
| `raise_stack_to_non_prisoner(int)` | [`0xe77580`](../../linux/game/Party/raise_stack_to_non_prisoner.c) 171 | [`0x100912eaa`](../../mac/game/Party/raise_stack_to_non_prisoner.c) 212 | [`0x5434f0`](../../windows/game/Party/raise_stack_to_non_prisoner.c) 143 |
| `remove_stack(int, int (*) [32][32])` | [`0xe78af0`](../../linux/game/Party/remove_stack.c) 390 | [`0x10090f634`](../../mac/game/Party/remove_stack.c) 427 | [`0x54ec30`](../../windows/game/Party/remove_stack.c) 241 |
| `replace_stacks_with_shifting_down(int, int)` | [`0xe6c780`](../../linux/game/Party/replace_stacks_with_shifting_down.c) 169 | [`0x100912afe`](../../mac/game/Party/replace_stacks_with_shifting_down.c) 331 ? | [`0x55a080`](../../windows/game/Party/replace_stacks_with_shifting_down.c) 107 |
| `seeing_range()` | [`0xe6ce90`](../../linux/game/Party/seeing_range.c) 130 | [`0x10090fd98`](../../mac/game/Party/seeing_range.c) 147 | [`0x55c0a0`](../../windows/game/Party/seeing_range.c) 67 |
| `set_move_mode_formation(int const&)` | [`0xe6cfd0`](../../linux/game/Party/set_move_mode_formation.c) 341 |  | [`0x55b0e0`](../../windows/game/Party/set_move_mode_formation.c) 470 |
| `set_move_mode_hold()` | [`0xe6c980`](../../linux/game/Party/set_move_mode_hold.c) 31 |  | [`0x559910`](../../windows/game/Party/set_move_mode_hold.c) 21 ? |
| `set_move_mode_party(int const&)` | [`0xe6dec0`](../../linux/game/Party/set_move_mode_party.c) 378 | [`0x1009107ae`](../../mac/game/Party/set_move_mode_party.c) 317 | [`0x55af50`](../../windows/game/Party/set_move_mode_party.c) 393 |
| `set_move_mode_point(rglVec2 const&)` | [`0xe6c9e0`](../../linux/game/Party/set_move_mode_point.2.c) 230 | [`0x100910750`](../../mac/game/Party/set_move_mode_point.c) 93 | [`0x55aef0`](../../windows/game/Party/set_move_mode_point.2.c) 94 |
| `set_move_mode_point(rglVec2 const&, rglQuad*)` | [`0xe6c9a0`](../../linux/game/Party/set_move_mode_point.c) 60 |  | [`0x559930`](../../windows/game/Party/set_move_mode_point.c) 74 |
| `setup_party_icon()` | [`0xe73050`](../../linux/game/Party/setup_party_icon.c) 5,073 | [`0x1009110a4`](../../mac/game/Party/setup_party_icon.c) 2,346 | [`0x560d70`](../../windows/game/Party/setup_party_icon.c) 2,813 |
| `sort_heroes()` | [`0xe6c830`](../../linux/game/Party/sort_heroes.c) 278 |  | [`0x55ae00`](../../windows/game/Party/sort_heroes.c) 236 |
| `start_up()` | [`0xe6bd30`](../../linux/game/Party/start_up.c) 570 | [`0x10090fa4a`](../../mac/game/Party/start_up.c) 356 | [`0x55abc0`](../../windows/game/Party/start_up.c) 356 |
| `terminate_party()` | [`0xe6cf70`](../../linux/game/Party/terminate_party.c) 76 |  | [`0x55a2b0`](../../windows/game/Party/terminate_party.c) 88 |
| `tick(float)` | [`0xe74d30`](../../linux/game/Party/tick.c) 6,314 | [`0x100913fa0`](../../mac/game/Party/tick.c) 20,173 | [`0x561c40`](../../windows/game/Party/tick.c) 4,728 |
| `troop_get_upgrade_xp(int) const` | [`0xe6c490`](../../linux/game/Party/troop_get_upgrade_xp.c) 133 | [`0x10090ffca`](../../mac/game/Party/troop_get_upgrade_xp.c) 126 | [`0x559c50`](../../windows/game/Party/troop_get_upgrade_xp.c) 114 |
| `update_behavior()` | [`0xe6e050`](../../linux/game/Party/update_behavior.c) 397 | [`0x1009105a0`](../../mac/game/Party/update_behavior.c) 394 | [`0x55c3f0`](../../windows/game/Party/update_behavior.c) 313 |
| `update_speed_multiplier()` | [`0xe6cf20`](../../linux/game/Party/update_speed_multiplier.c) 68 |  | [`0x55a270`](../../windows/game/Party/update_speed_multiplier.c) 62 |
| `~Party()` | [`0xe766b0`](../../linux/game/Party/destroy_Party.c) 165 | [`0x100912714`](../../mac/game/Party/destroy_Party.c) 231 |  |
| `~Party()` | [`0xe76c20`](../../linux/game/Party/destroy_Party.2.c) 173 |  | [`0x46c600`](../../windows/game/Party/destroy_Party.c) 104 ? |
