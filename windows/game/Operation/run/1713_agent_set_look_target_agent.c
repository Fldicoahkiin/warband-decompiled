// 1713 agent_set_look_target_agent  Windows
  chk_Agent(P0)
  chk_Agent(P1)
  if (agent[P0].controller != 1) END
  agent[P0].ai.look_target_agent_no = P1
  agent[P0].ai.look_flags = 2
  r3 = rglTimer::set_delay(&agent[P0].ai.actions_update_timer.timer_no, 10000.0)
  END
