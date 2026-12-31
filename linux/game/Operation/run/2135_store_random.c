// 2135 store_random  Linux
  if (P1 <= 1) {OUT stk108b8; END}
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  OUT ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % P1)
  END
