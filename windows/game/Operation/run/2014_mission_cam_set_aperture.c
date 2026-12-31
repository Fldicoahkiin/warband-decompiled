// 2014 mission_cam_set_aperture  Windows
  if (mission == 0) END
  mission.0xc8bc = float(clamp(P0, 10, 149))
  mission.0xc8c4 = 0.0
  END
