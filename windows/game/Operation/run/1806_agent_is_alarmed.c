// 1806 agent_is_alarmed  Windows
  chk_Agent(P0)
  if (agent[P0].controller != 1) RET 0
  RET ((agent[P0].ai.behavior_flags & 1) != 0)
