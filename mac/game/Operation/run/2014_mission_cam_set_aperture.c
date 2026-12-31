// 2014 mission_cam_set_aperture  macOS
  if (mission == 0) END
  mission.0xdb6c = float(((P0 < 150 ? P0 : 149) > 9 ? (P0 < 150 ? P0 : 149) : 10))
  mission.0xdb74 = 0
  END
