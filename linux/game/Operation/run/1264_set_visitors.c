// 1264 set_visitors  Linux
  if (unsigned(P0) > 127) END
  chk_Troop(P1)
  if (P2 <= 0) END
  v3 := 1
L1: (loop)
  r5 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_44df0a0].visitor_entries[P0*248], &{P1}, (P0*8), (P0*248))
  if (P2 > v3) goto L1 [v3=(v3+1)]
  site[g_44df0a0].visitor_entries[0].dna[P0*248] = 0xffff2f33
  if (mission == 0) END
  v6 := (mission+0x59c78)
L2: (loop)
  v6.0x0 = 0
  if ((v6+1) != (mission+0x59cf8)) goto L2 [v6=(v6+1)]
  END
