// 2011 mission_cam_set_position  Windows
  if (mission == 0) END
  chk_Register(P0)
  copy64 &mission.0xc838 <- &pos[P0]
  mission.0xc8c4 = 0.0
  END
