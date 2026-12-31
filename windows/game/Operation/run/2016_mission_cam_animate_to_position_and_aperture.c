// 2016 mission_cam_animate_to_position_and_aperture  Windows
  if (mission == 0) END
  chk_Register(P0)
  if (P2 <= 0) END
  r2 = Mission::get_mission_cam_position(mission, &stk2ed0, &stk2ed0)
  copy64 &mission.0xc838 <- r2
  copy64 &mission.0xc878 <- &pos[P0]
  r3 = f_541400(mission)
  mission.0xc8bc = r3
  mission.0xc8c0 = float(clamp(P1, 10, 149))
  mission.0xc8c4 = (float(P2)*0.001000000047)
  r4 = rglTimer::restart(&mission.0xc8c8)
  mission.0xc8e0 = P3
  mission.0xc8b8 = -1
  END
