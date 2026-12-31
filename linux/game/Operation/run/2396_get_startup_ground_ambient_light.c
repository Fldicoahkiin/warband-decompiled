// 2396 get_startup_ground_ambient_light  Linux
  chk_Register(P0)
  if (mission == 0) END
  if (mission.scene == 0) END
  copy16 &pos+48[P0] <- (mission.scene+176)
  if (rgl_HLSL_mode != 0) END
  pos[P0]+48 = (pos[P0]+48*pos[P0]+48)
  pos[P0]+52 = (pos[P0]+52*pos[P0]+52)
  pos[P0]+56 = (pos[P0]+56*pos[P0]+56)
  END
