// 1746 agent_set_defend_action  Linux
  chk_Agent(P0)
  if (unsigned((P1+2)) > 5) END
  if (float(P2) < 0.0) END
  agent[P0].defend_action_direction = P1
  agent[P0].defend_action_duration = (float(P2)/1000.0)
  agent[P0].defend_action_timer.value = rgl_cur_msec[agent[P0].defend_action_timer.timer_no*8]
  END
