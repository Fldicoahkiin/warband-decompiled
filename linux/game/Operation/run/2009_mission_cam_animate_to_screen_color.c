// 2009 mission_cam_animate_to_screen_color  Linux
  if (mission == 0) END
  r1 = Mission::get_mission_cam_color(mission)
  mission.0xdb94 = r1
  mission.0xdb98 = P0
  mission.0xdba8 = rgl_cur_msec[mission.0xdba0*8]
  mission.0xdb9c = (float(P1)*0.001)
  END
