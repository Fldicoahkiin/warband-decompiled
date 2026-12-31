// 1264 set_visitors  Windows
  if (P0 < 0) END
  if (P0 >= 128) END
  chk_Troop(P1)
  if (P2 <= 0) END
  if (P2 <= 0) goto L2
  v5 := 0
L1: (loop)
  r6 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_8b8008].visitor_entries[P0*100], &{P1})
  if (P2 > (v5+1)) goto L1 [v5=(v5+1)]
L2:
  site[g_8b8008].visitor_entries[0].dna[P0*100] = -0xd0cd
  if (mission == 0) END
  r7 = f_5019f0(mission)
  END
