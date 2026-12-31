// 2015 mission_cam_animate_to_aperture  macOS
  if (mission == 0) END
  if (P1 <= 0) END
  r1 = Mission::get_mission_cam_position(&stk10260)
  copy64 &mission.0xdae8 <- &stk10260
  copy64 &mission.0xdb28 <- &mission.0xdae8
  r2 = f_100ae7884(mission, e_rsi, e_rdx, mission.0xdaf0)
  mission.0xdb6c = r2
  mission.0xdb70 = float(((P0 < 150 ? P0 : 149) > 9 ? (P0 < 150 ? P0 : 149) : 10))
  mission.0xdb74 = (float(P1)*0.001)
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  mission.0xdb90 = P2
  mission.0xdb68 = -1
  END
