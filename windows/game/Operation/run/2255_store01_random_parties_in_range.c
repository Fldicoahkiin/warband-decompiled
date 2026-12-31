// 2255 store01_random_parties_in_range  Windows
  r1 = f_540760(game, P0, P1)
  v2 := 0
  v3 := r1
L1: (loop)
  if (v2 >= 0x186a0) goto L3
  r5 = f_540760(game, P0, P1)
  if (r5 == r1) goto L2
  reg[0] = r1
  g_dd1178 = r5
  END
L2:
  goto L1 [v2=(v2+1), v3=r5]
L3:
  reg[0] = r1
  g_dd1178 = v3
  END
