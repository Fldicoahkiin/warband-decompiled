// 1754 agent_set_kick_allowed  macOS
  chk_Agent(P0)
  agent[P0].kick_allowed = (P1 != 0)
  END
