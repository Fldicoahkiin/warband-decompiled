// 2001 mission_cam_set_mode  macOS
  if (mission == 0) END
  mission.0xdae4 = (P0 > 0 ? (P0 < 2 ? P0 : 1) : 0)
  if (P0 > 0) {mission.0xdb74 = 0; END}
  if (P1 <= 0) {mission.0xdb74 = 0; END}
  r1 = Mission::get_mission_cam_position(&stk10260)
  copy64 &mission.0xdb28 <- &stk10260
  r2 = f_100ae7884(mission, e_rsi, e_rdx, stk10258)
  mission.0xdb70 = r2
  mission.0xdb74 = (float(P1)*0.001)
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb90 = 0
  if (P2 <= 0) END
  mission.0xdb90 = P2
  END
