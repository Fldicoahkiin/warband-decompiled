// 2255 store01_random_parties_in_range  Linux
  v1 := 0x186a1
  v2 := 0
  v3 := vc_rand_seed
  v4 := (P1-P0)
L1: (loop)
  if (v4 <= 1) goto L2
L2:
  if ((P0+{0 | ((((v3*0x343fd+0x269ec3)>>16)&0x7fff) % v4)}) == game.encountered_party_1_no) goto L3
  if ((v1-1) == 0) goto L4
  if ((P0+{0 | ((((v3*0x343fd+0x269ec3)>>16)&0x7fff) % v4)}) == -1) goto L1 [v1=(v1-1), v2={v2 | 1}, v3={v3 | (v3*0x343fd+0x269ec3)}]
  if ({v2 | 1} == 0) goto L6
  vc_rand_seed = {v3 | (v3*0x343fd+0x269ec3)}
  goto L6
L3:
  if ((v1-1) != 0) goto L1 [v1=(v1-1), v2={v2 | 1}, v3={v3 | (v3*0x343fd+0x269ec3)}]
L4:
  if ({v2 | 1} == 0) goto L5
  vc_rand_seed = {v3 | (v3*0x343fd+0x269ec3)}
L5:
L6:
  v5 := 0
  v8 := v4
  v10 := {vc_rand_seed | {v3 | (v3*0x343fd+0x269ec3)} | {vc_rand_seed | {v3 | (v3*0x343fd+0x269ec3)}}}
  v11 := 0
L7: (loop)
  v12 := v5
  v14 := 0
  v15 := v8
  v17 := v10
  v18 := (v11+1)
L8: (loop)
  if (v15 <= 1) goto L9
L9:
  t19 = (game.encountered_party_1_no == (P0+{0 | ((((v17*0x343fd+0x269ec3)>>16)&0x7fff) % v15)}) ? -1 : (P0+{0 | ((((v17*0x343fd+0x269ec3)>>16)&0x7fff) % v15)}))
  if ((v14+1) == 0x186a1) goto L10
  if (t19 == -1) goto L8 [v12={v12 | 1}, v14=(v14+1), v17={v17 | (v17*0x343fd+0x269ec3)}]
  goto L11
L10:
L11:
  if ({t19 | 0} != {(P0+{0 | ((((v3*0x343fd+0x269ec3)>>16)&0x7fff) % v4)}) | 0}) goto L12
  if (v18 <= 0x1869f) goto L7 [v5={v12 | 1}, v8=v15, v10={v17 | (v17*0x343fd+0x269ec3)}, v11=v18]
L12:
  if ({v12 | 1} != 0) goto L13
  reg[0] = {(P0+{0 | ((((v3*0x343fd+0x269ec3)>>16)&0x7fff) % v4)}) | 0}
  reg[1] = {t19 | 0}
  END
L13:
  vc_rand_seed = {v17 | (v17*0x343fd+0x269ec3)}
  reg[0] = {(P0+{0 | ((((v3*0x343fd+0x269ec3)>>16)&0x7fff) % v4)}) | 0}
  reg[1] = {t19 | 0}
  END
