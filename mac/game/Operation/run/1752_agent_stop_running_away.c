// 1752 agent_stop_running_away  macOS
  chk_Agent(P0)
  agent[P0].ai.behavior = 4
  r2 = Agent::decide_ai_simple_behavior(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0))
  END
