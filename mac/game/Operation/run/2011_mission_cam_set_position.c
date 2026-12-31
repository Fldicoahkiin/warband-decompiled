// 2011 mission_cam_set_position  macOS
  if (mission == 0) END
  chk_Register(P0)
  copy64 &mission.0xdae8 <- &pos[P0]
  mission.0xdb74 = 0
  END
