// 2396 get_startup_ground_ambient_light  Windows
  chk_Register(P0)
  if (mission == 0) END
  if (mission.scene == 0) END
  pos[P0]+48 = mission.scene.0x78
  [P0*64+0xdd15a4] = mission.scene.0x7c
  [P0*64+0xdd15a8] = mission.scene.0x80
  [P0*64+0xdd15ac] = mission.scene.0x84
  if (rgl_HLSL_mode != 0) END
  pos[P0]+48 = (pos[P0]+48*pos[P0]+48)
  [P0*64+0xdd15a4] = ([P0*64+0xdd15a4]*[P0*64+0xdd15a4])
  [P0*64+0xdd15a8] = ([P0*64+0xdd15a8]*[P0*64+0xdd15a8])
  END
