// 1265 add_visitors_to_current_scene  Linux
  if (mission == 0) END
  if (unsigned(P0) > 127) END
  chk_Troop(P1)
  if (P2 <= 0) END
  if (game_type == 0) goto L1
  if (unsigned(P3) > 1) END
  if (P4 == -1) goto L1
  chk_Group(P4)
  if (P2 > 0) goto L2
  site[g_44df0a0].visitor_entries[0].dna[P0*248] = 0xffff2f33
  END
L1:
L2:
  v4 := 1
L3: (loop)
  r6 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_44df0a0].visitor_entries[P0*248], &{P1}, (P0*8), (P0*248))
  r7 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_44df0a0].visitor_entries[0].team_nos[P0*248], &{P3}, (P0*8), (P0*248))
  r8 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[g_44df0a0].visitor_entries[0].group_nos[P0*248], &{P4}, (P0*8), (P0*248))
  if (P2 > v4) goto L3 [v4=(v4+1)]
  site[g_44df0a0].visitor_entries[0].dna[P0*248] = 0xffff2f33
  END
