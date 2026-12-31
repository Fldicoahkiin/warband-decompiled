// 1712 agent_is_active  Linux
  if (P0 < 0) goto L1
  if (P0 >= mission.agents.raw[4]) goto L1
  if (agent[P0].valid != 0) END
L1:
  RET 0
