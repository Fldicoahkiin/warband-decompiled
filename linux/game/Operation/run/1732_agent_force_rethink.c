// 1732 agent_force_rethink  Linux
  chk_Agent(P0)
  if (agent[P0].controller != 1) END
  agent[P0].ai.look_target_agent_no = -1
  agent[P0].ai.behavior_update_timer.value = (rgl_cur_msec[agent[P0].ai.behavior_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.movement_update_timer.value = (rgl_cur_msec[agent[P0].ai.movement_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.actions_update_timer.value = (rgl_cur_msec[agent[P0].ai.actions_update_timer.timer_no*8]-0x3b9aca00)
  END
