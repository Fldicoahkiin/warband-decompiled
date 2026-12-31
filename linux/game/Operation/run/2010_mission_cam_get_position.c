// 2010 mission_cam_get_position  Linux
  if (mission == 0) END
  chk_Register(P0)
  r2 = Mission::get_mission_cam_position(&stk108a0)
  copy64 &pos[P0] <- &stk108a0
  END
