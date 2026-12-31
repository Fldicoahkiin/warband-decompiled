// 1754 agent_set_kick_allowed  Windows
  chk_Agent(P0)
  if (P1 == 0) {agent[P0].kick_allowed = 0; END}
  agent[P0].kick_allowed = 1
  END
