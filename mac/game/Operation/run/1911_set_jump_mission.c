// 1911 set_jump_mission  macOS
  game.cur_mission_template_no = P0
  if (mission_template[P0].num_groups <= 0) END
  v2 := (mission_template[P0].groups+88)
  v3 := 0
L1: (loop)
  [mission_template[P0].groups+v3*132+8] = [mission_template[P0].groups+v3*132+80]
  [mission_template[P0].groups+v3*132+36] = [mission_template[P0].groups+v3*132+84]
  v6 := -40
  v7 := v2
  v8 := v3
L2: (loop)
  [v7+v6-8] = [v7+v6+40]
  if ((v6+4) != 0) goto L2 [v6=(v6+4)]
  if ((v8+1) < mission_template[P0].num_groups) goto L1 [v2=(v7+132), v3=(v8+1)]
  END
