// 2255 store01_random_parties_in_range  macOS
  r1 = f_100ae7af6(game.encountered_party_1_no, P0, P1)
  v3 := 0
L1: (loop)
  r5 = f_100ae7af6(game.encountered_party_1_no, P0, P1)
  if (unsigned(v3) > 0x1869e) goto L2
  if (r5 == r1) goto L1 [v3=(v3+1)]
  reg[0] = r1
  reg[1] = r5
  END
L2:
  reg[0] = r1
  reg[1] = r5
  END
