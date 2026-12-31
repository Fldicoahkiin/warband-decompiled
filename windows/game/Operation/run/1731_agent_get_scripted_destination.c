// 1731 agent_get_scripted_destination  Windows
  chk_Agent(P1)
  chk_Register(P0)
  copy64 &pos[P0] <- &agent[P1].ai.scripted_destination.s.x
  END
