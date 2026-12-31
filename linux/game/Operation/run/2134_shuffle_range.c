// 2134 shuffle_range  Linux
  chk_Register(P0)
  chk_Register(P1)
  if (P0 >= P1) END
  v3 := 0
  v5 := P0
  v6 := (P1-P0)
  v8 := vc_rand_seed
L1: (loop)
  if (v6 <= 1) goto L2
L2:
  reg[v5] = [{0 | ((((v8*0x343fd+0x269ec3)>>16)&0x7fff) % v6)}*8+P0*8+&reg[0]]
  [{0 | ((((v8*0x343fd+0x269ec3)>>16)&0x7fff) % v6)}*8+P0*8+&reg[0]] = reg[v5]
  if (P1 != (v5+1)) goto L1 [v3={v3 | r2}, v5=(v5+1), v8={v8 | (v8*0x343fd+0x269ec3)}]
  if ({v3 | r2} == 0) END
  vc_rand_seed = {v8 | (v8*0x343fd+0x269ec3)}
  END
