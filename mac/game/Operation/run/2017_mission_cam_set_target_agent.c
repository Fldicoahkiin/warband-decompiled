// 2017 mission_cam_set_target_agent  macOS
  if (mission == 0) END
  chk_Agent(P0)
  mission.0xdb88 = P0
  mission.0xdb8c = P1
  END
