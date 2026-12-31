// 1262 reset_visitors  Windows
  chk_Scene(0x8b8008)
  v5 := 0
L1: (loop)
  if ([game.sites+g_8b8008*0x38b0+v5+960] == 0) goto L3
  v8 := (game.sites+g_8b8008*0x38b0+v5)
  v10 := v5
L2: (loop)
  r11 = std::deque<int, std::allocator<int>>::pop_back((v8+932))
  if ([game.sites+g_8b8008*0x38b0+v10+960] != 0) goto L2 [v8=(game.sites+g_8b8008*0x38b0+v10)]
L3:
  [g_8b8008*0x38b0+game.sites+{v5 | v10}+0x404] = -0xd0cd
  if (({v5 | v10}+100) < 0x3200) goto L1 [v5=({v5 | v10}+100)]
  END
