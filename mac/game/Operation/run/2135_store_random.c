// 2135 store_random  macOS
  if (P1 >= 2) goto L1
  OUT 0
  END
L1:
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  OUT ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % P1)
  END
