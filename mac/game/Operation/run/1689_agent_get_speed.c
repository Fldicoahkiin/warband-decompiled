// 1689 agent_get_speed  macOS
  chk_Register(P0)
  chk_Agent(P1)
  pos[P0]+48 = agent[P1].speed.x
  pos[P0]+56 = 0
  END
