// 2009 mission_cam_animate_to_screen_color  Windows
  if (mission == 0) END
  r1 = Mission::get_mission_cam_color(mission)
  mission.0xc8e4 = r1
  mission.0xc8e8 = P0
  mission.0xc8ec = (float(P1)*0.001000000047)
  r2 = rglTimer::restart(&mission.0xc8f0)
  END
