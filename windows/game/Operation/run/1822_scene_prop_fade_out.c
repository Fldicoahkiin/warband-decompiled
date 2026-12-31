// 1822 scene_prop_fade_out  Windows
  chk_Scene_prop_Instance(P0)
  if (prop[P0].entity == 0) END
  r2 = (*prop[P0].entity.0x0.0x4)(prop[P0].entity)
  if (r2 != 9) END
  r3 = f_4d36d0(&mission.0xc72c)
  r4 = f_4a6170(&mission.0xc72c, r3)
  r5 = Fading_out_entity::set_entity(r4, prop[P0].entity, 0)
  r6 = f_4a6170(&mission.0xc72c, r3)
  r6.0x2c = 0
  r7 = f_4a6170(&mission.0xc72c, r3)
  r7.0x2d = 1
  r8 = f_4a6170(&mission.0xc72c, r3)
  r8.0x28 = (float(P1)/float(fixed_point_multiplier))
  END
