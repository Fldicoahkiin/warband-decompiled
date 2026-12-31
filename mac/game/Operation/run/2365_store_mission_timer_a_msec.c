// 2365 store_mission_timer_a_msec  macOS
  r1 = floorf(e_rdi, e_rsi, &rgl_cur_msec, (rgl_cur_msec[mission.mission_timer_a.timer_no*8]-mission.mission_timer_a.value), ((float((rgl_cur_msec[mission.mission_timer_a.timer_no*8]-mission.mission_timer_a.value))/100000.0)*1000.0))
  t2 = (((float((rgl_cur_msec[mission.mission_timer_a.timer_no*8]-mission.mission_timer_a.value))/100000.0)*1000.0)-r1)
  OUT (int(r1)+(0.5 < t2))
  END
