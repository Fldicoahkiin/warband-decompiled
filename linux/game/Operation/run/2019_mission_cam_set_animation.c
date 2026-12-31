// 2019 mission_cam_set_animation  Linux
  if (mission == 0) END
  mission.0xdb68 = P0
  mission.0xdb80 = rgl_cur_msec[mission.0xdb78*8]
  END
