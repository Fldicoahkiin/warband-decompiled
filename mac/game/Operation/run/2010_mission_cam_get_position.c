// 2010 mission_cam_get_position  macOS
  if (mission == 0) END
  chk_Register(P0)
  r2 = Mission::get_mission_cam_position(&stk10260)
  copy64 &pos[P0] <- &stk10260
  END
