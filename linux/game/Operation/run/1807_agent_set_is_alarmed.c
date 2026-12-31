// 1807 agent_set_is_alarmed  Linux
  chk_Agent(P0)
  if (agent[P0].controller != 1) END
  if (P1 != 0) goto L1
  agent[P0].ai.behavior_flags = (agent[P0].ai.behavior_flags&-2)
  agent[P0].ai.behavior_update_timer.value = (rgl_cur_msec[agent[P0].ai.behavior_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.movement_update_timer.value = (rgl_cur_msec[agent[P0].ai.movement_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.actions_update_timer.value = (rgl_cur_msec[agent[P0].ai.actions_update_timer.timer_no*8]-0x3b9aca00)
  END
L1:
  agent[P0].ai.behavior_flags = (agent[P0].ai.behavior_flags|1)
  agent[P0].ai.behavior_update_timer.value = (rgl_cur_msec[agent[P0].ai.behavior_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.movement_update_timer.value = (rgl_cur_msec[agent[P0].ai.movement_update_timer.timer_no*8]-0x3b9aca00)
  agent[P0].ai.actions_update_timer.value = (rgl_cur_msec[agent[P0].ai.actions_update_timer.timer_no*8]-0x3b9aca00)
  END
