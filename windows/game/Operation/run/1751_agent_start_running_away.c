// 1751 agent_start_running_away  Windows
  chk_Agent(P0)
  if (P1 <= 0) goto L2
  r2 = chk_Register(P1)
  if (r2 == 0) goto L1
  r3 = Agent::start_running_away(agent[P0], &pos+48[P1])
  END
L1:
  r4 = f_429b60(&stkad0)
  r5 = Agent::start_running_away(agent[P0], r4)
  END
L2:
  r6 = f_429b60(&stkad0)
  r7 = Agent::start_running_away(agent[P0], r6)
  END
