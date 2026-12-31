// 1689 agent_get_speed  Linux
  chk_Register(P0)
  chk_Agent(P1)
  pos[P0]+48 = agent[P1].speed.x
  pos[P0]+56 = 0
  pos[P0]+52 = agent[P1].speed.y
  END
