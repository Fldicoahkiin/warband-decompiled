// 1713 agent_set_look_target_agent  Linux
  chk_Agent(P0)
  chk_Agent(P1)
  if (agent[P0].controller != 1) END
  agent[P0].ai.look_flags = 2
  agent[P0].ai.look_target_agent_no = P1
  agent[P0].ai.actions_update_timer.value = (rgl_cur_msec[agent[P0].ai.actions_update_timer.timer_no*8]-0x3b9aca00)
  END
