// 2134 shuffle_range  macOS
  chk_Register(P0)
  chk_Register(P1)
  if ((P1-P0) <= 0) END
  v4 := &reg[P0]
  v5 := (P1-P0)
  v6 := (P1-P0)
L1: (loop)
  if (v6 < 2) goto L2
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L2:
  v4.0x0 = [{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v6)}*8+P0*8+&reg[0]]
  [{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v6)}*8+P0*8+&reg[0]] = v4.0x0
  if ((v5-1) != 0) goto L1 [v4=(v4+8), v5=(v5-1)]
  END
