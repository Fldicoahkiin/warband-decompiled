// 1806 agent_is_alarmed  Linux
  chk_Agent(P0)
  if (agent[P0].controller != 1) goto L1
  if ((agent[P0].ai.behavior_flags & 1) != 0) END
L1:
  RET 0
