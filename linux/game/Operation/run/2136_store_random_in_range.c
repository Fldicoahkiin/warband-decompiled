// 2136 store_random_in_range  Linux
  if ((P2-P1) <= 1) {OUT (stk108b8+P1); END}
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  OUT (((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % (P2-P1))+P1)
  END
