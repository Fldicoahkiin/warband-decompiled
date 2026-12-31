// 1712 agent_is_active  macOS
  if (P0 < 0) RET 0
  if (P0 >= mission.agents.raw[4]) RET 0
  RET (agent[P0].valid != 0)
