// 1749 agent_fade_out  Windows
  chk_Agent(P0)
  if (agent[P0].exit_status != 2) END
  agent[P0].running_away_state = 1
  agent[P0].exit_status = 3
  r2 = rglTimer::restart(&agent[P0].exit_timer.timer_no)
  r3 = f_651a80()
  r4 = Agent::refresh_label_banner(agent[P0])
  END
