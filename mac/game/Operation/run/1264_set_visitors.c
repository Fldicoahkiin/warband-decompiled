// 1264 set_visitors  macOS
  if (unsigned(P0) > 127) END
  chk_Troop(P1)
  if (P2 <= 0) END
  v2 := P0
  v3 := 0
  v4 := game.sites
  v5 := g_103886db8
L1: (loop)
  r7 = __ZNSt5dequeIiSaIiEE12emplace_backIIiEEEvDpOT_(&site[v5].visitor_entries[v2*152], &{P1}, (v5*0x5328+v4))
  if (P2 > (v3+1)) goto L1 [v2=P0, v3=(v3+1), v4=game.sites, v5=g_103886db8]
  site[g_103886db8].visitor_entries[0].dna[P0*152] = 0xffff2f33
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
