// 1263 set_visitor  macOS
  if (unsigned(P0) > 127) END
  if (P1 == -1) goto L3
  chk_Troop(P1, e_rsi, P0)
  if (P1 == -1) goto L2
  r2 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_103886db8].visitor_entries[P0*152], &{P1}, (g_103886db8*0x5328+game.sites), (P0*152))
  if (P2 == 0) goto L1
  site[g_103886db8].visitor_entries[0].dna[P0*152] = P2
L1:
  if (mission == 0) END
  mission.0x59cf0 = 0
  mission.0x59ce8 = 0
  mission.0x59ce0 = 0
  mission.0x59cd8 = 0
  mission.0x59cd0 = 0
  mission.0x59cc8 = 0
  mission.0x59cc0 = 0
  mission.0x59cb8 = 0
  mission.0x59cb0 = 0
  mission.0x59ca8 = 0
  mission.0x59ca0 = 0
  mission.0x59c98 = 0
  mission.0x59c90 = 0
  mission.0x59c88 = 0
  mission.0x59c80 = 0
  mission.0x59c78 = 0
  END
L2:
L3:
  if (site[g_103886db8].0x410[P0*152] == 0) END
  v4 := g_103886db8
L4: (loop)
  r7 = std::deque<int, std::allocator<int>>::pop_back(&site[v4].visitor_entries[P0*152])
  if (site[g_103886db8].0x410[P0*152] != 0) goto L4 [v4=g_103886db8]
  END
