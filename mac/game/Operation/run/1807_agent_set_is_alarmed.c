// 1807 agent_set_is_alarmed  macOS
  chk_Agent(P0)
  if (agent[P0].controller != 1) END
  agent[P0].ai.behavior_flags = (P1 != 0 ? (agent[P0].ai.behavior_flags|1) : (agent[P0].ai.behavior_flags&-2))
  agent[P0].ai.behavior_update_timer.value = (rgl_cur_msec[agent[P0].ai.behavior_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.movement_update_timer.value = (rgl_cur_msec[agent[P0].ai.movement_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.actions_update_timer.value = (rgl_cur_msec[agent[P0].ai.actions_update_timer.timer_no*8]-0x3b9aca00)
  END
