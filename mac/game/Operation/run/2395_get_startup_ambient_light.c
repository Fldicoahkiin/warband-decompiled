// 2395 get_startup_ambient_light  macOS
  chk_Register(P0)
  if (mission == 0) END
  if (mission.scene == 0) END
  copy16 &pos+48[P0] <- (mission.scene+160)
  if (rgl_HLSL_mode != 0) END
  pos[P0]+48 = (mission.scene.0xa0*mission.scene.0xa0)
  pos[P0]+52 = (pos[P0]+52*pos[P0]+52)
  pos[P0]+56 = (mission.scene.0xa8*mission.scene.0xa8)
  END
