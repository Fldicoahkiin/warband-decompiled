// 1760 agent_get_time_elapsed_since_removed  Windows
  chk_Agent(P1)
  r2 = rglTimer::elapsed(&agent[P1].death_timer.timer_no)
  OUT round(r2)
  END
