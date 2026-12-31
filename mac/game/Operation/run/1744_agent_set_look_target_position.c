// 1744 agent_set_look_target_position  macOS
  chk_Agent(P0)
  chk_Register(P1)
  if (agent[P0].controller != 1) END
  copy16 &agent[P0].ai.look_target_position.x <- &pos+48[P1]
  agent[P0].ai.look_flags = 1
  agent[P0].ai.actions_update_timer.value = (rgl_cur_msec[agent[P0].ai.actions_update_timer.timer_no*8]-0x3b9aca00)
  END
