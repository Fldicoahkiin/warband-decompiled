// 1262 reset_visitors  Linux
  chk_Scene(g_44df0a0)
  v2 := game
  v3 := 0
  v5 := g_44df0a0
L1: (loop)
  if (site[v5].0x418[v3*248] == site[v5].0x3f8[v3*248]) goto L3
  v8 := v3
  v9 := (v5*0x8328+v2.0x14208+v3*248+1000)
  v10 := (v3*248+992)
  v15 := v3
L2: (loop)
  r16 = std::deque<int, std::allocator<int>>::pop_back(v9)
  if ([g_44df0a0*0x8328+game.sites+v10+56] != [g_44df0a0*0x8328+game.sites+v10+24]) goto L2 [v9=(g_44df0a0*0x8328+game.sites+v10+8)]
L3:
  [{(v5*0x8328+v2.0x14208) | (g_44df0a0*0x8328+game.sites)}+{v3 | v15}*248+0x4d8] = 0xffff2f33
  if (({v3 | v8}+1) != 128) goto L1 [v2={v2 | game}, v3=({v3 | v8}+1), v5={v5 | g_44df0a0}]
  END
