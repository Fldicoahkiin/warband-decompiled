// 2083 agent_ai_set_can_crouch  Windows
  chk_Agent(P0)
  if (P1 == 0) {agent[P0].ai.u10 = 0; END}
  agent[P0].ai.u10 = 1
  END
