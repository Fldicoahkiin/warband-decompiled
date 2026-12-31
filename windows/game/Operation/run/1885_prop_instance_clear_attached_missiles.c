// 1885 prop_instance_clear_attached_missiles  Windows
  chk_Scene_prop_Instance(P0)
  if (((mission.0x7c-mission.0x78)>>2) <= 0) END
  v3 := (mission+116)
  v4 := mission
  v6 := 0
L1: (loop)
  if (P0 != [v3.0x4+v6*4]) goto L2
  r7 = f_475690(prop[[v3.0x4+v6*4]].entity, [v4.0x88+v6*4])
  r8 = f_43cce0(&mission.0x84, &stk52c)
  r9 = f_42a860(r8, &stk530, v6)
  r10 = rglEntity::remove_meta_mesh(&mission.0x84, &stkb0, r9.0x0)
  r11 = f_43cce0(&mission.0x74, &stk534)
  r12 = f_42a860(r11, &stk53c, v6)
  r13 = rglEntity::remove_meta_mesh(&mission.0x74, &stkb8, r12.0x0)
L2:
  if (({v6 | (v6-1)}+1) < (({v4 | mission}.0x7c-{v4 | mission}.0x78)>>2)) goto L1 [v3=({v4 | mission}+116), v4={v4 | mission}, v6=({v6 | (v6-1)}+1)]
  END
