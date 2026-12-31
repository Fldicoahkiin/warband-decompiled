// 1778 agent_check_offer_from_agent  macOS
  chk_Agent(P0)
  chk_Agent(P1)
  if ((agent[P0].offer_agent_nos.e-agent[P0].offer_agent_nos.b) == 0) RET 0
  v3 := 0
L1: (loop)
  if (P1 != [agent[P0].offer_agent_nos.b+v3*4]) goto L2
  if ([agent[P0].offer_timeouts.b+v3*4] >= (float(rgl_cur_msec+0x10)/100000.0)) END
L2:
  if (unsigned(((agent[P0].offer_agent_nos.e-agent[P0].offer_agent_nos.b)>>2)) > unsigned((v3+1))) goto L1 [v3=(v3+1)]
  RET 0
