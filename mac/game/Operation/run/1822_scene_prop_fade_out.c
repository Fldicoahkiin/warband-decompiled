// 1822 scene_prop_fade_out  macOS
  chk_Scene_prop_Instance(P0)
  if (prop[P0].entity == 0) END
  r2 = (*prop[P0].entity.0x0.0x10)(prop[P0].entity, e_rsi, ((P0>>1)&0x7ffffff8), ((P0&15)*696))
  if (r2 != 9) END
  r3 = f_100a3a5a4(&mission.0xd950)
  r4 = (*[[mission.0xd970+(r3>>4)*8]+(r3&15)*56].0x10)(([mission.0xd970+(r3>>4)*8]+(r3&15)*56), e_rsi, e_rdx, mission.0xd970)
  [[mission.0xd970+(r3>>4)*8]+(r3&15)*56+24] = prop[P0].entity
  r5 = (*prop[P0].entity.0x0.0xa8)(prop[P0].entity, 0)
  [[mission.0xd970+(r3>>4)*8]+(r3&15)*56+52] = 256
  [[mission.0xd970+(r3>>4)*8]+(r3&15)*56+48] = (float(P1)/float(fixed_point_multiplier))
  END
