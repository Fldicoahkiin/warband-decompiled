// 1744 agent_set_look_target_position  Windows
  chk_Agent(P0)
  chk_Register(P1)
  if (agent[P0].controller != 1) END
  agent[P0].ai.look_target_position.x = pos[P1]+48
  agent[P0].0x59a4 = [P1*64+0xdd15a4]
  agent[P0].0x59a8 = [P1*64+0xdd15a8]
  agent[P0].0x59ac = [P1*64+0xdd15ac]
  agent[P0].ai.look_flags = 1
  r3 = rglTimer::set_delay(&agent[P0].ai.actions_update_timer.timer_no, 10000.0)
  END
