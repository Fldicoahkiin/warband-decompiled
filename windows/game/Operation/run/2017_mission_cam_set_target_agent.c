// 2017 mission_cam_set_target_agent  Windows
  if (mission == 0) END
  chk_Agent(P0)
  mission.0xc8d8 = P0
  mission.0xc8dc = P1
  END
