// 1777 agent_add_offer_with_timeout  macOS
  chk_Agent(P0)
  chk_Agent(P1)
  if ((agent[P0].offer_agent_nos.e-agent[P0].offer_agent_nos.b) == 0) goto L6
  v3 := 0
  v4 := 0
L1: (loop)
  if ((float(rgl_cur_msec+0x10)/100000.0) <= [agent[P0].offer_timeouts.b+v4*4]) goto L2
  if (P1 == [agent[P0].offer_agent_nos.b+v4*4]) goto L3
  [agent[P0].offer_agent_nos.b+v4*4] = P1
  goto L4
L2:
  if (P1 != [agent[P0].offer_agent_nos.b+v4*4]) goto L5
L3:
  t7 = max((orps(andnps(0,(float(P2)*0.001)),andps(100000.0,0))+(float(rgl_cur_msec+0x10)/100000.0)),[agent[P0].offer_timeouts.b+v4*4])
L4:
  [agent[P0].offer_timeouts.b+v4*4] = phi_xmm2
L5:
  if (unsigned(((agent[P0].offer_agent_nos.e-agent[P0].offer_agent_nos.b)>>2)) > unsigned((v4+1))) goto L1 [v3={v3 | 1}, v4=(v4+1)]
  if (({v3 | 1} & 1) != 0) END
L6:
  if (agent[P0].offer_agent_nos.c == agent[P0].offer_agent_nos.e) goto L7
  agent[P0].offer_agent_nos.e.0x0 = P1
  agent[P0].offer_agent_nos.e = (agent[P0].offer_agent_nos.e+4)
  goto L8
L7:
  r8 = __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIiEEEvDpOT_(&agent[P0].offer_agent_nos.b, &{P1})
L8:
  if (unsigned(agent[P0].offer_timeouts.e) >= unsigned(agent[P0].offer_timeouts.c)) {r9 = f_100a51fd0(&agent[P0].offer_timeouts.b, &{((float(rgl_cur_msec+0x10)/100000.0)+orps(andnps(0,(float(P2)*0.001)),andps(100000.0,0)))}, orps(andnps(0,(float(P2)*0.001)),andps(100000.0,0)), ((float(rgl_cur_msec+0x10)/100000.0)+orps(andnps(0,(float(P2)*0.001)),andps(100000.0,0))), (float(P2)*0.001)); END}
  agent[P0].offer_timeouts.e.0x0 = ((float(rgl_cur_msec+0x10)/100000.0)+orps(andnps(0,(float(P2)*0.001)),andps(100000.0,0)))
  agent[P0].offer_timeouts.e = (agent[P0].offer_timeouts.e+4)
  END
