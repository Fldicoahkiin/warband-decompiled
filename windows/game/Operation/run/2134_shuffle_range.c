// 2134 shuffle_range  Windows
  chk_Register(P0)
  chk_Register(P1)
  if (P0 >= P1) END
  v6 := P0
L1: (loop)
  r7 = f_452460(&{(P1-P0)})
  reg[v6] = [r7*8+P0*8+&reg[0]]
  [v6*8+0xdd1174] = [r7*8+P0*8+0xdd1174]
  [r7*8+P0*8+&reg[0]] = reg[v6]
  if (hi((v6+1)) < hi(P1)) goto L1 [v6=(v6+1)]
  if (hi((v6+1)) > hi(P1)) END
  if (unsigned(P1) > unsigned((v6+1))) goto L1 [v6=(v6+1)]
  END
