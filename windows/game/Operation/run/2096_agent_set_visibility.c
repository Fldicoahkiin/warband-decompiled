// 2096 agent_set_visibility  Windows
  chk_Agent(P0)
  if (agent[P0].entity == 0) END
  if (P1 == 0) {agent[P0].entity.0x134 = 0; END}
  agent[P0].entity.0x134 = 1
  END
