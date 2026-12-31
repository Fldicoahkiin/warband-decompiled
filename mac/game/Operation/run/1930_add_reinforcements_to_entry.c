// 1930 add_reinforcements_to_entry  macOS
  if (P0 < 0) {r3 = rglWindow_manager::post_message_line(&{str("Invalid entry no for add_reinforcements")}, &{-1}, 0); END}
  if (P0 >= mission_template[mission.cur_mission_template_no].num_groups) {r2 = rglWindow_manager::post_message_line(&{str("Invalid entry no for add_reinforcements")}, &{-1}, 0); END}
  copy64 (mission+[mission_template[mission.cur_mission_template_no].groups+P0*132]*312+0xb10) <- (mission+[mission_template[mission.cur_mission_template_no].groups+P0*132]*312+0xb50)
  [mission+[mission_template[mission.cur_mission_template_no].groups+P0*132]*312+0xbd0] = 0
  r1 = Mission::add_reinforcements(mission, P0, P1)
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 1) != 0) {mission.0xd931 = 1; END}
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 2) != 0) {mission.0xd930 = 1; END}
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 64) != 0) goto L1
  if ([mission_template[mission.cur_mission_template_no].groups+P0*132+4] < 0) goto L1
  mission.0xd930 = 1
  END
L1:
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 64) == 0) goto L2
  if (mission.main_party_role != 0) goto L2
  mission.0xd930 = 1
  END
L2:
  if ([mission_template[mission.cur_mission_template_no].groups+P0*132+4] >= 0) goto L3
  if (mission.main_party_role != 1) goto L3
  mission.0xd930 = 1
  END
L3:
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 64) == 0) goto L4
  if (mission.main_party_role != 1) goto L4
  mission.0xd931 = 1
  END
L4:
  if ([mission_template[mission.cur_mission_template_no].groups+P0*132+4] >= 0) goto L5
  if (mission.main_party_role != 0) goto L5
  mission.0xd931 = 1
  END
L5:
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 64) == 0) goto L6
  if (mission.enemy_side != 1) goto L6
  mission.0xd930 = 1
  END
L6:
  if ([mission_template[mission.cur_mission_template_no].groups+P0*132+4] >= 0) goto L7
  if (mission.enemy_side != 0) goto L7
  mission.0xd930 = 1
  END
L7:
  if (([mission_template[mission.cur_mission_template_no].groups+P0*132+4] & 64) == 0) goto L8
  if (mission.enemy_side != 0) goto L8
  mission.0xd931 = 1
  END
L8:
  if ([mission_template[mission.cur_mission_template_no].groups+P0*132+4] >= 0) END
  if (mission.enemy_side != 1) END
  mission.0xd931 = 1
  END
