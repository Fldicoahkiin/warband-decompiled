// 2371 store_mission_timer_b  macOS
  r1 = floorf(e_rdi, e_rsi, &rgl_cur_msec, (rgl_cur_msec[mission.mission_timer_b.timer_no*8]-mission.mission_timer_b.value), (float((rgl_cur_msec[mission.mission_timer_b.timer_no*8]-mission.mission_timer_b.value))/100000.0))
  t2 = (int(r1)+(0.5 < ((float((rgl_cur_msec[mission.mission_timer_b.timer_no*8]-mission.mission_timer_b.value))/100000.0)-r1)))
  OUT t2
  END
