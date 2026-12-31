// 1263 set_visitor  Linux
  if (unsigned(P0) > 127) END
  if (P1 == -1) goto L3
  chk_Troop(P1)
  if (P1 == -1) goto L3
  r2 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_44df0a0].visitor_entries[P0*248], &{P1}, (g_44df0a0*0x8328+game.sites))
  if (P2 == 0) goto L1
  site[g_44df0a0].visitor_entries[0].dna[P0*248] = P2
L1:
  if (mission == 0) END
  v3 := (mission+0x59c78)
L2: (loop)
  v3.0x0 = 0
  if ((v3+1) != (mission+0x59cf8)) goto L2 [v3=(v3+1)]
  END
L3:
  if (site[g_44df0a0].0x418[P0*248] == site[g_44df0a0].0x3f8[P0*248]) END
  v4 := (g_44df0a0*0x8328+game.sites+P0*248+1000)
L4: (loop)
  r7 = std::deque<int, std::allocator<int>>::pop_back(v4)
  if (site[g_44df0a0].0x418[P0*248] != site[g_44df0a0].0x3f8[P0*248]) goto L4 [v4=(g_44df0a0*0x8328+game.sites+P0*248+1000)]
  END
