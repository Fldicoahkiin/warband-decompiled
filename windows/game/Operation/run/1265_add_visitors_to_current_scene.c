// 1265 add_visitors_to_current_scene  Windows
  if (mission == 0) END
  if (P0 < 0) END
  if (P0 >= 128) END
  chk_Troop(P1)
  if (P2 <= 0) END
  if (game_type == 0) goto L2
  if (hi(P3) > 0) END
  if (hi(P3) < 0) goto L1
  if (unsigned(P3) > 1) END
L1:
  if (P4 == -1) goto L2
  chk_Group(P4)
L2:
  if (P2 <= 0) {site[g_8b8008].visitor_entries[0].dna[P0*100] = -0xd0cd; END}
  v5 := 0
L3: (loop)
  r6 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_8b8008].visitor_entries[P0*100], &{P1})
  r7 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_8b8008].visitor_entries[0].team_nos[P0*100], &{P3})
  r8 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_8b8008].visitor_entries[0].group_nos[P0*100], &{P4})
  if (P2 > (v5+1)) goto L3 [v5=(v5+1)]
  site[g_8b8008].visitor_entries[0].dna[P0*100] = -0xd0cd
  END
