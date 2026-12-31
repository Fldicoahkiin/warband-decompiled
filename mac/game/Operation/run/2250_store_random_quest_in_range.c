// 2250 store_random_quest_in_range  macOS
  v2 := 0
  v3 := (P2-P1)
L1: (loop)
  if (v3 < 2) goto L2
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L2:
  if ((quest[{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}].flags[P1*3488] & 2) == 0) goto L3
  if ((quest[{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}].0x399[P1*3488] & 1) == 0) goto L4
L3:
L4:
  if ({({0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1) | -1} != -1) {OUT {({0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1) | -1}; END}
  if (unsigned(v2) < 999) goto L1 [v2=(v2+1)]
  OUT {({0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1) | -1}
  END
