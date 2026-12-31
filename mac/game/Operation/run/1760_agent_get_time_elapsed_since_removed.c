// 1760 agent_get_time_elapsed_since_removed  macOS
  chk_Agent(P1)
  r2 = floorf(e_rdi, &rgl_cur_msec, (rgl_cur_msec[agent[P1].death_timer.timer_no*8]-agent[P1].death_timer.value), ((P1&15)*0x94a0), (float((rgl_cur_msec[agent[P1].death_timer.timer_no*8]-agent[P1].death_timer.value))/100000.0))
  t3 = (int(r2)+(0.5 < ((float((rgl_cur_msec[agent[P1].death_timer.timer_no*8]-agent[P1].death_timer.value))/100000.0)-r2)))
  OUT t3
  END
