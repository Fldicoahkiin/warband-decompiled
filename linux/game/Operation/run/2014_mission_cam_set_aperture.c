// 2014 mission_cam_set_aperture  Linux
  if (mission == 0) END
  if (P0 <= 9) goto L1
  mission.0xdb74 = 0
  mission.0xdb6c = float((P0 <= 149 ? P0 : 149))
  END
L1:
  mission.0xdb74 = 0
  mission.0xdb6c = float(10)
  END
