// 2016 mission_cam_animate_to_position_and_aperture  macOS
  if (mission == 0) END
  chk_Register(P0)
  if (P2 <= 0) END
  r2 = Mission::get_mission_cam_position(&stk10260)
  copy64 &mission.0xdae8 <- &stk10260
  copy64 &mission.0xdb28 <- &pos[P0]
  r3 = f_100ae7884(mission, e_rsi, pos[P0], &name)
  mission.0xdb6c = r3
  mission.0xdb70 = float(((P1 < 150 ? P1 : 149) > 9 ? (P1 < 150 ? P1 : 149) : 10))
  mission.0xdb74 = (float(P2)*0.001)
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb90 = P3
  mission.0xdb68 = -1
  END
