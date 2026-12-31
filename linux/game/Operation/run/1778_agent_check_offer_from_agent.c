// 1778 agent_check_offer_from_agent  Linux
  chk_Agent(P0)
  chk_Agent(P1)
  if (((agent[P0].offer_agent_nos.e-agent[P0].offer_agent_nos.b)>>2) == 0) goto L3
  v3 := 0
L1: (loop)
  if (P1 != [agent[P0].offer_agent_nos.b+v3*4]) goto L2
  if ([agent[P0].offer_timeouts.b+v3*4] < (float(rgl_cur_msec+0x10)/100000.0)) goto L2
  END
L2:
  if ((v3+1) != ((agent[P0].offer_agent_nos.e-agent[P0].offer_agent_nos.b)>>2)) goto L1 [v3=(v3+1)]
L3:
  RET 0
