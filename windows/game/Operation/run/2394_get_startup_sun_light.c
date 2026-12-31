// 2394 get_startup_sun_light  Windows
  chk_Register(P0)
  if (mission == 0) END
  if (mission.scene == 0) END
  r2 = f_449510(mission.scene)
  pos[P0]+48 = r2.0x4
  [P0*64+0xdd15a4] = r2.0x8
  [P0*64+0xdd15a8] = r2.0xc
  [P0*64+0xdd15ac] = r2.0x10
  if (rgl_HLSL_mode != 0) END
  pos[P0]+48 = (pos[P0]+48*pos[P0]+48)
  [P0*64+0xdd15a4] = ([P0*64+0xdd15a4]*[P0*64+0xdd15a4])
  [P0*64+0xdd15a8] = ([P0*64+0xdd15a8]*[P0*64+0xdd15a8])
  END
