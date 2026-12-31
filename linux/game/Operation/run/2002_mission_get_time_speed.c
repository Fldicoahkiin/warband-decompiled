// 2002 mission_get_time_speed  Linux
  if (mission == 0) END
  if (mission.0xdbc8 <= 0.0) {OUT int((mission.0xdbb0*float(fixed_point_multiplier))); END}
  if (((float((rgl_cur_msec[mission.0xdbb8*8]-mission.0xdbc0))/100000.0)/mission.0xdbc8) < 1.0) goto L1
  OUT int((mission.0xdbb4*float(fixed_point_multiplier)))
  END
L1:
  t1 = ((((float((rgl_cur_msec[mission.0xdbb8*8]-mission.0xdbc0))/100000.0)/mission.0xdbc8)*mission.0xdbb4)+((1.0-((float((rgl_cur_msec[mission.0xdbb8*8]-mission.0xdbc0))/100000.0)/mission.0xdbc8))*mission.0xdbb0))
  OUT int((t1*float(fixed_point_multiplier)))
  END
