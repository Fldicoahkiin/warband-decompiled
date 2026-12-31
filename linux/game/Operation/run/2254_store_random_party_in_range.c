// 2254 store_random_party_in_range  Linux
  v1 := 0
  v2 := vc_rand_seed
  v3 := (P2-P1)
  v4 := 0x186a1
L1: (loop)
  if (v3 <= 1) goto L2
L2:
  if (({0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1) == game.encountered_party_1_no) goto L3
  if ((v4-1) == 0) goto L4
  if (({0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1) == -1) goto L1 [v1={v1 | 1}, v2={v2 | (v2*0x343fd+0x269ec3)}, v4=(v4-1)]
  if ({v1 | 1} == 0) {OUT ({0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1); END}
  vc_rand_seed = {v2 | (v2*0x343fd+0x269ec3)}
  OUT ({0 | ((((v2*0x343fd+0x269ec3)>>16)&0x7fff) % v3)}+P1)
  END
L3:
  if ((v4-1) != 0) goto L1 [v1={v1 | 1}, v2={v2 | (v2*0x343fd+0x269ec3)}, v4=(v4-1)]
L4:
  if ({v1 | 1} != 0) goto L5
  OUT 0
  END
L5:
  vc_rand_seed = {v2 | (v2*0x343fd+0x269ec3)}
  OUT 0
  END
