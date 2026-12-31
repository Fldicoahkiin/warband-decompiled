// 1807 agent_set_is_alarmed  Windows
  chk_Agent(P0)
  if (agent[P0].controller != 1) END
  if (P1 != 0) goto L1
  agent[P0].ai.behavior_flags = (agent[P0].ai.behavior_flags&-2)
  goto L2
L1:
  agent[P0].ai.behavior_flags = (agent[P0].ai.behavior_flags|1)
L2:
  r2 = rglTimer::set_delay(&agent[P0].0x8d0, 10000.0)
  r3 = rglTimer::set_delay(&agent[P0].ai.movement_update_timer.timer_no, 10000.0)
  r4 = rglTimer::set_delay(&agent[P0].ai.actions_update_timer.timer_no, 10000.0)
  END
