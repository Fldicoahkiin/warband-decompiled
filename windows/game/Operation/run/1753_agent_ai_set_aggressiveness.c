// 1753 agent_ai_set_aggressiveness  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  if (agent[P0].controller != 1) END
  agent[P0].ai.aggressiveness = (float(P1)/1000.0)
  END
