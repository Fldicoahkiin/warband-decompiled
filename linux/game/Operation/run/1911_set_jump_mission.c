// 1911 set_jump_mission  Linux
  game.cur_mission_template_no = P0
  if (mission_template[P0].num_groups <= 0) END
  v3 := (mission_template[P0].groups+88)
L1: (loop)
  v3.-0x50 = v3.-0x8
  v3.-0x34 = v3.-0x4
  v4 := v3
  v5 := (v3+40)
  v6 := v3
L2: (loop)
  v4.-0x30 = v4.0x0
  if ((v4+4) != v5) goto L2 [v4=(v4+4)]
  if ((mission_template[P0].groups+mission_template[P0].num_groups*132+88) != (v6+132)) goto L1 [v3=(v6+132)]
  END
