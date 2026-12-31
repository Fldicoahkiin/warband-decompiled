// 2004 mission_time_speed_move_to_value  Linux
  if (game_type != 0) END
  if (mission == 0) END
  if (P0 <= 0) END
  if (P1 <= 0) END
  if (mission.0xdbc8 <= 0.0) goto L2
  if (((float((rgl_cur_msec[mission.0xdbb8*8]-mission.0xdbc0))/100000.0)/mission.0xdbc8) < 1.0) goto L1
  mission.0xdbb0 = mission.0xdbb4
  mission.0xdbc0 = rgl_cur_msec[mission.0xdbb8*8]
  mission.0xdbb4 = (float(P0)/float(fixed_point_multiplier))
  mission.0xdbc8 = (float(P1)*0.001)
  END
L1:
  t1 = ((((float((rgl_cur_msec[mission.0xdbb8*8]-mission.0xdbc0))/100000.0)/mission.0xdbc8)*mission.0xdbb4)+((1.0-((float((rgl_cur_msec[mission.0xdbb8*8]-mission.0xdbc0))/100000.0)/mission.0xdbc8))*mission.0xdbb0))
  mission.0xdbb0 = t1
  mission.0xdbc0 = rgl_cur_msec[mission.0xdbb8*8]
  mission.0xdbb4 = (float(P0)/float(fixed_point_multiplier))
  mission.0xdbc8 = (float(P1)*0.001)
  END
L2:
  mission.0xdbb0 = mission.0xdbb0
  mission.0xdbc0 = rgl_cur_msec[mission.0xdbb8*8]
  mission.0xdbb4 = (float(P0)/float(fixed_point_multiplier))
  mission.0xdbc8 = (float(P1)*0.001)
  END
