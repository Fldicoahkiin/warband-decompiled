// 2096 agent_set_visibility  macOS
  chk_Agent(P0)
  if (agent[P0].entity == 0) END
  agent[P0].entity.0x170 = (P1 != 0)
  END
