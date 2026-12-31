// 1943 mission_tpl_are_all_agents_spawned  Linux
  chk_Mission_Template(mission.cur_mission_template_no)
  chk_Scene(mission.cur_site_no)
  if (mission_template[mission.cur_mission_template_no].num_groups <= 0) END
  v5 := (mission_template[mission.cur_mission_template_no].groups+4)
  v6 := 0
L1: (loop)
  if ((v5.0x0 & 16) == 0) goto L2
  t7 = (((site[mission.cur_site_no].0x418[v6*248]-site[mission.cur_site_no].0x420[v6*248])>>2)+((site[mission.cur_site_no].0x430[v6*248]-site[mission.cur_site_no].0x410[v6*248])>>3)*128-128)
  if ((t7+((site[mission.cur_site_no].0x408[v6*248]-site[mission.cur_site_no].0x3f8[v6*248])>>2)) == 0) goto L2
  goto L3
L2:
  if (v5.0x14 <= 0) goto L4
  if ([mission+v6+0x59c78] != 0) goto L4
L3:
  RET 0
L4:
  if (mission_template[mission.cur_mission_template_no].num_groups <= (v6+1)) END
  goto L1 [v5=(v5+132), v6=(v6+1)]
