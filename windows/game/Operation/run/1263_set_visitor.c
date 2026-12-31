// 1263 set_visitor  Windows
  if (P0 < 0) END
  if (P0 >= 128) END
  if (P1 == -1) goto L3
  chk_Troop(P1)
  if (P1 == -1) goto L2
  r2 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_8b8008].visitor_entries[P0*100], &{P1})
  if (P2 == 0) goto L1
  site[g_8b8008].visitor_entries[0].dna[P0*100] = P2
L1:
  if (mission == 0) END
  r3 = f_5019f0(mission)
  END
L2:
L3:
  if (site[g_8b8008].0x3c0[P0*100] == 0) END
  v4 := (game.sites+P0*100+g_8b8008*0x38b0)
L4: (loop)
  r7 = std::deque<int, std::allocator<int>>::pop_back((v4+932))
  if (site[g_8b8008].0x3c0[P0*100] != 0) goto L4 [v4=(game.sites+P0*100+g_8b8008*0x38b0)]
  END
