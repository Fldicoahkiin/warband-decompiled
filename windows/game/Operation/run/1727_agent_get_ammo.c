// 1727 agent_get_ammo  Windows
  chk_Agent(P1)
  if (P2 == 0) goto L1
  r2 = Agent::get_ammo_info(agent[P1], &stk5c0, -1, &stk2f4, &stk538, &stk528)
  OUT stk2f4
  END
L1:
  r3 = Agent::get_total_ammo(agent[P1])
  OUT r3
  END
