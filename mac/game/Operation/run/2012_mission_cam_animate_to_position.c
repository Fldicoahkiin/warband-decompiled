// 2012 mission_cam_animate_to_position  macOS
  if (mission == 0) END
  chk_Register(P0)
  if (P1 <= 0) END
  r2 = Mission::get_mission_cam_position(&stk10260)
  copy64 &mission.0xdae8 <- &stk10260
  copy64 &mission.0xdb28 <- &pos[P0]
  r3 = f_100ae7884(mission, e_rsi, pos[P0], &name)
  mission.0xdb70 = r3
  mission.0xdb74 = (float(P1)*0.001)
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb90 = 0
  mission.0xdb68 = -1
  if (P2 <= 0) END
  mission.0xdb90 = P2
  END
