// 1943 mission_tpl_are_all_agents_spawned  Windows
  chk_Mission_Template(&mission.cur_mission_template_no)
  chk_Scene(&mission.cur_site_no)
  if (mission_template[mission.cur_mission_template_no].num_groups <= 0) END
  v3 := (mission_template[mission.cur_mission_template_no].groups+24)
  v4 := 0
  v5 := mission
  v6 := 0
L1: (loop)
  if ((v3.-0x14 & 16) == 0) goto L2
  if ([v5.0xb7fc*0x38b0+game.sites+v6+960] != 0) RET 0
  goto L2
L2:
  if (v3.0x0 <= 0) goto L3
  if ([v4+{v5 | mission}+0x569c0] != 0) goto L3
  RET 0
L3:
  if ((v4+1) < mission_template[mission.cur_mission_template_no].num_groups) goto L1 [v3=(v3+132), v4=(v4+1), v5={v5 | mission}, v6=(v6+100)]
  END
