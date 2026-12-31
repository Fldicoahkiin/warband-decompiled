// 1746 agent_set_defend_action  Windows
  chk_Agent(P0)
  if (P1 < -2) END
  if (P1 >= 4) END
  if (float(P2) < 0.0) END
  agent[P0].defend_action_direction = P1
  agent[P0].defend_action_duration = (float(P2)/1000.0)
  r2 = rglTimer::restart(&agent[P0].defend_action_timer.timer_no)
  END
