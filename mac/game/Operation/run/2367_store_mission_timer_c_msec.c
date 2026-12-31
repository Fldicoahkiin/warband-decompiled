// 2367 store_mission_timer_c_msec  macOS
  r1 = floorf(e_rdi, e_rsi, &rgl_cur_msec, (rgl_cur_msec[mission.mission_timer_c.timer_no*8]-mission.mission_timer_c.value), ((float((rgl_cur_msec[mission.mission_timer_c.timer_no*8]-mission.mission_timer_c.value))/100000.0)*1000.0))
  t2 = (((float((rgl_cur_msec[mission.mission_timer_c.timer_no*8]-mission.mission_timer_c.value))/100000.0)*1000.0)-r1)
  OUT (int(r1)+(0.5 < t2))
  END
