// 2010 mission_cam_get_position  Windows
  if (mission == 0) END
  chk_Register(P0)
  r2 = Mission::get_mission_cam_position(mission, &stk3110, &stk3110)
  copy64 &pos[P0] <- r2
  END
