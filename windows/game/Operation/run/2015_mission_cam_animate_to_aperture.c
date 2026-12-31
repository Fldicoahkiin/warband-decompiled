// 2015 mission_cam_animate_to_aperture  Windows
  if (mission == 0) END
  if (P1 <= 0) END
  r1 = Mission::get_mission_cam_position(mission, &stk2fd0)
  copy64 &mission.0xc838 <- r1
  copy64 &mission.0xc878 <- &mission.0xc838
  r2 = f_541400(mission, mission)
  mission.0xc8bc = r2
  mission.0xc8c0 = float(clamp(P0, 10, 149))
  mission.0xc8c4 = (float(P1)*0.001000000047)
  r3 = rglTimer::restart(&mission.0xc8c8)
  mission.0xc8e0 = P2
  mission.0xc8b8 = -1
  END
