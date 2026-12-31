// 2090 agent_set_max_hit_points  macOS
  chk_Agent(P0)
  if (P2 == 1) goto L1
  agent[P0].hit_points_max = ((float(P1)*agent[P0].hit_points_max)/100.0)
  agent[P0].hit_points_float = ((float(P1)*agent[P0].hit_points_max)/100.0)
  r2 = ceilf(e_rdi, e_rsi, e_rdx, ((P0>>1)&0x7ffffff8), ((float(P1)*agent[P0].hit_points_max)/100.0))
  agent[P0].hit_points_int = int(r2)
  END
L1:
  agent[P0].hit_points_max = float(P1)
  agent[P0].hit_points_float = float(P1)
  r3 = ceilf(e_rdi, e_rsi, e_rdx, ((P0>>1)&0x7ffffff8), float(P1))
  agent[P0].hit_points_int = int(r3)
  END
