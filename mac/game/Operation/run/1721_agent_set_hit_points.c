// 1721 agent_set_hit_points  macOS
  chk_Agent(P0)
  if (P2 != 1) goto L2
  if (P1 < 0) goto L1
  agent[P0].hit_points_float = float((P1 < int((agent[P0].hit_points_max+1.0)) ? P1 : (int((agent[P0].hit_points_max+1.0))-1)))
  r2 = ceilf(e_rdi, mission.agents.raw[32], (P1 < int((agent[P0].hit_points_max+1.0)) ? P1 : (int((agent[P0].hit_points_max+1.0))-1)), int((agent[P0].hit_points_max+1.0)), float((P1 < int((agent[P0].hit_points_max+1.0)) ? P1 : (int((agent[P0].hit_points_max+1.0))-1))))
  agent[P0].hit_points_int = int(r2)
  END
L1:
  agent[P0].hit_points_float = 0
  r3 = ceilf(e_rdi, mission.agents.raw[32], ((P0>>1)&0x7ffffff8), (P0&15), 0)
  agent[P0].hit_points_int = int(r3)
  END
L2:
  if (int(((float(P1)*agent[P0].hit_points_max)/100.0)) < 0) goto L3
  t4 = (int(((float(P1)*agent[P0].hit_points_max)/100.0)) < int((agent[P0].hit_points_max+1.0)) ? int(((float(P1)*agent[P0].hit_points_max)/100.0)) : (int((agent[P0].hit_points_max+1.0))-1))
  agent[P0].hit_points_float = float(t4)
  r5 = ceilf(e_rdi, mission.agents.raw[32], t4, int((agent[P0].hit_points_max+1.0)), float(t4), ((float(P1)*agent[P0].hit_points_max)/100.0))
  agent[P0].hit_points_int = int(r5)
  END
L3:
  agent[P0].hit_points_float = 0
  r6 = ceilf(e_rdi, mission.agents.raw[32], ((P0>>1)&0x7ffffff8), (P0&15), 0, ((float(P1)*agent[P0].hit_points_max)/100.0))
  agent[P0].hit_points_int = int(r6)
  END
