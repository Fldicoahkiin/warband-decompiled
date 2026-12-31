// 1262 reset_visitors  macOS
  chk_Scene(g_103886db8)
  v2 := 0
  v3 := game
  v4 := g_103886db8
L1: (loop)
  v6 := v2
  v7 := v3
  v8 := (v2*152)
  v9 := v4
  v10 := (v4*0x5328+v3.0x14208)
  v11 := v3.0x14208
  v12 := v4
L2: (loop)
  if ([v8+v10+0x410] != 0) goto L3
  [v8+v12*0x5328+v11+0x478] = 0xffff2f33
  if ((v6+1) != 128) goto L1 [v2=(v6+1), v3=v7, v4=v9]
  END
L3:
  r14 = std::deque<int, std::allocator<int>>::pop_back((v8+v12*0x5328+v11+1000))
  goto L2 [v7=game, v9=g_103886db8, v10=(g_103886db8*0x5328+game.sites), v11=game.sites, v12=g_103886db8]
