// 1943 mission_tpl_are_all_agents_spawned  macOS
  chk_Mission_Template(mission.cur_mission_template_no)
  chk_Scene(mission.cur_site_no)
  if (mission_template[mission.cur_mission_template_no].num_groups <= 0) END
  v3 := 0x410
  v4 := 0
  v5 := (mission_template[mission.cur_mission_template_no].groups+24)
L1: (loop)
  if ((v5.-0x14 & 16) == 0) goto L2
  if ([v3+mission.cur_site_no*0x5328+game.sites] != 0) RET 0
L2:
  if (v5.0x0 <= 0) goto L3
  if ([mission+v4+0x59c78] == 0) RET 0
L3:
  if ((v4+1) < mission_template[mission.cur_mission_template_no].num_groups) goto L1 [v3=(v3+152), v4=(v4+1), v5=(v5+132)]
  END
