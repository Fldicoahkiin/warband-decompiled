// 1265 add_visitors_to_current_scene  macOS
  if (mission == 0) END
  if (unsigned(P0) > 127) END
  chk_Troop(P1)
  if (P2 <= 0) END
  if (game_type == 0) goto L1
  if (unsigned(P3) > 1) END
  if (P4 == -1) goto L1
  chk_Group(P4)
L1:
  if (P2 <= 0) {site[g_103886db8].visitor_entries[0].dna[P0*152] = 0xffff2f33; END}
  v3 := P0
  v4 := 0
  v5 := game.sites
  v6 := g_103886db8
L2: (loop)
  r8 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[v6].visitor_entries[v3*152], &{P1}, (v6*0x5328+v5))
  r9 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_103886db8].visitor_entries[0].team_nos[P0*152], &{P3}, P3, (g_103886db8*0x5328+game.sites))
  r10 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_103886db8].visitor_entries[0].group_nos[P0*152], &{P4}, P4, (g_103886db8*0x5328+game.sites))
  if (P2 > (v4+1)) goto L2 [v3=P0, v4=(v4+1), v5=game.sites, v6=g_103886db8]
  site[g_103886db8].visitor_entries[0].dna[P0*152] = 0xffff2f33
  END
