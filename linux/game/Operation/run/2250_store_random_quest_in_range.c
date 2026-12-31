// 2250 store_random_quest_in_range  Linux
  v2 := vc_rand_seed
  v3 := (P2-P1)
  v4 := 0
  v5 := 0
L1: (loop)
  if (v3 <= 1) goto L2
L2:
  if ((quest[P1].flags[{0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}*3488] & 2) != 0) goto L3
  goto L4
L3:
  t6 = ((quest[P1].0x399[{0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}*3488] & 1) != 0 ? -1 : (P1+{0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}))
L4:
  if ({-1 | t6} != -1) goto L5
  if ((v5+1) <= 999) goto L1 [v2={v2 | (v2*0x343fd+0x269ec3)}, v4={v4 | 1}, v5=(v5+1)]
L5:
  if ({v4 | 1} != 0) goto L6
  OUT {-1 | t6}
  END
L6:
  vc_rand_seed = {v2 | (v2*0x343fd+0x269ec3)}
  OUT {-1 | t6}
  END
