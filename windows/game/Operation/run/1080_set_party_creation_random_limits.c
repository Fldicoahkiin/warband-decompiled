// 1080 set_party_creation_random_limits  Windows
  if (hi(P0) > 0) goto L2
  if (P0 < 0) goto L1
  if (P0 <= 101) goto L4
  goto L2
L1:
  goto L3
L2:
L3:
L4:
  if (hi(P1) > 0) goto L6
  if (P1 < 0) goto L5
  if (P1 <= 101) goto L8
  goto L6
L5:
  goto L7
L6:
L7:
L8:
  if ({P0 | {0 | 101}} > {P1 | {0 | 101}}) END
  game.party_creation_min_random_value = {P0 | {0 | 101}}
  game.party_creation_max_random_value = {P1 | {0 | 101}}
  END
