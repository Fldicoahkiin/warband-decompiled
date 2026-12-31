// 1727 agent_get_ammo  Linux
  chk_Agent(P1)
  if (P2 == 0) goto L1
  r2 = Agent::get_ammo_info(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]), (P1|-1), &stk10858, &stk10854, &stk10850)
  OUT stk10858
  END
L1:
  r3 = Agent::get_total_ammo(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]))
  OUT r3
  END
