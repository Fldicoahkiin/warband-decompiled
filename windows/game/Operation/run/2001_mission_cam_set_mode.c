// 2001 mission_cam_set_mode  Windows
  if (mission == 0) END
  mission.0xc834 = clamp(P0, 0, 1)
  if (mission.0xc834 != 0) {mission.0xc8c4 = 0.0; END}
  if (P1 <= 0) {mission.0xc8c4 = 0.0; END}
  r1 = Mission::get_mission_cam_position(mission, &stk3090)
  copy64 &mission.0xc878 <- r1
  r2 = f_541400(mission)
  mission.0xc8c0 = r2
  mission.0xc8c4 = (float(P1)*0.001000000047)
  r3 = rglTimer::restart(&mission.0xc8c8)
  mission.0xc8e0 = 0
  if (P2 <= 0) END
  mission.0xc8e0 = P2
  END
