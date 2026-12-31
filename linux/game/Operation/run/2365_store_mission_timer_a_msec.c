// 2365 store_mission_timer_a_msec  Linux
  r1 = floorf(e_rdi, e_rsi, mission, ((float((rgl_cur_msec[mission.mission_timer_a.timer_no*8]-mission.mission_timer_a.value))/100000.0)*1000.0))
  t2 = (((float((rgl_cur_msec[mission.mission_timer_a.timer_no*8]-mission.mission_timer_a.value))/100000.0)*1000.0)-r1)
  OUT (0.5 < t2 ? (int(r1)+1) : int(r1))
  END
